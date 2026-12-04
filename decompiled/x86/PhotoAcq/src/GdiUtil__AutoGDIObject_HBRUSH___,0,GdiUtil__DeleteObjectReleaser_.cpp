// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdiUtil::AutoGDIObject<HBRUSH::*,0,GdiUtil::DeleteObjectReleaser>
#include "../types.h"

// ==========================================================================
// GdiUtil::AutoGDIObject<HBRUSH__*,0,GdiUtil::DeleteObjectReleaser>::Attach
// Address: 10030419   Size: 37 bytes
// Mangled: ?Attach@?$AutoGDIObject@PAUHBRUSH__@@$0A@UDeleteObjectReleaser@GdiUtil@@@GdiUtil@@QAEXPAUHBRUSH__@@@Z
// ==========================================================================
/* public: void __thiscall GdiUtil::AutoGDIObject<struct HBRUSH__ *,0,struct
   GdiUtil::DeleteObjectReleaser>::Attach(struct HBRUSH__ *) */

void __thiscall
GdiUtil::AutoGDIObject<HBRUSH__*,0,GdiUtil::DeleteObjectReleaser>::Attach
          (AutoGDIObject<HBRUSH__*,0,GdiUtil::DeleteObjectReleaser> *this,HBRUSH__ *param_1)

{
  if (param_1 != *(HBRUSH__ **)this) {
    if (*(int *)this != 0) {
      DeleteObject(*(HGDIOBJ *)this);
    }
    *(HBRUSH__ **)this = param_1;
  }
  return;
}

