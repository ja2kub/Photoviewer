// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdiUtil::AutoGDIObject<HFONT::*::_ptr64,0,GdiUtil::DeleteObjectReleaser>
#include "../types.h"

// ==========================================================================
// GdiUtil::AutoGDIObject<HFONT__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::Attach
// Address: 180013a74   Size: 55 bytes
// Mangled: ?Attach@?$AutoGDIObject@PEAUHFONT__@@$0A@UDeleteObjectReleaser@GdiUtil@@@GdiUtil@@QEAAXPEAUHFONT__@@@Z
// ==========================================================================
/* public: void __cdecl GdiUtil::AutoGDIObject<struct HFONT__ * __ptr64,0,struct
   GdiUtil::DeleteObjectReleaser>::Attach(struct HFONT__ * __ptr64) __ptr64 */

void __thiscall
GdiUtil::AutoGDIObject<HFONT__*___ptr64,0,GdiUtil::DeleteObjectReleaser>::Attach
          (AutoGDIObject<HFONT__*___ptr64,0,GdiUtil::DeleteObjectReleaser> *this,HFONT__ *param_1)

{
  HFONT__ *ho;
  
  ho = *(HFONT__ **)this;
  if (param_1 != ho) {
    if (ho != (HFONT__ *)0x0) {
      DeleteObject(ho);
    }
    *(HFONT__ **)this = param_1;
  }
  return;
}

