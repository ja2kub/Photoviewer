// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComBSTR
#include "../../types.h"

// ==========================================================================
// ATL__CComBSTR__CComBSTR
// Address: 180003e70   Size: 67 bytes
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

