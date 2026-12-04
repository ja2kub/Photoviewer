// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::CallConstructors'::::l1
#include "../../types.h"

// ==========================================================================
// `ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::CallConstructors'::__l1::catch$0
// Address: 180093786   Size: 73 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void `ATL::CAtlArray<DestinationFolder,ATL::CElementTraits<DestinationFolder>_>::CallConstructors'::
     __l1::catch_0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x38);
  if (lVar1 != 0) {
    puVar2 = (undefined8 *)(lVar1 * 0x218 + *(longlong *)(param_2 + 0x30));
    do {
      puVar2 = puVar2 + -0x43;
      (**(code **)*puVar2)();
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

