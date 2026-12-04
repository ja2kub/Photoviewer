// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComVariant
#include "../../compat.h"

// ==========================================================================
// ATL__CComVariant::Detach
// Address: 10068f3f   Size: 66 bytes
// Mangled: ?Detach@CComVariant@ATL@@QAEJPAUtagVARIANT@@@Z
// ==========================================================================
/* public: long __thiscall ATL_CComVariant_Detach(struct tagVARIANT *) */

long __thiscall ATL_CComVariant_Detach(CComVariant *self,tagVARIANT *param_1)

{
  long lVar1;
  rsize_t unaff_EBP;
  void *unaff_EDI;
  
  if (param_1 == (tagVARIANT *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = VariantClear(param_1);
    if (-1 < lVar1) {
      memcpy_s(self,0x10,unaff_EDI,unaff_EBP);
      AtlCrtErrorCheck((int)unaff_EDI);
      lVar1 = 0;
      *(undefined2 *)self = 0;
    }
  }
  return lVar1;
}


