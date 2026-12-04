// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoAcquireInternal::DeleteAllTargetFilesAndCleanUp'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoAcquireInternal::DeleteAllTargetFilesAndCleanUp'::__l1::dtor$0
// Address: 180093084   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireInternal::DeleteAllTargetFilesAndCleanUp'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  ATL::CComPtr<IMoniker>::~CComPtr<IMoniker>((CComPtr<IMoniker> *)(param_2 + 200));
  return;
}

// ==========================================================================
// `PhotoAcquireInternal::DeleteAllTargetFilesAndCleanUp'::__l1::dtor$1
// Address: 180093096   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireInternal::DeleteAllTargetFilesAndCleanUp'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  ATL::
  CInterfaceArray<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
  ::
  ~CInterfaceArray<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
            ((CInterfaceArray<IPhotoAcquireItem,&struct___s_GUID_const__GUID_00f21c97_28bf_4c02_b842_5e4e90139a30>
              *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// `PhotoAcquireInternal::DeleteAllTargetFilesAndCleanUp'::__l1::dtor$3
// Address: 1800930a8   Size: 12 bytes
// ==========================================================================
void `PhotoAcquireInternal::DeleteAllTargetFilesAndCleanUp'::__l1::dtor_3
               (undefined8 param_1,longlong param_2)

{
  ATL::CComTypeInfoHolder::stringdispid::~stringdispid((stringdispid *)(param_2 + 0xb8));
  return;
}

