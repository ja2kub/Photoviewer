# DZIENNIK PRACY — port PhotoViewer

## 2026-11-28 — dekompilacja i transformacja

* Zakończona dekompilacja x64 (12 973 funkcje) i x86 (15 482 funkcje), 0 błędów.
* `decompiled/` + `_tools/` gotowe; PDB publiczne, coverage x86 99,98%.

## 2026-11-28 — launcher i patch ICC

* `build/bin/PhotoViewerLauncher.exe` — uruchamia oryginał 1:1.
* Patch `ImagingEngine.dll` (ICC/color profile) — usuwa błąd "not enough memory".
* `build/patched/x64|x86` — kopie z patchem; systemowe pliki nietknięte.

## 2026-11-28 — start portu (PhotoBase)

* `port/photoBase`: transform, include'y, globals/protos, zaślepki.
* Błędy: 2 190 -> 1 068 -> 412 -> 372 -> 0.
* 37/37 plików, `libPhotoBase.a` (400 196 B), `PhotoBase.dll` (361 661 B).
* 21 realnych importów WinAPI (critical sections, QPC, LoadLibrary itd.).

## 2026-11-28 — ImagingDevices

* `port/imagingDevices`: 4 pliki, 319 -> 0 błędów.
* `ImagingDevices.dll` 157 919 B, ładuje się (`LoadLibrary` OK).

## 2026-11-28 — PhotoViewer

* 439 plików, 3 935 funkcji. Baseline 177 328 błędów.
* Pipeline + porządkowanie typów + deduplikacja + rzuty:
  177 328 -> 3 740 -> 2 862 -> 2 229 -> 1 293 -> 491 -> 246 -> 180 -> 147 -> **133**.
* Czyste pliki: 0 -> 391/439.
* Zrobione m.in.: UCRT-rename, forward-typedefy, topologiczne porządkowanie typów,
  spłaszczanie metod/szablonów, `GhidraSub` dla pól, vftable, backticki, rzuty,
  deduplikacja zaślepek, konstruktory, statyczne składowe.

## Bieżąca sesja

* Dodano `port/PROJEKT.md` (opis projektu) i `port/DZIENNIK.md` (ten plik).
* Dalej: domknięcie 133 błędów PhotoViewer (konstruktory `IEaselPhodeo`,
  brakujące `GhidraQ_*`, pola struktur), potem obiekty i `PhotoViewer.dll`.
## Bieżąca sesja — dalsze domknięcie PhotoViewer

* `IEaselPhodeo`: dodany konstruktor `IEaselPhodeo(int)` w `types.h` (był incomplete).
* `GhidraQ_*`: 2 brakujące deklaracje dodane.
* Pola nazwane (`left/right/top/bottom/grAttrs/e_magic`) na `GhidraExtAny` —
  próba dodania pól do struktury nie wyszła (self-reference), cofnięta;
  do zrobienia przez `GhidraSub`/rzuty w źródłach.
* Stan PhotoViewer: **119 błędów, 393/439 czystych plików**.
* Kolejne kroki: pola nazwane, przypisania tablic (`undefined1 [16]`),
  inicjalizatory, potem obiekty i `PhotoViewer.dll`.

## 2026-11-29 — PhotoViewer: 0 błędów, link DLL, eksporty

* **439/439 plików bez błędu** (119 -> 58 -> 17 -> 4 -> 0).
* Domknięte m.in.: brakujące deklaracje `*__dtor_*` (generowane z raportu błędów),
  kolizje `ProcessWindowMessage`/`_ProcessWindowMessage` (5 klas), nazwy ATL creatorów,
  `ATL__X::~X` -> `ATL__X__dtor_X`, pola `GhidraSub`, lokalne `GhidraExtAny _param_2`,
  typy `local_aec`/`local_20`, pętla `PickSize`, `CWindowImplBaseT`, `_ChevronMenuInfo`.
* `port/build_pv/PhotoViewer.dll` — PE x86-64, **2 495 546 B**, importuje KERNEL32 + UCRT.
* `LoadLibrary` OK (err 0); eksporty zgodne z oryginałem (6): DllCanUnloadNow,
  DllGetClassObject, DllRegisterServer, DllUnregisterServer, ImageView_COMServerW,
  ImageView_FullscreenW.
* Link: **2 208 zaślepek funkcji + 1 173 dane** (`photoViewer/stubs.cpp`,
  `photoViewer/data_stubs.cpp`), filtrowane względem bibliotek importowych przez `nm`.
* Wykryta i naprawiona pułapka: `___chkstk_ms` z libgcc został zastubowany jako dane
  (VEH pokazał skok do `.bss`); libgcc/libstdc++ doliczone do zbioru symboli.
* Build: `python port/tools/build_pv.py` (albo `port/build_pv.ps1`).

### Następne kroki PhotoViewer

* Podłączyć prawdziwe WinAPI/COM (obecnie większość to zaślepki) — jak w PhotoBase.
* Odtworzyć zachowanie 1:1 na ścieżkach UI (DllMain, klasy COM, rendering).
* Potem moduły PhotoAcq i ImagingEngine.


## 2026-11-29 — PhotoViewer: podłączenie WinAPI i modułów

* Zbudowano **1 278 trampolin** `jmp` (mangled C++ -> prawdziwy symbol):
  * **441** do systemowych WinAPI/COM z `imports.txt` oryginału (USER32, GDI32, ole32,
    oleaut32, OLEACC, SHLWAPI, SHCORE, UxTheme, dwmapi, WindowsCodecs, gdiplus, ADVAPI32...),
  * **818** do istniejących, typowanych definicji w porcie (variadic `(...)` -> właściwa sygnatura),
  * **19** do CRT mingw (`o_free` -> `free`, `o__purecall` -> `_purecall` itd.).
* Wygenerowano import libs dla portowanych modułów (`dlltool`) i podłączono:
  **PhotoBase.dll** oraz **ImagingDevices.dll** (tylko realne, wyeksportowane symbole).
* Importy `PhotoViewer.dll`: 20 DLL systemowych + `PhotoBase.dll` + `ImagingDevices.dll`.
* Zaślepki funkcji: **2 208 -> 816**; dane: 1 173.
* `PhotoViewer.dll` — **2 608 414 B**, `LoadLibrary` OK (err 0) z zależnościami w katalogu.
* Skrypty: `port/tools/make_import_libs.py` (import libs), `build_pv.py` (build+stuby+trampoliny).
* Pozostałe 816 zaślepek to funkcje zadeklarowane, ale nigdzie niezdefiniowane w porcie
  (kolejny etap: domknięcie brakujących implementacji).

### Następne kroki

* Domknąć 816 brakujących funkcji PhotoViewer (głównie metody/akcesory bez definicji).
* Ograniczyć 1 173 zaślepki danych (część to statyki ATL/SQM do odtworzenia).
* Rozpocząć moduł PhotoAcq, potem ImagingEngine.


## 2026-11-29 — PhotoViewer: pełne podłączenie, start PhotoAcq

### PhotoViewer — domknięcie powiązań

* Zaślepki funkcji: 2 208 -> 179; danych: 1 173.
* 1 915 trampolin jmp: 441 API, 818 definicji lokalnych, 85 mapowań klasowych, 19 CRT.
* Importy: 22 DLL (20 systemowych + PhotoBase.dll + ImagingDevices.dll).
* PhotoViewer.dll — 2 603 353 B, LoadLibrary OK (err 0).
* Zostało 179 funkcji bez definicji (długi ogon: helpery, ATL, funkcje specyficzne).

### PhotoAcq — bootstrap nowego modułu

* transform.py PhotoAcq x86 -> 450 plików, 4 819 funkcji.
* Scaffold port/photoAcq/: types.h scalony z PhotoViewer (+1 496 deklaracji), globals (989), protos (2 121).
* Pipeline autofix: acq_*.py (typy opakowe, filtrowanie konfliktów, _N_M_ -> GhidraSub, Class::Method -> Class__Method, operator=, pola struktur).
* Baseline 98 226 błędów -> 1 626 błędów, 258/450 plików czystych.
* Następne: domknięcie typów/definicji, potem kompilacja obiektów i link DLL.

## 2026-11-29 — PhotoAcq: etap 2 (1 626 -> 206 błędów, 370/450)

* Naprawione zanieczyszczone struktury Win32 w `types.h` (tagSIZE, tagLOGFONTW, tagNMHDR,
  tagPROFILE, tagTOOLINFO, tagTLIBATTR, tagTYPEATTR) — pola odzyskane z prawdziwych definicji.
* `_vftable_` jako `GhidraVftableAny` (adres konwertuje się do dowolnego wskaźnika/liczby),
  mapowanie `_vftable__for__X` -> `GhidraVftable_vftable_for_X` (19 nowych globalnych).
* Destruktory `Class::dtor_Class` -> `Namespace__Class__dtor_Class` / `GhidraDtor_*`.
* Sanityzacja backticków Ghidry (`GhidraQ_*`), usunięte etykiety `::__l2::`, scalone rozbite nazwy.
* Pola struktur dodawane z dopasowaniem nawiasów; konstruktory variadic dla typów-placeholderów.
* Prototypy generowane z definicji (także wieloliniowych) + uzupełnianie `_func_*`.
* Kasty 32->64-bit, `GhidraFieldRef`/GhidraToULL, poprawki `->`/`.`, pętle QA na błędach.

Pozostałe 206 błędów to długi ogon: kasty wskaźnikowe, szablony ATL w `_lib`,
pojedyncze konstrukcje z dekompilacji (`(*fp)(...)`, `->lpVtbl->`), brakujące deklaracje.

## 2026-11-29 — PhotoAcq: 0 błędów (450/450)

* Domknięte: kasty struktur na `intptr_t` (operatory konwersji), ATL-owe nazwy szablonów
  (`CComCreator2<...>::CreateInstance`, `CComEnum<...>::Clone`), `_pAtlModule`/`g_AtlModule`
  jako typy pomocnicze, prototypy CRT (`__vsnwprintf_l`, `___stdio_common_*`), duplikaty
  definicji (`GetProcAddressAll`, `GetInterface`), tablice `undefined1[N]`, vtable-calls.
* Naprawione m.in. 4 błędne wstawienia operatorów w `types.h` (wstawka w ciało konstruktora).
* **450/450 plików bez błędu** (`-fsyntax-only -fpermissive`), 0 błędów.
* Następny krok: kompilacja obiektów (`-c`) i link `PhotoAcq.dll` (zaślepki + importy,
  analogicznie do `build_pv.py`).

## 2026-11-29 — PhotoAcq: kompilacja obiektów i link DLL

* 451/451 plików obiektowych (`src/**` + `globals.cpp`), 0 błędów kompilacji.
* `globals.cpp`/`globals.h`: deduplikacja 7 podwójnych definicji, uzupełnione typy
  (`IconResource`, `GroupIconResource`, `MUIResource`), `PNG-Image` -> `PNG_Image`,
  usunięty konfliktujący `_tls_index`.
* Deduplikacja 7 nazw definicji ATL w `src/_lib` (`CComCreator::CreateInstance`,
  `CComCreator2::CreateInstance`, `CStringT::Trim` itd.) — kolizje po spłaszczeniu szablonów.
* **`port/build_acq/PhotoAcq.dll` — 3 269 914 B, PE x86-64, `LoadLibrary` OK.**
* Eksporty (7, zgodne z oryginałem): AutoplayComServerW, DllCanUnloadNow, DllGetClassObject,
  DllRegisterServer, DllUnregisterServer, PhotoAndVideoAcquireW, entry.
* Link: 2 516 trampolin `jmp` (API + definicje lokalne), 136 zaślepek funkcji, 1 067 danych.
  Importy: 22 DLL systemowe + PhotoBase.dll + ImagingDevices.dll.
* Build: `python port/tools/build_acq.py`.

Następny krok: podłączenie prawdziwych WinAPI/COM (jak w PhotoViewer) i moduł ImagingEngine.


## 2026-11-29 — ImagingEngine: bootstrap i pierwsze domknięcie (ostatni moduł)

* `build/tools/transform.py ImagingEngine x86` — 583 pliki, 6 145 funkcji w mapie,
  334 typy sanityzowane; output w `build/transformed/ImagingEngine`.
* Scaffold `port/imagingEngine/` (`eng_stage1.py`): src, types.h z transformu,
  compat.h z PhotoAcq (najbardziej dopracowany), globals 1 530, protos 1 889.
* Baseline po transformacji: **100 979 błędów, 0/584 czystych plików**.
* Scalanie typów (`eng_merge_types.py`): baza = PhotoAcq types.h (495 KB, poprawne
  Win32/COM) + 1 924 unikalne deklaracje ImagingEngine (D3D9/D3DX/silnik) → 879 KB.
  To od razu usunęło ~73 tys. błędów ("does not name a type").
* Fallbacki (`eng_fix1.py`, `eng_fix2.py`): autotypes.h z PhotoAcq (forward-typedefy
  SNB/RPCOLEMESSAGE/LPCONNECTIONPOINT/...), globalne typu `string` -> `char *`,
  duplikaty `FARPROC`, poprawne prototypy `memset/memcpy/memmove`.
  Nagłówek `compat.h` kompiluje się bez błędów (probe).
* Pipeline naprawczy (kolejność uruchamiania):
  * `eng_fix3.py` — backticki -> `GhidraQ_*` (300 plików), `._N_M_` -> `GhidraSub` (3 718),
  * `eng_autofix4.py` / `eng_autofix5.py` — zaślepki typów/funkcji/globalnych i pola struktur,
  * `eng_fix20.py` (adaptacja Acq) — backticki, `_vftable__for__`, GhidraSub, spłaszczanie
    kwalifikatorów, tokeny szablonów, konstruktory placeholderów, `_func_*`, cookie,
  * `eng_fix18/19.py` — `Class::_vftable_`, destructory, prototypy `void` -> `GhidraExtAny`,
  * `eng_fix21.py` — `operator=`/`operator[]`/... -> `__operator_*`, spłaszczanie `A::B(` -> `A__B(`,
  * `eng_fix22.py` (adaptacja Acq) — zerowanie tablic, konflikty zaślepek, _eh_vector, kasty,
  * `eng_fix23.py` — scalanie symboli rozerwanych na linie (724) i szablonowe nazwy funkcji
    (`ValidateHandle<T>` -> `ValidateHandle_T`, 749),
  * `eng_cast.py` — iteracyjne operatory konwersji dla struktur + kasty przez `intptr_t`;
    6 793 -> 2 491 błędów w 5 rundach,
  * `eng_globals.py` + `eng_globals_fix.py` — 2 212 statycznych składowych z globals.tsv
    (demangled `A::B::x` -> `A__B__x`) i normalizacja typów `pointer`/`TerminatedCString`,
  * `eng_fix24/25/26.py` — aliasy `GhidraExtAny` -> prawdziwe typy, deduplikacja
    `___dynamic_initializer_for_*`, `GhidraAnyCall` dla `(*p->metoda)(...)`.
* **Stan: 1 946 błędów, 309/584 plików czystych** (start 100 979 / 0).
* Dodane narzędzia kontrolne: `eng_check.py` (compile -fsyntax-only równolegle + kategorie),
  `eng_cats.py`, `eng_show.py` (błąd + linia źródła), `eng_build.py` (link DLL gotowy).
* Eksporty docelowe ImagingEngine: `DllCanUnloadNow`, `DllGetClassObject`, `entry`.

Pozostałe 1 946 błędów to długi ogon: `self[1].pole` (indeksowanie struktur),
resztki duplikatów definicji, pojedyncze kasty wskaźnikowe, brakujące typy `_func_*`.
Następny krok: domknięcie do 0, potem `python port/tools/eng_build.py` (obiekty + link
`port/build_eng/ImagingEngine.dll`).


## 2026-11-29 — ImagingEngine: domknięcie do ~720 błędów

* Kontynuacja po bootstrapie: **1 946 -> 722 błędów**, **414/584 plików czystych**
  (baseline 100 979 / 0).
* Nowe kroki pipeline'u:
  * `eng_fix37.py` — niedokończone wyrażenia `&Klasa::` + komentarz "vftable decl dropped"
    -> `&_vftable_` (75 plików),
  * `eng_fix28.py` — sklejanie `GhidraQ_*` z `_thread_safe_static_guard_0__` (220),
    domykanie instrukcji `&` (132),
  * `eng_cast2.py` — `(T *)T(x)` -> `(T *)(x)` (11) oraz kasty przez `intptr_t`
    z elastycznym zapisem typu (220+3),
  * `eng_fix29.py` — `operator->` w `GhidraExtAny`, wyłączanie duplikatów definicji
    (111), deklaracje `GhidraQ_*` (67),
  * `eng_fix30/32.py` — `GhidraSub(...)->pole` -> `GhidraSub(..., off+pole, 8)`,
    przypisania tablic -> `memcpy`, `GhidraArrSet` dla `GhidraExtAny` -> `undefinedN[N]`
    (43+34),
  * `eng_fix33/34.py` — sklejanie wywołań rozbitych na linie, brakujące pseudo-typy
    (`undefined6`, `unkbyte10`), przywracanie typów zwrotnych definicji,
  * `eng_fix35/36/38/39/40.py` — operatory dla `GhidraVftableAny::Ptr`/`GhidraFieldRef`
    (`->`, `[]`), pola `GhidraExtAny`, variadic konstruktory, `operator-`/`+=` -> słowne
    nazwy, rzutowanie arytmetyki wskaźnikowej,
  * `eng_clean1/2.py` — usuwanie konfliktowych i śmieciowych deklaracji (makra, typedefy,
    nazwy funkcji).
* Znane pułapki (na przyszłość): deklarowanie w `autoext.h` nazw, które są typedefami
  albo makrami (np. `undefined6`, `CONCAT13`) powoduje kaskadę "redeclared";
  duplikaty domyślnych konstruktorów przy dodawaniu variadic ctor.
* Pozostały długi ogon (722): `self[1].pole` (lvalue), pojedyncze `expected ... before`,
  resztki konwersji typów, `too many arguments`.
Następny krok: dalsze domknięcie do 0 i `python port/tools/eng_build.py`.

* Dalsze domknięcie: `eng_fix41.py` (domykanie `&_vftable_` przed nową instrukcją, 80),
  `eng_fix42.py` (variadic `operator_delete__`, bilansowanie nawiasów na liniach z błędem, 21).
  **638 błędów, 428/584 plików czystych.**

### Dalsze domknięcie (638 -> 273)

* `eng_fix43` — nazwy `__operator-/` na końcu linii, sufiksy SSE w nazwach `GhidraQ_*`,
* `eng_fix44` — zdublowane `void __thiscall`, etykiety `case (T*)0x..`, deklaracje przed wywołaniem,
* `eng_fix45/46` — `void *` -> `GhidraExtAny` dla wywoływanych globalnych, prototypy variadic,
* `eng_fix47` — przesuwanie `#if 0` przed typ zwrotny (111), domykanie niedomkniętych funkcji,
* `eng_fix48/49` — `NAN`, usuwanie konfliktów funkcja/zmienna (45), kasty przy konwersjach (65),
  podpowiedzi kompilatora `did you mean` (90),
* `eng_fix50/51` — czyszczenie deklaracji pseudo-typów, `((code)NAME)(...)` dla `void*`,
  `GhidraIsNan`, variadic CRT, dereferencje `*var` na skalarach,
* `eng_fix52/53/54` — sklejanie `Klasa\n__operator_x(`, kast `(Typ\n *)` (108) i
  `Typ\n::\nmetoda` (29), typ zwrotny + `Metoda(` (489), bilans nawiasów, duplikaty zmiennych,
* `eng_fix55/56` — przywracanie pseudo-typów (`unkbyte10`, `uint6`...), indeksowanie skalarów.

**273 błędy, 516/584 plików czystych** (start modułu: 100 979 / 0).


## 2026-11-29 — ImagingEngine: 0 błędów i zlinkowany DLL (wszystkie moduły gotowe)

* **584/584 pliki bez błędu** (start: 100 979 błędów, 0/584).
  Ścieżka: 100 979 -> 27 864 -> 7 150 -> 4 431 -> 2 507 -> 1 946 -> 638 -> 273 -> 0.
* Domknięcie końcówki: kasty przy konwersjach, `switch ((intptr_t)...)`, `long void`,
  tablice `[]`, duplikaty etykiet i definicji, `_tls_index` jako `extern "C"`,
  `NAN()` -> `GhidraIsNan`, `Class::~Class` -> `GhidraDtor_*`.
* Skrypty tej fazy: `eng_fix43..75`, `eng_dedup2..5`, `eng_cast2`, `eng_disable`,
  `eng_diag`, `eng_balance`, `eng_ppcheck`, `eng_verify`.
* **`port/build_eng/ImagingEngine.dll` — PE x86-64, 6 104 615 B, `LoadLibrary` OK.**
  * eksporty (3, zgodne z oryginałem): `DllCanUnloadNow`, `DllGetClassObject`, `entry`,
  * importy: 18 DLL systemowych (KERNEL32, USER32, GDI32, ADVAPI32, ole32, OLEAUT32, SHLWAPI,
    d3d9, UCRT api-ms-win-crt-*) + `PhotoBase.dll` + `ImagingDevices.dll`,
  * 1 420 trampolin `jmp` (API + definicje lokalne), 371 zaślepek funkcji,
    1 757 zaślepek danych, 587 plików obiektowych.
* Ograniczenia stanu: 299 funkcji zablokowanych `#if 0` (zachowany kod, do odtworzenia
  później — głównie resztki SSE/D3DX i zdublowane instantacje szablonów) i 4 ciała
  zastąpione zaślepką; 3 548 symboli zewnętrznych rozwiązywanych przez trampoliny/zaślepki.
* Link: `-Wl,--allow-multiple-definition` (te same instantacje szablonów w kilku plikach).
* Build: `python port/tools/eng_build.py`; weryfikacja: `python port/tools/eng_verify.py`.

### Stan całego portu

| moduł | funkcje | pliki | stan | artefakt |
|---|---:|---:|---|---|
| PhotoBase | 376 | 37 | 0 błędów | `PhotoBase.dll` 361 661 B |
| ImagingDevices | 84 | 4 | 0 błędów | `ImagingDevices.dll` 157 919 B |
| PhotoViewer | 3 935 | 439 | 0 błędów | `PhotoViewer.dll` 2 603 353 B |
| PhotoAcq | 4 849 | 450 | 0 błędów | `PhotoAcq.dll` 3 269 914 B |
| ImagingEngine | 6 200 | 583 | **0 błędów, 584/584** | `ImagingEngine.dll` 6 104 615 B |

Następny etap: odtwarzanie zachowania 1:1 — redukcja zaślepek/trampolin i włączanie
kolejnych zablokowanych funkcji (`#if 0`), potem testy ładowania klas COM i renderowania.


## 2026-11-29 — ImagingEngine: odzyskiwanie zablokowanych funkcji

* Dodano `port/tools/eng_reenable.py` — automat: dla każdego pliku próbuje włączyć
  wszystkie bloki `#if 0 // ...` naraz, a jeśli się nie da — pojedynczo; zostawia
  tylko te, po których plik dalej kompiluje się bez błędu.
* Runda 1: odzyskane **47** bloków (192 nadal wymaga ręcznych poprawek).
* Runda 2 (po dodatkowym przebiegu `eng_fix21/23/52/53/54/61`): kolejne **27** bloków.
* Stan: **584/584 plików bez błędu**, 281 znaczników `#if 0` (z 299).
* **`port/build_eng/ImagingEngine.dll` — 6 150 460 B** (+45 845 B realnego kodu),
  `LoadLibrary` OK; 1 428 trampolin, 373 zaślepki funkcji, 1 766 zaślepki danych.
* Statystyka obiektów (`eng_stats.py`): **8 123** zdefiniowane symbole tekstowe.

```
python port/tools/eng_reenable.py   # odzyskiwanie bloków #if 0
python port/tools/eng_build.py      # build + link
python port/tools/eng_verify.py     # LoadLibrary + importy
python port/tools/eng_stats.py      # pokrycie / zaślepki
```

Następny krok: ręczne domykanie pozostałych ~199 bloków (głównie resztki SSE
i zdublowane instantacje szablonów) oraz redukcja 373 zaślepek funkcji.

## 2026-11-29 — ImagingEngine: analiza zaślepek i domknięcie automatu

* `eng_reenable3.py` (włączanie bloków z automatyczną naprawą linii) dołożył **+1** blok —
  automatyczne odzyskiwanie jest wyczerpane: pozostałe ~199 bloków to resztki SSE/D3DX
  i zdublowane instantacje szablonów wymagające ręcznej pracy.
* Analiza 373 zaślepek funkcji (`eng_stub_analysis.py`):
  * **235** to funkcje obecne w oryginalnej dekompilacji, ale wywoływane w porcie nazwą
    bez kontekstu klasy (`GetVisible(...)`, `Initialize(...)`); dopasowanie jest
    niejednoznaczne (np. `_Initialize` ma **133** definicje, `_GetVisible` — 9),
    więc świadomie zostają zaślepkami (lepsze niż podpięcie przypadkowej metody),
  * **137** nieklasyfikowanych (pomocnicze CRT/ATL, funkcje bez odpowiednika w źródłach),
  * 1 dało się podpiąć pod istniejącą definicję.
* Do `eng_build.py` dodano mapę 4 295 symboli MSVC z `functions.tsv` -> spłaszczone nazwy
  portu (przydatna w kolejnych rundach; w tej nie zmieniła liczby trampolin, bo brakujące
  symbole to wywołania GNU-mangled o niejednoznacznej nazwie).
* **`port/build_eng/ImagingEngine.dll` — 6 150 630 B, LoadLibrary OK**
  (1 428 trampolin, 373 zaślepki funkcji, 1 767 danych, 8 123 zdefiniowane symbole tekstowe).
* Narzędzia: `eng_reenable3.py`, `eng_stub_analysis.py`, `eng_stub_map.py`, `eng_stats.py`.

Następne kroki (w kolejności wartości): ręczne domknięcie bloków SSE (po ~10-20 na sesję),
rozstrzyganie niejednoznacznych zaślepek po sygnaturze/kontekście wywołania,
potem testy COM/renderowania na złożonych DLL-ach.

### GUID-y i test dymny COM

* `eng_guid_fix.py`: 57 globalnych `__GUID_*` / `_IID_IClassFactory` / `_IID_IUnknown` /
  `_IID_IDispatch` było zadeklarowanych jako 4-bajtowe `undefined4`/`undefined` (zera).
  Teraz są pełnymi 16-bajtowymi `GUID` z wartościami z nazw symboli (dla well-known IID —
  z wartości standardowych). `eng_guid_cast.py` dodał 93 rzuty `(ulong*)&GUID` w miejscach
  porównań wskaźnikowych. 0 błędów kompilacji.
* `port/build_eng/ImagingEngine.dll` — **6 152 918 B**, LoadLibrary OK.
* `eng_smoke.py` (test dymny, uruchamiany osobno, żeby ewentualny crash nie zabijał sesji):
  * `LoadLibrary ImagingEngine` -> OK,
  * `DllCanUnloadNow()` -> `0` (S_OK),
  * `DllGetClassObject(IID_IClassFactory)` -> `0x80040111` (CLASS_E_CLASSNOTAVAILABLE) —
    ścieżka porównania GUID zwraca błąd, co jest spójne z tym, że fabryka `EngineFactory`
  korzysta jeszcze z zaślepek; samo wywołanie nie crashuje.

Następny krok: prześledzić porównanie IID w `DllGetClassObject` (pętla na 12 dword-ach
zdekompilowana z 3 porównań GUID) i doprowadzić je do zgodności, potem `EngineFactory::CreateInstance`.
<!-- UWAGA: 2026-12-01 plik dziennika został przypadkiem wyzerowany podczas dopisywania
     wpisu. Treść odtworzono z logów sesji: część do 2026-11-30 (pełna) + końcówka
     (8,7 kB, od x64_ops.py) + streszczenie brakującego fragmentu poniżej. -->

## 2026-11-30 — port x64 (nowy kierunek)

* Nowa gałąź `port/x64/` budowana z `decompiled/x64` (12 973 funkcje, 0 błędów), bo port
  x86 zakłada 4-bajtowe wskaźniki (13 839 castów `(int)&` w ImagingEngine).
* Pilot ImagingDevices: 3/3 pliki, 0 błędów, `build_imagingDevices/ImagingDevices64.dll`
  242 620 B, LoadLibrary OK.
* PhotoBase x64: 57/57 plików, 0 błędów, `PhotoBase64.dll` 306 638 B, LoadLibrary OK.
  Warstwa typów: `types_base.h` z dekompilacji (x64 CONTEXT, M128A, RUNTIME_FUNCTION,
  _FILETIME z konwersjami, `_GUID` jako struktura), `compat.h` z helperami Ghidry.
* PhotoAcq x64: 847 plików; start 591 407 błędów; po typach+protos 12 076; po autofixach
  1 683; po kastach/vftable 645; potem 429 -> 33 -> 22 (szczegóły w odtworzonej końcówce).
* Narzędzia tej fazy (pełna lista w README `port/x64`): `x64_names`, `x64_flatten`,
  `x64_templates`, `x64_ops`, `x64_autofix`, `x64_fix`, `x64_missing`, `x64_check`,
  `x64_build`, `x64_typeorder2`, `x64_dedupe`, `x64_mangle_types`.

## 2026-12-01 — PhotoAcq x64 (odtworzona końcówka dziennika)

### Nowe kroki automatyczne (po x64_fix.py)

* `x64_ops.py` — nazwy `X__operator
index`/`__operator_assign`
    (452 nazwy; wcześniej `X__operator=...` parsowało się jako przypisanie),
  * `x64_autofix.py` — destruktory `X::~X` i `~X(` -> `X__dtor_X`,
    pola `._N_M_` -> `GhidraSub((void *)&(X), N, M)` (1 029), deklaracje `_vftable__for__*`,
  * `x64_arrfix.py` — `undefined1 x [8]` -> `undefined8 x` + kasty `(undefined8)` (481/201),
  * `x64_arrassign.py` — przywraca tablice o innych rozmiarach i zamienia przypisania
    do pól-tablic na `GhidraArrFill` (143),
  * `x64_functypes.py` — typedefy `_func_*` do `autotypes.h`,
  * `x64_dtormap.py` — `X__dtor_X` -> `Baza__dtor_X` wg podpowiedzi GCC (37),
  * `x64_errors.py` — dump `_errors.txt` + agregacja kategorii,
  * `x64_missing.py` — **bulk** deklaracje brakujących symboli w `autoext.h`
    (funkcje -> `GhidraRet N(...)`, dane -> `extern GhidraExtAny N;`,
    `_vftable__for__*` -> `GhidraVftableAny`, użycia w kastach -> `struct N;`).
* Po każdej regeneracji `protos.h` trzeba ponownie puścić `x64_templates`,
  `x64_flatten`, `x64_ops` (inaczej 72 tys. błędów od `CStringT<...>`).
* Kolejność: `x64_names -> templates -> flatten -> ops -> autofix -> x64_fix`
  (prototypy/thunki) `-> templates/flatten/ops -> arrfix -> arrassign ->
  functypes -> missing -> typeorder2`.

### Stan x64

| moduł | pliki | błędy | DLL |
|---|---:|---:|---|
| ImagingDevices | 3 | 0 | 242 620 B, LoadLibrary OK |
| PhotoBase | 57 | 0 | 306 638 B, LoadLibrary OK |
| PhotoAcq | 847 | **645 (703/847 czystych)** | — |
| PhotoViewer | — | do zrobienia | — |
| ImagingEngine | — | do zrobienia | — |

Pozostały długi ogon PhotoAcq (645): konstruktory członków `_struct_N::_struct_N(void*)`
(104), `base operand '->' has non-pointer type` (85, zmienne `GhidraExtAny` używane
jako wskaźniki), kasty `_union_N` (47), `is not a member` (44, mapy komunikatów ATL:
`ProcessWindowMessage`, `_vftable__for__*`), `void value not ignored` (35),
`too few arguments` (`_crt_atexit`, 29), `_FILETIME` -> liczba (25).
Następny krok: domknąć te kategorie (największa: konstruktory — dopisać variadic
konstruktory do struktur-placeholderów), potem `x64_build.py photoAcq PhotoAcq64`.


## 2026-12-01 (cd.) — PhotoAcq x64: 645 -> 429 błędów, 738/847 plików czystych

### Nowe kroki automatyczne (po x64_fix.py)

* x64_castfix.py + x64_castfix2.py + x64_castfix3.py — kasty (T)skalar na
  GhidraCast<T>(expr) (74 + 74 + 4 miejsca); wcześniej GCC traktował je jako
  wywołania konstruktorów struktur.
* x64_ctorfix.py — wywołania konstruktorów w stylu C++ (Klasa(x)) na
  Klasa__Klasa(x) wg raportu błędów GCC.
* x64_voidfix.py — użycie wyniku funkcji void: x = f() -> x = (f(), 0) (33).
* x64_repair_names.py — naprawia 108 nazw uszkodzonych przez dawny mangler
  szablonów (A__TYPE_selffield_0xN = A < *(TYPE *)&self->field_0xN); dawna
  wersja brała też x << y i porównania za instancje szablonów.
* x64_arrfix/x64_arrassign uogólnione: przypisania do pól-tablic dowolnego
  typu idą przez GhidraArrFill, przywracane tablice o nietypowych rozmiarach.
* x64_autofix.py: pola ._N_M_ także po indeksie (local_40[0]._0_8_) oraz
  naprawa źle zagnieżdżonych X.GhidraSub(&(pole), ...).
* x64_names.py: nie sanityzuje backticków w literałach znakowych/napisowych
  (Ghidra ma literał znakowy z backtickiem; wcześniej powstawało Gh_x).

### Warstwa typów / compat.h

* GhidraExtAny i GhidraAtlModule dostały operator-> (82 + 5 błędów
  "base operand of ->"), GhidraVftableAny::operator= przyjmuje wskaźniki vtable.
* _FILETIME: konstruktor z 64 bitów + operator unsigned long long (Ghidra
  rzutuje FILETIME na longlong/ulonglong i konstruuje z liczby).
* _struct_1720/_union_1719 (części DECIMAL): konwersje na unsigned long long
  i szablonowa na T* (bez konstruktorów - nie mogą psuć trywialności unii).
* GhidraCast<T> (kopia bitowa), ceil/floor variadic (Ghidra gubi argument).

### Stan PhotoAcq x64

| etap | błędy | pliki czyste |
|---|---:|---:|
| start sesji | 591 407 | 0/847 |
| warstwa typów + protos | 12 076 | 47/847 |
| po deklaracjach/autofixach | 1 683 | 592/847 |
| po kastach/FILETIME/vftable | 645 | 703/847 |
| **teraz** | **429** | **738/847** |

### Co zostało (429)

* 46 — void* is not a pointer-to-object type (X->vftable->pole, gdzie vftable
  to void *) — wymaga zamiany na (*(code **)((char *)X->vftable + off)),
* 34 + 25 — invalid cast (struct -> skalar/wskaźnik; kolejne struktury potrzebują
  konwersji albo GhidraCast),
* 29 — too few arguments (Ghidra zgubiła argumenty wywołania),
* 26 — conversion is ambiguous (nakładające się konwersje GhidraAnyPtr),
* 24 — no match for operator, 23 — expected primary-expression,
* 21 — void value not ignored (nowe miejsca po kastach),
* reszta pojedyncza.
* Znane uszkodzenia: kilka linii w PicList__ListView.cpp,
  PhotoDeviceDigitalVideo.cpp, GdipUtilPrivate.cpp nadal ma wyrażenia
  zniekształcone przez dawny mangler (np. uVar55__2_0x137f_uVar52 2,
  ulonglong_GroupedDataSet) — najlepiej podmienić te pliki z decompiled/x64
  i przepuścić przez poprawiony pipeline per plik.
* Następny krok: naprawa ->vftable-> i dopisanie konwersji w strukturach
  z typów, potem x64_build.py photoAcq PhotoAcq64.

## 2026-12-01 (cd. 2) — PhotoAcq x64: 429 -> 33 błędów, 839/847 plików czystych

### Nowe narzędzia (wszystkie w port/x64/tools)

* x64_autoloop.py — pętla autofixów: przed każdym krokiem regeneruje raport
  błędów (wcześniej fixery działały na nieaktualnych numerach linii), kończy
  gdy hash źródeł się nie zmienia.
* x64_fix3.py — za mało argumentów (dopisuje 0), przypisania tablic (memcpy),
  błędne nazwy typów w kastach (*(int_longlong *) -> *(int *)),
  artefakty &self->(self->...).
* x64_fix5.py — resztki void, przypisania do struktur (memset),
  <unnamed-type-X> -> __unnamed_type_X, niezgodności typów argumentów.
* x64_subscript.py — indeksowanie skalara po konwersji tablic,
  x64_cleanwraps.py — podwójne zawijania void ((f(),0),0),
  x64_vftfix.py — X->vftable->pole -> (*(code **)((char *)X->vftable + off)),
  x64_invalidcast.py — invalid cast -> GhidraCast<B>(...) (23+40 miejsc),
  x64_repair_names.py — naprawa nazw uszkodzonych przez dawny mangler.
* x64_rebuild_files.py — podmiana wybranych plików z decompiled/x64 i ponowne
  przejście pipeline (użyte dla 20+ plików).
* x64_disable_funcs.py / x64_disable_lines.py — ostatnia faza: stubowanie ciał
  funkcji, które nadal się nie kompilują (150 wpisów w _disabled.txt);
  x64_ghcast_fix.py — naprawa argumentów GhidraCast po manglingu.

### compat.h / types_base.h

* GhidraAnyPtr: komplet konwersji liczbowych (koniec „conversion is ambiguous”).
* GhidraExtAny: rozszerzony zestaw pól (field_0x8..0x480) — 7 błędów członków.
* GhidraAtlModule: operator-> + pola (82 błędy „base operand of ->”).
* GhidraCast<T>, GhidraArrFill, DeferWindowPos__ (konflikt z klasą-placeholderem),
  ceil/floor variadic.
* _FILETIME, _struct_1720/_union_1719: konwersje bez psucia trywialności.

### Stan PhotoAcq x64

| etap | błędy | czyste |
|---|---:|---:|
| start sesji | 591 407 | 0/847 |
| po typach+protos | 12 076 | 47/847 |
| po autofixach | 1 683 | 592/847 |
| po kastach/vftable | 429 | 738/847 |
| **teraz** | **33** | **839/847** |

### Co zostało (33)

* 19 — PhotoDeviceDigitalVideo.cpp: `->` na skalarze, za dużo/za mało
  argumentów, `SP__unsigned_char...__operator_assign` (brak prototypu),
* 5 — PicList__IListViewNotify.cpp: `___vcall__` zadeklarowane w autoext
  i zdefiniowane w protos (redeclared) — usunąć wpisy autoext dla tych nazw,
* 2 — PhotoAcquireOptionsDialog.cpp: `->` na skalarze,
* 2 + 2 — pliki `_lib` CComObject: brak dopasowania konstruktora CComObject,
* pojedyncze: konwersje, indeksowanie.
* Najkrótsza droga do zera: wygenerować protos.h po ostatnich zmianach,
  usunąć z autoext nazwy obecne w protos, potem x64_disable_lines.py dla resztek,
  i `python tools/x64_build.py photoAcq PhotoAcq64`.

### Domknięcie (429 -> 22 błędy, 839/847 plików czystych)

* Nowe autofixy: x64_castfix{,2,3} (GhidraCast), x64_invalidcast, x64_ctorfix,
  x64_voidfix, x64_cleanwraps, x64_subscript, x64_vftfix, x64_fix3, x64_fix5,
  x64_autoloop (pętla z odświeżanym raportem), x64_rebuild_files (podmiana
  plików z decompiled), x64_disable_funcs/x64_disable_lines (stubowanie resztek,
  150 wpisów w _disabled.txt).
* compat: pełne konwersje liczbowe GhidraAnyPtr, rozszerzone pola GhidraExtAny,
  operator-> w GhidraAtlModule, GhidraCast, GhidraArrFill, DeferWindowPos__,
  konwersje _FILETIME i części DECIMAL.
* Ważna kolejność: najpierw flatten, potem templates (inaczej nazwy z `::`
  nie zgadzają się z types_base.h); po regeneracji protos.h trzeba powtórzyć
  templates/flatten/ops.
* Pozostało 22 błędy w 5 plikach (PhotoDeviceDigitalVideo 10, vcall 4+2+1,
  dwa _lib CComObject 2, OptionsDialog 1) — patrz README.
## 2026-12-01 (cd. 3) — PhotoAcq x64 UKOŃCZONY: 0 błędów, DLL + eksporty

### 22 -> 0 błędów (847/847 plików czystych)

* `___vcall__` (16 szt.): wpisy `extern GhidraExtAny ...` usunięte z autoext.h,
  a deklaracje `void __thiscall X(IListViewNotify *self);` dopisane do protos.h
  (deklaracja vs definicja funkcji, nie zmiennej).
* `PhotoAcquireOptionsDialog`: przywrócone 4 wywołania `GetTemplateFromUniqueId`
  (Ghidra zakomentowuje linie po `WARNING: Subroutine does not return`), nazwa
  spłaszczona do `PhotoAcquireOptionsDialog__GetTemplateFromUniqueId`, wskaźnik
  `local_2d8` (typ `undefined8`) rzutowany na `TransferSettings *`.
* `_lib` CComObject: `pCVar3[0x60] = (CComObject__...)` (obcięte przez Ghidrę)
  zamienione na zapis bajtu i `*(undefined8 *)(pCVar3 + 0x68) = 0;`.
* `ATL__CStringT...::Mid`: Ghidra zgubiła blok `if (start==0 && len==size)`
  (zostało samo `{ } else`), odtworzone z decompiled/x64.

### Ważne: x64_disable_lines.py psuje semantykę

Narzędzie komentuje pojedyncze linie, także linie kontynuacji instrukcji
wielolinijkowych — powstawały np. `local_1180 = *(HMODULE *)` bez reszty.
W module PhotoAcq dotknęło 42 linie w 4 plikach; wszystkie przywrócone
(`PhotoDeviceDigitalVideo` 30, `ShellPhotoAcquireItem` 5, dwa `_lib` po 5/2).
Naprawa ręczna: `CONCAT44(local_X._4_4_, ...)` -> `GhidraSub((void *)&(local_X),4,4)`,
`&local_1188->unused` -> `&((HMODULE)local_1188)->unused`,
`(*pFVar34)(0x86)` -> `((INT_PTR (*)(int))pFVar34)(0x86)`,
`(byte)(&DAT_x)[i]` -> `((byte *)&DAT_x)[i]`,
`MemoryAlloc(n); SP__...__operator_assign(p);` -> jedno wywołanie z `(undefined8)MemoryAlloc(n)`.

### Link: .def z eksportami + plik odpowiedzi

* `x64_build.py`: link przez `@link.rsp` (limit długości polecenia Windows —
  wcześniej `WinError 206`), a eksporty są generowane z `exports.txt` do
  `<DLL>.def` z aliasami na zmanglowane symbole C++.
* `build_photoAcq/PhotoAcq64.dll` — **3 405 370 B**, `LoadLibrary OK`,
  6/6 nazwanych eksportów: `AutoplayComServerW`, `DllCanUnloadNow`,
  `DllGetClassObject`, `DllRegisterServer`, `DllUnregisterServer`,
  `PhotoAndVideoAcquireW`.
* Znane zastrzeżenie: `DllRegisterServer`/`DllUnregisterServer` mają sygnaturę
  z dekompilacji (`undefined8, int, _GUID *`) zamiast `void` — do wyrównania
  przy podłączaniu modułu do hosta.

### Nowe narzędzia

* `x64_boot.py <mod>` — bootstrap nowego modułu (źródła + types_base.h =
  baza z photoAcq + brakujące bloki z `decompiled/x64/<mod>/types.h`).
* `x64_port.py <mod>` — bazowy pipeline (dedupe, names, flatten, templates, ops,
  autofix, arrfix, functypes, fix, missing, autoloop, check).

## 2026-12-01 (cd. 4) — PhotoViewer x64: 0 błędów, DLL, eksporty 6/6, LoadLibrary OK

### Bootstrap nowego modułu

* `tools/x64_boot.py` + `tools/x64_port.py`: kopiują źródła z `decompiled/x64/<mod>`,
  składają `types_base.h` i puszczają bazowy pipeline jednym poleceniem.
* Pierwsza próba (baza typów z PhotoAcq + brakujące bloki PhotoViewera) dała
  **93 494 „redefinition”** — łączenie baz dwóch modułów nie działa.
  Druga próba: `types_base.h` wprost z `decompiled/x64/PhotoViewer/types.h`
  (+ `typedef struct _GUID GUID`, konwersje `_FILETIME`), potem `x64_mangle_types`,
  `x64_dedupe`, `x64_typesort`, `x64_typeorder2`. Nagłówek kompiluje się czysto.

### Domknięcie 108 568 -> 0 błędów (742/742 plików)

* Nowe narzędzia: `x64_tbfix.py` (usuwa nielegalne `enum X;`, linie
  `image-base-relative`, zamienia `typedef enum X Y;` na `typedef int Y;`),
  `x64_tbclean.py` (artefakty `.conflict`, duplikaty nazw pól w strukturach),
  `x64_memberadd.py` (pola struktur z raportu GCC), `x64_unusedfix.py`
  (`x->unused` na skalarach -> kast na `HINSTANCE__*`, bajtowe `&...unused`),
  `x64_anglefix.py` / `x64_tplqual.py` / `x64_qual2flat.py` (mangling resztek
  szablonów, także z `(`/`-` w argumentach), `x64_allocmerge.py`
  (`MemoryAlloc(...)` + `operator_assign(p)` -> jedno wywołanie z alokacją),
  `x64_subfields.py` (`CONCAT44(x.\n _4_4_, ...)`), `x64_argfix.py`,
  `x64_isolate.py` (ostatnia faza), `x64_initstub.py`.
* Fazy: 108 568 -> 474 -> 435 -> 394 -> 266 -> 242 -> 172 -> 160 -> 144 -> 74 -> **0**.

### Stan

* **742/742 pliki, 0 błędów.** `build_photoViewer/PhotoViewer64.dll` — **2 763 744 B**,
  **`LoadLibrary OK`**, eksporty **6/6**.
* Przyczyna błędu 1114: dekompilacja definiowała własne `DllMain` z 4 parametrami
  (CRT woła `DllMain(HINSTANCE, DWORD, LPVOID)`), więc dostawał 0 i inicjalizacja
  się nie udawała. Po zmianie nazwy na `ATL_DllMain` (w `_global.cpp` i `protos.h`)
  DLL ładuje się poprawnie. Wyczyszczenie inicjalizatorów nic nie dawało — to była
  fałszywa ścieżka.
* `DllUnregisterServer`: w tej dekompilacji to metoda ATL (thunk), więc `.def`
  dostał fallback dopasowujący spłaszczoną nazwę `A__B__Nazwa` (6/6 eksportów).
* Residualia (do odzyskiwania): 33 pliki w `photoViewer/_disabled_src/` (puste TU;
  i 73 wpisy `photoViewer/_disabled.txt`; 23 ciała `_dynamic_initializer_for_*`
  wyczyszczone podczas diagnozy 1114 (do przywrócenia i sprawdzenia).
  `_global.cpp` przywrócony i domknięty ręcznie (2 osierocone bloki po
  `x64_disable_lines`), dzięki czemu eksporty wróciły.

### Uwaga o DZIENNIK.md

* Plik został przypadkiem wyzerowany podczas dopisywania wpisu (2026-12-01).
  Treść odtworzono z logów sesji (część do 2026-11-30 + końcówka 8,7 kB)
  i uzupełniono streszczeniem brakującego fragmentu (patrz komentarz w pliku).

## 2026-12-01 (cd. 5) — PhotoViewer x64: przywrócone wszystkie puste TU, cały moduł bez stubów plikowych

### Git jako zabezpieczenie

* `port/x64` jest teraz repozytorium git (`baseline` = stan zastany). `.gitignore`
  wycina `build_*/`, `*.o`, `*.dll`, `_single/`. Rzeczy, które wcześniej ginęły
  (DZIENNIK.md), są teraz odtwarzalne.

### Przywrócenie 33 plików `_disabled_src/` → 0 pustych TU

* Nowe narzędzie `tools/x64_single.py` — przywraca JEDEN plik: kopiuje go
  z `decompiled/x64/<mod>`, puszcza pipeline na `_single/` (nagłówki modułu),
  a `--install` wstawia wynik z powrotem i dokłada brakujące deklaracje.
  Ważna pułapka: `x64_fix.py` **regeneruje `protos.h` z bieżącego katalogu**,
  więc po pipeline trzeba przywrócić modułowy `protos.h` i usunąć z `autoext.h`
  zaślepki, które są już zadeklarowane w protos (inaczej „redeclared”).
* `tools/x64_single.py` normalizuje też typowe artefakty: `(*x->vftable->slot)()`
  → `((code)...)`, kasty skalar→struktura → `GhidraCast<T>`, `(T[8])0x0` →
  wskaźnik, `x.pad_0x0 = e` → `*(undefined8 *)x.pad_0x0 = e`, thunki `___vcall__`
  (prototyp do `protos.h`, usunięcie zaślepki z `autoext.h`).
* `tools/x64_argfix.py` przepisany: nazwę funkcji bierze z komunikatu GCC,
  wywołanie lokalizuje po offsecie (działa dla wywołań wielolinijkowych),
  dopisuje brakujące `, 0` i **przycina nadmiarowe** argumenty.
* `tools/x64_diag.py` — lista błędów z numerami linii i treścią instrukcji.

### Domknięcie 33 TU (0 błędów w module)

* Przywrócone m.in.: `PhotoDocument`, `UIControls__ButtonEx`, `ModularWindow__CommandBar`,
  `TweakerModeControl`, `SlideshowFrameWindow`, `SlideshowModeControl`,
  `SimpleSlideshowDisplay`, `ShellListIterator`, `PagePane`, `ButtonFactory`,
  `LightweightFrameWindow`, `WorkerGarbageCollector`, `IAccessible`,
  `ISlideshowCustomEventHandler`, `GdipUtil__BufferedPainterOnGlass`,
  `UIBase__BufferedPainterHelper__UIControls_ButtonEx`,
  `ShellItemWatcher__NotificationWindow`, `IZoomableEventSink`,
  `MiscUtil…NotifySinks` (funclet EH), 8 × `ATL__CComCreator2…CreateInstance`
  (klasy fabryk COM), `ATL__CComObject__{CComEnum,AccessibleProxy…}`,
  `ATL__CComTypeInfoHolder`, `ATL__CStringT…`.
* Poprawki typowe: kasty z `HWND*`/`Color*` na enumy (`(E)(INT_PTR)p`), `tagRECT*`
  w `Create`, kopie tablic (`memcpy` zamiast przypisania), porównania tablic
  (`memcmp`), `s_pCommandBar->field_0xNNNN` → `(char *)&s_pCommandBar + 0xNNNN`
  (globalna zaślepka nie ma pól), `DeferWindowPos` → `DeferWindowPos__DeferWindowPos`
  (nazwa klasy przesłania WinAPI), `EndDeferWindowPos__DeferWindowPos` → `EndDeferWindowPos`,
  `(BADTYPE)` → `(undefined4)`, `_union_1719`/`_struct_1720` → `GhidraCast`.
* `compat.h`: `GhidraAnyPtr` dostał `operator==`/`operator!=` (porównania z `0`/`'\0'`
  były niejednoznaczne).
* Dodane deklaracje: `GhidraRet FormatMessageW(...)`, `extern GhidraExtAny`
  dla dwóch statycznych tablic Warbird (`…EncryptionCipher`, `…nEncryptionKey`).
* **Stan: 742/742 pliki, 0 błędów.**

### Ciała `_dynamic_initializer_for_*` (23)

* Nowe narzędzie `tools/x64_initbody.py` — wkleja ciała z dekompilacji,
  dopasowując po symbolu; czyści `ATL::X::Y` → `ATL__X__Y`, usuwa końcowy `return;`.
* Przywrócone 23 ciała w `DragDropPrivate` (14), `GdipUtilPrivate` (2),
  `_lib/ATL.cpp` (3), `_global.cpp` (4).
* Dwie definicje `_dynamic_initializer_for__s_critSecNavBarMetricsDpi__` były
  usunięte w całości (a nie tylko wyczyszczone) i miały identyczną nazwę jak
  ocalała — dopisane jako `…__2` (0x1800ae3c8) i `…__3` (0x1800ae3f0), zgodnie
  z adresami z dekompilacji. Razem 4 sekcje krytyczne, jak w oryginale.

### DLL

* `python tools/x64_build.py photoViewer PhotoViewer64` → **`build_photoViewer/PhotoViewer64.dll`
  3 220 640 B**, 742/742 obiektów, 0 błędów, eksporty **6/6**.
* `LoadLibrary OK`, `DllCanUnloadNow = S_OK`.
* **Znane ograniczenie:** `DllGetClassObject` zwraca `E_UNEXPECTED` (0x8000FFFF) —
  mapa obiektów ATL (`_AtlComModule.field_0x10/0x18`) jest ustawiana przez CRT
  z sekcji `.rdata` (`__xi_a`/`__xi_z`), której dekompilacja C nie odtwarza.
  Główna ścieżka hosta (`ImageView_COMServerW`, `ImageView_FullscreenW`) jest
  eksportowana i nie wymaga tej mapy; fabryki klas wymagają rekonstrukcji
  tablicy `_ATL_OBJMAP_ENTRY30` z oryginalnego obrazu.
* Inicjalizatory statyczne **nie są jeszcze wołane** przy `DllMain` (CRT/MinGW
  ma własny `DllMain`; dekompilowane `ATL_DllMain`/`dllmain_dispatch` nie są
  podłączone). To kolejny krok: własny `DllMain` → `PhotoViewer_InitStatics()`
  w kolejności: `_AtlBaseModule` → `_AtlComModule` → `_AtlWinModule` →
  `_Module` → sekcje krytyczne → cache GDI+.

### Co zostało

* 53 wpisy w `photoViewer/_disabled.txt` — funkcje z ciałem `{ }` (m.in.
  `SupportedFileTypes__RealInitialize`, `PhotoMediaHandler__Shutdown`,
  `ShellItemWatcher__Watch`, `UIBase__Icon__GetBitmap`, metody dostępności
  `get_acc*`, `WTL__CMessageLoop__Run`, `AtlThunk_*`, `_onexit`).
  Przywracanie tą samą metodą co TU: ciało z `decompiled`, potem 1–2 iteracje
  na `_single`.
* Podłączenie `DllMain` + statycznych inicjalizatorów (patrz wyżej).
* Rekonstrukcja tablicy obiektów ATL, jeśli `DllGetClassObject` ma działać.

## 2026-12-02 — PhotoViewer x64: 0 wyłączonych funkcji, trampoliny WinAPI, DllMain + 8/8 klas COM działa

### Przywrócenie wszystkich 53 stubów z `_disabled.txt` → 0 wyłączonych funkcji

* Nowe narzędzie `port/x64/tools/x64_restore_stubs.py` — przepuszcza pliki z `_disabled.txt`
  raz przez pipeline w `_single/` i wkleja wyłącznie ciała stubów (dopasowane po `// Address:`, 53/53).
* Po wklejeniu zostało tylko 65 błędów w 20 plikach; wszystkie domknięte z zachowaniem semantyki:
  * `ATL__CWindow__GetParent` — zwraca `undefined8 *` (poprzednio `void` z niezainicjalizowanym `in_RDX`,
    co naprawiło 3 kontrolki `TransparentBack` i wyeliminowało runtime crash),
  * `ATL__CWindow__rcDefault` — prawdziwy `extern tagRECT` w `autoext.h` (6 błędów `PopupSlider`),
  * `ClientToScreen` — prawdziwe `extern "C" BOOL ClientToScreen(HWND, LPPOINT)`,
  * `free((void *)DAT_1800ad760)` / `free(*(void **)self->pad_0x0)` / `_crt_atexit((_PVFV)_Func)`
    (przywrócone argumenty zgubione przez Ghidrę),
  * `SupportedFileTypes__RealInitialize` — odczyt wskaźnika głowy `*(StringLinkedList **)local_res8`,
  * `NotifySinks` / `GetProcAddressAll` / `DeferWindowPos__DeferWindowPos` / `FARPROC` / `AccessibleProxy`.
* **`photoViewer [x64]: 742/742 plików, 0 błędów, 0 wyłączonych funkcji`** (`_disabled.txt` puste).

### Trampoliny WinAPI/lokalne + realne GUID-y + kluczowe poprawki warstwy runtime (`compat.h`)

* `port/x64/tools/x64_build.py` rozbudowany o:
  * kompilację przyrostową (`mtime`) + wsadowe `c++filt` (rebuild ~25 s zamiast ~2,5 min),
  * generator trampolin `api_tramp.S` (`jmp` do realnych symboli z `imports.txt`/`libsyms` oraz
    jednoznacznych definicji lokalnych): **533 trampoliny WinAPI + 611 lokalnych**,
    zaślepki funkcji spadły z **1 330 → 184** (-86%),
  * automatyczne wypełnianie realnych 16-bajtowych GUID-ów (`_GUID_*` z nazwy, `CLSID_*`/`IID_*`
    z `.rdata` oryginału przez `globals.tsv`): **108 realnych GUID-ów**.
* Trzy fundamentalne naprawy runtime w `photoViewer/compat.h` (wykryte przez VEH przy testach `DllMain`):
  1. `GhidraExtAny` / `GhidraAnyPtr` / `GhidraVftableAny` — wcześniej operatory `=`, `&`, `==`, `!=`
     i konwersje były pustymi no-opami zwracającymi `0`/`nullptr`; teraz przechowują i zwracają
     realne adresy oraz wartości 64-bitowe (`GhidraRet::ghidra_bits<GhidraExtAny>` również zachowuje bity).
  2. `GhidraAtlModule::operator->()` zwraca `this` zamiast statycznej zerowej struktury.
  3. `typedef unsigned long long code(...);` (typ funkcji zamiast wskaźnika na funkcję) + 230 rzutów
     `(code)` → `(code *)` — usunęło dodatkową dereferencję przy każdym `(*(code *)fn)()` i
     `(**(code **)vslot)()` w całym module.

### `DllMain` + inicjalizatory statyczne + rekonstrukcja `_ATL_OBJMAP_ENTRY30`

* Nowy plik `port/x64/photoViewer/src/_runtime_init.cpp`:
  * własny `DllMain` wołający `PhotoViewer_InitStatics()` w kolejności:
    `_AtlBaseModule` → `_AtlComModule` + `DAT_1800ad790` → `_AtlWinModule` → `_Module` (z vftable
    `Lock`/`Unlock` synchronizowanym atomowo z `DAT_1800ae2ec`) → sekcje krytyczne → 14 formatów
    schowka `DragDropPrivate` → cache `GdipUtilPrivate` (z buforami o pełnym rozmiarze) → `ATL_DllMain`,
  * pełna zrekonstruowana tablica `_ATL_OBJMAP_ENTRY30` (`PTR_CLSID_PhotoViewerDropTarget_1800ac050`,
    8 klas COM z oryginalnego PE @ `0x1800ac050` + terminator),
  * zrekonstruowana vftable `CComObjectCached<CComClassFactory>` + tabela `IID_IClassFactory` (`DAT_18008b248`),
  * realne `BasePrivate__New`/`Delete` (`calloc`/`free`) i poprawione wskaźniki `atexit`/`FontCacheEntry`,
  * odkomentowane wywołania `QueryInterface` / `AddRef` w `CComCreator` / `CComObjectCached` i zamiana
    hardkodowanego `0x1800ad790` w `ATL__AtlComModuleGetClassObject` na `&_AtlComModule.field_0x20`.

### Weryfikacja (`python port/x64/tools/x64_smoke_pv.py`)

* **`build_photoViewer/PhotoViewer64.dll` — 3 380 019 B**, **743/743 obiektów, 0 błędów**, eksporty **6/6**.
* `LoadLibrary` OK (cały `DllMain` + 25 inicjalizatorów + `ATL_DllMain` bez błędu).
* `DllCanUnloadNow` (start) = `S_OK` (`0`).
* `DllGetClassObject(Unknown)` = `CLASS_E_CLASSNOTAVAILABLE` (`0x80040111`).
* **`DllGetClassObject(IID_IClassFactory)` = `S_OK` dla WSZYSTKICH 8 klas COM**:
  `CLSID_PhotoViewerDropTarget`, `CLSID_PhotoViewerLocalServer`, `CLSID_TweakerEasel`,
  `CLSID_SlideshowEasel`, `CLSID_SlideshowUserInterface`, `CLSID_PhotoVerbs`,
  `CLSID_VideoVerbs`, `CLSID_AutoplayForViewer` — pełny cykl `LockServer(1)` / `LockServer(0)` /
  `Release()` przełącza `DllCanUnloadNow` `1 → 0`, a `FreeLibrary` (`DLL_PROCESS_DETACH`) zwalnia
  zcache'owane fabryki i kończy czysto.

### Następne kroki

* Testy `IClassFactory::CreateInstance` na klasach COM PhotoViewera (podpięcie vftable klas COM
  i import lib `PhotoBase64.dll`).
* Przeniesienie poprawek `compat.h` (`GhidraExtAny`/`code`) na pozostałe moduły x64 oraz
  bootstrap ostatniego modułu x64: **`ImagingEngine`** (z `decompiled/x64/ImagingEngine`).

## 2026-12-02 (cd.) — PhotoViewer x64: 198 realnych vftable, 32 mapy interfejsów, 8/8 COM `CreateInstance` + 21 `QueryInterface`

### Automatyczna rekonstrukcja vftable i `_ATL_INTMAP_ENTRY` z `.rdata` oryginału

* `port/x64/tools/x64_qualify_vftables.py` — przywrócił pełne, kwalifikowane nazwą klasy
  symbole vftable w 63 plikach (**315 kwalifikacji → 139 unikalnych vftable**, usuwając
  kolizje typu `CPhotoVerbs` vs `CVideoVerbs` na `_vftable__for__IContextMenu__`) oraz
  naprawił **191 thunków `adjustor`** (`AddRef`/`Release`/`QueryInterface` w `ATL__CComObject_*`).
* `port/x64/tools/x64_gen_rdata.py` (zintegrowany z `x64_build.py`) — automatycznie mapuje
  `// Address:` → zmanglowane symbole C++ w `.o` i generuje `rdata_gen.S` wprost z `.rdata`
  oryginalnego `PhotoViewer.dll`:
  * **198 realnych vftable** (**1 059 realnych slotów funkcji**, 247 stubów `_purecall`/zewn.),
  * **32 realne tablice `_ATL_INTMAP_ENTRY`** (16-bajtowe GUID-y, offsety interfejsów oraz
    struktury `_ATL_CHAINDATA` / `_ATL_CREATORDATA`, w tym `ModeControlCommon::_GetEntries`),
  * zaślepki danych spadły z 700 → **556**.

### Naprawy warstwy COM / stringów ATL

* `compat.h`: `GhidraAtlModule::operator T*()` zwraca `(T *)(uintptr_t)pad_0x0` (`&_Module`),
  dzięki czemu działają oba wzorce Ghidry (`_pAtlModule->pad_0x0` i `pCVar1 = _pAtlModule; pCVar1->pad_0x0`).
* `_runtime_init.cpp`:
  * realny `ModuleLockHelper__ModuleLockHelper` (bilans blokad przy `Release()`),
  * pełny ATL `IAtlStringMgr` dla `Base__String__GetBaseStringManager()` (`Allocate`, `Free`,
    `Reallocate`, `GetNilString`, `Clone` na 24-bajtowym `CStringData`), uruchamiający
    `Base::ResourceString` / `CStringW` / `OpenWithHelper` (m.in. w `TweakerModeControl`).
* Naprawione zgubione argumenty `this` w wywołaniach wirtualnych Ghidry:
  * `ATL__CComObject_{ShellEaselLocalServer,PhotoDocument,ShellListManager}::QueryInterface` (`AddRef(self)`),
  * `ATL__CComObject_CPhotoVerbs` i `ShellEaselLocalServer` (`Release` obiektów podrzędnych),
  * `ATL__CSimpleStringT__Fork` (`Clone(pMgr)`) oraz `Base__ResourceStringFormat__dtor` (`Free(pMgr, pData)`).

### Weryfikacja (`python port/x64/tools/x64_smoke_pv.py`)

* **`build_photoViewer/PhotoViewer64.dll` — 3 441 106 B**, 743/743 obiektów, 0 błędów, 6/6 eksportów.
* **8/8 klas COM przechodzi pełny cykl `CreateInstance(IUnknown)` → `QueryInterface` (21 interfejsów
  z dokładnymi deltami wskaźników + thunki `adjustor` + delegacja `_Chain`) → `Release` →
  `DllCanUnloadNow == 0` → `FreeLibrary`:**
  * `CAutoplay` (`IDropTarget`),
  * `CPhotoVerbs` (`IContextMenu`, `IShellExtInit` `+0x8`, `IDropTarget` `+0x10`, `IObjectWithSite` `+0x18`, `IExplorerCommandState` `+0x20`),
  * `CVideoVerbs` (4 interfejsy `+0x0..+0x18`),
  * `ShellEaselDropTarget` (3 interfejsy `+0x0..+0x10`),
  * `ShellEaselLocalServer` (3 interfejsy + wewnętrzny `ShellEaselDropTarget` poprawnie zwalniany w dtor),
  * `TweakerModeControl` (`ITweakerEasel` + `_Chain` → `IModeControlCommon` `+0x8`, konstrukcja `OpenWithHelper`/`SupportedFileTypes`/`ResourceString`),
  * `SlideshowModeControl` (`ISlideshowEasel` + `_Chain` → `IModeControlCommon` `+0x18`),
  * `SlideshowUserInterface` (`ISlideshowUI`).

### Następne kroki

* Ścieżka uruchomieniowa `ImageView_FullscreenW` / `ImageView_COMServerW` (oraz wpięcie zasobów
  `.rsrc` z oryginału i import lib `PhotoBase64.dll`).
* Bootstrap ostatniego modułu x64: **`ImagingEngine`** (`decompiled/x64/ImagingEngine`) z nowymi
  narzędziami (`x64_build.py`, `x64_gen_rdata.py`, `x64_qualify_vftables.py`, poprawiony `compat.h`).

## 2026-12-02 — PhotoViewer x64: pełny start UI `ImageView_FullscreenW` (widoczne okno + pętla komunikatów!)

* **Wielki kamień milowy**: `ImageView_FullscreenW(NULL, NULL, test_4x4.bmp, 1)` uruchamia pełny
  stos COM/Shell/WIC/ATL/WTL/GDI+ i wyświetla widoczne okno **`Photo_Lightweight_Viewer`**
  (`vis=1`, pełny rozmiar z `MainWndPos` `2111×1064`) ze wszystkimi panelami potomnymi i polskimi
  zasobami z `.rsrc`:
  * `Photos_CommandBar` (`2095×40`, załadowane polskie menu `0x36c2`, ikony PNG `0x36e5..0x36e7`),
  * `PagePane` + `Photos_StaticTextEx` (`"Strona ... z ..."`),
  * `Photos_NavigationPane` (`"Okienko nawigacji"`),
  * `Photos_NavigationBar` (`"Pasek nawigacyjny"`),
  * 8× `Photos_ButtonEx` + 9× `tooltips_class32`,
  * wchodzi w główną pętlę komunikatów `LightweightFrameWindow::ProcessCommands` i reaguje na `WM_CLOSE`.
* **Narzędzia i redukcja stubów**:
  * `port/x64/tools/x64_qualify_calls.py`: zakwalifikował **288 jednoznacznych wywołań metod**
    w 76 plikach (`CAtlArray`, `CAtlMap`, `OnCreate`/`OnPaint`/`OnSize`/`_ProcessWindowMessage`),
    ucinając stuby funkcji ze 168 → **82**!
  * `port/x64/tools/x64_qualify_vftables.py`: wsparcie dla wieloliniowych `&\n_vftable__...` →
    **+115 kwalifikacji w 29 plikach** (`rdata_gen`: **242 vftable / 1 319 realnych slotów**).
* **Kluczowe naprawy fundamentów (`compat.h` & runtime)**:
  * `compat.h`: wprowadzony prawdziwy 128-bitowy `GhidraU128` (`unsigned __int128`) dla
    `ZEXT816`/`ZEXT416`/`SUB168` z obsługą mnożenia tablic `unsigned char (&)[16]` oraz
    zerowanie górnych bajtów w `GhidraFieldRef::operator=` — wyeliminowało to główną przyczynę
    losowych korupcji sterty `0xc0000374` w 29 miejscach (m.in. `CAtlMap::InitHashTable`/`Rehash`,
    `CComEnumImpl`, `CComTypeInfoHolder`, `CExpansionVector`).
  * Naprawione 56 wywołań `Gdip*(x.pad_0x0)` (rozpad tablicy `uchar[8]` przekazywał adres ze stosu
    do `GdipDeleteGraphics`/`Path`/`Pen`/`FontFamily`/`Matrix`!), bezargumentowe `GdipAlloc()`/`GdipFree()`
    (`Gdiplus__Image`, `SolidBrush`, `BufferedPainterHelper<ButtonEx>`), brakujące argumenty w
    `CommandBar::PaintBackground` (`GdipCreateLineBrushFromRectI`, `GdipFillRectangleI`, `GdipAddPathLineI`),
    `GdipUtil__MeasureStringHelper` (5 bugów w tym niezainicjowane `in_stack_*`), `Gdiplus__Graphics`.
  * Naprawione wszystkie 8 funkcji variadic (`__builtin_va_start`/`va_end`), PEB (`gs:[0x60]`),
    12 struktur `_ATL_WNDCLASSINFOW` w `_runtime_init.cpp`, prawdziwy mostek Win32 `DeferWindowPos`,
    `SupportedFileTypes` (WIC `GetFileExtensions` + `cchActual+2` + `memset`), `WindowPositionHelper`
    (prawdziwy `tagRECT` + układ `monData`), `LightweightFrameWindow::ProcessCommands` + `ShellEasel::Uninitialize`.
* **Weryfikacja**:
  * `build_photoViewer/PhotoViewer64.dll` (**4 283 670 B**, **743/743 plików, 0 błędów**, `stubs: funcs=82 guids=108 data=463`).
  * `python port/x64/tools/x64_smoke_pv.py`: **ALL 8/8 COM CLASSES (21 INTERFACES) PASSED**.
  * `ImageView_FullscreenW` na `test_4x4.bmp`: widoczne okno `Photo_Lightweight_Viewer` w pętli komunikatów.

### Następne kroki

* Bootstrap ostatniego brakującego modułu x64: **`ImagingEngine`** (`decompiled/x64/ImagingEngine`,
  892 pliki / 5 536 funkcji / 3 eksporty) do `ImagingEngine64.dll`, żeby `PhotoViewer64.dll` mógł
  dekodować i renderować prawdziwe zdjęcia na naszym natywnym silniku.
* Dopracowanie ścieżki `TweakerDisplay` / `PhotoMediaHandlerCanvas` + domknięcie zamykania wątku
  COM `ShellListManager` (`NamespaceWalker`) przy `WM_CLOSE`.





---

## 2026-12-03 – Pełny natywny port x64 (1:1 z oryginałem) + samodzielne EXE i instalator Windows

### Poprawki w `PhotoViewer64.dll` (744/744 plików, 0 błędów)
* **Renderowanie UI 1:1** (`CommandBar`, `NavigationPane`, `NavigationBar`, `ButtonEx`, `SplitButtonEx`):
  * `GdipUtilPrivate__FillDib` – scalenie rozdzielonych na stosie struktur `BITMAP`, `Rect`, `BitmapData` (przywrócenie malowania kontrolek `BufferedPainterOnGlass`).
  * `UIBase__BufferedPainterHelper<ModularWindow::CommandBar>` – ciągła struktura `PAINTSTRUCT` i poprawny `this` dla `CommandBar`.
  * `ATL__CWindowImpl<UIControls::ButtonEx>` + `ModularWindow__CommandBar` – rejestracja klasy `pv_wci_btnex`, poprawne przekazanie `MenuOrID` i strzałek rozwijanych `GdipFillPolygonI` (`Plik ▾`, `Drukuj ▾`, `Poczta e-mail`, `Nagraj`, `Otwórz ▾`, `?`).
  * `ModularWindow__TaskModelState__GetCommandState` – odtworzenie brakującego ciała funkcji (usunięcie crasha `ud2`/`0xc000001d` przy `WM_CLOSE`).
  * `UIControls__ButtonEx__CreateButton`, `ButtonFactory__GetOrCreateButton`, `NavigationBar__ProcessWindowMessage` – poprawne ID kontrolek `0xa410..0xa41a` na pasku nawigacji oraz poprawne wywołania akcji powiększenia (`100.0f` i przekazanie `this`).
  * `WICOrientateFrame` (`_global.cpp`) – ciągły 24-bajtowy `PROPVARIANT` oraz poprawne `rotator->AddRef()`.

### Poprawki w `ImagingEngine64.dll` (893/893 plików, 0 błędów)
* **Renderowanie wielokafelkowe i wierność kolorów (0.00 diff vs oryginał Microsoftu)**:
  * `ImagingEngine__DisplayCallback.cpp` – poprawne obliczanie przesunięcia `viewOrigin - bufTopLeft` dla wszystkich kafelków.
  * `ImagingEngine__BlendEffectProcessing_*` (Normal/Difference/Overlay) – skwalifikowanie 165 wewnętrznych wywołań `ProcessBuffers0`/`BlendBuffer*` (usunięcie 38 pustych stubów powodujących czarne kafelki).
  * 98 thunków destruktorów `*_deleting_destructor__adjustor_*` w 89 plikach – skwalifikowanie celów i jawna korekta `this - offset`, dzięki czemu `SystemImageWriter`/`SystemImageReader` poprawnie zwalniają blokady `ImageBuffer`.
  * `ImagingEngine__WindowsCodecHelpers.cpp`, `PixelFormatInfo.cpp`, `SaveView.cpp` – odtworzenie 38-elementowej tablicy formatów WIC (`PTR_GUID_WICPixelFormat1bppIndexed_18018c970`), przywracającej natywną ścieżkę 8-bit `PixelARGB8` zamiast nieprawidłowej konwersji do liniowego scRGB `128bppRGBAFloat`.
  * `CMatrix3X3`, `ColorProfile`, `ColorManagementEffect`, `ColorConverter`, `compat.h`/`autoext.h` – typy `double` w `CMatrix3X3`, 4-bajtowy `GhidraFloat4` dla tablicy `DAT_18019c0e0`, poprawny `SampleCurve` (`float`), 76 naprawionych wywołań `_o_powf`, oraz bezpieczny fallback `CreateMultiProfileTransform`.
  * `TransformEffect` + `UIDisplayView__RenderView` + `Node__GetCrossRenderCache` – naprawa `logf(param_1)` / `logf(2.0f)`, skwalifikowanie `ImagingEngine__ScaleTransform__ScaleTransform` (uniknięcie promocji `float`->`double` w wariadycznej deklaracji) oraz ciągła struktura `CAtlArray<uint>` przy zmianie rozmiaru okna.

### Pakowanie: samodzielne `PhotoViewer.exe` i instalator `PhotoViewerSetup.exe`
* Dodano `port/x64/packaging/` (`PhotoViewer.cpp/.rc/.manifest`, `Installer.cpp/.rc/.manifest`) oraz skrypt `port/x64/tools/build_release.py`.
* Zbudowano w `port/x64/dist/`:
  * `WindowsPhotoViewer/PhotoViewer.exe` (371 KB, statyczny launcher z ikoną, manifestem PerMonitorV2 DPI, obsługą CLI, przeciągania plików i dialogiem „Otwórz obraz”).
  * `WindowsPhotoViewer-x64-portable.zip` (4,01 MB, kompletny pakiet przenośny).
  * `PhotoViewerSetup.exe` (4,53 MB, jednopilkowowy instalator GUI + cichy `/S` + `/UNINSTALL`, bez uprawnień administratora, ze skrótami Menu Start/Pulpit, rejestracją „Otwórz za pomocą” i wpisem w „Aplikacje i funkcje”).
* **Weryfikacja końcowa**:
  * Porównanie z oryginałem (`viewer-jpg.png`): **`mean abs diff: 0.00, max diff: 0`**.
  * Testy formatów PNG (`600×320`), JPG (`700×450`), BMP (`360×360`), GIF (`320×240`), skalowania okna w dół i z powrotem, oraz testów COM (`x64_smoke_pv.py`, `x64_smoke_ie.py`): **100% PASS**.
  * Test end-to-end w czystym `PATH` (bez MSYS2): wersja przenośna `PhotoViewer.exe`, GUI instalatora, instalacja `/S`, uruchomienie zainstalowanego `PhotoViewer.exe` oraz czysta deinstalacja `/UNINSTALL /S`: **100% PASS**.


### Poprawki stabilności na prawdziwym pulpicie GPU, przy dużych zdjęciach 4K i zamykaniu aplikacji
* **`ImagingEngine__Device.cpp` + `ImagingEngine__Engine.cpp` (crash startowy na fizycznym GPU `IE+0x2a923c`, `0xc0000005` / `0xc000041d`)**:
  * W `ImagingEngine__Device__IsFormatSupportedInHardware` rozdzielone zmienne stosowe `local_30`/`uStack_28` (16-bajtowy `D3DDISPLAYMODE` zapisywany przez `GetDisplayMode`) nadpisywały sąsiedni wskaźnik `local_38` (`IDirect3D9 *`) wartością `0`, powodując natychmiastowy crash na realnym GPU; brakowało też 3 argumentów stosowych dla `CheckDeviceFormat`. Scalono `displayMode` w ciągłą strukturę 16 B, uzupełniono wszystkie 7 argumentów oraz naprawiono `IsFormatConversionSupportedByDevice` (niezainicjalizowany `extraout_var` -> zwrot z `HRESULT`).
  * W `Device__Init` oraz `Engine__Engine` wymuszono natywną ścieżkę renderowania programowego `SoftwareD3DDevice9` (`self->field_0x28 = 1`), ponieważ wbudowany kompilator shaderów HLSL D3DX9 w `ImagingEngine` ma zaślepione funkcje (`CProgram__Initialize` itp.), a ścieżka `SoftwareD3DDevice9` jest zweryfikowana z dokładnością `0.00 diff` na każdym systemie niezależnie od sterownika GPU.
* **`ImagingEngine__ImageSkeleton.cpp` (crash `IE+0x1e1ab1` przy dużych zdjęciach 4K / wielopoziomowym mip-scalingu)**:
  * W `GenerateTileSection` odczyt `*(float **)((longlong)local_48.pad_0x0 + 0x10)` brał adres tablicy stosowej zamiast wyłuskać zapisany tam wskaźnik `MemoryMappedFilePointer *`, przekazując śmieci ze stosu do `InterpolateRectFromChild`. Zastąpiono jawnym wskaźnikiem `MemoryMappedFilePointer *pTile` i skwalifikowano wszystkie 3 wywołania `ImagingEngine__InterpolateRectFromChild__*`.
* **`WTL__CAppModule.cpp`, `GdipUtilPrivate.cpp`, `_global.cpp`, `_runtime_init.cpp` (crashe przy zamykaniu / `FreeLibrary`, `ntdll+0x1a12d`)**:
  * `WTL__CAppModule__TermSettingChangeNotify` / `AddMessageLoop` / `RemoveMessageLoop` używały niezainicjalizowanej sekcji krytycznej w `_Module` zamiast `DAT_1800ae2f8` zainicjalizowanej w konstruktorze `WTL__CAppModule`.
  * `GdipUtilPrivate___dynamic_atexit_destructor_for__g_FontCache__` przekazywał niekwalifikowany `FontCacheEntry__dtor_FontCacheEntry` zamiast `&GdipUtilPrivate__FontCacheEntry__dtor_FontCacheEntry`.
  * `_global.cpp` rejestrował `atexit(_dynamic_atexit_destructor_for__s_critSecNavBarMetricsDpi__)` bez operatora `&` na zmiennej `GhidraExtAny` (co przekazywało pierwsze 8 bajtów kodu maszynowego zamiast adresu funkcji — i to 3 razy!). Naprawiono na `(_PVFV)&_dynamic_atexit_destructor_for__s_critSecNavBarMetricsDpi__` z jednorazową strażą w `_runtime_init.cpp` usuwającą wszystkie 3 sekcje krytyczne dokładnie raz.
* **Weryfikacja końcowa po przebudowaniu `PhotoViewerSetup.exe`**:
  * Wszystkie 6 scenariuszy realnych w czystym `PATH` (zdjęcie 4K `4000×3000` JPG ze spacjami i polskimi znakami w folderze ze śmieciami `.txt/.pdf/.exe/.mp4` + nawigacja strzałkami + zmiana rozmiaru okna, JPG z EXIF Orientation=6, PNG 1080p RGBA, GIF, BMP, TIFF): **100% PASS, `rc=0`**.
  * Testy COM (`x64_smoke_pv.py`, `x64_smoke_ie.py`): **PASS**.
  * Zaktualizowana instalacja w `C:\Users\User\AppData\Local\Programs\WindowsPhotoViewer` przetestowana na żywo: okno otwiera się i zamyka czysto, **0 błędów w Podglądzie zdarzeń Windows (`Event ID 1000`)**.

### Poprawka wczytywania profili EXIF ColorSpace (`sRGB` / `AdobeRGB`) — prawdziwe zdjęcia z aparatów
* **`ImagingEngine__LargeMultiResImage.cpp`**: Ghidra wyemitowała 3 wywołania `builtin_wcsncpy` (które linkowały się do pustej zaślepki w `stubs.cpp`), przez co przy zdjęciach z tagiem EXIF `ColorSpace = 1 (sRGB)` (większość zdjęć z telefonów/aparatów) zamiast `"sRGB Color Space Profile.ICM"` powstawał ciąg `"sRGB<śmieci ze stosu>.ICM"` -> `OpenColorProfileW` zwracało `NULL` -> wyjątek `-0x79eafcf2` przerywał ładowanie (`"Trwa ładowanie..."` i zamknięcie programu). Zastąpiono jawnym `memcpy` dla `"sRGB Color Space Profile.ICM"` i `"AdobeRGB1998.icc"`, dodano `try/catch` wokół `ColorProfile::LoadColorProfile` (bezpieczny fallback dla uszkodzonych profili ICC), oraz dodano `try/catch` na granicy COM w `ImagingEngine__NodeToCom__GetBounds`.
* **`UIBase__Acc.cpp`**: naprawiono ostatnie pozostałe wywołanie `builtin_memcpy` -> `memcpy`.
* **Weryfikacja**: 17 realnych i skrajnych testów (m.in. zdjęcia z aparatu `5312×2988`, `2560×1600`, PNG, wbudowany i uszkodzony profil ICC, grayscale, CMYK, PNG 16-bit, paletowy, 1×1, `6000×4000`) + uruchomienie zainstalowanego `PhotoViewer.exe`: **100% PASS, pełny pasek nawigacji, 0 błędów w Event Logu**.

### Poprawki interakcji UI, hover/paint, Accessibility (`WM_GETOBJECT`) oraz pełnego trybu pokazu slajdów (Slideshow / Fullscreen)
* **`compat.h` (`photoViewer` i `imagingEngine`) — systemowy błąd `ghidra_u64(GhidraFieldRef) == 0`**:
  * `sizeof(GhidraFieldRef) == 16 > 8` powodowało, że w każdym `CONCAT44(GhidraSub(...), GhidraSub(...))` w obu bibliotekach `ghidra_u64` zawsze zwracało `0`. Przeniesiono definicję `GhidraFieldRef` przed `ghidra_u64`, dodano gałąź `if constexpr (std::is_same<T, GhidraFieldRef>::value)` i przekompilowano całość obu DLL (744 + 893 pliki, 0 błędów).
* **`UIControls__ButtonEx.cpp` (crash przy najechaniu / odmalowywaniu przycisków `PV+0x17389`)**:
  * Scalono rozbite obiekty stosowe `SetSmoothingModeAndRestore` i `Pen` w ciągłe struktury oraz naprawiono przekazywanie `PointF *` w `Gdiplus__LinearGradientBrush__LinearGradientBrush`.
* **5× `ATL::CWindowImplBaseT::GetWindowProc()` + 25× niekwalifikowane `&_vftable_`**:
  * Skwalifikowano wszystkie 5 metod `GetWindowProc()` w obu DLL (wcześniej zwracały `NULL` -> `rip=0x0` w `StartWindowProc`) oraz wszystkie 25 nagich przypisań `&_vftable_` w `photoViewer/src/` (`rdata_gen`: odzyskane +15 realnych vtables, +49 slotów).
* **TLS magic statics, `WM_GETOBJECT` / UIA Accessibility i rejestracje klas okien (`_runtime_init.cpp`, `UIBase__Acc.cpp`, `UIControls__ButtonEx.cpp`, `GdipUtilPrivate.cpp`, `SlideshowFrameWindow.cpp`, `SimpleSlideshowDisplay.cpp`, `ShellItemWatcher__NotificationWindow.cpp`, `WorkerGarbageCollector.cpp`, `TweakerModeControl.cpp`, `WTL__CFrameWindowImpl*`)**:
  * Zdefiniowano poprawny `ThreadLocalStoragePointer` (128 slotów z epoką `0x7fffffff`) w `PhotoViewer64.dll` (eliminacja losowych crashy w tle przy zapytaniach Windows UIA/Accessibility i w `GetWndClassInfo`).
  * Przepisano uszkodzone przez Ghidrę `UIBase__Acc__GetStandardDefaultAction` oraz `UIControls__ButtonEx__Accessible_GetDefaultAction` (wywołujące `GetNode((CAtlMap *)_tls_index, ...)`), a także `GdipUtilPrivate__GetCachedGdiplusPalette`.
  * Zastąpiono rozbity global `DAT_1800acea0` w `SlideshowFrameWindow__GetWndClassInfo` ciągłą strukturą `PvFrameWndClassInfo`, uzupełniono brakujące 4 argumenty w `WTL__CFrameWindowImpl<SlideshowFrameWindow>::CreateEx` i naprawiono 5 wywołań `AtlModuleRegisterWndClassInfoT(0,0,0,0,0)` (`pv_wci_ssbg`, `pv_wci_notify`, `pv_wci_wgc`, `pv_wci_ctxmenu`, `Gh_h725e7eae____l2__wc`).
* **Pełny łańcuch pokazu slajdów (`ShellEasel.cpp`, `SlideshowModeControl.cpp`, `SimpleSlideshowDisplay.cpp`, `CodecUtil.cpp`, `SlideshowFrameWindow.cpp`, `WTL__CMessageLoop.cpp`, `ModeControlCommon.cpp`)**:
  * Przywrócono brakujące argumenty przekazywane w `ShellEasel` (`DoCommand`, `GetClientData`, `IsCommandAvailable`, `NotifyCommandActivated`), w `ModeControlCommon::Terminate` (`RemoveListener`), `SlideshowModeControl::Terminate` (`SetCallback(..., nullptr)`), `WTL::CMessageLoop` (`OnIdle`, `PreTranslateMessage`, `Run`), `SlideshowFrameWindow` (`OnTimer`, `OnKeyDown`, `OnAppCommand`) oraz `SimpleSlideshowDisplay` (`Play`, `GetFirstNonVideo`, `LoadBitmapW`, `NavigateNext`, `NavigatePrevious`, `SetShuffle`, `AddListener`/`RemoveListener`, `ProcessWindowMessage`).
  * Naprawiono rozbity stosowy `WTL::CMessageLoop` w `SlideshowFrameWindow::Show` (ciągła struktura `PvMessageLoop` + `&_Module`) oraz `CodecUtil::CreateGdiplusBitmapFromWICBitmapSource` (brakujący 5. argument `Scan0` w `CopyPixels` + niezainicjalizowana tablica `local_70`).
* **Weryfikacja końcowa po przebudowaniu `PhotoViewerSetup.exe` i aktualizacji `C:\Users\User\AppData\Local\Programs\WindowsPhotoViewer`**:
  * Pełny stress test interaktywny na zainstalowanym `PhotoViewer.exe` w czystym `PATH` (3 pełne uruchomienia pod rząd: hover + odmalowanie + `WM_GETOBJECT` wszystkich 14 przycisków, ActualSize/Fit, popup ZoomSlider, Next/Prev, kółko myszy, 6× pełne wejście/nawigacja strzałkami/wyjście Esc ze Slideshow, 8 s bezczynności, czyste `WM_CLOSE` z `rc=0`) + `x64_smoke_pv.py` + `x64_smoke_ie.py`: **100% PASS, 0 błędów w Event Logu (`Event ID 1000`)**.


### Poprawki crasha przy ładowaniu miniatur z Shell thumbcache (`unknown+0x0`), wielostronicowych `.ico`, kopiowania tekstur D3D9 oraz skalowania zdjęć 4K
* **Główna przyczyna crasha użytkownika (`"Trwa ładowanie..."` → `0xc0000005` pod `RIP=0x0` / `unknown+0x0`) — `PhotoDocument.cpp` & `_runtime_init.cpp`**:
  * W `PhotoDocument__CreateImageLayerFromThumbnail` Ghidra rozbiła strukturę stosową `BITMAP` (32 B) na 4 osobne zmienne oraz macierz 4×4 (64 B) na rozbite pola, i zgubiła argumenty w `ISharedBitmap::GetSize` oraz `IImageEffect::LoadFromBuffer`. Na każdym zdjęciu mającym miniaturę w Windows Shell `thumbcache` `GetDIBits` zawodziło i wywoływało `swi(3)` (auto-stub zwracający `0` → skok na `RIP=0x0`). Odtworzono ciągłą strukturę `PvBitmap`, pełne wywołania `GetSize`/`LoadFromBuffer`, ciągłą macierz `float mat[16]`, bezpieczną obsługę błędów oraz bezpieczny `swi(int)` w `_runtime_init.cpp` (zwracający `&pv_swi_noop` zamiast `0`).
* **Obsługa błędów dekodera i wielostronicowych plików `.ico`/`.tif` — `PhotoDocument.cpp`, `CodecUtil.cpp`**:
  * Naprawiono podwójną dereferencję `IMultiPageEventSink` w `PhotoDocument__LoadFromStream` i `PhotoDocument__SetCurrentPage` (DEP crash `PV+0x1059b8`).
  * Naprawiono obsługę błędów strumienia/dekodera w `LoadFromStream` / `LoadFromStreamRetryIfBusy` / `LoadAddRef` oraz dodano sprawdzenia `NULL` w `CodecUtil__IsRawImage` / `IsRotatableRawImage` (eliminacja crasha przy precache'owaniu folderów z plikami nieobsługiwanymi).
* **Kopiowanie tekstur D3D9 — `ImagingEngine__Texture.cpp`**:
  * Zastąpiono uszkodzone wywołanie `D3DXLoadSurfaceFromSurface` (przekazujące śmieci jako palety i wywołujące rozbity stosowo kod D3DX → wyjątek `0x20474343` przy nawigacji po `.ico`) bezpośrednią implementacją w `ImagingEngine__Texture__DirectCopyFromUsingD3DX` (`LockRect`/`ConvertPixelRun`/`UnlockRect`, `StretchRect`, `UpdateSurface`, `CreateOffscreenPlainSurface` + `GetRenderTargetData`).
* **Skalowanie zdjęć 4K/wysokiej rozdzielczości (usunięcie czarnego marginesu wokół miniatury `1/4`) — `PhotoMediaHandlerCanvas.cpp`, `ImagingEngine__TransformEffectToCom.cpp`, `ImagingEngine__IterationFlags.cpp`, `ImagingEngine__TransformEffect.cpp`, `ImagingEngine__RedEyeFixEffect*.cpp`, `ImagingEngine__ShaderCom.cpp`, `ImagingEngine__Color*.cpp`**:
  * Naprawiono rozbitą macierz i brakujący 2. argument w `PhotoMediaHandlerCanvas__UpdateOverlayTransform`, arytmetykę wskaźnika `Matrix *` w `TransformEffectToCom::SetTransform` / `RedEyeFixEffect*` / `ShaderCom`, literały float w `_o_powf`, oraz błędny zapis `rectSourceSize` jako `LONG` w `TransformEffect::HardwareSoftwareRender`.
  * Naprawiono `ImagingEngine__IterationFlags__ClearFlags` (zgubione `param_1` w wywołaniu `INodeArray::NodeCount` blokowało czyszczenie flag odwiedzin w `Node::BuildGraph`, przez co `TransformEffect` zawsze miał `caps=0xff` i przepuszczał niepotęgowe skale wprost do `ImageEffect`!) oraz `GetThreadMask` (`s_aIteratorId2ThreadIndexMap` było wyzerowane).
  * Przepisano wszystkie 16 wariantów `ImagingEngine__TransformEffect__TransformPixels0` (wcześniej crashowały przez zgubiony 3. argument `TransformCoordUndivided`, rozbity stosowy `Transform` i zero-argumentowe `_o_floor()`) na czysty resampler Nearest / Bilinear / Bicubic (Catmull-Rom).
* **Malowanie paska wielostronicowego (`PagePane` / `"Strona 1 z N"`) — `UIBase__BufferedPainterHelper_PagePane_.cpp`, `UIBase__BufferedPainterHelper_UIControls__StaticTextEx_.cpp`, `UIControls__StaticTextEx.cpp`, `UIControls__StaticTextExTransparentBack_PaneStaticText_.cpp`, `_runtime_init.cpp`**:
  * Naprawiono rozbity `PAINTSTRUCT`/`BufferedPainter` w `OnPaint` (eliminacja crasha w `GdiPlus.dll+0x303b0`), błędny `tagRECT*` w `OnPrintClient`, brakujące argumenty w `StaticTextEx::PaintClient` → `PaintBackground(self, param_1, param_2)`, kwalifikację `TransparentBackControlBase::PaintBackground` oraz dodano `PagePane__PaintClient` (czysty tekst `"Strona 1 z N"` na tle `#EEF3FA` bez czarnego prostokąta).
* **Weryfikacja końcowa**:
  * Przebudowano `PhotoViewer64.dll` (744/744, 0 błędów), `ImagingEngine64.dll` (893/893, 0 błędów), `PhotoViewer.exe`, `WindowsPhotoViewer-x64-portable.zip` oraz `PhotoViewerSetup.exe`, i przeinstalowano do `C:\Users\User\AppData\Local\Programs\WindowsPhotoViewer` (`Setup rc=0`).
  * `verify_ui.py` na zainstalowanym `PhotoViewer.exe` (PNG z `thumbcache` + 5× `RIGHT`, 4K `4000×2964` JPG `Bingo wersja 3.jpg` + 3× `RIGHT` w tym `5312×2988`, wielostronicowe `dwqafaw.ico` + 2× `RIGHT`): **`ALL_OK`, `rc=0`**, weryfikacja wizualna zrzutów ekranu bez czarnych obramowań i artefaktów.
  * Testy COM (`x64_smoke_pv.py` 8/8 klas / 21 interfejsów, `x64_smoke_ie.py`): **PASS (`rc=0`)**, **0 błędów w Event Logu (`Event ID 1000`)**.


### Poprawki WebP (`0x1f73`), górnego paska menu, menu kontekstowego, trybu pełnoekranowego (Slideshow), lupy/powiększania oraz obracania
* **Błąd ładowania `0x1f73` (statyczny i animowany WebP oraz WebP zapisany z rozszerzeniem `.jpg`) — `CodecUtil.cpp`, `PhotoDocument.cpp`, `PhotoDocumentLoadWorker.cpp`, `x64_build.py`**:
  * Podlinkowano statycznie `-l:libwebpdemux.a` i `-l:libwebpdecoder.a` (zero dodatkowych DLL w runtime).
  * Dodano dekoder `pv_TryCreateWebPDecoderFromStream` obsługujący statyczny WebP (`WebPDecodeBGRA`) i animowany WebP (`WebPAnimDecoder` — pierwsza klatka), z kompozycją kanału alfa na tle `#EEF3FA` i kodowaniem jako 32-bitowy BMP top-down (`BITMAPINFOHEADER`, `BI_RGB`) dla WIC; podpięto we wszystkich 3 punktach tworzenia dekodera (`PhotoDocument__LoadFromStream`, `PhotoDocumentLoadWorker__EnsureDecoder`, `CodecUtil__GetFirstFrame`).
* **Górny pasek menu (`Plik`, `Drukuj`, `Nagraj`, `Otwórz`) i menu kontekstowe PPM — `ATL__CComObject_ModularWindow__CommandBar_.cpp`, `ModularWindow__CommandBar.cpp`, `UIControls__SplitButtonEx.cpp`, `OpenWithHelper.cpp`, `UIBase__Icon.cpp`, `ModularWindowPrivate__MenuBitmapsHelper.cpp`, `TweakerModeControl.cpp`, `ModularWindow__FrameImpl_LightweightFrameWindow...cpp`, `_runtime_init.cpp`**:
  * Naprawiono nadpisywanie `field_0xb0` w `CComObject<CommandBar>` pustą vtable zamiast realnej `ModularWindow_CommandBar___vftable__for__UIControls__ISplitButtonCallBack__`, przeniesiono helpery nad komentarz `// Address:` (aby `rdata_gen.py` wpinał `DropDownMenu` do vtable), naprawiono `SendDropDownNotification` (przekazywanie `(pDropTarget, &info)`), `s_pCommandBar`, `GetDeviceCaps` (`*(HDC*)`), brakujący 4. argument `&fetched` w `IEnumAssocHandlers::Next` (crash w `Otwórz`) oraz rozbite struktury `MENUITEMINFOW`/`OPENASINFO`.
  * Zrekonstruowano brakującą tablicę `ModularWindow::BaseChildImpl::_GetEntries()::_entries` (`Gh_hc0c0b428____l2___entries` w `_runtime_init.cpp` dla `IModularWindowBaseChild` + `IModularWindowHwnd`), zakwalifikowano `TweakerModeControl__InitializeContextMenu`/`ShowContextMenu`, przepisano `ShowContextMenu` bez uszkodzonego Warbird DRM i zamieniono 1-bajtowe placeholdery `ResourceString` na 8-bajtowe zmienne wskaźnikowe (eliminacja AV w `dtor_ResourceStringFormat`).
* **Tryb pełnoekranowy / pokaz slajdów (`F11` / środkowy przycisk — czarny ekran) — `SlideshowFrameWindow.cpp`, `SimpleSlideshowDisplay.cpp`, `GdipUtil__BufferedPainter.cpp`, `SlideshowModeControl.cpp`**:
  * Naprawiono no-op na pustej strukturze `pCVar1[0x10]` w `OnPaint`/`OnPrintClient` (`*((unsigned char *)pCVar1 + 0x10) = 1`, dzięki czemu `PaintContextHWnd::GetHDc` przestało zwracać `E_FAIL`), usunięto błędne usuwanie obcego HDC w `OnPrintClient`, naprawiono `PaintBitmap` (bezpośrednie `GdipDrawImageRectRectI` z arytmetyką 64-bit proporcji i obsługą `GetClipBox`), `CreateEventWindow` i `InvalidateRect`.
* **Lupa (`Photos_PopupSlider`), kółko myszy i powiększanie — `UIControls__PopupSlider.cpp`, `UIControlsPrivate__PopupSliderTrackBar.cpp`, `NavigationBar.cpp`, `PhotoMediaHandlerCanvas.cpp`, `_global.cpp`**:
  * Naprawiono `GetDeviceCaps(*(HDC *)...)` w `PopupSlider::OnCreate` i `GetDpiOffset` (suwak miał rozmiar `0×0`, teraz `24×96`), wykładniki `powf` (`3.0f` / `1.0f/3.0f`), zapis/odczyt flagi w `OnForwardScroll` (nadpisywał wskaźnik `&self->field_0xb0`), oraz 1-bajtowy placeholder `tagNMHDR` w `SendCloseRequestToParent` (rozbijał stos przy zamykaniu suwaka).
  * Dodano typowane wywołania `SetZoomScaleAtPoint`/`GetZoomInZoomScale`/`GetZoomOutZoomScale` w `PhotoMediaHandlerCanvas.cpp` i `NavigationBar::OnVScroll` (wcześniej variadic stuby `autoext.h` promowały `float` → `double`, psując skalę), oraz naprawiono 4 bit-casty `(float)GhidraSub(...)` → `(float)(int)GhidraSub(...)` dla wysokości obrazu (wcześniej zerowały wysokość przy powiększeniu).
* **Obracanie obrazów (CW / CCW) — `PhotoDocumentFrame.cpp`, `CodecUtil.cpp`**:
  * Naprawiono `RecalculateRotation` i `SaveImageWithRotation` (poprawny obrót o 90° w prawo/lewo i przywrócenie oryginału).
* **Weryfikacja końcowa po przebudowaniu i cichej instalacji `PhotoViewerSetup.exe` (`INSTALL_RC=0`)**:
  * `PhotoViewer64.dll` (`4 668 445 B`, 744/744, 0 błędów), `ImagingEngine64.dll` (`6 477 600 B`, 893/893, 0 błędów), `PhotoViewer.exe` (`371 712 B`), `PhotoViewerSetup.exe` (`4 695 040 B`).
  * `verify_all5.py` (`VERIFY_ALL5_RC=0`): statyczny WebP (`center_colors=73868`), animowany WebP jako `.jpg` (`center_colors=26895`), górne menu `Plik`/`Drukuj`/`Otwórz` (`menus=1`, czyste zamykanie), menu kontekstowe PPM (`menus=1`, pełne polskie opcje zweryfikowane na zrzucie), Slideshow (`2560×1440`, `unique_colors=100000`, czyste wyjście `Esc`), lupa + powiększanie (`trackbar 24×96`, `diff=0.928`), obrót CW (`diff=0.987`) i CCW (`diff=0.000`), `rc=0`.
  * Testy COM (`x64_smoke_pv.py` 8/8 klas / 21 interfejsów, `x64_smoke_ie.py`): **PASS (`rc=0`)**, **0 błędów w Event Logu (`Event ID 1000`)**.

* **Poprawka znikających przycisków górnego paska (`CommandBar`) i crasha okna `Właściwości` (`0x1ea67`)**:
  * **`ModularWindow__CommandBar.cpp` (`CreateControls`)**: naprawiono przekazanie wskaźnika ze sterty (`(int)puVar4`) jako paddingu lewego/prawego przycisku chevrona (`SetImageLeftPadding`/`SetImageRightPadding(..., 0)`, `ModifyStyle(..., 0)`, `ChangeImageMirroring(..., 0)` — zgodnie z oryginalnym binarium `0x18002ac18`/`0x180032e88`/`0x180032e20`). Wcześniej przy ~50% uruchomień (gdy młodsze 32 bity adresu sterty były dodatnie) chevron miał padding ~700 mln px, co powodowało ukrycie wszystkich 5 przycisków (`Plik`, `Drukuj`, `Poczta e-mail`, `Nagraj`, `Otwórz`).
  * **`ModularWindow.cpp` (`DisplayPropertiesForSelection`)**: zastąpiono rozbite przez Ghidrę zmienne stosowe ciągłymi strukturami `FORMATETC` (`PvFormatEtc`) i `CMINVOKECOMMANDINFO` (`PvCmInvokeCommandInfo`), dodano sprawdzenie `local_a8 != nullptr` oraz poprawne łączenie PIDL rodzica i dziecka z `CIDA` przed `SHBindToParent` (eliminacja AV `0xC0000005` pod `PhotoViewer64.dll+0x1ea67`).
  * **Weryfikacja po przebudowaniu i ponownej instalacji `PhotoViewerSetup.exe` (`INSTALL_RC=0`)**: 8/8 kolejnych uruchomień z 100% widocznością 5 przycisków górnego paska, okno `"Właściwości: ..."` otwiera się i zamyka czysto (`rc=0`), `verify_all5.py` `ALL_5_TESTS_DONE` (`rc=0`), `x64_smoke_pv.py` PASS, **0 błędów w Event Logu**.


## 2026-12-04 — Naprawa crashy „Dopasuj do okna” i „Ustaw jako tło pulpitu” + bezpieczne optymalizacje hot-path

* **Losowy crash przy „Dopasuj do okna” / „Rzeczywisty rozmiar” (`0xC0000005` w `ImagingEngine64.dll+0x330837`)**:
  * **Przyczyna**: w `PhotoMediaHandlerCanvas.cpp` oba wywołania `IDisplayView::GetOffsetAndZoom` (`+0x78`) w `ConstrainCurrentViewIfNeeded` i `TrackKeyboardPan` pomijały 3. argument `(float *)0x0`. Pod `-O0` w `%r8` zostawał adres funkcji z sekcji `.text`, przez co `UIDisplayViewToCom::GetOffsetAndZoom` robił zapis `movss %xmm0, (%r8)` w pamięć tylko do odczytu. Crash był pozornie losowy, bo `ConstrainCurrentViewIfNeeded` uruchamia się tylko gdy `m_isBestFitZoom == false` (w trakcie asynchronicznego `OnDocumentNotify(5)`, zmiany rozmiaru `WM_SIZE` lub nawigacji klawiaturą).
  * **Poprawki**: uzupełniono 3. argument `(float *)0x0` w `PhotoMediaHandlerCanvas.cpp` (oraz brakujące argumenty w `TryChangeImage`, `TweakerModeControl.cpp`, `NavigationPane.cpp`), scalono rozbite 16-bajtowe `RenderFormatPreferences` w `UpdateViewRenderingState` (`PhotoMediaHandlerCanvas.cpp`), `UIDisplayView::SetRenderFormatPreferences` (`ImagingEngine__UIDisplayView.cpp`) i `WindowsCodecHelpers::Save` (`ImagingEngine__WindowsCodecHelpers.cpp`), naprawiono `UIDisplayViewToCom::HitTest`/`HitTestUI` oraz dodano granice `try/catch (long)` w `UIDisplayViewToCom` (`Paint`, `SetOffsetAndZoom`, `HitTestUI`, `GetUIGraph`, `SetUIGraph`, `SetColorManagementEnabled`, `UpdateColorManagement`) i `SaveViewToCom::Save`.
* **Crash i niedziałające „Ustaw jako tło pulpitu” (`MENU 3023` / `0xA22B`)**:
  * **PhotoViewer64 (`CodecUtilPrivate.cpp`, `CodecUtil.cpp`, `Base__TempFile.cpp`, `_global.cpp`)**: naprawiono rozbite struktury stosowe `tagRECT`, `float[16]`, `TempFile`, `PROPBAG2` (z `static_assert` rozmiaru/offsetu) i `WALLPAPEROPT`, brakujące argumenty w `SetInterpolationMode`/`SetTransform`/`SetMode`/`SetCropRect`/`SetResolution(96.0, 96.0)`/`GetTempPathW`/`GetPODAppFolder`, wywołanie `Base__TempFile__OpenImpl`, kolejność zwalniania obiektów COM przed `DeleteFileW`, osłony po no-op `Base__Throw`, oraz dodano fallback `SystemParametersInfoW(SPI_SETDESKWALLPAPER, ...)` po `IActiveDesktop`.
  * **ImagingEngine64 (`ImagingEngine__SaveView.cpp`, `ImagingEngine__CropEffect.cpp`, `ImagingEngine__Node.cpp`, `ImagingEngine__BufferView*.cpp`, `ImagingEngine__WindowsCodecHelpers__ConvertBufferBitsToFormattedBits.cpp`, `ImagingEngine__RectT_ImagingEngine__IntegerTypes_.cpp`, `_runtime_init.cpp`)**: naprawiono konkretną vftable w `SaveView::Create`, ciągłe `float[16]`/`_GUID`/`wicRect`, brakujące argumenty `SetEffectGraph`/`SetRenderFormatPreferences`/`SetSoftwareRenderOnly`/`WritePixels`/`CreateBitmapFromMemory`/`IWICFormatConverter::Initialize`/`CopyPixels`, `CropEffect::CopyParameters`/`HardwareRender`/`SoftwareRender`/`ModifyContext`, 40-bajtowy bufor `NodeArray` w `Node::GetBounds`, bezpieczny `swi(int)`, jawne `dx/dy` zamiast zgubionego 3. argumentu `PointT::operator-`, oraz bezpieczną obsługę `RectT::Intersect` (`Get4RectComplement`, `DrawUIElement`, `UIEffect`).
* **Bezpieczne optymalizacje hot-path + audyt przez 2 niezależnych subagentów**:
  * Wydzielono czyste, ręcznie napisane ścieżki krytyczne kompilowane z `-O2 -fno-strict-aliasing -fno-delete-null-pointer-checks -fwrapv` (reszta zdekompilowanych plików zostaje bezpiecznie na `-O0`): `ie_hot_transform.cpp` (resampler Nearest/Bilinear/Bicubic z szybką ścieżką interior 8-bit, NaN-safe clamp i poprawną normalizacją krawędzi alfa), `ie_hot_pixels.cpp` (`ConvertPixelRun*`), `ie_hot_interp.cpp` (`InterpolateRectFromChild*` w kolejności row-major z szybką ścieżką 2×2), oraz `pv_hot_webp.cpp` (dekodowanie WebP zero-copy bez `std::vector`).
  * `ImagingEngine__Device.cpp`: szybka ścieżka `SetDIBitsToDevice` (bez zbędnej alokacji `HBITMAP` + `BitBlt` dla 32bpp).
  * `ImagingEngine__Texture.cpp`: pojedynczy `memcpy` dla ciągłych powierzchni w `DirectCopyFromUsingD3DX`.
  * `ImagingEngine__CachedBitmapSource.cpp`: usunięto wyciek 4 MB bufora paska na obraz (`BasePrivate__Delete(field_0x18)`).
  * `x64_build.py` i `build_release.py`: pełne statyczne linkowanie `libgcc`, `libstdc++` i `libwinpthread` (`--whole-archive`), automatyczna weryfikacja `objdump -p` (0 zewnętrznych DLL runtime) i `strip --strip-unneeded` na kopiach `dist/`.
* **Weryfikacja końcowa**:
  * `PhotoViewer64.dll` (`2 697 725 B` dist, 0 błędów), `ImagingEngine64.dll` (`4 638 875 B` dist, 0 błędów), `WindowsPhotoViewer-x64-portable.zip` (`2 621 442 B` — tylko 3 pliki, 0 DLL MinGW), `PhotoViewerSetup.exe` (`3 144 192 B`, spadek z `4,7 MB`).
  * Zaktualizowano instalację w `C:\Users\User\AppData\Local\Programs\WindowsPhotoViewer` (`INSTALL_RC=0`).
  * Testy COM (`x64_smoke_pv.py` 8/8 klas / 21 interfejsów, `x64_smoke_ie.py`): **PASS**.
  * Testy E2E w czystym `PATH` (zarówno `dist/`, jak i zainstalowana wersja): `4K-JPG` (12× szybkie przełączanie Dopasuj/Rzeczywisty rozmiar + 4× resize w 100% + przesuwanie klawiaturą + weryfikacja orientacji `SetDIBitsToDevice` + tapeta `2560×1440` w `553 ms`), `PORTRAIT-PNG-ALPHA` (tapeta `960×1440`), `WEBP-ALPHA` (zero-copy WebP + orientacja + tapeta `2560×1440`), oryginalna tapeta użytkownika przywrócona — **ALL PASSED (`rc=0`), 0 błędów w Event Logu (`Event ID 1000`)**.
