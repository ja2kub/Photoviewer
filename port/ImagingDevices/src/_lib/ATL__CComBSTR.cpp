// ImagingDevices.exe - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComBSTR
#include "../../compat.h"

// ==========================================================================
// ATL__CComBSTR::CComBSTR
// Address: 00401f57   Size: 45 bytes
// Mangled: ??0CComBSTR@ATL@@QAE@PBG@Z
// ==========================================================================
/* public: __thiscall ATL_CComBSTR_CComBSTR(unsigned short const *) */

CComBSTR * __thiscall ATL_CComBSTR_CComBSTR(CComBSTR *self,ushort *param_1)

{
  code *pcVar1;
  BSTR pOVar2;
  CComBSTR *pCVar3;
  long unaff_ESI;
  
  if (param_1 == (ushort *)0x0) {
    *(undefined4 *)self = 0;
  }
  else {
    pOVar2 = SysAllocString((OLECHAR *)param_1);
    *(BSTR *)self = pOVar2;
    if (pOVar2 == (BSTR)0x0) {
      AtlThrowImpl(unaff_ESI);
      pcVar1 = (code *)swi(3);
      pCVar3 = (CComBSTR *)(*pcVar1)();
      return pCVar3;
    }
  }
  return self;
}

