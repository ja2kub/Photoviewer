// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`MiscUtil::ConvertBitmap'::::l1
#include "../../types.h"

// ==========================================================================
// `MiscUtil::ConvertBitmap'::__l1::dtor$1
// Address: 180096a26   Size: 12 bytes
// ==========================================================================
void `MiscUtil::ConvertBitmap'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::Ptr<Gdiplus::Bitmap>::~Ptr<Gdiplus::Bitmap>((Ptr<Gdiplus::Bitmap> *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `MiscUtil::ConvertBitmap'::__l1::dtor$2
// Address: 180096a38   Size: 12 bytes
// ==========================================================================
void `MiscUtil::ConvertBitmap'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  GdipUtil::SmartLockBits::~SmartLockBits((SmartLockBits *)(param_2 + 0x88));
  return;
}

// ==========================================================================
// `MiscUtil::ConvertBitmap'::__l1::dtor$6
// Address: 180096a4a   Size: 14 bytes
// ==========================================================================
void `MiscUtil::ConvertBitmap'::__l1::dtor_6(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180096a51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0xb8));
  return;
}

// ==========================================================================
// `MiscUtil::ConvertBitmap'::__l1::catch$7
// Address: 180096a63   Size: 71 bytes
// ==========================================================================
undefined8 `MiscUtil::ConvertBitmap'::__l1::catch_7(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0xb8));
  *(long *)(param_2 + 0x40) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0xb8));
  return 0;
}

