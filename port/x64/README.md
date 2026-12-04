# port/x64 – port ze źródeł 64-bitowych

## Dlaczego x64

Port w `../photoBase`, `../photoViewer`, `../photoAcq`, `../imagingEngine` powstał
z dekompilacji **x86** i jest budowany jako x64. To wystarcza do kompilacji, ale nie
do działania: źródła x86 zakładają 4-bajtowe wskaźniki i 4-bajtowe sloty COM
(np. 13 839 castów `(int)&`/`(uint)&` w samym ImagingEngine). Na x64 kończy się to
obcinaniem adresów i crashami (sprawdzone na konstruktorze `Engine::Engine`).

Dekompilacja **x64** (`../../decompiled/x64`, 12 973 funkcje, 0 błędów) ma 8-bajtowe
wskaźniki, poprawne offsety pól i wywołania `this->vftable->Metoda()`. Dlatego nowa
gałąź portu jest budowana z tych źródeł – obok istniejącego portu x86.

## Pilot: ImagingDevices (82 funkcje)

* `imagingDevices/` – źródła z `decompiled/x64/ImagingDevices` (3 pliki).
* `compat.h` – warstwa bazowa: keywordy Ghidry (`__ptr64`, `__cdecl`...), typy
  pomocnicze (`undefinedN`, `uintN`, `__uint64`), kopia typesów (`types_base.h`)
  z poprawionym x64 `CONTEXT`, `RUNTIME_FUNCTION`, `DWORD64` i `FILETIME`
  z konwersją do/z 64 bitów.
* `protos.h` – prototypy generowane z definicji funkcji.
* `autoext.h` – deklaracje brakujących symboli zewnętrznych (generowane iteracyjnie).
* `tools/x64_fix.py` – sanityzacja backticków Ghidry, usuwanie thunków importów
  ("Treating indirect jump as call"), regeneracja prototypów, dopisywanie brakujących
  deklaracji na podstawie błędów kompilacji.
* `tools/x64_check.py` – równoległy `-fsyntax-only` dla modułu.

Stan pilota: **3/3 pliki, 0 błędów** (start: 384 błędy w samym `_global.cpp`).

## Jak sprawdzić

    python port/x64/tools/x64_check.py port/x64/imagingDevices

## Ograniczenia

* `autoext.h` zawiera zaślepki variadic (`GhidraExtAny`) – link nie jest jeszcze
  domknięty, a wywołania CRT/WinAPI nie są podłączone do prawdziwych importów.
* `types_base.h` to kopia typesów z portu x86 z poprawkami x64; przy kolejnych
  modułach trzeba będzie korygować dalsze struktury (CONTEXT, SEH, COM).

## PhotoBase x64 — UKOŃCZONY (kompilacja + link)

* `photoBase/` — 57 plików, własne `types_base.h` z dekompilacji PhotoBase
  (x64 CONTEXT, M128A, RUNTIME_FUNCTION, FILETIME), `compat.h`, `protos.h`, `autoext.h`.
* `tools/x64_flatten.py` — spłaszcza kwalifikatory (`Sqm::X` -> `Sqm__X`) i zamienia
  `this` na `self`.
* Narzędzia: `x64_templates.py` (mangling instancji szablonów), `x64_dedupe.py`
  (duplikaty struktur), scalone helpery Ghidry w `compat.h`, typy
  `pointer64`/`SIZE_T`/`ULONG_PTR`/... .
* Pipeline nazw: `x64_names.py` (backticki -> `Gh_*`), `x64_flatten.py`
  (kwalifikatory, sklejanie `::` z dwóch linii), `x64_templates.py`,
  `x64_fix.py`, `x64_dedupe.py`.
* **Stan: 57/57 plików, 0 błędów; `PhotoBase64.dll` 306 638 B, `LoadLibrary OK`**
  (start: 1 100 błędów). Link: 126 zaślepek funkcji + 148 danych.
* `tools/x64_build.py` — obiekty + zaślepki + link DLL.

## Kolejne kroki

1. Domknąć link ImagingDevices (globalne, `entry`, importy CRT/WinAPI).
2. PhotoBase x64: warstwa szablonów ATL w `types_base.h`, resztki backticków,
   potem kolejne moduły (ImagingEngine 5 536 funkcji).
3. Docelowo przenieść wszystkie moduły na x64 i porównać eksporty/zachowanie
   z oryginałem z `Windows Photo Viewer (program files)`.
## ImagingDevices x64

* `imagingDevices/` — 3 pliki z `decompiled/x64/ImagingDevices`, 0 błędów.
* `python port/x64/tools/x64_build.py imagingDevices ImagingDevices64` ->
  **`port/x64/build_imagingDevices/ImagingDevices64.dll` 242 620 B, LoadLibrary OK**
  (63 zaślepki funkcji, 52 dane).

## PhotoAcq x64 (WIP)

* `photoAcq/` — 847 plików z `decompiled/x64/PhotoAcq`.
* **Warstwa typów: 0 błędów.** `types_base.h` po dedupe + manglingu szablonów +
  sortowaniu (`x64_typeorder2.py`: bloki przed użyciem, brak `enum X;`,
  `typedef` rozwiązywane przez `{aka 'tag'}`), `GUID` jako `struct _GUID`,
  `compat.h` z pełnym zestawem helperów (`GhidraRet`, `code`, `GhidraVftableAny`,
  `GhidraAtlModule`, `CONCAT*`, `GhidraSub`, `GhidraArrFill`, operatory mieszane).
* **Źródła: 591 407 -> 22 błędy, 839/847 plików czystych (99,1%).**
* Pipeline (kolejność ma znaczenie; po regeneracji `protos.h` powtórzyć
  `templates -> flatten -> ops`):

      python tools/x64_names.py      port/x64/photoAcq --apply
      python tools/x64_templates.py  port/x64/photoAcq --apply
      python tools/x64_flatten.py    port/x64/photoAcq --apply
      python tools/x64_ops.py        port/x64/photoAcq --apply
      python tools/x64_autofix.py    port/x64/photoAcq --apply
      python tools/x64_fix.py        port/x64/photoAcq <plik.cpp> --apply
      python tools/x64_templates.py  port/x64/photoAcq --apply   # protos.h
      python tools/x64_flatten.py    port/x64/photoAcq --apply
      python tools/x64_ops.py        port/x64/photoAcq --apply
      python tools/x64_arrfix.py     port/x64/photoAcq --apply
      python tools/x64_arrassign.py  port/x64/photoAcq --apply
      python tools/x64_functypes.py  port/x64/photoAcq --apply
      python tools/x64_missing.py    port/x64/photoAcq --rounds 3 --apply
      python tools/x64_check.py      port/x64/photoAcq

* Narzędzia pomocnicze: `x64_errors.py` (dump `_errors.txt` + kategorie),
  `x64_dtormap.py` (destruktory klas bazowych), `x64_typeorder2.py`.
* **Pułapki:**
  * mangling szablonów na kodzie bez spacji przed `<` łapie porównania —
    bezpieczna wersja wymaga `Name<` bez spacji i „typowego” argumentu,
  * `enum X;` jest nielegalne w C++ (sorter typów nie może go emitować),
  * po wygenerowaniu `protos.h` trzeba go zmanglować/splaszczyć jak źródła.
* Narzędzia dokończenia (po `x64_fix.py`): `x64_castfix{,2,3}.py` (kasty
  skalar->struktura przez `GhidraCast<T>`), `x64_ctorfix.py` (wywołania
  konstruktorów), `x64_voidfix.py`, `x64_repair_names.py` (naprawa nazw
  uszkodzonych przez dawny mangler szablonów), `x64_arrfix`/`x64_arrassign`.
* Autofixy końcowe: `x64_autoloop.py` (pętla z odświeżanym raportem błędów),
  `x64_fix3.py` (argumenty, tablice, typy, `&self->(...)`), `x64_fix5.py`
  (resztki void, przypisania do struktur, `<unnamed-type-X>`, konwersje),
  `x64_subscript.py`, `x64_cleanwraps.py`, `x64_vftfix.py`, `x64_invalidcast.py`,
  `x64_repair_names.py`, `x64_rebuild_files.py` (podmiana plików z decompiled).
* Ostatnia faza: `x64_disable_funcs.py` / `x64_disable_lines.py` — stubowanie
  150 funkcji/linii, które nadal się nie kompilują (lista w `_disabled.txt`).
* Pozostało 22 błędy w 5 plikach: PhotoDeviceDigitalVideo (10 — `->` na skalarze,
  przerwane instrukcje po komentowaniu linii), PicList__IListViewNotify (4 —
  `___vcall__` z konfliktem deklaracja/definicja), PicListPrivate...Notify (2),
  dwa `_lib` CComObject (2), PhotoAcquireOptionsDialog (1).
  Następny krok: ujednolicić nazwy `___vcall__` (deklaracje w protos),
  naprawić 10 linii w PhotoDeviceDigitalVideo, potem
  `python tools/x64_build.py photoAcq PhotoAcq64`.
**Status: domknięte do 0 błędów — patrz sekcja „PhotoAcq x64 — UKOŃCZONY” poniżej.**

## PhotoAcq x64 — UKOŃCZONY (0 błędów, DLL + eksporty)

* **847/847 plików, 0 błędów.** `python tools/x64_build.py photoAcq PhotoAcq64` ->
  **`build_photoAcq/PhotoAcq64.dll` 3 405 370 B, `LoadLibrary OK`, 6/6 eksportów**
  (`AutoplayComServerW`, `DllCanUnloadNow`, `DllGetClassObject`, `DllRegisterServer`,
  `DllUnregisterServer`, `PhotoAndVideoAcquireW`).
* Link przez `@link.rsp` (limit długości polecenia Windows) + `.def` generowany
  z `exports.txt` (aliasy na zmanglowane symbole C++).
* Domknięcie 22 -> 0: deklaracje `___vcall__` w `protos.h` (zamiast `extern` w autoext),
  przywrócone wywołania `GetTemplateFromUniqueId` w `PhotoAcquireOptionsDialog`,
  zapis `pCVar3[0x60]` w `_lib` CComObject, odtworzony blok `if` w `CStringT::Mid`.
* **Uwaga:** `x64_disable_lines.py` komentuje też linie kontynuacji instrukcji
  wielolinijkowych — w PhotoAcq uszkodził 42 linie w 4 plikach (przywrócone).
  Nowe narzędzia tej fazy: `x64_boot.py`, `x64_port.py`, `x64_tbfix.py`,
  `x64_tbclean.py`, `x64_unusedfix.py`, `x64_memberadd.py`, `x64_allocmerge.py`,
  `x64_subfields.py`, `x64_anglefix.py`, `x64_tplqual.py`, `x64_qual2flat.py`,
  `x64_argfix.py`, `x64_isolate.py`, `x64_initstub.py`.

## PhotoViewer x64 — UKOŃCZONY (kompilacja + link + eksporty, DLL ładuje się)

* `photoViewer/` — 742 pliki z `decompiled/x64/PhotoViewer`, `types_base.h`
  przebudowany wprost z `decompiled/x64/PhotoViewer/types.h` (bez scalania z bazą
  PhotoAcq — scalanie dawało 93 tys. „redefinition”).
* **742/742 pliki, 0 błędów** (start: 108 568). `python tools/x64_build.py photoViewer PhotoViewer64`
  -> **`build_photoViewer/PhotoViewer64.dll` 3 220 640 B, `LoadLibrary OK`**.
* **Wszystkie 33 puste TU przywrócone** (`_disabled_src/` to już tylko archiwum;
  w `src/` nie ma ani jednego pliku-zaślepki). Metoda: `tools/x64_single.py`
  (jeden plik: kopia z dekompilacji → pipeline na `_single/` → `--install`).
  Pułapka: `x64_fix.py` regeneruje `protos.h` z bieżącego katalogu, więc po
  pipeline trzeba przywrócić modułowy `protos.h` i wyciąć z `autoext.h` zaślepki
  zadeklarowane w protos.
* **23 ciała `_dynamic_initializer_for_*` przywrócone** (`tools/x64_initbody.py`);
  brakujące dwie definicje `s_critSecNavBarMetricsDpi` dopisane jako `…__2`/`…__3`
  (adresy 0x1800ae3c8 / 0x1800ae3f0), razem 4 sekcje krytyczne jak w oryginale.
* Eksporty i `DllCanUnloadNow` działają; **`DllGetClassObject` zwraca E_UNEXPECTED**
  — mapa obiektów ATL jest ustawiana przez CRT z sekcji `.rdata`, której
  dekompilacja C nie odtwarza (do zrobienia: rekonstrukcja `_ATL_OBJMAP_ENTRY30`).
  Inicjalizatory statyczne nie są jeszcze wołane (własny `DllMain` → do podłączenia).
* **Eksporty 6/6**: `DllCanUnloadNow`, `DllGetClassObject`, `DllRegisterServer`,
  `DllUnregisterServer`, `ImageView_COMServerW`, `ImageView_FullscreenW`.
  `DllUnregisterServer` w tej dekompilacji jest metodą ATL (`ATL::CComModule::...`),
  więc generator `.def` ma fallback: dopasowuje też metodę spłaszczoną `A__B__Nazwa`.
* **`LoadLibrary` = 1114 miało jedną przyczynę**: dekompilacja definiowała własne
  `DllMain` z 4 parametrami (zamiast `DllMain(HINSTANCE, DWORD, LPVOID)`), więc CRT
  wołał je z trzema argumentami i dostawał 0. Po zmianie nazwy na `ATL_DllMain`
  DLL ładuje się poprawnie.
* Residualia: **0 wyłączonych funkcji** (`_disabled.txt` puste, wszystkie 53 stuby przywrócone
  przez `x64_restore_stubs.py`). Puste TU: 0.
* **Runtime COM i `DllMain` (2026-12-02)**:
  * `x64_build.py`: kompilacja przyrostowa + wsadowe `c++filt` + trampoliny `api_tramp.S`
    (**533 WinAPI + 611 lokalnych**, stuby funkcji 1 330 → 184) + **108 realnych 16-bajtowych GUID-ów**.
  * `compat.h`: realne odczyty/zapisy i `operator&()` w `GhidraExtAny`/`GhidraAnyPtr`/`GhidraVftableAny`,
    `GhidraAtlModule::operator->` zwracający `this`, oraz `typedef unsigned long long code(...);`
    (prawdziwy typ funkcji Ghidry, usuwający podwójną dereferencję wywołań wirtualnych).
  * `src/_runtime_init.cpp`: własny `DllMain` + `PhotoViewer_InitStatics()` (25 inicjalizatorów +
    `ATL_DllMain`), zrekonstruowana tablica 8 klas `_ATL_OBJMAP_ENTRY30`, vftable
    `CComObjectCached<CComClassFactory>` i `WTL::CAppModule`, tabela `IID_IClassFactory`.
  * **`build_photoViewer/PhotoViewer64.dll` 3 441 106 B**, **743/743 obiektów**, `x64_gen_rdata.py`
    (198 realnych vftable / 1 059 realnych slotów + 32 tablice `_ATL_INTMAP_ENTRY` z `.rdata` oryginału),
    `x64_qualify_vftables.py` (315 kwalifikacji vftable + 191 thunków `adjustor`), pełny ATL
    `IAtlStringMgr` dla `Base::String::GetBaseStringManager()`.
  * `x64_smoke_pv.py`: `LoadLibrary` OK, `DllGetClassObject` (`CLASS_E_CLASSNOTAVAILABLE` dla obcych CLSID,
    `S_OK` dla 8/8 klas COM), oraz **pełne `IClassFactory::CreateInstance` + `QueryInterface`
    (21 interfejsów, w tym thunki `adjustor` i delegacja `_Chain` do `ModeControlCommon`) + `Release` +
    bilans `DllCanUnloadNow == 0` + `FreeLibrary` dla wszystkich 8 klas COM**.
* Narzędzia tej fazy: `x64_single.py` (przywracanie jednego pliku), `x64_restore_stubs.py`
  (przywracanie stubów z `_disabled.txt`), `x64_qualify_vftables.py` (kwalifikacja vftable i thunki adjustor),
  `x64_qualify_calls.py` (kwalifikacja 288 jednoznacznych wywołań metod),
  `x64_gen_rdata.py` (generator vftable i `_ATL_INTMAP_ENTRY` z oryginalnego PE),
  `x64_gen_rsrc.py` (osadzanie 234 zasobów `.rsrc` z `pl-PL` + `en-US` MUI),
  `x64_smoke_pv.py` (test dymny COM 8/8 klas), `x64_diag.py`, `x64_initbody.py`, `x64_argfix.py`.
* **UI Runtime `ImageView_FullscreenW` (2026-12-02)**:
  * **`build_photoViewer/PhotoViewer64.dll` 4 283 670 B**, 743/743 obiektów, 0 błędów,
    `rdata_gen: 242 vft / 1 319 real_slots`, `stubs: funcs=82 guids=108 data=463`.
  * Prawdziwa 128-bitowa arytmetyka `GhidraU128` (`ZEXT816`/`SUB168`) i zerowanie górnych bajtów
    `GhidraFieldRef::operator=` w `compat.h`, 56 napraw `Gdip*(.pad_0x0)`, mostek `DeferWindowPos`,
    8 funkcji variadic, 12 `_ATL_WNDCLASSINFOW`, `MeasureStringHelper`, `WindowPositionHelper`,
    `LightweightFrameWindow::ProcessCommands`.
  * `ImageView_FullscreenW` tworzy widoczne okno **`Photo_Lightweight_Viewer`** (`vis=1`, pełny rozmiar)
    z `Photos_CommandBar`, `PagePane` + `Photos_StaticTextEx`, `Photos_NavigationPane` (`"Okienko nawigacji"`),
    `Photos_NavigationBar` (`"Pasek nawigacyjny"`), 8× `Photos_ButtonEx` i wchodzi w pętlę komunikatów.
  * Regresja `x64_smoke_pv.py`: **ALL 8/8 COM CLASSES (21 INTERFACES) PASSED**.


## Wydanie końcowe (EXE + instalator Windows)

Skrypt `port/x64/tools/build_release.py` buduje gotowe pakiety w `port/x64/dist/`:

    python port/x64/tools/build_release.py

* `port/x64/dist/WindowsPhotoViewer/PhotoViewer.exe` – natywny 64-bitowy launcher wraz z `PhotoViewer64.dll`, `ImagingEngine64.dll` i wymaganymi bibliotekami uruchomieniowymi UCRT64 (`libstdc++-6.dll`, `libgcc_s_seh-1.dll`, `libwinpthread-1.dll`).
* `port/x64/dist/WindowsPhotoViewer-x64-portable.zip` – archiwum przenośne (rozpakuj i uruchom).
* `port/x64/dist/PhotoViewerSetup.exe` – samodzielny instalator Windows (GUI po polsku, obsługa `/S`, `/DIR=...`, `/UNINSTALL`, skróty Menu Start/Pulpit, integracja „Otwórz za pomocą” i wpis w „Aplikacje i funkcje”).
