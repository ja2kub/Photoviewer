// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::HistogramToCom::Calculate'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::HistogramToCom::Calculate'::__l1::dtor$1
// Address: 18017a4c1   Size: 14 bytes
// ==========================================================================
void `ImagingEngine::HistogramToCom::Calculate'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018017a4c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x68));
  return;
}

// ==========================================================================
// `ImagingEngine::HistogramToCom::Calculate'::__l1::catch$2
// Address: 18017a4da   Size: 68 bytes
// ==========================================================================
undefined8
`ImagingEngine::HistogramToCom::Calculate'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x68));
  *(long *)(param_2 + 200) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x68));
  return 0;
}

// ==========================================================================
// `ImagingEngine::HistogramToCom::Calculate'::__l1::catch$3
// Address: 18017a525   Size: 38 bytes
// ==========================================================================
undefined8
`ImagingEngine::HistogramToCom::Calculate'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 200) = *(undefined4 *)(param_2 + 100);
  return 0;
}

