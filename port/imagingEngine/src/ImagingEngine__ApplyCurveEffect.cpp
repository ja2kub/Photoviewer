// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ApplyCurveEffect
#include "../compat.h"

// ==========================================================================
// DoesModifyContext
// Address: 100c4910   Size: 16 bytes
// Mangled: ?DoesModifyContext@ApplyCurveEffect@ImagingEngine@@UBE_NI@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine_ApplyCurveEffect_DoesModifyContext(unsigned
   int)const  */

bool __thiscall
ImagingEngine_ApplyCurveEffect_DoesModifyContext(ApplyCurveEffect *self,uint param_1)

{
  return param_1 != 0;
}

// ==========================================================================
// ImagingEngine__ApplyCurveEffect__GhidraQ_scalar_deleting_destructor
// Address: 100c4930   Size: 76 bytes
// Mangled: ??_GApplyCurveEffect@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__ApplyCurveEffect__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__ApplyCurveEffect___scalar_deleting_destructor_(ApplyCurveEffect *self,uint param_1)

{
  CNodeVariable *this_00;
  ApplyCurveEffect_vtbl *pAVar1;
  
  self->vftable = (ApplyCurveEffect_vtbl *)&_vftable_;
  pAVar1 = self[3].vftable;
  if (pAVar1 != (ApplyCurveEffect_vtbl *)0x0) {
    this_00 = *(CNodeVariable **)((int)pAVar1->__o__purecall + 8);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(pAVar1);
    self[3].vftable = (ApplyCurveEffect_vtbl *)0x0;
  }
  self->vftable = (ApplyCurveEffect_vtbl *)&Effect___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x10);
  }
  return self;
}

// ==========================================================================
// ProcessEasyCasesOrGetOutputRect
// Address: 100fe950   Size: 432 bytes
// Mangled: ?ProcessEasyCasesOrGetOutputRect@ApplyCurveEffect@ImagingEngine@@AAE_NPAVImageBuffer@2@0ABUViewContext@2@PAUSourceContext@2@PAU?$RectT@UIntegerTypes@ImagingEngine@@@2@PAPAV32@@Z
// ==========================================================================
/* private: bool __thiscall ImagingEngine_ApplyCurveEffect_ProcessEasyCasesOrGetOutputRect(class
   ImageBuffer *,class ImageBuffer *,struct ViewContext
   const &,struct SourceContext *,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> *,class ImageBuffer * *) */

bool __thiscall
ImagingEngine_ApplyCurveEffect_ProcessEasyCasesOrGetOutputRect
          (ApplyCurveEffect *self,ImageBuffer *param_1,ImageBuffer *param_2,ViewContext *param_3,
          SourceContext *param_4,RectT_ImagingEngine_IntegerTypes *param_5,ImageBuffer **param_6)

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
    if ((float)(intptr_t)*(undefined4 **)(param_3 + 4) <= (float)(intptr_t)puVar11) {
      puVar5 = *(undefined4 **)(param_3 + 4);
    }
    if ((float)(intptr_t)puVar11 <= (float)(intptr_t)*(undefined4 **)(param_3 + 4)) {
      puVar11 = *(undefined4 **)(param_3 + 4);
    }
    puVar7 = puVar10;
    if ((float)(intptr_t)puVar5 <= (float)(intptr_t)puVar10) {
      puVar7 = puVar5;
    }
    if ((float)(intptr_t)puVar10 <= (float)(intptr_t)puVar11) {
      puVar10 = puVar11;
    }
    local_48 = *(undefined4 **)(param_3 + 0x1c);
    if ((float)(intptr_t)puVar7 <= (float)(intptr_t)*(undefined4 **)(param_3 + 0x1c)) {
      local_48 = puVar7;
    }
    puStack_34 = *(undefined4 **)(param_3 + 0x1c);
    if ((float)(intptr_t)*(undefined4 **)(param_3 + 0x1c) <= (float)(intptr_t)puVar10) {
      puStack_34 = puVar10;
    }
    if ((((local_4c < -2.1474836e+09) || (2.1474836e+09 < fStack_38)) ||
        ((float)(intptr_t)local_48 < -2.1474836e+09)) || (2.1474836e+09 < (float)(intptr_t)puStack_34)) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eafef8);
    }
    GhidraSub(&(local_40), 0, 4) = local_4c;
    GhidraSub(&(local_40), 4, 4) = local_48;
    RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes
              ((RectT_ImagingEngine_IntegerTypes *)&local_24,(RectF *)local_40);
    iVar1 = *(int *)&GhidraSub(&(param_1), 0x4, 8);
    GhidraSub(&(local_40), 0, 4) = *(undefined4 *)(iVar1 + 8);
    GhidraSub(&(local_40), 4, 4) = *(undefined4 *)(iVar1 + 0xc);
    fStack_38 = *(float *)(iVar1 + 0x10);
    puStack_34 = *(undefined4 **)(iVar1 + 0x14);
    RectT_ImagingEngine_IntegerTypes__Intersect
              ((RectT_ImagingEngine_IntegerTypes *)local_40,&local_24);
    *(undefined4 *)param_5->pad_0x0 = GhidraSub(&(local_40), 0, 4);
    *(undefined4 *)(param_5->pad_0x0 + 4) = GhidraSub(&(local_40), 4, 4);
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
      D3DXShader_CNodeVariable_Print(pCVar2);
      ((code)pCVar2)(pIVar12);
      *local_48 = param_1;
      pCVar2 = param_1->vftable->__o__purecall_0x4;
      pIVar12 = param_1;
      D3DXShader_CNodeVariable_Print(pCVar2);
      ((code)pCVar2)(pIVar12);
      pCVar2 = param_1->vftable->__o__purecall_0x8;
      D3DXShader_CNodeVariable_Print(pCVar2);
      ((code)pCVar2)(param_1);
    }
  }
  uVar3 = __security_check_cookie(local_14 ^ (uint)auStack_58);
  return (bool)uVar3;
}

// ==========================================================================
// ProcessPixels
// Address: 100feb10   Size: 606 bytes
// Mangled: ??$ProcessPixels@UPixelABGR32F@ImagingEngine@@U12@@ApplyCurveEffect@ImagingEngine@@CGXQBUPixelABGR32F@1@PBU21@PAU21@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: static void __stdcall ProcessPixels_struct_PixelABGR32F_struct_PixelABGR32F(struct
   PixelABGR32F const * const,struct PixelABGR32F const *,struct
   PixelABGR32F *,struct ImagingEngine__SizeT<struct ImagingEngine__IntegerTypes>
   const &,int,int) */

void ApplyCurveEffect__ProcessPixels(PixelABGR32F *param_1,PixelABGR32F *param_2,PixelABGR32F *param_3,
               SizeT_ImagingEngine_IntegerTypes *param_4,int param_5,int param_6)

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
// HardwareRender
// Address: 100fed80   Size: 33 bytes
// Mangled: ?HardwareRender@ApplyCurveEffect@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine_ApplyCurveEffect_HardwareRender(class
   BufferSource const *,struct ViewContext const &,enum
   PixelFormat,enum Mode,struct SourceContext
   *,class ImageBuffer * *) */

bool __thiscall
ImagingEngine_ApplyCurveEffect_HardwareRender
          (ApplyCurveEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  HardwareOrSoftwareRender(self,true,param_1,param_2,param_3,param_5,param_6);
  return true;
}

// ==========================================================================
// SoftwareRender
// Address: 100fedb0   Size: 31 bytes
// Mangled: ?SoftwareRender@ApplyCurveEffect@ImagingEngine@@UAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_ApplyCurveEffect_SoftwareRender(class
   BufferSource const *,struct ViewContext const &,enum
   PixelFormat,enum Mode,struct SourceContext
   *,class ImageBuffer * *) */

void __thiscall
ImagingEngine_ApplyCurveEffect_SoftwareRender
          (ApplyCurveEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  HardwareOrSoftwareRender(self,false,param_1,param_2,param_3,param_5,param_6);
  return;
}

// ==========================================================================
// GetSourceCurveContext
// Address: 100fede0   Size: 160 bytes
// Mangled: ?GetSourceCurveContext@ApplyCurveEffect@ImagingEngine@@CG?AUViewContext@2@XZ
// ==========================================================================
/* private: static struct ViewContext __stdcall
   ImagingEngine_ApplyCurveEffect_GetSourceCurveContext(void) */

RectT_ImagingEngine_IntegerTypes * ImagingEngine_ApplyCurveEffect_GetSourceCurveContext(void)

{
  RectT_ImagingEngine_IntegerTypes *self;
  int iVar1;
  RectT_ImagingEngine_IntegerTypes *in_stack_00000004;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bf130;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = 4;
  local_8 = 0;
  self = in_stack_00000004;
  do {
    RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes(self);
    self = (RectT_ImagingEngine_IntegerTypes *)&self->field_0x8;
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
  Matrix_SetIdentity((Matrix *)&in_stack_00000004[2].field_0x8);
  Matrix_SetIdentity((Matrix *)&in_stack_00000004[6].field_0x8);
  *(undefined4 *)&in_stack_00000004[10].field_0x8 = 0;
  ExceptionList = local_10;
  return in_stack_00000004;
}
#if 0 // stub: resztki dekompilacji

// ==========================================================================
// HardwareOrSoftwareRender
// Address: 100fee90   Size: 1021 bytes
// Mangled: ?HardwareOrSoftwareRender@ApplyCurveEffect@ImagingEngine@@AAEX_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine_ApplyCurveEffect_HardwareOrSoftwareRender(bool,class
   BufferSource const *,struct ViewContext const &,enum
   PixelFormat,struct SourceContext *,class
   ImageBuffer * *) */

void __thiscall
ImagingEngine_ApplyCurveEffect_HardwareOrSoftwareRender
          (ApplyCurveEffect *self,bool param_1,BufferSource *param_2,ViewContext *param_3,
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
  GhidraSub(&(local_c4), 0, 4) = param_2;
  local_d0 = param_6;
  local_cc = (ImageBuffer *)0x0;
  local_8 = 0;
  pCVar1 = param_2->vftable->GetInputBuffer;
  ppIVar15 = &local_cc;
  uVar16 = 0;
  pVVar17 = param_3;
  local_f0 = self;
  local_14 = uVar4;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(uVar16,pVVar17,param_5,ppIVar15,uVar4);
  local_c8 = (ImageBuffer *)0x0;
  GhidraSub(&(local_8), 0, 1) = 1;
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
  pCVar1 = (*(BufferSource_vtbl **)GhidraSub(&(local_c4), 0, 4))->GetInputBuffer;
  ppIVar15 = &local_c8;
  puVar14 = local_100;
  pIVar12 = (ImageBuffer *)(local_c4 + 4);
  pIVar13 = (ImageBuffer *)0x1;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(pIVar13,pIVar12,puVar14,ppIVar15);
  bVar3 = ProcessEasyCasesOrGetOutputRect
                    (this_00,local_cc,local_cc,param_3,(SourceContext *)this_00,
                     (RectT_ImagingEngine_IntegerTypes *)local_e0,local_d0);
  if (!bVar3) {
    local_ec = (BufferSource_vtbl *)0x0;
    GhidraSub(&(local_c4), 0, 4) = (BufferSource_vtbl *)0x0;
    pBVar11 = (BufferSource_vtbl *)local_c4;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
    pDVar9 = (DXEffectCompilerMacro *)param_4;
    ImageBuffer__Create(param_4,(RectT_ImagingEngine_IntegerTypes *)pBVar11,(PixelFormat)(intptr_t)pIVar13,
                        (ImageBuffer **)pIVar12);
    pBVar10 = (BufferSource_vtbl *)GhidraSub(&(local_c4), 0, 4);
    local_ec = (BufferSource_vtbl *)GhidraSub(&(local_c4), 0, 4);
    if ((BufferSource_vtbl *)GhidraSub(&(local_c4), 0, 4) != (BufferSource_vtbl *)0x0) {
      pCVar1 = (*(BufferSource_vtbl **)GhidraSub(&(local_c4), 0, 4))->__o__purecall_0x4;
      pBVar11 = (BufferSource_vtbl *)GhidraSub(&(local_c4), 0, 4);
      D3DXShader_CNodeVariable_Print(pCVar1);
      pDVar9 = (DXEffectCompilerMacro *)0x100ff054;
      ((code)pCVar1)();
    }
    GhidraSub(&(local_8), 0, 1) = 2;
    if (pBVar10 != (BufferSource_vtbl *)0x0) {
      pCVar1 = (*&pBVar10->__o__purecall)->__o__purecall_0x8;
      pBVar11 = pBVar10;
      D3DXShader_CNodeVariable_Print(pCVar1);
      pDVar9 = (DXEffectCompilerMacro *)0x100ff06c;
      ((code)pCVar1)();
    }
    pAVar2 = local_f0;
    if (param_1) {
      this_01 = local_f0[3].vftable;
      if (this_01 == (ApplyCurveEffect_vtbl *)0x0) {
switchD_100ff22c_caseD_1:
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fff0001);
      }
      if (*(char *)&this_01->GetInputCount == '\0') {
        DXEffect__Load((DXEffect *)&this_01->__o__purecall_0x8,&kabApplyCurveEffectFx,0xec8,pDVar9,
                       (ulong)pBVar11);
        *(undefined1 *)&this_01->GetInputCount = 1;
        Shader__SetInt((Shader *)pAVar2[3].vftable,(ushort *)L"nSmallTableSize",0x7fb);
        this_01 = pAVar2[3].vftable;
      }
      iVar7 = *(int *)(*(int *)&local_cc->field_0x4 + 0x18);
      if ((iVar7 == 0) || (pwVar6 = L"ApplyCurveEffectSmall", iVar7 == 4)) {
        pwVar6 = L"ApplyCurveEffectSmallEZ";
      }
      Shader__SetTechnique((Shader *)this_01,(ushort *)pwVar6);
      local_e8 = L"Input0";
      local_e4 = local_cc;
      if (local_cc != (ImageBuffer *)0x0) {
        pCVar1 = local_cc->vftable->__o__purecall_0x4;
        pIVar12 = local_cc;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pIVar12);
      }
      memset(local_e0, 0, 4);
      pwStack_dc = L"CurveTexture";
      pIStack_d8 = local_c8;
      if (local_c8 != (ImageBuffer *)0x0) {
        pCVar1 = local_c8->vftable->__o__purecall_0x4;
        pIVar12 = local_c8;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pIVar12);
      }
      uStack_d4 = 1;
      GhidraSub(&(local_8), 0, 1) = 4;
      Shader__Render((Shader *)pAVar2[3].vftable,(ImageBuffer *)pBVar10,(VertexBuffer *)0x0,
                     (RenderInputInternal *)&local_e8,2);
      GhidraSub(&(local_8), 0, 1) = 2;
      _eh_vector_destructor_iterator_(&local_e8,0xc,2,Tile__dtor_Tile);
    }
    else {
      memset(local_e0, 0, 4);
      pwStack_dc = (wchar_t *)0x0;
      pIStack_d8 = (ImageBuffer *)0x7fb;
      uStack_d4 = 1;
      if (*(PixelFormat *)(*(int *)&local_c8->field_0x4 + 0x18) != param_4) {
        GhidraSub(&(local_c4), 0, 4) = (BufferSource_vtbl *)0x0;
        GhidraSub(&(local_8), 0, 1) = 5;
        ImageBuffer__ConvertTo
                  (local_c8,param_4,(RectT_ImagingEngine_IntegerTypes *)local_e0,1,
                   (ImageBuffer **)local_c4);
        Base__PtrRef_ImagingEngine_ImageCache____operator_assign((PtrRef_ImagingEngine_ImageCache *)&local_c8,
                   (PtrRef_class_ImagingEngine_ImageCache *)local_c4);
        if ((BufferSource_vtbl *)GhidraSub(&(local_c4), 0, 4) != (BufferSource_vtbl *)0x0) {
          pCVar1 = *(CNodeVariable **)((int)*(void **)GhidraSub(&(local_c4), 0, 4) + 8);
          pBVar11 = (BufferSource_vtbl *)GhidraSub(&(local_c4), 0, 4);
          D3DXShader_CNodeVariable_Print(pCVar1);
          ((code)pCVar1)(pBVar11);
        }
      }
      GhidraSub(&(local_c4), 0, 4) = (BufferSource_vtbl *)0x0;
      GhidraSub(&(local_8), 0, 1) = 6;
      ImageBuffer__GetSystemImageReader
                (local_c8,(RectT_ImagingEngine_IntegerTypes *)local_e0,
                 (SystemImageReader **)local_c4);
      switch(param_4) {
      case 0:
        ProcessBuffers_PixelARGB8((PixelARGB8 *)pBVar10,pIVar13,pIVar12);
        break;
      default:
        goto switchD_100ff22c_caseD_1;
      case 3:
        ProcessBuffers_PixelABGR32F((PixelABGR32F *)pBVar10,pIVar13,pIVar12);
      }
      Base__PtrRef_ImagingEngine_ContrastEffect__dtor_PtrRef_ImagingEngine_ContrastEffect
                ((PtrRef_ImagingEngine_ContrastEffect *)local_c4);
    }
    *local_d0 = (ImageBuffer *)pBVar10;
    if (pBVar10 != (BufferSource_vtbl *)0x0) {
      pCVar1 = (*&pBVar10->__o__purecall)->__o__purecall_0x4;
      pBVar11 = pBVar10;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(pBVar11);
      pCVar1 = (*&pBVar10->__o__purecall)->__o__purecall_0x8;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(pBVar10);
    }
  }
  if (local_c8 != (ImageBuffer *)0x0) {
    pCVar1 = local_c8->vftable->__o__purecall_0x8;
    pIVar12 = local_c8;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar12);
    local_c8 = (ImageBuffer *)0x0;
  }
  if (local_cc != (ImageBuffer *)0x0) {
    pCVar1 = local_cc->vftable->__o__purecall_0x8;
    pIVar12 = local_cc;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar12);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_c4 + 0xc0));
  return;
}
#endif

// ==========================================================================
// ModifyContext
// Address: 100ff2b0   Size: 70 bytes
// Mangled: ?ModifyContext@ApplyCurveEffect@ImagingEngine@@UAEXPBVBufferSource@2@IPAUViewContext@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_ApplyCurveEffect_ModifyContext(class
   BufferSource const *,unsigned int,struct ViewContext *) */

void __thiscall
ImagingEngine_ApplyCurveEffect_ModifyContext
          (ApplyCurveEffect *self,BufferSource *param_1,uint param_2,ViewContext *param_3)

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
// ProcessBuffers<PixelARGB8>
// Address: 100ff300   Size: 514 bytes
// Mangled: ??$ProcessBuffers@UPixelARGB8@ImagingEngine@@@ApplyCurveEffect@ImagingEngine@@CGXQBUPixelARGB8@1@PAVImageBuffer@1@1@Z
// ==========================================================================
/* private: static void __stdcall ProcessBuffers_struct_PixelARGB8(struct PixelARGB8 const * const,class
   ImageBuffer *,class ImageBuffer *) */

void ImagingEngine_ApplyCurveEffect_ProcessBuffers_ImagingEngine_PixelARGB8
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
  SizeT_ImagingEngine_IntegerTypes *local_40;
  PixelARGB8 *local_3c;
  SystemImageWriter *local_38;
  SystemImageReader *local_34;
  int local_30;
  ImageBuffer *local_2c;
  int local_28;
  RectT_ImagingEngine_IntegerTypes local_24;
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
  GhidraSub(&(local_64), 0, 4) = *(undefined4 *)(iVar1 + 8);
  GhidraSub(&(local_64), 4, 4) = *(undefined4 *)(iVar1 + 0xc);
  iStack_5c = *(int *)(iVar1 + 0x10);
  iStack_58 = *(int *)(iVar1 + 0x14);
  local_2c = in_EDX;
  local_14 = uVar3;
  ImageBuffer__GetSystemImageReader(in_EDX,(RectT_ImagingEngine_IntegerTypes *)local_64,&local_34)
  ;
  local_38 = (SystemImageWriter *)0x0;
  GhidraSub(&(local_8), 0, 1) = 1;
  ImageBuffer__GetSystemImageWriter
            ((ImageBuffer *)param_1,(RectT_ImagingEngine_IntegerTypes *)local_64,&local_38);
  GhidraSub(&(local_8), 0, 1) = 2;
  iVar1 = *(int *)(param_1 + 4);
  GhidraSub(&(local_24.pad_0x0), 0, 4) = *(undefined4 *)(iVar1 + 8);
  GhidraSub(&(local_24.pad_0x0), 4, 4) = *(undefined4 *)(iVar1 + 0xc);
  GhidraSub(&(local_24.field_0x8), 0, 4) = *(undefined4 *)(iVar1 + 0x10);
  GhidraSub(&(local_24.field_0x8), 4, 4) = *(undefined4 *)(iVar1 + 0x14);
  RectT_ImagingEngine_IntegerTypes__Size(&local_24);
  pSVar6 = local_34;
  pSVar7 = local_38;
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  local_44 = local_38[1].vftable;
  local_50 = (ImageBuffer *)local_34[1].vftable;
  local_3c = *(PixelARGB8 **)((int)&local_34->field_0x8 + 4);
  local_40 = *(SizeT_ImagingEngine_IntegerTypes **)((int)&local_38->field_0x8 + 4);
  switch(*(undefined4 *)(*(int *)&local_2c->field_0x4 + 0x18)) {
  case 0:
    local_30 = CONCAT22(GhidraSub(&(local_30), 2, 2),in_FPUControlWord);
    local_2c = (ImageBuffer *)CONCAT22(GhidraSub(&(local_2c), 2, 2),in_FPUControlWord);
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
    local_28 = CONCAT22(GhidraSub(&(local_28), 2, 2),in_FPUControlWord);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fff0001);
  case 3:
    ProcessPixels
              ((PixelARGB8 *)local_44,(PixelABGR32F *)&iStack_5c,local_3c,local_40,uVar3,unaff_EDI);
  }
  pCVar2 = pSVar7->vftable->__o__purecall_0x8;
  D3DXShader_CNodeVariable_Print(pCVar2);
  ((code)pCVar2)(pSVar7);
  pCVar2 = pSVar6->vftable->__o__purecall_0x8;
  D3DXShader_CNodeVariable_Print(pCVar2);
  ((code)pCVar2)(pSVar6);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_64 + 0x60));
  return;
}

// ==========================================================================
// ProcessBuffers<PixelABGR32F>
// Address: 100ff520   Size: 498 bytes
// Mangled: ??$ProcessBuffers@UPixelABGR32F@ImagingEngine@@@ApplyCurveEffect@ImagingEngine@@CGXQBUPixelABGR32F@1@PAVImageBuffer@1@1@Z
// ==========================================================================
/* private: static void __stdcall ProcessBuffers_struct_PixelABGR32F(struct PixelABGR32F const * const,class
   ImageBuffer *,class ImageBuffer *) */

void ImagingEngine_ApplyCurveEffect_ProcessBuffers_ImagingEngine_PixelABGR32F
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
  SizeT_ImagingEngine_IntegerTypes *local_30;
  int local_2c;
  undefined4 local_28;
  RectT_ImagingEngine_IntegerTypes local_24;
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
  GhidraSub(&(local_58), 0, 4) = *(undefined4 *)(iVar1 + 8);
  GhidraSub(&(local_58), 4, 4) = *(undefined4 *)(iVar1 + 0xc);
  iStack_50 = *(int *)(iVar1 + 0x10);
  iStack_4c = *(int *)(iVar1 + 0x14);
  local_28 = in_EDX;
  local_14 = uVar5;
  ImageBuffer__GetSystemImageReader(in_EDX,(RectT_ImagingEngine_IntegerTypes *)local_58,&local_38)
  ;
  local_3c = (SystemImageWriter *)0x0;
  GhidraSub(&(local_8), 0, 1) = 1;
  ImageBuffer__GetSystemImageWriter
            ((ImageBuffer *)param_1,(RectT_ImagingEngine_IntegerTypes *)local_58,&local_3c);
  GhidraSub(&(local_8), 0, 1) = 2;
  iVar1 = *(int *)(param_1 + 4);
  GhidraSub(&(local_24.pad_0x0), 0, 4) = *(undefined4 *)(iVar1 + 8);
  GhidraSub(&(local_24.pad_0x0), 4, 4) = *(undefined4 *)(iVar1 + 0xc);
  GhidraSub(&(local_24.field_0x8), 0, 4) = *(undefined4 *)(iVar1 + 0x10);
  GhidraSub(&(local_24.field_0x8), 4, 4) = *(undefined4 *)(iVar1 + 0x14);
  RectT_ImagingEngine_IntegerTypes__Size(&local_24);
  pSVar6 = local_38;
  pSVar7 = local_3c;
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  local_44 = *(PixelABGR32F **)((int)&local_38->field_0x8 + 4);
  local_40 = local_38[1].vftable;
  local_34 = local_3c[1].vftable;
  local_30 = *(SizeT_ImagingEngine_IntegerTypes **)((int)&local_3c->field_0x8 + 4);
  switch(*(undefined4 *)(*(int *)&GhidraSub(&(local_28), 0x4, 8) + 0x18)) {
  case 0:
    local_2c = iStack_4c;
    if (0 < iStack_4c) {
      iStack_4c = iStack_50 + -1;
      local_30 = (SizeT_ImagingEngine_IntegerTypes *)((int)local_30 * 0x10);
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
               (void *)((GhidraExtAny *)&DAT_10012640)[*(byte *)((int)&pSVar3->__o__purecall + 3)];
          pSVar3 = (SystemImageReader_vtbl *)&pSVar3->__o__purecall_0x4;
          pSVar4 = (SystemImageWriter_vtbl *)&pSVar4->_vector_deleting_destructor_;
        }
        GhidraSub(&(local_28), 2, 2) = (undefined2)((uint)iVar1 >> 0x10);
        local_40 = (SystemImageReader_vtbl *)(&local_40->__o__purecall + (int)local_44);
        local_34 = (SystemImageWriter_vtbl *)(local_30 + (int)&local_34->__o__purecall);
        local_2c = local_2c + -1;
        iVar1 = iStack_4c;
        pSVar3 = local_40;
        pSVar4 = local_34;
      } while (local_2c != 0);
      local_2c = 0;
    }
    local_28 = (ImageBuffer *)CONCAT22(GhidraSub(&(local_28), 2, 2),in_FPUControlWord);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fff0001);
  case 3:
    ProcessPixels
              ((PixelABGR32F *)local_34,(PixelABGR32F *)&iStack_50,local_44,local_30,uVar5,unaff_EDI
              );
  }
  pCVar2 = pSVar7->vftable->__o__purecall_0x8;
  D3DXShader_CNodeVariable_Print(pCVar2);
  ((code)pCVar2)(pSVar7);
  pCVar2 = pSVar6->vftable->__o__purecall_0x8;
  D3DXShader_CNodeVariable_Print(pCVar2);
  ((code)pCVar2)(pSVar6);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_58 + 0x54));
  return;
}

// ==========================================================================
// ProcessPixels
// Address: 100ff730   Size: 490 bytes
// Mangled: ??$ProcessPixels@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@@ApplyCurveEffect@ImagingEngine@@CGXQBUPixelARGB8@1@PBUPixelABGR32F@1@PAU21@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: static void __stdcall ProcessPixels_struct_PixelABGR32F_struct_PixelARGB8(struct PixelARGB8
   const * const,struct PixelABGR32F const *,struct PixelARGB8
   *,struct ImagingEngine__SizeT<struct ImagingEngine__IntegerTypes> const &,int,int) */

void ApplyCurveEffect__ProcessPixels(PixelARGB8 *param_1,PixelABGR32F *param_2,PixelARGB8 *param_3,
               SizeT_ImagingEngine_IntegerTypes *param_4,int param_5,int param_6)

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
