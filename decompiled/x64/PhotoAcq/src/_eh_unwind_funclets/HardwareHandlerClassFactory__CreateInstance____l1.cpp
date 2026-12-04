// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`HardwareHandlerClassFactory::CreateInstance'::::l1
#include "../../types.h"

// ==========================================================================
// `HardwareHandlerClassFactory::CreateInstance'::__l1::dtor$0
// Address: 180090bda   Size: 12 bytes
// ==========================================================================
void `HardwareHandlerClassFactory::CreateInstance'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  Base::PtrRef<PhotoAcquireAutoPlayHWEventHandler>::~PtrRef<PhotoAcquireAutoPlayHWEventHandler>
            ((PtrRef<PhotoAcquireAutoPlayHWEventHandler> *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// `HardwareHandlerClassFactory::CreateInstance'::__l1::dtor$2
// Address: 180090bec   Size: 14 bytes
// ==========================================================================
void `HardwareHandlerClassFactory::CreateInstance'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180090bf3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x28));
  return;
}

// ==========================================================================
// `HardwareHandlerClassFactory::CreateInstance'::__l1::catch$6
// Address: 180090c05   Size: 73 bytes
// ==========================================================================
undefined8
`HardwareHandlerClassFactory::CreateInstance'::__l1::catch_6(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  **(undefined8 **)(param_2 + 0x68) = 0;
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x28));
  *(long *)(param_2 + 0x68) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x28));
  return 0;
}

