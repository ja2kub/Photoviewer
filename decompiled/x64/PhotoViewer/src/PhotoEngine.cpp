// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoEngine
#include "../types.h"

// ==========================================================================
// PhotoEngine::GetEngine
// Address: 18000bac4   Size: 35 bytes
// Mangled: ?GetEngine@PhotoEngine@@QEAAPEAUIEngine@@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: struct IEngine * __ptr64 __cdecl PhotoEngine::GetEngine(void) __ptr64 */

IEngine * __thiscall PhotoEngine::GetEngine(PhotoEngine *this)

{
  if (_s_engineWrapper == (IEngine *)0x0) {
    Initialize(this);
  }
  return _s_engineWrapper;
}

// ==========================================================================
// PhotoEngine::Uninitialize
// Address: 1800350a0   Size: 39 bytes
// Mangled: ?Uninitialize@PhotoEngine@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl PhotoEngine::Uninitialize(void) __ptr64 */

void __thiscall PhotoEngine::Uninitialize(PhotoEngine *this)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)this;
  if (plVar1 != (longlong *)0x0) {
    *(undefined8 *)this = 0;
    (**(code **)(*plVar1 + 0x10))();
  }
  return;
}

// ==========================================================================
// PhotoEngine::Initialize
// Address: 180058130   Size: 85 bytes
// Mangled: ?Initialize@PhotoEngine@@QEAAXXZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: void __cdecl PhotoEngine::Initialize(void) __ptr64 */

void __thiscall PhotoEngine::Initialize(PhotoEngine *this)

{
  long lVar1;
  ushort *in_RDX;
  _GUID *in_R8;
  IUnknown *in_R9;
  IUnknown *local_res8 [4];
  _GUID *in_stack_ffffffffffffffe8;
  
  local_res8[0] = (IUnknown *)0x0;
  lVar1 = LocalComLibraries::CoCreateInstance
                    ((LocalComLibraries *)this,in_RDX,in_R8,in_R9,in_stack_ffffffffffffffe8,
                     local_res8);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  if (_s_engineWrapper != local_res8[0]) {
    ATL::AtlComPtrAssign((IUnknown **)&s_engineWrapper,local_res8[0]);
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)local_res8);
  return;
}

