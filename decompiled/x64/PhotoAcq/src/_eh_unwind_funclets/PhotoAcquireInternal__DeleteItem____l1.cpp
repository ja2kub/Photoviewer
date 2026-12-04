// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquireInternal::DeleteItem'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquireInternal::DeleteItem'::__l1::dtor$0
// Address: 1800930ba   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireInternal::DeleteItem'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  WPP::PrivateAutoPerfTrace::~PrivateAutoPerfTrace((PrivateAutoPerfTrace *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `PhotoAcquireInternal::DeleteItem'::__l1::dtor$1
// Address: 1800930cc   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireInternal::DeleteItem'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ATL::
  CInterfaceArray<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
  ::
  ~CInterfaceArray<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
            ((CInterfaceArray<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
              *)(param_2 + 0x20));
  return;
}

