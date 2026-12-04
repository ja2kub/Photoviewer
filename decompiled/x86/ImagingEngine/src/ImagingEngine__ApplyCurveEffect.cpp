// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ApplyCurveEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::ApplyCurveEffect::DoesModifyContext
// Address: 100c4910   Size: 16 bytes
// Mangled: ?DoesModifyContext@ApplyCurveEffect@ImagingEngine@@UBE_NI@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::ApplyCurveEffect::DoesModifyContext(unsigned
   int)const  */

bool __thiscall
ImagingEngine::ApplyCurveEffect::DoesModifyContext(ApplyCurveEffect *this,uint param_1)

{
  return param_1 != 0;
}

// ==========================================================================
// ImagingEngine::ApplyCurveEffect::`scalar_deleting_destructor'
// Address: 100c4930   Size: 76 bytes
// Mangled: ??_GApplyCurveEffect@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::ApplyCurveEffect::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::ApplyCurveEffect::_scalar_deleting_destructor_(ApplyCurveEffect *this,uint param_1)

{
  CNodeVariable *this_00;
  ApplyCurveEffect_vtbl *pAVar1;
  
  this->vftable = (ApplyCurveEffect_vtbl *)&_vftable_;
  pAVar1 = this[3].vftable;
  if (pAVar1 != (ApplyCurveEffect_vtbl *)0x0) {
    this_00 = *(CNodeVariable **)((int)pAVar1->__o__purecall + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(pAVar1);
    this[3].vftable = (ApplyCurveEffect_vtbl *)0x0;
  }
  this->vftable = (ApplyCurveEffect_vtbl *)&Effect::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x10);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ApplyCurveEffect::ProcessEasyCasesOrGetOutputRect
// Address: 100fe950   Size: 432 bytes
// Mangled: ?ProcessEasyCasesOrGetOutputRect@ApplyCurveEffect@ImagingEngine@@AAE_NPAVImageBuffer@2@0ABUViewContext@2@PAUSourceContext@2@PAU?$RectT@UIntegerTypes@ImagingEngine@@@2@PAPAV32@@Z
// ==========================================================================
/* private: bool __thiscall ImagingEngine::ApplyCurveEffect::ProcessEasyCasesOrGetOutputRect(class
   ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer *,struct ImagingEngine::ViewContext
   const &,struct ImagingEngine::SourceContext *,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> *,class ImagingEngine::ImageBuffer * *) */

bool __thiscall
ImagingEngine::ApplyCurveEffect::ProcessEasyCasesOrGetOutputRect
          (ApplyCurveEffect *this,ImageBuffer *param_1,ImageBuffer *param_2,ViewContext *param_3,
          SourceContext *param_4,RectT<ImagingEngine::IntegerTypes> *param_5,ImageBuffer **param_6)

{
  int iVar1;
  CNodeVariable *pCVar2;
  undefined1 uVar3;
  float fVar4;
  undefined4 *puVar5;
  float fVar6;
  undefined4 *puVar7;
  float fVar8;
  float fVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  ImageBuffer *pIVar12;
  undefined1 auStack_58 [12];
  float local_4c;
  undefined4 *local_48;
  ImageBuffer **local_44;
  undefined1 local_40 [8];
  float fStack_38;
  undefined4 *puStack_34;
  tagRECT local_24;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)auStack_58;
  local_44 = param_6;
  *param_6 = (ImageBuffer *)0x0;
  if (param_1 != (ImageBuffer *)0x0) {
    fVar9 = *(float *)(param_3 + 8);
    fVar8 = *(float *)(param_3 + 0x10);
    fVar4 = fVar9;
    if (*(float *)param_3 <= fVar9) {
      fVar4 = *(float *)param_3;
    }
    puVar11 = *(undefined4 **)(param_3 + 0xc);
    puVar10 = *(undefined4 **)(param_3 + 0x14);
    if (fVar9 <= *(float *)param_3) {
      fVar9 = *(float *)param_3;
    }
    fVar6 = fVar8;
    if (fVar4 <= fVar8) {
      fVar6 = fVar4;
    }
    if (fVar8 <= fVar9) {
      fVar8 = fVar9;
    }
    local_4c = *(float *)(param_3 + 0x18);
    if (fVar6 <= *(float *)(param_3 + 0x18)) {
      local_4c = fVar6;
    }
    fStack_38 = *(float *)(param_3 + 0x18);
    if (*(float *)(param_3 + 0x18) <= fVar8) {
      fStack_38 = fVar8;
    }
    puVar5 = puVar11;
    if ((float)*(undefined4 **)(param_3 + 4) <= (float)puVar11) {
      puVar5 = *(undefined4 **)(param_3 + 4);
    }
    if ((float)puVar11 <= (float)*(undefined4 **)(param_3 + 4)) {
      puVar11 = *(undefined4 **)(param_3 + 4);
    }
    puVar7 = puVar10;
    if ((float)puVar5 <= (float)puVar10) {
      puVar7 = puVar5;
    }
    if ((float)puVar10 <= (float)puVar11) {
      puVar10 = puVar11;
    }
    local_48 = *(undefined4 **)(param_3 + 0x1c);
    if ((float)puVar7 <= (float)*(undefined4 **)(param_3 + 0x1c)) {
      local_48 = puVar7;
    }
    puStack_34 = *(undefined4 **)(param_3 + 0x1c);
    if ((float)*(undefined4 **)(param_3 + 0x1c) <= (float)puVar10) {
      puStack_34 = puVar10;
    }
    if ((((local_4c < -2.1474836e+09) || (2.1474836e+09 < fStack_38)) ||
        ((float)local_48 < -2.1474836e+09)) || (2.1474836e+09 < (float)puStack_34)) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eafef8);
    }
    local_40._0_4_ = local_4c;
    local_40._4_4_ = local_48;
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
              ((RectT<ImagingEngine::IntegerTypes> *)&local_24,(RectF *)local_40);
    iVar1 = *(int *)&param_1->field_0x4;
    local_40._0_4_ = *(undefined4 *)(iVar1 + 8);
    local_40._4_4_ = *(undefined4 *)(iVar1 + 0xc);
    fStack_38 = *(float *)(iVar1 + 0x10);
    puStack_34 = *(undefined4 **)(iVar1 + 0x14);
    RectT<ImagingEngine::IntegerTypes>::Intersect
              ((RectT<ImagingEngine::IntegerTypes> *)local_40,&local_24);
    *(undefined4 *)param_5->pad_0x0 = local_40._0_4_;
    *(undefined4 *)(param_5->pad_0x0 + 4) = local_40._4_4_;
    *(float *)&param_5->field_0x8 = fStack_38;
    *(undefined4 **)((int)&param_5->field_0x8 + 4) = puStack_34;
    if ((*(int *)param_5->pad_0x0 < *(int *)&param_5->field_0x8) &&
       (*(int *)(param_5->pad_0x0 + 4) < *(int *)((int)&param_5->field_0x8 + 4))) {
      if (param_2 != (ImageBuffer *)0x0) {
        uVar3 = __security_check_cookie(local_14 ^ (uint)auStack_58);
        return (bool)uVar3;
      }
      pCVar2 = param_1->vftable->__o__purecall_0x4;
      pIVar12 = param_1;
      D3DXShader::CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)(pIVar12);
      *local_48 = param_1;
      pCVar2 = param_1->vftable->__o__purecall_0x4;
      pIVar12 = param_1;
      D3DXShader::CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)(pIVar12);
      pCVar2 = param_1->vftable->__o__purecall_0x8;
      D3DXShader::CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)(param_1);
    }
  }
  uVar3 = __security_check_cookie(local_14 ^ (uint)auStack_58);
  return (bool)uVar3;
}

// ==========================================================================
// ImagingEngine::ApplyCurveEffect::ProcessPixels<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F>
// Address: 100feb10   Size: 606 bytes
// Mangled: ??$ProcessPixels@UPixelABGR32F@ImagingEngine@@U12@@ApplyCurveEffect@ImagingEngine@@CGXQBUPixelABGR32F@1@PBU21@PAU21@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: static void __stdcall ImagingEngine::ApplyCurveEffect::ProcessPixels<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F>(struct
   ImagingEngine::PixelABGR32F const * const,struct ImagingEngine::PixelABGR32F const *,struct
   ImagingEngine::PixelABGR32F *,struct ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes>
   const &,int,int) */

void ImagingEngine::ApplyCurveEffect::
     ProcessPixels<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F>
               (PixelABGR32F *param_1,PixelABGR32F *param_2,PixelABGR32F *param_3,
               SizeT<ImagingEngine::IntegerTypes> *param_4,int param_5,int param_6)

{
  float *pfVar1;
  float *in_ECX;
  float *in_EDX;
  uint uVar2;
  float *pfVar3;
  float fVar4;
  int local_1c;
  int local_18;
  PixelABGR32F *local_c;
  float *local_8;
  
  local_1c = 0;
  if (0 < *(int *)(param_2 + 4)) {
    local_8 = in_EDX;
    do {
      local_18 = *(int *)param_2 + -1;
      if (-1 < local_18) {
        local_c = param_1 + (int)local_8 +
                            (((int)param_4 - (int)param_3) * local_1c * 0x10 - (int)in_EDX) + 8;
        pfVar3 = local_8;
        do {
          fVar4 = *pfVar3 * 2040.0 + 1.0;
          uVar2 = (uint)ROUND(fVar4);
          if (uVar2 < 0x7fa) {
LAB_100febf9:
            fVar4 = ABS(fVar4 - (float)(int)uVar2) * (in_ECX[uVar2 * 4 + 4] - in_ECX[uVar2 * 4]) +
                    in_ECX[uVar2 * 4];
          }
          else {
            if (0.0 < *pfVar3) {
              uVar2 = 0x7f9;
              goto LAB_100febf9;
            }
            fVar4 = (in_ECX[4] - *in_ECX) * fVar4 + *in_ECX;
          }
          *(float *)(local_c + -8) = fVar4;
          fVar4 = pfVar3[1] * 2040.0 + 1.0;
          uVar2 = (uint)ROUND(fVar4);
          if (uVar2 < 0x7fa) {
LAB_100fec76:
            fVar4 = ABS(fVar4 - (float)(int)uVar2) * (in_ECX[uVar2 * 4 + 5] - in_ECX[uVar2 * 4 + 1])
                    + in_ECX[uVar2 * 4 + 1];
          }
          else {
            if (0.0 < pfVar3[1]) {
              uVar2 = 0x7f9;
              goto LAB_100fec76;
            }
            fVar4 = (in_ECX[5] - in_ECX[1]) * fVar4 + in_ECX[1];
          }
          *(float *)(local_c + -4) = fVar4;
          fVar4 = pfVar3[2] * 2040.0 + 1.0;
          uVar2 = (uint)ROUND(fVar4);
          if (uVar2 < 0x7fa) {
LAB_100fecf5:
            fVar4 = ABS(fVar4 - (float)(int)uVar2) * (in_ECX[uVar2 * 4 + 6] - in_ECX[uVar2 * 4 + 2])
                    + in_ECX[uVar2 * 4 + 2];
          }
          else {
            if (0.0 < pfVar3[2]) {
              uVar2 = 0x7f9;
              goto LAB_100fecf5;
            }
            fVar4 = (in_ECX[6] - in_ECX[2]) * fVar4 + in_ECX[2];
          }
          *(float *)local_c = fVar4;
          pfVar1 = pfVar3 + 3;
          pfVar3 = pfVar3 + 4;
          *(float *)(local_c + 4) = *pfVar1;
          local_c = local_c + 0x10;
          local_18 = local_18 + -1;
        } while (-1 < local_18);
      }
      local_1c = local_1c + 1;
      local_8 = local_8 + (int)param_3 * 4;
    } while (local_1c < *(int *)(param_2 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::ApplyCurveEffect::HardwareRender
// Address: 100fed80   Size: 33 bytes
// Mangled: ?HardwareRender@ApplyCurveEffect@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::ApplyCurveEffect::HardwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

bool __thiscall
ImagingEngine::ApplyCurveEffect::HardwareRender
          (ApplyCurveEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  HardwareOrSoftwareRender(this,true,param_1,param_2,param_3,param_5,param_6);
  return true;
}

// ==========================================================================
// ImagingEngine::ApplyCurveEffect::SoftwareRender
// Address: 100fedb0   Size: 31 bytes
// Mangled: ?SoftwareRender@ApplyCurveEffect@ImagingEngine@@UAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::ApplyCurveEffect::SoftwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::ApplyCurveEffect::SoftwareRender
          (ApplyCurveEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  HardwareOrSoftwareRender(this,false,param_1,param_2,param_3,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ApplyCurveEffect::GetSourceCurveContext
// Address: 100fede0   Size: 160 bytes
// Mangled: ?GetSourceCurveContext@ApplyCurveEffect@ImagingEngine@@CG?AUViewContext@2@XZ
// ==========================================================================
/* private: static struct ImagingEngine::ViewContext __stdcall
   ImagingEngine::ApplyCurveEffect::GetSourceCurveContext(void) */

RectT<ImagingEngine::IntegerTypes> * ImagingEngine::ApplyCurveEffect::GetSourceCurveContext(void)

{
  RectT<ImagingEngine::IntegerTypes> *this;
  int iVar1;
  RectT<ImagingEngine::IntegerTypes> *in_stack_00000004;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bf130;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = 4;
  local_8 = 0;
  this = in_stack_00000004;
  do {
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>(this);
    this = (RectT<ImagingEngine::IntegerTypes> *)&this->field_0x8;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *(undefined4 *)in_stack_00000004->pad_0x0 = 0;
  *(undefined4 *)(in_stack_00000004->pad_0x0 + 4) = 0;
  *(undefined4 *)&in_stack_00000004->field_0x8 = 0x44ff6000;
  *(undefined4 *)((int)&in_stack_00000004->field_0x8 + 4) = 0;
  *(undefined4 *)in_stack_00000004[1].pad_0x0 = 0x44ff6000;
  *(undefined4 *)(in_stack_00000004[1].pad_0x0 + 4) = 0x3f800000;
  *(undefined4 *)&in_stack_00000004[1].field_0x8 = 0;
  *(undefined4 *)((int)&in_stack_00000004[1].field_0x8 + 4) = 0x3f800000;
  *(undefined4 *)in_stack_00000004[2].pad_0x0 = 0;
  *(undefined4 *)(in_stack_00000004[2].pad_0x0 + 4) = 0;
  Matrix::SetIdentity((Matrix *)&in_stack_00000004[2].field_0x8);
  Matrix::SetIdentity((Matrix *)&in_stack_00000004[6].field_0x8);
  *(undefined4 *)&in_stack_00000004[10].field_0x8 = 0;
  ExceptionList = local_10;
  return in_stack_00000004;
}

// ==========================================================================
// ImagingEngine::ApplyCurveEffect::HardwareOrSoftwareRender
// Address: 100fee90   Size: 1021 bytes
// Mangled: ?HardwareOrSoftwareRender@ApplyCurveEffect@ImagingEngine@@AAEX_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::ApplyCurveEffect::HardwareOrSoftwareRender(bool,class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,struct ImagingEngine::SourceContext *,class
   ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::ApplyCurveEffect::HardwareOrSoftwareRender
          (ApplyCurveEffect *this,bool param_1,BufferSource *param_2,ViewContext *param_3,
          PixelFormat param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *pCVar1;
  ApplyCurveEffect *pAVar2;
  bool bVar3;
  uint uVar4;
  undefined4 *puVar5;
  wchar_t *pwVar6;
  int iVar7;
  ApplyCurveEffect *this_00;
  undefined4 *puVar8;
  ApplyCurveEffect_vtbl *this_01;
  DXEffectCompilerMacro *pDVar9;
  BufferSource_vtbl *pBVar10;
  BufferSource_vtbl *pBVar11;
  ImageBuffer *pIVar12;
  ImageBuffer *pIVar13;
  undefined1 *puVar14;
  ImageBuffer **ppIVar15;
  undefined4 uVar16;
  ViewContext *pVVar17;
  undefined1 local_100 [4];
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  ApplyCurveEffect *local_f0;
  BufferSource_vtbl *local_ec;
  wchar_t *local_e8;
  ImageBuffer *local_e4;
  undefined1 local_e0 [4];
  wchar_t *pwStack_dc;
  ImageBuffer *pIStack_d8;
  undefined4 uStack_d4;
  ImageBuffer **local_d0;
  ImageBuffer *local_cc;
  ImageBuffer *local_c8;
  undefined1 local_c4 [176];
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c5b5d;
  local_10 = ExceptionList;
  uVar4 = ___security_cookie ^ (uint)(local_c4 + 0xc0);
  ExceptionList = &local_10;
  local_c4._0_4_ = param_2;
  local_d0 = param_6;
  local_cc = (ImageBuffer *)0x0;
  local_8 = 0;
  pCVar1 = param_2->vftable->GetInputBuffer;
  ppIVar15 = &local_cc;
  uVar16 = 0;
  pVVar17 = param_3;
  local_f0 = this;
  local_14 = uVar4;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(uVar16,pVVar17,param_5,ppIVar15,uVar4);
  local_c8 = (ImageBuffer *)0x0;
  local_8._0_1_ = 1;
  puVar5 = (undefined4 *)GetSourceCurveContext();
  puVar8 = (undefined4 *)(local_c4 + 4);
  for (iVar7 = 0x2b; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar8 = puVar8 + 1;
  }
  local_100[0] = 0;
  local_fc = 0;
  local_f8 = 0;
  local_f4 = 0;
  pCVar1 = (*(BufferSource_vtbl **)local_c4._0_4_)->GetInputBuffer;
  ppIVar15 = &local_c8;
  puVar14 = local_100;
  pIVar12 = (ImageBuffer *)(local_c4 + 4);
  pIVar13 = (ImageBuffer *)0x1;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(pIVar13,pIVar12,puVar14,ppIVar15);
  bVar3 = ProcessEasyCasesOrGetOutputRect
                    (this_00,local_cc,local_cc,param_3,(SourceContext *)this_00,
                     (RectT<ImagingEngine::IntegerTypes> *)local_e0,local_d0);
  if (!bVar3) {
    local_ec = (BufferSource_vtbl *)0x0;
    local_c4._0_4_ = (BufferSource_vtbl *)0x0;
    pBVar11 = (BufferSource_vtbl *)local_c4;
    local_8 = CONCAT31(local_8._1_3_,3);
    pDVar9 = (DXEffectCompilerMacro *)param_4;
    ImageBuffer::Create(param_4,(RectT<ImagingEngine::IntegerTypes> *)pBVar11,(PixelFormat)pIVar13,
                        (ImageBuffer **)pIVar12);
    pBVar10 = (BufferSource_vtbl *)local_c4._0_4_;
    local_ec = (BufferSource_vtbl *)local_c4._0_4_;
    if ((BufferSource_vtbl *)local_c4._0_4_ != (BufferSource_vtbl *)0x0) {
      pCVar1 = (*(BufferSource_vtbl **)local_c4._0_4_)->__o__purecall_0x4;
      pBVar11 = (BufferSource_vtbl *)local_c4._0_4_;
      D3DXShader::CNodeVariable::Print(pCVar1);
      pDVar9 = (DXEffectCompilerMacro *)0x100ff054;
      (*(code *)pCVar1)();
    }
    local_8._0_1_ = 2;
    if (pBVar10 != (BufferSource_vtbl *)0x0) {
      pCVar1 = (*&pBVar10->__o__purecall)->__o__purecall_0x8;
      pBVar11 = pBVar10;
      D3DXShader::CNodeVariable::Print(pCVar1);
      pDVar9 = (DXEffectCompilerMacro *)0x100ff06c;
      (*(code *)pCVar1)();
    }
    pAVar2 = local_f0;
    if (param_1) {
      this_01 = local_f0[3].vftable;
      if (this_01 == (ApplyCurveEffect_vtbl *)0x0) {
switchD_100ff22c_caseD_1:
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7fff0001);
      }
      if (*(char *)&this_01->GetInputCount == '\0') {
        DXEffect::Load((DXEffect *)&this_01->__o__purecall_0x8,&kabApplyCurveEffectFx,0xec8,pDVar9,
                       (ulong)pBVar11);
        *(undefined1 *)&this_01->GetInputCount = 1;
        Shader::SetInt((Shader *)pAVar2[3].vftable,(ushort *)L"nSmallTableSize",0x7fb);
        this_01 = pAVar2[3].vftable;
      }
      iVar7 = *(int *)(*(int *)&local_cc->field_0x4 + 0x18);
      if ((iVar7 == 0) || (pwVar6 = L"ApplyCurveEffectSmall", iVar7 == 4)) {
        pwVar6 = L"ApplyCurveEffectSmallEZ";
      }
      Shader::SetTechnique((Shader *)this_01,(ushort *)pwVar6);
      local_e8 = L"Input0";
      local_e4 = local_cc;
      if (local_cc != (ImageBuffer *)0x0) {
        pCVar1 = local_cc->vftable->__o__purecall_0x4;
        pIVar12 = local_cc;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pIVar12);
      }
      local_e0 = (undefined1  [4])0x0;
      pwStack_dc = L"CurveTexture";
      pIStack_d8 = local_c8;
      if (local_c8 != (ImageBuffer *)0x0) {
        pCVar1 = local_c8->vftable->__o__purecall_0x4;
        pIVar12 = local_c8;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(pIVar12);
      }
      uStack_d4 = 1;
      local_8._0_1_ = 4;
      Shader::Render((Shader *)pAVar2[3].vftable,(ImageBuffer *)pBVar10,(VertexBuffer *)0x0,
                     (RenderInputInternal *)&local_e8,2);
      local_8._0_1_ = 2;
      _eh_vector_destructor_iterator_(&local_e8,0xc,2,Tile::~Tile);
    }
    else {
      local_e0 = (undefined1  [4])0x0;
      pwStack_dc = (wchar_t *)0x0;
      pIStack_d8 = (ImageBuffer *)0x7fb;
      uStack_d4 = 1;
      if (*(PixelFormat *)(*(int *)&local_c8->field_0x4 + 0x18) != param_4) {
        local_c4._0_4_ = (BufferSource_vtbl *)0x0;
        local_8._0_1_ = 5;
        ImageBuffer::ConvertTo
                  (local_c8,param_4,(RectT<ImagingEngine::IntegerTypes> *)local_e0,1,
                   (ImageBuffer **)local_c4);
        Base::PtrRef<ImagingEngine::ImageCache>::operator=
                  ((PtrRef<ImagingEngine::ImageCache> *)&local_c8,
                   (PtrRef<class_ImagingEngine::ImageCache> *)local_c4);
        if ((BufferSource_vtbl *)local_c4._0_4_ != (BufferSource_vtbl *)0x0) {
          pCVar1 = *(CNodeVariable **)((int)*(void **)local_c4._0_4_ + 8);
          pBVar11 = (BufferSource_vtbl *)local_c4._0_4_;
          D3DXShader::CNodeVariable::Print(pCVar1);
          (*(code *)pCVar1)(pBVar11);
        }
      }
      local_c4._0_4_ = (BufferSource_vtbl *)0x0;
      local_8._0_1_ = 6;
      ImageBuffer::GetSystemImageReader
                (local_c8,(RectT<ImagingEngine::IntegerTypes> *)local_e0,
                 (SystemImageReader **)local_c4);
      switch(param_4) {
      case 0:
        ProcessBuffers<ImagingEngine::PixelARGB8>((PixelARGB8 *)pBVar10,pIVar13,pIVar12);
        break;
      default:
        goto switchD_100ff22c_caseD_1;
      case 3:
        ProcessBuffers<ImagingEngine::PixelABGR32F>((PixelABGR32F *)pBVar10,pIVar13,pIVar12);
      }
      Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                ((PtrRef<ImagingEngine::ContrastEffect> *)local_c4);
    }
    *local_d0 = (ImageBuffer *)pBVar10;
    if (pBVar10 != (BufferSource_vtbl *)0x0) {
      pCVar1 = (*&pBVar10->__o__purecall)->__o__purecall_0x4;
      pBVar11 = pBVar10;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pBVar11);
      pCVar1 = (*&pBVar10->__o__purecall)->__o__purecall_0x8;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pBVar10);
    }
  }
  if (local_c8 != (ImageBuffer *)0x0) {
    pCVar1 = local_c8->vftable->__o__purecall_0x8;
    pIVar12 = local_c8;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar12);
    local_c8 = (ImageBuffer *)0x0;
  }
  if (local_cc != (ImageBuffer *)0x0) {
    pCVar1 = local_cc->vftable->__o__purecall_0x8;
    pIVar12 = local_cc;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar12);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_c4 + 0xc0));
  return;
}

// ==========================================================================
// ImagingEngine::ApplyCurveEffect::ModifyContext
// Address: 100ff2b0   Size: 70 bytes
// Mangled: ?ModifyContext@ApplyCurveEffect@ImagingEngine@@UAEXPBVBufferSource@2@IPAUViewContext@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::ApplyCurveEffect::ModifyContext(class
   ImagingEngine::BufferSource const *,unsigned int,struct ImagingEngine::ViewContext *) */

void __thiscall
ImagingEngine::ApplyCurveEffect::ModifyContext
          (ApplyCurveEffect *this,BufferSource *param_1,uint param_2,ViewContext *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_b0 [43];
  
  if (param_2 == 1) {
    puVar1 = (undefined4 *)GetSourceCurveContext();
    puVar3 = local_b0;
    for (iVar2 = 0x2b; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
    }
    puVar1 = local_b0;
    for (iVar2 = 0x2b; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)param_3 = *puVar1;
      puVar1 = puVar1 + 1;
      param_3 = param_3 + 4;
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::ApplyCurveEffect::ProcessBuffers<ImagingEngine::PixelARGB8>
// Address: 100ff300   Size: 514 bytes
// Mangled: ??$ProcessBuffers@UPixelARGB8@ImagingEngine@@@ApplyCurveEffect@ImagingEngine@@CGXQBUPixelARGB8@1@PAVImageBuffer@1@1@Z
// ==========================================================================
/* private: static void __stdcall ImagingEngine::ApplyCurveEffect::ProcessBuffers<struct
   ImagingEngine::PixelARGB8>(struct ImagingEngine::PixelARGB8 const * const,class
   ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer *) */

void ImagingEngine::ApplyCurveEffect::ProcessBuffers<ImagingEngine::PixelARGB8>
               (PixelARGB8 *param_1,ImageBuffer *param_2,ImageBuffer *param_3)

{
  int iVar1;
  CNodeVariable *pCVar2;
  uint uVar3;
  ImageBuffer *in_EDX;
  ImageBuffer *pIVar4;
  PixelARGB8 *pPVar5;
  int unaff_EDI;
  undefined2 in_FPUControlWord;
  SystemImageReader *pSVar6;
  SystemImageWriter *pSVar7;
  undefined1 local_64 [8];
  int iStack_5c;
  int iStack_58;
  int local_54;
  ImageBuffer *local_50;
  int local_4c;
  int local_48;
  SystemImageWriter_vtbl *local_44;
  SizeT<ImagingEngine::IntegerTypes> *local_40;
  PixelARGB8 *local_3c;
  SystemImageWriter *local_38;
  SystemImageReader *local_34;
  int local_30;
  ImageBuffer *local_2c;
  int local_28;
  RectT<ImagingEngine::IntegerTypes> local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c5ba5;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (uint)(local_64 + 0x60);
  ExceptionList = &local_10;
  local_34 = (SystemImageReader *)0x0;
  local_8 = 0;
  iVar1 = *(int *)(param_1 + 4);
  local_64._0_4_ = *(undefined4 *)(iVar1 + 8);
  local_64._4_4_ = *(undefined4 *)(iVar1 + 0xc);
  iStack_5c = *(int *)(iVar1 + 0x10);
  iStack_58 = *(int *)(iVar1 + 0x14);
  local_2c = in_EDX;
  local_14 = uVar3;
  ImageBuffer::GetSystemImageReader(in_EDX,(RectT<ImagingEngine::IntegerTypes> *)local_64,&local_34)
  ;
  local_38 = (SystemImageWriter *)0x0;
  local_8._0_1_ = 1;
  ImageBuffer::GetSystemImageWriter
            ((ImageBuffer *)param_1,(RectT<ImagingEngine::IntegerTypes> *)local_64,&local_38);
  local_8._0_1_ = 2;
  iVar1 = *(int *)(param_1 + 4);
  local_24.pad_0x0._0_4_ = *(undefined4 *)(iVar1 + 8);
  local_24.pad_0x0._4_4_ = *(undefined4 *)(iVar1 + 0xc);
  local_24.field_0x8._0_4_ = *(undefined4 *)(iVar1 + 0x10);
  local_24.field_0x8._4_4_ = *(undefined4 *)(iVar1 + 0x14);
  RectT<ImagingEngine::IntegerTypes>::Size(&local_24);
  pSVar6 = local_34;
  pSVar7 = local_38;
  local_8 = CONCAT31(local_8._1_3_,1);
  local_44 = local_38[1].vftable;
  local_50 = (ImageBuffer *)local_34[1].vftable;
  local_3c = *(PixelARGB8 **)((int)&local_34->field_0x8 + 4);
  local_40 = *(SizeT<ImagingEngine::IntegerTypes> **)((int)&local_38->field_0x8 + 4);
  switch(*(undefined4 *)(*(int *)&local_2c->field_0x4 + 0x18)) {
  case 0:
    local_30 = CONCAT22(local_30._2_2_,in_FPUControlWord);
    local_2c = (ImageBuffer *)CONCAT22(local_2c._2_2_,in_FPUControlWord);
    local_28 = 0;
    if (0 < iStack_58) {
      local_4c = iStack_5c + -1;
      local_54 = (int)local_3c * 4;
      local_2c = local_50;
      do {
        local_30 = local_4c;
        if (-1 < local_4c) {
          pIVar4 = local_2c;
          pPVar5 = (PixelARGB8 *)
                   ((int)local_44 +
                   (((int)local_40 - (int)local_3c) * local_28 * 4 - (int)local_50) + 1) +
                   (int)&local_2c->vftable;
          do {
            pPVar5[1] = *(PixelARGB8 *)
                         ((uint)*(byte *)((int)&pIVar4->vftable + 2) * 0x20 + 6 + local_48);
            *pPVar5 = *(PixelARGB8 *)
                       ((uint)*(byte *)((int)&pIVar4->vftable + 1) * 0x20 + 5 + local_48);
            local_30 = local_30 + -1;
            pPVar5[-1] = *(PixelARGB8 *)((uint)*(byte *)&pIVar4->vftable * 0x20 + 4 + local_48);
            pPVar5[2] = *(PixelARGB8 *)((int)&pIVar4->vftable + 3);
            pIVar4 = (ImageBuffer *)&pIVar4->field_0x4;
            pPVar5 = pPVar5 + 4;
          } while (-1 < local_30);
        }
        local_2c = (ImageBuffer *)(&local_2c->vftable + (int)local_3c);
        local_28 = local_28 + 1;
      } while (local_28 < iStack_58);
    }
    local_28 = CONCAT22(local_28._2_2_,in_FPUControlWord);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  case 3:
    ProcessPixels<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
              ((PixelARGB8 *)local_44,(PixelABGR32F *)&iStack_5c,local_3c,local_40,uVar3,unaff_EDI);
  }
  pCVar2 = pSVar7->vftable->__o__purecall_0x8;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(pSVar7);
  pCVar2 = pSVar6->vftable->__o__purecall_0x8;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(pSVar6);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_64 + 0x60));
  return;
}

// ==========================================================================
// ImagingEngine::ApplyCurveEffect::ProcessBuffers<ImagingEngine::PixelABGR32F>
// Address: 100ff520   Size: 498 bytes
// Mangled: ??$ProcessBuffers@UPixelABGR32F@ImagingEngine@@@ApplyCurveEffect@ImagingEngine@@CGXQBUPixelABGR32F@1@PAVImageBuffer@1@1@Z
// ==========================================================================
/* private: static void __stdcall ImagingEngine::ApplyCurveEffect::ProcessBuffers<struct
   ImagingEngine::PixelABGR32F>(struct ImagingEngine::PixelABGR32F const * const,class
   ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer *) */

void ImagingEngine::ApplyCurveEffect::ProcessBuffers<ImagingEngine::PixelABGR32F>
               (PixelABGR32F *param_1,ImageBuffer *param_2,ImageBuffer *param_3)

{
  int iVar1;
  CNodeVariable *pCVar2;
  SystemImageReader_vtbl *pSVar3;
  SystemImageWriter_vtbl *pSVar4;
  uint uVar5;
  ImageBuffer *in_EDX;
  int unaff_EDI;
  undefined2 in_FPUControlWord;
  SystemImageReader *pSVar6;
  SystemImageWriter *pSVar7;
  undefined1 local_58 [8];
  int iStack_50;
  int iStack_4c;
  int local_48;
  PixelABGR32F *local_44;
  SystemImageReader_vtbl *local_40;
  SystemImageWriter *local_3c;
  SystemImageReader *local_38;
  SystemImageWriter_vtbl *local_34;
  SizeT<ImagingEngine::IntegerTypes> *local_30;
  int local_2c;
  undefined4 local_28;
  RectT<ImagingEngine::IntegerTypes> local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c5bf5;
  local_10 = ExceptionList;
  uVar5 = ___security_cookie ^ (uint)(local_58 + 0x54);
  ExceptionList = &local_10;
  local_38 = (SystemImageReader *)0x0;
  local_8 = 0;
  iVar1 = *(int *)(param_1 + 4);
  local_58._0_4_ = *(undefined4 *)(iVar1 + 8);
  local_58._4_4_ = *(undefined4 *)(iVar1 + 0xc);
  iStack_50 = *(int *)(iVar1 + 0x10);
  iStack_4c = *(int *)(iVar1 + 0x14);
  local_28 = in_EDX;
  local_14 = uVar5;
  ImageBuffer::GetSystemImageReader(in_EDX,(RectT<ImagingEngine::IntegerTypes> *)local_58,&local_38)
  ;
  local_3c = (SystemImageWriter *)0x0;
  local_8._0_1_ = 1;
  ImageBuffer::GetSystemImageWriter
            ((ImageBuffer *)param_1,(RectT<ImagingEngine::IntegerTypes> *)local_58,&local_3c);
  local_8._0_1_ = 2;
  iVar1 = *(int *)(param_1 + 4);
  local_24.pad_0x0._0_4_ = *(undefined4 *)(iVar1 + 8);
  local_24.pad_0x0._4_4_ = *(undefined4 *)(iVar1 + 0xc);
  local_24.field_0x8._0_4_ = *(undefined4 *)(iVar1 + 0x10);
  local_24.field_0x8._4_4_ = *(undefined4 *)(iVar1 + 0x14);
  RectT<ImagingEngine::IntegerTypes>::Size(&local_24);
  pSVar6 = local_38;
  pSVar7 = local_3c;
  local_8 = CONCAT31(local_8._1_3_,1);
  local_44 = *(PixelABGR32F **)((int)&local_38->field_0x8 + 4);
  local_40 = local_38[1].vftable;
  local_34 = local_3c[1].vftable;
  local_30 = *(SizeT<ImagingEngine::IntegerTypes> **)((int)&local_3c->field_0x8 + 4);
  switch(*(undefined4 *)(*(int *)&local_28->field_0x4 + 0x18)) {
  case 0:
    local_2c = iStack_4c;
    if (0 < iStack_4c) {
      iStack_4c = iStack_50 + -1;
      local_30 = (SizeT<ImagingEngine::IntegerTypes> *)((int)local_30 * 0x10);
      iVar1 = iStack_4c;
      pSVar3 = local_40;
      pSVar4 = local_34;
      do {
        for (; -1 < iVar1; iVar1 = iVar1 + -1) {
          pSVar4->__o__purecall =
               *(void **)((uint)*(byte *)((int)&pSVar3->__o__purecall + 2) * 0x80 + 0x10 + local_48)
          ;
          pSVar4->__o__purecall_0x4 =
               *(void **)((uint)*(byte *)((int)&pSVar3->__o__purecall + 1) * 0x80 + 0x14 + local_48)
          ;
          pSVar4->__o__purecall_0x8 =
               *(void **)((uint)*(byte *)&pSVar3->__o__purecall * 0x80 + 0x18 + local_48);
          pSVar4->__o__purecall_0xc =
               (void *)(&DAT_10012640)[*(byte *)((int)&pSVar3->__o__purecall + 3)];
          pSVar3 = (SystemImageReader_vtbl *)&pSVar3->__o__purecall_0x4;
          pSVar4 = (SystemImageWriter_vtbl *)&pSVar4->_vector_deleting_destructor_;
        }
        local_28._2_2_ = (undefined2)((uint)iVar1 >> 0x10);
        local_40 = (SystemImageReader_vtbl *)(&local_40->__o__purecall + (int)local_44);
        local_34 = (SystemImageWriter_vtbl *)(local_30 + (int)&local_34->__o__purecall);
        local_2c = local_2c + -1;
        iVar1 = iStack_4c;
        pSVar3 = local_40;
        pSVar4 = local_34;
      } while (local_2c != 0);
      local_2c = 0;
    }
    local_28 = (ImageBuffer *)CONCAT22(local_28._2_2_,in_FPUControlWord);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  case 3:
    ProcessPixels<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F>
              ((PixelABGR32F *)local_34,(PixelABGR32F *)&iStack_50,local_44,local_30,uVar5,unaff_EDI
              );
  }
  pCVar2 = pSVar7->vftable->__o__purecall_0x8;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(pSVar7);
  pCVar2 = pSVar6->vftable->__o__purecall_0x8;
  D3DXShader::CNodeVariable::Print(pCVar2);
  (*(code *)pCVar2)(pSVar6);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_58 + 0x54));
  return;
}

// ==========================================================================
// ImagingEngine::ApplyCurveEffect::ProcessPixels<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
// Address: 100ff730   Size: 490 bytes
// Mangled: ??$ProcessPixels@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@@ApplyCurveEffect@ImagingEngine@@CGXQBUPixelARGB8@1@PBUPixelABGR32F@1@PAU21@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: static void __stdcall ImagingEngine::ApplyCurveEffect::ProcessPixels<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8>(struct ImagingEngine::PixelARGB8
   const * const,struct ImagingEngine::PixelABGR32F const *,struct ImagingEngine::PixelARGB8
   *,struct ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes> const &,int,int) */

void ImagingEngine::ApplyCurveEffect::
     ProcessPixels<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
               (PixelARGB8 *param_1,PixelABGR32F *param_2,PixelARGB8 *param_3,
               SizeT<ImagingEngine::IntegerTypes> *param_4,int param_5,int param_6)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  float *in_EDX;
  PixelARGB8 *pPVar3;
  float *pfVar4;
  float *local_10;
  int local_8;
  
  local_8 = 0;
  if (0 < *(int *)(param_2 + 4)) {
    local_10 = in_EDX;
    do {
      iVar1 = *(int *)param_2;
      pPVar3 = param_1;
      pfVar4 = local_10;
      while (iVar1 = iVar1 + -1, -1 < iVar1) {
        uVar2 = (uint)ROUND(*pfVar4 * 2040.0 + 1.0 + 0.5);
        if (uVar2 < 0x7fb) {
          uVar2 = 0x7fa;
          if (*pfVar4 <= 0.0) {
            uVar2 = 0;
          }
        }
        pPVar3[2] = *(PixelARGB8 *)(in_ECX + 2 + uVar2 * 4);
        uVar2 = (uint)ROUND(pfVar4[1] * 2040.0 + 1.0 + 0.5);
        if (uVar2 < 0x7fb) {
          uVar2 = 0x7fa;
          if (pfVar4[1] <= 0.0) {
            uVar2 = 0;
          }
        }
        pPVar3[1] = *(PixelARGB8 *)(in_ECX + 1 + uVar2 * 4);
        uVar2 = (uint)ROUND(pfVar4[2] * 2040.0 + 1.0 + 0.5);
        if (uVar2 < 0x7fb) {
          uVar2 = 0x7fa;
          if (pfVar4[2] <= 0.0) {
            uVar2 = 0;
          }
        }
        *pPVar3 = *(PixelARGB8 *)(in_ECX + uVar2 * 4);
        uVar2 = (uint)ROUND(pfVar4[3] * 255.0 + 0.5);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (uint)(byte)((pfVar4[3] <= 0.0) - 1);
        }
        pPVar3[3] = SUB41(uVar2,0);
        pfVar4 = pfVar4 + 4;
        pPVar3 = pPVar3 + 4;
      }
      local_8 = local_8 + 1;
      local_10 = local_10 + (int)param_3 * 4;
      param_1 = param_1 + (int)param_4 * 4;
    } while (local_8 < *(int *)(param_2 + 4));
  }
  return;
}

