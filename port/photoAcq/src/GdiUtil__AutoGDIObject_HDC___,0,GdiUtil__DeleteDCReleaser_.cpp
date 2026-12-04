// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdiUtil__AutoGDIObject<HDC::*,0,GdiUtil__DeleteDCReleaser>
#include "../compat.h"

// ==========================================================================
// GdiUtil__AutoGDIObject_HDC_0_GdiUtil_DeleteDCReleaser__dtor_AutoGDIObject_HDC_0_GdiUtil_DeleteDCReleaser
// Address: 10062427   Size: 23 bytes
// Mangled: ??1?$AutoGDIObject@PAUHDC__@@$0A@UDeleteDCReleaser@GdiUtil@@@GdiUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdiUtil__AutoGDIObject<struct HDC__ *,0,struct
   GdiUtil__DeleteDCReleaser>dtor_AutoGDIObject<struct HDC__ *,0,struct
   GdiUtil__DeleteDCReleaser>(void) */

void __thiscall__GdiUtil__AutoGDIObject_HDC_0_GdiUtil_DeleteDCReleaser__dtor_AutoGDIObject_HDC_0_GdiUtil_DeleteDCReleaser(AutoGDIObject_HDC_0_GdiUtil_DeleteDCReleaser *self)

{
  if (*(int *)self != 0) {
    DeleteDC(*(HDC *)self);
    *(undefined4 *)self = 0;
  }
  return;
}

