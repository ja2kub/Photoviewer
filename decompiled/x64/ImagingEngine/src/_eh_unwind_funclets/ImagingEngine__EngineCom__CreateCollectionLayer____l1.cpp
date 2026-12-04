// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::EngineCom::CreateCollectionLayer'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::EngineCom::CreateCollectionLayer'::__l1::dtor$0
// Address: 180179963   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::CreateCollectionLayer'::__l1::dtor_0
               (undefined8 param_1,longlong param_2)

{
  FPUStateSaver::~FPUStateSaver((FPUStateSaver *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateCollectionLayer'::__l1::dtor$1
// Address: 180179975   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::CreateCollectionLayer'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)(param_2 + 0x68));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateCollectionLayer'::__l1::dtor$3
// Address: 180179987   Size: 14 bytes
// ==========================================================================
void `ImagingEngine::EngineCom::CreateCollectionLayer'::__l1::dtor_3
               (undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018017998e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x28));
  return;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateCollectionLayer'::__l1::catch$7
// Address: 1801799a0   Size: 65 bytes
// ==========================================================================
undefined8
`ImagingEngine::EngineCom::CreateCollectionLayer'::__l1::catch_7
          (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x28));
  *(long *)(param_2 + 0x60) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x28));
  return 0;
}

// ==========================================================================
// `ImagingEngine::EngineCom::CreateCollectionLayer'::__l1::catch$8
// Address: 1801799e8   Size: 35 bytes
// ==========================================================================
undefined8
`ImagingEngine::EngineCom::CreateCollectionLayer'::__l1::catch_8
          (undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x60) = *(undefined4 *)(param_2 + 0x20);
  return 0;
}

