// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::RedEyeMaskEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::`vector_deleting_destructor'
// Address: 100be770   Size: 71 bytes
// Mangled: ??_ERedEyeMaskEffect@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::RedEyeMaskEffect::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::RedEyeMaskEffect::_vector_deleting_destructor_(RedEyeMaskEffect *this,uint param_1)

{
  uint unaff_EBP;
  EyeDataInternalNative *unaff_ESI;
  
  this->vftable = (RedEyeMaskEffect_vtbl *)&_vftable_;
  if (*(int *)&this->field_0xc != 0) {
    ATL::
    CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
    ::CallDestructors(unaff_ESI,unaff_EBP);
    o_free(*(undefined4 *)&this->field_0xc);
  }
  this->vftable = (RedEyeMaskEffect_vtbl *)&Effect::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x1c);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::Create
// Address: 100be7c0   Size: 189 bytes
// Mangled: ?Create@RedEyeMaskEffect@ImagingEngine@@SGXPAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::RedEyeMaskEffect::Create(class
   ImagingEngine::RedEyeMaskEffect * *) */

void ImagingEngine::RedEyeMaskEffect::Create(RedEyeMaskEffect **param_1)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  undefined4 *in_ECX;
  int *piVar3;
  
  piVar2 = BasePrivate::New(0x28,true);
  if (piVar2 == (int *)0x0) {
    *in_ECX = 0;
    return;
  }
  piVar2[1] = 0;
  piVar2[2] = 0;
  piVar2[3] = 0;
  piVar2[4] = 0;
  piVar2[5] = 0;
  piVar2[6] = 0;
  piVar2[1] = 0;
  piVar2[7] = (int)&Base::RefCountBaseMultiThreaded::_vftable_;
  piVar2[8] = 0;
  *piVar2 = (int)&NativeObject<ImagingEngine::RedEyeMaskEffect,Base::RefCountBase>::
                  _vftable__for__ImagingEngine__RedEyeMaskEffect__;
  piVar2[7] = (int)&NativeObject<ImagingEngine::RedEyeMaskEffect,Base::RefCountBase>::
                    _vftable__for__Base__RefCountBase__;
  piVar2[9] = 0;
  pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
  piVar3 = piVar2;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar3);
  *in_ECX = piVar2;
  pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
  piVar3 = piVar2;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar3);
  pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(piVar2);
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::CopyParameters
// Address: 100be890   Size: 177 bytes
// Mangled: ?CopyParameters@RedEyeMaskEffect@ImagingEngine@@UAEXPBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::RedEyeMaskEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const *) */

void __thiscall
ImagingEngine::RedEyeMaskEffect::CopyParameters(RedEyeMaskEffect *this,IEffectNative *param_1)

{
  uint unaff_ESI;
  EyeDataInternalNative *unaff_EDI;
  int iVar1;
  uint uVar2;
  uint local_8;
  
  if (*(int *)&this->field_0x10 == *(int *)(param_1 + 0x10)) {
    uVar2 = 0;
    if (*(int *)(param_1 + 0x10) != 0) {
      local_8 = 0;
      do {
        SetEyesData(this,(EyeData *)(*(int *)(param_1 + 0xc) + local_8),
                    *(ImageBuffer **)((EyeData *)(*(int *)(param_1 + 0xc) + local_8) + 0x18),uVar2);
        uVar2 = uVar2 + 1;
        local_8 = local_8 + 0x1c;
      } while (uVar2 < *(uint *)(param_1 + 0x10));
    }
  }
  else {
    if (*(int *)&this->field_0xc != 0) {
      ATL::
      CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
      ::CallDestructors(unaff_EDI,unaff_ESI);
      o_free(*(undefined4 *)&this->field_0xc);
      *(undefined4 *)&this->field_0xc = 0;
    }
    *(undefined4 *)&this->field_0x10 = 0;
    *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
    local_8 = 0;
    if (*(int *)(param_1 + 0x10) != 0) {
      iVar1 = 0;
      do {
        AppendEyesData(this,(EyeData *)(*(int *)(param_1 + 0xc) + iVar1),
                       *(ImageBuffer **)((EyeData *)(*(int *)(param_1 + 0xc) + iVar1) + 0x18));
        iVar1 = iVar1 + 0x1c;
        local_8 = local_8 + 1;
      } while (local_8 < *(uint *)(param_1 + 0x10));
      return;
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::GetTransformCapabilities
// Address: 100be950   Size: 18 bytes
// Mangled: ?GetTransformCapabilities@RedEyeMaskEffect@ImagingEngine@@UAEXPAK@Z
// ==========================================================================
/* public: virtual void __thiscall
   ImagingEngine::RedEyeMaskEffect::GetTransformCapabilities(unsigned long *) */

void __thiscall
ImagingEngine::RedEyeMaskEffect::GetTransformCapabilities(RedEyeMaskEffect *this,ulong *param_1)

{
  *param_1 = 0;
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::SetEyesData
// Address: 100be970   Size: 202 bytes
// Mangled: ?SetEyesData@RedEyeMaskEffect@ImagingEngine@@QAEXPBUEyeData@IRedEyeLayer@API@@PAVImageBuffer@2@I@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::RedEyeMaskEffect::SetEyesData(struct
   API::IRedEyeLayer::EyeData const *,class ImagingEngine::ImageBuffer *,unsigned int) */

void __thiscall
ImagingEngine::RedEyeMaskEffect::SetEyesData
          (RedEyeMaskEffect *this,EyeData *param_1,ImageBuffer *param_2,uint param_3)

{
  undefined8 uVar1;
  CNodeVariable *pCVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  EyeData *pEVar8;
  uint uVar9;
  bool bVar10;
  ImageBuffer *pIVar11;
  
  if (*(uint *)&this->field_0x10 <= param_3) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  piVar6 = (int *)(*(int *)&this->field_0xc + param_3 * 0x1c);
  uVar9 = 0x14;
  piVar7 = piVar6;
  pEVar8 = param_1;
  do {
    if (*piVar7 != *(int *)pEVar8) goto LAB_100be9d4;
    piVar7 = piVar7 + 1;
    pEVar8 = pEVar8 + 4;
    bVar10 = 3 < uVar9;
    uVar9 = uVar9 - 4;
  } while (bVar10);
  if ((ImageBuffer *)piVar6[6] != param_2) {
LAB_100be9d4:
    iVar3 = *(int *)(param_1 + 4);
    iVar4 = *(int *)(param_1 + 8);
    iVar5 = *(int *)(param_1 + 0xc);
    uVar1 = *(undefined8 *)(param_1 + 0x10);
    *piVar6 = *(int *)param_1;
    piVar6[1] = iVar3;
    piVar6[2] = iVar4;
    piVar6[3] = iVar5;
    *(undefined8 *)(piVar6 + 4) = uVar1;
    piVar7 = (int *)(*(int *)&this->field_0xc + param_3 * 0x1c + 0x18);
    if (param_2 != (ImageBuffer *)0x0) {
      pCVar2 = param_2->vftable->__o__purecall_0x4;
      pIVar11 = param_2;
      D3DXShader::CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)(pIVar11);
    }
    piVar6 = (int *)*piVar7;
    if (piVar6 != (int *)0x0) {
      pCVar2 = *(CNodeVariable **)(*piVar6 + 8);
      D3DXShader::CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)(piVar6);
    }
    *piVar7 = (int)param_2;
    Effect::EffectChanged((Effect *)this);
  }
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::AppendEyesData
// Address: 100bea40   Size: 147 bytes
// Mangled: ?AppendEyesData@RedEyeMaskEffect@ImagingEngine@@QAEXPBUEyeData@IRedEyeLayer@API@@PAVImageBuffer@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::RedEyeMaskEffect::AppendEyesData(struct
   API::IRedEyeLayer::EyeData const *,class ImagingEngine::ImageBuffer *) */

void __thiscall
ImagingEngine::RedEyeMaskEffect::AppendEyesData
          (RedEyeMaskEffect *this,EyeData *param_1,ImageBuffer *param_2)

{
  undefined1 *this_00;
  undefined4 *puVar1;
  undefined8 uVar2;
  int iVar3;
  CNodeVariable *pCVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  ImageBuffer *pIVar10;
  int *piVar11;
  
  iVar9 = *(int *)&this->field_0x10;
  this_00 = &this->field_0xc;
  ATL::
  CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
  ::SetCount((CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
              *)this_00,iVar9 + 1,(int)this);
  iVar9 = iVar9 * 0x1c;
  uVar5 = *(undefined4 *)(param_1 + 4);
  uVar6 = *(undefined4 *)(param_1 + 8);
  uVar7 = *(undefined4 *)(param_1 + 0xc);
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  iVar3 = *(int *)this_00;
  puVar1 = (undefined4 *)(iVar3 + iVar9);
  *puVar1 = *(undefined4 *)param_1;
  puVar1[1] = uVar5;
  puVar1[2] = uVar6;
  puVar1[3] = uVar7;
  *(undefined8 *)(iVar3 + 0x10 + iVar9) = uVar2;
  piVar8 = (int *)(*(int *)this_00 + 0x18 + iVar9);
  if (param_2 != (ImageBuffer *)0x0) {
    pCVar4 = param_2->vftable->__o__purecall_0x4;
    pIVar10 = param_2;
    D3DXShader::CNodeVariable::Print(pCVar4);
    (*(code *)pCVar4)(pIVar10);
  }
  piVar11 = (int *)*piVar8;
  if (piVar11 != (int *)0x0) {
    pCVar4 = *(CNodeVariable **)(*piVar11 + 8);
    D3DXShader::CNodeVariable::Print(pCVar4);
    (*(code *)pCVar4)(piVar11);
  }
  *piVar8 = (int)param_2;
  Effect::EffectChanged((Effect *)this);
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::GetEyesData
// Address: 100beae0   Size: 102 bytes
// Mangled: ?GetEyesData@RedEyeMaskEffect@ImagingEngine@@QBEXPAUEyeData@IRedEyeLayer@API@@PAPAVImageBuffer@2@I@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::RedEyeMaskEffect::GetEyesData(struct
   API::IRedEyeLayer::EyeData *,class ImagingEngine::ImageBuffer * *,unsigned int)const  */

void __thiscall
ImagingEngine::RedEyeMaskEffect::GetEyesData
          (RedEyeMaskEffect *this,EyeData *param_1,ImageBuffer **param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  CNodeVariable *this_00;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  
  if (*(uint *)&this->field_0x10 <= param_3) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  iVar2 = *(int *)&this->field_0xc;
  iVar6 = param_3 * 0x1c;
  puVar1 = (undefined4 *)(iVar2 + iVar6);
  uVar3 = puVar1[1];
  uVar4 = puVar1[2];
  uVar5 = puVar1[3];
  *(undefined4 *)param_1 = *puVar1;
  *(undefined4 *)(param_1 + 4) = uVar3;
  *(undefined4 *)(param_1 + 8) = uVar4;
  *(undefined4 *)(param_1 + 0xc) = uVar5;
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(iVar2 + 0x10 + iVar6);
  iVar6 = iVar6 + *(int *)&this->field_0xc;
  *param_2 = *(ImageBuffer **)(iVar6 + 0x18);
  piVar7 = *(int **)(iVar6 + 0x18);
  if (piVar7 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar7 + 4);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar7);
  }
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::FindClosestEye
// Address: 100beb50   Size: 160 bytes
// Mangled: ?FindClosestEye@RedEyeMaskEffect@ImagingEngine@@QBEXPBUPointF@API@@PAIPAM@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::RedEyeMaskEffect::FindClosestEye(struct API::PointF const
   *,unsigned int *,float *)const  */

void __thiscall
ImagingEngine::RedEyeMaskEffect::FindClosestEye
          (RedEyeMaskEffect *this,PointF *param_1,uint *param_2,float *param_3)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (*(uint *)&this->field_0x10 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafbfa);
  }
  fVar5 = 3.4028235e+38;
  uVar2 = 0xffffffff;
  uVar1 = 0;
  do {
    fVar3 = *(float *)(*(int *)&this->field_0xc + uVar1 * 0x1c) - *(float *)param_1;
    fVar4 = *(float *)(*(int *)&this->field_0xc + 4 + uVar1 * 0x1c) - *(float *)(param_1 + 4);
    fVar3 = fVar4 * fVar4 + fVar3 * fVar3;
    if (fVar3 < fVar5) {
      uVar2 = uVar1;
      fVar5 = fVar3;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < *(uint *)&this->field_0x10);
  *param_2 = uVar2;
  if (param_3 != (float *)0x0) {
    sqrtf();
    *param_3 = fVar5;
  }
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::GetBoundingRect
// Address: 100bec00   Size: 314 bytes
// Mangled: ?GetBoundingRect@RedEyeMaskEffect@ImagingEngine@@IBE?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@PBU32@@Z
// ==========================================================================
/* protected: struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> __thiscall
   ImagingEngine::RedEyeMaskEffect::GetBoundingRect(struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const *)const  */

RectT<ImagingEngine::IntegerTypes> * __thiscall
ImagingEngine::RedEyeMaskEffect::GetBoundingRect
          (RedEyeMaskEffect *this,RectT<ImagingEngine::IntegerTypes> *__return_storage_ptr__,
          RectT<struct_ImagingEngine::IntegerTypes> *param_1)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_c;
  int local_8;
  
  local_c = *(int *)&this->field_0x10;
  *(undefined4 *)((int)&__return_storage_ptr__->field_0x8 + 4) = 0;
  *(undefined4 *)&__return_storage_ptr__->field_0x8 = 0;
  *(undefined4 *)(__return_storage_ptr__->pad_0x0 + 4) = 0;
  *(undefined4 *)__return_storage_ptr__->pad_0x0 = 0;
  if (local_c != 0) {
    pfVar2 = (float *)(*(int *)&this->field_0xc + 0xc);
    do {
      if ((((pfVar2[-1] <= 1.1920929e-07) || (*pfVar2 <= 1.1920929e-07)) ||
          (pfVar2[2] <= 1.1920929e-07)) || (pfVar2[3] == 0.0)) {
        iVar4 = 0;
        iVar3 = 0;
        iVar5 = 0;
        local_8 = 0;
      }
      else {
        iVar4 = *(int *)((int)pfVar2[3] + 4);
        local_8 = *(int *)(iVar4 + 8);
        iVar5 = *(int *)(iVar4 + 0xc);
        iVar3 = *(int *)(iVar4 + 0x10);
        iVar4 = *(int *)(iVar4 + 0x14);
      }
      if (param_1 == (RectT<struct_ImagingEngine::IntegerTypes> *)0x0) {
LAB_100becdd:
        if ((local_8 < iVar3) && (iVar5 < iVar4)) {
          if (*(int *)__return_storage_ptr__->pad_0x0 < *(int *)&__return_storage_ptr__->field_0x8)
          {
            iVar1 = *(int *)(__return_storage_ptr__->pad_0x0 + 4);
            if (iVar1 < *(int *)((int)&__return_storage_ptr__->field_0x8 + 4)) {
              if (iVar4 < *(int *)((int)&__return_storage_ptr__->field_0x8 + 4)) {
                iVar4 = *(int *)((int)&__return_storage_ptr__->field_0x8 + 4);
              }
              if (iVar3 < *(int *)&__return_storage_ptr__->field_0x8) {
                iVar3 = *(int *)&__return_storage_ptr__->field_0x8;
              }
              if (iVar1 < iVar5) {
                iVar5 = iVar1;
              }
              if (*(int *)__return_storage_ptr__->pad_0x0 < local_8) {
                local_8 = *(int *)__return_storage_ptr__->pad_0x0;
              }
            }
            else {
            }
          }
          *(int *)((int)&__return_storage_ptr__->field_0x8 + 4) = iVar4;
          *(int *)&__return_storage_ptr__->field_0x8 = iVar3;
          *(int *)(__return_storage_ptr__->pad_0x0 + 4) = iVar5;
          *(int *)__return_storage_ptr__->pad_0x0 = local_8;
        }
      }
      else {
        if (local_8 <= *(int *)param_1) {
          local_8 = *(int *)param_1;
        }
        if (iVar5 <= *(int *)(param_1 + 4)) {
          iVar5 = *(int *)(param_1 + 4);
        }
        if (*(int *)(param_1 + 8) <= iVar3) {
          iVar3 = *(int *)(param_1 + 8);
        }
        if (*(int *)(param_1 + 0xc) <= iVar4) {
          iVar4 = *(int *)(param_1 + 0xc);
        }
        if ((local_8 <= iVar3) && (iVar5 <= iVar4)) goto LAB_100becdd;
      }
      pfVar2 = pfVar2 + 7;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::GetBounds
// Address: 100bed40   Size: 269 bytes
// Mangled: ?GetBounds@RedEyeMaskEffect@ImagingEngine@@UBEXPBVBufferSource@2@W4BoundsType@API@@PAUQuadrilateral@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::RedEyeMaskEffect::GetBounds(class
   ImagingEngine::BufferSource const *,enum API::BoundsType,struct ImagingEngine::Quadrilateral
   *)const  */

void __thiscall
ImagingEngine::RedEyeMaskEffect::GetBounds
          (RedEyeMaskEffect *this,BufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  RectT<ImagingEngine::IntegerTypes> *this_00;
  int iVar1;
  RectT<ImagingEngine::IntegerTypes> local_5c;
  Quadrilateral *local_4c;
  RectT<ImagingEngine::IntegerTypes> *local_48;
  float local_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float local_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101c07e0;
  local_1c = ExceptionList;
  local_24 = ___security_cookie ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_1c;
  local_4c = param_3;
  local_48 = GetBoundingRect(this,&local_5c,(RectT<struct_ImagingEngine::IntegerTypes> *)0x0);
  local_14 = 0;
  this_00 = (RectT<ImagingEngine::IntegerTypes> *)&local_44;
  iVar1 = 4;
  do {
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>(this_00);
    this_00 = (RectT<ImagingEngine::IntegerTypes> *)&this_00->field_0x8;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  local_44 = (float)*(int *)local_48->pad_0x0;
  fStack_40 = (float)*(int *)(local_48->pad_0x0 + 4);
  fStack_3c = (float)*(int *)&local_48->field_0x8;
  fStack_38 = (float)*(int *)(local_48->pad_0x0 + 4);
  local_34 = (float)*(int *)&local_48->field_0x8;
  fStack_30 = (float)*(int *)((int)&local_48->field_0x8 + 4);
  fStack_2c = (float)*(int *)local_48->pad_0x0;
  fStack_28 = (float)*(int *)((int)&local_48->field_0x8 + 4);
  *(float *)local_4c->pad_0x0 = local_44;
  *(float *)(local_4c->pad_0x0 + 4) = fStack_40;
  *(float *)&local_4c->field_0x8 = fStack_3c;
  *(float *)((int)&local_4c->field_0x8 + 4) = fStack_38;
  *(float *)&local_4c->field_0x10 = local_34;
  *(float *)((int)&local_4c->field_0x10 + 4) = fStack_30;
  *(float *)&local_4c->field_0x18 = fStack_2c;
  *(float *)((int)&local_4c->field_0x18 + 4) = fStack_28;
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (int)register0x00000010 - 0x10U);
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::PreProcess
// Address: 100bee60   Size: 310 bytes
// Mangled: ?PreProcess@RedEyeMaskEffect@ImagingEngine@@AAE_NABUViewContext@2@PAUSourceContext@2@PAU?$RectT@UIntegerTypes@ImagingEngine@@@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* private: bool __thiscall ImagingEngine::RedEyeMaskEffect::PreProcess(struct
   ImagingEngine::ViewContext const &,struct ImagingEngine::SourceContext *,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> *,class ImagingEngine::ImageBuffer * *)
    */

bool __thiscall
ImagingEngine::RedEyeMaskEffect::PreProcess
          (RedEyeMaskEffect *this,ViewContext *param_1,SourceContext *param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3,ImageBuffer **param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  RectT<ImagingEngine::IntegerTypes> *pRVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 local_28 [8];
  float local_20;
  float local_1c;
  RectT<ImagingEngine::IntegerTypes> local_18;
  
  fVar6 = *(float *)(param_1 + 8);
  fVar8 = *(float *)(param_1 + 0x10);
  fVar5 = fVar6;
  if (*(float *)param_1 <= fVar6) {
    fVar5 = *(float *)param_1;
  }
  fVar10 = *(float *)(param_1 + 0xc);
  fVar9 = *(float *)(param_1 + 0x14);
  if (fVar6 <= *(float *)param_1) {
    fVar6 = *(float *)param_1;
  }
  fVar7 = fVar8;
  if (fVar5 <= fVar8) {
    fVar7 = fVar5;
  }
  if (fVar8 <= fVar6) {
    fVar8 = fVar6;
  }
  local_28._0_4_ = *(float *)(param_1 + 0x18);
  if (fVar7 <= *(float *)(param_1 + 0x18)) {
    local_28._0_4_ = fVar7;
  }
  local_20 = *(float *)(param_1 + 0x18);
  if (*(float *)(param_1 + 0x18) <= fVar8) {
    local_20 = fVar8;
  }
  fVar6 = fVar10;
  if (*(float *)(param_1 + 4) <= fVar10) {
    fVar6 = *(float *)(param_1 + 4);
  }
  if (fVar10 <= *(float *)(param_1 + 4)) {
    fVar10 = *(float *)(param_1 + 4);
  }
  fVar8 = fVar9;
  if (fVar6 <= fVar9) {
    fVar8 = fVar6;
  }
  if (fVar9 <= fVar10) {
    fVar9 = fVar10;
  }
  local_28._4_4_ = *(float *)(param_1 + 0x1c);
  if (fVar8 <= *(float *)(param_1 + 0x1c)) {
    local_28._4_4_ = fVar8;
  }
  local_1c = *(float *)(param_1 + 0x1c);
  if (*(float *)(param_1 + 0x1c) <= fVar9) {
    local_1c = fVar9;
  }
  if ((((-2.1474836e+09 <= (float)local_28._0_4_) && (local_20 <= 2.1474836e+09)) &&
      (-2.1474836e+09 <= (float)local_28._4_4_)) && (local_1c <= 2.1474836e+09)) {
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
              (&local_18,(RectF *)local_28);
    pRVar4 = GetBoundingRect(this,(RectT<ImagingEngine::IntegerTypes> *)local_28,
                             (RectT<struct_ImagingEngine::IntegerTypes> *)&local_18);
    uVar1 = *(undefined4 *)(pRVar4->pad_0x0 + 4);
    uVar2 = *(undefined4 *)&pRVar4->field_0x8;
    uVar3 = *(undefined4 *)((int)&pRVar4->field_0x8 + 4);
    *(undefined4 *)param_3->pad_0x0 = *(undefined4 *)pRVar4->pad_0x0;
    *(undefined4 *)(param_3->pad_0x0 + 4) = uVar1;
    *(undefined4 *)&param_3->field_0x8 = uVar2;
    *(undefined4 *)((int)&param_3->field_0x8 + 4) = uVar3;
    if ((*(int *)param_3->pad_0x0 < *(int *)&param_3->field_0x8) &&
       (*(int *)(param_3->pad_0x0 + 4) < *(int *)((int)&param_3->field_0x8 + 4))) {
      param_2->pad_0x0[0] = 1;
      return false;
    }
    *param_4 = (ImageBuffer *)0x0;
    return true;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x79eafef8);
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::HardwareRender
// Address: 100befa0   Size: 40 bytes
// Mangled: ?HardwareRender@RedEyeMaskEffect@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::RedEyeMaskEffect::HardwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

bool __thiscall
ImagingEngine::RedEyeMaskEffect::HardwareRender
          (RedEyeMaskEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  bool bVar1;
  RectT<ImagingEngine::IntegerTypes> local_18;
  
  bVar1 = PreProcess(this,param_2,param_5,&local_18,param_6);
  return bVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::SoftwareRender
// Address: 100befd0   Size: 977 bytes
// Mangled: ?SoftwareRender@RedEyeMaskEffect@ImagingEngine@@UAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::RedEyeMaskEffect::SoftwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::RedEyeMaskEffect::SoftwareRender
          (RedEyeMaskEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  byte bVar1;
  int iVar2;
  CNodeVariable *pCVar3;
  uint uVar4;
  bool bVar5;
  undefined1 *puVar6;
  RedEyeMaskEffect *pRVar7;
  int iVar8;
  ImageBuffer **unaff_EDI;
  byte *pbVar9;
  undefined1 this_00 [4];
  undefined2 in_FPUControlWord;
  float fVar10;
  undefined1 auVar11 [4];
  CNodeVariable *pCVar12;
  ImageBuffer *pIVar13;
  tagRECT local_94;
  int local_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  RectT<ImagingEngine::IntegerTypes> local_74;
  ImageBuffer *local_64;
  ImageBuffer *local_60;
  int local_5c;
  uint local_58;
  int local_54;
  undefined2 local_50;
  undefined2 uStack_4e;
  ImageBuffer *local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  CNodeVariable *local_30;
  byte *local_2c;
  RedEyeMaskEffect *local_28;
  CNodeVariable *local_24;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined1 local_14 [4];
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2205;
  local_10 = ExceptionList;
  puVar6 = (undefined1 *)(___security_cookie ^ (uint)(local_14 + 0x10));
  ExceptionList = &local_10;
  local_28 = this;
  bVar5 = PreProcess(this,param_2,param_5,(RectT<ImagingEngine::IntegerTypes> *)&local_94,param_6);
  if (!bVar5) {
    local_4c = (ImageBuffer *)0x0;
    local_14 = (undefined1  [4])0x0;
    local_8 = 1;
    ImageBuffer::Create(0,(RectT<ImagingEngine::IntegerTypes> *)local_14,(PixelFormat)puVar6,
                        unaff_EDI);
    this_00 = local_14;
    local_64 = (ImageBuffer *)local_14;
    local_4c = (ImageBuffer *)local_14;
    if (local_14 != (undefined1  [4])0x0) {
      pCVar12 = (*(ImageBuffer_vtbl **)local_14)->__o__purecall_0x4;
      auVar11 = local_14;
      D3DXShader::CNodeVariable::Print(pCVar12);
      (*(code *)pCVar12)(auVar11);
    }
    local_8 = local_8 & 0xffffff00;
    if (this_00 != (undefined1  [4])0x0) {
      pCVar12 = (*(ImageBuffer_vtbl **)this_00)->__o__purecall_0x8;
      auVar11 = this_00;
      D3DXShader::CNodeVariable::Print(pCVar12);
      (*(code *)pCVar12)(auVar11);
    }
    local_20 = 0;
    ImageBuffer::Clear((ImageBuffer *)this_00,(RectT<ImagingEngine::IntegerTypes> *)&local_94,1,
                       (PixelARGB8 *)&local_20);
    local_48 = *(int *)&local_28->field_0x10;
    if (local_48 != 0) {
      fVar10 = 1.1920929e-07;
      local_44 = 0;
      pRVar7 = local_28;
      do {
        iVar8 = *(int *)&pRVar7->field_0xc + local_44;
        if ((((*(float *)(iVar8 + 8) <= fVar10) || (*(float *)(iVar8 + 0xc) <= fVar10)) ||
            (*(float *)(iVar8 + 0x14) <= fVar10)) || (*(int *)(iVar8 + 0x18) == 0)) {
          bVar5 = true;
        }
        else {
          bVar5 = false;
        }
        if (!bVar5) {
          if (((*(float *)(iVar8 + 8) <= fVar10) || (*(float *)(iVar8 + 0xc) <= fVar10)) ||
             ((*(float *)(iVar8 + 0x14) <= fVar10 || (*(int *)(iVar8 + 0x18) == 0)))) {
            bVar5 = true;
          }
          if (bVar5) {
            iStack_78 = 0;
            iStack_7c = 0;
            iStack_80 = 0;
            local_84 = 0;
          }
          else {
            iVar2 = *(int *)(*(int *)(iVar8 + 0x18) + 4);
            local_84 = *(int *)(iVar2 + 8);
            iStack_80 = *(int *)(iVar2 + 0xc);
            iStack_7c = *(int *)(iVar2 + 0x10);
            iStack_78 = *(int *)(iVar2 + 0x14);
          }
          local_74.pad_0x0._0_4_ = local_84;
          local_74.pad_0x0._4_4_ = iStack_80;
          local_74.field_0x8._0_4_ = iStack_7c;
          local_74.field_0x8._4_4_ = iStack_78;
          RectT<ImagingEngine::IntegerTypes>::Intersect(&local_74,&local_94);
          if (((int)local_74.pad_0x0._0_4_ < (int)local_74.field_0x8) &&
             ((int)local_74.pad_0x0._4_4_ < local_74.field_0x8._4_4_)) {
            bVar5 = false;
          }
          else {
            bVar5 = true;
          }
          if (!bVar5) {
            local_14 = (undefined1  [4])0x0;
            local_8._0_1_ = 2;
            ImageBuffer::GetSystemImageWriter
                      ((ImageBuffer *)this_00,&local_74,(SystemImageWriter **)local_14);
            local_24 = (CNodeVariable *)0x0;
            local_8 = CONCAT31(local_8._1_3_,3);
            ImageBuffer::GetSystemImageReader
                      (*(ImageBuffer **)(iVar8 + 0x18),&local_74,(SystemImageReader **)&local_24);
            auVar11 = local_14;
            uVar4 = (uint)local_18;
            pCVar12 = local_24;
            local_60 = (ImageBuffer *)local_14;
            local_30 = local_24;
            if (*(int *)(*(int *)&((ImageBuffer *)this_00)->field_0x4 + 0x18) == 0) {
              local_3c = *(int *)((int)((int)local_14 + 0x10) + 4);
              pCVar3 = (CNodeVariable *)((ImageBuffer *)((int)local_14 + 0x18))->vftable;
              local_54 = *(int *)((int)&local_24->field_0x8 + 4);
              local_58 = *(uint *)&local_24->field_0x10;
              local_34 = *(int *)((int)((int)local_14 + 8) + 4);
              local_38 = *(int *)((int)local_14 + 0x10);
              local_20 = CONCAT22(local_20._2_2_,in_FPUControlWord);
              _local_50 = CONCAT22(uStack_4e,in_FPUControlWord);
              local_18 = (float)((uint)local_18 & 0xffff0000);
              fVar10 = local_18;
              local_18._2_2_ = SUB42(uVar4,2);
              local_14 = (undefined1  [4])0x0;
              if (0 < (int)pCVar3) {
                local_5c = local_34 * 4;
                local_40 = local_38;
                local_18 = fVar10;
                do {
                  if (0 < local_3c) {
                    local_2c = (byte *)(local_40 + 3);
                    pbVar9 = (byte *)(local_58 + 3 +
                                     ((local_54 - local_34) * (int)local_14 * 4 - local_38) +
                                     local_40);
                    local_1c = local_58;
                    iVar8 = local_3c;
                    do {
                      bVar1 = *local_2c;
                      local_18 = (float)CONCAT13(bVar1,(undefined3)local_18);
                      local_1c = CONCAT31((int3)(local_1c >> 8),*pbVar9);
                      if (bVar1 != 0) {
                        fVar10 = (1.0 - (float)(&DAT_10012640)[*pbVar9]) *
                                 (float)(&DAT_10012640)[bVar1] + (float)(&DAT_10012640)[*pbVar9];
                        local_18 = fVar10 * 255.0 + 0.5;
                        local_1c = (uint)ROUND(local_18);
                        if ((local_1c & 0xffffff00) != 0) {
                          uVar4 = local_1c >> 8;
                          local_1c = CONCAT31((int3)uVar4,(fVar10 <= 0.0) + -1);
                        }
                      }
                      *local_2c = (byte)local_1c;
                      pbVar9 = pbVar9 + 4;
                      local_2c = local_2c + 4;
                      iVar8 = iVar8 + -1;
                    } while (iVar8 != 0);
                  }
                  local_40 = local_40 + local_5c;
                  local_14 = (undefined1  [4])((int)(ImageBuffer_vtbl **)local_14 + 1);
                } while ((int)local_14 < (int)pCVar3);
                this_00 = (undefined1  [4])local_64;
              }
              local_18 = (float)CONCAT22(local_18._2_2_,in_FPUControlWord);
              local_24 = pCVar3;
            }
            if (pCVar12 != (CNodeVariable *)0x0) {
              local_30 = pCVar12->vftable->Print;
              D3DXShader::CNodeVariable::Print(local_30);
              (*(code *)local_30)(pCVar12);
            }
            local_8 = local_8 & 0xffffff00;
            if (auVar11 != (undefined1  [4])0x0) {
              pCVar12 = (*(ImageBuffer_vtbl **)auVar11)->__o__purecall_0x8;
              D3DXShader::CNodeVariable::Print(pCVar12);
              (*(code *)pCVar12)(auVar11);
            }
            fVar10 = 1.1920929e-07;
          }
          pRVar7 = local_28;
        }
        local_44 = local_44 + 0x1c;
        local_48 = local_48 + -1;
      } while (local_48 != 0);
    }
    *param_6 = (ImageBuffer *)this_00;
    if (this_00 != (undefined1  [4])0x0) {
      pCVar12 = ((ImageBuffer *)this_00)->vftable->__o__purecall_0x4;
      pIVar13 = (ImageBuffer *)this_00;
      D3DXShader::CNodeVariable::Print(pCVar12);
      (*(code *)pCVar12)(pIVar13);
      pCVar12 = ((ImageBuffer *)this_00)->vftable->__o__purecall_0x8;
      D3DXShader::CNodeVariable::Print(pCVar12);
      (*(code *)pCVar12)(this_00);
    }
  }
  ExceptionList = local_10;
  return;
}

