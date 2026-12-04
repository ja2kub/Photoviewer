// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CWICWrapper
#include "../types.h"

// ==========================================================================
// D3DXTex::CWICWrapper::~CWICWrapper
// Address: 1800b2b88   Size: 50 bytes
// Mangled: ??1CWICWrapper@D3DXTex@@IEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: __cdecl D3DXTex::CWICWrapper::~CWICWrapper(void) __ptr64 */

void __thiscall D3DXTex::CWICWrapper::~CWICWrapper(CWICWrapper *this)

{
  if ((longlong *)this->field_0x28 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x28 + 0x10))();
    this->field_0x28 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0001800b2bb3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)this);
  return;
}

