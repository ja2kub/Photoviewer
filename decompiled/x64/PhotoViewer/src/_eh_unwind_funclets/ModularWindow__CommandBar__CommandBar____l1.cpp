// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ModularWindow::CommandBar::CommandBar'::::l1
#include "../../types.h"

// ==========================================================================
// `ModularWindow::CommandBar::CommandBar'::__l1::dtor$0
// Address: 180088e92   Size: 12 bytes
// ==========================================================================
void `ModularWindow::CommandBar::CommandBar'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ModularWindow::
  BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
  ::
  ~BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
            (*(BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
               **)(param_2 + 0x60));
  return;
}

// ==========================================================================
// `ModularWindow::CommandBar::CommandBar'::__l1::dtor$1
// Address: 180088ea4   Size: 19 bytes
// ==========================================================================
void `ModularWindow::CommandBar::CommandBar'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>::
  ~CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>
            ((CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>
              *)(*(longlong *)(param_2 + 0x60) + 0xd8));
  return;
}

// ==========================================================================
// `ModularWindow::CommandBar::CommandBar'::__l1::dtor$2
// Address: 180088ebd   Size: 49 bytes
// ==========================================================================
void `ModularWindow::CommandBar::CommandBar'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x60) + 0xe8),0x280,7,
             UIControls::ButtonExTransparentBack<CommandBarButton>::
             ~ButtonExTransparentBack<CommandBarButton>);
  return;
}

// ==========================================================================
// `ModularWindow::CommandBar::CommandBar'::__l1::dtor$3
// Address: 180088ef5   Size: 19 bytes
// ==========================================================================
void `ModularWindow::CommandBar::CommandBar'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  ModularWindow::TaskModelState::~TaskModelState
            ((TaskModelState *)(*(longlong *)(param_2 + 0x60) + 0x12a8));
  return;
}

// ==========================================================================
// `ModularWindow::CommandBar::CommandBar'::__l1::dtor$4
// Address: 180088f0e   Size: 49 bytes
// ==========================================================================
void `ModularWindow::CommandBar::CommandBar'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(*(longlong *)(param_2 + 0x60) + 0x1338),0x20,4,
             ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::
             ~CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>);
  return;
}

// ==========================================================================
// `ModularWindow::CommandBar::CommandBar'::__l1::dtor$5
// Address: 180088f46   Size: 12 bytes
// ==========================================================================
void `ModularWindow::CommandBar::CommandBar'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)(param_2 + 0x70));
  return;
}

// ==========================================================================
// `ModularWindow::CommandBar::CommandBar'::__l1::dtor$7
// Address: 180088f58   Size: 19 bytes
// ==========================================================================
void `ModularWindow::CommandBar::CommandBar'::__l1::dtor_7(undefined8 param_1,longlong param_2)

{
  OpenWithHelper::~OpenWithHelper((OpenWithHelper *)(*(longlong *)(param_2 + 0x60) + 0x13c0));
  return;
}

// ==========================================================================
// `ModularWindow::CommandBar::CommandBar'::__l1::dtor$8
// Address: 180088f71   Size: 19 bytes
// ==========================================================================
void `ModularWindow::CommandBar::CommandBar'::__l1::dtor_8(undefined8 param_1,longlong param_2)

{
  ModularWindowPrivate::MenuBitmapsHelper::~MenuBitmapsHelper
            ((MenuBitmapsHelper *)(*(longlong *)(param_2 + 0x60) + 0x14c8));
  return;
}

