// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComBSTR
#include "../../types.h"

// ==========================================================================
// ATL::CComBSTR::CComBSTR
// Address: 10034584   Size: 51 bytes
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
// Address: 100499a9   Size: 63 bytes
// Mangled: ??4CComBSTR@ATL@@QAEAAV01@PBG@Z
// ==========================================================================
/* public: class ATL::CComBSTR & __thiscall ATL::CComBSTR::operator=(unsigned short const *) */

CComBSTR * __thiscall ATL::CComBSTR::operator=(CComBSTR *this,ushort *param_1)

{
  BSTR pOVar1;
  
  if (param_1 != *(ushort **)this) {
    SysFreeString(*(BSTR *)this);
    if (param_1 != (ushort *)0x0) {
      pOVar1 = SysAllocString((OLECHAR *)param_1);
      *(BSTR *)this = pOVar1;
      if (pOVar1 != (BSTR)0x0) {
        return this;
      }
      ATL::BaseAtlThrow(-0x7ff8fff2);
    }
    *(undefined4 *)this = 0;
  }
  return this;
}

// ==========================================================================
// ATL::CComBSTR::LoadStringW
// Address: 10049a23   Size: 94 bytes
// Mangled: ?LoadStringW@CComBSTR@ATL@@QAE_NI@Z
// ==========================================================================
/* public: bool __thiscall ATL::CComBSTR::LoadStringW(unsigned int) */

bool __thiscall ATL::CComBSTR::LoadStringW(CComBSTR *this,uint param_1)

{
  HINSTANCE__ *pHVar1;
  BSTR pOVar2;
  CAtlBaseModule *this_00;
  CAtlBaseModule *this_01;
  int iVar3;
  uint unaff_ESI;
  ATLSTRINGRESOURCEIMAGE *pAVar4;
  HINSTANCE__ *unaff_EDI;
  
  SysFreeString(*(BSTR *)this);
  *(undefined4 *)this = 0;
  pAVar4 = (ATLSTRINGRESOURCEIMAGE *)0x0;
  pHVar1 = CAtlBaseModule::GetHInstanceAt(this_00,0);
  iVar3 = 1;
  if (pHVar1 != (HINSTANCE__ *)0x0) {
    do {
      if (pAVar4 != (ATLSTRINGRESOURCEIMAGE *)0x0) goto LAB_10049a65;
      pAVar4 = AtlGetStringResourceImage(unaff_EDI,unaff_ESI);
      pHVar1 = CAtlBaseModule::GetHInstanceAt(this_01,iVar3);
      iVar3 = iVar3 + 1;
    } while (pHVar1 != (HINSTANCE__ *)0x0);
    if (pAVar4 != (ATLSTRINGRESOURCEIMAGE *)0x0) {
LAB_10049a65:
      pOVar2 = SysAllocStringLen((OLECHAR *)(pAVar4 + 2),(uint)*(ushort *)pAVar4);
      *(BSTR *)this = pOVar2;
    }
  }
  return *(int *)this != 0;
}

// ==========================================================================
// ATL::CComBSTR::operator=
// Address: 1006f96d   Size: 81 bytes
// Mangled: ??4CComBSTR@ATL@@QAEAAV01@ABV01@@Z
// ==========================================================================
/* public: class ATL::CComBSTR & __thiscall ATL::CComBSTR::operator=(class ATL::CComBSTR const &) */

CComBSTR * __thiscall ATL::CComBSTR::operator=(CComBSTR *this,CComBSTR *param_1)

{
  BSTR pOVar1;
  UINT len;
  
  if (*(BSTR *)this != *(BSTR *)param_1) {
    SysFreeString(*(BSTR *)this);
    if (*(int *)param_1 == 0) {
      pOVar1 = (BSTR)0x0;
    }
    else {
      len = SysStringByteLen(*(BSTR *)param_1);
      pOVar1 = SysAllocStringByteLen(*(LPCSTR *)param_1,len);
    }
    *(BSTR *)this = pOVar1;
    if ((*(int *)param_1 != 0) && (pOVar1 == (BSTR)0x0)) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
    }
  }
  return this;
}

