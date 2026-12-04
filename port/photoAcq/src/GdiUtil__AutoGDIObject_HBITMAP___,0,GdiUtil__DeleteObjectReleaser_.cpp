// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdiUtil__AutoGDIObject<HBITMAP::*,0,GdiUtil__DeleteObjectReleaser>
#include "../compat.h"

// ==========================================================================
// GdiUtil__AutoGDIObject_HBITMAP_0_GdiUtil_DeleteObjectReleaser__dtor_AutoGDIObject_HBITMAP_0_GdiUtil_DeleteObjectReleaser
// Address: 10030444   Size: 23 bytes
// Mangled: ??1?$AutoGDIObject@PAUHBITMAP__@@$0A@UDeleteObjectReleaser@GdiUtil@@@GdiUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdiUtil__AutoGDIObject<struct HBITMAP__ *,0,struct
   GdiUtil__DeleteObjectReleaser>dtor_AutoGDIObject<struct HBITMAP__ *,0,struct
   GdiUtil__DeleteObjectReleaser>(void) */

void __thiscall__GdiUtil__AutoGDIObject_HBITMAP_0_GdiUtil_DeleteObjectReleaser__dtor_AutoGDIObject_HBITMAP_0_GdiUtil_DeleteObjectReleaser(AutoGDIObject_HBITMAP_0_GdiUtil_DeleteObjectReleaser *self)

{
  if (*(int *)self != 0) {
    DeleteObject(*(HGDIOBJ *)self);
    *(undefined4 *)self = 0;
  }
  return;
}

