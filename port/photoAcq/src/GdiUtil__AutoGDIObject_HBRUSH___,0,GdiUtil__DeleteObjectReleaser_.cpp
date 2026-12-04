// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdiUtil__AutoGDIObject<HBRUSH::*,0,GdiUtil__DeleteObjectReleaser>
#include "../compat.h"

// ==========================================================================
// GdiUtil__AutoGDIObject_HBRUSH_0_GdiUtil_DeleteObjectReleaser__Attach
// Address: 10030419   Size: 37 bytes
// Mangled: ?Attach@?$AutoGDIObject@PAUHBRUSH__@@$0A@UDeleteObjectReleaser@GdiUtil@@@GdiUtil@@QAEXPAUHBRUSH__@@@Z
// ==========================================================================
/* public: void __thiscall GdiUtil__AutoGDIObject<struct HBRUSH__ *,0,struct
   GdiUtil__DeleteObjectReleaser>Attach(struct HBRUSH__ *) */

void __thiscall
GdiUtil__AutoGDIObject_HBRUSH_0_GdiUtil_DeleteObjectReleaser__Attach
          (AutoGDIObject_HBRUSH_0_GdiUtil_DeleteObjectReleaser *self,HBRUSH__ *param_1)

{
  if (param_1 != *(HBRUSH__ **)self) {
    if (*(int *)self != 0) {
      DeleteObject(*(HGDIOBJ *)self);
    }
    *(HBRUSH__ **)self = param_1;
  }
  return;
}

