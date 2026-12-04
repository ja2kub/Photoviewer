// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`struct_HPALETTE::*::_ptr64::_cdecl_GdipUtilPrivate::GetCachedGdiplusPalette(void)'::::l2
#include "../../types.h"

// ==========================================================================
// `struct_HPALETTE__*___ptr64___cdecl_GdipUtilPrivate::GetCachedGdiplusPalette(void)'::__l2::`dynamic_atexit_destructor_for_'palette''
// Address: 180097540   Size: 12 bytes
// Mangled: ??__Fpalette@?1??GetCachedGdiplusPalette@GdipUtilPrivate@@YAPEAUHPALETTE__@@XZ@YAXXZ
// ==========================================================================
/* void __cdecl `struct HPALETTE__ * __ptr64 __cdecl
   GdipUtilPrivate::GetCachedGdiplusPalette(void)'::`2'::`dynamic atexit destructor for
   'palette''(void) */

void __cdecl
`struct_HPALETTE__*___ptr64___cdecl_GdipUtilPrivate::GetCachedGdiplusPalette(void)'::__l2::
_dynamic_atexit_destructor_for__palette__(void)

{
  GdiUtil::AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::
  ~AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser>
            ((AutoGDIObject<HBRUSH__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *)&palette);
  return;
}

