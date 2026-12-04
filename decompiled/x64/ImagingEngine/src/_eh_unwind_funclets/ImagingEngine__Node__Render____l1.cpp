// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::Node::Render'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::Node::Render'::__l1::dtor$0
// Address: 18017dd10   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::Node::Render'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace((PrivateAutoPerfTrace *)(param_2 + 0x98));
  return;
}

// ==========================================================================
// `ImagingEngine::Node::Render'::__l1::dtor$1
// Address: 18017dd22   Size: 14 bytes
// ==========================================================================
void `ImagingEngine::Node::Render'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018017dd29. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0xb8));
  return;
}

// ==========================================================================
// `ImagingEngine::Node::Render'::__l1::catch$2
// Address: 18017dd3b   Size: 162 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void `ImagingEngine::Node::Render'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  Node *pNVar4;
  uint uVar5;
  
  plVar1 = *(longlong **)(param_2 + 0xf8);
  uVar2 = (**(code **)*plVar1)(plVar1);
  uVar5 = 0;
  if (uVar2 != 0) {
    do {
      lVar3 = (**(code **)(*plVar1 + 8))(plVar1);
      if (*(longlong *)(lVar3 + 0x68) != 0) {
        pNVar4 = (Node *)(**(code **)(*plVar1 + 8))(plVar1);
        ImagingEngine::Node::ReleasePerRenderCache(pNVar4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar2);
  }
  uVar2 = (**(code **)*plVar1)();
  uVar5 = 0;
  if (uVar2 != 0) {
    do {
      pNVar4 = (Node *)(**(code **)(*plVar1 + 8))(plVar1);
      ImagingEngine::Node::UnlockCrossRenderCaches(pNVar4);
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar2);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

