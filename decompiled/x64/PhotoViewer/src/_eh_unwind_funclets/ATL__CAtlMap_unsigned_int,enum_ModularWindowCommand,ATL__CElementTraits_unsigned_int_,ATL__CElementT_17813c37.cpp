// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ATL::CAtlMap<unsigned_int,enum_ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<enum_ModularWindowCommand>_>::SetAt'::::l1
#include "../../types.h"

// ==========================================================================
// `ATL::CAtlMap<unsigned_int,enum_ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<enum_ModularWindowCommand>_>::SetAt'::__l1::catch$0
// Address: 1800858fd   Size: 35 bytes
// ==========================================================================
void `ATL::
     CAtlMap<unsigned_int,enum_ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<enum_ModularWindowCommand>_>
     ::SetAt'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  ATL::
  CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
  ::RemoveAtPos(*(CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
                  **)(param_2 + 0x40),*(__POSITION **)(param_2 + 0x58));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

