// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::View::RenderToCallback'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::View::RenderToCallback'::__l1::dtor$1
// Address: 18017aec8   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::View::RenderToCallback'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ImagingEngine::AutoNodeThreadControl::~AutoNodeThreadControl
            ((AutoNodeThreadControl *)(param_2 + 0x70));
  return;
}

// ==========================================================================
// `ImagingEngine::View::RenderToCallback'::__l1::dtor$2
// Address: 18017aeda   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::View::RenderToCallback'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  Base::SaveValue<bool>::~SaveValue<bool>((SaveValue<bool> *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `ImagingEngine::View::RenderToCallback'::__l1::catch$4
// Address: 18017aeec   Size: 237 bytes
// ==========================================================================
undefined8
`ImagingEngine::View::RenderToCallback'::__l1::catch_4(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  long lVar2;
  ulong uVar3;
  
  lVar1 = *(longlong *)(param_2 + 0xc0);
  if (*(char *)(lVar1 + 0x14c) != '\0') {
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  lVar2 = Base::Exception::operator_long((Exception *)(param_2 + 0x60));
  if (lVar2 == -0x79eafffc) {
    if (*(char *)(param_2 + 0xe0) == '\0') {
                    /* WARNING: Subroutine does not return */
      _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
    }
    goto LAB_18017afae;
  }
  lVar2 = Base::Exception::operator_long((Exception *)(param_2 + 0x60));
  if (lVar2 == -0x79eafffb) {
    if (*(longlong *)(WPP_GLOBAL_Control + 0x38) != 0) {
      uVar3 = 6;
LAB_18017af94:
      WPP::PrivateTraceEvent
                ((_GUID *)&PIX_ENGINE_PERF_TRACE_GUID,uVar3,*(__uint64 *)(WPP_GLOBAL_Control + 0x38)
                 ,'\0');
    }
  }
  else {
    lVar2 = Base::Exception::operator_long((Exception *)(param_2 + 0x60));
    if (lVar2 != -0x79eafcf7) {
                    /* WARNING: Subroutine does not return */
      _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
    }
    if (*(longlong *)(WPP_GLOBAL_Control + 0x38) != 0) {
      uVar3 = 7;
      goto LAB_18017af94;
    }
  }
  *(undefined1 *)(lVar1 + 0x14c) = 1;
LAB_18017afae:
  Base::Exception::~Exception((Exception *)(param_2 + 0x60));
  return 0;
}

