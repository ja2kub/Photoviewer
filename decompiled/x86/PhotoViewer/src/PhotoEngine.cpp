// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoEngine
#include "../types.h"

// ==========================================================================
// PhotoEngine::Initialize
// Address: 100407f7   Size: 85 bytes
// Mangled: ?Initialize@PhotoEngine@@QAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: void __thiscall PhotoEngine::Initialize(void) */

void __thiscall PhotoEngine::Initialize(PhotoEngine *this)

{
  long lVar1;
  ushort *in_stack_ffffffc8;
  _GUID *in_stack_ffffffcc;
  IUnknown *in_stack_ffffffd0;
  _GUID *in_stack_ffffffd4;
  IUnknown **in_stack_ffffffdc;
  IUnknown *in_stack_ffffffe0;
  void *local_14 [3];
  uint local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_14[0] = (void *)0x0;
  local_8 = 1;
  lVar1 = LocalComLibraries::CoCreateInstance
                    ((LocalComLibraries *)this,in_stack_ffffffc8,in_stack_ffffffcc,in_stack_ffffffd0
                     ,in_stack_ffffffd4,local_14);
  local_8 = local_8 & 0xffffff00;
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  if (_s_engineWrapper != local_14[0]) {
    ATL::AtlComPtrAssign(in_stack_ffffffdc,in_stack_ffffffe0);
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
  return;
}

// ==========================================================================
// PhotoEngine::Uninitialize
// Address: 10040852   Size: 84 bytes
// Mangled: ?Uninitialize@PhotoEngine@@QAEXXZ
// ==========================================================================
/* public: void __thiscall PhotoEngine::Uninitialize(void) */

void __thiscall PhotoEngine::Uninitialize(PhotoEngine *this)

{
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007e47a;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar3 = *(int **)this;
  if (piVar3 != (int *)0x0) {
    local_8 = 1;
    *(undefined4 *)this = 0;
    pcVar1 = *(code **)(*piVar3 + 8);
    __empty_global_delete();
    (*pcVar1)(piVar3,uVar2);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoEngine::GetEngine
// Address: 100408b1   Size: 24 bytes
// Mangled: ?GetEngine@PhotoEngine@@QAEPAUIEngine@@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: struct IEngine * __thiscall PhotoEngine::GetEngine(void) */

IEngine * __thiscall PhotoEngine::GetEngine(PhotoEngine *this)

{
  if (_s_engineWrapper == (IEngine *)0x0) {
    Initialize(this);
  }
  return _s_engineWrapper;
}

