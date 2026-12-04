// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdiUtil::AutoGDIObject<HBITMAP::*,0,GdiUtil::DeleteObjectReleaser>
#include "../compat.h"

// ==========================================================================
// GdiUtil::(void (*)(void))0
// Address: 1006c131   Size: 23 bytes
// Mangled: ??1?$AutoGDIObject@PAUHBITMAP__@@$0A@UDeleteObjectReleaser@GdiUtil@@@GdiUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdiUtil::AutoGDIObject<struct HBITMAP__ *,0,struct
   GhidraMethod_dtor_AutoGDIObject(void) */

void __thiscall
GhidraMethod_AutoGDIObject_HBITMAP_0_GdiUtil_DeleteObjectReleaser__dtor_AutoGDIObject_HBITMAP_0_GdiUtil_DeleteObjectReleaser(AutoGDIObject_HBITMAP_0_GdiUtil_DeleteObjectReleaser *self)

{
  if (*(int *)self != 0) {
    DeleteObject(*(HGDIOBJ *)self);
    *(undefined4 *)self = 0;
  }
  return;
}


