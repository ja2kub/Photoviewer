// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_CodecUtil__CodecEncDecHelper__TranscodeFile::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_CodecUtil__CodecEncDecHelper__TranscodeFile_dtor$48
// Address: 180085620   Size: 12 bytes
// ==========================================================================
void Gh_CodecUtil_CodecEncDecHelper_TranscodeFile_l1_dtor_48
               (undefined8 param_1,longlong param_2)

{
  Base__PtrHeapCom__ITEMIDLIST__dtor_PtrHeapCom__ITEMIDLIST
            ((PtrHeapCom__ITEMIDLIST *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// GhidraQ_CodecUtil__CodecEncDecHelper__TranscodeFile_catch$77
// Address: 180085640   Size: 60 bytes
// ==========================================================================
void Gh_CodecUtil_CodecEncDecHelper_TranscodeFile_l1_catch_77
               (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  DeleteFileW(*(LPCWSTR *)(param_2 + 0x90));
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0xb0));
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar1);
}

