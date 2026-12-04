// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdiUtil__AutoGDIObject<HBITMAP::*::_ptr64,0,GdiUtil__DeleteObjectReleaser>
#include "../types.h"

// ==========================================================================
// GdiUtil__AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser__Release
// Address: 180031814   Size: 39 bytes
// Mangled: ?Release@?$AutoGDIObject@PEAUHBITMAP__@@$0A@UDeleteObjectReleaser@GdiUtil@@@GdiUtil@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl GdiUtil__AutoGDIObject<struct HBITMAP__ * __ptr64,0,struct
   GdiUtil__DeleteObjectReleaser>::Release(void) __ptr64 */

void __thiscall
GdiUtil__AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser__Release
          (AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser *self)

{
  if (*(HGDIOBJ *)self != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)self);
    *(undefined8 *)self = 0;
  }
  return;
}

// ==========================================================================
// GdiUtil__AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser__~AutoGDIObject<HBITMAP__*___ptr64,0,GdiUtil__DeleteObjectReleaser>
// Address: 1800368f0   Size: 5 bytes
// Mangled: ??1?$AutoGDIObject@PEAUHBITMAP__@@$0A@UDeleteObjectReleaser@GdiUtil@@@GdiUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdiUtil__AutoGDIObject<struct HBITMAP__ * __ptr64,0,struct
   GdiUtil__DeleteObjectReleaser>::~AutoGDIObject__struct_HBITMAP_ptr64_0_struct_GdiUtil_DeleteObjectReleaser(void) __ptr64 */

void __thiscall
GdiUtil__AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser__dtor_AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser
          (AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser *self)

{
  GdiUtil__AutoGDIObject__HBITMAP_ptr64_0_GdiUtil_DeleteObjectReleaser__Release(self);
  return;
}

