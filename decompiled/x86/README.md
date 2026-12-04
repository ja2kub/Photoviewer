# Windows Photo Viewer – dekompilacja x86

Źródło: kopie plików z `../../Windows Photo Viewer (Program Files (x86))`.

| Moduł | Funkcje | Linie | Błędy |
|---|---:|---:|---:|
| PhotoViewer.dll | 3 973 | 150 931 | 0 |
| ImagingEngine.dll | 6 200 | 377 856 | 0 |
| PhotoAcq.dll | 4 849 | 174 469 | 0 |
| PhotoBase.dll | 376 | 10 974 | 0 |
| ImagingDevices.exe | 84 | 2 006 | 0 |
| **Razem** | **15 482** | **716 236** | **0** |

Pokrycie kodu: **804 033 instrukcji** w sekcjach wykonywalnych. Poza funkcjami było **3 747**; **2 699 z nich (228 bloków, 6 862 B)** to prawdziwy kod – sprzątanie wyjątków SEH i filtry – zdekompilowany w `eh_fragments.cpp` (ImagingEngine 220 bloków, PhotoBase 6, ImagingDevices 2). Po wyodrębnieniu poza funkcjami zostaje **1 029 instrukcji** (dane/padding odczytane jako kod i thunki `JMP [IAT]`), czyli nie ma już pominiętego kodu. Rozbicie: `COVERAGE.txt`, listy: `coverage/`.

Struktury klas: pola odzyskane z p-code (`this->field_0x...`, 32 605 odwołań), tablice vtable (`this->vftable->Metoda()`, 905 wywołań, 285 struktur).

Prototypy: w **1 680 funkcjach członkowskich** `__stdcall` dodano brakujący parametr `this` (dowód: `RET n` = argumenty stosu + 4; ImagingEngine 740, PhotoAcq 459, PhotoViewer 481), co poprawiło przesunięcie argumentów i odsłoniło 75 dodatkowych wywołań wirtualnych.

Dwa wyjątki (pętla dekompilatora po otypowaniu vtable, oznaczone `NOTE:` w źródle): `SaturationEffect::ProcessBuffers<PixelABGR32F>` (ImagingEngine) i `PhotoDeviceDigitalVideo::IsHiDefCaptureEnabled` (PhotoAcq).

Ograniczenie: część wewnętrznych funkcji ma ABI zmienione przez LTCG (argumenty w rejestrach) przy źródłowym typie w PDB – w ich ciałach widać `in_*`/`unaff_*`. Skala: **7 236 funkcji**, lista w `ABI-review.txt`. Automatyczna zmiana konwencji została przetestowana i odrzucona (dla części funkcji LTCG użyło niesztandarowej kolejności argumentów), więc nie zgadujemy sygnatur; szczegóły w `../README.md`.

Szczegóły i ograniczenia: `../README.md`.
