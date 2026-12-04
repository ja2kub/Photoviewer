// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComBSTR
#include "../../types.h"

// ==========================================================================
// ATL::CComBSTR::Copy
// Address: 10039ac0   Size: 33 bytes
// Mangled: ?Copy@CComBSTR@ATL@@QBEPAGXZ
// ==========================================================================
/* public: unsigned short * __thiscall ATL::CComBSTR::Copy(void)const  */

ushort * __thiscall ATL::CComBSTR::Copy(CComBSTR *this)

{
  UINT len;
  BSTR pOVar1;
  
  if (*(int *)this == 0) {
    return (ushort *)0x0;
  }
  len = SysStringByteLen(*(BSTR *)this);
  pOVar1 = SysAllocStringByteLen(*(LPCSTR *)this,len);
  return (ushort *)pOVar1;
}

// ==========================================================================
// ATL::CComBSTR::CComBSTR
// Address: 1004bd3c   Size: 51 bytes
// Mangled: ??0CComBSTR@ATL@@QAE@PBG@Z
// ==========================================================================
/* public: __thiscall ATL::CComBSTR::CComBSTR(unsigned short const *) */

CComBSTR * __thiscall ATL::CComBSTR::CComBSTR(CComBSTR *this,ushort *param_1)

{
  code *pcVar1;
  BSTR pOVar2;
  CComBSTR *pCVar3;
  
  if (param_1 == (ushort *)0x0) {
    *(undefined4 *)this = 0;
  }
  else {
    pOVar2 = SysAllocString((OLECHAR *)param_1);
    *(BSTR *)this = pOVar2;
    if (pOVar2 == (BSTR)0x0) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pCVar3 = (CComBSTR *)(*pcVar1)();
      return pCVar3;
    }
  }
  return this;
}

// ==========================================================================
// ATL::CComBSTR::operator=
// Address: 1006bb93   Size: 62 bytes
// Mangled: ??4CComBSTR@ATL@@QAEAAV01@ABV01@@Z
// ==========================================================================
/* public: class ATL::CComBSTR & __thiscall ATL::CComBSTR::operator=(class ATL::CComBSTR const &) */

CComBSTR * __thiscall ATL::CComBSTR::operator=(CComBSTR *this,CComBSTR *param_1)

{
  ushort *puVar1;
  
  if (*(BSTR *)this != *(BSTR *)param_1) {
    SysFreeString(*(BSTR *)this);
    puVar1 = Copy(param_1);
    *(ushort **)this = puVar1;
    if ((*(int *)param_1 != 0) && (puVar1 == (ushort *)0x0)) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
    }
  }
  return this;
}

