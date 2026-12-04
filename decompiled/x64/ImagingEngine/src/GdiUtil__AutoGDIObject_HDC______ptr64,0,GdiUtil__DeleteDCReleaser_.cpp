// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdiUtil::AutoGDIObject<HDC::*::_ptr64,0,GdiUtil::DeleteDCReleaser>
#include "../types.h"

// ==========================================================================
// GdiUtil::AutoGDIObject<HDC__*___ptr64,0,GdiUtil::DeleteDCReleaser>::~AutoGDIObject<HDC__*___ptr64,0,GdiUtil::DeleteDCReleaser>
// Address: 180017dd8   Size: 39 bytes
// Mangled: ??1?$AutoGDIObject@PEAUHDC__@@$0A@UDeleteDCReleaser@GdiUtil@@@GdiUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdiUtil::AutoGDIObject<struct HDC__ * __ptr64,0,struct
   GdiUtil::DeleteDCReleaser>::~AutoGDIObject<struct HDC__ * __ptr64,0,struct
   GdiUtil::DeleteDCReleaser>(void) __ptr64 */

void __thiscall
GdiUtil::AutoGDIObject<HDC__*___ptr64,0,GdiUtil::DeleteDCReleaser>::
~AutoGDIObject<HDC__*___ptr64,0,GdiUtil::DeleteDCReleaser>
          (AutoGDIObject<HDC__*___ptr64,0,GdiUtil::DeleteDCReleaser> *this)

{
  if (*(HDC *)this != (HDC)0x0) {
    DeleteDC(*(HDC *)this);
    *(undefined8 *)this = 0;
  }
  return;
}

