// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquireInternal::ImportTempFolder'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquireInternal::ImportTempFolder'::__l1::dtor$0
// Address: 180093264   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireInternal::ImportTempFolder'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::
  CInterfaceArray<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
  ::
  ~CInterfaceArray<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
            ((CInterfaceArray<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
              *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `PhotoAcquireInternal::ImportTempFolder'::__l1::dtor$2
// Address: 180093276   Size: 14 bytes
// ==========================================================================
void `PhotoAcquireInternal::ImportTempFolder'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018009327d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x78));
  return;
}

// ==========================================================================
// `PhotoAcquireInternal::ImportTempFolder'::__l1::dtor$4
// Address: 18009328f   Size: 14 bytes
// ==========================================================================
void `PhotoAcquireInternal::ImportTempFolder'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180093296. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x88));
  return;
}

// ==========================================================================
// `PhotoAcquireInternal::ImportTempFolder'::__l1::catch$16
// Address: 1800932a8   Size: 65 bytes
// ==========================================================================
undefined8
`PhotoAcquireInternal::ImportTempFolder'::__l1::catch_16(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x78));
  *(long *)(param_2 + 0x20) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x78));
  return 0;
}

// ==========================================================================
// `PhotoAcquireInternal::ImportTempFolder'::__l1::catch$17
// Address: 1800932f0   Size: 71 bytes
// ==========================================================================
undefined8
`PhotoAcquireInternal::ImportTempFolder'::__l1::catch_17(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x88));
  *(long *)(param_2 + 0x20) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x88));
  return 0;
}

