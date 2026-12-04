// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComBSTR
#include "../../compat.h"

// ==========================================================================
// ATL__CComBSTR::Copy
// Address: 10039ac0   Size: 33 bytes
// Mangled: ?Copy@CComBSTR@ATL@@QBEPAGXZ
// ==========================================================================
/* public: unsigned short * __thiscall ATL_CComBSTR_Copy(void)const  */

ushort * __thiscall ATL_CComBSTR_Copy(CComBSTR *self)

{
  UINT len;
  BSTR pOVar1;
  
  if (*(int *)self == 0) {
    return (ushort *)0x0;
  }
  len = SysStringByteLen(*(BSTR *)self);
  pOVar1 = SysAllocStringByteLen(*(LPCSTR *)self,len);
  return (ushort *)pOVar1;
}

// ==========================================================================
// ATL__CComBSTR::CComBSTR
// Address: 1004bd3c   Size: 51 bytes
// Mangled: ??0CComBSTR@ATL@@QAE@PBG@Z
// ==========================================================================
/* public: __thiscall ATL_CComBSTR_CComBSTR(unsigned short const *) */

CComBSTR * __thiscall ATL_CComBSTR_CComBSTR(CComBSTR *self,ushort *param_1)

{
  code *pcVar1;
  BSTR pOVar2;
  CComBSTR *pCVar3;
  
  if (param_1 == (ushort *)0x0) {
    *(undefined4 *)self = 0;
  }
  else {
    pOVar2 = SysAllocString((OLECHAR *)param_1);
    *(BSTR *)self = pOVar2;
    if (pOVar2 == (BSTR)0x0) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pCVar3 = (CComBSTR *)(*pcVar1)();
      return pCVar3;
    }
  }
  return self;
}

// ==========================================================================
// ATL__CComBSTR__operator_assign
// Address: 1006bb93   Size: 62 bytes
// Mangled: ??4CComBSTR@ATL@@QAEAAV01@ABV01@@Z
// ==========================================================================
/* public: class ATL__CComBSTR & __thiscall ATL_CComBSTR_operator(class ATL__CComBSTR const &) */

CComBSTR * __thiscall ATL_CComBSTR_operator(CComBSTR *self,CComBSTR *param_1)

{
  ushort *puVar1;
  
  if (*(BSTR *)self != *(BSTR *)param_1) {
    SysFreeString(*(BSTR *)self);
    puVar1 = Copy(param_1);
    *(ushort **)self = puVar1;
    if ((*(int *)param_1 != 0) && (puVar1 == (ushort *)0x0)) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
    }
  }
  return self;
}


