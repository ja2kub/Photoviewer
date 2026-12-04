# PROJEKT: Port Windows Photo Viewer z dekompilacji

## Co to jest

Projekt odtworzenia **Windows Photo Viewer** (PhotoViewer.dll + moduły) ze źródeł
zdekompilowanych Ghidrą 12.2 (x86, publiczne symbole PDB) do kompilowalnego,
a docelowo działającego programu 1:1.

To NIE jest wrapper na oryginalny DLL. To port kodu: pseudokod Ghidry -> C++ ->
kompilacja MinGW-w64 -> DLL/EXE.

## Cel

* pełny program z dekompilacji (wszystkie moduły),
* zachowanie 1:1 z oryginałem,
* niezależny build (bez podmieniania systemowych plików).

## Źródła

* `decompiled/x64/` i `decompiled/x86/` — pseudokod + `functions.tsv`, `globals.tsv`,
  `types.h`, `compat.h` (wygenerowane przez Ghidrę),
* `_tools/` — skrypty Ghidry (dekompilacja, vtable, pola, coverage),
* `port/` — ręczny port (ten projekt).

## Moduły i stan

| moduł | funkcje | pliki | stan | artefakt |
|---|---:|---:|---|---|
| PhotoBase | 376 | 38 | **0 błędów, 38/38** | `port/build/PhotoBase.dll` (384 881 B) |
| ImagingDevices | 84 | 4 | **0 błędów, 4/4** | `port/build_imaging/ImagingDevices.dll` (165 687 B) |
| PhotoViewer | 3 935 | 439 | **0 błędów, 439/439** | port/build_pv/PhotoViewer.dll (2 719 284 B) |
| PhotoAcq | 4 849 | 450 | **0 błędów, 450/450; DLL** | `port/build_acq/PhotoAcq.dll` (3 146 445 B) |
| ImagingEngine | 6 200 | 584 | **0 błędów, 584/584; DLL** | `port/build_eng/ImagingEngine.dll` (5 829 028 B) |

## Port x64 (nowy kierunek)

Port x86 (moduły wyżej) służy jako referencja struktury i logiki, ale na x64 nie
działa: źródła x86 zakładają 4-bajtowe wskaźniki (13 839 castów `(int)&` w samym
ImagingEngine), co po skompilowaniu jako x64 obcina adresy.

Dlatego rozwijana jest gałąź `port/x64/` budowana z `decompiled/x64` (12 973 funkcje,
0 błędów), gdzie wskaźniki i offsety są 64-bitowe. Pilot ImagingDevices:
**3/3 pliki, 0 błędów**. Szczegóły: `port/x64/README.md`.

## Metodyka portu (pipeline)

1. `build/tools/transform.py` — transformacja pseudokodu (typy, nazwy, `this`→`self`).
2. Naprawa include'ów (`src/_lib` -> `compat.h`).
3. `gen_globals.py` / `gen_protos_src.py` — globalne i prototypy z definicji.
4. `autofix_parallel.py` — zaślepki brakujących typów/funkcji/zmiennych (`GhidraExtAny`).
5. `fix_fields.py` — `._N_M_` -> `GhidraSub`.
6. `fix_vftables.py` — `_vftable_`, `dtor_`.
7. Ręczne/automatyczne poprawki typów (`types.h`), deduplikacja, rzuty.
8. Kompilacja `-fsyntax-only`, potem `-c`, link DLL.

## Kluczowe typy pomocnicze

* `GhidraExtAny` — uniwersalny typ zwrotny/zmienna (konwersje, operatory),
* `GhidraRet` — 8-bajtowy trywialny typ zwrotny dla funkcji o nieznanej sygnaturze
  (zamiast `GhidraExtAny`, które wymuszało ukryty wskaźnik sret i przesuwało argumenty),
* `GhidraAnyPtr` / `GhidraVftableAny` — uniwersalne wskaźniki,
* `GhidraFieldRef` + `GhidraSub` — dostęp do pól `._N_M_`,
* `GhidraStatic_*` — statyczne składowe,
* `GhidraQ_*` — nazwy z backticków Ghidry.

## Artefakty

* `port/photoBase/` — źródła PhotoBase,
* `port/build/` — `libPhotoBase.a`, `PhotoBase.dll`,

* port/build_pv/ — PhotoViewer.dll + obiekty,
* `port/photoViewer/` — źródła PhotoViewer,
* `port/tools/` — skrypty transformacji i napraw (`build_base.py`, `build_imaging.py`,
  `build_pv.py`, `build_acq.py`, `eng_build.py`, `fix_codecalls.py`, `port_symmap.py`,
  `verify_dll.py`, `eng_com_test.py`),
* `port/DZIENNIK.md` — dziennik pracy,
* `build/` — launcher + spatchowana kopia oryginału (działa 1:1, **nie ruszamy**).

## Ograniczenia

* Część funkcji zewnętrznych to zaślepki (`GhidraExtAny ... { return {}; }`) —
  DLL linkuje się, ale nie każda ścieżka jest jeszcze funkcjonalna.
* Docelowo: prawdziwe implementacje WinAPI/COM i pełne zachowanie 1:1.
