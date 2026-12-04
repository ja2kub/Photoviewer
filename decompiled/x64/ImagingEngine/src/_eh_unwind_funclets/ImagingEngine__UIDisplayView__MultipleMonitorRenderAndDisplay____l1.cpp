// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::UIDisplayView::MultipleMonitorRenderAndDisplay'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::UIDisplayView::MultipleMonitorRenderAndDisplay'::__l1::dtor$0
// Address: 18017ab7c   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::UIDisplayView::MultipleMonitorRenderAndDisplay'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  Base::RefCountBase::~RefCountBase((RefCountBase *)(param_2 + 0x60));
  return;
}

// ==========================================================================
// `ImagingEngine::UIDisplayView::MultipleMonitorRenderAndDisplay'::__l1::dtor$1
// Address: 18017ab8e   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::UIDisplayView::MultipleMonitorRenderAndDisplay'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine::Region::~Region((Region *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// `ImagingEngine::UIDisplayView::MultipleMonitorRenderAndDisplay'::__l1::dtor$2
// Address: 18017aba0   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::UIDisplayView::MultipleMonitorRenderAndDisplay'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine::Region::~Region((Region *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `ImagingEngine::UIDisplayView::MultipleMonitorRenderAndDisplay'::__l1::dtor$4
// Address: 18017abb2   Size: 14 bytes
// ==========================================================================
void `ImagingEngine::UIDisplayView::MultipleMonitorRenderAndDisplay'::__l1::dtor_4
               (undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018017abb9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x70));
  return;
}

// ==========================================================================
// `ImagingEngine::UIDisplayView::MultipleMonitorRenderAndDisplay'::__l1::catch$5
// Address: 18017abcb   Size: 78 bytes
// ==========================================================================
undefined8
`ImagingEngine::UIDisplayView::MultipleMonitorRenderAndDisplay'::__l1::catch_5
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x70));
  if (lVar1 != -0x79eafffc) {
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  Base::Exception::~Exception((Exception *)(param_2 + 0x70));
  return 0;
}

