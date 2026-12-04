// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdiUtil::AutoGDIObject<HDC::*,0,GdiUtil::DeleteDCReleaser>
#include "../types.h"

// ==========================================================================
// GdiUtil::AutoGDIObject<HDC__*,0,GdiUtil::DeleteDCReleaser>::~AutoGDIObject<HDC__*,0,GdiUtil::DeleteDCReleaser>
// Address: 10053270   Size: 26 bytes
// Mangled: ??1?$AutoGDIObject@PAUHDC__@@$0A@UDeleteDCReleaser@GdiUtil@@@GdiUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdiUtil::AutoGDIObject<struct HDC__ *,0,struct
   GdiUtil::DeleteDCReleaser>::~AutoGDIObject<struct HDC__ *,0,struct
   GdiUtil::DeleteDCReleaser>(void) */

void __thiscall
GdiUtil::AutoGDIObject<HDC__*,0,GdiUtil::DeleteDCReleaser>::
~AutoGDIObject<HDC__*,0,GdiUtil::DeleteDCReleaser>
          (AutoGDIObject<HDC__*,0,GdiUtil::DeleteDCReleaser> *this)

{
  if (*(HDC *)this != (HDC)0x0) {
    DeleteDC(*(HDC *)this);
    *(undefined4 *)this = 0;
  }
  return;
}

