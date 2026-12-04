// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_struct_HPALETTE::*::_ptr64___cdecl_GdipUtilPrivate::GetCachedGdiplusPalette(void)::::l2
#include "../../types.h"

// ==========================================================================
// GhidraQ_struct_HPALETTE__*___ptr64___cdecl_GdipUtilPrivate__GetCachedGdiplusPalette(void)::__l2__GhidraQ_dynamic_atexit_destructor_for_palette''
// Address: 180089c80   Size: 12 bytes
// Mangled: ??__Fpalette@?1??GetCachedGdiplusPalette@GdipUtilPrivate@@YAPEAUHPALETTE__@@XZ@YAXXZ
// ==========================================================================
/* void __cdecl `struct HPALETTE__ * __ptr64 __cdecl
   GdipUtilPrivate__GetCachedGdiplusPalette(void)'::Gh_2::`dynamic atexit destructor for
   'palette''(void) */

void __cdecl
Gh_hb645df23____l2___dynamic_atexit_destructor_for__palette__(void)

{
  GdiUtil__AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser__Release
            ((AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser *)&palette);
  return;
}

