// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComBSTR
#include "../../types.h"

// ==========================================================================
// ATL__CComBSTR__CComBSTR
// Address: 180026508   Size: 67 bytes
// Mangled: ??0CComBSTR@ATL@@QEAA@PEBG@Z
// ==========================================================================
/* public: __cdecl ATL__CComBSTR__CComBSTR(unsigned short const * __ptr64) __ptr64 */

CComBSTR * __thiscall ATL__CComBSTR__CComBSTR(CComBSTR *self,ushort *param_1)

{
  code *pcVar1;
  BSTR pOVar2;
  CComBSTR *pCVar3;
  
  if (param_1 == (ushort *)0x0) {
    *(undefined8 *)self = 0;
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
// Address: 18003c344   Size: 100 bytes
// Mangled: ??4CComBSTR@ATL@@QEAAAEAV01@PEBG@Z
// ==========================================================================
/* public: class ATL__CComBSTR & __ptr64 __cdecl ATL__CComBSTR__operator_assign(unsigned short const *
   __ptr64) __ptr64 */

CComBSTR * __thiscall ATL__CComBSTR__operator_assign(CComBSTR *self,ushort *param_1)

{
  code *pcVar1;
  BSTR pOVar2;
  CComBSTR *pCVar3;
  
  if (param_1 != *(ushort **)self) {
    SysFreeString(*(BSTR *)self);
    if (param_1 == (ushort *)0x0) {
      *(undefined8 *)self = 0;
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
  }
  return self;
}

// ==========================================================================
// ATL__CComBSTR__LoadStringW
// Address: 18003edb4   Size: 139 bytes
// Mangled: ?LoadStringW@CComBSTR@ATL@@QEAA_NI@Z
// ==========================================================================
/* public: bool __cdecl ATL__CComBSTR__LoadStringW(unsigned int) __ptr64 */

bool __thiscall ATL__CComBSTR__LoadStringW(CComBSTR *self,uint param_1)

{
  CAtlBaseModule *pCVar1;
  ATLSTRINGRESOURCEIMAGE *pAVar2;
  BSTR pOVar3;
  int iVar4;
  
  pCVar1 = *(CAtlBaseModule **)self;
  SysFreeString((BSTR)pCVar1);
  *(undefined8 *)self = 0;
  pAVar2 = (ATLSTRINGRESOURCEIMAGE *)0x0;
  pCVar1 = (CAtlBaseModule *)CAtlBaseModule__GetHInstanceAt(pCVar1,0);
  iVar4 = 1;
  if (pCVar1 != (CAtlBaseModule *)0x0) {
    do {
      if (pAVar2 != (ATLSTRINGRESOURCEIMAGE *)0x0) goto LAB_18003ee12;
      pAVar2 = AtlGetStringResourceImage((HINSTANCE__ *)pCVar1,0x49e);
      pCVar1 = (CAtlBaseModule *)CAtlBaseModule__GetHInstanceAt(pCVar1,iVar4);
      iVar4 = iVar4 + 1;
    } while (pCVar1 != (CAtlBaseModule *)0x0);
    if (pAVar2 != (ATLSTRINGRESOURCEIMAGE *)0x0) {
LAB_18003ee12:
      pOVar3 = SysAllocStringLen((OLECHAR *)(pAVar2 + 2),(uint)*(ushort *)pAVar2);
      *(BSTR *)self = pOVar3;
    }
  }
  return *(longlong *)self != 0;
}

// ==========================================================================
// ATL__CComBSTR__Attach
// Address: 180042928   Size: 50 bytes
// Mangled: ?Attach@CComBSTR@ATL@@QEAAXPEAG@Z
// ==========================================================================
/* public: void __cdecl ATL__CComBSTR__Attach(unsigned short * __ptr64) __ptr64 */

void __thiscall ATL__CComBSTR__Attach(CComBSTR *self,ushort *param_1)

{
  if (*(ushort **)self != param_1) {
    SysFreeString(*(BSTR *)self);
    *(ushort **)self = param_1;
  }
  return;
}

// ==========================================================================
// ATL__CComBSTR__operator_assign
// Address: 18006ed3c   Size: 90 bytes
// Mangled: ??4CComBSTR@ATL@@QEAAAEAV01@AEBV01@@Z
// ==========================================================================
/* public: class ATL__CComBSTR & __ptr64 __cdecl ATL__CComBSTR__operator_assign(class ATL__CComBSTR const
   & __ptr64) __ptr64 */

CComBSTR * __thiscall ATL__CComBSTR__operator_assign(CComBSTR *self,CComBSTR *param_1)

{
  code *pcVar1;
  ushort *puVar2;
  CComBSTR *pCVar3;
  
  if (*(BSTR *)self != *(BSTR *)param_1) {
    SysFreeString(*(BSTR *)self);
    puVar2 = Copy(param_1);
    *(ushort **)self = puVar2;
    if ((*(longlong *)param_1 != 0) && (puVar2 == (ushort *)0x0)) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pCVar3 = (CComBSTR *)(*pcVar1)();
      return pCVar3;
    }
  }
  return self;
}

