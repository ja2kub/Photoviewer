// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Matrix
#include "../types.h"

// ==========================================================================
// Matrix__GetInverse
// Address: 180019794   Size: 471 bytes
// Mangled: ?GetInverse@Matrix@@QEBA?AV1@XZ
// ==========================================================================
/* public: class Matrix __cdecl Matrix__GetInverse(void)const __ptr64 */

Matrix * __thiscall Matrix__GetInverse(Matrix *self,Matrix *__return_storage_ptr__)

{
  float fVar1;
  
  Matrix__Identity(__return_storage_ptr__);
  fVar1 = ((*(float *)&self->field_0x10 * *(float *)((longlong)&self->field_0x30 + 4) -
           *(float *)((longlong)&self->field_0x10 + 4) * *(float *)&self->field_0x30) *
           *(float *)(self->pad_0x0 + 0xc) -
          (*(float *)self->pad_0x0 * *(float *)((longlong)&self->field_0x30 + 4) -
          *(float *)(self->pad_0x0 + 4) * *(float *)&self->field_0x30) *
          *(float *)(self->pad_0x18 + 4)) +
          (*(float *)self->pad_0x0 * *(float *)((longlong)&self->field_0x10 + 4) -
          *(float *)(self->pad_0x0 + 4) * *(float *)&self->field_0x10) *
          *(float *)(self[1].pad_0x0 + 4);
  if (fVar1 == 0.0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafcfd);
  }
  *(float *)__return_storage_ptr__->pad_0x0 =
       (*(float *)(self[1].pad_0x0 + 4) * *(float *)((longlong)&self->field_0x10 + 4) -
       *(float *)(self->pad_0x18 + 4) * *(float *)((longlong)&self->field_0x30 + 4)) / fVar1;
  *(float *)&__return_storage_ptr__->field_0x10 =
       -(*(float *)(self[1].pad_0x0 + 4) * *(float *)&self->field_0x10 -
        *(float *)(self->pad_0x18 + 4) * *(float *)&self->field_0x30) / fVar1;
  *(float *)&__return_storage_ptr__->field_0x30 =
       (*(float *)((longlong)&self->field_0x30 + 4) * *(float *)&self->field_0x10 -
       *(float *)((longlong)&self->field_0x10 + 4) * *(float *)&self->field_0x30) / fVar1;
  *(float *)(__return_storage_ptr__->pad_0x0 + 4) =
       -(*(float *)(self[1].pad_0x0 + 4) * *(float *)(self->pad_0x0 + 4) -
        *(float *)((longlong)&self->field_0x30 + 4) * *(float *)(self->pad_0x0 + 0xc)) / fVar1;
  *(float *)((longlong)&__return_storage_ptr__->field_0x10 + 4) =
       (*(float *)(self[1].pad_0x0 + 4) * *(float *)self->pad_0x0 -
       *(float *)(self->pad_0x0 + 0xc) * *(float *)&self->field_0x30) / fVar1;
  *(float *)((longlong)&__return_storage_ptr__->field_0x30 + 4) =
       -(*(float *)((longlong)&self->field_0x30 + 4) * *(float *)self->pad_0x0 -
        *(float *)(self->pad_0x0 + 4) * *(float *)&self->field_0x30) / fVar1;
  *(float *)(__return_storage_ptr__->pad_0x0 + 0xc) =
       (*(float *)(self->pad_0x0 + 4) * *(float *)(self->pad_0x18 + 4) -
       *(float *)((longlong)&self->field_0x10 + 4) * *(float *)(self->pad_0x0 + 0xc)) / fVar1;
  *(float *)(__return_storage_ptr__->pad_0x18 + 4) =
       -(*(float *)(self->pad_0x18 + 4) * *(float *)self->pad_0x0 -
        *(float *)&self->field_0x10 * *(float *)(self->pad_0x0 + 0xc)) / fVar1;
  *(float *)(__return_storage_ptr__[1].pad_0x0 + 4) =
       (*(float *)((longlong)&self->field_0x10 + 4) * *(float *)self->pad_0x0 -
       *(float *)(self->pad_0x0 + 4) * *(float *)&self->field_0x10) / fVar1;
  return __return_storage_ptr__;
}

// ==========================================================================
// Matrix__Identity
// Address: 180019ab0   Size: 185 bytes
// Mangled: ?Identity@Matrix@@SA?BV1@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: static class Matrix const __cdecl Matrix__Identity(void) */

Matrix * __cdecl Matrix__Identity(Matrix *__return_storage_ptr__)

{
  static const float kId[16] = {
    1.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 1.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 1.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 1.0f
  };
  memcpy(__return_storage_ptr__, kId, 64);
  return __return_storage_ptr__;
}

