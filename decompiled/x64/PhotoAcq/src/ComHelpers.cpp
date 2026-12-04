// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ComHelpers
#include "../types.h"

// ==========================================================================
// ComHelpers::CreateConcreteInstance<AcquisitionWorker>
// Address: 180007538   Size: 64 bytes
// Mangled: ??$CreateConcreteInstance@VAcquisitionWorker@@@ComHelpers@@YAJPEAPEAVAcquisitionWorker@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl ComHelpers::CreateConcreteInstance<class AcquisitionWorker>(class AcquisitionWorker
   * __ptr64 * __ptr64) */

long __cdecl ComHelpers::CreateConcreteInstance<AcquisitionWorker>(AcquisitionWorker **param_1)

{
  long lVar1;
  AcquisitionWorker *local_res10 [3];
  
  local_res10[0] = (AcquisitionWorker *)0x0;
  lVar1 = ATL::CComObject<AcquisitionWorker>::CreateInstance
                    ((CComObject<class_AcquisitionWorker> **)local_res10);
  if (-1 < lVar1) {
    *param_1 = local_res10[0];
    (**(code **)(local_res10[0]->field_0xf0 + 8))();
    lVar1 = 0;
  }
  return lVar1;
}

