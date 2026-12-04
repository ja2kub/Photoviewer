// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdiUtil__AutoGDIObject<HFONT::*::_ptr64,0,GdiUtil__DeleteObjectReleaser>
#include "../types.h"

// ==========================================================================
// GdiUtil__AutoGDIObject<HFONT__*___ptr64,0,GdiUtil__DeleteObjectReleaser>::Attach
// Address: 180013a74   Size: 55 bytes
// Mangled: ?Attach@?$AutoGDIObject@PEAUHFONT__@@$0A@UDeleteObjectReleaser@GdiUtil@@@GdiUtil@@QEAAXPEAUHFONT__@@@Z
// ==========================================================================
/* public: void __cdecl GdiUtil__AutoGDIObject<struct HFONT__ * __ptr64,0,struct
   GdiUtil__DeleteObjectReleaser>::Attach(struct HFONT__ * __ptr64) __ptr64 */

void __thiscall
GdiUtil__AutoGDIObject__HFONT_ptr64_0_GdiUtil_DeleteObjectReleaser__Attach
          (AutoGDIObject__HFONT_ptr64_0_GdiUtil_DeleteObjectReleaser *self,HFONT__ *param_1)

{
  HFONT__ *ho;
  
  ho = *(HFONT__ **)self;
  if (param_1 != ho) {
    if (ho != (HFONT__ *)0x0) {
      DeleteObject(ho);
    }
    *(HFONT__ **)self = param_1;
  }
  return;
}

