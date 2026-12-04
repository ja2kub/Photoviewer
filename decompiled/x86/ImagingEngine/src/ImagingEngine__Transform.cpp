// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Transform
#include "../types.h"

// ==========================================================================
// ImagingEngine::Transform::IsSupported
// Address: 10058fc0   Size: 280 bytes
// Mangled: ?IsSupported@Transform@ImagingEngine@@QBE_NXZ
// ==========================================================================
/* public: bool __thiscall ImagingEngine::Transform::IsSupported(void)const  */

bool __thiscall ImagingEngine::Transform::IsSupported(Transform *this)

{
  int iVar1;
  Transform *pTVar2;
  int iVar3;
  int local_44;
  
  if (((((*(float *)&this->field_0x8 != 0.0) || (*(float *)&this->field_0x18 != 0.0)) ||
       (*(float *)&this->field_0x38 != 0.0)) ||
      ((*(float *)&this->field_0x20 != 0.0 || (*(float *)((int)&this->field_0x20 + 4) != 0.0)))) ||
     ((*(float *)((int)&this->field_0x28 + 4) != 0.0 ||
      ((*(float *)&this->field_0x28 != 1.0 || (*(float *)((int)&this->field_0x38 + 4) != 1.0)))))) {
    return false;
  }
  local_44 = 0;
  do {
    iVar3 = 0;
    pTVar2 = this;
    do {
      iVar1 = _isnan((double)*(float *)pTVar2->pad_0x0);
      if (iVar1 != 0) {
        return false;
      }
      iVar1 = _finite((double)*(float *)pTVar2->pad_0x0);
      if (iVar1 == 0) {
        return false;
      }
      iVar3 = iVar3 + 1;
      pTVar2 = (Transform *)(pTVar2->pad_0x0 + 4);
    } while (iVar3 < 4);
    this = (Transform *)&this->field_0x10;
    local_44 = local_44 + 1;
    if (3 < local_44) {
      return true;
    }
  } while( true );
}

// ==========================================================================
// ImagingEngine::Transform::TransformQuadrilateral
// Address: 10070450   Size: 863 bytes
// Mangled: ?TransformQuadrilateral@Transform@ImagingEngine@@QBE?AUQuadrilateral@2@ABU32@@Z
// ==========================================================================
/* public: struct ImagingEngine::Quadrilateral __thiscall
   ImagingEngine::Transform::TransformQuadrilateral(struct ImagingEngine::Quadrilateral const
   &)const  */

Quadrilateral * __thiscall
ImagingEngine::Transform::TransformQuadrilateral
          (Transform *this,Quadrilateral *__return_storage_ptr__,Quadrilateral *param_1)

{
  float fVar1;
  int iVar2;
  Quadrilateral *this_00;
  float fVar3;
  float fVar4;
  float fVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bf130;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = 4;
  local_8 = 0;
  this_00 = __return_storage_ptr__;
  do {
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
              ((RectT<ImagingEngine::IntegerTypes> *)this_00);
    this_00 = (Quadrilateral *)&this_00->field_0x8;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  fVar3 = *(float *)((int)&this->field_0x8 + 4);
  if ((fVar3 == 0.0) && (*(float *)((int)&this->field_0x18 + 4) == 0.0)) {
    fVar3 = *(float *)param_1->pad_0x0;
    fVar1 = *(float *)(param_1->pad_0x0 + 4);
    *(float *)__return_storage_ptr__->pad_0x0 =
         fVar1 * *(float *)&this->field_0x10 + fVar3 * *(float *)this->pad_0x0 +
         *(float *)&this->field_0x30;
    *(float *)(__return_storage_ptr__->pad_0x0 + 4) =
         fVar1 * *(float *)((int)&this->field_0x10 + 4) + fVar3 * *(float *)(this->pad_0x0 + 4) +
         *(float *)((int)&this->field_0x30 + 4);
    fVar3 = *(float *)&param_1->field_0x8;
    fVar1 = *(float *)((int)&param_1->field_0x8 + 4);
    *(float *)&__return_storage_ptr__->field_0x8 =
         fVar3 * *(float *)this->pad_0x0 + fVar1 * *(float *)&this->field_0x10 +
         *(float *)&this->field_0x30;
    *(float *)((int)&__return_storage_ptr__->field_0x8 + 4) =
         fVar1 * *(float *)((int)&this->field_0x10 + 4) + fVar3 * *(float *)(this->pad_0x0 + 4) +
         *(float *)((int)&this->field_0x30 + 4);
    fVar3 = *(float *)&param_1->field_0x10;
    fVar1 = *(float *)((int)&param_1->field_0x10 + 4);
    *(float *)&__return_storage_ptr__->field_0x10 =
         fVar3 * *(float *)this->pad_0x0 + fVar1 * *(float *)&this->field_0x10 +
         *(float *)&this->field_0x30;
    *(float *)((int)&__return_storage_ptr__->field_0x10 + 4) =
         fVar1 * *(float *)((int)&this->field_0x10 + 4) + fVar3 * *(float *)(this->pad_0x0 + 4) +
         *(float *)((int)&this->field_0x30 + 4);
    fVar3 = *(float *)&param_1->field_0x18;
    fVar1 = *(float *)((int)&param_1->field_0x18 + 4);
    *(float *)&__return_storage_ptr__->field_0x18 =
         fVar3 * *(float *)this->pad_0x0 + fVar1 * *(float *)&this->field_0x10 +
         *(float *)&this->field_0x30;
    fVar5 = fVar1 * *(float *)((int)&this->field_0x10 + 4) + fVar3 * *(float *)(this->pad_0x0 + 4) +
            *(float *)((int)&this->field_0x30 + 4);
  }
  else {
    fVar5 = 1e+06;
    fVar1 = *(float *)(param_1->pad_0x0 + 4);
    fVar4 = *(float *)param_1->pad_0x0;
    fVar3 = fVar1 * *(float *)((int)&this->field_0x18 + 4) + fVar3 * fVar4 + 1.0;
    if (fVar3 == 0.0) {
      fVar3 = 1e+06;
    }
    else {
      fVar3 = 1.0 / fVar3;
    }
    *(float *)__return_storage_ptr__->pad_0x0 =
         (fVar4 * *(float *)this->pad_0x0 + fVar1 * *(float *)&this->field_0x10 +
         *(float *)&this->field_0x30) * fVar3;
    *(float *)(__return_storage_ptr__->pad_0x0 + 4) =
         (fVar4 * *(float *)(this->pad_0x0 + 4) + fVar1 * *(float *)((int)&this->field_0x10 + 4) +
         *(float *)((int)&this->field_0x30 + 4)) * fVar3;
    fVar3 = *(float *)&param_1->field_0x8;
    fVar1 = *(float *)((int)&param_1->field_0x8 + 4);
    fVar4 = fVar3 * *(float *)((int)&this->field_0x8 + 4) +
            fVar1 * *(float *)((int)&this->field_0x18 + 4) + 1.0;
    if (fVar4 == 0.0) {
      fVar4 = 1e+06;
    }
    else {
      fVar4 = 1.0 / fVar4;
    }
    *(float *)&__return_storage_ptr__->field_0x8 =
         (fVar1 * *(float *)&this->field_0x10 + fVar3 * *(float *)this->pad_0x0 +
         *(float *)&this->field_0x30) * fVar4;
    *(float *)((int)&__return_storage_ptr__->field_0x8 + 4) =
         (fVar1 * *(float *)((int)&this->field_0x10 + 4) + fVar3 * *(float *)(this->pad_0x0 + 4) +
         *(float *)((int)&this->field_0x30 + 4)) * fVar4;
    fVar3 = *(float *)&param_1->field_0x10;
    fVar1 = *(float *)((int)&param_1->field_0x10 + 4);
    fVar4 = fVar3 * *(float *)((int)&this->field_0x8 + 4) +
            fVar1 * *(float *)((int)&this->field_0x18 + 4) + 1.0;
    if (fVar4 == 0.0) {
      fVar4 = 1e+06;
    }
    else {
      fVar4 = 1.0 / fVar4;
    }
    *(float *)&__return_storage_ptr__->field_0x10 =
         (fVar3 * *(float *)this->pad_0x0 + fVar1 * *(float *)&this->field_0x10 +
         *(float *)&this->field_0x30) * fVar4;
    *(float *)((int)&__return_storage_ptr__->field_0x10 + 4) =
         (fVar3 * *(float *)(this->pad_0x0 + 4) + fVar1 * *(float *)((int)&this->field_0x10 + 4) +
         *(float *)((int)&this->field_0x30 + 4)) * fVar4;
    fVar3 = *(float *)&param_1->field_0x18;
    fVar1 = *(float *)((int)&param_1->field_0x18 + 4);
    fVar4 = fVar1 * *(float *)((int)&this->field_0x18 + 4) +
            fVar3 * *(float *)((int)&this->field_0x8 + 4) + 1.0;
    if (fVar4 != 0.0) {
      fVar5 = 1.0 / fVar4;
    }
    *(float *)&__return_storage_ptr__->field_0x18 =
         (fVar3 * *(float *)this->pad_0x0 + fVar1 * *(float *)&this->field_0x10 +
         *(float *)&this->field_0x30) * fVar5;
    fVar5 = (fVar3 * *(float *)(this->pad_0x0 + 4) + fVar1 * *(float *)((int)&this->field_0x10 + 4)
            + *(float *)((int)&this->field_0x30 + 4)) * fVar5;
  }
  *(float *)((int)&__return_storage_ptr__->field_0x18 + 4) = fVar5;
  ExceptionList = local_10;
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine::Transform::Scale
// Address: 100707c0   Size: 466 bytes
// Mangled: ?Scale@Transform@ImagingEngine@@QAEXMMMMMMMM@Z
// ==========================================================================
/* public: void __thiscall
   ImagingEngine::Transform::Scale(float,float,float,float,float,float,float,float) */

void __thiscall
ImagingEngine::Transform::Scale
          (Transform *this,float param_1,float param_2,float param_3,float param_4,float param_5,
          float param_6,float param_7,float param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  void *pExceptionObject;
  void *pExceptionObject_00;
  float in_XMM1_Da;
  float fVar5;
  float in_XMM2_Da;
  float in_XMM3_Da;
  float fVar6;
  float fVar7;
  float fVar8;
  CAtlException local_c [8];
  
  if ((((1e-06 < ABS(in_XMM3_Da - in_XMM1_Da)) && (1e-06 < ABS(param_1 - in_XMM2_Da))) &&
      (1e-06 < ABS(param_4 - param_2))) && (1e-06 < ABS(param_5 - param_3))) {
    fVar6 = (param_4 - param_2) / (in_XMM3_Da - in_XMM1_Da);
    if ((fVar6 == 0.0) || (fVar7 = (param_5 - param_3) / (param_1 - in_XMM2_Da), fVar7 == 0.0)) {
      ATL::CAtlException::CAtlException(local_c,(long)this);
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(pExceptionObject_00,(ThrowInfo *)&__TI1_AVCAtlException_ATL__);
    }
    fVar1 = *(float *)((int)&this->field_0x8 + 4);
    fVar5 = -in_XMM1_Da;
    fVar8 = -in_XMM2_Da;
    fVar2 = *(float *)((int)&this->field_0x18 + 4);
    fVar3 = *(float *)((int)&this->field_0x38 + 4);
    *(float *)this->pad_0x0 = (fVar1 * fVar5 + *(float *)this->pad_0x0) * fVar6 + fVar1 * param_2;
    fVar4 = *(float *)&this->field_0x10;
    *(float *)(this->pad_0x0 + 4) =
         (fVar1 * fVar8 + *(float *)(this->pad_0x0 + 4)) * fVar7 + fVar1 * param_3;
    *(float *)&this->field_0x10 = (fVar2 * fVar5 + fVar4) * fVar6 + fVar2 * param_2;
    fVar1 = *(float *)&this->field_0x30;
    *(float *)((int)&this->field_0x10 + 4) =
         (fVar2 * fVar8 + *(float *)((int)&this->field_0x10 + 4)) * fVar7 + fVar2 * param_3;
    *(float *)&this->field_0x30 = (fVar3 * fVar5 + fVar1) * fVar6 + fVar3 * param_2;
    *(float *)((int)&this->field_0x30 + 4) =
         (fVar3 * fVar8 + *(float *)((int)&this->field_0x30 + 4)) * fVar7 + fVar3 * param_3;
    return;
  }
  ATL::CAtlException::CAtlException(local_c,(long)this);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(pExceptionObject,(ThrowInfo *)&__TI1_AVCAtlException_ATL__);
}

// ==========================================================================
// ImagingEngine::Transform::PreservesRectangles
// Address: 10070a70   Size: 140 bytes
// Mangled: ?PreservesRectangles@Transform@ImagingEngine@@QBE_NXZ
// ==========================================================================
/* public: bool __thiscall ImagingEngine::Transform::PreservesRectangles(void)const  */

bool __thiscall ImagingEngine::Transform::PreservesRectangles(Transform *this)

{
  void *pExceptionObject;
  Transform *local_8;
  
  if ((*(float *)((int)&this->field_0x8 + 4) == 0.0) &&
     (*(float *)((int)&this->field_0x18 + 4) == 0.0)) {
    if (*(float *)((int)&this->field_0x38 + 4) == 0.0) {
      local_8 = this;
      ATL::CAtlException::CAtlException((CAtlException *)&local_8,(long)this);
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(pExceptionObject,(ThrowInfo *)&__TI1_AVCAtlException_ATL__);
    }
    if (((*(float *)(this->pad_0x0 + 4) == 0.0) && (*(float *)&this->field_0x10 == 0.0)) ||
       ((*(float *)this->pad_0x0 == 0.0 && (*(float *)((int)&this->field_0x10 + 4) == 0.0)))) {
      return true;
    }
  }
  return false;
}

// ==========================================================================
// ImagingEngine::Transform::GetInverse
// Address: 10070b10   Size: 346 bytes
// Mangled: ?GetInverse@Transform@ImagingEngine@@QBE?AV12@XZ
// ==========================================================================
/* public: class ImagingEngine::Transform __thiscall ImagingEngine::Transform::GetInverse(void)const
    */

Transform * __thiscall
ImagingEngine::Transform::GetInverse(Transform *this,Transform *__return_storage_ptr__)

{
  Transform *extraout_ECX;
  float *extraout_EDX;
  float fVar1;
  
  Matrix::SetIdentity((Matrix *)__return_storage_ptr__);
  fVar1 = extraout_EDX[5] * *extraout_EDX - extraout_EDX[1] * extraout_EDX[4];
  if (fVar1 == 0.0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcfd);
  }
  *(float *)extraout_ECX->pad_0x0 =
       (extraout_EDX[5] * extraout_EDX[0xf] - extraout_EDX[7] * extraout_EDX[0xd]) / fVar1;
  *(float *)&extraout_ECX->field_0x10 =
       -(extraout_EDX[0xf] * extraout_EDX[4] - extraout_EDX[0xc] * extraout_EDX[7]) / fVar1;
  *(float *)&extraout_ECX->field_0x30 =
       (extraout_EDX[4] * extraout_EDX[0xd] - extraout_EDX[5] * extraout_EDX[0xc]) / fVar1;
  *(float *)(extraout_ECX->pad_0x0 + 4) =
       -(extraout_EDX[0xf] * extraout_EDX[1] - extraout_EDX[3] * extraout_EDX[0xd]) / fVar1;
  *(float *)((int)&extraout_ECX->field_0x10 + 4) =
       (extraout_EDX[0xf] * *extraout_EDX - extraout_EDX[0xc] * extraout_EDX[3]) / fVar1;
  *(float *)((int)&extraout_ECX->field_0x30 + 4) =
       -(*extraout_EDX * extraout_EDX[0xd] - extraout_EDX[0xc] * extraout_EDX[1]) / fVar1;
  *(float *)((int)&extraout_ECX->field_0x8 + 4) =
       (extraout_EDX[7] * extraout_EDX[1] - extraout_EDX[5] * extraout_EDX[3]) / fVar1;
  *(float *)((int)&extraout_ECX->field_0x18 + 4) =
       -(extraout_EDX[7] * *extraout_EDX - extraout_EDX[4] * extraout_EDX[3]) / fVar1;
  return extraout_ECX;
}

// ==========================================================================
// ImagingEngine::Transform::Decompose
// Address: 10070c70   Size: 759 bytes
// Mangled: ?Decompose@Transform@ImagingEngine@@QBEXPAM0000000@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::Transform::Decompose(float *,float *,float *,float *,float
   *,float *,float *,float *)const  */

void __thiscall
ImagingEngine::Transform::Decompose
          (Transform *this,float *param_1,float *param_2,float *param_3,float *param_4,
          float *param_5,float *param_6,float *param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  void *pExceptionObject;
  void *pExceptionObject_00;
  double dVar4;
  float fVar5;
  undefined1 auStack_b8 [8];
  float *local_b0 [7];
  float *local_94;
  float local_90;
  float local_8c;
  float local_88;
  float *local_84;
  float *local_80;
  float *local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_60;
  float fStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)auStack_b8;
  local_60 = *(float *)this->pad_0x0;
  fStack_5c = *(float *)(this->pad_0x0 + 4);
  uStack_58 = *(undefined4 *)&this->field_0x8;
  fStack_54 = *(float *)((int)&this->field_0x8 + 4);
  local_b0[0] = param_2;
  local_50 = *(float *)&this->field_0x10;
  fStack_4c = *(float *)((int)&this->field_0x10 + 4);
  uStack_48 = *(undefined4 *)&this->field_0x18;
  fStack_44 = *(float *)((int)&this->field_0x18 + 4);
  local_84 = param_3;
  local_80 = param_4;
  local_40 = *(undefined4 *)&this->field_0x20;
  uStack_3c = *(undefined4 *)((int)&this->field_0x20 + 4);
  uStack_38 = *(undefined4 *)&this->field_0x28;
  uStack_34 = *(undefined4 *)((int)&this->field_0x28 + 4);
  local_7c = param_6;
  local_30 = *(undefined4 *)&this->field_0x30;
  uStack_2c = *(undefined4 *)((int)&this->field_0x30 + 4);
  uStack_28 = *(undefined4 *)&this->field_0x38;
  fStack_24 = *(float *)((int)&this->field_0x38 + 4);
  local_94 = param_7;
  if (*(float *)((int)&this->field_0x38 + 4) == 0.0) {
    ATL::CAtlException::CAtlException((CAtlException *)local_b0,(long)this);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(pExceptionObject_00,(ThrowInfo *)&__TI1_AVCAtlException_ATL__);
  }
  if (((fStack_24 == 1.0) || (fStack_24 == 1.0)) || (fStack_24 == 0.0)) {
    fVar5 = local_60;
    local_78 = fStack_5c;
    local_70 = local_50;
    local_74 = fStack_4c;
    local_90 = fStack_54;
    local_8c = fStack_44;
  }
  else {
    fVar5 = local_60 / fStack_24;
    local_78 = fStack_5c / fStack_24;
    local_70 = local_50 / fStack_24;
    local_74 = fStack_4c / fStack_24;
    local_90 = fStack_54 / fStack_24;
    local_8c = fStack_44 / fStack_24;
  }
  *param_1 = *(float *)&this->field_0x30;
  fVar1 = *(float *)((int)&this->field_0x30 + 4);
  *param_2 = fVar1;
  fVar2 = *(float *)((int)&this->field_0x8 + 4);
  local_78 = local_78 - fVar2 * fVar1;
  fVar3 = *(float *)((int)&this->field_0x18 + 4);
  local_b0[0] = (float *)(fVar5 - fVar2 * *param_1);
  local_70 = local_70 - fVar3 * *param_1;
  local_74 = local_74 - fVar3 * fVar1;
  local_88 = local_74 * (float)local_b0[0] - local_70 * local_78;
  if (local_88 == 0.0) {
    ATL::CAtlException::CAtlException((CAtlException *)&local_94,(long)this);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(pExceptionObject,(ThrowInfo *)&__TI1_AVCAtlException_ATL__);
  }
  *param_3 = (local_90 * local_74 - local_8c * local_78) / local_88;
  *param_4 = ((float)local_b0[0] * local_8c - local_70 * local_90) / local_88;
  dVar4 = (double)((float)local_b0[0] * (float)local_b0[0] + local_78 * local_78);
  if (dVar4 < 0.0) {
    __libm_sse2_sqrt_precise();
  }
  else {
    dVar4 = SQRT(dVar4);
  }
  *param_5 = (float)dVar4;
  *local_7c = local_88 / (float)dVar4;
  *local_94 = (local_78 * local_74 + local_70 * (float)local_b0[0]) / local_88;
  local_94 = (float *)*param_5;
  dVar4 = (double)(local_78 / (float)local_94);
  __o__libm_sse2_asin_precise();
  *param_8 = (float)dVar4;
  if ((float)local_b0[0] / (float)local_94 < 0.0) {
    *param_8 = 3.1415927 - (float)dVar4;
  }
  __security_check_cookie(local_14 ^ (uint)auStack_b8);
  return;
}

// ==========================================================================
// ImagingEngine::Transform::operator*
// Address: 10070f90   Size: 926 bytes
// Mangled: ??DTransform@ImagingEngine@@QBE?AV01@ABV01@@Z
// ==========================================================================
/* public: class ImagingEngine::Transform __thiscall ImagingEngine::Transform::operator*(class
   ImagingEngine::Transform const &)const  */

Transform * __thiscall
ImagingEngine::Transform::operator*
          (Transform *this,Transform *__return_storage_ptr__,Transform *param_1)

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
  void *pExceptionObject;
  float fVar11;
  float fVar12;
  float local_c;
  float local_8;
  
  local_c = *(float *)&this->field_0x30;
  local_8 = *(float *)((int)&this->field_0x30 + 4);
  fVar11 = *(float *)((int)&param_1->field_0x8 + 4) * local_c +
           *(float *)((int)&param_1->field_0x18 + 4) * local_8 +
           *(float *)((int)&this->field_0x38 + 4) * *(float *)((int)&param_1->field_0x38 + 4);
  *(float *)((int)&__return_storage_ptr__->field_0x38 + 4) = fVar11;
  if (fVar11 == 1.0) {
    fVar11 = *(float *)this->pad_0x0;
    fVar12 = *(float *)(this->pad_0x0 + 4);
    fVar1 = *(float *)((int)&this->field_0x8 + 4);
    fVar2 = *(float *)((int)&param_1->field_0x10 + 4);
    fVar3 = *(float *)(param_1->pad_0x0 + 4);
    fVar4 = *(float *)((int)&param_1->field_0x30 + 4);
    *(float *)__return_storage_ptr__->pad_0x0 =
         *(float *)&param_1->field_0x10 * fVar12 + fVar11 * *(float *)param_1->pad_0x0 +
         fVar1 * *(float *)&param_1->field_0x30;
    fVar5 = *(float *)((int)&param_1->field_0x18 + 4);
    fVar6 = *(float *)((int)&this->field_0x10 + 4);
    *(float *)(__return_storage_ptr__->pad_0x0 + 4) =
         fVar3 * fVar11 + fVar2 * fVar12 + fVar4 * fVar1;
    fVar7 = *(float *)&this->field_0x10;
    fVar8 = *(float *)((int)&this->field_0x18 + 4);
    fVar9 = *(float *)param_1->pad_0x0;
    *(float *)((int)&__return_storage_ptr__->field_0x8 + 4) =
         *(float *)((int)&param_1->field_0x8 + 4) * fVar11 + fVar5 * fVar12 +
         *(float *)((int)&param_1->field_0x38 + 4) * fVar1;
    *(float *)&__return_storage_ptr__->field_0x10 =
         *(float *)&param_1->field_0x10 * fVar6 + fVar7 * fVar9 +
         fVar8 * *(float *)&param_1->field_0x30;
    fVar11 = *(float *)((int)&param_1->field_0x8 + 4);
    *(float *)((int)&__return_storage_ptr__->field_0x10 + 4) =
         fVar7 * fVar3 + fVar6 * fVar2 + fVar8 * fVar4;
    fVar1 = *(float *)((int)&this->field_0x38 + 4);
    fVar12 = *(float *)param_1->pad_0x0;
    *(float *)((int)&__return_storage_ptr__->field_0x18 + 4) =
         fVar11 * fVar7 + *(float *)((int)&param_1->field_0x18 + 4) * fVar6 +
         *(float *)((int)&param_1->field_0x38 + 4) * fVar8;
    fVar12 = local_c * fVar12 + *(float *)&param_1->field_0x10 * local_8 +
             fVar1 * *(float *)&param_1->field_0x30;
    fVar11 = local_c * fVar3 + local_8 * fVar2 + fVar1 * fVar4;
  }
  else {
    if (fVar11 == 0.0) {
      ATL::CAtlException::CAtlException((CAtlException *)&local_c,(long)__return_storage_ptr__);
                    /* WARNING: Subroutine does not return */
      __CxxThrowException_8(pExceptionObject,(ThrowInfo *)&__TI1_AVCAtlException_ATL__);
    }
    fVar11 = 1.0 / fVar11;
    fVar12 = *(float *)(this->pad_0x0 + 4);
    fVar1 = *(float *)this->pad_0x0;
    fVar2 = *(float *)((int)&this->field_0x8 + 4);
    fVar3 = *(float *)((int)&param_1->field_0x10 + 4);
    fVar4 = *(float *)((int)&param_1->field_0x30 + 4);
    fVar5 = *(float *)(param_1->pad_0x0 + 4);
    *(float *)__return_storage_ptr__->pad_0x0 =
         (fVar1 * *(float *)param_1->pad_0x0 + fVar12 * *(float *)&param_1->field_0x10 +
         fVar2 * *(float *)&param_1->field_0x30) * fVar11;
    fVar6 = *(float *)((int)&param_1->field_0x18 + 4);
    fVar7 = *(float *)((int)&this->field_0x10 + 4);
    *(float *)(__return_storage_ptr__->pad_0x0 + 4) =
         (fVar5 * fVar1 + fVar3 * fVar12 + fVar4 * fVar2) * fVar11;
    fVar8 = *(float *)&this->field_0x10;
    fVar9 = *(float *)((int)&this->field_0x18 + 4);
    fVar10 = *(float *)&param_1->field_0x10;
    *(float *)((int)&__return_storage_ptr__->field_0x8 + 4) =
         (*(float *)((int)&param_1->field_0x8 + 4) * fVar1 + fVar6 * fVar12 +
         *(float *)((int)&param_1->field_0x38 + 4) * fVar2) * fVar11;
    *(float *)&__return_storage_ptr__->field_0x10 =
         (fVar8 * *(float *)param_1->pad_0x0 + fVar7 * fVar10 +
         fVar9 * *(float *)&param_1->field_0x30) * fVar11;
    fVar12 = *(float *)((int)&param_1->field_0x8 + 4);
    *(float *)((int)&__return_storage_ptr__->field_0x10 + 4) =
         (fVar8 * fVar5 + fVar7 * fVar3 + fVar9 * fVar4) * fVar11;
    fVar1 = *(float *)((int)&this->field_0x38 + 4);
    fVar2 = *(float *)((int)&this->field_0x30 + 4);
    fVar6 = *(float *)param_1->pad_0x0;
    *(float *)((int)&__return_storage_ptr__->field_0x18 + 4) =
         (fVar12 * fVar8 + *(float *)((int)&param_1->field_0x18 + 4) * fVar7 +
         *(float *)((int)&param_1->field_0x38 + 4) * fVar9) * fVar11;
    fVar12 = *(float *)&param_1->field_0x10;
    fVar7 = *(float *)&param_1->field_0x30;
    *(undefined4 *)((int)&__return_storage_ptr__->field_0x38 + 4) = 0x3f800000;
    fVar12 = (local_c * fVar6 + fVar2 * fVar12 + fVar1 * fVar7) * fVar11;
    fVar11 = (local_c * fVar5 + fVar2 * fVar3 + fVar1 * fVar4) * fVar11;
  }
  *(float *)&__return_storage_ptr__->field_0x30 = fVar12;
  *(float *)((int)&__return_storage_ptr__->field_0x30 + 4) = fVar11;
  *(undefined4 *)&__return_storage_ptr__->field_0x38 = 0;
  *(undefined4 *)&__return_storage_ptr__->field_0x18 = 0;
  *(undefined4 *)&__return_storage_ptr__->field_0x8 = 0;
  *(undefined4 *)((int)&__return_storage_ptr__->field_0x28 + 4) = 0;
  *(undefined4 *)((int)&__return_storage_ptr__->field_0x20 + 4) = 0;
  *(undefined4 *)&__return_storage_ptr__->field_0x20 = 0;
  *(undefined4 *)&__return_storage_ptr__->field_0x28 = 0x3f800000;
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine::Transform::Invert
// Address: 100c4760   Size: 415 bytes
// Mangled: ?Invert@Transform@ImagingEngine@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ImagingEngine::Transform::Invert(void) */

void __thiscall ImagingEngine::Transform::Invert(Transform *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *extraout_EDX;
  undefined1 auStack_70 [12];
  float local_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)auStack_70;
  Matrix::SetIdentity((Matrix *)&local_60);
  local_64 = *extraout_EDX * extraout_EDX[5] - extraout_EDX[1] * extraout_EDX[4];
  if (local_64 == 0.0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcfd);
  }
  fVar1 = extraout_EDX[0xf];
  fVar2 = extraout_EDX[7];
  fVar3 = extraout_EDX[0xd];
  fVar4 = extraout_EDX[0xc];
  local_60 = (fVar1 * extraout_EDX[5] - fVar2 * fVar3) / local_64;
  local_50 = -(fVar1 * extraout_EDX[4] - fVar4 * fVar2) / local_64;
  local_30 = (fVar3 * extraout_EDX[4] - fVar4 * extraout_EDX[5]) / local_64;
  fVar5 = extraout_EDX[3];
  fStack_5c = -(fVar1 * extraout_EDX[1] - fVar5 * fVar3) / local_64;
  fStack_4c = (fVar1 * *extraout_EDX - fVar5 * fVar4) / local_64;
  fStack_2c = -(fVar3 * *extraout_EDX - fVar4 * extraout_EDX[1]) / local_64;
  fStack_54 = (fVar2 * extraout_EDX[1] - fVar5 * extraout_EDX[5]) / local_64;
  fStack_44 = -(fVar2 * *extraout_EDX - fVar5 * extraout_EDX[4]) / local_64;
  *extraout_EDX = local_60;
  extraout_EDX[1] = fStack_5c;
  extraout_EDX[2] = fStack_58;
  extraout_EDX[3] = fStack_54;
  extraout_EDX[4] = local_50;
  extraout_EDX[5] = fStack_4c;
  extraout_EDX[6] = fStack_48;
  extraout_EDX[7] = fStack_44;
  extraout_EDX[8] = local_40;
  extraout_EDX[9] = fStack_3c;
  extraout_EDX[10] = fStack_38;
  extraout_EDX[0xb] = fStack_34;
  extraout_EDX[0xc] = local_30;
  extraout_EDX[0xd] = fStack_2c;
  extraout_EDX[0xe] = fStack_28;
  extraout_EDX[0xf] = fStack_24;
  __security_check_cookie(local_14 ^ (uint)auStack_70);
  return;
}

// ==========================================================================
// ImagingEngine::Transform::GetSourceRectF
// Address: 100fd2c0   Size: 1050 bytes
// Mangled: ?GetSourceRectF@Transform@ImagingEngine@@QBE?AU?$RectT@UFloatTypes@ImagingEngine@@@2@ABU32@@Z
// ==========================================================================
/* public: struct ImagingEngine::RectT<struct ImagingEngine::FloatTypes> __thiscall
   ImagingEngine::Transform::GetSourceRectF(struct ImagingEngine::RectT<struct
   ImagingEngine::FloatTypes> const &)const  */

RectT<ImagingEngine::FloatTypes> * __thiscall
ImagingEngine::Transform::GetSourceRectF
          (Transform *this,RectT<ImagingEngine::FloatTypes> *__return_storage_ptr__,
          RectT<struct_ImagingEngine::FloatTypes> *param_1)

{
  RectT<ImagingEngine::FloatTypes> *pRVar1;
  uint uVar2;
  float *extraout_EDX;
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
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  Matrix local_98;
  float local_58 [5];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_14;
  
  local_14 = (float)(___security_cookie ^ (uint)(local_58 + 0x12));
  local_58[2] = 1.0;
  local_58[1] = *(float *)(param_1 + 4);
  local_58[0] = *(float *)param_1;
  local_58[4] = *(float *)(param_1 + 8);
  local_34 = *(undefined4 *)(param_1 + 0xc);
  local_58[3] = 1.0;
  local_40 = 0x3f800000;
  local_3c = 0x3f800000;
  local_30 = 0x3f800000;
  local_2c = 0x3f800000;
  local_20 = 0x3f800000;
  local_1c = 0x3f800000;
  local_44 = local_58[1];
  local_38 = local_58[0];
  local_28 = local_58[4];
  local_24 = local_34;
  Matrix::SetIdentity(&local_98);
  fVar10 = *extraout_EDX * extraout_EDX[5] - extraout_EDX[1] * extraout_EDX[4];
  if (fVar10 == 0.0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcfd);
  }
  fVar3 = extraout_EDX[7];
  uVar2 = 0;
  fVar11 = extraout_EDX[0xd];
  local_ac = 0.0;
  local_b0 = 0.0;
  local_b4 = 0.0;
  local_b8 = 0.0;
  fVar6 = (extraout_EDX[0xf] * extraout_EDX[5] - fVar3 * fVar11) / fVar10;
  fVar8 = extraout_EDX[0xc];
  fVar9 = extraout_EDX[3];
  fVar12 = -(extraout_EDX[0xf] * extraout_EDX[1] - fVar9 * fVar11) / fVar10;
  fVar13 = (fVar3 * extraout_EDX[1] - fVar9 * extraout_EDX[5]) / fVar10;
  fVar14 = -(fVar3 * *extraout_EDX - fVar9 * extraout_EDX[4]) / fVar10;
  fVar4 = -(extraout_EDX[0xf] * extraout_EDX[4] - fVar8 * fVar3) / fVar10;
  fVar3 = (fVar11 * extraout_EDX[4] - fVar8 * extraout_EDX[5]) / fVar10;
  fVar11 = -(fVar11 * *extraout_EDX - fVar8 * extraout_EDX[1]) / fVar10;
  fVar10 = (extraout_EDX[0xf] * *extraout_EDX - fVar9 * fVar8) / fVar10;
  do {
    while( true ) {
      fVar8 = local_58[uVar2 * 4];
      fVar9 = local_58[uVar2 * 4 + 1];
      if ((fVar13 == 0.0) && (fVar14 == 0.0)) {
        fVar5 = fVar4 * fVar9 + fVar6 * fVar8 + fVar3;
        fVar7 = fVar10 * fVar9 + fVar12 * fVar8 + fVar11;
      }
      else {
        fVar7 = fVar14 * fVar9 + fVar13 * fVar8 + 1.0;
        if (fVar7 == 0.0) {
          fVar7 = 1e+06;
        }
        else {
          fVar7 = 1.0 / fVar7;
        }
        fVar5 = (fVar4 * fVar9 + fVar6 * fVar8 + fVar3) * fVar7;
        fVar7 = (fVar10 * fVar9 + fVar12 * fVar8 + fVar11) * fVar7;
      }
      if (uVar2 != 0) break;
      uVar2 = 1;
      local_b8 = fVar7;
      local_b4 = fVar5;
      local_b0 = fVar7;
      local_ac = fVar5;
    }
    fVar8 = fVar7;
    if (fVar7 <= local_b8) {
      fVar8 = local_b8;
    }
    fVar9 = fVar5;
    if (local_ac <= fVar5) {
      fVar9 = local_ac;
    }
    if (local_b0 <= fVar7) {
      fVar7 = local_b0;
    }
    if (fVar5 <= local_b4) {
      fVar5 = local_b4;
    }
    uVar2 = uVar2 + 1;
    local_b8 = fVar8;
    local_b4 = fVar5;
    local_b0 = fVar7;
    local_ac = fVar9;
  } while (uVar2 < 4);
  *(float *)__return_storage_ptr__->pad_0x0 = fVar9;
  *(float *)(__return_storage_ptr__->pad_0x0 + 4) = fVar7;
  *(float *)&__return_storage_ptr__->field_0x8 = fVar5;
  *(float *)((int)&__return_storage_ptr__->field_0x8 + 4) = fVar8;
  pRVar1 = (RectT<ImagingEngine::FloatTypes> *)
           __security_check_cookie((uint)local_14 ^ (uint)(local_58 + 0x12));
  return pRVar1;
}

// ==========================================================================
// ImagingEngine::Transform::GetSourceRect
// Address: 100fd6f0   Size: 244 bytes
// Mangled: ?GetSourceRect@Transform@ImagingEngine@@QBE?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@ABU32@@Z
// ==========================================================================
/* public: struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> __thiscall
   ImagingEngine::Transform::GetSourceRect(struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &)const  */

RectT<ImagingEngine::IntegerTypes> * __thiscall
ImagingEngine::Transform::GetSourceRect
          (Transform *this,RectT<ImagingEngine::IntegerTypes> *__return_storage_ptr__,
          RectT<struct_ImagingEngine::IntegerTypes> *param_1)

{
  RectT<struct_ImagingEngine::FloatTypes> *pRVar1;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  RectT<ImagingEngine::FloatTypes> local_18;
  
  pRVar1 = (RectT<struct_ImagingEngine::FloatTypes> *)
           RectT<ImagingEngine::FloatTypes>::RectT<ImagingEngine::FloatTypes>
                     (&local_18,(tagRECT *)param_1);
  GetSourceRectF(this,(RectT<ImagingEngine::FloatTypes> *)&local_28,pRVar1);
  *(int *)__return_storage_ptr__->pad_0x0 = (int)ROUND(local_28);
  *(int *)(__return_storage_ptr__->pad_0x0 + 4) = (int)ROUND(local_24);
  *(int *)&__return_storage_ptr__->field_0x8 = (int)ROUND(local_20);
  *(int *)((int)&__return_storage_ptr__->field_0x8 + 4) = (int)ROUND(local_1c);
  return __return_storage_ptr__;
}

