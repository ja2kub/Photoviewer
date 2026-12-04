// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComBSTR
#include "../../compat.h"

// ==========================================================================
// CComBSTR
// Address: 10034584   Size: 51 bytes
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
// ATL__CComBSTR__operator=
// Address: 100499a9   Size: 63 bytes
// Mangled: ??4CComBSTR@ATL@@QAEAAV01@PBG@Z
// ==========================================================================
/* public: class ATL__CComBSTR & __thiscall ATL_CComBSTR_operator(unsigned short const *) */

CComBSTR * __thiscall ATL_CComBSTR_operator(CComBSTR *self,ushort *param_1)

{
  BSTR pOVar1;
  
  if (param_1 != *(ushort **)self) {
    SysFreeString(*(BSTR *)self);
    if (param_1 != (ushort *)0x0) {
      pOVar1 = SysAllocString((OLECHAR *)param_1);
      *(BSTR *)self = pOVar1;
      if (pOVar1 != (BSTR)0x0) {
        return self;
      }
      ATL__BaseAtlThrow(-0x7ff8fff2);
    }
    *(undefined4 *)self = 0;
  }
  return self;
}

// ==========================================================================
// LoadStringW
// Address: 10049a23   Size: 94 bytes
// Mangled: ?LoadStringW@CComBSTR@ATL@@QAE_NI@Z
// ==========================================================================
/* public: bool __thiscall ATL_CComBSTR_LoadStringW(unsigned int) */

bool __thiscall ATL_CComBSTR_LoadStringW(CComBSTR *self,uint param_1)

{
  HINSTANCE__ *pHVar1;
  BSTR pOVar2;
  CAtlBaseModule *this_00;
  CAtlBaseModule *this_01;
  int iVar3;
  uint unaff_ESI;
  ATLSTRINGRESOURCEIMAGE *pAVar4;
  HINSTANCE__ *unaff_EDI;
  
  SysFreeString(*(BSTR *)self);
  *(undefined4 *)self = 0;
  pAVar4 = (ATLSTRINGRESOURCEIMAGE *)0x0;
  pHVar1 = CAtlBaseModule__GetHInstanceAt(this_00,0);
  iVar3 = 1;
  if (pHVar1 != (HINSTANCE__ *)0x0) {
    do {
      if (pAVar4 != (ATLSTRINGRESOURCEIMAGE *)0x0) goto LAB_10049a65;
      pAVar4 = AtlGetStringResourceImage(unaff_EDI,unaff_ESI);
      pHVar1 = CAtlBaseModule__GetHInstanceAt(this_01,iVar3);
      iVar3 = iVar3 + 1;
    } while (pHVar1 != (HINSTANCE__ *)0x0);
    if (pAVar4 != (ATLSTRINGRESOURCEIMAGE *)0x0) {
LAB_10049a65:
      pOVar2 = SysAllocStringLen((OLECHAR *)(pAVar4 + 2),(uint)*(ushort *)pAVar4);
      *(BSTR *)self = pOVar2;
    }
  }
  return *(int *)self != 0;
}

// ==========================================================================
// ATL__CComBSTR__operator=
// Address: 1006f96d   Size: 81 bytes
// Mangled: ??4CComBSTR@ATL@@QAEAAV01@ABV01@@Z
// ==========================================================================
/* public: class ATL__CComBSTR & __thiscall ATL_CComBSTR_operator(class ATL__CComBSTR const &) */

CComBSTR * __thiscall ATL_CComBSTR_operator_v2(CComBSTR *self,CComBSTR *param_1)

{
  BSTR pOVar1;
  UINT len;
  
  if (*(BSTR *)self != *(BSTR *)param_1) {
    SysFreeString(*(BSTR *)self);
    if (*(int *)param_1 == 0) {
      pOVar1 = (BSTR)0x0;
    }
    else {
      len = SysStringByteLen(*(BSTR *)param_1);
      pOVar1 = SysAllocStringByteLen(*(LPCSTR *)param_1,len);
    }
    *(BSTR *)self = pOVar1;
    if ((*(int *)param_1 != 0) && (pOVar1 == (BSTR)0x0)) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
    }
  }
  return self;
}

