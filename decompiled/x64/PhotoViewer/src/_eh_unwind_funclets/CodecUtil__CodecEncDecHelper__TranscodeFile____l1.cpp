// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`CodecUtil::CodecEncDecHelper::TranscodeFile'::::l1
#include "../../types.h"

// ==========================================================================
// `CodecUtil::CodecEncDecHelper::TranscodeFile'::__l1::dtor$3
// Address: 1800855e0   Size: 14 bytes
// ==========================================================================
void `CodecUtil::CodecEncDecHelper::TranscodeFile'::__l1::dtor_3
               (undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001800855e7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0xb0));
  return;
}

// ==========================================================================
// `CodecUtil::CodecEncDecHelper::TranscodeFile'::__l1::dtor$48
// Address: 180085620   Size: 12 bytes
// ==========================================================================
void `CodecUtil::CodecEncDecHelper::TranscodeFile'::__l1::dtor_48
               (undefined8 param_1,longlong param_2)

{
  Base::PtrHeapCom<_ITEMIDLIST>::~PtrHeapCom<_ITEMIDLIST>
            ((PtrHeapCom<_ITEMIDLIST> *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `CodecUtil::CodecEncDecHelper::TranscodeFile'::__l1::catch$77
// Address: 180085640   Size: 60 bytes
// ==========================================================================
void `CodecUtil::CodecEncDecHelper::TranscodeFile'::__l1::catch_77
               (undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  DeleteFileW(*(LPCWSTR *)(param_2 + 0x90));
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0xb0));
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar1);
}

