// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComBSTR
#include "../../types.h"

// ==========================================================================
// ATL__CComBSTR__CComBSTR
// Address: 18005d2c4   Size: 67 bytes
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
      pCVar3 = (CComBSTR *)(((code *)pcVar1))();
      return pCVar3;
    }
  }
  return self;
}

// ==========================================================================
// ATL__CComBSTR__Attach
// Address: 1800636bc   Size: 50 bytes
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
// Address: 180078358   Size: 90 bytes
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
      pCVar3 = (CComBSTR *)(((code *)pcVar1))();
      return pCVar3;
    }
  }
  return self;
}

