// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ATL::CAtlMap<IUnknown_const_*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const_*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>::NewNode'::::l1
#include "../../types.h"

// ==========================================================================
// `ATL::CAtlMap<IUnknown_const_*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const_*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>::NewNode'::__l1::catch$2
// Address: 180087182   Size: 42 bytes
// ==========================================================================
void `ATL::
     CAtlMap<IUnknown_const_*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const_*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
     ::NewNode'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x50);
  lVar2 = *(longlong *)(param_2 + 0x20);
  *(undefined8 *)(lVar2 + 0x10) = *(undefined8 *)(lVar1 + 0x40);
  *(longlong *)(lVar1 + 0x40) = lVar2;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

