// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ColorManagementEffectToCom
#include "../compat.h"

// ==========================================================================
// ColorManagementEffectToCom__CopyParameters
// Address: 10038770   Size: 15 bytes
// Mangled: ?CopyParameters@ColorManagementEffectToCom@ImagingEngine@@UAGJPBUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorManagementEffectToCom_CopyParameters(struct
   IEffect const *) */

long ImagingEngine_ColorManagementEffectToCom_CopyParameters(IEffect *param_1)

{
  long lVar1;
  IEffect *in_stack_00000008;
  
  lVar1 = EffectToCom__CopyParameters((EffectToCom *)(param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ColorManagementEffectToCom__EndFrame
// Address: 100388b0   Size: 20 bytes
// Mangled: ?EndFrame@ColorManagementEffectToCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorManagementEffectToCom_EndFrame(void) */

long ImagingEngine_ColorManagementEffectToCom_EndFrame(void)

{
  long lVar1;
  int in_stack_00000004;
  
  lVar1 = EffectToCom__EndFrame((EffectToCom *)(in_stack_00000004 + 4));
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffectToCom__CloneGhidraQ_adjustor_4
// Address: 1003eb30   Size: 10 bytes
// Mangled: ?Clone@ColorManagementEffectToCom@ImagingEngine@@W3AGJPAPAUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_ColorManagementEffectToCom_Clone_adjustor_4 (struct IEffect * *) */

long ImagingEngine__ColorManagementEffectToCom__Clone_adjustor_4__(IEffect **param_1)

{
  long lVar1;
  
  lVar1 = RedEyeMaskEffectCom__Clone(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffectToCom__SoftwareRenderGhidraQ_adjustor_4
// Address: 1003ec50   Size: 10 bytes
// Mangled: ?SoftwareRender@ColorManagementEffectToCom@ImagingEngine@@W3AGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_ColorManagementEffectToCom_SoftwareRender_adjustor_4 (struct IBufferSource
   const *,struct ViewContext const *,enum PixelFormat,enum
   Mode,struct SourceContext *,struct IImageBuffer * *) */

long ImagingEngine__ColorManagementEffectToCom__SoftwareRender_adjustor_4__
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = ContrastEffectCom__SoftwareRender(param_1 + -4,param_2,param_3,param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffectToCom__GetEffectName
// Address: 100cc860   Size: 52 bytes
// Mangled: ?GetEffectName@ColorManagementEffectToCom@ImagingEngine@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorManagementEffectToCom_GetEffectName(unsigned
   short * *) */

long ImagingEngine_ColorManagementEffectToCom_GetEffectName
               (ColorManagementEffectToCom *self,ushort **param_2)

{
  BSTR pOVar1;
  BSTR extraout_ECX;
  
  pOVar1 = SysAllocString(L"ColorManagementEffect");
  if (pOVar1 == (BSTR)0x0) {
    ATL__BaseAtlThrow(-0x7ff8fff2);
    pOVar1 = extraout_ECX;
  }
  *param_2 = (ushort *)pOVar1;
  SysFreeString((BSTR)0x0);
  return 0;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffectToCom__GhidraQ_scalar_deleting_destructor
// Address: 100cc8a0   Size: 82 bytes
// Mangled: ??_GColorManagementEffectToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__ColorManagementEffectToCom__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__ColorManagementEffectToCom___scalar_deleting_destructor_
          (ColorManagementEffectToCom *self,uint param_1)

{
  self->vftable = (ColorManagementEffectToCom_vtbl *)&_vftable_;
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
// SetDestinationColorProfile
// Address: 100d0790   Size: 158 bytes
// Mangled: ?SetDestinationColorProfile@ColorManagementEffectToCom@ImagingEngine@@UAGJPBUtagPROFILE@@@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine_ColorManagementEffectToCom_SetDestinationColorProfile(struct tagPROFILE const *)
    */

long ImagingEngine_ColorManagementEffectToCom_SetDestinationColorProfile
               (ColorManagementEffectToCom *self,tagPROFILE *param_2)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c350d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (tagPROFILE *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  ColorManagementEffect__SetDestinationColorProfile
            (*(ColorManagementEffect **)((int)&self->field_0x10 + 4),param_2);
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// SetSourceColorProfile
// Address: 100d0880   Size: 299 bytes
// Mangled: ?SetSourceColorProfile@ColorManagementEffectToCom@ImagingEngine@@UAGJPBUtagPROFILE@@@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine_ColorManagementEffectToCom_SetSourceColorProfile(struct tagPROFILE const *) */

long ImagingEngine_ColorManagementEffectToCom_SetSourceColorProfile
               (ColorManagementEffectToCom *self,tagPROFILE *param_2)

{
  char cVar1;
  ColorManagementEffect *this_00;
  bool bVar2;
  undefined1 uVar3;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c353d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (tagPROFILE *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(ColorManagementEffect **)((int)&self->field_0x10 + 4);
  if ((*(int *)param_2 != 1) && (*(int *)param_2 != 2)) {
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
  bVar2 = ColorProfile__AreProfilesEquivalent((ColorProfile *)&this_00->field_0x180,param_2);
  if (!bVar2) {
    ColorProfile__LoadColorProfile((ColorProfile *)&this_00->field_0x180,param_2,false);
    bVar2 = ColorProfile__CheckSupport((ColorProfile *)&this_00->field_0x180,false);
    if ((bVar2) && (this_00->pad_0x1b8[0xa8] != '\0')) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    cVar1 = *(char *)((int)&this_00->field_0x1478 + 4);
    this_00->pad_0x1b8[0xa8] = uVar3;
    if (cVar1 == '\0') {
      ColorManagementEffect__ActualSourceColorProfileChanged(this_00);
    }
    Effect__EffectChanged((Effect *)this_00);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// GetDestinationColorProfile
// Address: 100d0a00   Size: 216 bytes
// Mangled: ?GetDestinationColorProfile@ColorManagementEffectToCom@ImagingEngine@@UBGJPAUtagPROFILE@@@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine_ColorManagementEffectToCom_GetDestinationColorProfile(struct tagPROFILE *)const
    */

long ImagingEngine_ColorManagementEffectToCom_GetDestinationColorProfile
               (ColorManagementEffectToCom *self,tagPROFILE *param_2)

{
  int iVar1;
  uint uStack_3c;
  FPUStateSaver local_1c [8];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c356d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (tagPROFILE *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  iVar1 = *(int *)((int)&self->field_0x10 + 4);
  if (*(void **)(param_2 + 4) == (void *)0x0) {
    *(undefined4 *)param_2 = *(undefined4 *)(iVar1 + 0x1c);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar1 + 0x24);
  }
  else {
    if (*(uint *)(param_2 + 8) < *(uint *)(iVar1 + 0x24)) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eafcf0);
    }
    *(undefined4 *)param_2 = *(undefined4 *)(iVar1 + 0x1c);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar1 + 0x24);
    memcpy(*(void **)(param_2 + 4),*(void **)(iVar1 + 0x20),*(size_t *)(iVar1 + 0x24));
  }
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// GetSourceColorProfile
// Address: 100d0b20   Size: 237 bytes
// Mangled: ?GetSourceColorProfile@ColorManagementEffectToCom@ImagingEngine@@UBGJPAUtagPROFILE@@@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine_ColorManagementEffectToCom_GetSourceColorProfile(struct tagPROFILE *)const  */

long ImagingEngine_ColorManagementEffectToCom_GetSourceColorProfile
               (ColorManagementEffectToCom *self,tagPROFILE *param_2)

{
  int iVar1;
  uint uStack_3c;
  FPUStateSaver local_1c [8];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c359d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (tagPROFILE *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  iVar1 = *(int *)((int)&self->field_0x10 + 4);
  if (*(void **)(param_2 + 4) == (void *)0x0) {
    *(undefined4 *)param_2 = *(undefined4 *)(iVar1 + 0x18c);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar1 + 0x194);
  }
  else {
    if (*(uint *)(param_2 + 8) < *(uint *)(iVar1 + 0x194)) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eafcf0);
    }
    *(undefined4 *)param_2 = *(undefined4 *)(iVar1 + 0x18c);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar1 + 0x194);
    memcpy(*(void **)(param_2 + 4),*(void **)(iVar1 + 400),*(size_t *)(iVar1 + 0x194));
  }
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// SetColorManagementConversionMode
// Address: 100d0c60   Size: 174 bytes
// Mangled: ?SetColorManagementConversionMode@ColorManagementEffectToCom@ImagingEngine@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine_ColorManagementEffectToCom_SetColorManagementConversionMode(unsigned long) */

long ImagingEngine_ColorManagementEffectToCom_SetColorManagementConversionMode
               (ColorManagementEffectToCom *self,ulong param_2)

{
  Effect *this_00;
  uint uStack_3c;
  FPUStateSaver local_1c [8];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c35cd;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_3c;
  if ((param_2 & 0xfffffff0) != 0) {
    return -0x7ff8ffa9;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(Effect **)((int)&self->field_0x10 + 4);
  if (*(ulong *)&this_00[0x147].field_0x8 != param_2) {
    *(ulong *)&this_00[0x147].field_0x8 = param_2;
    Effect__EffectChanged(this_00);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// GetColorManagementConversionMode
// Address: 100d0d60   Size: 84 bytes
// Mangled: ?GetColorManagementConversionMode@ColorManagementEffectToCom@ImagingEngine@@UBGJPAK@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine_ColorManagementEffectToCom_GetColorManagementConversionMode(unsigned long *)const
    */

long ImagingEngine_ColorManagementEffectToCom_GetColorManagementConversionMode
               (ColorManagementEffectToCom *self,ulong *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (ulong *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver_SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(ulong *)(*(int *)((int)&self->field_0x10 + 4) + 0x1478);
  FPUStateSaver__dtor_FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffectToCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 100e2d10   Size: 8 bytes
// Mangled: ??_EColorManagementEffectToCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__ColorManagementEffectToCom__GhidraQ_vector____deleting_destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
ImagingEngine__ColorManagementEffectToCom___vector_deleting_destructor__adjustor_4__
          (ColorManagementEffectToCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((ColorManagementEffectToCom *)((int)&self[-1].field_0x18 + 4),param_1);
  return pvVar1;
}

