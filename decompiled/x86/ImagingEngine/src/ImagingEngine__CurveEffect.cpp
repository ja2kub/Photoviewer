// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::CurveEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::CurveEffect::~CurveEffect
// Address: 10038590   Size: 207 bytes
// Mangled: ??1CurveEffect@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine::CurveEffect::~CurveEffect(void) */

void __thiscall ImagingEngine::CurveEffect::~CurveEffect(CurveEffect *this)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int *piVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bcc80;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  this->vftable = (CurveEffect_vtbl *)&_vftable_;
  piVar3 = *(int **)((int)&this->field_0xc0 + 4);
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3,uVar2);
    *(undefined4 *)((int)&this->field_0xc0 + 4) = 0;
  }
  _eh_vector_destructor_iterator_
            (this->pad_0x68 + 0xc,4,4,
             Base::PtrArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>::
             ~PtrArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>);
  _eh_vector_destructor_iterator_
            ((void *)((int)&this->field_0x60 + 4),4,4,
             Base::PtrArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>::
             ~PtrArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>);
  _eh_vector_destructor_iterator_
            ((void *)((int)&this->field_0x50 + 4),4,4,
             Base::PtrArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>::
             ~PtrArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>);
  _eh_vector_destructor_iterator_
            (&this->field_0x10,0x10,4,
             ATL::
             CAtlArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>,ATL::CElementTraits<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>_>
             ::
             ~CAtlArray<ImagingEngine::RectT<ImagingEngine::IntegerTypes>,ATL::CElementTraits<ImagingEngine::RectT<ImagingEngine::IntegerTypes>_>_>
            );
  piVar3 = *(int **)&this->field_0xc;
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
    *(undefined4 *)&this->field_0xc = 0;
  }
  this->vftable = (CurveEffect_vtbl *)&Effect::_vftable_;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::`scalar_deleting_destructor'
// Address: 10038670   Size: 40 bytes
// Mangled: ??_GCurveEffect@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::CurveEffect::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::CurveEffect::_scalar_deleting_destructor_(CurveEffect *this,uint param_1)

{
  ~CurveEffect(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,200);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::CurveEffect::PointsMoved
// Address: 1009b710   Size: 139 bytes
// Mangled: ?PointsMoved@CurveEffect@ImagingEngine@@IAEXW4ChannelIndex@API@@@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::CurveEffect::PointsMoved(enum API::ChannelIndex) */

void __thiscall ImagingEngine::CurveEffect::PointsMoved(CurveEffect *this,ChannelIndex param_1)

{
  CNodeVariable *this_00;
  uint uVar1;
  int *piVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bd980;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(void **)(this->pad_0x18 + param_1 * 4 + 0x3c) != (void *)0x0) {
    BasePrivate::Delete(*(void **)(this->pad_0x18 + param_1 * 4 + 0x3c));
    *(undefined4 *)(this->pad_0x18 + param_1 * 4 + 0x3c) = 0;
  }
  local_8 = 0;
  piVar2 = *(int **)((int)&this->field_0xc0 + 4);
  if (piVar2 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar2,uVar1);
    *(undefined4 *)((int)&this->field_0xc0 + 4) = 0;
  }
  Effect::EffectChanged((Effect *)this);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::CopyParameters
// Address: 1009b7b0   Size: 296 bytes
// Mangled: ?CopyParameters@CurveEffect@ImagingEngine@@UAEXPBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::CurveEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const *) */

void __thiscall ImagingEngine::CurveEffect::CopyParameters(CurveEffect *this,IEffectNative *param_1)

{
  undefined4 uVar1;
  CNodeVariable *this_00;
  code *pcVar2;
  bool bVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  IEffectNative *local_1c;
  undefined4 *local_18;
  undefined8 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c0710;
  local_10 = ExceptionList;
  uVar4 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_18 = (undefined4 *)((int)&this->field_0x50 + 4);
  puVar6 = (undefined1 *)&this->field_0x50;
  local_1c = param_1 + 0x14;
  local_14 = (undefined8 *)this;
  do {
    local_14 = &((CurveEffect *)local_14)->field_0x10;
    if ((void *)*local_18 != (void *)0x0) {
      BasePrivate::Delete((void *)*local_18);
      *local_18 = 0;
    }
    bVar3 = ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>::SetCount
                      ((CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_> *)local_14,
                       *(uint *)local_1c,(int)local_14);
    if (!bVar3) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    uVar8 = *(uint *)local_1c;
    if (uVar8 != 0) {
      iVar7 = *(uint *)(local_1c + -4) - (int)*(undefined4 **)local_14;
      puVar5 = *(undefined4 **)local_14;
      do {
        uVar1 = *(undefined4 *)(iVar7 + -4 + (int)(puVar5 + 2));
        *puVar5 = *(undefined4 *)(iVar7 + (int)puVar5);
        puVar5[1] = uVar1;
        uVar8 = uVar8 - 1;
        puVar5 = puVar5 + 2;
      } while (uVar8 != 0);
    }
    local_18 = local_18 + 1;
    local_1c = local_1c + 0x10;
    *puVar6 = puVar6[(int)param_1 - (int)this];
    puVar6 = puVar6 + 1;
  } while ((int)(puVar6 + (-0x50 - (int)this)) < 4);
  local_8 = 0;
  piVar9 = *(int **)((int)&this->field_0xc0 + 4);
  if (piVar9 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar9 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar9,uVar4);
    *(undefined4 *)((int)&this->field_0xc0 + 4) = 0;
  }
  Effect::EffectChanged((Effect *)this);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::FindPoint
// Address: 1009b910   Size: 204 bytes
// Mangled: ?FindPoint@CurveEffect@ImagingEngine@@QBE_NW4ChannelIndex@API@@MPAI@Z
// ==========================================================================
/* public: bool __thiscall ImagingEngine::CurveEffect::FindPoint(enum
   API::ChannelIndex,float,unsigned int *)const  */

bool __thiscall
ImagingEngine::CurveEffect::FindPoint
          (CurveEffect *this,ChannelIndex param_1,float param_2,uint *param_3)

{
  bool bVar1;
  uint uVar2;
  uint extraout_ECX;
  int iVar3;
  _func_bool_PointF_ptr_PointF_ptr *unaff_ESI;
  PointF *unaff_EDI;
  float in_XMM2_Da;
  PointF local_18 [4];
  undefined4 local_14;
  CurveEffect *local_10;
  float local_c;
  PointF *local_8;
  
  iVar3 = param_1 * 0x10;
  uVar2 = *(uint *)(this->pad_0x18 + iVar3 + -4);
  local_8 = *(PointF **)(this->pad_0x18 + iVar3 + -8);
  local_14 = 0;
  local_10 = this;
  local_c = in_XMM2_Da;
  if (uVar2 < 2) {
    if ((uVar2 == 0) || (bVar1 = IsLessPointF(local_18,local_8), bVar1)) {
      local_8 = (PointF *)0x0;
    }
  }
  else {
    local_8 = local_8 + (uVar2 >> 1) * 8;
    IsLessPointF(local_18,local_8);
    local_8 = BSearch<API::PointF,bool_(__stdcall*)(API::PointF_const&,API::PointF_const&)_noexcept>
                        (local_18,extraout_ECX,unaff_EDI,unaff_ESI);
  }
  if ((local_8 == (PointF *)0x0) || (*(float *)local_8 != local_c)) {
    uVar2 = 0;
    if (local_8 == (PointF *)0x0) {
      *(undefined4 *)param_2 = 0;
      return false;
    }
  }
  else {
    uVar2 = 1;
  }
  *(uint *)param_2 = ((int)local_8 - *(int *)(local_10->pad_0x18 + iVar3 + -8) >> 3) + (uVar2 ^ 1);
  return SUB41(uVar2,0);
}

// ==========================================================================
// ImagingEngine::CurveEffect::SetCurve
// Address: 1009ba30   Size: 258 bytes
// Mangled: ?SetCurve@CurveEffect@ImagingEngine@@QAEXW4ChannelIndex@API@@PBUPointF@4@I@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::CurveEffect::SetCurve(enum API::ChannelIndex,struct
   API::PointF const *,unsigned int) */

void __thiscall
ImagingEngine::CurveEffect::SetCurve
          (CurveEffect *this,ChannelIndex param_1,PointF *param_2,uint param_3)

{
  float fVar1;
  bool bVar2;
  _func_bool_PointF_ptr_PointF_ptr *unaff_ESI;
  CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_> *unaff_EDI;
  CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_> *this_00;
  
  if (3 < param_1) goto LAB_1009bb01;
  if ((param_2 == (PointF *)0x0) && (param_3 != 0)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  this_00 = (CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_> *)
            (this->pad_0x18 + param_1 * 0x10 + -8);
  ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>::SetCount(this_00,param_3,(int)this)
  ;
  if (param_3 != 0) {
    memcpy(*(void **)this_00->pad_0x0,param_2,param_3 * 8);
    bVar2 = IsStrictlySorted<ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>,bool_(__stdcall*)(API::PointF_const&,API::PointF_const&)_noexcept>
                      (unaff_EDI,unaff_ESI);
    if (!bVar2) {
      o_qsort(*(undefined4 *)this_00->pad_0x0,*(undefined4 *)(this_00->pad_0x0 + 4),8,ComparePointF)
      ;
      bVar2 = IsStrictlySorted<ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>,bool_(__stdcall*)(API::PointF_const&,API::PointF_const&)_noexcept>
                        (unaff_EDI,unaff_ESI);
      if (!bVar2) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x79eafcf5);
      }
    }
    if (*(uint *)(this_00->pad_0x0 + 4) != 0) {
      fVar1 = **(float **)this_00->pad_0x0;
      if ((fVar1 < -1.1920929e-07) || (1.0000001 < fVar1)) {
LAB_1009bb01:
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7ff8ffa9);
      }
      if (param_3 - 1 < *(uint *)(this_00->pad_0x0 + 4)) {
        fVar1 = (*(float **)this_00->pad_0x0)[(param_3 - 1) * 2];
        if ((-1.1920929e-07 <= fVar1) && (fVar1 <= 1.0000001)) goto LAB_1009bb19;
        goto LAB_1009bb01;
      }
    }
    ATL::BaseAtlThrow(-0x7ff8ffa9);
  }
LAB_1009bb19:
  this->pad_0x18[param_1 + 0x38] = param_3 == 0;
  PointsMoved(this,param_1);
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::GetCurve
// Address: 1009bb40   Size: 90 bytes
// Mangled: ?GetCurve@CurveEffect@ImagingEngine@@QBEXW4ChannelIndex@API@@PAUPointF@4@I@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::CurveEffect::GetCurve(enum API::ChannelIndex,struct
   API::PointF *,unsigned int)const  */

void __thiscall
ImagingEngine::CurveEffect::GetCurve
          (CurveEffect *this,ChannelIndex param_1,PointF *param_2,uint param_3)

{
  if (3 < param_1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  if (param_3 != *(uint *)(this->pad_0x18 + param_1 * 0x10 + -4)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcf4);
  }
  if (param_3 != 0) {
    if (param_2 == (PointF *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffd);
    }
    memcpy(param_2,*(void **)(this->pad_0x18 + param_1 * 0x10 + -8),param_3 << 3);
  }
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::CalculateExtendedRangeCoefficients
// Address: 1009bba0   Size: 294 bytes
// Mangled: ?CalculateExtendedRangeCoefficients@CurveEffect@ImagingEngine@@ABEXW4ChannelIndex@API@@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::CurveEffect::CalculateExtendedRangeCoefficients(enum
   API::ChannelIndex)const  */

void __thiscall
ImagingEngine::CurveEffect::CalculateExtendedRangeCoefficients
          (CurveEffect *this,ChannelIndex param_1)

{
  uint uVar1;
  float *pfVar2;
  bool bVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  iVar4 = param_1 * 0x10;
  uVar1 = *(uint *)(this->pad_0x18 + iVar4 + -4);
  if ((uVar1 == 1) || (10 < uVar1)) {
LAB_1009bbe9:
    bVar3 = false;
  }
  else {
    uVar6 = 0;
    if (uVar1 != 0) {
      do {
        if (*(float *)(*(int *)(this->pad_0x18 + iVar4 + -8) + uVar6 * 8) !=
            *(float *)(*(int *)(this->pad_0x18 + iVar4 + -8) + 4 + uVar6 * 8)) goto LAB_1009bbe9;
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar1);
    }
    bVar3 = true;
  }
  if (bVar3) {
    fVar9 = 1.0;
    puVar5 = this->pad_0x18 + param_1 * 4 + -0x18;
    fVar7 = 0.0;
    *(undefined4 *)(this->pad_0x68 + param_1 * 4 + 0x1c) = 0;
    *(undefined4 *)(this->pad_0x68 + param_1 * 4 + 0x2c) = 0x3f800000;
  }
  else {
    pfVar2 = *(float **)(this->pad_0x18 + iVar4 + -8);
    puVar5 = this->pad_0x18 + param_1 * 4 + -0x18;
    if (uVar1 == 1) {
      fVar7 = pfVar2[1];
      fVar9 = 0.0;
      *(float *)(this->pad_0x68 + param_1 * 4 + 0x1c) = fVar7;
      *(undefined4 *)(this->pad_0x68 + param_1 * 4 + 0x2c) = 0;
    }
    else {
      fVar7 = pfVar2[1];
      fVar9 = *pfVar2;
      fVar8 = (pfVar2[3] - fVar7) / (pfVar2[2] - fVar9);
      *(float *)(this->pad_0x68 + param_1 * 4 + 0x2c) = fVar8;
      *(float *)(this->pad_0x68 + param_1 * 4 + 0x1c) = fVar7 - fVar9 * fVar8;
      fVar9 = (pfVar2[uVar1 * 2 + -3] - pfVar2[uVar1 * 2 + -1]) /
              (pfVar2[uVar1 * 2 + -4] - pfVar2[uVar1 * 2 + -2]);
      fVar7 = pfVar2[uVar1 * 2 + -1] - pfVar2[uVar1 * 2 + -2] * fVar9;
    }
  }
  *(float *)(this->pad_0x68 + param_1 * 4 + 0x3c) = fVar7;
  *(float *)(puVar5 + 0xb4) = fVar9;
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::SetEqualDistanceCurvePoints
// Address: 1009bcd0   Size: 352 bytes
// Mangled: ?SetEqualDistanceCurvePoints@CurveEffect@ImagingEngine@@QAEXW4ChannelIndex@API@@QBMI@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::CurveEffect::SetEqualDistanceCurvePoints(enum
   API::ChannelIndex,float const * const,unsigned int) */

void __thiscall
ImagingEngine::CurveEffect::SetEqualDistanceCurvePoints
          (CurveEffect *this,ChannelIndex param_1,float *param_2,uint param_3)

{
  double dVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_> *this_00;
  
  if (param_3 == 0) {
    if (param_1 < 4) {
      if (*(int *)(this->pad_0x18 + param_1 * 0x10 + -8) != 0) {
        o_free(*(int *)(this->pad_0x18 + param_1 * 0x10 + -8));
        *(undefined4 *)(this->pad_0x18 + param_1 * 0x10 + -8) = 0;
      }
      *(undefined4 *)(this->pad_0x18 + param_1 * 0x10 + -4) = 0;
      *(undefined4 *)(this->pad_0x18 + param_1 * 0x10) = 0;
LAB_1009bd1c:
      this->pad_0x18[param_1 + 0x38] = 1;
      PointsMoved(this,param_1);
      return;
    }
  }
  else {
    if (param_2 == (float *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffd);
    }
    if (param_1 < 4) {
      uVar3 = 2;
      if (2 < param_3) {
        uVar3 = param_3;
      }
      this_00 = (CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_> *)
                (this->pad_0x18 + param_1 * 0x10 + -8);
      ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>::SetCount(this_00,uVar3,uVar3);
      uVar5 = 0;
      iVar4 = uVar3 - 1;
      dVar1 = (double)(&__xmm_41f00000000000000000000000000000)[-(iVar4 >> 0x1f)];
      if (iVar4 != 0) {
        do {
          if ((*(uint *)(this_00->pad_0x0 + 4) <= uVar5) ||
             (*(float *)(*(int *)this_00->pad_0x0 + uVar5 * 8) =
                   (float)(((double)(int)uVar5 +
                           (double)(&__xmm_41f00000000000000000000000000000)[-((int)uVar5 >> 0x1f)])
                          * (1.0 / ((double)iVar4 + dVar1))),
             *(uint *)(this_00->pad_0x0 + 4) <= uVar5)) goto LAB_1009be24;
          *(float *)(*(int *)this_00->pad_0x0 + 4 + uVar5 * 8) = param_2[uVar5];
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar3 - 1);
      }
      uVar5 = uVar3 - 1;
      if (uVar5 < *(uint *)(this_00->pad_0x0 + 4)) {
        *(undefined4 *)(*(int *)this_00->pad_0x0 + uVar5 * 8) = 0x3f800000;
        if (uVar3 - 1 < *(uint *)(this_00->pad_0x0 + 4)) {
          *(float *)(*(int *)(this->pad_0x18 + param_1 * 0x10 + -8) + 4 + uVar5 * 8) =
               param_2[param_3 - 1];
          goto LAB_1009bd1c;
        }
      }
LAB_1009be24:
      ATL::BaseAtlThrow(-0x7ff8ffa9);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7ff8ffa9);
}

// ==========================================================================
// ImagingEngine::CurveEffect::AllocateSample
// Address: 1009be40   Size: 139 bytes
// Mangled: ?AllocateSample@CurveEffect@ImagingEngine@@AAEPAMW4ChannelIndex@API@@@Z
// ==========================================================================
/* private: float * __thiscall ImagingEngine::CurveEffect::AllocateSample(enum API::ChannelIndex) */

float * __thiscall
ImagingEngine::CurveEffect::AllocateSample(CurveEffect *this,ChannelIndex param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  if (*(int *)(this->pad_0x18 + param_1 * 4 + 0x3c) == 0) {
    pvVar1 = BasePrivate::New(0x40004,true);
    pvVar2 = *(void **)(this->pad_0x18 + param_1 * 4 + 0x3c);
    if (pvVar2 != pvVar1) {
      if (pvVar2 != (void *)0x0) {
        BasePrivate::Delete(pvVar2);
      }
      *(void **)(this->pad_0x18 + param_1 * 4 + 0x3c) = pvVar1;
      pvVar2 = pvVar1;
    }
    *(undefined4 *)((int)pvVar2 + 0x40000) = 0;
  }
  if (*(void **)(this->pad_0x68 + param_1 * 4 + 0xc) != (void *)0x0) {
    BasePrivate::Delete(*(void **)(this->pad_0x68 + param_1 * 4 + 0xc));
    *(undefined4 *)(this->pad_0x68 + param_1 * 4 + 0xc) = 0;
  }
  if (*(void **)(this->pad_0x68 + param_1 * 4 + -4) != (void *)0x0) {
    BasePrivate::Delete(*(void **)(this->pad_0x68 + param_1 * 4 + -4));
    *(undefined4 *)(this->pad_0x68 + param_1 * 4 + -4) = 0;
  }
  return *(float **)(this->pad_0x18 + param_1 * 4 + 0x3c);
}

// ==========================================================================
// ImagingEngine::CurveEffect::EnsureSamples
// Address: 1009bee0   Size: 828 bytes
// Mangled: ?EnsureSamples@CurveEffect@ImagingEngine@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ImagingEngine::CurveEffect::EnsureSamples(void) */

void __thiscall ImagingEngine::CurveEffect::EnsureSamples(CurveEffect *this)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  int *local_34;
  int *local_30;
  int *local_24;
  ChannelIndex local_1c;
  int local_c;
  
  local_c = 0xffff;
  local_30 = (int *)((int)&this->field_0x50 + 4);
  local_34 = (int *)&this->field_0x10;
  local_1c = 0;
  local_24 = local_34;
  do {
    if (*local_30 == 0) {
      CalculateExtendedRangeCoefficients(this,local_1c);
      uVar1 = local_24[1];
      if ((uVar1 == 1) || (10 < uVar1)) {
LAB_1009bf6c:
        iVar6 = *local_24;
        pfVar4 = AllocateSample(this,local_1c);
        if (uVar1 == 1) {
          fVar11 = *(float *)(iVar6 + 4);
          for (iVar6 = 0x10000; iVar6 != 0; iVar6 = iVar6 + -1) {
            *pfVar4 = fVar11;
            pfVar4 = pfVar4 + 1;
          }
        }
        else {
          uVar5 = 1;
          if (1 < uVar1) {
            iVar7 = -1;
            do {
              iVar9 = (int)ROUND((*(float *)(iVar6 + uVar5 * 8) + 1.1920929e-07) * 65535.0);
              if (uVar5 == uVar1 - 1) {
                iVar9 = local_c;
              }
              if (iVar7 != iVar9) {
                iVar8 = iVar7 + 1;
                fVar12 = (*(float *)(iVar6 + 4 + uVar5 * 8) - *(float *)(iVar6 + -4 + uVar5 * 8)) /
                         (*(float *)(iVar6 + uVar5 * 8) - *(float *)(iVar6 + -8 + uVar5 * 8));
                fVar11 = (float)iVar8 * 1.5259022e-05;
                if (iVar8 <= iVar9) {
                  if (3 < (iVar9 - iVar8) + 1) {
                    pfVar10 = pfVar4 + iVar7 + 3;
                    iVar7 = ((iVar9 - iVar8) - 3U >> 2) + 1;
                    iVar8 = iVar8 + iVar7 * 4;
                    do {
                      fVar3 = fVar11 + 1.5259022e-05 + 1.5259022e-05;
                      pfVar10[-2] = (fVar11 - *(float *)(iVar6 + uVar5 * 8)) * fVar12 +
                                    *(float *)(iVar6 + 4 + uVar5 * 8);
                      fVar2 = fVar3 + 1.5259022e-05;
                      pfVar10[-1] = ((fVar11 + 1.5259022e-05) - *(float *)(iVar6 + uVar5 * 8)) *
                                    fVar12 + *(float *)(iVar6 + 4 + uVar5 * 8);
                      fVar11 = fVar2 + 1.5259022e-05;
                      *pfVar10 = (fVar3 - *(float *)(iVar6 + uVar5 * 8)) * fVar12 +
                                 *(float *)(iVar6 + 4 + uVar5 * 8);
                      pfVar10[1] = (fVar2 - *(float *)(iVar6 + uVar5 * 8)) * fVar12 +
                                   *(float *)(iVar6 + 4 + uVar5 * 8);
                      pfVar10 = pfVar10 + 4;
                      iVar7 = iVar7 + -1;
                    } while (iVar7 != 0);
                  }
                  for (; iVar8 <= iVar9; iVar8 = iVar8 + 1) {
                    pfVar4[iVar8] =
                         (fVar11 - *(float *)(iVar6 + uVar5 * 8)) * fVar12 +
                         *(float *)(iVar6 + 4 + uVar5 * 8);
                    fVar11 = fVar11 + 1.5259022e-05;
                  }
                }
              }
              uVar5 = uVar5 + 1;
              iVar7 = iVar9;
            } while (uVar5 < uVar1);
          }
        }
      }
      else {
        uVar5 = 0;
        if (uVar1 != 0) {
          do {
            if (*(float *)(*local_34 + uVar5 * 8) != *(float *)(*local_34 + 4 + uVar5 * 8))
            goto LAB_1009bf6c;
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar1);
        }
      }
    }
    local_1c = local_1c + 1;
    local_30 = local_30 + 1;
    local_34 = local_34 + 4;
    local_24 = local_24 + 4;
    if (3 < (int)local_1c) {
      return;
    }
  } while( true );
}

// ==========================================================================
// ImagingEngine::CurveEffect::EnsureSamples
// Address: 1009c230   Size: 807 bytes
// Mangled: ?EnsureSamples@CurveEffect@ImagingEngine@@AAEXW4ChannelIndex@API@@_N@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::CurveEffect::EnsureSamples(enum API::ChannelIndex,bool)
    */

void __thiscall
ImagingEngine::CurveEffect::EnsureSamples(CurveEffect *this,ChannelIndex param_1,bool param_2)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  
  if (*(int *)(this->pad_0x18 + param_1 * 4 + 0x3c) == 0) {
    CalculateExtendedRangeCoefficients(this,param_1);
    iVar4 = param_1 * 0x10;
    uVar1 = *(uint *)(this->pad_0x18 + iVar4 + -4);
    if ((uVar1 == 1) || (10 < uVar1)) {
LAB_1009c2da:
      iVar4 = *(int *)(this->pad_0x18 + iVar4 + -8);
      pfVar5 = AllocateSample(this,param_1);
      if (uVar1 == 1) {
        fVar11 = *(float *)(iVar4 + 4);
        for (iVar4 = 0x10000; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pfVar5 = fVar11;
          pfVar5 = pfVar5 + 1;
        }
        return;
      }
      uVar6 = 1;
      if (1 < uVar1) {
        iVar7 = -1;
        do {
          iVar9 = (int)ROUND((*(float *)(iVar4 + uVar6 * 8) + 1.1920929e-07) * 65535.0);
          if (uVar6 == uVar1 - 1) {
            iVar9 = 0xffff;
          }
          if (iVar7 != iVar9) {
            iVar8 = iVar7 + 1;
            fVar12 = (*(float *)(iVar4 + 4 + uVar6 * 8) - *(float *)(iVar4 + -4 + uVar6 * 8)) /
                     (*(float *)(iVar4 + uVar6 * 8) - *(float *)(iVar4 + -8 + uVar6 * 8));
            fVar11 = (float)iVar8 * 1.5259022e-05;
            if (iVar8 <= iVar9) {
              if (3 < (iVar9 - iVar8) + 1) {
                pfVar10 = pfVar5 + iVar7 + 3;
                iVar7 = ((iVar9 - iVar8) - 3U >> 2) + 1;
                iVar8 = iVar8 + iVar7 * 4;
                do {
                  fVar3 = fVar11 + 1.5259022e-05 + 1.5259022e-05;
                  pfVar10[-2] = (fVar11 - *(float *)(iVar4 + uVar6 * 8)) * fVar12 +
                                *(float *)(iVar4 + 4 + uVar6 * 8);
                  fVar2 = fVar3 + 1.5259022e-05;
                  pfVar10[-1] = ((fVar11 + 1.5259022e-05) - *(float *)(iVar4 + uVar6 * 8)) * fVar12
                                + *(float *)(iVar4 + 4 + uVar6 * 8);
                  fVar11 = fVar2 + 1.5259022e-05;
                  *pfVar10 = (fVar3 - *(float *)(iVar4 + uVar6 * 8)) * fVar12 +
                             *(float *)(iVar4 + 4 + uVar6 * 8);
                  pfVar10[1] = (fVar2 - *(float *)(iVar4 + uVar6 * 8)) * fVar12 +
                               *(float *)(iVar4 + 4 + uVar6 * 8);
                  pfVar10 = pfVar10 + 4;
                  iVar7 = iVar7 + -1;
                } while (iVar7 != 0);
              }
              for (; iVar8 <= iVar9; iVar8 = iVar8 + 1) {
                pfVar5[iVar8] =
                     (fVar11 - *(float *)(iVar4 + uVar6 * 8)) * fVar12 +
                     *(float *)(iVar4 + 4 + uVar6 * 8);
                fVar11 = fVar11 + 1.5259022e-05;
              }
            }
          }
          uVar6 = uVar6 + 1;
          iVar7 = iVar9;
        } while (uVar6 < uVar1);
      }
    }
    else {
      uVar6 = 0;
      if (uVar1 != 0) {
        do {
          if (*(float *)(*(int *)(this->pad_0x18 + iVar4 + -8) + uVar6 * 8) !=
              *(float *)(*(int *)(this->pad_0x18 + iVar4 + -8) + 4 + uVar6 * 8)) goto LAB_1009c2da;
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar1);
      }
      if (param_2) {
        pfVar5 = AllocateSample(this,param_1);
        dVar13 = 0.0;
        iVar4 = 0;
        do {
          fVar11 = (float)dVar13;
          dVar13 = dVar13 + 1.5259021893143654e-05;
          pfVar5[iVar4] = fVar11;
          iVar4 = iVar4 + 1;
        } while (iVar4 < 0x10000);
        return;
      }
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::PrepareBigBuffer
// Address: 1009c560   Size: 493 bytes
// Mangled: ?PrepareBigBuffer@CurveEffect@ImagingEngine@@AAEXPBVBufferSource@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::CurveEffect::PrepareBigBuffer(class
   ImagingEngine::BufferSource const *,class ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::CurveEffect::PrepareBigBuffer
          (CurveEffect *this,BufferSource *param_1,ImageBuffer **param_2)

{
  int iVar1;
  CNodeVariable *pCVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  SystemImageWriter_vtbl *pSVar7;
  ImageBuffer *pIVar8;
  ImageBuffer **unaff_EDI;
  void *pvVar9;
  void *pvVar10;
  ImageBuffer *pIVar11;
  SystemImageWriter *pSVar12;
  SystemImageWriter_vtbl *local_34;
  ImageBuffer *local_30;
  SystemImageWriter *local_2c;
  ImageBuffer *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c075d;
  local_10 = ExceptionList;
  puVar5 = (undefined1 *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_14 = puVar5;
  EnsureSamples(this);
  local_28 = (ImageBuffer *)0x0;
  local_1c = DAT_101d55b8;
  local_20 = 0;
  local_24 = 0;
  local_18 = DAT_101d55bc;
  local_30 = (ImageBuffer *)0x0;
  local_8 = 1;
  ImageBuffer::Create(3,(RectT<ImagingEngine::IntegerTypes> *)&local_30,(PixelFormat)puVar5,
                      unaff_EDI);
  pIVar8 = local_30;
  local_28 = local_30;
  if (local_30 != (ImageBuffer *)0x0) {
    pCVar2 = local_30->vftable->__o__purecall_0x4;
    pIVar11 = local_30;
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(pIVar11);
    pCVar2 = pIVar8->vftable->__o__purecall_0x8;
    pIVar11 = pIVar8;
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(pIVar11);
  }
  local_2c = (SystemImageWriter *)0x0;
  local_8 = CONCAT31(local_8._1_3_,2);
  ImageBuffer::GetSystemImageWriter(pIVar8,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_2c);
  local_34 = local_2c[1].vftable;
  iVar3 = *(int *)((int)&local_2c->field_0x8 + 4);
  local_28 = (ImageBuffer *)0x0;
  do {
    iVar6 = 0x101;
    pSVar7 = local_34;
    pIVar8 = local_28;
    do {
      iVar4 = *(int *)((int)&this->field_0x50 + 4);
      iVar1 = (int)pIVar8 * 4;
      if (iVar4 == 0) {
        pvVar9 = (void *)((float)(int)pIVar8 * 1.5259022e-05);
      }
      else {
        pvVar9 = *(void **)(iVar1 + iVar4);
      }
      pSVar7->__o__purecall = pvVar9;
      pvVar9 = (void *)((float)(int)pIVar8 * 1.5259022e-05);
      if (*(int *)&this->field_0x58 == 0) {
        pvVar10 = pvVar9;
      }
      else {
        pvVar10 = *(void **)(iVar1 + *(int *)&this->field_0x58);
      }
      pSVar7->__o__purecall_0x4 = pvVar10;
      iVar4 = *(int *)((int)&this->field_0x58 + 4);
      if (iVar4 == 0) {
        pvVar10 = pvVar9;
      }
      else {
        pvVar10 = *(void **)(iVar1 + iVar4);
      }
      pSVar7->__o__purecall_0x8 = pvVar10;
      if (*(int *)&this->field_0x60 != 0) {
        pvVar9 = *(void **)(iVar1 + *(int *)&this->field_0x60);
      }
      pSVar7->__o__purecall_0xc = pvVar9;
      pIVar8 = (ImageBuffer *)((int)pIVar8 + 1);
      pSVar7 = (SystemImageWriter_vtbl *)&pSVar7->_vector_deleting_destructor_;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    local_28 = (ImageBuffer *)((int)local_28 + 0x100);
    local_34 = (SystemImageWriter_vtbl *)(&local_34->__o__purecall + iVar3 * 4);
  } while ((int)local_28 < 0x10000);
  pCVar2 = local_2c->vftable->__o__purecall_0x8;
  pSVar12 = local_2c;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(pSVar12);
  pIVar8 = local_30;
  *param_2 = local_30;
  if (local_30 != (ImageBuffer *)0x0) {
    pCVar2 = local_30->vftable->__o__purecall_0x4;
    pIVar11 = local_30;
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(pIVar11);
    pCVar2 = pIVar8->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(pIVar8);
  }
  ExceptionList = local_10;
  __security_check_cookie((int)((uint)local_14 ^ (int)register0x00000010 - 4));
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::PrepareSmallBuffer
// Address: 1009c760   Size: 659 bytes
// Mangled: ?PrepareSmallBuffer@CurveEffect@ImagingEngine@@AAEXHPBVBufferSource@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::CurveEffect::PrepareSmallBuffer(int,class
   ImagingEngine::BufferSource const *,class ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::CurveEffect::PrepareSmallBuffer
          (CurveEffect *this,int param_1,BufferSource *param_2,ImageBuffer **param_3)

{
  CNodeVariable *pCVar1;
  SystemImageWriter_vtbl *pSVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  void **ppvVar9;
  void **ppvVar10;
  undefined4 *puVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  ImageBuffer **unaff_EDI;
  ChannelIndex CVar15;
  float fVar16;
  float fVar17;
  ImageBuffer *pIVar18;
  ImageBuffer *pIVar19;
  SystemImageWriter *pSVar20;
  ImageBuffer *local_38;
  SystemImageWriter *local_34;
  int *local_30;
  void **local_2c;
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c07ad;
  local_10 = ExceptionList;
  local_14 = (undefined1 *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_24 = 0;
  local_20 = 0;
  local_1c = param_1;
  local_18 = 1;
  local_38 = (ImageBuffer *)0x0;
  local_8 = 1;
  ImageBuffer::Create(3,(RectT<ImagingEngine::IntegerTypes> *)&local_38,(PixelFormat)local_14,
                      unaff_EDI);
  pIVar19 = local_38;
  if (local_38 != (ImageBuffer *)0x0) {
    pCVar1 = local_38->vftable->__o__purecall_0x4;
    pIVar18 = local_38;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar18);
    pCVar1 = pIVar19->vftable->__o__purecall_0x8;
    pIVar18 = pIVar19;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar18);
  }
  local_34 = (SystemImageWriter *)0x0;
  local_8 = CONCAT31(local_8._1_3_,2);
  ImageBuffer::GetSystemImageWriter(pIVar19,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_34);
  fVar17 = (float)(param_1 + -1);
  pSVar2 = local_34[1].vftable;
  CVar15 = 0;
  local_30 = (int *)&this->field_0x10;
  local_2c = &pSVar2[1].__o__purecall_0xc;
  local_28 = local_30;
  do {
    piVar13 = local_28;
    ppvVar9 = local_2c;
    if (*(int *)((int)local_2c + (0x34 - (int)pSVar2) + (int)this) == 0) {
      CalculateExtendedRangeCoefficients(this,CVar15);
    }
    uVar3 = piVar13[1];
    if ((uVar3 == 1) || (10 < uVar3)) {
      iVar5 = *piVar13;
LAB_1009c8d6:
      iVar6 = 0;
      if (3 < param_1) {
        iVar12 = (param_1 - 4U >> 2) + 1;
        iVar6 = iVar12 * 4;
        puVar11 = (undefined4 *)(iVar5 + 0xc);
        ppvVar10 = local_2c;
        puVar14 = local_2c + 4;
        do {
          ppvVar10[-8] = (void *)puVar11[-2];
          ppvVar10[-4] = (void *)*puVar11;
          *ppvVar10 = (void *)puVar11[2];
          *puVar14 = puVar11[4];
          iVar12 = iVar12 + -1;
          puVar11 = puVar11 + 8;
          ppvVar10 = ppvVar10 + 0x10;
          puVar14 = puVar14 + 0x10;
        } while (iVar12 != 0);
      }
      if (iVar6 < param_1) {
        ppvVar9 = ppvVar9 + iVar6 * 4 + -8;
        puVar11 = (undefined4 *)(iVar5 + iVar6 * 8 + 4);
        iVar6 = param_1 - iVar6;
        do {
          pvVar4 = (void *)*puVar11;
          puVar11 = puVar11 + 2;
          *ppvVar9 = pvVar4;
          ppvVar9 = ppvVar9 + 4;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      piVar13 = local_28;
    }
    else {
      uVar7 = 0;
      if (uVar3 != 0) {
        do {
          if (*(float *)(*local_30 + uVar7 * 8) != *(float *)(*local_30 + 4 + uVar7 * 8)) {
            iVar5 = *local_28;
            goto LAB_1009c8d6;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar3);
        piVar13 = local_28;
      }
      iVar5 = 0;
      if (0 < param_1) {
        pfVar8 = (float *)(local_2c + -8);
        do {
          fVar16 = (float)iVar5;
          iVar5 = iVar5 + 1;
          *pfVar8 = fVar16 / fVar17;
          pfVar8 = pfVar8 + 4;
        } while (iVar5 < param_1);
      }
    }
    CVar15 = CVar15 + 1;
    local_30 = local_30 + 4;
    local_28 = piVar13 + 4;
    local_2c = local_2c + 1;
    if (3 < (int)CVar15) {
      local_8 = local_8 & 0xffffff00;
      pCVar1 = local_34->vftable->__o__purecall_0x8;
      pSVar20 = local_34;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pSVar20);
      pIVar19 = local_38;
      *param_3 = local_38;
      if (local_38 != (ImageBuffer *)0x0) {
        pCVar1 = local_38->vftable->__o__purecall_0x4;
        pIVar18 = local_38;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pIVar18);
      }
      Shader::SetInt(*(Shader **)&this->field_0xc,(ushort *)L"nSmallTableSize",param_1);
      if (pIVar19 != (ImageBuffer *)0x0) {
        pCVar1 = pIVar19->vftable->__o__purecall_0x8;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pIVar19);
      }
      ExceptionList = local_10;
      __security_check_cookie((int)((uint)local_14 ^ (int)register0x00000010 - 4));
      return;
    }
  } while( true );
}

// ==========================================================================
// ImagingEngine::CurveEffect::ProcessEasyCasesOrGetOutputRect
// Address: 1009ca00   Size: 690 bytes
// Mangled: ?ProcessEasyCasesOrGetOutputRect@CurveEffect@ImagingEngine@@IAE_NPAVImageBuffer@2@ABUViewContext@2@PAUSourceContext@2@PAU?$RectT@UIntegerTypes@ImagingEngine@@@2@PAPAV32@@Z
// ==========================================================================
/* protected: bool __thiscall ImagingEngine::CurveEffect::ProcessEasyCasesOrGetOutputRect(class
   ImagingEngine::ImageBuffer *,struct ImagingEngine::ViewContext const &,struct
   ImagingEngine::SourceContext *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   *,class ImagingEngine::ImageBuffer * *) */

bool __thiscall
ImagingEngine::CurveEffect::ProcessEasyCasesOrGetOutputRect
          (CurveEffect *this,ImageBuffer *param_1,ViewContext *param_2,SourceContext *param_3,
          RectT<ImagingEngine::IntegerTypes> *param_4,ImageBuffer **param_5)

{
  float *pfVar1;
  int iVar2;
  CNodeVariable *pCVar3;
  SourceContext *pSVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  CurveEffect *extraout_ECX;
  CurveEffect *pCVar10;
  uint extraout_EDX;
  uint *puVar11;
  int *piVar12;
  float fVar13;
  int *piVar14;
  float fVar15;
  int *piVar16;
  int *piVar17;
  float fVar18;
  float fVar19;
  ImageBuffer *pIVar20;
  ImageBuffer *pIVar21;
  undefined1 local_5c [8];
  int *piStack_54;
  float fStack_50;
  SourceContext *local_4c;
  ImageBuffer **local_48;
  ImageBuffer *local_44;
  int *local_40;
  float local_3c;
  CurveEffect *local_38;
  tagRECT local_34;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_5c + 0x58;
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101c07e0;
  local_1c = ExceptionList;
  uVar7 = ___security_cookie ^ (uint)(local_5c + 0x4c);
  ExceptionList = &local_1c;
  local_4c = param_3;
  local_44 = param_1;
  local_48 = param_5;
  *param_5 = (ImageBuffer *)0x0;
  local_38 = this;
  local_24 = uVar7;
  puVar5 = local_5c + 0x58;
  if (param_1 != (ImageBuffer *)0x0) {
    piVar17 = *(int **)(param_2 + 8);
    piVar16 = *(int **)(param_2 + 0x10);
    piVar12 = piVar17;
    if ((float)*(int **)param_2 <= (float)piVar17) {
      piVar12 = *(int **)param_2;
    }
    fVar19 = *(float *)(param_2 + 0xc);
    fVar18 = *(float *)(param_2 + 0x14);
    if ((float)piVar17 <= (float)*(int **)param_2) {
      piVar17 = *(int **)param_2;
    }
    piVar14 = piVar16;
    if ((float)piVar12 <= (float)piVar16) {
      piVar14 = piVar12;
    }
    if ((float)piVar16 <= (float)piVar17) {
      piVar16 = piVar17;
    }
    local_5c._0_4_ = *(int **)(param_2 + 0x18);
    if ((float)piVar14 <= (float)*(int **)(param_2 + 0x18)) {
      local_5c._0_4_ = piVar14;
    }
    piStack_54 = *(int **)(param_2 + 0x18);
    if ((float)*(int **)(param_2 + 0x18) <= (float)piVar16) {
      piStack_54 = piVar16;
    }
    fVar13 = fVar19;
    if (*(float *)(param_2 + 4) <= fVar19) {
      fVar13 = *(float *)(param_2 + 4);
    }
    if (fVar19 <= *(float *)(param_2 + 4)) {
      fVar19 = *(float *)(param_2 + 4);
    }
    fVar15 = fVar18;
    if (fVar13 <= fVar18) {
      fVar15 = fVar13;
    }
    if (fVar18 <= fVar19) {
      fVar18 = fVar19;
    }
    local_5c._4_4_ = *(float *)(param_2 + 0x1c);
    if (fVar15 <= *(float *)(param_2 + 0x1c)) {
      local_5c._4_4_ = fVar15;
    }
    fStack_50 = *(float *)(param_2 + 0x1c);
    if (*(float *)(param_2 + 0x1c) <= fVar18) {
      fStack_50 = fVar18;
    }
    local_40 = (int *)local_5c._0_4_;
    local_3c = (float)local_5c._4_4_;
    if (((((float)local_5c._0_4_ < -2.1474836e+09) || (2.1474836e+09 < (float)piStack_54)) ||
        ((float)local_5c._4_4_ < -2.1474836e+09)) || (2.1474836e+09 < fStack_50)) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eafef8);
    }
    puStack_20 = local_5c + 0x58;
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
              ((RectT<ImagingEngine::IntegerTypes> *)&local_34,(RectF *)local_5c);
    iVar2 = *(int *)&param_1->field_0x4;
    local_5c._0_4_ = *(undefined4 *)(iVar2 + 8);
    local_5c._4_4_ = *(undefined4 *)(iVar2 + 0xc);
    piStack_54 = *(int **)(iVar2 + 0x10);
    fStack_50 = *(float *)(iVar2 + 0x14);
    RectT<ImagingEngine::IntegerTypes>::Intersect
              ((RectT<ImagingEngine::IntegerTypes> *)local_5c,&local_34);
    pIVar20 = local_44;
    pSVar4 = local_4c;
    *(undefined4 *)param_4->pad_0x0 = local_5c._0_4_;
    *(undefined4 *)(param_4->pad_0x0 + 4) = local_5c._4_4_;
    *(int **)&param_4->field_0x8 = piStack_54;
    *(float *)((int)&param_4->field_0x8 + 4) = fStack_50;
    puVar5 = puStack_20;
    if ((*(int *)param_4->pad_0x0 < *(int *)&param_4->field_0x8) &&
       (*(int *)(param_4->pad_0x0 + 4) < *(int *)((int)&param_4->field_0x8 + 4))) {
      local_3c = 0.0;
      local_40 = (int *)&local_38->field_0x10;
      puVar11 = (uint *)((int)&local_38->field_0x10 + 4);
      do {
        uVar9 = *puVar11;
        if ((uVar9 == 1) || (10 < uVar9)) {
LAB_1009cc27:
          if (local_4c->pad_0x0[0] != '\0') goto LAB_1009cc9c;
          local_14 = 0;
          uVar7 = *(uint *)(local_38->pad_0x18 + 0x2c);
          if ((uVar7 == 1) || (10 < uVar7)) goto LAB_1009cc70;
          uVar9 = 0;
          if (uVar7 == 0) goto LAB_1009cc93;
          goto LAB_1009cc52;
        }
        uVar8 = 0;
        if (uVar9 != 0) {
          do {
            if (*(float *)(*local_40 + uVar8 * 8) != *(float *)(*local_40 + 4 + uVar8 * 8))
            goto LAB_1009cc27;
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar9);
        }
        local_3c = (float)((int)local_3c + 1);
        local_40 = local_40 + 4;
        puVar11 = puVar11 + 4;
      } while ((int)local_3c < 4);
      pCVar3 = local_44->vftable->__o__purecall_0x4;
      pIVar21 = local_44;
      D3DXShader::CNodeVariable::Print(pCVar3);
      (*(code *)pCVar3)(pIVar21,uVar7);
      *local_48 = pIVar20;
      pCVar3 = pIVar20->vftable->__o__purecall_0x4;
      pIVar21 = pIVar20;
      D3DXShader::CNodeVariable::Print(pCVar3);
      (*(code *)pCVar3)(pIVar21);
      pCVar3 = pIVar20->vftable->__o__purecall_0x8;
      D3DXShader::CNodeVariable::Print(pCVar3);
      (*(code *)pCVar3)(pIVar20);
      puVar5 = puStack_20;
    }
  }
  goto LAB_1009cc07;
LAB_1009cc70:
  uVar7 = uVar7 - 1;
  pCVar10 = local_38;
  if (*(uint *)(local_38->pad_0x18 + 0x2c) <= uVar7) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pCVar10 = extraout_ECX;
    uVar7 = extraout_EDX;
  }
  pfVar1 = (float *)(*(int *)(pCVar10->pad_0x18 + 0x28) + 4 + uVar7 * 8);
  if (*pfVar1 <= 0.9999999 && *pfVar1 != 0.9999999) {
LAB_1009cc9c:
    pSVar4->pad_0x0[0] = 1;
    puVar5 = puStack_20;
  }
  else {
LAB_1009cc93:
    pSVar4->pad_0x0[0] = 0;
    puVar5 = puStack_20;
  }
  goto LAB_1009cc07;
  while (uVar9 = uVar9 + 1, uVar9 < uVar7) {
LAB_1009cc52:
    if (*(float *)(*(int *)(local_38->pad_0x18 + 0x28) + uVar9 * 8) !=
        *(float *)(*(int *)(local_38->pad_0x18 + 0x28) + 4 + uVar9 * 8)) goto LAB_1009cc70;
  }
  local_4c->pad_0x0[0] = 0;
LAB_1009cc07:
  puStack_20 = puVar5;
  ExceptionList = local_1c;
  uVar6 = __security_check_cookie(local_24 ^ (uint)(local_5c + 0x4c));
  return (bool)uVar6;
}

// ==========================================================================
// ImagingEngine::CurveEffect::HardwareRender
// Address: 1009ccd0   Size: 1184 bytes
// Mangled: ?HardwareRender@CurveEffect@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::CurveEffect::HardwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

bool __thiscall
ImagingEngine::CurveEffect::HardwareRender
          (CurveEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  int iVar1;
  ImageCache *pIVar2;
  void *pvVar3;
  bool bVar4;
  undefined1 uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  wchar_t *pwVar9;
  ImageBuffer *pIVar10;
  wchar_t *pwVar11;
  undefined1 this_00 [4];
  ImageBuffer *pIVar12;
  CurveEffect *pCVar13;
  RectT<ImagingEngine::IntegerTypes> *pRVar14;
  CNodeVariable *pCVar15;
  BufferSource_vtbl *pBVar16;
  ImageBuffer *pIVar17;
  undefined4 uVar18;
  SourceContext *pSVar19;
  ImageBuffer **ppIVar20;
  RectT<ImagingEngine::IntegerTypes> local_74;
  wchar_t *local_64;
  ImageBuffer *local_60;
  undefined4 local_5c;
  wchar_t *local_58;
  BufferSource_vtbl *local_54;
  undefined4 local_50;
  ImageBuffer *local_4c;
  int local_48;
  CNodeVariable *local_44;
  int local_40;
  ImageBuffer *local_3c;
  BufferSource *local_38;
  CurveEffect *local_34;
  undefined1 local_30 [4];
  ImageBuffer *local_2c;
  char local_25;
  RectT<ImagingEngine::IntegerTypes> local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c0848;
  local_10 = ExceptionList;
  uVar6 = ___security_cookie ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  local_38 = param_1;
  local_2c = (ImageBuffer *)param_2;
  local_44 = (CNodeVariable *)param_6;
  local_3c = (ImageBuffer *)0x0;
  local_8 = 0;
  pCVar15 = param_1->vftable->GetInputBuffer;
  ppIVar20 = &local_3c;
  uVar18 = 0;
  pSVar19 = param_5;
  local_34 = this;
  local_14 = uVar6;
  D3DXShader::CNodeVariable::Print(pCVar15);
  (*(code *)pCVar15)(uVar18,param_2,pSVar19,ppIVar20,uVar6);
  pRVar14 = &local_74;
  pCVar15 = local_44;
  bVar4 = ProcessEasyCasesOrGetOutputRect
                    (local_34,local_3c,(ViewContext *)local_2c,param_5,pRVar14,
                     (ImageBuffer **)local_44);
  if (bVar4) goto LAB_1009d13a;
  iVar1 = *(int *)&local_34->field_0xc;
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
  if (*(char *)(iVar1 + 0x10) == '\0') {
    DXEffect::Load((DXEffect *)(iVar1 + 8),&kabCurveEffectFx,0x15ac,(DXEffectCompilerMacro *)pRVar14
                   ,(ulong)pCVar15);
    *(undefined1 *)(iVar1 + 0x10) = 1;
  }
  local_2c = (ImageBuffer *)&local_34->field_0x10;
  pIVar12 = (ImageBuffer *)0x0;
  local_40 = 0;
  local_30 = (undefined1  [4])((int)&local_34->field_0x10 + 4);
  do {
    pIVar17 = *(void **)local_30;
    if ((pIVar17 == (ImageBuffer *)0x1) || ((ImageBuffer *)0xa < pIVar17)) {
LAB_1009ce1d:
      if (local_34->pad_0x18[local_40 + 0x38] == '\0') {
LAB_1009ce36:
        pIVar12 = (ImageBuffer *)0xffffffff;
        goto LAB_1009ce39;
      }
      if (pIVar12 == (ImageBuffer *)0x0) {
        pIVar12 = pIVar17;
      }
      else if (pIVar12 != pIVar17) goto LAB_1009ce36;
    }
    else {
      pIVar10 = (ImageBuffer *)0x0;
      if (pIVar17 != (ImageBuffer *)0x0) {
        do {
          if ((float)(&local_2c->vftable->__o__purecall)[(int)pIVar10 * 2] !=
              (float)(&local_2c->vftable->__o__purecall_0x4)[(int)pIVar10 * 2]) goto LAB_1009ce1d;
          pIVar10 = (ImageBuffer *)((int)&pIVar10->vftable + 1);
        } while (pIVar10 < pIVar17);
      }
    }
    local_40 = local_40 + 1;
    local_30 = (undefined1  [4])((int)local_30 + 0x10);
    local_2c = (ImageBuffer *)&local_2c->field_0x10;
  } while (local_40 < 4);
  if (((int)pIVar12 < 1) ||
     (piVar7 = (int *)BufferSource::GetMaxImageBufferSize(local_38), *piVar7 < (int)pIVar12)) {
LAB_1009ce39:
    local_2c = DAT_101d55b8;
    local_25 = '\0';
    local_40 = DAT_101d55bc;
  }
  else {
    local_25 = '\x01';
    local_40 = 1;
    local_2c = pIVar12;
  }
  local_30 = (undefined1  [4])0x0;
  local_8._0_1_ = 1;
  pIVar2 = *(ImageCache **)((int)&local_34->field_0xc0 + 4);
  if (pIVar2 == (ImageCache *)0x0) {
LAB_1009cec0:
    piVar7 = *(int **)((int)&local_34->field_0xc0 + 4);
    if (piVar7 != (int *)0x0) {
      pCVar15 = *(CNodeVariable **)(*piVar7 + 8);
      D3DXShader::CNodeVariable::Print(pCVar15);
      (*(code *)pCVar15)(piVar7);
      *(undefined4 *)((int)&local_34->field_0xc0 + 4) = 0;
    }
    pCVar13 = local_34;
    if (local_25 == '\0') {
      PrepareBigBuffer(local_34,local_38,(ImageBuffer **)local_30);
      this_00 = local_30;
    }
    else {
      PrepareSmallBuffer(local_34,(int)pIVar12,local_38,(ImageBuffer **)local_30);
      this_00 = local_30;
    }
  }
  else {
    bVar4 = BufferSource::CreateBufferFromCache
                      ((BufferSource *)local_30,pIVar2,(ImageBuffer **)local_30);
    this_00 = local_30;
    if (!bVar4) {
LAB_1009cea5:
      if (this_00 != (undefined1  [4])0x0) {
        pCVar15 = (*(ImageBuffer_vtbl **)this_00)->__o__purecall_0x8;
        D3DXShader::CNodeVariable::Print(pCVar15);
        (*(code *)pCVar15)(this_00);
        local_30 = (undefined1  [4])0x0;
      }
      goto LAB_1009cec0;
    }
    local_8._0_1_ = 2;
    pvVar3 = *(void **)((int)local_30 + 4);
    local_24.pad_0x0._0_4_ = *(undefined4 *)((int)pvVar3 + 8);
    local_24.pad_0x0._4_4_ = *(undefined4 *)((int)pvVar3 + 0xc);
    local_24.field_0x8._0_4_ = *(undefined4 *)((int)pvVar3 + 0x10);
    local_24.field_0x8._4_4_ = *(undefined4 *)((int)pvVar3 + 0x14);
    RectT<ImagingEngine::IntegerTypes>::Size(&local_24);
    local_8._0_1_ = 1;
    if ((local_4c != local_2c) || (local_48 != local_40)) goto LAB_1009cea5;
    pCVar13 = local_34;
  }
  local_2c = *(ImageBuffer **)((int)((BufferSource_vtbl *)this_00)->__o__purecall_0x4 + 0x18);
  iVar1 = *(int *)((int)&local_38->field_0x10 + 4);
  if ((*(char *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x18 ==
       '\0') && (iVar1 != -1)) {
    iVar1 = *(int *)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                              field_0x4 + 8 + iVar1 * 0xc);
    if ((iVar1 == -1) ||
       (puVar8 = *(undefined4 **)
                  (*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                            field_0x4 + 4 + iVar1 * 0xc), puVar8 == (undefined4 *)0x0))
    goto LAB_1009cf53;
  }
  else {
LAB_1009cf53:
    puVar8 = *(undefined4 **)
              ((int)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x10 +
              4);
  }
  bVar4 = Device::IsFormatSupportedInHardware((Device *)*puVar8,(PixelFormat)local_2c);
  if (!bVar4) {
    bVar4 = BufferSource::IsFormatSupportedInHardware(local_38,1);
    local_2c = (ImageBuffer *)0x0;
    local_8._0_1_ = 3;
    ImageBuffer::ConvertTo
              ((ImageBuffer *)this_00,(uint)bVar4,(RectT<ImagingEngine::IntegerTypes> *)0x0,0,
               &local_2c);
    Base::PtrRef<ImagingEngine::ImageCache>::operator=
              ((PtrRef<ImagingEngine::ImageCache> *)local_30,
               (PtrRef<class_ImagingEngine::ImageCache> *)&local_2c);
    local_8._0_1_ = 1;
    if (local_2c != (ImageBuffer *)0x0) {
      pCVar15 = local_2c->vftable->__o__purecall_0x8;
      pIVar12 = local_2c;
      D3DXShader::CNodeVariable::Print(pCVar15);
      (*(code *)pCVar15)(pIVar12);
    }
    this_00 = local_30;
  }
  if (*(int *)((int)&pCVar13->field_0xc0 + 4) == 0) {
    Base::PtrRef<ImagingEngine::Node>::operator=
              ((PtrRef<ImagingEngine::Node> *)((int)&pCVar13->field_0xc0 + 4),
               ((BufferSource_vtbl *)this_00)->__o__purecall_0x4);
  }
  iVar1 = *(int *)(*(int *)&local_3c->field_0x4 + 0x18);
  if (((iVar1 == 0) || (iVar1 == 2)) || (iVar1 == 4)) {
    pwVar9 = L"CurveEffectSmallEZ";
    pwVar11 = L"CurveEffectEZ";
  }
  else {
    Shader::SetVector(*(Shader **)&pCVar13->field_0xc,(ushort *)L"aLeftScale",
                      (D3DXVECTOR4 *)((int)&pCVar13->field_0x90 + 4));
    Shader::SetVector(*(Shader **)&pCVar13->field_0xc,(ushort *)L"aRightScale",
                      (D3DXVECTOR4 *)((int)&pCVar13->field_0xb0 + 4));
    pwVar9 = L"CurveEffectSmall";
    pwVar11 = L"CurveEffect";
  }
  if (local_25 == '\0') {
    pwVar9 = pwVar11;
  }
  Shader::SetTechnique(*(Shader **)&pCVar13->field_0xc,(ushort *)pwVar9);
  local_2c = (ImageBuffer *)0x0;
  local_8 = CONCAT31(local_8._1_3_,4);
  if ((*(int *)(*(int *)&local_3c->field_0x4 + 0x18) == 3) &&
     (bVar4 = BufferSource::IsFormatSupportedInHardware(local_38,3), bVar4)) {
    param_3 = 3;
  }
  BufferSource::CreateBuffer(local_38,&local_74,param_3,&local_2c);
  local_64 = L"Input0";
  local_60 = local_3c;
  if (local_3c != (ImageBuffer *)0x0) {
    pCVar15 = local_3c->vftable->__o__purecall_0x4;
    pIVar12 = local_3c;
    D3DXShader::CNodeVariable::Print(pCVar15);
    (*(code *)pCVar15)(pIVar12);
  }
  local_5c = 0;
  local_58 = L"CurveTexture";
  local_54 = (BufferSource_vtbl *)this_00;
  if (this_00 != (undefined1  [4])0x0) {
    pCVar15 = ((BufferSource_vtbl *)this_00)->__o__purecall->__o__purecall_0x4;
    pBVar16 = (BufferSource_vtbl *)this_00;
    D3DXShader::CNodeVariable::Print(pCVar15);
    (*(code *)pCVar15)(pBVar16);
  }
  pIVar12 = local_2c;
  local_50 = 1;
  local_8 = CONCAT31(local_8._1_3_,5);
  Shader::Render(*(Shader **)&local_34->field_0xc,local_2c,(VertexBuffer *)0x0,
                 (RenderInputInternal *)&local_64,2);
  local_44->vftable = (CNodeVariable_vtbl *)pIVar12;
  if (pIVar12 != (ImageBuffer *)0x0) {
    local_44 = pIVar12->vftable->__o__purecall_0x4;
    pIVar17 = pIVar12;
    D3DXShader::CNodeVariable::Print(local_44);
    (*(code *)local_44)(pIVar17);
  }
  local_8 = CONCAT31(local_8._1_3_,4);
  _eh_vector_destructor_iterator_(&local_64,0xc,2,Tile::~Tile);
  if (pIVar12 != (ImageBuffer *)0x0) {
    pCVar15 = pIVar12->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar15);
    (*(code *)pCVar15)(pIVar12);
  }
  if (this_00 != (undefined1  [4])0x0) {
    pCVar15 = ((BufferSource_vtbl *)this_00)->__o__purecall->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar15);
    (*(code *)pCVar15)(this_00);
  }
LAB_1009d13a:
  if (local_3c != (ImageBuffer *)0x0) {
    pCVar15 = local_3c->vftable->__o__purecall_0x8;
    pIVar12 = local_3c;
    D3DXShader::CNodeVariable::Print(pCVar15);
    (*(code *)pCVar15)(pIVar12);
  }
  ExceptionList = local_10;
  uVar5 = __security_check_cookie(local_14 ^ (uint)(local_30 + 0x2c));
  return (bool)uVar5;
}

// ==========================================================================
// ImagingEngine::CurveEffect::ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0>
// Address: 1009d180   Size: 744 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR32F@ImagingEngine@@U12@$0A@@CurveEffect@ImagingEngine@@AAEXPBUPixelABGR32F@1@PAU21@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::CurveEffect::ProcessPixelsLoop<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,0>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,struct
   ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes> const &,int,int) */

void __thiscall
ImagingEngine::CurveEffect::
ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0>
          (CurveEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  PixelABGR32F *pPVar3;
  PixelABGR32F *pPVar4;
  float fVar5;
  int local_18;
  int local_14;
  PixelABGR32F *local_c;
  
  local_18 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    pPVar3 = param_1;
    do {
      local_14 = *(int *)param_3 + -1;
      if (-1 < local_14) {
        local_c = pPVar3 + ((param_5 - param_4) * local_18 * 0x10 - (int)param_1) +
                  (int)(param_2 + 8);
        pPVar4 = pPVar3;
        do {
          iVar2 = *(int *)((int)&this->field_0x50 + 4);
          fVar5 = *(float *)pPVar4;
          if (iVar2 != 0) {
            uVar1 = (uint)ROUND(fVar5 * 65535.0);
            if ((uVar1 & 0xffff0000) == 0) {
              fVar5 = ABS(fVar5 * 65535.0 - (float)(int)uVar1) *
                      (*(float *)(iVar2 + 4 + uVar1 * 4) - *(float *)(iVar2 + uVar1 * 4)) +
                      *(float *)(iVar2 + uVar1 * 4);
            }
            else if (0.0 < fVar5) {
              fVar5 = fVar5 * *(float *)((int)&this->field_0xb0 + 4) +
                      *(float *)((int)&this->field_0xa0 + 4);
            }
            else {
              fVar5 = fVar5 * *(float *)((int)&this->field_0x90 + 4) +
                      *(float *)((int)&this->field_0x80 + 4);
            }
          }
          *(float *)(local_c + -8) = fVar5;
          iVar2 = *(int *)&this->field_0x58;
          fVar5 = *(float *)(pPVar4 + 4);
          if (iVar2 != 0) {
            uVar1 = (uint)ROUND(fVar5 * 65535.0);
            if ((uVar1 & 0xffff0000) == 0) {
              fVar5 = ABS(fVar5 * 65535.0 - (float)(int)uVar1) *
                      (*(float *)(iVar2 + 4 + uVar1 * 4) - *(float *)(iVar2 + uVar1 * 4)) +
                      *(float *)(iVar2 + uVar1 * 4);
            }
            else if (0.0 < fVar5) {
              fVar5 = fVar5 * *(float *)&this->field_0xb8 + *(float *)&this->field_0xa8;
            }
            else {
              fVar5 = fVar5 * *(float *)&this->field_0x98 + *(float *)&this->field_0x88;
            }
          }
          *(float *)(local_c + -4) = fVar5;
          iVar2 = *(int *)((int)&this->field_0x58 + 4);
          fVar5 = *(float *)(pPVar4 + 8);
          if (iVar2 != 0) {
            uVar1 = (uint)ROUND(fVar5 * 65535.0);
            if ((uVar1 & 0xffff0000) == 0) {
              fVar5 = ABS(fVar5 * 65535.0 - (float)(int)uVar1) *
                      (*(float *)(iVar2 + 4 + uVar1 * 4) - *(float *)(iVar2 + uVar1 * 4)) +
                      *(float *)(iVar2 + uVar1 * 4);
            }
            else if (0.0 < fVar5) {
              fVar5 = fVar5 * *(float *)((int)&this->field_0xb8 + 4) +
                      *(float *)((int)&this->field_0xa8 + 4);
            }
            else {
              fVar5 = fVar5 * *(float *)((int)&this->field_0x98 + 4) +
                      *(float *)((int)&this->field_0x88 + 4);
            }
          }
          *(float *)local_c = fVar5;
          iVar2 = *(int *)&this->field_0x60;
          fVar5 = *(float *)(pPVar4 + 0xc);
          if (iVar2 != 0) {
            uVar1 = (uint)ROUND(fVar5 * 65535.0);
            if ((uVar1 & 0xffff0000) == 0) {
              fVar5 = ABS(fVar5 * 65535.0 - (float)(int)uVar1) *
                      (*(float *)(iVar2 + 4 + uVar1 * 4) - *(float *)(iVar2 + uVar1 * 4)) +
                      *(float *)(iVar2 + uVar1 * 4);
            }
            else if (0.0 < fVar5) {
              fVar5 = fVar5 * *(float *)&this->field_0xc0 + *(float *)&this->field_0xb0;
            }
            else {
              fVar5 = fVar5 * *(float *)&this->field_0xa0 + *(float *)&this->field_0x90;
            }
          }
          pPVar4 = pPVar4 + 0x10;
          *(float *)(local_c + 4) = fVar5;
          local_c = local_c + 0x10;
          local_14 = local_14 + -1;
        } while (-1 < local_14);
      }
      local_18 = local_18 + 1;
      pPVar3 = pPVar3 + param_4 * 0x10;
    } while (local_18 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3>
// Address: 1009d470   Size: 1014 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR32F@ImagingEngine@@U12@$02@CurveEffect@ImagingEngine@@AAEXPBUPixelABGR32F@1@PAU21@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::CurveEffect::ProcessPixelsLoop<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,3>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelABGR32F *,struct
   ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes> const &,int,int) */

void __thiscall
ImagingEngine::CurveEffect::
ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3>
          (CurveEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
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
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  PixelABGR32F *pPVar33;
  PixelABGR32F *pPVar34;
  int iVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  int local_b0;
  int local_a4;
  
  fVar17 = *(float *)((int)&this->field_0x80 + 4);
  fVar18 = *(float *)&this->field_0x88;
  fVar19 = *(float *)((int)&this->field_0x88 + 4);
  fVar20 = *(float *)&this->field_0x90;
  fVar21 = *(float *)((int)&this->field_0x90 + 4);
  fVar22 = *(float *)&this->field_0x98;
  fVar23 = *(float *)((int)&this->field_0x98 + 4);
  fVar24 = *(float *)&this->field_0xa0;
  fVar25 = *(float *)((int)&this->field_0xa0 + 4);
  fVar26 = *(float *)&this->field_0xa8;
  fVar27 = *(float *)((int)&this->field_0xa8 + 4);
  fVar28 = *(float *)&this->field_0xb0;
  fVar29 = *(float *)((int)&this->field_0xb0 + 4);
  fVar30 = *(float *)&this->field_0xb8;
  fVar31 = *(float *)((int)&this->field_0xb8 + 4);
  fVar32 = *(float *)&this->field_0xc0;
  if (*(int *)&this->field_0x60 == 0) {
    local_a4 = 0;
    if (0 < *(int *)(param_3 + 4)) {
      do {
        pPVar34 = param_2;
        pPVar33 = param_1;
        for (iVar35 = *(int *)param_3; 0 < iVar35; iVar35 = iVar35 + -1) {
          iVar8 = *(int *)((int)&this->field_0x50 + 4);
          fVar10 = *(float *)pPVar33;
          fVar11 = *(float *)(pPVar33 + 4);
          fVar12 = *(float *)(pPVar33 + 8);
          fVar13 = *(float *)(pPVar33 + 0xc);
          fVar1 = *(float *)(pPVar33 + 0xc);
          fVar36 = fVar10 * 65535.0;
          fVar37 = fVar11 * 65535.0;
          fVar38 = fVar12 * 65535.0;
          fVar14 = *(float *)(pPVar33 + 4);
          fVar15 = *(float *)(pPVar33 + 8);
          fVar16 = *(float *)(pPVar33 + 0xc);
          fVar2 = *(float *)(iVar8 + ((int)fVar36 & 0xffffU) * 4);
          fVar3 = *(float *)(*(int *)&this->field_0x58 + ((int)fVar37 & 0xffffU) * 4);
          iVar9 = *(int *)((int)&this->field_0x58 + 4);
          fVar4 = *(float *)(iVar9 + ((int)fVar38 & 0xffffU) * 4);
          fVar5 = *(float *)(*(int *)&this->field_0x58 + 4 + ((int)fVar37 & 0xffffU) * 4);
          fVar6 = *(float *)(pPVar33 + 0xc);
          fVar7 = *(float *)(iVar9 + 4 + ((int)fVar38 & 0xffffU) * 4);
          *(uint *)pPVar34 =
               ~-(uint)(1.0 < fVar10) &
               (~-(uint)(fVar10 <= 0.0) &
                (uint)((*(float *)(iVar8 + 4 + ((int)fVar36 & 0xffffU) * 4) - fVar2) *
                       (fVar36 - (float)(int)fVar36) + fVar2) |
               (uint)(*(float *)pPVar33 * fVar21 + fVar17) & -(uint)(fVar10 <= 0.0)) |
               (uint)(*(float *)pPVar33 * fVar29 + fVar25) & -(uint)(1.0 < fVar10);
          *(uint *)(pPVar34 + 4) =
               ~-(uint)(1.0 < fVar11) &
               (~-(uint)(fVar11 <= 0.0) &
                (uint)((fVar5 - fVar3) * (fVar37 - (float)(int)fVar37) + fVar3) |
               (uint)(fVar14 * fVar22 + fVar18) & -(uint)(fVar11 <= 0.0)) |
               (uint)(fVar14 * fVar30 + fVar26) & -(uint)(1.0 < fVar11);
          *(uint *)(pPVar34 + 8) =
               ~-(uint)(1.0 < fVar12) &
               (~-(uint)(fVar12 <= 0.0) &
                (uint)((fVar7 - fVar4) * (fVar38 - (float)(int)fVar38) + fVar4) |
               (uint)(fVar15 * fVar23 + fVar19) & -(uint)(fVar12 <= 0.0)) |
               (uint)(fVar15 * fVar31 + fVar27) & -(uint)(1.0 < fVar12);
          *(uint *)(pPVar34 + 0xc) =
               ~-(uint)(1.0 < fVar13) &
               (~-(uint)(fVar13 <= 0.0) &
                (uint)((fVar6 - fVar1) * (fVar13 * 65535.0 - (float)(int)(fVar13 * 65535.0)) + fVar1
                      ) | (uint)(fVar16 * fVar24 + fVar20) & -(uint)(fVar13 <= 0.0)) |
               (uint)(fVar16 * fVar32 + fVar28) & -(uint)(1.0 < fVar13);
          pPVar34 = pPVar34 + 0x10;
          pPVar33 = pPVar33 + 0x10;
        }
        local_a4 = local_a4 + 1;
        param_1 = param_1 + param_4 * 0x10;
        param_2 = param_2 + param_5 * 0x10;
      } while (local_a4 < *(int *)(param_3 + 4));
      return;
    }
  }
  else {
    local_b0 = 0;
    if (0 < *(int *)(param_3 + 4)) {
      do {
        pPVar34 = param_2;
        pPVar33 = param_1;
        for (iVar35 = *(int *)param_3; 0 < iVar35; iVar35 = iVar35 + -1) {
          iVar8 = *(int *)((int)&this->field_0x50 + 4);
          fVar10 = *(float *)pPVar33;
          fVar11 = *(float *)(pPVar33 + 4);
          fVar12 = *(float *)(pPVar33 + 8);
          fVar13 = *(float *)(pPVar33 + 0xc);
          fVar36 = fVar10 * 65535.0;
          fVar37 = fVar11 * 65535.0;
          fVar38 = fVar12 * 65535.0;
          fVar39 = fVar13 * 65535.0;
          fVar1 = *(float *)(iVar8 + ((int)fVar36 & 0xffffU) * 4);
          fVar2 = *(float *)(*(int *)&this->field_0x58 + ((int)fVar37 & 0xffffU) * 4);
          iVar9 = *(int *)((int)&this->field_0x58 + 4);
          fVar3 = *(float *)(iVar9 + ((int)fVar38 & 0xffffU) * 4);
          fVar4 = *(float *)(*(int *)&this->field_0x60 + ((int)fVar39 & 0xffffU) * 4);
          fVar5 = *(float *)(*(int *)&this->field_0x58 + 4 + ((int)fVar37 & 0xffffU) * 4);
          fVar6 = *(float *)(iVar9 + 4 + ((int)fVar38 & 0xffffU) * 4);
          fVar7 = *(float *)(*(int *)&this->field_0x60 + 4 + ((int)fVar39 & 0xffffU) * 4);
          fVar14 = *(float *)(pPVar33 + 4);
          fVar15 = *(float *)(pPVar33 + 8);
          fVar16 = *(float *)(pPVar33 + 0xc);
          *(uint *)pPVar34 =
               ~-(uint)(1.0 < fVar10) &
               (~-(uint)(fVar10 <= 0.0) &
                (uint)((*(float *)(iVar8 + 4 + ((int)fVar36 & 0xffffU) * 4) - fVar1) *
                       (fVar36 - (float)(int)fVar36) + fVar1) |
               (uint)(*(float *)pPVar33 * fVar21 + fVar17) & -(uint)(fVar10 <= 0.0)) |
               (uint)(*(float *)pPVar33 * fVar29 + fVar25) & -(uint)(1.0 < fVar10);
          *(uint *)(pPVar34 + 4) =
               ~-(uint)(1.0 < fVar11) &
               (~-(uint)(fVar11 <= 0.0) &
                (uint)((fVar5 - fVar2) * (fVar37 - (float)(int)fVar37) + fVar2) |
               (uint)(fVar14 * fVar22 + fVar18) & -(uint)(fVar11 <= 0.0)) |
               (uint)(fVar14 * fVar30 + fVar26) & -(uint)(1.0 < fVar11);
          *(uint *)(pPVar34 + 8) =
               ~-(uint)(1.0 < fVar12) &
               (~-(uint)(fVar12 <= 0.0) &
                (uint)((fVar6 - fVar3) * (fVar38 - (float)(int)fVar38) + fVar3) |
               (uint)(fVar15 * fVar23 + fVar19) & -(uint)(fVar12 <= 0.0)) |
               (uint)(fVar15 * fVar31 + fVar27) & -(uint)(1.0 < fVar12);
          *(uint *)(pPVar34 + 0xc) =
               ~-(uint)(1.0 < fVar13) &
               (~-(uint)(fVar13 <= 0.0) &
                (uint)((fVar7 - fVar4) * (fVar39 - (float)(int)fVar39) + fVar4) |
               (uint)(fVar16 * fVar24 + fVar20) & -(uint)(fVar13 <= 0.0)) |
               (uint)(fVar16 * fVar32 + fVar28) & -(uint)(1.0 < fVar13);
          pPVar34 = pPVar34 + 0x10;
          pPVar33 = pPVar33 + 0x10;
        }
        param_1 = param_1 + param_4 * 0x10;
        local_b0 = local_b0 + 1;
        param_2 = param_2 + param_5 * 0x10;
      } while (local_b0 < *(int *)(param_3 + 4));
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::SoftwareRender
// Address: 1009d870   Size: 354 bytes
// Mangled: ?SoftwareRender@CurveEffect@ImagingEngine@@UAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::CurveEffect::SoftwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::CurveEffect::SoftwareRender
          (CurveEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *pCVar1;
  CurveEffect *this_00;
  bool bVar2;
  uint uVar3;
  ImageBuffer *pIVar4;
  ImageBuffer *pIVar5;
  PixelFormat PVar6;
  ViewContext *pVVar7;
  SourceContext *pSVar8;
  ImageBuffer **ppIVar9;
  RectT<ImagingEngine::IntegerTypes> local_30;
  ImageBuffer *local_20;
  ImageBuffer *local_1c;
  CurveEffect *local_18;
  ImageBuffer *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c089d;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = (ImageBuffer *)0x0;
  local_8 = 0;
  pCVar1 = param_1->vftable->GetInputBuffer;
  ppIVar9 = &local_14;
  PVar6 = 0;
  pVVar7 = param_2;
  pSVar8 = param_5;
  local_18 = this;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(PVar6,pVVar7,pSVar8,ppIVar9,uVar3);
  this_00 = local_18;
  bVar2 = ProcessEasyCasesOrGetOutputRect(local_18,local_14,param_2,param_5,&local_30,param_6);
  if (!bVar2) {
    EnsureSamples(this_00);
    local_20 = (ImageBuffer *)0x0;
    local_1c = (ImageBuffer *)0x0;
    local_8 = CONCAT31(local_8._1_3_,2);
    ImageBuffer::Create(param_3,(RectT<ImagingEngine::IntegerTypes> *)&local_1c,PVar6,
                        (ImageBuffer **)pVVar7);
    pIVar4 = local_1c;
    local_20 = local_1c;
    if (local_1c != (ImageBuffer *)0x0) {
      pCVar1 = local_1c->vftable->__o__purecall_0x4;
      pIVar5 = local_1c;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pIVar5);
    }
    local_8 = CONCAT31(local_8._1_3_,1);
    if (pIVar4 != (ImageBuffer *)0x0) {
      pCVar1 = pIVar4->vftable->__o__purecall_0x8;
      pIVar5 = pIVar4;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pIVar5);
    }
    switch(param_3) {
    case 0:
      ProcessBuffers<ImagingEngine::PixelARGB8>(local_18,local_14,pIVar4);
      break;
    default:
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    case 3:
      ProcessBuffers<ImagingEngine::PixelABGR32F>(local_18,local_14,pIVar4);
    }
    *param_6 = pIVar4;
    if (pIVar4 != (ImageBuffer *)0x0) {
      pCVar1 = pIVar4->vftable->__o__purecall_0x4;
      pIVar5 = pIVar4;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pIVar5);
      pCVar1 = pIVar4->vftable->__o__purecall_0x8;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pIVar4);
    }
  }
  if (local_14 != (ImageBuffer *)0x0) {
    pCVar1 = local_14->vftable->__o__purecall_0x8;
    pIVar4 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar4);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::ProcessBuffers<ImagingEngine::PixelARGB8>
// Address: 1009e760   Size: 427 bytes
// Mangled: ??$ProcessBuffers@UPixelARGB8@ImagingEngine@@@CurveEffect@ImagingEngine@@AAEXPAVImageBuffer@1@0@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::CurveEffect::ProcessBuffers<struct
   ImagingEngine::PixelARGB8>(class ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer *)
    */

void __thiscall
ImagingEngine::CurveEffect::ProcessBuffers<ImagingEngine::PixelARGB8>
          (CurveEffect *this,ImageBuffer *param_1,ImageBuffer *param_2)

{
  int iVar1;
  CNodeVariable *pCVar2;
  InstructionSet IVar3;
  SystemImageReader *pSVar4;
  SystemImageWriter *pSVar5;
  undefined1 local_54 [8];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  ImageBuffer *local_44;
  SystemImageReader_vtbl *local_40;
  int local_3c;
  SystemImageWriter *local_38;
  SystemImageReader *local_34;
  SystemImageWriter_vtbl *local_30;
  int local_2c;
  CurveEffect *local_28;
  RectT<ImagingEngine::IntegerTypes> local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c0a85;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (uint)(local_54 + 0x50);
  ExceptionList = &local_10;
  local_44 = param_1;
  local_34 = (SystemImageReader *)0x0;
  local_8 = 0;
  iVar1 = *(int *)&param_2->field_0x4;
  local_54._0_4_ = *(undefined4 *)(iVar1 + 8);
  local_54._4_4_ = *(undefined4 *)(iVar1 + 0xc);
  uStack_4c = *(undefined4 *)(iVar1 + 0x10);
  uStack_48 = *(undefined4 *)(iVar1 + 0x14);
  local_28 = this;
  ImageBuffer::GetSystemImageReader
            (param_1,(RectT<ImagingEngine::IntegerTypes> *)local_54,&local_34);
  local_38 = (SystemImageWriter *)0x0;
  local_8._0_1_ = 1;
  ImageBuffer::GetSystemImageWriter
            (param_2,(RectT<ImagingEngine::IntegerTypes> *)local_54,&local_38);
  local_8._0_1_ = 2;
  iVar1 = *(int *)&param_2->field_0x4;
  local_24.pad_0x0._0_4_ = *(undefined4 *)(iVar1 + 8);
  local_24.pad_0x0._4_4_ = *(undefined4 *)(iVar1 + 0xc);
  local_24.field_0x8._0_4_ = *(undefined4 *)(iVar1 + 0x10);
  local_24.field_0x8._4_4_ = *(undefined4 *)(iVar1 + 0x14);
  RectT<ImagingEngine::IntegerTypes>::Size(&local_24);
  pSVar4 = local_34;
  pSVar5 = local_38;
  local_8 = CONCAT31(local_8._1_3_,1);
  local_30 = local_38[1].vftable;
  local_40 = local_34[1].vftable;
  local_3c = *(int *)((int)&local_34->field_0x8 + 4);
  local_2c = *(int *)((int)&local_38->field_0x8 + 4);
  switch(*(undefined4 *)(*(int *)&local_44->field_0x4 + 0x18)) {
  case 0:
    ProcessPixels<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
              (local_28,(PixelARGB8 *)local_40,(PixelARGB8 *)local_30,
               (SizeT<ImagingEngine::IntegerTypes> *)&uStack_4c,local_3c,local_2c);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  case 3:
    EnsureTypedSample<unsigned_char>(local_28,0,true);
    EnsureTypedSample<unsigned_char>(local_28,1,true);
    EnsureTypedSample<unsigned_char>(local_28,2,true);
    EnsureTypedSample<unsigned_char>(local_28,3,false);
    IVar3 = GetBestInstructionSet();
    if (((((int)IVar3 < 3) || (*(int *)((int)&local_28->field_0x50 + 4) == 0)) ||
        (*(int *)&local_28->field_0x58 == 0)) || (*(int *)((int)&local_28->field_0x58 + 4) == 0)) {
      ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,3>
                (local_28,(PixelABGR32F *)local_40,(PixelARGB8 *)local_30,
                 (SizeT<ImagingEngine::IntegerTypes> *)&uStack_4c,local_3c,local_2c);
    }
    else {
      ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,3>
                (local_28,(PixelABGR32F *)local_40,(PixelARGB8 *)local_30,
                 (SizeT<ImagingEngine::IntegerTypes> *)&uStack_4c,local_3c,local_2c);
    }
  }
  pCVar2 = pSVar5->vftable->__o__purecall_0x8;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(pSVar5);
  pCVar2 = pSVar4->vftable->__o__purecall_0x8;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(pSVar4);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_54 + 0x50));
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::ProcessBuffers<ImagingEngine::PixelABGR32F>
// Address: 1009e930   Size: 427 bytes
// Mangled: ??$ProcessBuffers@UPixelABGR32F@ImagingEngine@@@CurveEffect@ImagingEngine@@AAEXPAVImageBuffer@1@0@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::CurveEffect::ProcessBuffers<struct
   ImagingEngine::PixelABGR32F>(class ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer
   *) */

void __thiscall
ImagingEngine::CurveEffect::ProcessBuffers<ImagingEngine::PixelABGR32F>
          (CurveEffect *this,ImageBuffer *param_1,ImageBuffer *param_2)

{
  int iVar1;
  CNodeVariable *pCVar2;
  InstructionSet IVar3;
  SystemImageReader *pSVar4;
  SystemImageWriter *pSVar5;
  SizeT<ImagingEngine::IntegerTypes> local_4c [8];
  ImageBuffer *local_44;
  SystemImageReader_vtbl *local_40;
  int local_3c;
  SystemImageWriter *local_38;
  SystemImageReader *local_34;
  SystemImageWriter_vtbl *local_30;
  int local_2c;
  CurveEffect *local_28;
  RectT<ImagingEngine::IntegerTypes> local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c0ad5;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (uint)(local_4c + 0x48);
  ExceptionList = &local_10;
  local_44 = param_1;
  local_34 = (SystemImageReader *)0x0;
  local_8 = 0;
  iVar1 = *(int *)&param_2->field_0x4;
  local_24.pad_0x0._0_4_ = *(undefined4 *)(iVar1 + 8);
  local_24.pad_0x0._4_4_ = *(undefined4 *)(iVar1 + 0xc);
  local_24.field_0x8._0_4_ = *(undefined4 *)(iVar1 + 0x10);
  local_24.field_0x8._4_4_ = *(undefined4 *)(iVar1 + 0x14);
  local_28 = this;
  ImageBuffer::GetSystemImageReader(param_1,&local_24,&local_34);
  local_38 = (SystemImageWriter *)0x0;
  local_8._0_1_ = 1;
  ImageBuffer::GetSystemImageWriter(param_2,&local_24,&local_38);
  local_8._0_1_ = 2;
  iVar1 = *(int *)&param_2->field_0x4;
  local_24.pad_0x0._0_4_ = *(undefined4 *)(iVar1 + 8);
  local_24.pad_0x0._4_4_ = *(undefined4 *)(iVar1 + 0xc);
  local_24.field_0x8._0_4_ = *(undefined4 *)(iVar1 + 0x10);
  local_24.field_0x8._4_4_ = *(undefined4 *)(iVar1 + 0x14);
  RectT<ImagingEngine::IntegerTypes>::Size(&local_24);
  pSVar4 = local_34;
  pSVar5 = local_38;
  local_8 = CONCAT31(local_8._1_3_,1);
  local_30 = local_38[1].vftable;
  local_40 = local_34[1].vftable;
  local_3c = *(int *)((int)&local_34->field_0x8 + 4);
  local_2c = *(int *)((int)&local_38->field_0x8 + 4);
  switch(*(undefined4 *)(*(int *)&local_44->field_0x4 + 0x18)) {
  case 0:
    ProcessPixels<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
              (local_28,(PixelARGB8 *)local_40,(PixelABGR32F *)local_30,local_4c,local_3c,local_2c);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  case 3:
    EnsureSamples(local_28,0,true);
    EnsureSamples(local_28,1,true);
    EnsureSamples(local_28,2,true);
    EnsureSamples(local_28,3,false);
    IVar3 = GetBestInstructionSet();
    if (((((int)IVar3 < 3) || (*(int *)((int)&local_28->field_0x50 + 4) == 0)) ||
        (*(int *)&local_28->field_0x58 == 0)) || (*(int *)((int)&local_28->field_0x58 + 4) == 0)) {
      ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0>
                (local_28,(PixelABGR32F *)local_40,(PixelABGR32F *)local_30,local_4c,local_3c,
                 local_2c);
    }
    else {
      ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,3>
                (local_28,(PixelABGR32F *)local_40,(PixelABGR32F *)local_30,local_4c,local_3c,
                 local_2c);
    }
  }
  pCVar2 = pSVar5->vftable->__o__purecall_0x8;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(pSVar5);
  pCVar2 = pSVar4->vftable->__o__purecall_0x8;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(pSVar4);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_4c + 0x48));
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::ProcessPixels<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
// Address: 1009eb30   Size: 675 bytes
// Mangled: ??$ProcessPixels@UPixelARGB8@ImagingEngine@@U12@@CurveEffect@ImagingEngine@@AAEXPBUPixelARGB8@1@PAU21@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::CurveEffect::ProcessPixels<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8>(struct ImagingEngine::PixelARGB8
   const *,struct ImagingEngine::PixelARGB8 *,struct ImagingEngine::SizeT<struct
   ImagingEngine::IntegerTypes> const &,int,int) */

void __thiscall
ImagingEngine::CurveEffect::ProcessPixels<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
          (CurveEffect *this,PixelARGB8 *param_1,PixelARGB8 *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  InstructionSet IVar1;
  PixelARGB8 PVar2;
  PixelARGB8 *pPVar3;
  PixelARGB8 *pPVar4;
  PixelARGB8 *pPVar5;
  int local_10;
  int local_c;
  int local_8;
  
  EnsureTypedSample<unsigned_char>(this,0,true);
  EnsureTypedSample<unsigned_char>(this,1,true);
  EnsureTypedSample<unsigned_char>(this,2,true);
  EnsureTypedSample<unsigned_char>(this,3,false);
  IVar1 = GetBestInstructionSet();
  if (((((int)IVar1 < 3) || (*(int *)((int)&this->field_0x50 + 4) == 0)) ||
      (*(int *)&this->field_0x58 == 0)) || (*(int *)((int)&this->field_0x58 + 4) == 0)) {
    local_c = 0;
    if (0 < *(int *)(param_3 + 4)) {
      pPVar5 = param_1;
      do {
        local_10 = *(int *)param_3 + -1;
        if (-1 < local_10) {
          pPVar4 = param_2 + 1 + (int)(pPVar5 + ((param_5 - param_4) * local_c * 4 - (int)param_1));
          pPVar3 = pPVar5;
          do {
            pPVar4[1] = *(PixelARGB8 *)
                         (((uint)(byte)pPVar3[2] * 0x101 & 0xffff) + *(int *)(this->pad_0x68 + 0xc))
            ;
            *pPVar4 = *(PixelARGB8 *)
                       (((uint)(byte)pPVar3[1] * 0x101 & 0xffff) + *(int *)&this->field_0x78);
            pPVar4[-1] = *(PixelARGB8 *)
                          (((uint)(byte)*pPVar3 * 0x101 & 0xffff) +
                          *(int *)((int)&this->field_0x78 + 4));
            if (*(int *)&this->field_0x60 == 0) {
              PVar2 = pPVar3[3];
            }
            else {
              PVar2 = *(PixelARGB8 *)
                       (((uint)(byte)pPVar3[3] * 0x101 & 0xffff) + *(int *)&this->field_0x80);
            }
            pPVar4[2] = PVar2;
            pPVar3 = pPVar3 + 4;
            pPVar4 = pPVar4 + 4;
            local_10 = local_10 + -1;
          } while (-1 < local_10);
        }
        local_c = local_c + 1;
        pPVar5 = pPVar5 + param_4 * 4;
      } while (local_c < *(int *)(param_3 + 4));
    }
    return;
  }
  local_8 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    pPVar5 = param_1;
    do {
      local_c = *(int *)param_3 + -1;
      if (-1 < local_c) {
        pPVar4 = param_2 + 1 + (int)(pPVar5 + ((param_5 - param_4) * local_8 * 4 - (int)param_1));
        pPVar3 = pPVar5;
        do {
          pPVar4[1] = *(PixelARGB8 *)
                       (((uint)(byte)pPVar3[2] * 0x101 & 0xffff) + *(int *)(this->pad_0x68 + 0xc));
          *pPVar4 = *(PixelARGB8 *)
                     (((uint)(byte)pPVar3[1] * 0x101 & 0xffff) + *(int *)&this->field_0x78);
          pPVar4[-1] = *(PixelARGB8 *)
                        (((uint)(byte)*pPVar3 * 0x101 & 0xffff) +
                        *(int *)((int)&this->field_0x78 + 4));
          if (*(int *)&this->field_0x60 == 0) {
            PVar2 = pPVar3[3];
          }
          else {
            PVar2 = *(PixelARGB8 *)
                     (((uint)(byte)pPVar3[3] * 0x101 & 0xffff) + *(int *)&this->field_0x80);
          }
          pPVar4[2] = PVar2;
          pPVar3 = pPVar3 + 4;
          pPVar4 = pPVar4 + 4;
          local_c = local_c + -1;
        } while (-1 < local_c);
      }
      local_8 = local_8 + 1;
      pPVar5 = pPVar5 + param_4 * 4;
    } while (local_8 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::ProcessPixels<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
// Address: 1009ede0   Size: 737 bytes
// Mangled: ??$ProcessPixels@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@@CurveEffect@ImagingEngine@@AAEXPBUPixelARGB8@1@PAUPixelABGR32F@1@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::CurveEffect::ProcessPixels<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F>(struct ImagingEngine::PixelARGB8
   const *,struct ImagingEngine::PixelABGR32F *,struct ImagingEngine::SizeT<struct
   ImagingEngine::IntegerTypes> const &,int,int) */

void __thiscall
ImagingEngine::CurveEffect::ProcessPixels<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
          (CurveEffect *this,PixelARGB8 *param_1,PixelABGR32F *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  int iVar1;
  InstructionSet IVar2;
  PixelARGB8 *pPVar3;
  PixelABGR32F *pPVar4;
  undefined4 uVar5;
  int local_14;
  int local_c;
  
  EnsureSamples(this,0,true);
  EnsureSamples(this,1,true);
  EnsureSamples(this,2,true);
  EnsureSamples(this,3,false);
  IVar2 = GetBestInstructionSet();
  if (((((int)IVar2 < 3) || (*(int *)((int)&this->field_0x50 + 4) == 0)) ||
      (*(int *)&this->field_0x58 == 0)) || (*(int *)((int)&this->field_0x58 + 4) == 0)) {
    local_14 = 0;
    if (0 < *(int *)(param_3 + 4)) {
      do {
        iVar1 = *(int *)param_3;
        pPVar4 = param_2;
        pPVar3 = param_1;
        while (iVar1 = iVar1 + -1, -1 < iVar1) {
          *(undefined4 *)pPVar4 =
               *(undefined4 *)
                (*(int *)((int)&this->field_0x50 + 4) +
                (uint)(ushort)((ushort)(byte)pPVar3[2] * 0x101) * 4);
          *(undefined4 *)(pPVar4 + 4) =
               *(undefined4 *)
                (*(int *)&this->field_0x58 + ((uint)(byte)pPVar3[1] * 0x101 & 0xffff) * 4);
          *(undefined4 *)(pPVar4 + 8) =
               *(undefined4 *)
                (*(int *)((int)&this->field_0x58 + 4) + ((uint)(byte)*pPVar3 * 0x101 & 0xffff) * 4);
          if (*(int *)&this->field_0x60 == 0) {
            uVar5 = (&DAT_10012640)[(byte)pPVar3[3]];
          }
          else {
            uVar5 = *(undefined4 *)
                     (*(int *)&this->field_0x60 + ((uint)(byte)pPVar3[3] * 0x101 & 0xffff) * 4);
          }
          *(undefined4 *)(pPVar4 + 0xc) = uVar5;
          pPVar3 = pPVar3 + 4;
          pPVar4 = pPVar4 + 0x10;
        }
        local_14 = local_14 + 1;
        param_1 = param_1 + param_4 * 4;
        param_2 = param_2 + param_5 * 0x10;
      } while (local_14 < *(int *)(param_3 + 4));
    }
    return;
  }
  local_c = 0;
  if (0 < *(int *)(param_3 + 4)) {
    do {
      iVar1 = *(int *)param_3;
      pPVar4 = param_2;
      pPVar3 = param_1;
      while (iVar1 = iVar1 + -1, -1 < iVar1) {
        *(undefined4 *)pPVar4 =
             *(undefined4 *)
              (*(int *)((int)&this->field_0x50 + 4) +
              (uint)(ushort)((ushort)(byte)pPVar3[2] * 0x101) * 4);
        *(undefined4 *)(pPVar4 + 4) =
             *(undefined4 *)
              (*(int *)&this->field_0x58 + ((uint)(byte)pPVar3[1] * 0x101 & 0xffff) * 4);
        *(undefined4 *)(pPVar4 + 8) =
             *(undefined4 *)
              (*(int *)((int)&this->field_0x58 + 4) + ((uint)(byte)*pPVar3 * 0x101 & 0xffff) * 4);
        if (*(int *)&this->field_0x60 == 0) {
          uVar5 = (&DAT_10012640)[(byte)pPVar3[3]];
        }
        else {
          uVar5 = *(undefined4 *)
                   (*(int *)&this->field_0x60 + ((uint)(byte)pPVar3[3] * 0x101 & 0xffff) * 4);
        }
        *(undefined4 *)(pPVar4 + 0xc) = uVar5;
        pPVar3 = pPVar3 + 4;
        pPVar4 = pPVar4 + 0x10;
      }
      local_c = local_c + 1;
      param_1 = param_1 + param_4 * 4;
      param_2 = param_2 + param_5 * 0x10;
    } while (local_c < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::EnsureTypedSample<unsigned_char>
// Address: 1009f0d0   Size: 244 bytes
// Mangled: ??$EnsureTypedSample@E@CurveEffect@ImagingEngine@@AAEXW4ChannelIndex@API@@_N@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::CurveEffect::EnsureTypedSample<unsigned char>(enum
   API::ChannelIndex,bool) */

void __thiscall
ImagingEngine::CurveEffect::EnsureTypedSample<unsigned_char>
          (CurveEffect *this,ChannelIndex param_1,bool param_2)

{
  float fVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  
  if (*(int *)(this->pad_0x68 + param_1 * 4 + 0xc) == 0) {
    EnsureSamples(this,param_1,param_2);
    iVar2 = *(int *)(this->pad_0x18 + param_1 * 4 + 0x3c);
    if (iVar2 != 0) {
      pvVar3 = BasePrivate::New(0x10000,true);
      pvVar6 = *(void **)(this->pad_0x68 + param_1 * 4 + 0xc);
      if (pvVar6 != pvVar3) {
        if (pvVar6 != (void *)0x0) {
          BasePrivate::Delete(pvVar6);
        }
        *(void **)(this->pad_0x68 + param_1 * 4 + 0xc) = pvVar3;
        pvVar6 = pvVar3;
      }
      iVar5 = 0;
      do {
        fVar1 = *(float *)(iVar2 + iVar5 * 4);
        uVar4 = (uint)ROUND(fVar1 * 255.0 + 0.5);
        if ((uVar4 & 0xffffff00) != 0) {
          uVar4 = (uint)(byte)((fVar1 <= 0.0) - 1);
        }
        *(char *)((int)pvVar6 + iVar5) = (char)uVar4;
        iVar5 = iVar5 + 1;
      } while (iVar5 < 0x10000);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::CurveEffect::ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,3>
// Address: 1009f1d0   Size: 566 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$02@CurveEffect@ImagingEngine@@AAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::CurveEffect::ProcessPixelsLoop<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,3>(struct
   ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8 *,struct
   ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes> const &,int,int) */

void __thiscall
ImagingEngine::CurveEffect::
ProcessPixelsLoop<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,3>
          (CurveEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  PixelABGR32F *pPVar4;
  PixelARGB8 *pPVar5;
  int local_10;
  
  local_10 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    do {
      iVar2 = *(int *)param_3;
      pPVar4 = param_1;
      pPVar5 = param_2;
      while (iVar2 = iVar2 + -1, -1 < iVar2) {
        uVar3 = (uint)ROUND(*(float *)pPVar4 * 65535.0 + 0.5);
        if ((uVar3 & 0xffff0000) != 0) {
          uVar3 = 0xffff;
          if (*(float *)pPVar4 <= 0.0) {
            uVar3 = 0;
          }
        }
        pPVar5[2] = *(PixelARGB8 *)((uVar3 & 0xffff) + *(int *)(this->pad_0x68 + 0xc));
        uVar3 = (uint)ROUND(*(float *)(pPVar4 + 4) * 65535.0 + 0.5);
        if ((uVar3 & 0xffff0000) != 0) {
          uVar3 = 0xffff;
          if (*(float *)(pPVar4 + 4) <= 0.0) {
            uVar3 = 0;
          }
        }
        pPVar5[1] = *(PixelARGB8 *)((uVar3 & 0xffff) + *(int *)&this->field_0x78);
        uVar3 = (uint)ROUND(*(float *)(pPVar4 + 8) * 65535.0 + 0.5);
        if ((uVar3 & 0xffff0000) != 0) {
          uVar3 = 0xffff;
          if (*(float *)(pPVar4 + 8) <= 0.0) {
            uVar3 = 0;
          }
        }
        *pPVar5 = *(PixelARGB8 *)((uVar3 & 0xffff) + *(int *)((int)&this->field_0x78 + 4));
        fVar1 = *(float *)(pPVar4 + 0xc);
        if (*(int *)&this->field_0x60 == 0) {
          uVar3 = (uint)ROUND(fVar1 * 255.0 + 0.5);
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((fVar1 <= 0.0) - 1);
          }
        }
        else {
          uVar3 = (uint)ROUND(fVar1 * 65535.0 + 0.5);
          if ((uVar3 & 0xffff0000) != 0) {
            uVar3 = 0xffff;
            if (fVar1 <= 0.0) {
              uVar3 = 0;
            }
          }
          uVar3 = (uint)*(byte *)((uVar3 & 0xffff) + *(int *)&this->field_0x80);
        }
        pPVar5[3] = SUB41(uVar3,0);
        pPVar4 = pPVar4 + 0x10;
        pPVar5 = pPVar5 + 4;
      }
      local_10 = local_10 + 1;
      param_1 = param_1 + param_4 * 0x10;
      param_2 = param_2 + param_5 * 4;
    } while (local_10 < *(int *)(param_3 + 4));
  }
  return;
}

