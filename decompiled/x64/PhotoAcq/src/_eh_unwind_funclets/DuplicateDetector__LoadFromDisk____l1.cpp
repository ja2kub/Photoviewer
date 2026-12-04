// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`DuplicateDetector::LoadFromDisk'::::l1
#include "../../types.h"

// ==========================================================================
// `DuplicateDetector::LoadFromDisk'::__l1::dtor$2
// Address: 18009685f   Size: 12 bytes
// ==========================================================================
void `DuplicateDetector::LoadFromDisk'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  Base::File::~File((File *)(param_2 + 0x60));
  return;
}

// ==========================================================================
// `DuplicateDetector::LoadFromDisk'::__l1::catch$13
// Address: 180096871   Size: 146 bytes
// ==========================================================================
undefined8 `DuplicateDetector::LoadFromDisk'::__l1::catch_13(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x40));
  if (lVar1 != -0x7ff8fffb) {
    lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x40));
    if (lVar1 != -0x7ff8ffe0) goto LAB_1800968e4;
  }
  if (*(uint *)(param_2 + 0xa8) < 10) {
    Sleep(500);
    Base::Exception::~Exception((Exception *)(param_2 + 0x40));
    return 0;
  }
LAB_1800968e4:
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x40));
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar1);
}

// ==========================================================================
// `DuplicateDetector::LoadFromDisk'::__l1::catch$14
// Address: 180096910   Size: 61 bytes
// ==========================================================================
undefined8
`DuplicateDetector::LoadFromDisk'::__l1::catch_14(undefined8 param_1,longlong param_2,int param_3)

{
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  SetCount(*(CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
             **)(param_2 + 0xa0),0,param_3);
  Base::Exception::~Exception((Exception *)(param_2 + 0x50));
  return 0;
}

