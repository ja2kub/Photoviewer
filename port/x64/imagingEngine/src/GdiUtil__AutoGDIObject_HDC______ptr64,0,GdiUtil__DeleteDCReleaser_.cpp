// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdiUtil__AutoGDIObject<HDC::*::_ptr64,0,GdiUtil__DeleteDCReleaser>
#include "../types.h"

// ==========================================================================
// GdiUtil__AutoGDIObject<HDC__*___ptr64,0,GdiUtil__DeleteDCReleaser>::~AutoGDIObject<HDC__*___ptr64,0,GdiUtil__DeleteDCReleaser>
// Address: 180017dd8   Size: 39 bytes
// Mangled: ??1?$AutoGDIObject@PEAUHDC__@@$0A@UDeleteDCReleaser@GdiUtil@@@GdiUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdiUtil__AutoGDIObject<struct HDC__ * __ptr64,0,struct
   GdiUtil__DeleteDCReleaser>::~AutoGDIObject<struct HDC__ * __ptr64,0,struct
   GdiUtil__DeleteDCReleaser>(void) __ptr64 */

void __thiscall
GdiUtil__AutoGDIObject__HDC_ptr64_0_GdiUtil_DeleteDCReleaser__dtor_AutoGDIObject__HDC_ptr64_0_GdiUtil_DeleteDCReleaser
          (AutoGDIObject__HDC_ptr64_0_GdiUtil_DeleteDCReleaser *self)

{
  if (*(HDC *)self != (HDC)0x0) {
    DeleteDC(*(HDC *)self);
    *(undefined8 *)self = 0;
  }
  return;
}

