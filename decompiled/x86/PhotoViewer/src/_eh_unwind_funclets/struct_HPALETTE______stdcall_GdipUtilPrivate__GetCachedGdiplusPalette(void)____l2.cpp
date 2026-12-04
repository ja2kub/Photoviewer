// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`struct_HPALETTE::*::_stdcall_GdipUtilPrivate::GetCachedGdiplusPalette(void)'::::l2
#include "../../types.h"

// ==========================================================================
// `struct_HPALETTE__*___stdcall_GdipUtilPrivate::GetCachedGdiplusPalette(void)'::__l2::`dynamic_atexit_destructor_for_'palette''
// Address: 10082e10   Size: 24 bytes
// Mangled: ??__Fpalette@?1??GetCachedGdiplusPalette@GdipUtilPrivate@@YGPAUHPALETTE__@@XZ@YAXXZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void __cdecl `struct HPALETTE__ * __stdcall
   GdipUtilPrivate::GetCachedGdiplusPalette(void)'::`2'::`dynamic atexit destructor for
   'palette''(void) */

void __cdecl
`struct_HPALETTE__*___stdcall_GdipUtilPrivate::GetCachedGdiplusPalette(void)'::__l2::
_dynamic_atexit_destructor_for__palette__(void)

{
  if (_palette != (HGDIOBJ)0x0) {
    DeleteObject(_palette);
    _palette = (HGDIOBJ)0x0;
  }
  return;
}

