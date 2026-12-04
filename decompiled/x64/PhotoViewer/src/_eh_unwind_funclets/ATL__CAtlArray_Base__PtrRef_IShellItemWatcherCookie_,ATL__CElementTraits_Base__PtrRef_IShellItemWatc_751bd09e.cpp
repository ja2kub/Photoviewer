// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ATL::CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>::CallConstructors'::::l1
#include "../../types.h"

// ==========================================================================
// `ATL::CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>::CallConstructors'::__l1::catch$0
// Address: 180086e5b   Size: 59 bytes
// ==========================================================================
void `ATL::
     CAtlArray<Base::PtrRef<IShellItemWatcherCookie>,ATL::CElementTraits<Base::PtrRef<IShellItemWatcherCookie>_>_>
     ::CallConstructors'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  PtrRef<IShellItemWatcherCookie> *this;
  
  lVar1 = *(longlong *)(param_2 + 0x38);
  if (lVar1 != 0) {
    this = (PtrRef<IShellItemWatcherCookie> *)(*(longlong *)(param_2 + 0x30) + lVar1 * 8);
    do {
      this = this + -8;
      Base::PtrRef<IShellItemWatcherCookie>::_scalar_deleting_destructor_(this,(uint)param_2);
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

