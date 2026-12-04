// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`DuplicateDetector::FlushToDisk'::::l1
#include "../../types.h"

// ==========================================================================
// `DuplicateDetector::FlushToDisk'::__l1::dtor$2
// Address: 180096746   Size: 12 bytes
// ==========================================================================
void `DuplicateDetector::FlushToDisk'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  Base::File::~File((File *)(param_2 + 0x68));
  return;
}

// ==========================================================================
// `DuplicateDetector::FlushToDisk'::__l1::catch$12
// Address: 180096758   Size: 88 bytes
// ==========================================================================
void `DuplicateDetector::FlushToDisk'::__l1::catch_12(undefined8 param_1,longlong param_2)

{
  code *pcVar1;
  bool bVar2;
  BOOL BVar3;
  
  if (*(longlong *)(param_2 + 0x70) != -1) {
    bVar2 = Base::FileHandle::Close((FileHandle *)(param_2 + 0x70));
    if (!bVar2) {
      Base::ThrowLastError();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  BVar3 = DeleteFileW(*(LPCWSTR *)(param_2 + 0x78));
  if (BVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  Base::ThrowLastError();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ==========================================================================
// `DuplicateDetector::FlushToDisk'::__l1::catch$13
// Address: 1800967b7   Size: 155 bytes
// ==========================================================================
undefined8 `DuplicateDetector::FlushToDisk'::__l1::catch_13(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x88));
  if (lVar1 != -0x7ff8fffb) {
    lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x88));
    if (lVar1 != -0x7ff8ffe0) goto LAB_180096830;
  }
  if (*(uint *)(param_2 + 0x40) < 10) {
    Sleep(500);
    Base::Exception::~Exception((Exception *)(param_2 + 0x88));
    return 0;
  }
LAB_180096830:
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x88));
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar1);
}

