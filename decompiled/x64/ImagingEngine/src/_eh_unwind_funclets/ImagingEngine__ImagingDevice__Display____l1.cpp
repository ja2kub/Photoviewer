// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::ImagingDevice::Display'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::ImagingDevice::Display'::__l1::dtor$0
// Address: 18017d26b   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::ImagingDevice::Display'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::VideoImageWriter>::~PtrRef<ImagingEngine::VideoImageWriter>
            ((PtrRef<ImagingEngine::VideoImageWriter> *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// `ImagingEngine::ImagingDevice::Display'::__l1::dtor$2
// Address: 18017d27d   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::ImagingDevice::Display'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// `ImagingEngine::ImagingDevice::Display'::__l1::catch$3
// Address: 18017d28f   Size: 131 bytes
// ==========================================================================
bool `ImagingEngine::ImagingDevice::Display'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  bool bVar1;
  long lVar2;
  
  lVar2 = Base::Exception::operator_long((Exception *)(param_2 + 0x28));
  if (lVar2 != -0x79eafffb) {
    *(undefined1 *)(*(longlong *)(param_2 + 0x78) + 0x20) = 0;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  bVar1 = ImagingEngine::MemoryManager::ReleaseUnlockedBlock
                    (*(MemoryManager **)(*(longlong *)(param_2 + 0x70) + 8));
  if (!bVar1) {
    Base::Exception::~Exception((Exception *)(param_2 + 0x28));
  }
  else {
    Base::Exception::~Exception((Exception *)(param_2 + 0x28));
  }
  return !bVar1;
}

