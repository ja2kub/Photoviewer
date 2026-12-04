// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Matrix
#include "../types.h"

// ==========================================================================
// Matrix::GetInverse
// Address: 180019794   Size: 471 bytes
// Mangled: ?GetInverse@Matrix@@QEBA?AV1@XZ
// ==========================================================================
/* public: class Matrix __cdecl Matrix::GetInverse(void)const __ptr64 */

Matrix * __thiscall Matrix::GetInverse(Matrix *this,Matrix *__return_storage_ptr__)

{
  float fVar1;
  
  Identity(__return_storage_ptr__);
  fVar1 = ((*(float *)&this->field_0x10 * *(float *)((longlong)&this->field_0x30 + 4) -
           *(float *)((longlong)&this->field_0x10 + 4) * *(float *)&this->field_0x30) *
           *(float *)(this->pad_0x0 + 0xc) -
          (*(float *)this->pad_0x0 * *(float *)((longlong)&this->field_0x30 + 4) -
          *(float *)(this->pad_0x0 + 4) * *(float *)&this->field_0x30) *
          *(float *)(this->pad_0x18 + 4)) +
          (*(float *)this->pad_0x0 * *(float *)((longlong)&this->field_0x10 + 4) -
          *(float *)(this->pad_0x0 + 4) * *(float *)&this->field_0x10) *
          *(float *)(this[1].pad_0x0 + 4);
  if (fVar1 == 0.0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcfd);
  }
  *(float *)__return_storage_ptr__->pad_0x0 =
       (*(float *)(this[1].pad_0x0 + 4) * *(float *)((longlong)&this->field_0x10 + 4) -
       *(float *)(this->pad_0x18 + 4) * *(float *)((longlong)&this->field_0x30 + 4)) / fVar1;
  *(float *)&__return_storage_ptr__->field_0x10 =
       -(*(float *)(this[1].pad_0x0 + 4) * *(float *)&this->field_0x10 -
        *(float *)(this->pad_0x18 + 4) * *(float *)&this->field_0x30) / fVar1;
  *(float *)&__return_storage_ptr__->field_0x30 =
       (*(float *)((longlong)&this->field_0x30 + 4) * *(float *)&this->field_0x10 -
       *(float *)((longlong)&this->field_0x10 + 4) * *(float *)&this->field_0x30) / fVar1;
  *(float *)(__return_storage_ptr__->pad_0x0 + 4) =
       -(*(float *)(this[1].pad_0x0 + 4) * *(float *)(this->pad_0x0 + 4) -
        *(float *)((longlong)&this->field_0x30 + 4) * *(float *)(this->pad_0x0 + 0xc)) / fVar1;
  *(float *)((longlong)&__return_storage_ptr__->field_0x10 + 4) =
       (*(float *)(this[1].pad_0x0 + 4) * *(float *)this->pad_0x0 -
       *(float *)(this->pad_0x0 + 0xc) * *(float *)&this->field_0x30) / fVar1;
  *(float *)((longlong)&__return_storage_ptr__->field_0x30 + 4) =
       -(*(float *)((longlong)&this->field_0x30 + 4) * *(float *)this->pad_0x0 -
        *(float *)(this->pad_0x0 + 4) * *(float *)&this->field_0x30) / fVar1;
  *(float *)(__return_storage_ptr__->pad_0x0 + 0xc) =
       (*(float *)(this->pad_0x0 + 4) * *(float *)(this->pad_0x18 + 4) -
       *(float *)((longlong)&this->field_0x10 + 4) * *(float *)(this->pad_0x0 + 0xc)) / fVar1;
  *(float *)(__return_storage_ptr__->pad_0x18 + 4) =
       -(*(float *)(this->pad_0x18 + 4) * *(float *)this->pad_0x0 -
        *(float *)&this->field_0x10 * *(float *)(this->pad_0x0 + 0xc)) / fVar1;
  *(float *)(__return_storage_ptr__[1].pad_0x0 + 4) =
       (*(float *)((longlong)&this->field_0x10 + 4) * *(float *)this->pad_0x0 -
       *(float *)(this->pad_0x0 + 4) * *(float *)&this->field_0x10) / fVar1;
  return __return_storage_ptr__;
}

// ==========================================================================
// Matrix::Identity
// Address: 180019ab0   Size: 185 bytes
// Mangled: ?Identity@Matrix@@SA?BV1@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: static class Matrix const __cdecl Matrix::Identity(void) */

Matrix * __cdecl Matrix::Identity(Matrix *__return_storage_ptr__)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4) <
      `public:_static_class_Matrix_const___cdecl_Matrix::Identity(void)'::__l2::
      _thread_safe_static_guard_0__) {
    _Init_thread_header(&`public:_static_class_Matrix_const___cdecl_Matrix::Identity(void)'::__l2::
                         _thread_safe_static_guard_0__);
    if (`public:_static_class_Matrix_const___cdecl_Matrix::Identity(void)'::__l2::
        _thread_safe_static_guard_0__ == -1) {
      _identity = 0x3f800000;
      uRam00000001801d8d88 = 0;
      _DAT_1801d8d90 = 0x3f80000000000000;
      uRam00000001801d8d98 = 0;
      _DAT_1801d8da0 = 0;
      uRam00000001801d8da8 = 0x3f800000;
      _DAT_1801d8db0 = 0;
      uRam00000001801d8db8 = 0x3f80000000000000;
      _Init_thread_footer(&`public:_static_class_Matrix_const___cdecl_Matrix::Identity(void)'::__l2
                           ::_thread_safe_static_guard_0__);
    }
  }
  uVar3 = uRam00000001801d8d98;
  uVar2 = _DAT_1801d8d90;
  uVar1 = uRam00000001801d8d88;
  *(undefined8 *)__return_storage_ptr__->pad_0x0 = _identity;
  *(undefined8 *)(__return_storage_ptr__->pad_0x0 + 8) = uVar1;
  uVar4 = uRam00000001801d8da8;
  uVar1 = _DAT_1801d8da0;
  __return_storage_ptr__->field_0x10 = uVar2;
  *(undefined8 *)__return_storage_ptr__->pad_0x18 = uVar3;
  uVar3 = uRam00000001801d8db8;
  uVar2 = _DAT_1801d8db0;
  *(undefined8 *)(__return_storage_ptr__->pad_0x18 + 8) = uVar1;
  *(undefined8 *)(__return_storage_ptr__->pad_0x18 + 0x10) = uVar4;
  __return_storage_ptr__->field_0x30 = uVar2;
  *(undefined8 *)__return_storage_ptr__[1].pad_0x0 = uVar3;
  return __return_storage_ptr__;
}

