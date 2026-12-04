#!/usr/bin/env python3
"""
Builds the standalone native x64 Photoviewer distribution:
  - port/x64/dist/Photoviewer/Photoviewer.exe (+ native DLLs, statically linked runtime)
  - port/x64/dist/Photoviewer-x64-portable.zip
  - port/x64/dist/PhotoviewerSetup.exe (single-file GUI + silent /S + /UNINSTALL installer)
"""

import argparse
import os
import pathlib
import shutil
import struct
import subprocess
import sys
import zipfile
import zlib

ROOT = pathlib.Path(__file__).resolve().parents[3]
PORT_X64 = ROOT / "port" / "x64"
PKG_DIR = PORT_X64 / "packaging"
DIST_DIR = PORT_X64 / "dist"
APP_DIR = DIST_DIR / "Photoviewer"

MINGW_BIN = pathlib.Path(os.environ.get("MINGW_BIN", r"C:\msys64\ucrt64\bin"))
GPP = str(MINGW_BIN / "g++.exe")
WINDRES = str(MINGW_BIN / "windres.exe")
STRIP = str(MINGW_BIN / "strip.exe")
OBJDUMP = str(MINGW_BIN / "objdump.exe")

PV_DLL = PORT_X64 / "build_photoViewer" / "PhotoViewer64.dll"
IE_DLL = PORT_X64 / "build_imagingEngine" / "ImagingEngine64.dll"
ICON_SRC = ROOT / "decompiled" / "x64" / "PhotoViewer" / "resources" / "neutral" / "ico_3005.ico"

# Both PhotoViewer64.dll and ImagingEngine64.dll now statically link libgcc, libstdc++, and libwinpthread.
RUNTIME_DLLS: list[str] = []


def run(cmd, cwd=None):
    print("+", " ".join(str(c) for c in cmd))
    env = os.environ.copy()
    env["PATH"] = str(MINGW_BIN) + ";" + env.get("PATH", "")
    subprocess.run(cmd, cwd=cwd, env=env, check=True)


def build_payload(files: list[pathlib.Path], out_path: pathlib.Path):
    chunks = []
    for f in files:
        name_utf8 = f.name.encode("utf-8")
        data = f.read_bytes()
        chunks.append(struct.pack("<I", len(name_utf8)))
        chunks.append(name_utf8)
        chunks.append(struct.pack("<I", len(data)))
        chunks.append(data)
    raw = b"".join(chunks)
    comp = zlib.compress(raw, level=9)
    header = b"PVPK" + struct.pack("<II", len(files), len(raw))
    out_path.write_bytes(header + comp)
    print(f"Packed {len(files)} files: {len(raw):,} B -> {len(header) + len(comp):,} B ({100.0 * len(comp) / len(raw):.1f}%)")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--rebuild-dlls", action="store_true", help="Rebuild PhotoViewer64.dll and ImagingEngine64.dll first")
    args = ap.parse_args()

    if args.rebuild_dlls or not PV_DLL.exists():
        run([sys.executable, str(PORT_X64 / "tools" / "x64_build.py"), "photoViewer", "PhotoViewer64"], cwd=ROOT)
    if args.rebuild_dlls or not IE_DLL.exists():
        run([sys.executable, str(PORT_X64 / "tools" / "x64_build.py"), "imagingEngine", "ImagingEngine64"], cwd=ROOT)

    assert PV_DLL.exists(), f"Missing {PV_DLL}"
    assert IE_DLL.exists(), f"Missing {IE_DLL}"

    # Stage icon for windres (falls back to bundled packaging/app.ico)
    if ICON_SRC.exists():
        shutil.copy2(ICON_SRC, PKG_DIR / "app.ico")
    assert (PKG_DIR / "app.ico").exists(), f"Missing icon {PKG_DIR / 'app.ico'}"

    # 1. Compile Photoviewer.exe
    pv_res = PKG_DIR / "PhotoViewer.res.o"
    run([WINDRES, "-i", str(PKG_DIR / "PhotoViewer.rc"), "-o", str(pv_res), "-O", "coff"], cwd=PKG_DIR)

    # Clean up legacy WindowsPhotoViewer artifacts if present
    for legacy in (DIST_DIR / "WindowsPhotoViewer", DIST_DIR / "WindowsPhotoViewer-x64-portable.zip"):
        if legacy.is_dir():
            shutil.rmtree(legacy)
        elif legacy.exists():
            legacy.unlink()

    if APP_DIR.exists():
        shutil.rmtree(APP_DIR)
    APP_DIR.mkdir(parents=True, exist_ok=True)
    pv_exe = APP_DIR / "Photoviewer.exe"

    run([
        GPP, "-O2", "-s", "-std=c++17", "-mwindows", "-municode",
        "-static", "-static-libgcc", "-static-libstdc++",
        str(PKG_DIR / "PhotoViewer.cpp"), str(pv_res),
        "-o", str(pv_exe),
        "-lcomdlg32", "-lshell32", "-lshlwapi", "-luser32", "-lkernel32",
    ], cwd=PKG_DIR)

    # 2. Assemble portable folder (strip debug/non-export symbols on dist copies only; build_* keeps symbols)
    shutil.copy2(PV_DLL, APP_DIR / "PhotoViewer64.dll")
    shutil.copy2(IE_DLL, APP_DIR / "ImagingEngine64.dll")
    run([STRIP, "--strip-unneeded", str(APP_DIR / "PhotoViewer64.dll")], cwd=APP_DIR)
    run([STRIP, "--strip-unneeded", str(APP_DIR / "ImagingEngine64.dll")], cwd=APP_DIR)
    # Guard: verify neither DLL imports external MinGW or libwebp runtime DLLs
    forbidden = ("libwinpthread", "libstdc++", "libgcc", "libwebp")
    for check_dll in (APP_DIR / "PhotoViewer64.dll", APP_DIR / "ImagingEngine64.dll"):
        res = subprocess.run([OBJDUMP, "-p", str(check_dll)], capture_output=True, text=True, check=True)
        imports = [ln.split(":", 1)[1].strip() for ln in res.stdout.splitlines() if "DLL Name:" in ln]
        bad = [imp for imp in imports if any(imp.lower().startswith(f) for f in forbidden)]
        if bad:
            raise RuntimeError(f"{check_dll.name} has forbidden non-system DLL imports: {bad}")
        print(f"Verified imports of {check_dll.name}: {len(imports)} system DLLs, 0 external runtime DLLs")
    for dll_name in RUNTIME_DLLS:
        src = MINGW_BIN / dll_name
        assert src.exists(), f"Missing runtime DLL {src}"
        shutil.copy2(src, APP_DIR / dll_name)

    bundled_files = [
        APP_DIR / "Photoviewer.exe",
        APP_DIR / "PhotoViewer64.dll",
        APP_DIR / "ImagingEngine64.dll",
        *(APP_DIR / d for d in RUNTIME_DLLS),
    ]

    # 3. Build portable ZIP
    zip_path = DIST_DIR / "Photoviewer-x64-portable.zip"
    if zip_path.exists():
        zip_path.unlink()
    with zipfile.ZipFile(zip_path, "w", compression=zipfile.ZIP_DEFLATED, compresslevel=9) as zf:
        for f in bundled_files:
            zf.write(f, arcname=f"Photoviewer/{f.name}")
    print(f"Created portable ZIP: {zip_path} ({zip_path.stat().st_size:,} B)")

    # 4. Pack payload and compile self-contained PhotoviewerSetup.exe
    payload_bin = PKG_DIR / "payload.bin"
    build_payload(bundled_files, payload_bin)

    inst_res = PKG_DIR / "Installer.res.o"
    run([WINDRES, "-i", str(PKG_DIR / "Installer.rc"), "-o", str(inst_res), "-O", "coff"], cwd=PKG_DIR)

    setup_exe = DIST_DIR / "PhotoviewerSetup.exe"
    # Remove any prior case-variant (e.g. PhotoViewerSetup.exe) so the new filename casing is preserved
    if setup_exe.exists():
        setup_exe.unlink()
    run([
        GPP, "-O2", "-s", "-std=c++17", "-mwindows", "-municode",
        "-static", "-static-libgcc", "-static-libstdc++",
        str(PKG_DIR / "Installer.cpp"), str(inst_res),
        "-o", str(setup_exe),
        "-lz", "-lole32", "-luuid", "-lshell32", "-lcomctl32", "-lshlwapi", "-ladvapi32", "-lgdi32", "-luser32",
    ], cwd=PKG_DIR)

    # Clean up intermediate build files in packaging/
    for tmp in (pv_res, inst_res, payload_bin):
        if tmp.exists():
            tmp.unlink()

    print("\n=== RELEASE BUILD COMPLETE ===")
    print(f"Portable EXE : {pv_exe} ({pv_exe.stat().st_size:,} B)")
    print(f"Portable DIR : {APP_DIR}")
    print(f"Portable ZIP : {zip_path} ({zip_path.stat().st_size:,} B)")
    print(f"Installer EXE: {setup_exe} ({setup_exe.stat().st_size:,} B)")


if __name__ == "__main__":
    main()
