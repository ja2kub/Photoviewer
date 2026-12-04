// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComVariant
#include "../../types.h"

// ==========================================================================
// ATL::CComVariant::~CComVariant
// Address: 1800368b8   Size: 7 bytes
// Mangled: ??1CComVariant@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CComVariant::~CComVariant(void) __ptr64 */

void __thiscall ATL::CComVariant::~CComVariant(CComVariant *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001800368b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  VariantClear((VARIANTARG *)this);
  return;
}

// ==========================================================================
// ATL::CComVariant::Detach
// Address: 180076430   Size: 101 bytes
// Mangled: ?Detach@CComVariant@ATL@@QEAAJPEAUtagVARIANT@@@Z
// ==========================================================================
/* public: long __cdecl ATL::CComVariant::Detach(struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall ATL::CComVariant::Detach(CComVariant *this,tagVARIANT *param_1)

{
  HRESULT HVar1;
  errno_t eVar2;
  
  if (param_1 == (tagVARIANT *)0x0) {
    HVar1 = -0x7fffbffd;
  }
  else {
    HVar1 = VariantClear(param_1);
    if (-1 < HVar1) {
      eVar2 = memcpy_s(param_1,0x18,this,0x18);
      AtlCrtErrorCheck(eVar2);
      HVar1 = 0;
      *(undefined2 *)this = 0;
    }
  }
  return HVar1;
}

