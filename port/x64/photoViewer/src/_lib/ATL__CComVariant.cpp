// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComVariant
#include "../../types.h"

// ==========================================================================
// ATL__CComVariant__Detach
// Address: 180076430   Size: 101 bytes
// Mangled: ?Detach@CComVariant@ATL@@QEAAJPEAUtagVARIANT@@@Z
// ==========================================================================
/* public: long __cdecl ATL__CComVariant__Detach(struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall ATL__CComVariant__Detach(CComVariant *self,tagVARIANT *param_1)

{
  HRESULT HVar1;
  errno_t eVar2;
  
  if (param_1 == (tagVARIANT *)0x0) {
    HVar1 = -0x7fffbffd;
  }
  else {
    HVar1 = VariantClear(param_1);
    if (-1 < HVar1) {
      eVar2 = memcpy_s(param_1,0x18,self,0x18);
      AtlCrtErrorCheck(eVar2);
      HVar1 = 0;
      *(undefined2 *)self = 0;
    }
  }
  return HVar1;
}

