# Windows Photo Viewer – pełna dekompilacja

Źródło: kopie plików w `../Windows Photo Viewer (program files)` (x64) i `../Windows Photo Viewer (Program Files (x86))` (x86).
Pliki w `C:\Program Files\Windows Photo Viewer` były tylko czytane do porównania – nic w Windowsie nie zostało zmienione.

> To są binarki z Windows 11 24H2 (10.0.26100.x), a nie oryginał z Windows 7 (6.1.7600). Windows 10/11 nadal mają ten kod na dysku; większość logiki jest ta sama co w Windows 7.

## Wynik

Zdekompilowane **wszystkie 28 455 funkcji** z 10 modułów – **0 błędów dekompilacji**, **1 339 241 linii** pseudokodu C/C++. Dodatkowo **228 bloków kodu spoza funkcji** (6 862 B, 2 699 instrukcji) – sprzątanie wyjątków i filtry SEH osiągalne tylko z tabel zakresów – jest zdekompilowanych w `x86/<moduł>/eh_fragments.cpp` (ImagingEngine 220, PhotoBase 6, ImagingDevices 2).

Kontrola pokrycia x64 (ponownie zweryfikowana na `_tools/projects_final/x64`): **681 312 instrukcji**, poza funkcjami tylko **34** (padding `INT3`/`NOP` i thunki importu) – cały realny kod jest w funkcjach. Dodatkowo wszystkie **9 515 wpisów `.pdata`** (RUNTIME_FUNCTION) z 5 modułów x64 wskazuje na funkcje obecne w wyniku; 74 z nich w PhotoViewer to funclety EH leżące w ciałach funkcji nadrzędnych (nie osobne funkcje). Szczegóły: `x64/COVERAGE.txt` i `x64/README.md`.

Dla x86 w sekcjach wykonywalnych jest **804 033 instrukcji**, a poza funkcjami **3 747**. Z tej liczby **2 699 instrukcji (228 bloków, 6 862 B)** to prawdziwy kod – sprzątanie wyjątków (`FPUStateSaver::~FPUStateSaver`, przywracanie `ExceptionList`, `LeaveCriticalSection`) i filtry SEH – osiągalny wyłącznie przez tabele zakresów, a nie przez wywołania; został on zdekompilowany w `eh_fragments.cpp`. Po jego wyodrębnieniu poza funkcjami zostaje **1 029 instrukcji**: pojedyncze bajty danych odczytane jako instrukcje (`00 00` → `ADD [EAX],AL`, `INT3`, `RETF`), thunki `JMP [IAT]` i resztki tabel. Rozbicie i pełne listy: `x86/COVERAGE.txt` i `x86/coverage/`.

| Moduł | x64 funkcje / linie | x86 funkcje / linie |
|---|---|---|
| PhotoViewer.dll | 3 249 / 131 784 | 3 973 / 150 931 |
| ImagingEngine.dll | 5 536 / 332 243 | 6 200 / 377 856 |
| PhotoAcq.dll | 3 803 / 148 080 | 4 849 / 174 469 |
| PhotoBase.dll | 303 / 8 986 | 376 / 10 974 |
| ImagingDevices.exe | 82 / 1 912 | 84 / 2 006 |
| **Razem** | **12 973 / 623 005** | **15 482 / 716 236** |

## Co zostało zrobione

* **Ghidra 12.2** w trybie headless, pełna auto-analiza i dekompilator.
* **Publiczne symbole PDB Microsoftu** (`_tools/pdb`, z msdl.microsoft.com, GUID+Age zgodne z binarkami): prawdziwe nazwy funkcji, klas, metod, zmiennych globalnych i vftable oraz demanglowane prototypy C++.
* **Poprawka funkcji „no-return”** (`_tools/scripts/FixNoReturn.java`): `Base::Throw`, `RaiseException`, `TerminateProcess` itd. są oznaczone jako niepowracające, więc dekompilator nie schodzi w dane za wywołaniem.
* **Naprawa nakładających się instrukcji** w `x86 ChannelMixerEffect::SoftwareRender`: wywołanie niepowracającego `Base::Throw` zamienione na równoważny tail-`JMP` w kopii programu w projekcie Ghidry (`_tools/scripts/PatchBytes.java`). Oryginalny DLL nie jest modyfikowany.
* **Odzyskiwanie tablic wirtualnych (vtable)** (`_tools/scripts/RecoverVtables.java`, `RecoverVtables2.java`): dla klas z symbolem vftable z PDB powstały struktury `<Klasa>_vtbl` z nazwami metod, a pole 0 obiektu jest typowane jako wskaźnik do tej tablicy. Dzięki temu **846 (x64) / 905 (x86)** wywołań wirtualnych jest pokazanych jako `this->vftable->Metoda()` zamiast `(**(code **)(*this + 0x...))()`. Powstało **291 (x64) / 285 (x86) struktur vtable**.
* **Odzyskiwanie pól klas z p-code** (`_tools/scripts/RecoverFields.java`): każdy dostęp `this + offset` jest zamieniany na rzeczywiste pole struktury klasy. Dzięki temu w kodzie jest `this->field_0x94c` zamiast `this[0x94c]` / `*(this + 0x94c)`. Pola odzyskano dla **1 395 (x64) / 1 276 (x86) struktur**, a w wygenerowanym kodzie jest **42 139 (x64) / 32 605 (x86)** odwołań do `field_0x`.
* **Uzupełnianie brakujących funkcji** (`_tools/scripts/CreateMissing3.java`): część kodu (m.in. pomocnicze funkcje CRT `__ftoui3`, `__ftoul3`, `__dtoui3`, `__dtoul3`, `__ultof3`, `__ltof3`, `__SEH_epilog4_GS`) nie była przypisana do żadnej funkcji. Skrypt z ostrymi filtrami (odrzuca dane, padding, bloki osiągane wyłącznie przez odwołania danych) utworzył **38 nowych funkcji w x86** (ImagingEngine +8, PhotoAcq +10, PhotoViewer +10, PhotoBase +10) i **0 w x64** (tam nie było czego uzupełniać – poza funkcjami zostały tylko 34 instrukcje paddingu i thunków). Wszystkie nowe funkcje są w pełni zdekompilowane.
* **Naprawa prototypów funkcji członkowskich x86** (`_tools/scripts/FixMemberThis.java`): publiczne PDB dla x86 nie zawierają ukrytego parametru `this` w metodach `__stdcall`. Warunek naprawy był dowodowy: komentarz PDB mówi `public:`/`protected:`/`private:` (a nie `static`), brak parametru `this`, a `RET n` równa się rozmiarowi argumentów stosu + 4. Dodano `this` (z typem klasy) do **1 680 funkcji** (ImagingEngine 740, PhotoAcq 459, PhotoViewer 481), dzięki czemu argumenty trafiły na właściwe miejsca, a dekompilator odsłonił dodatkowe **75 wywołań wirtualnych** przez `this->vftable->...` (x86 830 → 905).
* **Kod poza funkcjami** (`_tools/scripts/EhFragments2.java`): bloki osiągalne tylko przez tabele zakresów wyjątków (SEH) lub wspólne skoki nie są w PDB osobnymi funkcjami. W kopiach projektów utworzono dla nich funkcje, odfiltrowano dane przebrane za kod (nazwy `__GUID_*`, `_IID_*`, ciągi, instrukcje `INSB`/`INT3` itp.) i zdekompilowano **228 bloków** (ImagingEngine 220, PhotoBase 6, ImagingDevices 2; 6 862 B, 2 699 instrukcji) do `eh_fragments.cpp`. Główny eksport `src/` pozostaje bez zmian; bloki używają ramki rodzica (`unaff_EBP`), bo to fragmenty, nie samodzielne funkcje.
* **Awaryjna ponowna dekompilacja** (`strongRetry` w `_tools/scripts/ExportAll2.java`): przy błędzie typów z PDB czyści typy lokalne/parametry (z wycofaniem zmian) i próbuje jeszcze raz. W finalnym przebiegu `strongRetry` nie była potrzebna – wszystkie funkcje mają pełny kod C. Dla x86 ImagingEngine `SaturationEffect::ProcessBuffers<PixelABGR32F>` dekompilator wpada w pętlę po otypowaniu vtable; ta jedna funkcja jest eksportowana z wyłączonym typowaniem vtable (komentarz `NOTE:` w źródle), a pozostałe 6 199 funkcji modułu ma pełne vtable.

Wszystkie funkcje w `src/` mają w komentarzu adres, rozmiar, nazwę i nazwę mangled. Liczba bloków `// Address:` w `src/` jest równa liczbie wierszy `functions.tsv` dla każdego z 10 modułów.

## Struktura `decompiled/<arch>/<moduł>/`

| plik | zawartość |
|---|---|
| `src/<Klasa>.cpp` | pseudokod C/C++ pogrupowany wg klasy/namespace |
| `src/_global.cpp` | funkcje globalne, eksporty, CRT, helpery |
| `src/_lib/` | ATL / WRL / wil / std |
| `src/_eh_unwind_funclets/` | funclety SEH/C++ EH |
| `eh_fragments.cpp` | (x86) kod poza funkcjami: sprzątanie wyjątków SEH i filtry (tylko ImagingEngine, PhotoBase, ImagingDevices) |
| `types.h` | typy danych, w tym odzyskane układy klas |
| `functions.tsv` | adres, rozmiar, namespace, nazwa, mangled, sygnatura |
| `globals.tsv` | zmienne globalne, vftable, GUID-y |
| `strings.tsv`, `imports.txt`, `exports.txt` | stringi, importy, eksporty |
| `resources/neutral|en-US|pl-PL/` | zasoby `.rc`, ikony, kursory, PNG, manifest, VERSIONINFO |

## Ograniczenia

To nadal pseudokod dekompilatora, nie źródła Microsoftu – nie skompiluje się bez ręcznej pracy:
* Binarki są zlinkowane bez RTTI (`/GR-`), więc nie da się odtworzyć dziedziczenia klas z RTTI. Nazwy klas pochodzą z PDB, a układy pól z analizy p-code.
* Nazwy pól to offsety (`field_0x94c`), bo publiczne PDB nie zawierają prywatnych nazw składowych.
* 368 funkcji prywatnych/statycznych nie ma nazw w publicznym PDB i pozostało jako `FUN_...` (x86: PhotoAcq 183, PhotoViewer 156, ImagingEngine 18, PhotoBase 9; x64: PhotoAcq 2). Są w pełni zdekompilowane.
* Brak nazw zmiennych lokalnych (`uVar1`, `local_res8`). Część wywołań wirtualnych przez surowe wskaźniki interfejsów COM nadal widać jako offsety.
* Dwie funkcje są eksportowane z wyłączonym typowaniem vtable (pętla dekompilatora po otypowaniu klas), oznaczone komentarzem `NOTE:` w źródle: `ImagingEngine::SaturationEffect::ProcessBuffers<PixelABGR32F>` (ImagingEngine) i `PhotoDeviceDigitalVideo::IsHiDefCaptureEnabled` (PhotoAcq). Pozostałe funkcje tych modułów mają pełne vtable.
* Część wewnętrznych funkcji x86 ma ABI zmienione przez LTCG (argumenty w rejestrach), a publiczne PDB podaje typ źródłowy. Skala: **7 236 funkcji** z artefaktami `in_*`/`unaff_*`; pełna lista z adresami i nazwami: `x86/ABI-review.txt`. Automatyczna zamiana konwencji na `__fastcall`/`__thiscall` została przetestowana: dla części funkcji (np. `InvokePhotoViewerVerb` — 3 argumenty: ECX, EDX, stos) daje poprawny kod, ale dla innych (np. `ATL::CComCreator<>::CreateInstance`) LTCG przypisało argumenty w innej kolejności (pierwszy na stosie, drugi w EDX), więc taka zmiana psułaby sygnatury. Dlatego nie zgadujemy ABI — te funkcje wymagają ręcznej analizy per funkcja. To jedyne miejsce, gdzie pseudokod nie odwzorowuje oryginału w 100%.
* Dla **x86** cały zidentyfikowany kod jest zdekompilowany: funkcje w `src/`, a 228 bloków spoza funkcji (sprzątanie wyjątków SEH, filtry SEH) w `eh_fragments.cpp`. Po ich wyodrębnieniu poza funkcjami zostaje **1 029 instrukcji**, które nie są kodem – to bajty danych odczytane jako instrukcje, thunki `JMP [IAT]` i resztki tabel. Fragmenty w `eh_fragments.cpp` używają ramki rodzica (`unaff_EBP`), bo nie mają własnego prologu. Szczegóły: `x86/COVERAGE.txt`.

## Ponowne użycie

* `_tools/projects_final/x64` – projekty Ghidry x64 z pełną analizą, vtable i odzyskanymi polami.
* `_tools/projects_x86v3/x86` – finalne projekty x86 (vtable, pola, uzupełnione brakujące funkcje i naprawione prototypy `this`; z nich powstał wynik x86).
* GUI: `_tools/ghidra_12.2_PUBLIC/ghidraRun.bat` z JDK z `_tools/jdk-25.0.5.1+2`.
* `bash _tools/final_one.sh x64 PhotoViewer.dll <out> <projekty>` – pełny przebieg jednego modułu x64 (import + PDB + pola + eksport).
* `cmd /c "_tools\x86v3.bat" "_tools\projects_x86v3\x86" <Projekt> <plik.dll> "_tools\out_x86v3\<Projekt>" <Projekt> <timeout>` – przebieg jednego modułu x86: `CreateMissing3` → `CoverageReport` → `ExportAll2`. Użyte timeouty: ImagingEngine 45 s, PhotoViewer 600 s (wolna funkcja), PhotoAcq/PhotoBase/ImagingDevices 60 s.
* `java ... FixMemberThis.java` w `_tools/scripts` – dodaje brakujący `this` do metod `__stdcall` (dowód z `RET n`); przebieg dla wszystkich modułów: `_tools/fixthis_all.bat`.
* `cmd /c "_tools\eh_run.bat" <Projekt> <plik>` – wyodrębnienie fragmentów kodu poza funkcjami z `_tools/projects_x86eh/x86` do `_tools/out_eh/<Projekt>.cpp` (skrypt `EhFragments2.java`; filtr odrzuca dane).
* `_tools/decompiled_backup`, `_tools/decompiled_prev`, `_tools/decompiled_prev2`, `_tools/decompiled_prev3` – poprzednie wersje wyniku (do porównania).
