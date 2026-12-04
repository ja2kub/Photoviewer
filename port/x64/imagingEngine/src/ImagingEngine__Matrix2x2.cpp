// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__Matrix2x2
#include "../types.h"

// ==========================================================================
// ImagingEngine__Matrix2x2__Inverse
// Address: 180019c5c   Size: 186 bytes
// Mangled: ?Inverse@Matrix2x2@ImagingEngine@@QEBA?AU12@XZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: struct ImagingEngine__Matrix2x2 __cdecl ImagingEngine__Matrix2x2__Inverse(void)const
   __ptr64 */

Matrix2x2 * __thiscall
ImagingEngine__Matrix2x2__Inverse(Matrix2x2 *self,Matrix2x2 *__return_storage_ptr__)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  Matrix *pMVar4;
  Matrix local_98;
  undefined1 local_58[64];
  
  memset(local_58, 0, sizeof(local_58));
  *(undefined4 *)(local_58 + 0)  = *(undefined4 *)self->pad_0x0;
  *(undefined4 *)(local_58 + 4)  = *(undefined4 *)&self->field_0x8;
  *(undefined4 *)(local_58 + 16) = *(undefined4 *)(self->pad_0x0 + 4);
  *(undefined4 *)(local_58 + 20) = *(undefined4 *)((longlong)&self->field_0x8 + 4);
  *(undefined4 *)(local_58 + 40) = 0x3f800000;
  *(undefined4 *)(local_58 + 60) = 0x3f800000;
  pMVar4 = Matrix__GetInverse((Matrix *)local_58,&local_98);
  uVar1 = *(undefined4 *)(pMVar4->pad_0x0 + 4);
  uVar2 = *(undefined4 *)&pMVar4->field_0x10;
  uVar3 = *(undefined4 *)((longlong)&pMVar4->field_0x10 + 4);
  *(undefined4 *)__return_storage_ptr__->pad_0x0 = *(undefined4 *)pMVar4->pad_0x0;
  *(undefined4 *)&__return_storage_ptr__->field_0x8 = uVar2;
  *(undefined4 *)(__return_storage_ptr__->pad_0x0 + 4) = uVar1;
  *(undefined4 *)((longlong)&__return_storage_ptr__->field_0x8 + 4) = uVar3;
  return __return_storage_ptr__;
}

