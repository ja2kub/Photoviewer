// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdiUtil::AutoGDIObject<HDC::*,0,GdiUtil::DeleteDCReleaser>
#include "../compat.h"

// ==========================================================================
// GdiUtil::(void (*)(void))0
// Address: 1006c114   Size: 23 bytes
// Mangled: ??1?$AutoGDIObject@PAUHDC__@@$0A@UDeleteDCReleaser@GdiUtil@@@GdiUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdiUtil::AutoGDIObject<struct HDC__ *,0,struct
   GhidraMethod_dtor_AutoGDIObject(void) */

void __thiscall
GhidraMethod_AutoGDIObject_HDC_0_GdiUtil_DeleteDCReleaser__dtor_AutoGDIObject_HDC_0_GdiUtil_DeleteDCReleaser(AutoGDIObject_HDC_0_GdiUtil_DeleteDCReleaser *self)

{
  if (*(int *)self != 0) {
    DeleteDC(*(HDC *)self);
    *(undefined4 *)self = 0;
  }
  return;
}


