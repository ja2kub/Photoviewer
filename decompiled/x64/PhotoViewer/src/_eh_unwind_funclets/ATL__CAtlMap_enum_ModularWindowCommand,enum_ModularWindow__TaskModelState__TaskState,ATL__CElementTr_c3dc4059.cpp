// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ATL::CAtlMap<enum_ModularWindowCommand,enum_ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<enum_ModularWindowCommand>,ATL::CElementTraits<enum_ModularWindow::TaskModelState::TaskState>_>::SetAt'::::l1
#include "../../types.h"

// ==========================================================================
// `ATL::CAtlMap<enum_ModularWindowCommand,enum_ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<enum_ModularWindowCommand>,ATL::CElementTraits<enum_ModularWindow::TaskModelState::TaskState>_>::SetAt'::__l1::catch$0
// Address: 1800858a2   Size: 35 bytes
// ==========================================================================
void `ATL::
     CAtlMap<enum_ModularWindowCommand,enum_ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<enum_ModularWindowCommand>,ATL::CElementTraits<enum_ModularWindow::TaskModelState::TaskState>_>
     ::SetAt'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  ATL::
  CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
  ::RemoveAtPos(*(CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
                  **)(param_2 + 0x40),*(__POSITION **)(param_2 + 0x48));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

