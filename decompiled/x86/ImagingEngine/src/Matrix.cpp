// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Matrix
#include "../types.h"

// ==========================================================================
// Matrix::SetIdentity
// Address: 10049e00   Size: 112 bytes
// Mangled: ?SetIdentity@Matrix@@QAEXXZ
// ==========================================================================
/* public: void __thiscall Matrix::SetIdentity(void) */

void __thiscall Matrix::SetIdentity(Matrix *this)

{
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  *(undefined4 *)&this->field_0x20 = 0;
  *(undefined4 *)((int)&this->field_0x20 + 4) = 0;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  *(undefined4 *)((int)&this->field_0x30 + 4) = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0x3f800000;
  *(undefined4 *)&this->field_0x28 = 0x3f800000;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0x3f800000;
  *(undefined4 *)this->pad_0x0 = 0x3f800000;
  return;
}

// ==========================================================================
// Matrix::Identity
// Address: 100557e0   Size: 174 bytes
// Mangled: ?Identity@Matrix@@SG?BV1@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: static class Matrix const __stdcall Matrix::Identity(void) */

Matrix * Matrix::Identity(Matrix *__return_storage_ptr__)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  Matrix *in_ECX;
  
  if (*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
      `public:_static_class_Matrix_const___stdcall_Matrix::Identity(void)'::__l2::
      _thread_safe_static_guard_0__) {
    __Init_thread_header
              (&`public:_static_class_Matrix_const___stdcall_Matrix::Identity(void)'::__l2::
                _thread_safe_static_guard_0__);
    if (`public:_static_class_Matrix_const___stdcall_Matrix::Identity(void)'::__l2::
        _thread_safe_static_guard_0__ == -1) {
      _identity = 0x3f800000;
      uRam101d8014 = 0;
      uRam101d8018 = 0;
      uRam101d801c = 0;
      _DAT_101d8020 = 0;
      uRam101d8024 = 0x3f800000;
      uRam101d8028 = 0;
      uRam101d802c = 0;
      _DAT_101d8030 = 0;
      uRam101d8034 = 0;
      uRam101d8038 = 0x3f800000;
      uRam101d803c = 0;
      _DAT_101d8040 = 0;
      uRam101d8044 = 0;
      uRam101d8048 = 0;
      uRam101d804c = 0x3f800000;
      __Init_thread_footer
                (&`public:_static_class_Matrix_const___stdcall_Matrix::Identity(void)'::__l2::
                  _thread_safe_static_guard_0__);
    }
  }
  uVar3 = uRam101d801c;
  uVar2 = uRam101d8018;
  uVar1 = uRam101d8014;
  *(undefined4 *)in_ECX->pad_0x0 = _identity;
  *(undefined4 *)(in_ECX->pad_0x0 + 4) = uVar1;
  *(undefined4 *)&in_ECX->field_0x8 = uVar2;
  *(undefined4 *)((int)&in_ECX->field_0x8 + 4) = uVar3;
  uVar3 = uRam101d802c;
  uVar2 = uRam101d8028;
  uVar1 = uRam101d8024;
  *(undefined4 *)&in_ECX->field_0x10 = _DAT_101d8020;
  *(undefined4 *)((int)&in_ECX->field_0x10 + 4) = uVar1;
  *(undefined4 *)&in_ECX->field_0x18 = uVar2;
  *(undefined4 *)((int)&in_ECX->field_0x18 + 4) = uVar3;
  uVar3 = uRam101d803c;
  uVar2 = uRam101d8038;
  uVar1 = uRam101d8034;
  *(undefined4 *)&in_ECX->field_0x20 = _DAT_101d8030;
  *(undefined4 *)((int)&in_ECX->field_0x20 + 4) = uVar1;
  *(undefined4 *)&in_ECX->field_0x28 = uVar2;
  *(undefined4 *)((int)&in_ECX->field_0x28 + 4) = uVar3;
  uVar3 = uRam101d804c;
  uVar2 = uRam101d8048;
  uVar1 = uRam101d8044;
  *(undefined4 *)&in_ECX->field_0x30 = _DAT_101d8040;
  *(undefined4 *)((int)&in_ECX->field_0x30 + 4) = uVar1;
  *(undefined4 *)&in_ECX->field_0x38 = uVar2;
  *(undefined4 *)((int)&in_ECX->field_0x38 + 4) = uVar3;
  return in_ECX;
}

