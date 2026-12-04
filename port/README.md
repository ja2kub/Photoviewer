# port – ręczny port dekompilacji (start: PhotoBase)

To jest **początek prawdziwego portu** kodu z `../decompiled` do kompilowalnego programu.
Docelowo: odtworzyć PhotoViewer z pseudokodu (moduł po module, funkcja po funkcji).
To projekt wieloetapowy — poniżej stan na teraz.

`../build/` (launcher + spatchowana kopia oryginału) pozostaje nietknięty i nadal służy
jako działający PhotoViewer 1:1.

## Co jest zrobione

* `photoBase/` – przekształcone źródła `PhotoBase.dll` (najmniejszy moduł, 37 plików, 376 funkcji):
  `this`→`self`, spłaszczone nazwy metod/funkcji, sanityzacja typów, `compat.h` z typami Ghidry,
  `types.h` po naprawach (0 błędów nagłówka).
* `photoBase/protos.h` – prototypy wygenerowane z przekształconych źródeł (171).
* `photoBase/globals.h` + `globals.cpp` – 215 globalnych z `globals.tsv` (typy znormalizowane).
* `photoBase/compat.h` – wspólny nagłówek (typy/makra Ghidry, prototypy, globalne).
* `tools/gen_globals.py`, `tools/gen_protos_src.py` – generatory nagłówków.
* `tools/autofix.py` – eksperymentalny generator zaślepek (jeszcze nieużywany w wyniku).

## Stan kompilacji (GCC 15.1, `-fsyntax-only -fpermissive -w`)

    pliki: 37, kompilujące się bez błędu: 4, błędy: 2 190

Dominujące kategorie błędów:

* `'X' does not name a type` (860) – brakuje typów Win32/COM i struktur, których nie ma w `types.h`,
* `'X' was not declared in this scope` (613) – wywołania WinAPI / innych modułów bez deklaracji,
* `'X' has not been declared` (188) – typy parametrów w prototypach,
* pozostałe: niezgodności typów, metody/klasy, tablice, `operator` nazwy.

## Plan (kolejne kroki)

1. Warstwa typów: uzupełnić brakujące typy Win32/COM (najlepiej z nagłówków Windows SDK lub
   ręcznie, spójnie z `types.h`) — to usuwa największą grupę błędów.
2. Deklaracje zewnętrzne: prototypy WinAPI i funkcji z innych modułów (prawdziwe, nie zaślepki),
   potem import library przy linkowaniu.
3. Iterować plik po pliku: doprowadzić `PhotoBase` do kompilacji jako DLL (z unresolved external
   tylko dla WinAPI), potem `ImagingDevices`, `PhotoAcq`, `PhotoViewer`, `ImagingEngine`.
4. Odtworzyć warstwę COM/D3D9/WIC (to nie jest w pseudokodzie — trzeba jej użyć z systemu).

## Build

    powershell -ExecutionPolicy Bypass -File port\build.ps1

Raport: `port/logs/compile.csv`, podsumowanie w konsoli.
## Eksperyment: windows.h + types.h (wynik)

Dołączenie `<windows.h>` do `compat.h` i uzgadnianie z `types.h` daje na starcie **92 konflikty**
(GUID, CONTEXT, EXCEPTION_*, FILETIME, LARGE_INTEGER, struktury PE `IMAGE_*`, stałe `IMAGE_SCN_*`).
Automatyczne usuwanie duplikatów z `types.h` zbiło to do **14 błędów**, ale okazało się zbyt
agresywne (uszkodzone nawiasy przy blokach struktur) — plik został przywrócony do stanu bazowego.
Wniosek: tę warstwę trzeba scalić **świadomie, deklaracja po deklaracji** (albo trzymać typy
Ghidry i dodać tylko brakujące typy Win32 bez `windows.h`). To następny krok portu.

## Aktualny stan

    37 plików, 17 bez błędu, 263 błędy (start: 2 190)

Zrobione w tej rundzie:
* naprawione include'y w `src/_lib` (`../../types.h` -> `../../compat.h`) — 2 190 -> 1 068,
* ujednolicone `ATL::`/`Sqm::`, dodane brakujące typy i deklaracje,
* `autotypes.h`/`autoext.h` z zaślepkami brakujących typów/funkcji/globalnych (13 typów, 352 wpisy),
* `GhidraExtAny` z operatorami (arytmetyka, porównania, przypisania) — 412 -> 372,
* `GhidraSub` + przepisanie `._N_M_` (60 miejsc) — dostęp do podpól,
* poprawki `_vftable_`/`dtor_`, `float10`, `__set_new_handler` — 275 -> 268.

Główne pozostałe grupy: `is not a member` (statyczne składowe typu `Sqm__SqmSession::Instance`,
`_vftable_`), `no declaration matches` (definicje metod z przecinkami w nazwie klasy),
`void value not ignored`/`too many arguments` (prototypy CRT), oraz pojedyncze niezgodności typów.
Następny krok: statyczne składowe i definicje metod złożonych, potem prototypy CRT i reszta.
Docelowo: 37/37 plików bez błędów i link `PhotoBase.dll` (unresolved external tylko WinAPI).
## Runda: stabilizacja po przebudowie

* Odtworzony czysty stan portu i ponownie nałożone poprawki (include'y, przestrzenie nazw,
  `compat`, zaślepki, `GhidraSub`, `_vftable_`, `float10`, CRT).
* Usunięte konflikty zaślepek z prototypami/globalnymi oraz typami z `types.h`.
* Wynik: **17/37 plików bez błędu, 263 błędy**.

Pozostałe grupy: wywołania metod przez `->`/`.` na strukturach, których definicje zostały
spłaszczone do funkcji wolnych (`GetNode`, `operator[]`, `dtor_...`), statyczne składowe
(`Sqm__SqmSession::Instance`), kilka prototypów CRT i pojedyncze konwersje typów.
Następny krok: mapa metoda→funkcja dla wywołań `obj->Metoda(...)` (albo deklaracje metod
w strukturach) i domknięcie statycznych składowych.
## Kamień milowy: PhotoBase kompiluje się i linkuje (x64)

* **37/37 plików** przechodzi kompilację (0 błędów).
* 39 plików obiektowych (`port/build/obj`).
* `port/build/libPhotoBase.a` — biblioteka statyczna (~400 KB).
* `port/build/PhotoBase.dll` — **PE x86-64, ~359 KB**, importuje KERNEL32 + UCRT.

To pierwszy moduł portu zbudowany end-to-end z dekompilowanych źródeł. Na tym etapie
zewnętrzne funkcje/dane są **zaślepkami** (`stubs.cpp`, `data_stubs.cpp`, ~400 definicji),
więc DLL jest linkowalnym szkieletem, a nie jeszcze działającym 1:1 PhotoBase.

Następny etap: zastąpić zaślepki prawdziwymi implementacjami (WinAPI + funkcje międzymodułowe),
dodać `DllMain`/eksporty zgodne z oryginałem, potem kolejne moduły (ImagingDevices, PhotoAcq,
PhotoViewer, ImagingEngine).
## Moduł 2: ImagingDevices (x64)

* **4/4 pliki** kompilują się, 0 błędów (po pipeline: 319 -> 0).
* `port/build_imaging/ImagingDevices.dll` — **157 919 B, PE x86-64**, ładuje się (`LoadLibrary` OK).
* Analogiczny pipeline jak PhotoBase: transform, include'y, globals/protos, zaślepki,
  `GhidraExtAny`, pola `._N_M_`, vftable, CRT, deduplikacja.

## PhotoBase: prawdziwe wywołania WinAPI

Zaślepki zastąpione prawdziwymi importami z KERNEL32 (21 funkcji), m.in.:
`DeleteCriticalSection`, `EnterCriticalSection`, `LeaveCriticalSection`, `InitializeCriticalSection`,
`GetLastError`, `SetLastError`, `QueryPerformanceCounter`, `GetVersionExW`, `GetModuleHandleW`,
`LoadLibraryW`, `GetProcAddress`, `CloseHandle`, `CreateEventW`, `SetEvent`, `ResetEvent`,
`GetModuleFileNameW`, `CoTaskMemAlloc`, `CoTaskMemFree` — widać je w tablicy importów DLL.

Następny moduł: **PhotoViewer** (3 973 funkcje).
## Moduł 3: PhotoViewer (w toku)

* 439 plików, 3 935 funkcji — największy dotychczasowy moduł.
* Baseline po transformacji: **177 328 błędów**.
* Po pipeline i poprawkach nagłówkowych: **133 błędy** (~99,93% mniej), **391/439 plików czystych**.
* Zrobione: transform, include'y, globals/protos, zaślepki, `GhidraExtAny`, `._N_M_`, vftable,
  sanityzacja typów w globals, deduplikacja zaślepek względem definicji, wczesne forward-typedefy,
  porządkowanie `types.h` (IID/SAFEARRAYBOUND/VARIANT/LARGE_INTEGER/DISPPARAMS/FILETIME).
* Pozostałe: konstruktory (8), brakujące `GhidraQ_*` (8), pola (8),
  duplikat `tagCY`, kilka konfliktów typedef, potem kompilacja obiektów i link DLL.
## PhotoViewer: 0 błędów i DLL

* **439/439 plików** bez błędu (119 -> 0).
* `port/build_pv/PhotoViewer.dll` — **2 495 546 B**, PE x86-64, ładuje się (`LoadLibrary` OK).
* Eksporty zgodne z oryginałem: `DllCanUnloadNow`, `DllGetClassObject`, `DllRegisterServer`,
  `DllUnregisterServer`, `ImageView_COMServerW`, `ImageView_FullscreenW`.
* Link korzysta z **2 208 zaślepek funkcji + 1 173 danych** (`photoViewer/stubs.cpp`,
  `photoViewer/data_stubs.cpp`) — WinAPI/COM do podłączenia jak w PhotoBase.
* Build: `python port/tools/build_pv.py` albo `port/build_pv.ps1`.


## PhotoViewer: pełne podłączenie WinAPI/COM

* 439/439 plików, 0 błędów; DLL 2 603 353 B, LoadLibrary OK.
* 1 915 trampolin jmp (API + definicje lokalne + mapowania klasowe + CRT).
* Importy: 20 DLL systemowych + PhotoBase.dll + ImagingDevices.dll.
* Zaślepki: 179 funkcji, 1 173 danych.

## PhotoAcq: bootstrap

* 450 plików, 4 819 funkcji; port/photoAcq/.
* Baseline 98 226 -> **0 błędów, 450/450 czystych plików** (etap 2: acq_fix18..54).
* Domknięte: struktury Win32 (tagSIZE/LOGFONTW/NMHDR/TOOLINFO), `_vftable_` + `GhidraVftableAny`,
  warianty `_vftable__for__`, destruktory `GhidraDtor_*`, backticki/labele Ghidry, `._N_M_`,
  brakujące pola/konstruktory, prototypy z definicji, typy `_func_*`, kasty 32->64-bit.
* Pipeline: port/tools/acq_stage1.py, acq_autofix*.py, acq_fix*.py.
* `port/build_acq/PhotoAcq.dll` — **3 269 914 B**, PE x86-64, `LoadLibrary` OK; eksporty zgodne
  z oryginałem (7): AutoplayComServerW, DllCanUnloadNow, DllGetClassObject, DllRegisterServer,
  DllUnregisterServer, PhotoAndVideoAcquireW, entry.
* Link: 2 516 trampolin `jmp`, 136 zaślepek funkcji, 1 067 danych; importy: 22 DLL systemowe
  + PhotoBase.dll + ImagingDevices.dll.
* Build: `python port/tools/build_acq.py`.

## ImagingEngine (ostatni moduł, w toku)

* 583 pliki źródłowe / 6 200 funkcji; scaffold: `port/imagingEngine/`
  (`eng_stage1.py`: src + types.h + compat.h z PhotoAcq + globals/protos).
* Baseline po transformacji **100 979 błędów, 0/584 czystych**.
* Scalanie typów z PhotoAcq (`eng_merge_types.py`) + fallbacki (`eng_fix1/2`) usunęły
  większość braków Win32/COM; dalej pipeline `eng_fix3/18/19/20/21/22/23/24/25/26`,
  `eng_autofix4/5`, `eng_globals`, `eng_cast`.
* **Stan: 273 błędy, 516/584 plików czystych** (spadek 99,7%).

### ImagingEngine — 0 błędów i DLL

* **584/584 plików bez błędu** (start 100 979 / 0).
* `port/build_eng/ImagingEngine.dll` — **6 152 918 B, PE x86-64, LoadLibrary OK**
  (po odzyskaniu 74 zablokowanych funkcji; 1 428 trampolin, 373 zaślepki funkcji,
  1 766 zaślepki danych, 8 123 zdefiniowane symbole tekstowe).
* Eksporty zgodne z oryginałem (3): `DllCanUnloadNow`, `DllGetClassObject`, `entry`.
* Importy: 18 DLL systemowych (KERNEL32/USER32/GDI32/ADVAPI32/ole32/OLEAUT32/SHLWAPI/d3d9/UCRT)
  + `PhotoBase.dll` + `ImagingDevices.dll`.
* Link: 1 420 trampolin `jmp`, 371 zaślepek funkcji, 1 757 zaślepek danych,
  `-Wl,--allow-multiple-definition` (zdublowane instantacje szablonów).
* 299 funkcji zablokowanych `#if 0` (kod zachowany do późniejszego odtworzenia);
  4 ciała jako zaślepki — to główne miejsce dalszej pracy nad zgodnością 1:1.
* Build: `python port/tools/eng_build.py`; weryfikacja: `python port/tools/eng_verify.py`.

* Diagnostyka: `eng_check.py` (równoległy `-fsyntax-only`, kategorie), `eng_cats.py`,
  `eng_show.py` (błąd + linia źródła).
* Build (gdy 0 błędów): `python port/tools/eng_build.py` -> `port/build_eng/ImagingEngine.dll`
  (eksporty: `DllCanUnloadNow`, `DllGetClassObject`, `entry`).

Uruchamianie pipeline'u ImagingEngine po kolei:

    python port/tools/eng_stage1.py
    python port/tools/eng_merge_types.py
    python port/tools/eng_fix1.py; python port/tools/eng_fix2.py
    python port/tools/eng_fix3.py
    python port/tools/eng_autofix4.py; python port/tools/eng_autofix5.py
    python port/tools/eng_fix20.py; python port/tools/eng_fix18.py; python port/tools/eng_fix19.py
    python port/tools/eng_fix21.py; python port/tools/eng_fix22.py; python port/tools/eng_fix23.py
    python port/tools/eng_cast.py
    python port/tools/eng_globals.py; python port/tools/eng_globals_fix.py
    python port/tools/eng_fix24.py; python port/tools/eng_fix25.py; python port/tools/eng_fix26.py

