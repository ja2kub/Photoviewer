// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComBSTR
#include "../../types.h"

// ==========================================================================
// ATL::CComBSTR::Copy
// Address: 1800464b0   Size: 54 bytes
// Mangled: ?Copy@CComBSTR@ATL@@QEBAPEAGXZ
// ==========================================================================
/* public: unsigned short * __ptr64 __cdecl ATL::CComBSTR::Copy(void)const __ptr64 */

ushort * __thiscall ATL::CComBSTR::Copy(CComBSTR *this)

{
  UINT UVar1;
  ushort *puVar2;
  
  if (*(BSTR *)this == (BSTR)0x0) {
    return (ushort *)0x0;
  }
  UVar1 = SysStringByteLen(*(BSTR *)this);
                    /* WARNING: Could not recover jumptable at 0x0001800464e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar2 = (ushort *)SysAllocStringByteLen(*(undefined8 *)this,UVar1);
  return puVar2;
}

// ==========================================================================
// ATL::CComBSTR::CComBSTR
// Address: 18005d2c4   Size: 67 bytes
// Mangled: ??0CComBSTR@ATL@@QEAA@PEBG@Z
// ==========================================================================
/* public: __cdecl ATL::CComBSTR::CComBSTR(unsigned short const * __ptr64) __ptr64 */

CComBSTR * __thiscall ATL::CComBSTR::CComBSTR(CComBSTR *this,ushort *param_1)

{
  code *pcVar1;
  BSTR pOVar2;
  CComBSTR *pCVar3;
  
  if (param_1 == (ushort *)0x0) {
    *(undefined8 *)this = 0;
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
// ATL::CComBSTR::Attach
// Address: 1800636bc   Size: 50 bytes
// Mangled: ?Attach@CComBSTR@ATL@@QEAAXPEAG@Z
// ==========================================================================
/* public: void __cdecl ATL::CComBSTR::Attach(unsigned short * __ptr64) __ptr64 */

void __thiscall ATL::CComBSTR::Attach(CComBSTR *this,ushort *param_1)

{
  if (*(ushort **)this != param_1) {
    SysFreeString(*(BSTR *)this);
    *(ushort **)this = param_1;
  }
  return;
}

// ==========================================================================
// ATL::CComBSTR::operator=
// Address: 180078358   Size: 90 bytes
// Mangled: ??4CComBSTR@ATL@@QEAAAEAV01@AEBV01@@Z
// ==========================================================================
/* public: class ATL::CComBSTR & __ptr64 __cdecl ATL::CComBSTR::operator=(class ATL::CComBSTR const
   & __ptr64) __ptr64 */

CComBSTR * __thiscall ATL::CComBSTR::operator=(CComBSTR *this,CComBSTR *param_1)

{
  code *pcVar1;
  ushort *puVar2;
  CComBSTR *pCVar3;
  
  if (*(BSTR *)this != *(BSTR *)param_1) {
    SysFreeString(*(BSTR *)this);
    puVar2 = Copy(param_1);
    *(ushort **)this = puVar2;
    if ((*(longlong *)param_1 != 0) && (puVar2 == (ushort *)0x0)) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pCVar3 = (CComBSTR *)(*pcVar1)();
      return pCVar3;
    }
  }
  return this;
}

