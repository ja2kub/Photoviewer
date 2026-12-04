// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_struct_HPALETTE______stdcall_GdipUtilPrivate_GetCachedGdiplusPalette_void::::l2
#include "../../compat.h"

// ==========================================================================
// GhidraQ_struct_HPALETTE______stdcall_GdipUtilPrivate_GetCachedGdiplusPalette_void_GhidraQ_dynamic_atexit_destructor_forpalette''
// Address: 10095c70   Size: 24 bytes
// Mangled: ??__Fpalette@?1??GetCachedGdiplusPalette@GdipUtilPrivate@@YGPAUHPALETTE__@@XZ@YAXXZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void __cdecl GhidraQ_struct_HPALETTE_______stdcall____GdipUtilPrivate_GetCachedGdiplusPalette_void__GhidraQ_2__GhidraQ_dynamic_atexit_destructor_forpalette''(void) */

void __cdecl__GhidraQ_struct_HPALETTE______stdcall_GdipUtilPrivate_GetCachedGdiplusPalette_void____l2___dynamic_atexit_destructor_for__palette__(void)

{
  if (_palette != (HGDIOBJ)0x0) {
    DeleteObject(_palette);
    _palette = (HGDIOBJ)0x0;
  }
  return;
}

