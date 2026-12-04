// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SaturationEffect
#include "../compat.h"

// ==========================================================================
// Clone
// Address: 1003d2f0   Size: 84 bytes
// Mangled: ?Clone@SaturationEffect@ImagingEngine@@UBEXPAPAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_SaturationEffect_Clone(struct
   IEffectNative * *)const  */

void ImagingEngine_SaturationEffect_Clone(IEffectNative **param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd6bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  Create((SaturationEffect **)(___security_cookie ^ (int)register0x00000010 - 4U));
  *param_1 = (IEffectNative *)0x0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Create
// Address: 100a9460   Size: 216 bytes
// Mangled: ?Create@SaturationEffect@ImagingEngine@@SGXPAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine_SaturationEffect_Create(class
   SaturationEffect * *) */

void ImagingEngine_SaturationEffect_Create(SaturationEffect **param_1)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  undefined4 *in_ECX;
  int *piVar3;
  
  piVar2 = BasePrivate__New(0x824,true);
  if (piVar2 == (int *)0x0) {
    *in_ECX = 0;
    return;
  }
  piVar2[1] = 0;
  piVar2[2] = 0;
  piVar2[0x202] = 0x3f800000;
  piVar2[0x203] = -0x40800000;
  piVar2[0x204] = 0;
  piVar2[0x205] = 0;
  piVar2[1] = 1;
  piVar2[0x206] = (int)&Base__RefCountBaseMultiThreaded___vftable_;
  piVar2[0x207] = 0;
  *piVar2 = (int)&_vftable_;
  piVar2[0x206] = 0x1000369c;
  piVar2[0x208] = 0;
  pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
  piVar3 = piVar2;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(piVar3);
  *in_ECX = piVar2;
  pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
  piVar3 = piVar2;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(piVar3);
  pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(piVar2);
  return;
}

// ==========================================================================
// ImagingEngine__SaturationEffect__GhidraQ_vector_deleting_destructor
// Address: 100a9540   Size: 40 bytes
// Mangled: ??_ESaturationEffect@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__SaturationEffect__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__SaturationEffect___vector_deleting_destructor_(SaturationEffect *self,uint param_1)

{
  dtor_SaturationEffect(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x818);
  }
  return self;
}

// ==========================================================================
// SaturationEffect__dtor_SaturationEffect
// Address: 100a9570   Size: 93 bytes
// Mangled: ??1SaturationEffect@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine__SaturationEffect__dtor_SaturationEffect(void) */

void __thiscall ImagingEngine__SaturationEffect__dtor_SaturationEffect(SaturationEffect *self)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  
  self->vftable = (SaturationEffect_vtbl *)&_vftable_;
  piVar2 = *(int **)((int)&self->field_0x810 + 4);
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar2);
    *(undefined4 *)((int)&self->field_0x810 + 4) = 0;
  }
  piVar2 = *(int **)&self->field_0x810;
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar2);
    *(undefined4 *)&self->field_0x810 = 0;
  }
  self->vftable = (SaturationEffect_vtbl *)&Effect___vftable_;
  return;
}

// ==========================================================================
// CopyParameters
// Address: 100a95e0   Size: 52 bytes
// Mangled: ?CopyParameters@SaturationEffect@ImagingEngine@@UAEXPBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_SaturationEffect_CopyParameters(struct
   IEffectNative const *) */

void ImagingEngine_SaturationEffect_CopyParameters(SaturationEffect *self,IEffectNative *param_1)

{
  int iVar1;
  IEffectNative *pIVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)&self->field_0x808 = *(undefined4 *)(param_1 + 0x808);
  pIVar2 = param_1 + 0xc;
  puVar3 = (undefined4 *)&self->field_0xc;
  for (iVar1 = 0x1ff; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *(undefined4 *)pIVar2;
    pIVar2 = pIVar2 + 4;
    puVar3 = puVar3 + 1;
  }
  Effect__EffectChanged((Effect *)self);
  return;
}

// ==========================================================================
// SetShader
// Address: 100a9620   Size: 97 bytes
// Mangled: ?SetShader@SaturationEffect@ImagingEngine@@UAEXPAVShader@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_SaturationEffect_SetShader(class
   Shader *) */

void __thiscall ImagingEngine_SaturationEffect_SetShader(SaturationEffect *self,Shader *param_1)

{
  CNodeVariable *pCVar1;
  DXEffectCompilerMacro *in_stack_ffffffe8;
  Shader *in_stack_ffffffec;
  Shader *pSVar2;
  
  if (param_1 != (Shader *)0x0) {
    pCVar1 = param_1->vftable->__o__purecall_0x4;
    in_stack_ffffffec = param_1;
    D3DXShader_CNodeVariable_Print(pCVar1);
    in_stack_ffffffe8 = (DXEffectCompilerMacro *)0x100a9641;
    ((code)pCVar1)();
  }
  pSVar2 = *(Shader **)&self->field_0x810;
  if (pSVar2 != (Shader *)0x0) {
    pCVar1 = pSVar2->vftable->__o__purecall_0x8;
    D3DXShader_CNodeVariable_Print(pCVar1);
    in_stack_ffffffe8 = (DXEffectCompilerMacro *)0x100a965b;
    ((code)pCVar1)();
    in_stack_ffffffec = pSVar2;
  }
  *(Shader **)&self->field_0x810 = param_1;
  DXEffect__Load((DXEffect *)&GhidraSub(&(param_1), 0x8, 8),&kabSaturationEffectFx,0xba0,in_stack_ffffffe8,
                 (ulong)in_stack_ffffffec);
  *(undefined1 *)&param_1[1].vftable = 1;
  return;
}

// ==========================================================================
// SaturationEffect__SetSaturationAmount
// Address: 100a9690   Size: 210 bytes
// Mangled: ?SetSaturationAmount@SaturationEffect@ImagingEngine@@QAEXM@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_SaturationEffect_SetSaturationAmount(float) */

void ImagingEngine_SaturationEffect_SetSaturationAmount(SaturationEffect *self,float param_1)

{
  uint uVar1;
  float *pfVar2;
  double dVar3;
  float in_XMM1_Da;
  
  if (in_XMM1_Da < 0.0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  if (*(float *)&self->field_0x808 != in_XMM1_Da) {
    pfVar2 = (float *)&self->field_0xc;
    *(float *)&self->field_0x808 = in_XMM1_Da;
    if (in_XMM1_Da < 1.0) {
      memset(pfVar2,0,0x7fc);
      Effect__EffectChanged((Effect *)self);
      return;
    }
    uVar1 = 0;
    do {
      dVar3 = (double)((float)((double)(int)uVar1 +
                              (double)(&__xmm_41f00000000000000000000000000000)
                                      [-((int)uVar1 >> 0x1f)]) * 0.0019607844);
      __libm_sse2_pow_precise();
      uVar1 = uVar1 + 1;
      *pfVar2 = (float)dVar3;
      pfVar2 = pfVar2 + 1;
    } while (uVar1 < 0x1ff);
    Effect__EffectChanged((Effect *)self);
  }
  return;
}

// ==========================================================================
// ProcessEasyCases
// Address: 100a9770   Size: 455 bytes
// Mangled: ?ProcessEasyCases@SaturationEffect@ImagingEngine@@AAE_NPAVImageBuffer@2@ABUViewContext@2@PAU?$RectT@UIntegerTypes@ImagingEngine@@@2@PAPAV32@@Z
// ==========================================================================
/* private: bool __thiscall ImagingEngine_SaturationEffect_ProcessEasyCases(class
   ImageBuffer *,struct ViewContext const &,struct
   ImagingEngine__RectT<struct ImagingEngine__IntegerTypes> *,class ImageBuffer * *)
    */

bool __thiscall
ImagingEngine_SaturationEffect_ProcessEasyCases
          (SaturationEffect *self,ImageBuffer *param_1,ViewContext *param_2,
          RectT_ImagingEngine_IntegerTypes *param_3,ImageBuffer **param_4)

{
  int iVar1;
  CNodeVariable *pCVar2;
  undefined1 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  ImageBuffer *pIVar10;
  undefined1 auStack_58 [8];
  float local_50;
  float local_4c;
  SaturationEffect *local_48;
  ImageBuffer **local_44;
  undefined1 local_40 [8];
  float fStack_38;
  float fStack_34;
  tagRECT local_24;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)auStack_58;
  local_44 = param_4;
  *param_4 = (ImageBuffer *)0x0;
  local_48 = self;
  if (param_1 != (ImageBuffer *)0x0) {
    fVar5 = *(float *)(param_2 + 8);
    fVar7 = *(float *)(param_2 + 0x10);
    fVar4 = fVar5;
    if (*(float *)param_2 <= fVar5) {
      fVar4 = *(float *)param_2;
    }
    fVar9 = *(float *)(param_2 + 0xc);
    fVar8 = *(float *)(param_2 + 0x14);
    if (fVar5 <= *(float *)param_2) {
      fVar5 = *(float *)param_2;
    }
    fVar6 = fVar7;
    if (fVar4 <= fVar7) {
      fVar6 = fVar4;
    }
    if (fVar7 <= fVar5) {
      fVar7 = fVar5;
    }
    local_50 = *(float *)(param_2 + 0x18);
    if (fVar6 <= *(float *)(param_2 + 0x18)) {
      local_50 = fVar6;
    }
    fStack_38 = *(float *)(param_2 + 0x18);
    if (*(float *)(param_2 + 0x18) <= fVar7) {
      fStack_38 = fVar7;
    }
    fVar5 = fVar9;
    if (*(float *)(param_2 + 4) <= fVar9) {
      fVar5 = *(float *)(param_2 + 4);
    }
    if (fVar9 <= *(float *)(param_2 + 4)) {
      fVar9 = *(float *)(param_2 + 4);
    }
    fVar7 = fVar8;
    if (fVar5 <= fVar8) {
      fVar7 = fVar5;
    }
    if (fVar8 <= fVar9) {
      fVar8 = fVar9;
    }
    local_4c = *(float *)(param_2 + 0x1c);
    if (fVar7 <= *(float *)(param_2 + 0x1c)) {
      local_4c = fVar7;
    }
    fStack_34 = *(float *)(param_2 + 0x1c);
    if (*(float *)(param_2 + 0x1c) <= fVar8) {
      fStack_34 = fVar8;
    }
    if ((((local_50 < -2.1474836e+09) || (2.1474836e+09 < fStack_38)) || (local_4c < -2.1474836e+09)
        ) || (2.1474836e+09 < fStack_34)) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eafef8);
    }
    GhidraSub(&(local_40), 0, 4) = local_50;
    GhidraSub(&(local_40), 4, 4) = local_4c;
    RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes
              ((RectT_ImagingEngine_IntegerTypes *)&local_24,(RectF *)local_40);
    iVar1 = *(int *)&GhidraSub(&(param_1), 0x4, 8);
    GhidraSub(&(local_40), 0, 4) = *(undefined4 *)(iVar1 + 8);
    GhidraSub(&(local_40), 4, 4) = *(undefined4 *)(iVar1 + 0xc);
    fStack_38 = *(float *)(iVar1 + 0x10);
    fStack_34 = *(float *)(iVar1 + 0x14);
    RectT_ImagingEngine_IntegerTypes__Intersect
              ((RectT_ImagingEngine_IntegerTypes *)local_40,&local_24);
    *(undefined4 *)param_3->pad_0x0 = GhidraSub(&(local_40), 0, 4);
    *(undefined4 *)(param_3->pad_0x0 + 4) = GhidraSub(&(local_40), 4, 4);
    *(float *)&param_3->field_0x8 = fStack_38;
    *(float *)((int)&param_3->field_0x8 + 4) = fStack_34;
    if ((*(int *)param_3->pad_0x0 < *(int *)&param_3->field_0x8) &&
       (*(int *)(param_3->pad_0x0 + 4) < *(int *)((int)&param_3->field_0x8 + 4))) {
      if (*(float *)&GhidraSub(&(local_48), 0x808, 8) != 1.0) {
        uVar3 = __security_check_cookie(local_14 ^ (uint)auStack_58);
        return (bool)uVar3;
      }
      pCVar2 = param_1->vftable->__o__purecall_0x4;
      pIVar10 = param_1;
      D3DXShader_CNodeVariable_Print(pCVar2);
      ((code)pCVar2)(pIVar10);
      local_48->vftable = (SaturationEffect_vtbl *)param_1;
      pCVar2 = param_1->vftable->__o__purecall_0x4;
      pIVar10 = param_1;
      D3DXShader_CNodeVariable_Print(pCVar2);
      ((code)pCVar2)(pIVar10);
      pCVar2 = param_1->vftable->__o__purecall_0x8;
      D3DXShader_CNodeVariable_Print(pCVar2);
      ((code)pCVar2)(param_1);
    }
  }
  uVar3 = __security_check_cookie(local_14 ^ (uint)auStack_58);
  return (bool)uVar3;
}
#if 0 // stub: resztki dekompilacji

// ==========================================================================
// HardwareRender
// Address: 100a9940   Size: 1063 bytes
// Mangled: ?HardwareRender@SaturationEffect@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine_SaturationEffect_HardwareRender(class
   BufferSource const *,struct ViewContext const &,enum
   PixelFormat,enum Mode,struct SourceContext
   *,class ImageBuffer * *) */

bool __thiscall
ImagingEngine_SaturationEffect_HardwareRender
          (SaturationEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *pCVar1;
  ImageCache *pIVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  wchar_t *pwVar8;
  uint uVar9;
  int iVar10;
  BufferSource_vtbl *pBVar11;
  undefined4 *puVar12;
  PtrRef_ImagingEngine_Node *this_00;
  BufferSource_vtbl *pBVar13;
  int *piVar14;
  ImageBuffer *pIVar15;
  BufferSource_vtbl *pBVar16;
  float fVar17;
  ViewContext *pVVar18;
  ImageBuffer **ppIVar19;
  RectT_ImagingEngine_IntegerTypes local_70;
  wchar_t *local_60;
  ImageBuffer *local_5c;
  undefined4 local_58;
  wchar_t *local_54;
  BufferSource_vtbl *local_50;
  undefined4 local_4c;
  SaturationEffect *local_48;
  BufferSource_vtbl *local_44;
  ImageBuffer **local_40;
  BufferSource_vtbl *local_3c;
  ImageBuffer *local_38;
  BufferSource *local_34;
  undefined1 local_30 [8];
  BufferSource_vtbl *local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c1450;
  local_10 = ExceptionList;
  uVar6 = ___security_cookie ^ (uint)(local_30 + 0x2c);
  ExceptionList = &local_10;
  local_34 = param_1;
  local_40 = param_6;
  local_38 = (ImageBuffer *)0x0;
  local_8 = 0;
  pCVar1 = param_1->vftable->GetInputBuffer;
  ppIVar19 = &local_38;
  fVar17 = 0.0;
  pVVar18 = param_2;
  local_48 = self;
  local_14 = uVar6;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(fVar17,pVVar18,param_5,ppIVar19,uVar6);
  bVar4 = ProcessEasyCases(self,local_38,param_2,&local_70,local_40);
  if (bVar4) goto LAB_100a9d30;
  if (*(int *)&self->field_0x810 == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fff0001);
  }
  pBVar11 = (BufferSource_vtbl *)0x0;
  GhidraSub(&(local_30), 0, 4) = (BufferSource_vtbl *)0x0;
  GhidraSub(&(local_8), 0, 1) = 1;
  local_30[7] = 1.0 < *(float *)&self->field_0x808;
  if ((bool)local_30[7]) {
    if ((*(float *)((int)&self->field_0x808 + 4) == *(float *)&self->field_0x808) &&
       (pIVar2 = *(ImageCache **)((int)&self->field_0x810 + 4), pIVar2 != (ImageCache *)0x0)) {
      bVar4 = BufferSource__CreateBufferFromCache
                        ((BufferSource *)local_30,pIVar2,(ImageBuffer **)local_30);
      if (!bVar4) {
        if ((BufferSource_vtbl *)GhidraSub(&(local_30), 0, 4) != (BufferSource_vtbl *)0x0) {
          pCVar1 = (*(ImageBuffer_vtbl **)GhidraSub(&(local_30), 0, 4))->__o__purecall_0x8;
          pBVar11 = (BufferSource_vtbl *)GhidraSub(&(local_30), 0, 4);
          D3DXShader_CNodeVariable_Print(pCVar1);
          ((code)pCVar1)(pBVar11);
          GhidraSub(&(local_30), 0, 4) = (BufferSource_vtbl *)0x0;
        }
        goto LAB_100a9a51;
      }
      pBVar11 = (BufferSource_vtbl *)GhidraSub(&(local_30), 0, 4);
    }
    else {
LAB_100a9a51:
      piVar14 = *(int **)((int)&self->field_0x810 + 4);
      if (piVar14 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*piVar14 + 8);
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(piVar14);
        *(undefined4 *)((int)&self->field_0x810 + 4) = 0;
      }
      local_3c = (BufferSource_vtbl *)0x0;
      local_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0x1ff;
      uStack_18 = 1;
      local_28 = (BufferSource_vtbl *)0x0;
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
      ImageBuffer__Create(3,(RectT_ImagingEngine_IntegerTypes *)&local_28,(PixelFormat)fVar17,
                          (ImageBuffer **)pVVar18);
      pBVar11 = local_28;
      local_44 = local_28;
      local_3c = local_28;
      if (local_28 != (BufferSource_vtbl *)0x0) {
        pCVar1 = local_28->__o__purecall->__o__purecall_0x4;
        pBVar13 = local_28;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pBVar13);
        pCVar1 = pBVar11->__o__purecall->__o__purecall_0x8;
        pBVar13 = pBVar11;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pBVar13);
      }
      local_28 = (BufferSource_vtbl *)0x0;
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),4);
      ImageBuffer__GetSystemImageWriter
                ((ImageBuffer *)pBVar11,(RectT_ImagingEngine_IntegerTypes *)0x0,
                 (SystemImageWriter **)&local_28);
      uVar6 = 1;
      iVar10 = 0x1ff;
      puVar7 = (undefined4 *)&self->field_0xc;
      puVar12 = (undefined4 *)((int)local_28->GetInputBuffer + 8);
      do {
        uVar3 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar12[-1] = uVar3;
        uVar9 = 0x1fe;
        if (uVar6 < 0x1fe) {
          uVar9 = uVar6;
        }
        uVar6 = uVar6 + 1;
        *puVar12 = *(undefined4 *)(&self->field_0xc + uVar9 * 4);
        iVar10 = iVar10 + -1;
        puVar12 = puVar12 + 4;
      } while (iVar10 != 0);
      pCVar1 = local_28->__o__purecall->__o__purecall_0x8;
      pBVar11 = local_28;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(pBVar11);
      pBVar11 = local_44;
      self = local_48;
      GhidraSub(&(local_30), 0, 4) = local_44;
      if (local_44 != (BufferSource_vtbl *)0x0) {
        pCVar1 = local_44->__o__purecall->__o__purecall_0x4;
        pBVar13 = local_44;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pBVar13);
      }
      GhidraSub(&(local_8), 0, 1) = 1;
      if (pBVar11 != (BufferSource_vtbl *)0x0) {
        pCVar1 = pBVar11->__o__purecall->__o__purecall_0x8;
        pBVar13 = pBVar11;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pBVar13);
      }
      *(undefined4 *)((int)&self->field_0x808 + 4) = *(undefined4 *)&self->field_0x808;
    }
    this_00 = (PtrRef_ImagingEngine_Node *)((int)&self->field_0x810 + 4);
    bVar4 = BufferSource__IsFormatSupportedInHardware
                      (local_34,*(PixelFormat *)((int)pBVar11->__o__purecall_0x4 + 0x18));
    if (!bVar4) {
      bVar4 = BufferSource__IsFormatSupportedInHardware(local_34,1);
      local_28 = (BufferSource_vtbl *)0x0;
      GhidraSub(&(local_8), 0, 1) = 5;
      ImageBuffer__ConvertTo
                ((ImageBuffer *)pBVar11,(uint)bVar4,(RectT_ImagingEngine_IntegerTypes *)0x0,0,
                 (ImageBuffer **)&local_28);
      Base__PtrRef_ImagingEngine_ImageCache____operator_assign((PtrRef_ImagingEngine_ImageCache *)local_30,
                 (PtrRef_class_ImagingEngine_ImageCache *)&local_28);
      Base__PtrRef_ImagingEngine_ContrastEffect__dtor_PtrRef_ImagingEngine_ContrastEffect
                ((PtrRef_ImagingEngine_ContrastEffect *)&local_28);
      pBVar11 = (BufferSource_vtbl *)GhidraSub(&(local_30), 0, 4);
    }
    if (*(int *)this_00 == 0) {
      Base__PtrRef_ImagingEngine_Node____operator_assign(this_00,pBVar11->__o__purecall_0x4);
    }
  }
  else {
    piVar14 = *(int **)((int)&self->field_0x810 + 4);
    if (piVar14 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar14 + 8);
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(piVar14);
      *(undefined4 *)((int)&self->field_0x810 + 4) = 0;
    }
  }
  local_28 = (BufferSource_vtbl *)0x0;
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),6);
  BufferSource__CreateBuffer(local_34,&local_70,param_3,(ImageBuffer **)&local_28);
  local_60 = L"Input0";
  local_5c = local_38;
  if (local_38 != (ImageBuffer *)0x0) {
    pCVar1 = local_38->vftable->__o__purecall_0x4;
    pIVar15 = local_38;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar15);
  }
  local_58 = 0;
  local_54 = L"SaturationCurveTexture";
  local_50 = pBVar11;
  if (pBVar11 != (BufferSource_vtbl *)0x0) {
    pCVar1 = pBVar11->__o__purecall->__o__purecall_0x4;
    pBVar13 = pBVar11;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pBVar13);
  }
  local_4c = 1;
  pwVar8 = L"ApplySaturationCurve";
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),7);
  if (local_30[7] == '\0') {
    pwVar8 = L"ApplySaturationCurveSimple";
  }
  Shader__SetTechnique(*(Shader **)&self->field_0x810,(ushort *)pwVar8);
  Shader__SetFloat(*(Shader **)&self->field_0x810,(ushort *)L"flSaturationAmount",fVar17);
  Shader__SetInt(*(Shader **)&self->field_0x810,(ushort *)L"nTableSize",0x1ff);
  pBVar13 = local_28;
  Shader__Render(*(Shader **)&self->field_0x810,(ImageBuffer *)local_28,(VertexBuffer *)0x0,
                 (RenderInputInternal *)&local_60,2);
  *local_40 = (ImageBuffer *)pBVar13;
  if (pBVar13 != (BufferSource_vtbl *)0x0) {
    pCVar1 = pBVar13->__o__purecall->__o__purecall_0x4;
    pBVar16 = pBVar13;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pBVar16);
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),6);
  _eh_vector_destructor_iterator_(&local_60,0xc,2,Tile__dtor_Tile);
  if (pBVar13 != (BufferSource_vtbl *)0x0) {
    pCVar1 = pBVar13->__o__purecall->__o__purecall_0x8;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pBVar13);
  }
  if (pBVar11 != (BufferSource_vtbl *)0x0) {
    pCVar1 = pBVar11->__o__purecall->__o__purecall_0x8;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pBVar11);
  }
LAB_100a9d30:
  if (local_38 != (ImageBuffer *)0x0) {
    pCVar1 = local_38->vftable->__o__purecall_0x8;
    pIVar15 = local_38;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar15);
  }
  ExceptionList = local_10;
  uVar5 = __security_check_cookie(local_14 ^ (uint)(local_30 + 0x2c));
  return (bool)uVar5;
}
#endif

// ==========================================================================
// SoftwareRender
// Address: 100a9d70   Size: 344 bytes
// Mangled: ?SoftwareRender@SaturationEffect@ImagingEngine@@UAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_SaturationEffect_SoftwareRender(class
   BufferSource const *,struct ViewContext const &,enum
   PixelFormat,enum Mode,struct SourceContext
   *,class ImageBuffer * *) */

void __thiscall
ImagingEngine_SaturationEffect_SoftwareRender
          (SaturationEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *pCVar1;
  bool bVar2;
  uint uVar3;
  ImageBuffer *pIVar4;
  ImageBuffer *pIVar5;
  PixelFormat PVar6;
  ViewContext *pVVar7;
  ImageBuffer **ppIVar8;
  RectT_ImagingEngine_IntegerTypes local_30;
  ImageBuffer *local_20;
  SaturationEffect *local_1c;
  ImageBuffer *local_18;
  ImageBuffer *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c149d;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = (ImageBuffer *)0x0;
  local_8 = 0;
  pCVar1 = param_1->vftable->GetInputBuffer;
  ppIVar8 = &local_14;
  PVar6 = 0;
  pVVar7 = param_2;
  local_1c = self;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(PVar6,pVVar7,param_5,ppIVar8,uVar3);
  bVar2 = ProcessEasyCases(self,local_14,param_2,&local_30,param_6);
  if (!bVar2) {
    local_20 = (ImageBuffer *)0x0;
    local_18 = (ImageBuffer *)0x0;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
    ImageBuffer__Create(param_3,(RectT_ImagingEngine_IntegerTypes *)&local_18,PVar6,
                        (ImageBuffer **)pVVar7);
    pIVar4 = local_18;
    local_20 = local_18;
    if (local_18 != (ImageBuffer *)0x0) {
      pCVar1 = local_18->vftable->__o__purecall_0x4;
      pIVar5 = local_18;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(pIVar5);
    }
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    if (pIVar4 != (ImageBuffer *)0x0) {
      pCVar1 = pIVar4->vftable->__o__purecall_0x8;
      pIVar5 = pIVar4;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(pIVar5);
    }
    switch(param_3) {
    case 0:
      ProcessBuffers_PixelARGB8(local_1c,local_14,pIVar4);
      break;
    default:
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    case 3:
      ProcessBuffers_PixelABGR32F(local_1c,local_14,pIVar4);
    }
    *param_6 = pIVar4;
    if (pIVar4 != (ImageBuffer *)0x0) {
      pCVar1 = pIVar4->vftable->__o__purecall_0x4;
      pIVar5 = pIVar4;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(pIVar5);
      pCVar1 = pIVar4->vftable->__o__purecall_0x8;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(pIVar4);
    }
  }
  if (local_14 != (ImageBuffer *)0x0) {
    pCVar1 = local_14->vftable->__o__purecall_0x8;
    pIVar4 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar4);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ProcessBuffers<PixelARGB8>
// Address: 100aa3a0   Size: 405 bytes
// Mangled: ??$ProcessBuffers@UPixelARGB8@ImagingEngine@@@SaturationEffect@ImagingEngine@@AAEXPAVImageBuffer@1@0@Z
// ==========================================================================
/* private: void __thiscall ProcessBuffers_struct_PixelARGB8(class ImageBuffer *,class ImageBuffer *)
    */

void __thiscall
ImagingEngine_SaturationEffect_ProcessBuffers_ImagingEngine_PixelARGB8
          (SaturationEffect *self,ImageBuffer *param_1,ImageBuffer *param_2)

{
  int iVar1;
  SystemImageReader_vtbl *pSVar2;
  int iVar3;
  CNodeVariable *pCVar4;
  SystemImageReader *pSVar5;
  SystemImageWriter *pSVar6;
  undefined1 local_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_34;
  SystemImageWriter *local_30;
  SystemImageReader *local_2c;
  SaturationEffect *local_28;
  RectT_ImagingEngine_IntegerTypes local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c1505;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (uint)(local_40 + 0x3c);
  ExceptionList = &local_10;
  local_2c = (SystemImageReader *)0x0;
  local_8 = 0;
  iVar1 = *(int *)&GhidraSub(&(param_2), 0x4, 8);
  GhidraSub(&(local_40), 0, 4) = *(undefined4 *)(iVar1 + 8);
  GhidraSub(&(local_40), 4, 4) = *(undefined4 *)(iVar1 + 0xc);
  uStack_38 = *(undefined4 *)(iVar1 + 0x10);
  uStack_34 = *(undefined4 *)(iVar1 + 0x14);
  local_28 = self;
  ImageBuffer__GetSystemImageReader
            (param_1,(RectT_ImagingEngine_IntegerTypes *)local_40,&local_2c);
  local_30 = (SystemImageWriter *)0x0;
  GhidraSub(&(local_8), 0, 1) = 1;
  ImageBuffer__GetSystemImageWriter
            (param_2,(RectT_ImagingEngine_IntegerTypes *)local_40,&local_30);
  GhidraSub(&(local_8), 0, 1) = 2;
  iVar1 = *(int *)&GhidraSub(&(param_2), 0x4, 8);
  GhidraSub(&(local_24.pad_0x0), 0, 4) = *(undefined4 *)(iVar1 + 8);
  GhidraSub(&(local_24.pad_0x0), 4, 4) = *(undefined4 *)(iVar1 + 0xc);
  GhidraSub(&(local_24.field_0x8), 0, 4) = *(undefined4 *)(iVar1 + 0x10);
  GhidraSub(&(local_24.field_0x8), 4, 4) = *(undefined4 *)(iVar1 + 0x14);
  RectT_ImagingEngine_IntegerTypes__Size(&local_24);
  pSVar5 = local_2c;
  pSVar6 = local_30;
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  pSVar2 = local_2c[1].vftable;
  iVar1 = *(int *)((int)&local_2c->field_0x8 + 4);
  switch(*(undefined4 *)(*(int *)&GhidraSub(&(param_1), 0x4, 8) + 0x18)) {
  case 0:
    iVar3 = *(int *)((int)&local_30->field_0x8 + 4);
    if (1.0 < *(float *)&GhidraSub(&(local_28), 0x808, 8)) {
      ProcessPixelsLoop
                (local_28,(PixelARGB8 *)pSVar2,(PixelARGB8 *)local_30[1].vftable,
                 (SizeT_ImagingEngine_IntegerTypes *)&uStack_38,iVar1,iVar3);
    }
    else {
      ProcessPixelsLoop
                (local_28,(PixelARGB8 *)pSVar2,(PixelARGB8 *)local_30[1].vftable,
                 (SizeT_ImagingEngine_IntegerTypes *)&uStack_38,iVar1,iVar3);
    }
    break;
  default:
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fff0001);
  case 2:
    iVar3 = *(int *)((int)&local_30->field_0x8 + 4);
    if (1.0 < *(float *)&GhidraSub(&(local_28), 0x808, 8)) {
      ProcessPixelsLoop
                (local_28,(PixelABGR16 *)pSVar2,(PixelARGB8 *)local_30[1].vftable,
                 (SizeT_ImagingEngine_IntegerTypes *)&uStack_38,iVar1,iVar3);
    }
    else {
      ProcessPixelsLoop
                (local_28,(PixelABGR16 *)pSVar2,(PixelARGB8 *)local_30[1].vftable,
                 (SizeT_ImagingEngine_IntegerTypes *)&uStack_38,iVar1,iVar3);
    }
    break;
  case 3:
    iVar3 = *(int *)((int)&local_30->field_0x8 + 4);
    if (1.0 < *(float *)&GhidraSub(&(local_28), 0x808, 8)) {
      ProcessPixelsLoop
                (local_28,(PixelABGR32F *)pSVar2,(PixelARGB8 *)local_30[1].vftable,
                 (SizeT_ImagingEngine_IntegerTypes *)&uStack_38,iVar1,iVar3);
    }
    else {
      ProcessPixelsLoop
                (local_28,(PixelABGR32F *)pSVar2,(PixelARGB8 *)local_30[1].vftable,
                 (SizeT_ImagingEngine_IntegerTypes *)&uStack_38,iVar1,iVar3);
    }
  }
  pCVar4 = pSVar6->vftable->__o__purecall_0x8;
  D3DXShader_CNodeVariable_Print(pCVar4);
  ((code)pCVar4)(pSVar6);
  pCVar4 = pSVar5->vftable->__o__purecall_0x8;
  D3DXShader_CNodeVariable_Print(pCVar4);
  ((code)pCVar4)(pSVar5);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_40 + 0x3c));
  return;
}

// ==========================================================================
// ProcessBuffers<PixelABGR32F>
// Address: 100aa560   Size: 709 bytes
// Mangled: ??$ProcessBuffers@UPixelABGR32F@ImagingEngine@@@SaturationEffect@ImagingEngine@@AAEXPAVImageBuffer@1@0@Z
// ==========================================================================
/* NOTE: vtable typing temporarily disabled for self function (decompiler loop) */

/* private: void __thiscall ProcessBuffers_struct_PixelABGR32F(class ImageBuffer *,class ImageBuffer
   *) */

void __thiscall
ImagingEngine_SaturationEffect_ProcessBuffers_ImagingEngine_PixelABGR32F
          (SaturationEffect *self,ImageBuffer *param_1,ImageBuffer *param_2)

{
  PixelARGB8 *pPVar1;
  float fVar2;
  float fVar3;
  PixelARGB8 *pPVar4;
  CNodeVariable *pCVar5;
  PixelARGB8 *pPVar6;
  PixelABGR32F *pPVar7;
  int iVar8;
  undefined2 in_FPUControlWord;
  float fVar9;
  float fVar10;
  SystemImageReader *pSVar11;
  SystemImageWriter *pSVar12;
  undefined1 local_54 [8];
  int iStack_4c;
  int iStack_48;
  int local_44;
  SystemImageWriter *local_40;
  SystemImageReader *local_3c;
  SaturationEffect *local_38;
  PixelARGB8 *local_34;
  PixelABGR32F *local_30;
  int local_2c;
  ImageBuffer *local_28;
  RectT_ImagingEngine_IntegerTypes local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c1555;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (uint)(local_54 + 0x50);
  ExceptionList = &local_10;
  local_28 = param_1;
  local_3c = (SystemImageReader *)0x0;
  local_8 = 0;
  iVar8 = *(int *)&GhidraSub(&(param_2), 0x4, 8);
  GhidraSub(&(local_54), 0, 4) = *(undefined4 *)(iVar8 + 8);
  GhidraSub(&(local_54), 4, 4) = *(undefined4 *)(iVar8 + 0xc);
  iStack_4c = *(int *)(iVar8 + 0x10);
  iStack_48 = *(int *)(iVar8 + 0x14);
  local_38 = self;
  ImageBuffer__GetSystemImageReader
            (param_1,(RectT_ImagingEngine_IntegerTypes *)local_54,&local_3c);
  local_40 = (SystemImageWriter *)0x0;
  GhidraSub(&(local_8), 0, 1) = 1;
  ImageBuffer__GetSystemImageWriter
            (param_2,(RectT_ImagingEngine_IntegerTypes *)local_54,&local_40);
  GhidraSub(&(local_8), 0, 1) = 2;
  iVar8 = *(int *)&GhidraSub(&(param_2), 0x4, 8);
  GhidraSub(&(local_24.pad_0x0), 0, 4) = *(undefined4 *)(iVar8 + 8);
  GhidraSub(&(local_24.pad_0x0), 4, 4) = *(undefined4 *)(iVar8 + 0xc);
  GhidraSub(&(local_24.field_0x8), 0, 4) = *(undefined4 *)(iVar8 + 0x10);
  GhidraSub(&(local_24.field_0x8), 4, 4) = *(undefined4 *)(iVar8 + 0x14);
  RectT_ImagingEngine_IntegerTypes__Size(&local_24);
  pSVar11 = local_3c;
  pSVar12 = local_40;
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  local_30 = (PixelABGR32F *)local_40[1].field_0x0;
  pPVar4 = (PixelARGB8 *)local_3c[1].field_0x0;
  local_44 = *(int *)((int)&local_3c->field_0x8 + 4);
  local_2c = *(int *)((int)&GhidraSub(&(local_40), 0x8, 8) + 4);
  switch(*(undefined4 *)(*(int *)&GhidraSub(&(local_28), 0x4, 8) + 0x18)) {
  case 0:
    ProcessPixels
              (local_38,pPVar4,local_30,(SizeT_ImagingEngine_IntegerTypes *)&iStack_4c,local_44,
               local_2c);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fff0001);
  case 2:
    if (1.0 < *(float *)&local_38->field_0x808) {
      ProcessPixelsLoop
                (local_38,(PixelABGR16 *)pPVar4,local_30,
                 (SizeT_ImagingEngine_IntegerTypes *)&iStack_4c,local_44,local_2c);
    }
    else {
      ProcessPixelsLoop
                (local_38,(PixelABGR16 *)pPVar4,local_30,
                 (SizeT_ImagingEngine_IntegerTypes *)&iStack_4c,local_44,local_2c);
    }
    break;
  case 3:
    if (1.0 < *(float *)&local_38->field_0x808) {
      ProcessPixelsLoop
                (local_38,(PixelABGR32F *)pPVar4,local_30,
                 (SizeT_ImagingEngine_IntegerTypes *)&iStack_4c,local_44,local_2c);
    }
    else {
      local_34 = (PixelARGB8 *)CONCAT22(GhidraSub(&(local_34), 2, 2),in_FPUControlWord);
      local_28 = (ImageBuffer *)0x0;
      if (0 < iStack_48) {
        local_34 = pPVar4;
        do {
          if (-1 < iStack_4c + -1) {
            pPVar7 = local_30 + 4 +
                     (int)(local_34 + ((local_2c - local_44) * (int)local_28 * 0x10 - (int)pPVar4));
            pPVar6 = local_34;
            iVar8 = iStack_4c + -1;
            do {
              *(float *)(pPVar7 + 8) = *(float *)(pPVar6 + 0xc);
              fVar10 = *(float *)(pPVar6 + 4);
              fVar2 = *(float *)(pPVar6 + 8);
              fVar3 = *(float *)pPVar6;
              fVar9 = fVar10;
              if (fVar10 <= fVar2) {
                fVar9 = fVar2;
              }
              if (fVar9 < fVar3) {
                fVar9 = fVar3;
              }
              if (fVar2 <= fVar10) {
                fVar10 = fVar2;
              }
              if (fVar3 < fVar10) {
                fVar10 = fVar3;
              }
              fVar2 = *(float *)&local_38->field_0x808;
              fVar10 = (fVar10 + fVar9) * 0.5;
              *(float *)(pPVar7 + -4) = (fVar3 - fVar10) * fVar2 + fVar10;
              *(float *)pPVar7 = (*(float *)(pPVar6 + 4) - fVar10) * fVar2 + fVar10;
              pPVar1 = pPVar6 + 8;
              pPVar6 = pPVar6 + 0x10;
              *(float *)(pPVar7 + 4) = (*(float *)pPVar1 - fVar10) * fVar2 + fVar10;
              pPVar7 = pPVar7 + 0x10;
              iVar8 = iVar8 + -1;
            } while (-1 < iVar8);
          }
          local_34 = local_34 + local_44 * 0x10;
          local_28 = (ImageBuffer *)((int)local_28 + 1);
        } while ((int)local_28 < iStack_48);
      }
      local_28 = (ImageBuffer *)CONCAT22(GhidraSub(&(local_28), 2, 2),in_FPUControlWord);
    }
  }
  pCVar5 = *(CNodeVariable **)(pSVar12->field_0x0 + 8);
  D3DXShader_CNodeVariable_Print(pCVar5);
  ((code)pCVar5)(pSVar12);
  pCVar5 = *(CNodeVariable **)(pSVar11->field_0x0 + 8);
  D3DXShader_CNodeVariable_Print(pCVar5);
  ((code)pCVar5)(pSVar11);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_54 + 0x50));
  return;
}

// ==========================================================================
// ProcessPixels
// Address: 100aa850   Size: 471 bytes
// Mangled: ??$ProcessPixels@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@@SaturationEffect@ImagingEngine@@AAEXPBUPixelARGB8@1@PAUPixelABGR32F@1@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __thiscall ProcessPixels_struct_PixelARGB8_struct_PixelABGR32F(struct PixelARGB8
   const *,struct PixelABGR32F *,struct ImagingEngine__SizeT<struct
   ImagingEngine__IntegerTypes> const &,int,int) */

void SaturationEffect__ProcessPixels(SaturationEffect *self,PixelARGB8 *param_1,PixelABGR32F *param_2,
          SizeT_ImagingEngine_IntegerTypes *param_3,int param_4,int param_5)

{
  float fVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  int iVar4;
  PixelARGB8 PVar5;
  PixelARGB8 PVar6;
  PixelARGB8 PVar7;
  PixelARGB8 *pPVar8;
  PixelABGR32F *pPVar9;
  float fVar10;
  int local_10;
  
  if (*(float *)&self->field_0x808 <= 1.0) {
    local_10 = 0;
    if (0 < *(int *)(param_3 + 4)) {
      do {
        iVar4 = *(int *)param_3;
        pPVar9 = param_2;
        pPVar8 = param_1;
        while (iVar4 = iVar4 + -1, -1 < iVar4) {
          *(undefined4 *)(pPVar9 + 0xc) = ((GhidraExtAny *)&DAT_10012640)[(byte)pPVar8[3]];
          PVar2 = pPVar8[1];
          PVar7 = *pPVar8;
          PVar3 = pPVar8[2];
          PVar5 = PVar2;
          if ((byte)PVar2 <= (byte)PVar7) {
            PVar5 = PVar7;
          }
          if ((byte)PVar5 < (byte)PVar3) {
            PVar5 = PVar3;
          }
          else {
            PVar5 = PVar7;
            if ((byte)PVar7 < (byte)PVar2) {
              PVar5 = PVar2;
            }
          }
          PVar6 = PVar2;
          if ((byte)PVar7 <= (byte)PVar2) {
            PVar6 = PVar7;
          }
          if ((byte)PVar3 < (byte)PVar6) {
            PVar7 = PVar3;
          }
          else if ((byte)PVar2 < (byte)PVar7) {
            PVar7 = PVar2;
          }
          fVar1 = *(float *)&self->field_0x808;
          fVar10 = (float)((uint)(byte)PVar7 + (uint)(byte)PVar5) * 0.0019607844;
          *(float *)pPVar9 = ((float)((GhidraExtAny *)&DAT_10012640)[(byte)PVar3] - fVar10) * fVar1 + fVar10;
          *(float *)(pPVar9 + 4) =
               ((float)((GhidraExtAny *)&DAT_10012640)[(byte)pPVar8[1]] - fVar10) * fVar1 + fVar10;
          PVar2 = *pPVar8;
          pPVar8 = pPVar8 + 4;
          *(float *)(pPVar9 + 8) = ((float)((GhidraExtAny *)&DAT_10012640)[(byte)PVar2] - fVar10) * fVar1 + fVar10;
          pPVar9 = pPVar9 + 0x10;
        }
        local_10 = local_10 + 1;
        param_1 = param_1 + param_4 * 4;
        param_2 = param_2 + param_5 * 0x10;
      } while (local_10 < *(int *)(param_3 + 4));
    }
    return;
  }
  ProcessPixelsLoop
            (self,param_1,param_2,param_3,param_4,param_5);
  return;
}

// ==========================================================================
// ProcessPixelsLoop
// Address: 100aaa30   Size: 560 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelARGB8@ImagingEngine@@U12@$00@SaturationEffect@ImagingEngine@@AAEXPBUPixelARGB8@1@PAU21@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __thiscall ProcessPixelsLoop_struct_PixelARGB8_struct_PixelARGB8_1(struct PixelARGB8
   const *,struct PixelARGB8 *,struct ImagingEngine__SizeT<struct
   ImagingEngine__IntegerTypes> const &,int,int) */

void SaturationEffect__ProcessPixelsLoop(SaturationEffect *self,PixelARGB8 *param_1,PixelARGB8 *param_2,
          SizeT_ImagingEngine_IntegerTypes *param_3,int param_4,int param_5)

{
  float fVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  uint uVar4;
  PixelARGB8 PVar5;
  PixelARGB8 PVar6;
  PixelARGB8 PVar7;
  PixelARGB8 *pPVar8;
  PixelARGB8 *pPVar9;
  PixelARGB8 *pPVar10;
  float fVar11;
  float fVar12;
  int local_14;
  int local_10;
  
  local_14 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    pPVar8 = param_1;
    do {
      local_10 = *(int *)param_3 + -1;
      if (-1 < local_10) {
        pPVar10 = param_2 + 2 + (int)(pPVar8 + ((param_5 - param_4) * local_14 * 4 - (int)param_1));
        pPVar9 = pPVar8;
        do {
          pPVar10[1] = pPVar9[3];
          PVar2 = pPVar9[1];
          PVar7 = *pPVar9;
          PVar3 = pPVar9[2];
          PVar5 = PVar2;
          if ((byte)PVar2 <= (byte)PVar7) {
            PVar5 = PVar7;
          }
          if ((byte)PVar5 < (byte)PVar3) {
            PVar5 = PVar3;
          }
          else {
            PVar5 = PVar7;
            if ((byte)PVar7 < (byte)PVar2) {
              PVar5 = PVar2;
            }
          }
          PVar6 = PVar2;
          if ((byte)PVar7 <= (byte)PVar2) {
            PVar6 = PVar7;
          }
          if ((byte)PVar3 < (byte)PVar6) {
            PVar7 = PVar3;
          }
          else if ((byte)PVar2 < (byte)PVar7) {
            PVar7 = PVar2;
          }
          fVar1 = *(float *)&self->field_0x808;
          fVar12 = (float)((uint)(byte)PVar7 + (uint)(byte)PVar5) * 0.0019607844;
          fVar11 = ((float)((GhidraExtAny *)&DAT_10012640)[(byte)PVar3] - fVar12) * fVar1 + fVar12;
          uVar4 = (uint)ROUND(fVar11 * 255.0 + 0.5);
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar11 <= 0.0) - 1);
          }
          *pPVar10 = SUB41(uVar4,0);
          fVar11 = ((float)((GhidraExtAny *)&DAT_10012640)[(byte)pPVar9[1]] - fVar12) * fVar1 + fVar12;
          uVar4 = (uint)ROUND(fVar11 * 255.0 + 0.5);
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar11 <= 0.0) - 1);
          }
          pPVar10[-1] = SUB41(uVar4,0);
          fVar12 = ((float)((GhidraExtAny *)&DAT_10012640)[(byte)*pPVar9] - fVar12) * fVar1 + fVar12;
          uVar4 = (uint)ROUND(fVar12 * 255.0 + 0.5);
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar12 <= 0.0) - 1);
          }
          pPVar10[-2] = SUB41(uVar4,0);
          pPVar9 = pPVar9 + 4;
          pPVar10 = pPVar10 + 4;
          local_10 = local_10 + -1;
        } while (-1 < local_10);
      }
      local_14 = local_14 + 1;
      pPVar8 = pPVar8 + param_4 * 4;
    } while (local_14 < *(int *)(param_3 + 4));
  }
  return;
}
#if 0 // stub: resztki dekompilacji

// ==========================================================================
// ProcessPixelsLoop
// Address: 100aac70   Size: 759 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelARGB8@ImagingEngine@@U12@$0A@@SaturationEffect@ImagingEngine@@AAEXPBUPixelARGB8@1@PAU21@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __thiscall ProcessPixelsLoop_struct_PixelARGB8_struct_PixelARGB8_0(struct PixelARGB8
   const *,struct PixelARGB8 *,struct ImagingEngine__SizeT<struct
   ImagingEngine__IntegerTypes> const &,int,int) */

void SaturationEffect__ProcessPixelsLoop_dup(SaturationEffect *self,PixelARGB8 *param_1,PixelARGB8 *param_2,
          SizeT_ImagingEngine_IntegerTypes *param_3,int param_4,int param_5)

{
  int iVar1;
  PixelARGB8 PVar2;
  uint uVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  PixelARGB8 PVar6;
  int iVar7;
  int iVar8;
  PixelARGB8 *pPVar9;
  PixelARGB8 *pPVar10;
  PixelARGB8 *pPVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int local_14;
  int local_10;
  
  local_14 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    pPVar9 = param_1;
    do {
      local_10 = *(int *)param_3 + -1;
      if (-1 < local_10) {
        pPVar11 = param_2 + 2 + (int)(pPVar9 + ((param_5 - param_4) * local_14 * 4 - (int)param_1));
        pPVar10 = pPVar9;
        do {
          pPVar11[1] = pPVar10[3];
          PVar2 = pPVar10[1];
          PVar6 = *pPVar10;
          PVar4 = PVar2;
          if ((byte)PVar2 <= (byte)PVar6) {
            PVar4 = PVar6;
          }
          if ((byte)PVar4 < (byte)pPVar10[2]) {
            PVar4 = pPVar10[2];
          }
          else {
            PVar4 = PVar6;
            if ((byte)PVar6 < (byte)PVar2) {
              PVar4 = PVar2;
            }
          }
          PVar5 = PVar2;
          if ((byte)PVar6 <= (byte)PVar2) {
            PVar5 = PVar6;
          }
          if ((byte)pPVar10[2] < (byte)PVar5) {
            PVar6 = pPVar10[2];
          }
          else if ((byte)PVar2 < (byte)PVar6) {
            PVar6 = PVar2;
          }
          iVar7 = (uint)(byte)PVar4 + (uint)(byte)PVar6;
          iVar8 = 0x1fe - iVar7;
          if (iVar7 <= 0x1fe - iVar7) {
            iVar8 = iVar7;
          }
          iVar1 = (uint)(byte)PVar4 - (uint)(byte)PVar6;
          fVar13 = (float)iVar7 * 0.0019607844;
          if ((iVar1 == 0) || (iVar8 <= iVar1)) {
            *pPVar11 = pPVar10[2];
            pPVar11[-1] = pPVar10[1];
            PVar2 = *pPVar10;
          }
          else {
            fVar14 = ((float)iVar1 / (float)iVar8) * 510.0;
            uVar3 = (uint)ROUND(fVar14);
            if (uVar3 < 0x1fe) {
              fVar14 = (*(float *)(&self->field_0x10 + uVar3 * 4) -
                       *(float *)(&self->field_0xc + uVar3 * 4)) *
                       (fVar14 - (float)((double)(int)uVar3 +
                                        (double)(&__xmm_41f00000000000000000000000000000)
                                                [-((int)uVar3 >> 0x1f)])) +
                       *(float *)(&self->field_0xc + uVar3 * 4);
            }
            else {
              fVar14 = 1.0;
            }
            fVar14 = fVar14 / ((float)iVar1 / (float)iVar8);
            fVar12 = ((float)((GhidraExtAny *)&DAT_10012640)[(byte)pPVar10[2]] - fVar13) * fVar14 + fVar13;
            uVar3 = (uint)ROUND(fVar12 * 255.0 + 0.5);
            if ((uVar3 & 0xffffff00) != 0) {
              uVar3 = (uint)(byte)((fVar12 <= 0.0) - 1);
            }
            *pPVar11 = SUB41(uVar3,0);
            fVar12 = ((float)((GhidraExtAny *)&DAT_10012640)[(byte)pPVar10[1]] - fVar13) * fVar14 + fVar13;
            uVar3 = (uint)ROUND(fVar12 * 255.0 + 0.5);
            if ((uVar3 & 0xffffff00) != 0) {
              uVar3 = (uint)(byte)((fVar12 <= 0.0) - 1);
            }
            pPVar11[-1] = SUB41(uVar3,0);
            fVar13 = ((float)((GhidraExtAny *)&DAT_10012640)[(byte)*pPVar10] - fVar13) * fVar14 + fVar13;
            uVar3 = (uint)ROUND(fVar13 * 255.0 + 0.5);
            if ((uVar3 & 0xffffff00) != 0) {
              uVar3 = (uint)(byte)((fVar13 <= 0.0) - 1);
            }
            PVar2 = SUB41(uVar3,0);
          }
          pPVar11[-2] = PVar2;
          pPVar10 = pPVar10 + 4;
          pPVar11 = pPVar11 + 4;
          local_10 = local_10 + -1;
        } while (-1 < local_10);
      }
      local_14 = local_14 + 1;
      pPVar9 = pPVar9 + param_4 * 4;
    } while (local_14 < *(int *)(param_3 + 4));
  }
  return;
}
#endif

// ==========================================================================
// ProcessPixelsLoop
// Address: 100aaf70   Size: 604 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR16@ImagingEngine@@UPixelARGB8@2@$00@SaturationEffect@ImagingEngine@@AAEXPBUPixelABGR16@1@PAUPixelARGB8@1@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __thiscall ProcessPixelsLoop_struct_PixelABGR16_struct_PixelARGB8_1(struct PixelABGR16
   const *,struct PixelARGB8 *,struct ImagingEngine__SizeT<struct
   ImagingEngine__IntegerTypes> const &,int,int) */

void SaturationEffect__ProcessPixelsLoop(SaturationEffect *self,PixelABGR16 *param_1,PixelARGB8 *param_2,
          SizeT_ImagingEngine_IntegerTypes *param_3,int param_4,int param_5)

{
  float fVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  PixelARGB8 *pPVar8;
  PixelABGR16 *pPVar9;
  float fVar10;
  float fVar11;
  int local_18;
  
  local_18 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    do {
      iVar4 = *(int *)param_3;
      pPVar9 = param_1;
      pPVar8 = param_2;
      while (iVar4 = iVar4 + -1, -1 < iVar4) {
        pPVar8[3] = SUB41((*(ushort *)(pPVar9 + 6) + 0x80) / 0x101,0);
        uVar2 = *(ushort *)(pPVar9 + 2);
        uVar3 = *(ushort *)(pPVar9 + 4);
        uVar7 = uVar2;
        if (uVar2 <= uVar3) {
          uVar7 = uVar3;
        }
        uVar6 = (uint)*(ushort *)pPVar9;
        if ((*(ushort *)pPVar9 <= uVar7) && (uVar6 = (uint)uVar2, uVar2 <= uVar3)) {
          uVar6 = (uint)uVar3;
        }
        uVar7 = uVar2;
        if (uVar3 <= uVar2) {
          uVar7 = uVar3;
        }
        uVar5 = (uint)*(ushort *)pPVar9;
        if ((uVar7 <= *(ushort *)pPVar9) && (uVar5 = (uint)uVar2, uVar3 <= uVar2)) {
          uVar5 = (uint)uVar3;
        }
        fVar1 = *(float *)&self->field_0x808;
        fVar11 = (float)(uVar5 + uVar6) * 7.629511e-06;
        fVar10 = ((float)*(ushort *)pPVar9 * 1.5259022e-05 - fVar11) * fVar1 + fVar11;
        uVar6 = (uint)ROUND(fVar10 * 255.0 + 0.5);
        if ((uVar6 & 0xffffff00) != 0) {
          uVar6 = (uint)(byte)((fVar10 <= 0.0) - 1);
        }
        pPVar8[2] = SUB41(uVar6,0);
        fVar10 = ((float)*(ushort *)(pPVar9 + 2) * 1.5259022e-05 - fVar11) * fVar1 + fVar11;
        uVar6 = (uint)ROUND(fVar10 * 255.0 + 0.5);
        if ((uVar6 & 0xffffff00) != 0) {
          uVar6 = (uint)(byte)((fVar10 <= 0.0) - 1);
        }
        pPVar8[1] = SUB41(uVar6,0);
        fVar11 = ((float)*(ushort *)(pPVar9 + 4) * 1.5259022e-05 - fVar11) * fVar1 + fVar11;
        uVar6 = (uint)ROUND(fVar11 * 255.0 + 0.5);
        if ((uVar6 & 0xffffff00) != 0) {
          uVar6 = (uint)(byte)((fVar11 <= 0.0) - 1);
        }
        *pPVar8 = SUB41(uVar6,0);
        pPVar9 = pPVar9 + 8;
        pPVar8 = pPVar8 + 4;
      }
      local_18 = local_18 + 1;
      param_1 = param_1 + param_4 * 8;
      param_2 = param_2 + param_5 * 4;
    } while (local_18 < *(int *)(param_3 + 4));
  }
  return;
}
#if 0

// ==========================================================================
// ProcessPixelsLoop
// Address: 100ab1e0   Size: 827 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR16@ImagingEngine@@UPixelARGB8@2@$0A@@SaturationEffect@ImagingEngine@@AAEXPBUPixelABGR16@1@PAUPixelARGB8@1@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __thiscall ProcessPixelsLoop_struct_PixelABGR16_struct_PixelARGB8_0(struct PixelABGR16
   const *,struct PixelARGB8 *,struct ImagingEngine__SizeT<struct
   ImagingEngine__IntegerTypes> const &,int,int) */

void SaturationEffect__ProcessPixelsLoop(SaturationEffect *self,PixelABGR16 *param_1,PixelARGB8 *param_2,
          SizeT_ImagingEngine_IntegerTypes *param_3,int param_4,int param_5)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  PixelARGB8 PVar7;
  int iVar8;
  PixelABGR16 *pPVar9;
  int iVar10;
  PixelARGB8 *pPVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int local_18;
  
  local_18 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    do {
      iVar2 = *(int *)param_3;
      pPVar9 = param_1;
      pPVar11 = param_2;
      while (iVar2 = iVar2 + -1, -1 < iVar2) {
        pPVar11[3] = SUB41((*(ushort *)(pPVar9 + 6) + 0x80) / 0x101,0);
        uVar6 = *(ushort *)(pPVar9 + 2);
        uVar1 = *(ushort *)(pPVar9 + 4);
        uVar5 = uVar6;
        if (uVar6 <= uVar1) {
          uVar5 = uVar1;
        }
        uVar4 = (uint)*(ushort *)pPVar9;
        if ((*(ushort *)pPVar9 <= uVar5) && (uVar4 = (uint)uVar6, uVar6 <= uVar1)) {
          uVar4 = (uint)uVar1;
        }
        if (uVar1 <= uVar6) {
          uVar6 = uVar1;
        }
        uVar3 = (uint)*(ushort *)pPVar9;
        if ((uVar6 <= *(ushort *)pPVar9) &&
           (uVar3 = (uint)*(ushort *)(pPVar9 + 2), uVar1 <= *(ushort *)(pPVar9 + 2))) {
          uVar3 = (uint)uVar1;
        }
        iVar10 = uVar3 + uVar4;
        iVar8 = 0x1fffe - iVar10;
        if (iVar10 <= 0x1fffe - iVar10) {
          iVar8 = iVar10;
        }
        fVar14 = (float)iVar10 * 7.629511e-06;
        iVar10 = uVar4 - uVar3;
        if ((iVar10 == 0) || (iVar8 <= iVar10)) {
          pPVar11[2] = SUB41((*(ushort *)pPVar9 + 0x80) / 0x101,0);
          pPVar11[1] = SUB41((*(ushort *)(pPVar9 + 2) + 0x80) / 0x101,0);
          PVar7 = SUB41((*(ushort *)(pPVar9 + 4) + 0x80) / 0x101,0);
        }
        else {
          fVar13 = ((float)iVar10 / (float)iVar8) * 510.0;
          uVar4 = (uint)ROUND(fVar13);
          if (uVar4 < 0x1fe) {
            fVar13 = (*(float *)(&self->field_0x10 + uVar4 * 4) -
                     *(float *)(&self->field_0xc + uVar4 * 4)) *
                     (fVar13 - (float)((double)(int)uVar4 +
                                      (double)(&__xmm_41f00000000000000000000000000000)
                                              [-((int)uVar4 >> 0x1f)])) +
                     *(float *)(&self->field_0xc + uVar4 * 4);
          }
          else {
            fVar13 = 1.0;
          }
          fVar13 = fVar13 / ((float)iVar10 / (float)iVar8);
          fVar12 = ((float)*(ushort *)pPVar9 * 1.5259022e-05 - fVar14) * fVar13 + fVar14;
          uVar4 = (uint)ROUND(fVar12 * 255.0 + 0.5);
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar12 <= 0.0) - 1);
          }
          pPVar11[2] = SUB41(uVar4,0);
          fVar12 = ((float)*(ushort *)(pPVar9 + 2) * 1.5259022e-05 - fVar14) * fVar13 + fVar14;
          uVar4 = (uint)ROUND(fVar12 * 255.0 + 0.5);
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar12 <= 0.0) - 1);
          }
          pPVar11[1] = SUB41(uVar4,0);
          fVar14 = ((float)*(ushort *)(pPVar9 + 4) * 1.5259022e-05 - fVar14) * fVar13 + fVar14;
          uVar4 = (uint)ROUND(fVar14 * 255.0 + 0.5);
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar14 <= 0.0) - 1);
          }
          PVar7 = SUB41(uVar4,0);
        }
        *pPVar11 = PVar7;
        pPVar9 = pPVar9 + 8;
        pPVar11 = pPVar11 + 4;
      }
      local_18 = local_18 + 1;
      param_1 = param_1 + param_4 * 8;
      param_2 = param_2 + param_5 * 4;
    } while (local_18 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ProcessPixelsLoop
// Address: 100ab530   Size: 510 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00@SaturationEffect@ImagingEngine@@AAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __thiscall ProcessPixelsLoop_struct_PixelABGR32F_struct_PixelARGB8_1(struct
   PixelABGR32F const *,struct PixelARGB8 *,struct
   ImagingEngine__SizeT<struct ImagingEngine__IntegerTypes> const &,int,int) */

void SaturationEffect__ProcessPixelsLoop(SaturationEffect *self,PixelABGR32F *param_1,PixelARGB8 *param_2,
          SizeT_ImagingEngine_IntegerTypes *param_3,int param_4,int param_5)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  PixelABGR32F *pPVar4;
  PixelARGB8 *pPVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int local_8;
  
  local_8 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    do {
      iVar2 = *(int *)param_3;
      pPVar4 = param_1;
      pPVar5 = param_2;
      while (iVar2 = iVar2 + -1, -1 < iVar2) {
        uVar3 = (uint)ROUND(*(float *)(pPVar4 + 0xc) * 255.0 + 0.5);
        if ((uVar3 & 0xffffff00) != 0) {
          uVar3 = (uint)(byte)((*(float *)(pPVar4 + 0xc) <= 0.0) - 1);
        }
        pPVar5[3] = SUB41(uVar3,0);
        fVar7 = *(float *)(pPVar4 + 4);
        fVar1 = *(float *)(pPVar4 + 8);
        fVar8 = *(float *)pPVar4;
        fVar6 = fVar7;
        if (fVar7 <= fVar1) {
          fVar6 = fVar1;
        }
        if (fVar6 < fVar8) {
          fVar6 = fVar8;
        }
        if (fVar1 <= fVar7) {
          fVar7 = fVar1;
        }
        if (fVar8 < fVar7) {
          fVar7 = fVar8;
        }
        fVar1 = *(float *)&self->field_0x808;
        fVar7 = (fVar7 + fVar6) * 0.5;
        fVar8 = (fVar8 - fVar7) * fVar1 + fVar7;
        uVar3 = (uint)ROUND(fVar8 * 255.0 + 0.5);
        if ((uVar3 & 0xffffff00) != 0) {
          uVar3 = (uint)(byte)((fVar8 <= 0.0) - 1);
        }
        pPVar5[2] = SUB41(uVar3,0);
        fVar8 = (*(float *)(pPVar4 + 4) - fVar7) * fVar1 + fVar7;
        uVar3 = (uint)ROUND(fVar8 * 255.0 + 0.5);
        if ((uVar3 & 0xffffff00) != 0) {
          uVar3 = (uint)(byte)((fVar8 <= 0.0) - 1);
        }
        pPVar5[1] = SUB41(uVar3,0);
        fVar7 = (*(float *)(pPVar4 + 8) - fVar7) * fVar1 + fVar7;
        uVar3 = (uint)ROUND(fVar7 * 255.0 + 0.5);
        if ((uVar3 & 0xffffff00) != 0) {
          uVar3 = (uint)(byte)((fVar7 <= 0.0) - 1);
        }
        *pPVar5 = SUB41(uVar3,0);
        pPVar4 = pPVar4 + 0x10;
        pPVar5 = pPVar5 + 4;
      }
      local_8 = local_8 + 1;
      param_1 = param_1 + param_4 * 0x10;
      param_2 = param_2 + param_5 * 4;
    } while (local_8 < *(int *)(param_3 + 4));
  }
  return;
}
#endif
#if 0

// ==========================================================================
// ProcessPixelsLoop
// Address: 100ab740   Size: 808 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@@SaturationEffect@ImagingEngine@@AAEXPBUPixelABGR32F@1@PAUPixelARGB8@1@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __thiscall ProcessPixelsLoop_struct_PixelABGR32F_struct_PixelARGB8_0(struct
   PixelABGR32F const *,struct PixelARGB8 *,struct
   ImagingEngine__SizeT<struct ImagingEngine__IntegerTypes> const &,int,int) */

void SaturationEffect__ProcessPixelsLoop(SaturationEffect *self,PixelABGR32F *param_1,PixelARGB8 *param_2,
          SizeT_ImagingEngine_IntegerTypes *param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  PixelABGR32F *pPVar3;
  PixelARGB8 *pPVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint local_c;
  int local_8;
  
  local_8 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    do {
      iVar1 = *(int *)param_3;
      pPVar3 = param_1;
      pPVar4 = param_2;
      while (iVar1 = iVar1 + -1, -1 < iVar1) {
        uVar2 = (uint)ROUND(*(float *)(pPVar3 + 0xc) * 255.0 + 0.5);
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (uint)(byte)((*(float *)(pPVar3 + 0xc) <= 0.0) - 1);
        }
        pPVar4[3] = SUB41(uVar2,0);
        fVar5 = *(float *)(pPVar3 + 4);
        fVar7 = *(float *)(pPVar3 + 8);
        fVar8 = *(float *)pPVar3;
        fVar6 = fVar5;
        if (fVar5 <= fVar7) {
          fVar6 = fVar7;
        }
        if (fVar6 < fVar8) {
          fVar6 = fVar8;
        }
        if (fVar7 <= fVar5) {
          fVar5 = fVar7;
        }
        if (fVar8 < fVar5) {
          fVar5 = fVar8;
        }
        fVar7 = fVar5 + fVar6;
        fVar6 = fVar6 - fVar5;
        fVar5 = 2.0 - fVar7;
        if (fVar7 <= 2.0 - fVar7) {
          fVar5 = fVar7;
        }
        fVar7 = fVar7 * 0.5;
        if ((fVar6 == 0.0) || (fVar5 <= fVar6)) {
          uVar2 = (uint)ROUND(fVar8 * 255.0 + 0.5);
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar8 <= 0.0) - 1);
          }
          pPVar4[2] = SUB41(uVar2,0);
          uVar2 = (uint)ROUND(*(float *)(pPVar3 + 4) * 255.0 + 0.5);
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((*(float *)(pPVar3 + 4) <= 0.0) - 1);
          }
          pPVar4[1] = SUB41(uVar2,0);
          fVar7 = *(float *)(pPVar3 + 8);
        }
        else {
          fVar8 = (fVar6 / fVar5) * 510.0;
          uVar2 = (uint)ROUND(fVar8);
          if (uVar2 < 0x1fe) {
            fVar8 = (*(float *)(&self->field_0x10 + uVar2 * 4) -
                    *(float *)(&self->field_0xc + uVar2 * 4)) *
                    (fVar8 - (float)((double)(int)uVar2 +
                                    (double)(&__xmm_41f00000000000000000000000000000)
                                            [-((int)uVar2 >> 0x1f)])) +
                    *(float *)(&self->field_0xc + uVar2 * 4);
          }
          else {
            fVar8 = 1.0;
          }
          fVar8 = fVar8 / (fVar6 / fVar5);
          fVar5 = (*(float *)pPVar3 - fVar7) * fVar8 + fVar7;
          uVar2 = (uint)ROUND(fVar5 * 255.0 + 0.5);
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar5 <= 0.0) - 1);
          }
          pPVar4[2] = SUB41(uVar2,0);
          fVar5 = (*(float *)(pPVar3 + 4) - fVar7) * fVar8 + fVar7;
          uVar2 = (uint)ROUND(fVar5 * 255.0 + 0.5);
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar5 <= 0.0) - 1);
          }
          pPVar4[1] = SUB41(uVar2,0);
          fVar7 = (*(float *)(pPVar3 + 8) - fVar7) * fVar8 + fVar7;
        }
        local_c = (uint)ROUND(fVar7 * 255.0 + 0.5);
        if ((local_c & 0xffffff00) != 0) {
          local_c = (uint)(byte)((fVar7 <= 0.0) - 1);
        }
        *pPVar4 = SUB41(local_c,0);
        pPVar3 = pPVar3 + 0x10;
        pPVar4 = pPVar4 + 4;
      }
      local_8 = local_8 + 1;
      param_1 = param_1 + param_4 * 0x10;
      param_2 = param_2 + param_5 * 4;
    } while (local_8 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ProcessPixelsLoop
// Address: 100aba70   Size: 616 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@@SaturationEffect@ImagingEngine@@AAEXPBUPixelARGB8@1@PAUPixelABGR32F@1@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __thiscall ProcessPixelsLoop_struct_PixelARGB8_struct_PixelABGR32F_0(struct PixelARGB8
   const *,struct PixelABGR32F *,struct ImagingEngine__SizeT<struct
   ImagingEngine__IntegerTypes> const &,int,int) */

void SaturationEffect__ProcessPixelsLoop(SaturationEffect *self,PixelARGB8 *param_1,PixelABGR32F *param_2,
          SizeT_ImagingEngine_IntegerTypes *param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  int iVar5;
  PixelARGB8 PVar6;
  PixelARGB8 PVar7;
  PixelARGB8 PVar8;
  int iVar9;
  int iVar10;
  PixelARGB8 *pPVar11;
  PixelABGR32F *pPVar12;
  float fVar13;
  float fVar14;
  int local_14;
  
  local_14 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    do {
      iVar5 = *(int *)param_3;
      pPVar11 = param_1;
      pPVar12 = param_2;
      while (iVar5 = iVar5 + -1, -1 < iVar5) {
        *(undefined4 *)(pPVar12 + 0xc) = ((GhidraExtAny *)&DAT_10012640)[(byte)pPVar11[3]];
        PVar3 = pPVar11[1];
        PVar8 = *pPVar11;
        PVar4 = pPVar11[2];
        PVar6 = PVar3;
        if ((byte)PVar3 <= (byte)PVar8) {
          PVar6 = PVar8;
        }
        if ((byte)PVar6 < (byte)PVar4) {
          PVar6 = PVar4;
        }
        else {
          PVar6 = PVar8;
          if ((byte)PVar8 < (byte)PVar3) {
            PVar6 = PVar3;
          }
        }
        PVar7 = PVar3;
        if ((byte)PVar8 <= (byte)PVar3) {
          PVar7 = PVar8;
        }
        if ((byte)PVar4 < (byte)PVar7) {
          PVar8 = PVar4;
        }
        else if ((byte)PVar3 < (byte)PVar8) {
          PVar8 = PVar3;
        }
        iVar9 = (uint)(byte)PVar6 + (uint)(byte)PVar8;
        iVar10 = 0x1fe - iVar9;
        if (iVar9 <= 0x1fe - iVar9) {
          iVar10 = iVar9;
        }
        iVar1 = (uint)(byte)PVar6 - (uint)(byte)PVar8;
        fVar14 = (float)iVar9 * 0.0019607844;
        if ((iVar1 == 0) || (iVar10 <= iVar1)) {
          *(undefined4 *)pPVar12 = ((GhidraExtAny *)&DAT_10012640)[(byte)PVar4];
          *(undefined4 *)(pPVar12 + 4) = ((GhidraExtAny *)&DAT_10012640)[(byte)pPVar11[1]];
          fVar14 = (float)((GhidraExtAny *)&DAT_10012640)[(byte)*pPVar11];
        }
        else {
          fVar13 = ((float)iVar1 / (float)iVar10) * 510.0;
          uVar2 = (uint)ROUND(fVar13);
          if (uVar2 < 0x1fe) {
            fVar13 = (*(float *)(&self->field_0x10 + uVar2 * 4) -
                     *(float *)(&self->field_0xc + uVar2 * 4)) *
                     (fVar13 - (float)((double)(int)uVar2 +
                                      (double)(&__xmm_41f00000000000000000000000000000)
                                              [-((int)uVar2 >> 0x1f)])) +
                     *(float *)(&self->field_0xc + uVar2 * 4);
          }
          else {
            fVar13 = 1.0;
          }
          fVar13 = fVar13 / ((float)iVar1 / (float)iVar10);
          *(float *)pPVar12 = ((float)((GhidraExtAny *)&DAT_10012640)[(byte)pPVar11[2]] - fVar14) * fVar13 + fVar14;
          *(float *)(pPVar12 + 4) =
               ((float)((GhidraExtAny *)&DAT_10012640)[(byte)pPVar11[1]] - fVar14) * fVar13 + fVar14;
          fVar14 = ((float)((GhidraExtAny *)&DAT_10012640)[(byte)*pPVar11] - fVar14) * fVar13 + fVar14;
        }
        *(float *)(pPVar12 + 8) = fVar14;
        pPVar11 = pPVar11 + 4;
        pPVar12 = pPVar12 + 0x10;
      }
      local_14 = local_14 + 1;
      param_1 = param_1 + param_4 * 4;
      param_2 = param_2 + param_5 * 0x10;
    } while (local_14 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ProcessPixelsLoop
// Address: 100abce0   Size: 421 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR16@ImagingEngine@@UPixelABGR32F@2@$00@SaturationEffect@ImagingEngine@@AAEXPBUPixelABGR16@1@PAUPixelABGR32F@1@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __thiscall ProcessPixelsLoop_struct_PixelABGR16_struct_PixelABGR32F_1(struct
   PixelABGR16 const *,struct PixelABGR32F *,struct
   ImagingEngine__SizeT<struct ImagingEngine__IntegerTypes> const &,int,int) */

void SaturationEffect__ProcessPixelsLoop(SaturationEffect *self,PixelABGR16 *param_1,PixelABGR32F *param_2,
          SizeT_ImagingEngine_IntegerTypes *param_3,int param_4,int param_5)

{
  PixelABGR16 *pPVar1;
  float fVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  PixelABGR16 *pPVar10;
  uint uVar11;
  PixelABGR32F *pPVar12;
  float fVar13;
  int local_14;
  
  local_14 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    do {
      iVar6 = *(int *)param_3;
      pPVar10 = param_1;
      pPVar12 = param_2;
      while (iVar6 = iVar6 + -1, -1 < iVar6) {
        *(float *)(pPVar12 + 0xc) = (float)*(ushort *)(pPVar10 + 6) * 1.5259022e-05;
        uVar3 = *(ushort *)(pPVar10 + 4);
        uVar4 = *(ushort *)(pPVar10 + 2);
        uVar5 = *(ushort *)pPVar10;
        uVar11 = (uint)uVar5;
        uVar9 = uVar4;
        if (uVar4 <= uVar3) {
          uVar9 = uVar3;
        }
        if (uVar9 < uVar5) {
          uVar7 = uVar11;
        }
        else {
          uVar7 = (uint)uVar4;
          if (uVar4 <= uVar3) {
            uVar7 = (uint)uVar3;
          }
        }
        uVar9 = uVar4;
        if (uVar3 <= uVar4) {
          uVar9 = uVar3;
        }
        if (uVar5 < uVar9) {
          uVar8 = uVar11;
        }
        else {
          uVar8 = (uint)uVar4;
          if (uVar3 <= uVar4) {
            uVar8 = (uint)uVar3;
          }
        }
        fVar2 = *(float *)&self->field_0x808;
        fVar13 = (float)(uVar8 + uVar7) * 7.629511e-06;
        *(float *)pPVar12 = ((float)uVar11 * 1.5259022e-05 - fVar13) * fVar2 + fVar13;
        *(float *)(pPVar12 + 4) =
             ((float)*(ushort *)(pPVar10 + 2) * 1.5259022e-05 - fVar13) * fVar2 + fVar13;
        pPVar1 = pPVar10 + 4;
        pPVar10 = pPVar10 + 8;
        *(float *)(pPVar12 + 8) =
             ((float)*(ushort *)pPVar1 * 1.5259022e-05 - fVar13) * fVar2 + fVar13;
        pPVar12 = pPVar12 + 0x10;
      }
      local_14 = local_14 + 1;
      param_1 = param_1 + param_4 * 8;
      param_2 = param_2 + param_5 * 0x10;
    } while (local_14 < *(int *)(param_3 + 4));
  }
  return;
}
#endif
#if 0

// ==========================================================================
// ProcessPixelsLoop
// Address: 100abe90   Size: 665 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR16@ImagingEngine@@UPixelABGR32F@2@$0A@@SaturationEffect@ImagingEngine@@AAEXPBUPixelABGR16@1@PAUPixelABGR32F@1@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __thiscall ProcessPixelsLoop_struct_PixelABGR16_struct_PixelABGR32F_0(struct
   PixelABGR16 const *,struct PixelABGR32F *,struct
   ImagingEngine__SizeT<struct ImagingEngine__IntegerTypes> const &,int,int) */

void SaturationEffect__ProcessPixelsLoop(SaturationEffect *self,PixelABGR16 *param_1,PixelABGR32F *param_2,
          SizeT_ImagingEngine_IntegerTypes *param_3,int param_4,int param_5)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  PixelABGR32F *pPVar7;
  PixelABGR16 *pPVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  int local_18;
  
  local_18 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    do {
      iVar2 = *(int *)param_3;
      pPVar8 = param_1;
      pPVar7 = param_2;
      while (iVar2 = iVar2 + -1, -1 < iVar2) {
        *(float *)(pPVar7 + 0xc) = (float)*(ushort *)(pPVar8 + 6) * 1.5259022e-05;
        uVar6 = *(ushort *)(pPVar8 + 2);
        uVar1 = *(ushort *)(pPVar8 + 4);
        uVar5 = uVar6;
        if (uVar6 <= uVar1) {
          uVar5 = uVar1;
        }
        uVar3 = (uint)*(ushort *)pPVar8;
        if ((*(ushort *)pPVar8 <= uVar5) && (uVar3 = (uint)uVar6, uVar6 <= uVar1)) {
          uVar3 = (uint)uVar1;
        }
        if (uVar1 <= uVar6) {
          uVar6 = uVar1;
        }
        uVar4 = (uint)*(ushort *)pPVar8;
        if ((uVar6 <= *(ushort *)pPVar8) &&
           (uVar4 = (uint)*(ushort *)(pPVar8 + 2), uVar1 <= *(ushort *)(pPVar8 + 2))) {
          uVar4 = (uint)uVar1;
        }
        iVar10 = uVar4 + uVar3;
        iVar9 = 0x1fffe - iVar10;
        if (iVar10 <= 0x1fffe - iVar10) {
          iVar9 = iVar10;
        }
        fVar12 = (float)iVar10 * 7.629511e-06;
        iVar10 = uVar3 - uVar4;
        if ((iVar10 == 0) || (iVar9 <= iVar10)) {
          *(float *)pPVar7 = (float)*(ushort *)pPVar8 * 1.5259022e-05;
          *(float *)(pPVar7 + 4) = (float)*(ushort *)(pPVar8 + 2) * 1.5259022e-05;
          fVar12 = (float)*(ushort *)(pPVar8 + 4) * 1.5259022e-05;
        }
        else {
          fVar11 = ((float)iVar10 / (float)iVar9) * 510.0;
          uVar3 = (uint)ROUND(fVar11);
          if (uVar3 < 0x1fe) {
            fVar11 = (*(float *)(&self->field_0x10 + uVar3 * 4) -
                     *(float *)(&self->field_0xc + uVar3 * 4)) *
                     (fVar11 - (float)((double)(int)uVar3 +
                                      (double)(&__xmm_41f00000000000000000000000000000)
                                              [-((int)uVar3 >> 0x1f)])) +
                     *(float *)(&self->field_0xc + uVar3 * 4);
          }
          else {
            fVar11 = 1.0;
          }
          fVar11 = fVar11 / ((float)iVar10 / (float)iVar9);
          *(float *)pPVar7 = ((float)*(ushort *)pPVar8 * 1.5259022e-05 - fVar12) * fVar11 + fVar12;
          *(float *)(pPVar7 + 4) =
               ((float)*(ushort *)(pPVar8 + 2) * 1.5259022e-05 - fVar12) * fVar11 + fVar12;
          fVar12 = ((float)*(ushort *)(pPVar8 + 4) * 1.5259022e-05 - fVar12) * fVar11 + fVar12;
        }
        *(float *)(pPVar7 + 8) = fVar12;
        pPVar8 = pPVar8 + 8;
        pPVar7 = pPVar7 + 0x10;
      }
      local_18 = local_18 + 1;
      param_1 = param_1 + param_4 * 8;
      param_2 = param_2 + param_5 * 0x10;
    } while (local_18 < *(int *)(param_3 + 4));
  }
  return;
}

// ProcessPixelsLoop
// Address: 100ac130   Size: 498 bytes
// Mangled: ??$ProcessPixelsLoop@UPixelABGR32F@ImagingEngine@@U12@$0A@@SaturationEffect@ImagingEngine@@AAEXPBUPixelABGR32F@1@PAU21@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __thiscall ProcessPixelsLoop_struct_PixelABGR32F_struct_PixelABGR32F_0(struct
   PixelABGR32F const *,struct PixelABGR32F *,struct
   ImagingEngine__SizeT<struct ImagingEngine__IntegerTypes> const &,int,int) */

void SaturationEffect__ProcessPixelsLoop(SaturationEffect *self,PixelABGR32F *param_1,PixelABGR32F *param_2,
          SizeT_ImagingEngine_IntegerTypes *param_3,int param_4,int param_5)

{
  uint uVar1;
  PixelABGR32F *pPVar2;
  PixelABGR32F *pPVar3;
  PixelABGR32F *pPVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int local_8;
  
  local_8 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    pPVar4 = param_1;
    do {
      iVar5 = *(int *)param_3 + -1;
      if (-1 < iVar5) {
        pPVar3 = param_2 + 4 + (int)(pPVar4 + ((param_5 - param_4) * local_8 * 0x10 - (int)param_1))
        ;
        pPVar2 = pPVar4;
        do {
          *(float *)(pPVar3 + 8) = *(float *)(pPVar2 + 0xc);
          fVar6 = *(float *)(pPVar2 + 4);
          fVar8 = *(float *)(pPVar2 + 8);
          fVar9 = *(float *)pPVar2;
          fVar7 = fVar6;
          if (fVar6 <= fVar8) {
            fVar7 = fVar8;
          }
          if (fVar7 < fVar9) {
            fVar7 = fVar9;
          }
          if (fVar8 <= fVar6) {
            fVar6 = fVar8;
          }
          if (fVar9 < fVar6) {
            fVar6 = fVar9;
          }
          fVar8 = fVar6 + fVar7;
          fVar7 = fVar7 - fVar6;
          fVar6 = 2.0 - fVar8;
          if (fVar8 <= 2.0 - fVar8) {
            fVar6 = fVar8;
          }
          fVar8 = fVar8 * 0.5;
          if ((fVar7 == 0.0) || (fVar6 <= fVar7)) {
            *(float *)(pPVar3 + -4) = fVar9;
            *(float *)pPVar3 = *(float *)(pPVar2 + 4);
            fVar8 = *(float *)(pPVar2 + 8);
          }
          else {
            fVar9 = (fVar7 / fVar6) * 510.0;
            uVar1 = (uint)ROUND(fVar9);
            if (uVar1 < 0x1fe) {
              fVar9 = (*(float *)(&self->field_0x10 + uVar1 * 4) -
                      *(float *)(&self->field_0xc + uVar1 * 4)) *
                      (fVar9 - (float)((double)(int)uVar1 +
                                      (double)(&__xmm_41f00000000000000000000000000000)
                                              [-((int)uVar1 >> 0x1f)])) +
                      *(float *)(&self->field_0xc + uVar1 * 4);
            }
            else {
              fVar9 = 1.0;
            }
            fVar9 = fVar9 / (fVar7 / fVar6);
            *(float *)(pPVar3 + -4) = (*(float *)pPVar2 - fVar8) * fVar9 + fVar8;
            *(float *)pPVar3 = (*(float *)(pPVar2 + 4) - fVar8) * fVar9 + fVar8;
            fVar8 = (*(float *)(pPVar2 + 8) - fVar8) * fVar9 + fVar8;
          }
          *(float *)(pPVar3 + 4) = fVar8;
          pPVar2 = pPVar2 + 0x10;
          pPVar3 = pPVar3 + 0x10;
          iVar5 = iVar5 + -1;
        } while (-1 < iVar5);
      }
      pPVar4 = pPVar4 + param_4 * 0x10;
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(param_3 + 4));
  }
  return;
}
#endif
