// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoEngine
#include "../types.h"

// ==========================================================================
// PhotoEngine__GetEngine
// Address: 18000bac4   Size: 35 bytes
// Mangled: ?GetEngine@PhotoEngine@@QEAAPEAUIEngine@@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: struct IEngine * __ptr64 __cdecl PhotoEngine__GetEngine(void) __ptr64 */

IEngine * __thiscall PhotoEngine__GetEngine(PhotoEngine *self)

{
  if (*(IEngine **)&s_engineWrapper == (IEngine *)0x0) {
    PhotoEngine__Initialize(self);
  }
  return *(IEngine **)&s_engineWrapper;
}

// ==========================================================================
// PhotoEngine__Uninitialize
// Address: 1800350a0   Size: 39 bytes
// Mangled: ?Uninitialize@PhotoEngine@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl PhotoEngine__Uninitialize(void) __ptr64 */

void __thiscall PhotoEngine__Uninitialize(PhotoEngine *self)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)self;
  if (plVar1 != (longlong *)0x0) {
    *(undefined8 *)self = 0;
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
  return;
}

// ==========================================================================
// PhotoEngine__Initialize
// Address: 180058130   Size: 85 bytes
// Mangled: ?Initialize@PhotoEngine@@QEAAXXZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: void __cdecl PhotoEngine__Initialize(void) __ptr64 */

void __thiscall PhotoEngine__Initialize(PhotoEngine *self)

{
  long lVar1;
  ushort *in_RDX;
  _GUID *in_R8;
  IUnknown *in_R9;
  IUnknown *local_res8 [4];
  _GUID *in_stack_ffffffffffffffe8;
  
  local_res8[0] = (IUnknown *)0x0;
  lVar1 = LocalComLibraries__CoCreateInstance
                    ((LocalComLibraries *)self,in_RDX,in_R8,in_R9,in_stack_ffffffffffffffe8,
                     local_res8);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar1);
  }
  if (*(IUnknown **)&s_engineWrapper != local_res8[0]) {
    ATL__AtlComPtrAssign((IUnknown **)&s_engineWrapper,local_res8[0]);
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)local_res8);
  return;
}

