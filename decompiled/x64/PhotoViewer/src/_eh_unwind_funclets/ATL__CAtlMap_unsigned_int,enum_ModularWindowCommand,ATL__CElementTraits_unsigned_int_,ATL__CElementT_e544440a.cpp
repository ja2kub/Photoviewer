// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ATL::CAtlMap<unsigned_int,enum_ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<enum_ModularWindowCommand>_>::NewNode'::::l1
#include "../../types.h"

// ==========================================================================
// `ATL::CAtlMap<unsigned_int,enum_ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<enum_ModularWindowCommand>_>::NewNode'::__l1::catch$0
// Address: 180085927   Size: 42 bytes
// ==========================================================================
void `ATL::
     CAtlMap<unsigned_int,enum_ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<enum_ModularWindowCommand>_>
     ::NewNode'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x50);
  lVar2 = *(longlong *)(param_2 + 0x20);
  *(undefined8 *)(lVar2 + 8) = *(undefined8 *)(lVar1 + 0x40);
  *(longlong *)(lVar1 + 0x40) = lVar2;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

