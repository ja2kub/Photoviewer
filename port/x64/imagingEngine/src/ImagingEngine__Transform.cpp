// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__Transform
#include "../types.h"

// ==========================================================================
// ImagingEngine__Transform__Transform
// Address: 18000bb20   Size: 206 bytes
// Mangled: ??0Transform@ImagingEngine@@QEAA@MMMMMMMMMMMMMMMM@Z
// ==========================================================================
/* public: __cdecl
   ImagingEngine__Transform__Transform(float,float,float,float,float,float,float,float,float,float,float,float,float,float,float,float)
   __ptr64 */

Transform * __thiscall
ImagingEngine__Transform__Transform
          (Transform *self,float param_1,float param_2,float param_3,float param_4,float param_5,
          float param_6,float param_7,float param_8,float param_9,float param_10,float param_11,
          float param_12,float param_13,float param_14,float param_15,float param_16)

{
  *(float *)((longlong)&self->field_0x8 + 4) = param_4;
  *(float *)self->pad_0x0 = param_1;
  *(float *)((longlong)&self->field_0x10 + 4) = param_6;
  *(float *)&self->field_0x10 = param_5;
  *(float *)((longlong)&self->field_0x18 + 4) = param_8;
  *(float *)&self->field_0x18 = param_7;
  *(float *)((longlong)&self->field_0x20 + 4) = param_10;
  *(float *)&self->field_0x20 = param_9;
  *(float *)((longlong)&self->field_0x28 + 4) = param_12;
  *(float *)&self->field_0x28 = param_11;
  *(float *)((longlong)&self->field_0x30 + 4) = param_14;
  *(float *)&self->field_0x30 = param_13;
  *(float *)(self->pad_0x0 + 4) = param_2;
  *(float *)&self->field_0x8 = param_3;
  *(float *)&self->field_0x38 = param_15;
  *(float *)((longlong)&self->field_0x38 + 4) = param_16;
  if (param_16 != 1.0) {
    Normalize(self);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__Transform__Normalize
// Address: 18000cb98   Size: 149 bytes
// Mangled: ?Normalize@Transform@ImagingEngine@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ImagingEngine__Transform__Normalize(void) __ptr64 */

void __thiscall ImagingEngine__Transform__Normalize(Transform *self)

{
  float fVar1;
  
  fVar1 = *(float *)((longlong)&self->field_0x38 + 4);
  if ((fVar1 != 1.0) && (fVar1 != 0.0)) {
    *(float *)self->pad_0x0 = *(float *)self->pad_0x0 / fVar1;
    *(float *)(self->pad_0x0 + 4) = *(float *)(self->pad_0x0 + 4) / fVar1;
    *(float *)((longlong)&self->field_0x8 + 4) = *(float *)((longlong)&self->field_0x8 + 4) / fVar1;
    *(float *)&self->field_0x10 = *(float *)&self->field_0x10 / fVar1;
    *(float *)((longlong)&self->field_0x10 + 4) =
         *(float *)((longlong)&self->field_0x10 + 4) / fVar1;
    *(float *)((longlong)&self->field_0x18 + 4) =
         *(float *)((longlong)&self->field_0x18 + 4) / fVar1;
    *(float *)&self->field_0x30 = *(float *)&self->field_0x30 / fVar1;
    *(float *)((longlong)&self->field_0x30 + 4) =
         *(float *)((longlong)&self->field_0x30 + 4) / fVar1;
    *(undefined4 *)((longlong)&self->field_0x38 + 4) = 0x3f800000;
  }
  return;
}

// ==========================================================================
// ImagingEngine__Transform__Transform
// Address: 18000eec8   Size: 45 bytes
// Mangled: ??0Transform@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__Transform__Transform(void) __ptr64 */

Transform * __thiscall ImagingEngine__Transform__Transform(Transform *self)

{
  memset(self,0,0x40);
  *(undefined4 *)((longlong)&self->field_0x38 + 4) = 0x3f800000;
  *(undefined4 *)&self->field_0x28 = 0x3f800000;
  *(undefined4 *)((longlong)&self->field_0x10 + 4) = 0x3f800000;
  *(undefined4 *)self->pad_0x0 = 0x3f800000;
  return self;
}

// ==========================================================================
// ImagingEngine__Transform__HasPerspective
// Address: 180019a84   Size: 33 bytes
// Mangled: ?HasPerspective@Transform@ImagingEngine@@QEBA_NXZ
// ==========================================================================
/* public: bool __cdecl ImagingEngine__Transform__HasPerspective(void)const __ptr64 */

bool __thiscall ImagingEngine__Transform__HasPerspective(Transform *self)

{
  if ((*(float *)((longlong)&self->field_0x8 + 4) == 0.0) &&
     (*(float *)((longlong)&self->field_0x18 + 4) == 0.0)) {
    return false;
  }
  return true;
}

// ==========================================================================
// ImagingEngine__Transform__TransformCoord
// Address: 18001a024   Size: 90 bytes
// Mangled: ?TransformCoord@Transform@ImagingEngine@@QEBAXMMPEAM0@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__Transform__TransformCoord(float,float,float * __ptr64,float *
   __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__Transform__TransformCoord
          (Transform *self,float param_1,float param_2,float *param_3,float *param_4)

{
  bool bVar1;
  
  bVar1 = HasPerspective(self);
  if (bVar1) {
    ImagingEngine__Transform__TransformCoordPerspective(self,param_1,param_2,param_3,param_4);
    return;
  }
  *param_3 = param_2 * *(float *)&self->field_0x10 + param_1 * *(float *)self->pad_0x0 +
             *(float *)&self->field_0x30;
  *param_4 = param_1 * *(float *)(self->pad_0x0 + 4) +
             param_2 * *(float *)((longlong)&self->field_0x10 + 4) +
             *(float *)((longlong)&self->field_0x30 + 4);
  return;
}

// ==========================================================================
// ImagingEngine__Transform__TransformCoordPerspective
// Address: 18001a088   Size: 123 bytes
// Mangled: ?TransformCoordPerspective@Transform@ImagingEngine@@QEBAXMMPEAM0@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__Transform__TransformCoordPerspective(float,float,float *
   __ptr64,float * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__Transform__TransformCoordPerspective
          (Transform *self,float param_1,float param_2,float *param_3,float *param_4)

{
  float fVar1;
  
  fVar1 = param_1 * *(float *)((longlong)&self->field_0x8 + 4) +
          param_2 * *(float *)((longlong)&self->field_0x18 + 4) + 1.0;
  if (fVar1 == 0.0) {
    fVar1 = 1e+06;
  }
  else {
    fVar1 = 1.0 / fVar1;
  }
  *param_3 = (param_2 * *(float *)&self->field_0x10 + param_1 * *(float *)self->pad_0x0 +
             *(float *)&self->field_0x30) * fVar1;
  *param_4 = (param_1 * *(float *)(self->pad_0x0 + 4) +
              param_2 * *(float *)((longlong)&self->field_0x10 + 4) +
             *(float *)((longlong)&self->field_0x30 + 4)) * fVar1;
  return;
}

// ==========================================================================
// ImagingEngine__Transform__IsInvertible
// Address: 18001cccc   Size: 32 bytes
// Mangled: ?IsInvertible@Transform@ImagingEngine@@QEBA_NXZ
// ==========================================================================
/* public: bool __cdecl ImagingEngine__Transform__IsInvertible(void)const __ptr64 */

bool __thiscall ImagingEngine__Transform__IsInvertible(Transform *self)

{
  if (*(float *)((longlong)&self->field_0x10 + 4) * *(float *)self->pad_0x0 ==
      *(float *)&self->field_0x10 * *(float *)(self->pad_0x0 + 4)) {
    return false;
  }
  return true;
}

// ==========================================================================
// ImagingEngine__Transform__IsSupported
// Address: 18001ccf4   Size: 279 bytes
// Mangled: ?IsSupported@Transform@ImagingEngine@@QEBA_NXZ
// ==========================================================================
/* public: bool __cdecl ImagingEngine__Transform__IsSupported(void)const __ptr64 */

bool __thiscall ImagingEngine__Transform__IsSupported(Transform *self)

{
  bool bVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  int iVar5;
  
  if (((((*(float *)&self->field_0x8 == 0.0) && (*(float *)&self->field_0x18 == 0.0)) &&
       (*(float *)&self->field_0x38 == 0.0)) &&
      ((*(float *)&self->field_0x20 == 0.0 && (*(float *)((longlong)&self->field_0x20 + 4) == 0.0)))
      ) && ((*(float *)((longlong)&self->field_0x28 + 4) == 0.0 &&
            ((*(float *)&self->field_0x28 == 1.0 &&
             (*(float *)((longlong)&self->field_0x38 + 4) == 1.0)))))) {
    for (iVar5 = 0; iVar5 < 4; iVar5 = iVar5 + 1) {
      for (uVar4 = 0; (int)uVar4 < 4; uVar4 = (ulonglong)((int)uVar4 + 1)) {
        lVar3 = (uint)(iVar5 * 4) + uVar4;
        iVar2 = _isnan((double)*(float *)(self->pad_0x0 + lVar3 * 4));
        if ((iVar2 != 0) ||
           (iVar2 = _finite((double)*(float *)(self->pad_0x0 + lVar3 * 4)), iVar2 == 0))
        goto LAB_18001cdf4;
      }
    }
    bVar1 = true;
  }
  else {
LAB_18001cdf4:
    bVar1 = false;
  }
  return bVar1;
}

// ==========================================================================
// ImagingEngine__Transform__operator_mul
// Address: 18002c590   Size: 948 bytes
// Mangled: ??DTransform@ImagingEngine@@QEBA?AV01@AEBV01@@Z
// ==========================================================================
/* public: class ImagingEngine__Transform __cdecl ImagingEngine__Transform__operator_mul(class
   ImagingEngine__Transform const & __ptr64)const __ptr64 */

Transform * __thiscall
ImagingEngine__Transform__operator_mul
          (Transform *self,Transform *__return_storage_ptr__,Transform *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined4 local_res8 [8];
  
  fVar15 = *(float *)((longlong)&param_1->field_0x8 + 4) * *(float *)&self->field_0x30 +
           *(float *)((longlong)&param_1->field_0x18 + 4) *
           *(float *)((longlong)&self->field_0x30 + 4) +
           *(float *)((longlong)&self->field_0x38 + 4) *
           *(float *)((longlong)&param_1->field_0x38 + 4);
  *(float *)((longlong)&__return_storage_ptr__->field_0x38 + 4) = fVar15;
  if (fVar15 == 1.0) {
    fVar15 = *(float *)(self->pad_0x0 + 4);
    fVar17 = *(float *)self->pad_0x0;
    fVar16 = *(float *)((longlong)&self->field_0x8 + 4);
    fVar18 = *(float *)&param_1->field_0x10;
    fVar19 = *(float *)param_1->pad_0x0;
    fVar1 = *(float *)&param_1->field_0x30;
    fVar2 = *(float *)((longlong)&param_1->field_0x10 + 4);
    fVar3 = *(float *)(param_1->pad_0x0 + 4);
    fVar4 = *(float *)((longlong)&param_1->field_0x30 + 4);
    fVar5 = *(float *)&self->field_0x10;
    fVar6 = *(float *)((longlong)&param_1->field_0x18 + 4);
    fVar7 = *(float *)((longlong)&param_1->field_0x38 + 4);
    *(float *)__return_storage_ptr__->pad_0x0 = fVar17 * fVar19 + fVar15 * fVar18 + fVar16 * fVar1;
    fVar8 = *(float *)((longlong)&param_1->field_0x8 + 4);
    fVar9 = *(float *)&self->field_0x30;
    fVar10 = *(float *)((longlong)&self->field_0x10 + 4);
    fVar11 = *(float *)((longlong)&self->field_0x30 + 4);
    *(float *)(__return_storage_ptr__->pad_0x0 + 4) =
         fVar3 * fVar17 + fVar2 * fVar15 + fVar4 * fVar16;
    fVar12 = *(float *)((longlong)&param_1->field_0x8 + 4);
    fVar13 = *(float *)&self->field_0x30;
    *(float *)((longlong)&__return_storage_ptr__->field_0x8 + 4) =
         fVar17 * fVar8 + fVar15 * fVar6 + fVar16 * fVar7;
    fVar15 = *(float *)((longlong)&self->field_0x18 + 4);
    fVar16 = fVar5 * fVar19 + fVar10 * fVar18 + fVar15 * fVar1;
    fVar19 = fVar19 * fVar13 + fVar18 * fVar11 + fVar1 * *(float *)((longlong)&self->field_0x38 + 4)
    ;
    fVar18 = fVar5 * fVar12 + fVar10 * *(float *)((longlong)&param_1->field_0x18 + 4) +
             fVar15 * *(float *)((longlong)&param_1->field_0x38 + 4);
    fVar17 = fVar5 * fVar3 + fVar10 * fVar2 + fVar15 * fVar4;
    fVar15 = fVar3 * fVar9 + fVar2 * *(float *)((longlong)&self->field_0x30 + 4) +
             fVar4 * *(float *)((longlong)&self->field_0x38 + 4);
  }
  else {
    if (fVar15 == 0.0) {
      local_res8[0] = 0x80070057;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_res8,(ThrowInfo *)&_TI1_AVCAtlException_ATL__);
    }
    fVar17 = *(float *)(self->pad_0x0 + 4);
    fVar16 = *(float *)self->pad_0x0;
    fVar18 = *(float *)((longlong)&self->field_0x8 + 4);
    fVar19 = *(float *)&param_1->field_0x10;
    fVar1 = *(float *)param_1->pad_0x0;
    fVar2 = *(float *)&param_1->field_0x30;
    fVar3 = *(float *)((longlong)&param_1->field_0x10 + 4);
    fVar4 = *(float *)(param_1->pad_0x0 + 4);
    fVar5 = *(float *)((longlong)&param_1->field_0x30 + 4);
    fVar15 = 1.0 / fVar15;
    *(undefined4 *)((longlong)&__return_storage_ptr__->field_0x38 + 4) = 0x3f800000;
    fVar6 = *(float *)((longlong)&param_1->field_0x18 + 4);
    fVar7 = *(float *)((longlong)&param_1->field_0x38 + 4);
    *(float *)__return_storage_ptr__->pad_0x0 =
         (fVar16 * fVar1 + fVar17 * fVar19 + fVar18 * fVar2) * fVar15;
    fVar8 = *(float *)((longlong)&param_1->field_0x8 + 4);
    fVar9 = *(float *)((longlong)&self->field_0x10 + 4);
    fVar10 = *(float *)((longlong)&self->field_0x30 + 4);
    fVar11 = *(float *)&self->field_0x10;
    *(float *)(__return_storage_ptr__->pad_0x0 + 4) =
         (fVar4 * fVar16 + fVar3 * fVar17 + fVar5 * fVar18) * fVar15;
    fVar12 = *(float *)((longlong)&param_1->field_0x8 + 4);
    fVar13 = *(float *)&self->field_0x30;
    fVar14 = *(float *)&self->field_0x30;
    *(float *)((longlong)&__return_storage_ptr__->field_0x8 + 4) =
         (fVar16 * fVar8 + fVar17 * fVar6 + fVar18 * fVar7) * fVar15;
    fVar17 = *(float *)((longlong)&self->field_0x18 + 4);
    fVar16 = (fVar11 * fVar1 + fVar9 * fVar19 + fVar17 * fVar2) * fVar15;
    fVar19 = (fVar1 * fVar14 + fVar19 * fVar10 + fVar2 * *(float *)((longlong)&self->field_0x38 + 4)
             ) * fVar15;
    fVar18 = (fVar11 * fVar12 + fVar9 * *(float *)((longlong)&param_1->field_0x18 + 4) +
             fVar17 * *(float *)((longlong)&param_1->field_0x38 + 4)) * fVar15;
    fVar17 = (fVar11 * fVar4 + fVar9 * fVar3 + fVar17 * fVar5) * fVar15;
    fVar15 = (fVar4 * fVar13 + fVar3 * *(float *)((longlong)&self->field_0x30 + 4) +
             fVar5 * *(float *)((longlong)&self->field_0x38 + 4)) * fVar15;
  }
  *(float *)&__return_storage_ptr__->field_0x10 = fVar16;
  *(float *)&__return_storage_ptr__->field_0x30 = fVar19;
  *(float *)((longlong)&__return_storage_ptr__->field_0x18 + 4) = fVar18;
  *(float *)((longlong)&__return_storage_ptr__->field_0x10 + 4) = fVar17;
  *(float *)((longlong)&__return_storage_ptr__->field_0x30 + 4) = fVar15;
  *(undefined4 *)&__return_storage_ptr__->field_0x38 = 0;
  *(undefined4 *)&__return_storage_ptr__->field_0x18 = 0;
  *(undefined4 *)&__return_storage_ptr__->field_0x8 = 0;
  __return_storage_ptr__->field_0x20 = 0;
  __return_storage_ptr__->field_0x28 = 0x3f800000;
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine__Transform__Decompose
// Address: 18002d4c0   Size: 580 bytes
// Mangled: ?Decompose@Transform@ImagingEngine@@QEBAXPEAM0000000@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine__Transform__Decompose(float * __ptr64,float * __ptr64,float *
   __ptr64,float * __ptr64,float * __ptr64,float * __ptr64,float * __ptr64,float * __ptr64)const
   __ptr64 */

void __thiscall
ImagingEngine__Transform__Decompose
          (Transform *self,float *param_1,float *param_2,float *param_3,float *param_4,
          float *param_5,float *param_6,float *param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 local_e8 [4];
  Transform local_m;
  float *m;
  
  memcpy(&local_m, self, sizeof(Transform));
  m = (float *)&local_m;
  if (m[15] == 0.0f) {
    local_e8[0] = 0x80070057;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_e8,(ThrowInfo *)&_TI1_AVCAtlException_ATL__);
  }
  if (m[15] != 1.0f) {
    ImagingEngine__Transform__Normalize(&local_m);
  }
  *param_1 = m[12];
  fVar2 = m[13];
  *param_2 = fVar2;
  fVar3 = m[3];
  fVar4 = m[0] - *param_1 * fVar3;
  fVar6 = m[7];
  fVar3 = m[1] - fVar3 * fVar2;
  fVar5 = m[4] - *param_1 * fVar6;
  fVar6 = m[5] - fVar6 * fVar2;
  fVar2 = fVar6 * fVar4 - fVar5 * fVar3;
  if (fVar2 == 0.0f) {
    local_e8[0] = 0x80070057;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_e8,(ThrowInfo *)&_TI1_AVCAtlException_ATL__);
  }
  *param_3 = (fVar6 * m[3] - fVar3 * m[7]) / fVar2;
  *param_4 = (fVar4 * m[7] - fVar5 * m[3]) / fVar2;
  fVar1 = (float)sqrtf(fVar3 * fVar3 + fVar4 * fVar4);
  *param_5 = fVar1;
  *param_6 = fVar2 / fVar1;
  *param_7 = (fVar3 * fVar6 + fVar5 * fVar4) / fVar2;
  fVar2 = *param_5;
  fVar3 = (float)asinf(fVar3 / fVar2);
  *param_8 = fVar3;
  if (fVar4 / fVar2 < 0.0f) {
    *param_8 = 3.1415927f - fVar3;
  }
  return;
}

// ==========================================================================
// ImagingEngine__Transform__GetInverse
// Address: 18002d818   Size: 362 bytes
// Mangled: ?GetInverse@Transform@ImagingEngine@@QEBA?AV12@XZ
// ==========================================================================
/* public: class ImagingEngine__Transform __cdecl ImagingEngine__Transform__GetInverse(void)const
   __ptr64 */

Transform * __thiscall
ImagingEngine__Transform__GetInverse(Transform *self,Transform *__return_storage_ptr__)

{
  float fVar1;
  float fVar2;
  
  ImagingEngine__Transform__Transform(__return_storage_ptr__);
  fVar1 = *(float *)((longlong)&self->field_0x10 + 4);
  fVar2 = fVar1 * *(float *)self->pad_0x0 -
          *(float *)(self->pad_0x0 + 4) * *(float *)&self->field_0x10;
  if (fVar2 == 0.0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafcfd);
  }
  *(float *)__return_storage_ptr__->pad_0x0 =
       (fVar1 * *(float *)((longlong)&self->field_0x38 + 4) -
       *(float *)((longlong)&self->field_0x18 + 4) * *(float *)((longlong)&self->field_0x30 + 4)) /
       fVar2;
  *(float *)&__return_storage_ptr__->field_0x10 =
       -(*(float *)&self->field_0x10 * *(float *)((longlong)&self->field_0x38 + 4) -
        *(float *)&self->field_0x30 * *(float *)((longlong)&self->field_0x18 + 4)) / fVar2;
  *(float *)&__return_storage_ptr__->field_0x30 =
       (*(float *)&self->field_0x10 * *(float *)((longlong)&self->field_0x30 + 4) -
       *(float *)((longlong)&self->field_0x10 + 4) * *(float *)&self->field_0x30) / fVar2;
  *(float *)(__return_storage_ptr__->pad_0x0 + 4) =
       -(*(float *)(self->pad_0x0 + 4) * *(float *)((longlong)&self->field_0x38 + 4) -
        *(float *)((longlong)&self->field_0x30 + 4) * *(float *)((longlong)&self->field_0x8 + 4)) /
       fVar2;
  *(float *)((longlong)&__return_storage_ptr__->field_0x10 + 4) =
       (*(float *)self->pad_0x0 * *(float *)((longlong)&self->field_0x38 + 4) -
       *(float *)((longlong)&self->field_0x8 + 4) * *(float *)&self->field_0x30) / fVar2;
  *(float *)((longlong)&__return_storage_ptr__->field_0x30 + 4) =
       -(*(float *)((longlong)&self->field_0x30 + 4) * *(float *)self->pad_0x0 -
        *(float *)(self->pad_0x0 + 4) * *(float *)&self->field_0x30) / fVar2;
  *(float *)((longlong)&__return_storage_ptr__->field_0x8 + 4) =
       (*(float *)((longlong)&self->field_0x18 + 4) * *(float *)(self->pad_0x0 + 4) -
       *(float *)((longlong)&self->field_0x10 + 4) * *(float *)((longlong)&self->field_0x8 + 4)) /
       fVar2;
  *(float *)((longlong)&__return_storage_ptr__->field_0x18 + 4) =
       -(*(float *)((longlong)&self->field_0x18 + 4) * *(float *)self->pad_0x0 -
        *(float *)&self->field_0x10 * *(float *)((longlong)&self->field_0x8 + 4)) / fVar2;
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine__Transform__Identity
// Address: 18002e298   Size: 246 bytes
// Mangled: ?Identity@Transform@ImagingEngine@@SA?BV12@XZ
// ==========================================================================
/* public: static class ImagingEngine__Transform const __cdecl
   ImagingEngine__Transform__Identity(void) */

Transform * __cdecl ImagingEngine__Transform__Identity(Transform *__return_storage_ptr__)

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

// ==========================================================================
// ImagingEngine__Transform__IsApproximatelyEqual
// Address: 18002e550   Size: 92 bytes
// Mangled: ?IsApproximatelyEqual@Transform@ImagingEngine@@QEBA_NAEBV12@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine__Transform__IsApproximatelyEqual(class
   ImagingEngine__Transform const & __ptr64)const __ptr64 */

bool __thiscall ImagingEngine__Transform__IsApproximatelyEqual(Transform *self,Transform *param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    if (3 < iVar2) {
      return true;
    }
    for (uVar1 = 0; (int)uVar1 < 4; uVar1 = uVar1 + 1) {
      if (1e-06 < ABS(*(float *)(self->pad_0x0 +
                                ((ulonglong)(uint)(iVar2 * 4) + (ulonglong)uVar1) * 4) -
                      *(float *)(param_1->pad_0x0 + (ulonglong)(iVar2 * 4 + uVar1) * 4))) {
        return false;
      }
    }
    iVar2 = iVar2 + 1;
  } while( true );
}

// ==========================================================================
// ImagingEngine__Transform__Perspective
// Address: 18002ea0c   Size: 147 bytes
// Mangled: ?Perspective@Transform@ImagingEngine@@QEAAXMM@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__Transform__Perspective(float,float) __ptr64 */

void __thiscall ImagingEngine__Transform__Perspective(Transform *self,float param_1,float param_2)

{
  float fVar1;
  undefined4 local_res10 [6];
  
  *(float *)((longlong)&self->field_0x8 + 4) =
       param_2 * *(float *)(self->pad_0x0 + 4) + param_1 * *(float *)self->pad_0x0 +
       *(float *)((longlong)&self->field_0x8 + 4);
  *(float *)((longlong)&self->field_0x18 + 4) =
       param_1 * *(float *)&self->field_0x10 + param_2 * *(float *)((longlong)&self->field_0x10 + 4)
       + *(float *)((longlong)&self->field_0x18 + 4);
  fVar1 = param_1 * *(float *)&self->field_0x30 +
          param_2 * *(float *)((longlong)&self->field_0x30 + 4) +
          *(float *)((longlong)&self->field_0x38 + 4);
  *(float *)((longlong)&self->field_0x38 + 4) = fVar1;
  if (fVar1 == 0.0) {
    local_res10[0] = 0x80070057;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(local_res10,(ThrowInfo *)&_TI1_AVCAtlException_ATL__);
  }
  if (fVar1 != 1.0) {
    Normalize(self);
  }
  return;
}

// ==========================================================================
// ImagingEngine__Transform__PreservesRectangles
// Address: 18002eaa8   Size: 115 bytes
// Mangled: ?PreservesRectangles@Transform@ImagingEngine@@QEBA_NXZ
// ==========================================================================
/* public: bool __cdecl ImagingEngine__Transform__PreservesRectangles(void)const __ptr64 */

bool __thiscall ImagingEngine__Transform__PreservesRectangles(Transform *self)

{
  bool bVar1;
  bool bVar2;
  undefined4 local_res10 [6];
  
  bVar1 = HasPerspective(self);
  bVar2 = false;
  if (bVar1) {
    bVar2 = false;
  }
  else {
    if (*(float *)((longlong)&self->field_0x38 + 4) == 0.0) {
      local_res10[0] = 0x80070057;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_res10,(ThrowInfo *)&_TI1_AVCAtlException_ATL__);
    }
    if (((*(float *)(self->pad_0x0 + 4) == 0.0) && (*(float *)&self->field_0x10 == 0.0)) ||
       ((*(float *)self->pad_0x0 == 0.0 && (*(float *)((longlong)&self->field_0x10 + 4) == 0.0)))) {
      bVar2 = true;
    }
  }
  return bVar2;
}

// ==========================================================================
// ImagingEngine__Transform__Rotate
// Address: 18002ed14   Size: 208 bytes
// Mangled: ?Rotate@Transform@ImagingEngine@@QEAAXM@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__Transform__Rotate(float) __ptr64 */

void __thiscall ImagingEngine__Transform__Rotate(Transform *self,float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar5 = (float)_o_cosf(param_1);
  fVar6 = (float)sinf(param_1);
  fVar1 = *(float *)self->pad_0x0;
  fVar2 = *(float *)(self->pad_0x0 + 4);
  fVar3 = *(float *)&self->field_0x10;
  *(float *)self->pad_0x0 = fVar1 * fVar5 - fVar2 * fVar6;
  fVar4 = *(float *)((longlong)&self->field_0x10 + 4);
  *(float *)(self->pad_0x0 + 4) = fVar2 * fVar5 + fVar1 * fVar6;
  fVar1 = *(float *)&self->field_0x30;
  *(float *)&self->field_0x10 = fVar3 * fVar5 - fVar4 * fVar6;
  *(float *)((longlong)&self->field_0x10 + 4) = fVar4 * fVar5 + fVar3 * fVar6;
  fVar2 = *(float *)((longlong)&self->field_0x30 + 4);
  *(float *)((longlong)&self->field_0x30 + 4) = fVar2 * fVar5 + fVar1 * fVar6;
  *(float *)&self->field_0x30 = fVar1 * fVar5 - fVar2 * fVar6;
  return;
}

// ==========================================================================
// ImagingEngine__Transform__Scale
// Address: 18002edec   Size: 374 bytes
// Mangled: ?Scale@Transform@ImagingEngine@@QEAAXMMMMMMMM@Z
// ==========================================================================
/* public: void __cdecl
   ImagingEngine__Transform__Scale(float,float,float,float,float,float,float,float) __ptr64 */

void __thiscall
ImagingEngine__Transform__Scale
          (Transform *self,float param_1,float param_2,float param_3,float param_4,float param_5,
          float param_6,float param_7,float param_8)

{
  float fVar1;
  float fVar2;
  undefined4 local_res10 [6];
  
  if ((((1e-06 < ABS(param_3 - param_1)) && (1e-06 < ABS(param_4 - param_2))) &&
      (1e-06 < ABS(param_7 - param_5))) && (1e-06 < ABS(param_8 - param_6))) {
    fVar1 = (param_7 - param_5) / (param_3 - param_1);
    if ((fVar1 == 0.0) || (fVar2 = (param_8 - param_6) / (param_4 - param_2), fVar2 == 0.0)) {
      local_res10[0] = 0x80070057;
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_res10,(ThrowInfo *)&_TI1_AVCAtlException_ATL__);
    }
    ImagingEngine__Transform__Translate(self,-param_1,-param_2);
    *(float *)self->pad_0x0 = fVar1 * *(float *)self->pad_0x0;
    *(float *)(self->pad_0x0 + 4) = fVar2 * *(float *)(self->pad_0x0 + 4);
    *(float *)&self->field_0x10 = fVar1 * *(float *)&self->field_0x10;
    *(float *)((longlong)&self->field_0x10 + 4) =
         fVar2 * *(float *)((longlong)&self->field_0x10 + 4);
    *(float *)&self->field_0x30 = fVar1 * *(float *)&self->field_0x30;
    *(float *)((longlong)&self->field_0x30 + 4) =
         fVar2 * *(float *)((longlong)&self->field_0x30 + 4);
    ImagingEngine__Transform__Translate(self,param_5,param_6);
    return;
  }
  local_res10[0] = 0x80070057;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_res10,(ThrowInfo *)&_TI1_AVCAtlException_ATL__);
}

// ==========================================================================
// ImagingEngine__Transform__TransformCoordUndivided
// Address: 18002f4dc   Size: 104 bytes
// Mangled: ?TransformCoordUndivided@Transform@ImagingEngine@@QEBA?AUD3DXVECTOR4@@AEBU3@@Z
// ==========================================================================
/* public: struct D3DXVECTOR4 __cdecl ImagingEngine__Transform__TransformCoordUndivided(struct
   D3DXVECTOR4 const & __ptr64)const __ptr64 */

D3DXVECTOR4 * __thiscall
ImagingEngine__Transform__TransformCoordUndivided(Transform *self,D3DXVECTOR4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_R8;
  
  fVar1 = in_R8[1];
  fVar2 = *in_R8;
  fVar3 = *(float *)&self->field_0x10;
  *(undefined4 *)(param_1 + 8) = 0;
  fVar4 = *(float *)(self->pad_0x0 + 4);
  fVar5 = *(float *)((longlong)&self->field_0x8 + 4);
  fVar6 = *(float *)((longlong)&self->field_0x18 + 4);
  fVar7 = *(float *)((longlong)&self->field_0x10 + 4);
  *(float *)param_1 = fVar1 * fVar3 + fVar2 * *(float *)self->pad_0x0 + *(float *)&self->field_0x30;
  fVar3 = *(float *)((longlong)&self->field_0x30 + 4);
  *(float *)(param_1 + 0xc) = fVar2 * fVar5 + fVar1 * fVar6 + 1.0;
  *(float *)(param_1 + 4) = fVar2 * fVar4 + fVar1 * fVar7 + fVar3;
  return param_1;
}

// ==========================================================================
// ImagingEngine__Transform__TransformQuadrilateral
// Address: 18002f54c   Size: 462 bytes
// Mangled: ?TransformQuadrilateral@Transform@ImagingEngine@@QEBA?AUQuadrilateral@2@AEBU32@@Z
// ==========================================================================
/* public: struct ImagingEngine__Quadrilateral __cdecl
   ImagingEngine__Transform__TransformQuadrilateral(struct ImagingEngine__Quadrilateral const &
   __ptr64)const __ptr64 */

Quadrilateral * __thiscall
ImagingEngine__Transform__TransformQuadrilateral
          (Transform *self,Quadrilateral *__return_storage_ptr__,Quadrilateral *param_1)

{
  bool bVar1;
  Transform *this_00;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  
  _vector_constructor_iterator_(__return_storage_ptr__,8,4,ImagingEngine__PixelABGR16__PixelABGR16);
  pfVar2 = (float *)(__return_storage_ptr__->pad_0x0 + 4);
  fVar5 = *(float *)(param_1->pad_0x0 + 4);
  fVar6 = *(float *)param_1->pad_0x0;
  pfVar3 = (float *)((longlong)&__return_storage_ptr__->field_0x8 + 4);
  pfVar4 = (float *)((longlong)&__return_storage_ptr__->field_0x10 + 4);
  this_00 = self;
  bVar1 = HasPerspective(self);
  if (bVar1) {
    ImagingEngine__Transform__TransformCoordPerspective(this_00,fVar6,fVar5,(float *)__return_storage_ptr__,pfVar2);
    ImagingEngine__Transform__TransformCoordPerspective
              (this_00,*(float *)&param_1->field_0x8,*(float *)((longlong)&param_1->field_0x8 + 4),
               (float *)&__return_storage_ptr__->field_0x8,pfVar3);
    ImagingEngine__Transform__TransformCoordPerspective
              (this_00,*(float *)&param_1->field_0x10,*(float *)((longlong)&param_1->field_0x10 + 4)
               ,(float *)&__return_storage_ptr__->field_0x10,pfVar4);
    ImagingEngine__Transform__TransformCoordPerspective
              (self,*(float *)&param_1->field_0x18,*(float *)((longlong)&param_1->field_0x18 + 4),
               (float *)&__return_storage_ptr__->field_0x18,
               (float *)((longlong)&__return_storage_ptr__->field_0x18 + 4));
  }
  else {
    *(float *)__return_storage_ptr__->pad_0x0 =
         fVar5 * *(float *)&self->field_0x10 + fVar6 * *(float *)self->pad_0x0 +
         *(float *)&self->field_0x30;
    *pfVar2 = fVar6 * *(float *)(self->pad_0x0 + 4) +
              fVar5 * *(float *)((longlong)&self->field_0x10 + 4) +
              *(float *)((longlong)&self->field_0x30 + 4);
    fVar5 = *(float *)((longlong)&param_1->field_0x8 + 4);
    fVar6 = *(float *)&param_1->field_0x8;
    *(float *)&__return_storage_ptr__->field_0x8 =
         fVar5 * *(float *)&self->field_0x10 + fVar6 * *(float *)self->pad_0x0 +
         *(float *)&self->field_0x30;
    *pfVar3 = fVar5 * *(float *)((longlong)&self->field_0x10 + 4) +
              fVar6 * *(float *)(self->pad_0x0 + 4) + *(float *)((longlong)&self->field_0x30 + 4);
    fVar5 = *(float *)((longlong)&param_1->field_0x10 + 4);
    fVar6 = *(float *)&param_1->field_0x10;
    *(float *)&__return_storage_ptr__->field_0x10 =
         fVar5 * *(float *)&self->field_0x10 + fVar6 * *(float *)self->pad_0x0 +
         *(float *)&self->field_0x30;
    *pfVar4 = fVar5 * *(float *)((longlong)&self->field_0x10 + 4) +
              fVar6 * *(float *)(self->pad_0x0 + 4) + *(float *)((longlong)&self->field_0x30 + 4);
    fVar5 = *(float *)((longlong)&param_1->field_0x18 + 4);
    fVar6 = *(float *)&param_1->field_0x18;
    *(float *)&__return_storage_ptr__->field_0x18 =
         fVar6 * *(float *)self->pad_0x0 + fVar5 * *(float *)&self->field_0x10 +
         *(float *)&self->field_0x30;
    *(float *)((longlong)&__return_storage_ptr__->field_0x18 + 4) =
         fVar5 * *(float *)((longlong)&self->field_0x10 + 4) + fVar6 * *(float *)(self->pad_0x0 + 4)
         + *(float *)((longlong)&self->field_0x30 + 4);
  }
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine__Transform__Translate
// Address: 18002f724   Size: 113 bytes
// Mangled: ?Translate@Transform@ImagingEngine@@QEAAXMM@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__Transform__Translate(float,float) __ptr64 */

void __thiscall ImagingEngine__Transform__Translate(Transform *self,float param_1,float param_2)

{
  float fVar1;
  
  fVar1 = *(float *)((longlong)&self->field_0x8 + 4);
  *(float *)self->pad_0x0 = fVar1 * param_1 + *(float *)self->pad_0x0;
  *(float *)(self->pad_0x0 + 4) = fVar1 * param_2 + *(float *)(self->pad_0x0 + 4);
  fVar1 = *(float *)((longlong)&self->field_0x18 + 4);
  *(float *)&self->field_0x10 = fVar1 * param_1 + *(float *)&self->field_0x10;
  *(float *)((longlong)&self->field_0x10 + 4) =
       fVar1 * param_2 + *(float *)((longlong)&self->field_0x10 + 4);
  fVar1 = *(float *)((longlong)&self->field_0x38 + 4);
  *(float *)&self->field_0x30 = fVar1 * param_1 + *(float *)&self->field_0x30;
  *(float *)((longlong)&self->field_0x30 + 4) =
       fVar1 * param_2 + *(float *)((longlong)&self->field_0x30 + 4);
  return;
}

// ==========================================================================
// ImagingEngine__Transform__TransformPoint
// Address: 180099124   Size: 106 bytes
// Mangled: ?TransformPoint@Transform@ImagingEngine@@QEBA?AU?$PointT@UFloatTypes@ImagingEngine@@@2@AEBU32@@Z
// ==========================================================================
/* public: struct ImagingEngine__PointT__struct_ImagingEngine_FloatTypes __cdecl
   ImagingEngine__Transform__TransformPoint(struct ImagingEngine__PointT<struct
   ImagingEngine__FloatTypes> const & __ptr64)const __ptr64 */

PointT__struct_ImagingEngine_FloatTypes * __thiscall
ImagingEngine__Transform__TransformPoint
          (Transform *self,PointT__struct_ImagingEngine_FloatTypes *param_1)

{
  bool bVar1;
  PointT__struct_ImagingEngine_FloatTypes *pPVar2;
  float *in_R8;
  float fVar3;
  float fVar4;
  
  fVar3 = in_R8[1];
  fVar4 = *in_R8;
  pPVar2 = param_1 + 4;
  bVar1 = HasPerspective(self);
  if (bVar1) {
    ImagingEngine__Transform__TransformCoordPerspective(self,fVar4,fVar3,(float *)param_1,(float *)pPVar2);
  }
  else {
    *(float *)param_1 =
         fVar3 * *(float *)&self->field_0x10 + fVar4 * *(float *)self->pad_0x0 +
         *(float *)&self->field_0x30;
    *(float *)pPVar2 =
         fVar4 * *(float *)(self->pad_0x0 + 4) + fVar3 * *(float *)((longlong)&self->field_0x10 + 4)
         + *(float *)((longlong)&self->field_0x30 + 4);
  }
  return param_1;
}

// ==========================================================================
// ImagingEngine__Transform__GetSourceRect
// Address: 1800abd08   Size: 142 bytes
// Mangled: ?GetSourceRect@Transform@ImagingEngine@@QEBA?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@AEBU32@@Z
// ==========================================================================
/* public: struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes __cdecl
   ImagingEngine__Transform__GetSourceRect(struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64)const __ptr64 */

RectT__ImagingEngine_IntegerTypes * __thiscall
ImagingEngine__Transform__GetSourceRect
          (Transform *self,RectT__ImagingEngine_IntegerTypes *__return_storage_ptr__,
          RectT__struct_ImagingEngine_IntegerTypes *param_1)

{
  RectT__struct_ImagingEngine_FloatTypes *pRVar1;
  double dVar2;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  RectT__ImagingEngine_FloatTypes local_18;
  
  pRVar1 = (RectT__struct_ImagingEngine_FloatTypes *)
           RectT__ImagingEngine_FloatTypes__RectT__ImagingEngine_FloatTypes
                     (&local_18,(tagRECT *)param_1);
  GetSourceRectF(self,(RectT__ImagingEngine_FloatTypes *)&local_28,pRVar1);
  dVar2 = (double)_o_floor((double)local_28);
  *(int *)__return_storage_ptr__->pad_0x0 = (int)dVar2;
  dVar2 = (double)_o_floor((double)local_24);
  *(int *)(__return_storage_ptr__->pad_0x0 + 4) = (int)dVar2;
  dVar2 = (double)ceil((double)local_20);
  *(int *)&__return_storage_ptr__->field_0x8 = (int)dVar2;
  dVar2 = (double)ceil((double)local_1c);
  *(int *)((longlong)&__return_storage_ptr__->field_0x8 + 4) = (int)dVar2;
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine__Transform__GetSourceRectF
// Address: 1800abda0   Size: 384 bytes
// Mangled: ?GetSourceRectF@Transform@ImagingEngine@@QEBA?AU?$RectT@UFloatTypes@ImagingEngine@@@2@AEBU32@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: struct ImagingEngine__RectT__struct_ImagingEngine_FloatTypes __cdecl
   ImagingEngine__Transform__GetSourceRectF(struct ImagingEngine__RectT<struct
   ImagingEngine__FloatTypes> const & __ptr64)const __ptr64 */

RectT__ImagingEngine_FloatTypes * __thiscall
ImagingEngine__Transform__GetSourceRectF
          (Transform *self,RectT__ImagingEngine_FloatTypes *__return_storage_ptr__,
          RectT__struct_ImagingEngine_FloatTypes *param_1)

{
  uint uVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auStackY_108[32];
  float local_d8;
  float local_d4 [3];
  Transform local_c8;
  float local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_108;
  local_88 = *(float *)param_1;
  local_84 = *(undefined4 *)(param_1 + 4);
  local_78 = *(undefined4 *)(param_1 + 8);
  local_64 = *(undefined4 *)(param_1 + 0xc);
  local_80 = 0x3f800000;
  local_7c = 0x3f800000;
  local_70 = 0x3f800000;
  local_6c = 0x3f800000;
  local_60 = 0x3f800000;
  local_5c = 0x3f800000;
  local_50 = 0x3f800000;
  local_4c = 0x3f800000;
  local_74 = local_84;
  local_68 = local_88;
  local_58 = local_78;
  local_54 = local_64;
  ImagingEngine__Transform__GetInverse(self,&local_c8);
  pfVar2 = &local_88;
  uVar1 = 0;
  fVar5 = 0.0;
  fVar6 = 0.0;
  fVar7 = 0.0;
  fVar8 = 0.0;
  do {
    local_d8 = 0.0;
    local_d4[0] = 0.0;
    ImagingEngine__Transform__TransformCoord(&local_c8,*pfVar2,pfVar2[1],&local_d8,local_d4);
    fVar3 = local_d8;
    fVar4 = local_d4[0];
    if (uVar1 != 0) {
      if (fVar5 <= local_d8) {
        fVar3 = fVar5;
      }
      if (fVar6 <= local_d4[0]) {
        fVar4 = fVar6;
      }
      if (local_d8 <= fVar7) {
        local_d8 = fVar7;
      }
      if (local_d4[0] <= fVar8) {
        local_d4[0] = fVar8;
      }
    }
    uVar1 = uVar1 + 1;
    pfVar2 = pfVar2 + 4;
    fVar5 = fVar3;
    fVar6 = fVar4;
    fVar7 = local_d8;
    fVar8 = local_d4[0];
  } while (uVar1 < 4);
  *(float *)__return_storage_ptr__->pad_0x0 = fVar3;
  *(float *)(__return_storage_ptr__->pad_0x0 + 4) = fVar4;
  *(float *)&__return_storage_ptr__->field_0x8 = local_d8;
  *(float *)((longlong)&__return_storage_ptr__->field_0x8 + 4) = local_d4[0];
  return __return_storage_ptr__;
}

