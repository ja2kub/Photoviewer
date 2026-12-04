# Photoviewer (Native x64)

A standalone, native 64-bit Windows image viewer ported from the classic Windows Photo Viewer (`PhotoViewer.dll` + `ImagingEngine.dll`) with modern improvements, zero external runtime dependencies, and a lightweight single-file English installer.

## Features

- **Classic UI & pixel-accurate rendering** — native Win32/DirectUI interface (`CommandBar`, `NavigationBar`, `PagePane`, zoom slider, hover/focus states, PerMonitorV2 DPI).
- **Wide image format support** — JPG/JPEG, PNG (including 16-bit & alpha), **WebP (static & animated via statically linked `libwebp`)**, BMP, GIF, TIFF (multi-page), ICO (multi-page), WDP/JXR, EXIF orientation, and ICC/sRGB/AdobeRGB color profiles.
- **Full top CommandBar & shell integration** — File (Delete, Make a Copy, Copy, Properties, Exit), Print, E-mail (`sendmail.dll`), Burn (`ICDBurn`), Open with, Help, context menu, rotate CW/CCW, Slideshow (`F11`), and Set as desktop background.
- **Fast & stable** — optimized hot paths (`-O2` resampler, pixel conversion, mip-interpolation, zero-copy WebP decoding), instant photo switching without crashes or memory leaks, and zero dependency on MSYS2/MinGW runtime DLLs (fully statically linked).
- **Self-contained installer & portable mode** — English GUI installer (`PhotoviewerSetup.exe`) requiring **no administrator privileges**, supporting silent install/uninstall, Start Menu/Desktop shortcuts, and Windows "Open with" registration. The viewer UI automatically adapts to your Windows system language using the locales embedded at build time.

---

## Building From Source

### Prerequisites

1. **Windows 10 or Windows 11 (x64)**
   - The build automatically extracts standard icons, localized UI strings, and vtable/GUID metadata from your system's built-in `C:\Program Files\Windows Photo Viewer` directory (no proprietary Microsoft binaries are stored in this repository).
2. **Python 3.10+** (in `PATH`)
3. **MSYS2 (UCRT64 toolchain)**
   - Download and install [MSYS2](https://www.msys2.org/) (default location: `C:\msys64`).
   - Open the **MSYS2 UCRT64** terminal and install the required toolchain and static libraries:
     ```bash
     pacman -Syu
     pacman -S --needed mingw-w64-ucrt-x86_64-gcc mingw-w64-ucrt-x86_64-binutils mingw-w64-ucrt-x86_64-libwebp mingw-w64-ucrt-x86_64-zlib
     ```

### Step-by-Step Compilation

Open **PowerShell** (or Command Prompt) in the cloned repository root:

#### 1. Build the native x64 DLLs (`PhotoViewer64.dll` and `ImagingEngine64.dll`)

```powershell
python port/x64/tools/x64_build.py photoViewer PhotoViewer64
python port/x64/tools/x64_build.py imagingEngine ImagingEngine64
```

> **Note:** The first full build compiles ~1,640 translation units in parallel across your CPU cores. Subsequent runs are incremental and only recompile modified `.cpp` files (pass `--rebuild` for a clean rebuild).

#### 2. Build the standalone EXE, portable ZIP, and Windows installer

```powershell
python port/x64/tools/build_release.py
```

*(You can also run `python port/x64/tools/build_release.py --rebuild-dlls` to do steps 1 and 2 in a single command.)*

#### Build Outputs (`port/x64/dist/`)

| File | Description |
|---|---|
| `port/x64/dist/Photoviewer/Photoviewer.exe` | Standalone x64 launcher (+ `PhotoViewer64.dll`, `ImagingEngine64.dll`) |
| `port/x64/dist/Photoviewer-x64-portable.zip` | Portable ZIP archive (extract and run anywhere, 0 extra DLLs) |
| `port/x64/dist/PhotoviewerSetup.exe` | Single-file native Windows installer & uninstaller |

### Optional Environment Variables

If your tools or original Windows Photo Viewer directory are in non-default locations, override them before running the build scripts:

- `MINGW_BIN` — path to the MSYS2 UCRT64 `bin` folder (default: `C:\msys64\ucrt64\bin`)
- `WPV_ORIG_DIR` — path to the original `Windows Photo Viewer` directory containing `PhotoViewer.dll`, `ImagingEngine.dll`, and locale `.mui` subfolders (default: `Windows Photo Viewer (program files)` if present locally, otherwise `C:\Program Files\Windows Photo Viewer`)

---

## Installer Command-Line Options

`PhotoviewerSetup.exe` supports both interactive GUI and automated deployment:

| Switch | Description |
|---|---|
| `/S` | Silent install or uninstall (no UI dialogs) |
| `/DIR=<path>` | Custom installation folder (default: `%LOCALAPPDATA%\Programs\Photoviewer`) |
| `/NOSTARTMENU` | Skip creating Start Menu shortcuts |
| `/NODESKTOP` | Skip creating Desktop shortcut |
| `/NOREG` | Skip Windows "Open with" & Apps & Features registry entries |
| `/UNINSTALL` | Uninstall Photoviewer (works interactively or with `/S`) |

---

## Running Verification Tests

After building the DLLs, you can run the COM smoke tests for both native modules:

```powershell
python port/x64/tools/x64_smoke_pv.py
python port/x64/tools/x64_smoke_ie.py
```

---

## Repository Structure

```text
├── port/x64/
│   ├── photoViewer/        # Native x64 PhotoViewer64.dll sources + hot-path WebP decoder
│   ├── imagingEngine/      # Native x64 ImagingEngine64.dll sources + optimized resampler/pixel ops
│   ├── photoBase/          # PhotoBase64 module port
│   ├── photoAcq/           # PhotoAcq64 module port
│   ├── imagingDevices/     # ImagingDevices64 module port
│   ├── packaging/          # Standalone Photoviewer.exe launcher & PhotoviewerSetup.exe installer
│   └── tools/              # Build system (x64_build.py, build_release.py, rdata/rsrc generators, tests)
├── decompiled/             # Reference decompilation metadata (globals.tsv, imports.txt, exports.txt, sources)
└── port/DZIENNIK.md        # Detailed engineering changelog (PL)
```
