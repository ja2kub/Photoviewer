// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ColorFillEffectToCom
#include "../compat.h"

// ==========================================================================
// ColorFillEffectToCom__GetInputCount
// Address: 10038730   Size: 15 bytes
// Mangled: ?GetInputCount@ColorFillEffectToCom@ImagingEngine@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorFillEffectToCom_GetInputCount(unsigned int *)
    */

long ImagingEngine_ColorFillEffectToCom_GetInputCount(uint *param_1)

{
  long lVar1;
  uint *in_stack_00000008;
  
  lVar1 = EffectToCom__GetInputCount((EffectToCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ColorFillEffectToCom__HardwareRender
// Address: 10038850   Size: 15 bytes
// Mangled: ?HardwareRender@ColorFillEffectToCom@ImagingEngine@@UAGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorFillEffectToCom_HardwareRender(struct
   IBufferSource const *,struct ViewContext const *,enum
   PixelFormat,enum Mode,struct SourceContext *,struct
   IImageBuffer * *) */

long ImagingEngine_ColorFillEffectToCom_HardwareRender
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  IImageBuffer **in_stack_0000001c;
  
  lVar1 = EffectToCom__HardwareRender
                    ((EffectToCom *)(param_1 + 4),(IBufferSource *)param_2,(ViewContext *)param_3,
                     param_4,(Mode)(intptr_t)param_5,(SourceContext *)param_6,in_stack_0000001c);
  return lVar1;
}

// ==========================================================================
// ColorFillEffectToCom__SetShader
// Address: 10038890   Size: 15 bytes
// Mangled: ?SetShader@ColorFillEffectToCom@ImagingEngine@@UAGJPAUIShader@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorFillEffectToCom_SetShader(struct IShader
   *) */

long ImagingEngine_ColorFillEffectToCom_SetShader(IShader *param_1)

{
  long lVar1;
  IShader *in_stack_00000008;
  
  lVar1 = EffectToCom__SetShader((EffectToCom *)(param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorFillEffectToCom__GetReceiverGhidraQ_adjustor_4
// Address: 1003eac0   Size: 10 bytes
// Mangled: ?GetReceiver@ColorFillEffectToCom@ImagingEngine@@W3AGJPAPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_ColorFillEffectToCom_GetReceiver_adjustor_4 (struct IEffectEventReceiver *
   *) */

long ImagingEngine__ColorFillEffectToCom__GetReceiver_adjustor_4__(IEffectEventReceiver **param_1)

{
  long lVar1;
  
  lVar1 = RedEyeMaskEffectCom__GetReceiver(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorFillEffectToCom__GetEffectName
// Address: 100e2ee0   Size: 52 bytes
// Mangled: ?GetEffectName@ColorFillEffectToCom@ImagingEngine@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorFillEffectToCom_GetEffectName(unsigned short
   * *) */

long ImagingEngine_ColorFillEffectToCom_GetEffectName(ColorFillEffectToCom *self,ushort **param_2)

{
  BSTR pOVar1;
  BSTR extraout_ECX;
  
  pOVar1 = SysAllocString(L"ColorFillEffect");
  if (pOVar1 == (BSTR)0x0) {
    ATL__BaseAtlThrow(-0x7ff8fff2);
    pOVar1 = extraout_ECX;
  }
  *param_2 = (ushort *)pOVar1;
  SysFreeString((BSTR)0x0);
  return 0;
}

// ==========================================================================
// ImagingEngine__ColorFillEffectToCom__GhidraQ_scalar_deleting_destructor
// Address: 100e2f20   Size: 82 bytes
// Mangled: ??_GColorFillEffectToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__ColorFillEffectToCom__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__ColorFillEffectToCom___scalar_deleting_destructor_
          (ColorFillEffectToCom *self,uint param_1)

{
  self->vftable = (ColorFillEffectToCom_vtbl *)&_vftable_;
  *(undefined ***)&self->field_0x4 = &GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x18);
  *(undefined ***)&self->field_0x4 = &EffectToCom__GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)&self->field_0x8 = &EffectToCom__GhidraVftable_vftable_for_API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x1c);
  }
  return self;
}

// ==========================================================================
// SetFillColor
// Address: 100e3770   Size: 222 bytes
// Mangled: ?SetFillColor@ColorFillEffectToCom@ImagingEngine@@UAGJPBUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorFillEffectToCom_SetFillColor(struct
   ColorF const *) */

long ImagingEngine_ColorFillEffectToCom_SetFillColor(ColorFillEffectToCom *self,ColorF *param_2)

{
  Effect *this_00;
  Effect_vtbl *pEVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c379d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (ColorF *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(Effect **)((int)&self->field_0x10 + 4);
  if ((((*(float *)((int)&this_00->field_0x8 + 4) != *(float *)param_2) ||
       ((float)(intptr_t)this_00[1].vftable != *(float *)(param_2 + 4))) ||
      (*(float *)&this_00[1].field_0x4 != *(float *)(param_2 + 8))) ||
     (*(float *)&this_00[1].field_0x8 != *(float *)(param_2 + 0xc))) {
    pEVar1 = *(Effect_vtbl **)(param_2 + 4);
    uVar2 = *(undefined4 *)(param_2 + 8);
    uVar3 = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)((int)&this_00->field_0x8 + 4) = *(undefined4 *)param_2;
    this_00[1].vftable = pEVar1;
    *(undefined4 *)&this_00[1].field_0x4 = uVar2;
    *(undefined4 *)&this_00[1].field_0x8 = uVar3;
    Effect__EffectChanged(this_00);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// GetFillColor
// Address: 100e38a0   Size: 83 bytes
// Mangled: ?GetFillColor@ColorFillEffectToCom@ImagingEngine@@UAGJPAUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorFillEffectToCom_GetFillColor(struct
   ColorF *) */

long ImagingEngine_ColorFillEffectToCom_GetFillColor(ColorFillEffectToCom *self,ColorF *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  FPUStateSaver local_8 [4];
  
  if (param_2 == (ColorF *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver_SaveState(local_8);
  _control87(0x8001f,0x8031f);
  iVar1 = *(int *)((int)&self->field_0x10 + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x10);
  uVar3 = *(undefined4 *)(iVar1 + 0x14);
  uVar4 = *(undefined4 *)(iVar1 + 0x18);
  *(undefined4 *)param_2 = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)(param_2 + 4) = uVar2;
  *(undefined4 *)(param_2 + 8) = uVar3;
  *(undefined4 *)(param_2 + 0xc) = uVar4;
  FPUStateSaver__dtor_FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// SetColorProfile
// Address: 100e3900   Size: 428 bytes
// Mangled: ?SetColorProfile@ColorFillEffectToCom@ImagingEngine@@UAGJPBUtagPROFILE@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorFillEffectToCom_SetColorProfile(struct
   tagPROFILE const *) */

long ImagingEngine_ColorFillEffectToCom_SetColorProfile
               (ColorFillEffectToCom *self,tagPROFILE *param_2)

{
  Effect *this_00;
  int iVar1;
  bool bVar2;
  tagPROFILE *ptVar3;
  double *pdVar4;
  long lVar5;
  tagPROFILE *unaff_EDI;
  undefined1 auStackY_23c [128];
  FPUStateSaver local_190 [8];
  ColorProfile local_188;
  tagPROFILE *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c37db;
  local_10 = ExceptionList;
  ptVar3 = (tagPROFILE *)(___security_cookie ^ (uint)((int)&((GhidraExtAny *)&local_188)[1].field_0x10 + 4));
  local_14 = auStackY_23c + 0x8c;
  ExceptionList = &local_10;
  local_18 = ptVar3;
  FPUStateSaver_SaveState(local_190);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(Effect **)((int)&self->field_0x10 + 4);
  if (((param_2 != (tagPROFILE *)0x0) && (*(int *)param_2 != 0)) ||
     (*(int *)((int)&this_00[1].field_0x8 + 4) != 0)) {
    bVar2 = ColorProfile__AreProfilesIdentical(ptVar3,unaff_EDI);
    if (!bVar2) {
      if ((param_2 == (tagPROFILE *)0x0) || (iVar1 = *(int *)param_2, iVar1 == 0)) {
        *(undefined4 *)((int)&this_00[1].field_0x8 + 4) = 0;
        *(undefined4 *)&this_00[2].field_0x4 = 0;
        this_00[2].vftable = (Effect_vtbl *)0x0;
        if (*(void **)&this_00[2].field_0x8 != (void *)0x0) {
          BasePrivate__Delete(*(void **)&this_00[2].field_0x8);
          *(undefined4 *)&this_00[2].field_0x8 = 0;
        }
      }
      else {
        if ((iVar1 != 1) && (iVar1 != 2)) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(-0x79eafcf2);
        }
        if (*(int *)(param_2 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(-0x79eafcf2);
        }
        if (*(int *)(param_2 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(-0x79eafcf2);
        }
        ColorProfile__ColorProfile(&local_188);
        GhidraSub(&(local_8), 0, 1) = 2;
        ColorProfile__LoadColorProfile(&local_188,param_2,false);
        ColorProfile__CheckSupport(&local_188,false);
        local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
        ColorProfile__dtor_ColorProfile(&local_188);
        pdVar4 = BasePrivate__New(*(uint *)(param_2 + 8),true);
        Base__PtrArray_double____operator_assign((PtrArray_double *)&this_00[2].field_0x8,pdVar4);
        memcpy(*(void **)&this_00[2].field_0x8,*(void **)(param_2 + 4),*(size_t *)(param_2 + 8));
        this_00[2].vftable = *(Effect_vtbl **)&this_00[2].field_0x8;
        *(undefined4 *)&this_00[2].field_0x4 = *(undefined4 *)(param_2 + 8);
        *(undefined4 *)((int)&this_00[1].field_0x8 + 4) = *(undefined4 *)param_2;
      }
      Effect__EffectChanged(this_00);
    }
  }
  FPUStateSaver__dtor_FPUStateSaver(local_190);
  ExceptionList = local_10;
  lVar5 = __security_check_cookie((uint)local_18 ^ (uint)((int)&((GhidraExtAny *)&local_188)[1].field_0x10 + 4));
  return lVar5;
}

// ==========================================================================
// ImagingEngine__ColorFillEffectToCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 100e3e20   Size: 8 bytes
// Mangled: ??_EColorFillEffectToCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__ColorFillEffectToCom__GhidraQ_vector____deleting_destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
ImagingEngine__ColorFillEffectToCom___vector_deleting_destructor__adjustor_4__
          (ColorFillEffectToCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((ColorFillEffectToCom *)((int)&self[-1].field_0x18 + 4),param_1);
  return pvVar1;
}

