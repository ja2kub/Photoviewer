// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdiUtil__AutoGDIObject<HDC::*,0,GdiUtil__DeleteDCReleaser>
#include "../compat.h"

// ==========================================================================
// GdiUtil__AutoGDIObject_HDC_0_GdiUtil_DeleteDCReleaser__dtor_AutoGDIObject_HDC_0_GdiUtil_DeleteDCReleaser
// Address: 10053270   Size: 26 bytes
// Mangled: ??1?$AutoGDIObject@PAUHDC__@@$0A@UDeleteDCReleaser@GdiUtil@@@GdiUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdiUtil_AutoGDIObject_struct_HDC_0_struct_GdiUtil_DeleteDCReleaser_dtor_AutoGDIObject_struct_HDC_0_struct_GdiUtil_DeleteDCReleaser(void) */

void AutoGDIObject_HDC_0_GdiUtil_DeleteDCReleaser__dtor_AutoGDIObject_HDC_0_GdiUtil_DeleteDCReleaser(AutoGDIObject_HDC_0_GdiUtil_DeleteDCReleaser *self)

{
  if (*(HDC *)self != (HDC)0x0) {
    DeleteDC(*(HDC *)self);
    *(undefined4 *)self = 0;
  }
  return;
}

