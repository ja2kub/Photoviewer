// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Matrix2x2
#include "../types.h"

// ==========================================================================
// ImagingEngine::Matrix2x2::Inverse
// Address: 180019c5c   Size: 186 bytes
// Mangled: ?Inverse@Matrix2x2@ImagingEngine@@QEBA?AU12@XZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: struct ImagingEngine::Matrix2x2 __cdecl ImagingEngine::Matrix2x2::Inverse(void)const
   __ptr64 */

Matrix2x2 * __thiscall
ImagingEngine::Matrix2x2::Inverse(Matrix2x2 *this,Matrix2x2 *__return_storage_ptr__)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  Matrix *pMVar4;
  undefined1 auStack_b8 [32];
  Matrix local_98;
  undefined1 local_58 [60];
  undefined4 local_1c;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_b8;
  local_58._4_4_ = *(undefined4 *)&this->field_0x8;
  local_58._0_4_ = *(undefined4 *)this->pad_0x0;
  local_58._8_4_ = 0;
  local_58._12_4_ = 0;
  local_58._16_4_ = *(undefined4 *)(this->pad_0x0 + 4);
  local_58._20_4_ = *(undefined4 *)((longlong)&this->field_0x8 + 4);
  local_58._24_8_ = 0;
  local_58._32_8_ = 0;
  local_58._40_4_ = 0x3f800000;
  local_58._44_8_ = 0;
  local_58._52_8_ = 0;
  local_1c = 0x3f800000;
  pMVar4 = Matrix::GetInverse((Matrix *)local_58,&local_98);
  uVar1 = *(undefined4 *)(pMVar4->pad_0x0 + 4);
  uVar2 = *(undefined4 *)&pMVar4->field_0x10;
  uVar3 = *(undefined4 *)((longlong)&pMVar4->field_0x10 + 4);
  *(undefined4 *)__return_storage_ptr__->pad_0x0 = *(undefined4 *)pMVar4->pad_0x0;
  *(undefined4 *)&__return_storage_ptr__->field_0x8 = uVar2;
  *(undefined4 *)(__return_storage_ptr__->pad_0x0 + 4) = uVar1;
  *(undefined4 *)((longlong)&__return_storage_ptr__->field_0x8 + 4) = uVar3;
  return __return_storage_ptr__;
}

