// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComBSTR
#include "../../types.h"

// ==========================================================================
// ATL::CComBSTR::CComBSTR
// Address: 180003e70   Size: 67 bytes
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

