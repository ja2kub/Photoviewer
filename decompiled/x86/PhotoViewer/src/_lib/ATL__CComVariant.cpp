// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComVariant
#include "../../types.h"

// ==========================================================================
// ATL::CComVariant::Detach
// Address: 10068f3f   Size: 66 bytes
// Mangled: ?Detach@CComVariant@ATL@@QAEJPAUtagVARIANT@@@Z
// ==========================================================================
/* public: long __thiscall ATL::CComVariant::Detach(struct tagVARIANT *) */

long __thiscall ATL::CComVariant::Detach(CComVariant *this,tagVARIANT *param_1)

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
      memcpy_s(this,0x10,unaff_EDI,unaff_EBP);
      AtlCrtErrorCheck((int)unaff_EDI);
      lVar1 = 0;
      *(undefined2 *)this = 0;
    }
  }
  return lVar1;
}

