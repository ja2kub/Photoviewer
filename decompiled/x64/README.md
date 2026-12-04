# Windows Photo Viewer – dekompilacja x64

| Moduł | Funkcje | Linie | Błędy |
|---|---:|---:|---:|
| PhotoViewer.dll | 3 249 | 131 784 | 0 |
| ImagingEngine.dll | 5 536 | 332 243 | 0 |
| PhotoAcq.dll | 3 803 | 148 080 | 0 |
| PhotoBase.dll | 303 | 8 986 | 0 |
| ImagingDevices.exe | 82 | 1 912 | 0 |
| **Razem** | **12 973** | **623 005** | **0** |

Pokrycie kodu: **681 312 instrukcji**, poza funkcjami tylko **34** (INT3/NOP i thunki importu) – szczegóły w `COVERAGE.txt`.

Struktury klas: pola odzyskane z p-code (`this->field_0x...`), tablice vtable (`this->vftable->Metoda()`).
Szczegóły i ograniczenia: `../README.md`.