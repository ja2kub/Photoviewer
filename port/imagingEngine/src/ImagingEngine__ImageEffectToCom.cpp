// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImageEffectToCom
#include "../compat.h"

// ==========================================================================
// ImagingEngine__ImageEffectToCom__GetInputCountGhidraQ_adjustor_4
// Address: 1003eb00   Size: 10 bytes
// Mangled: ?GetInputCount@ImageEffectToCom@ImagingEngine@@W3AGJPAI@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_ImageEffectToCom_GetInputCount_adjustor_4 (unsigned int *) */

long ImagingEngine__ImageEffectToCom__GetInputCount_adjustor_4__(uint *param_1)

{
  long lVar1;
  
  lVar1 = ColorFillEffectToCom__GetInputCount(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ImageEffectToCom__EndFrameGhidraQ_adjustor_4
// Address: 1003ebc0   Size: 10 bytes
// Mangled: ?EndFrame@ImageEffectToCom@ImagingEngine@@W3AGJXZ
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_ImageEffectToCom_EndFrame_adjustor_4
   (void) */

long ImagingEngine__ImageEffectToCom__EndFrame_adjustor_4__(void)

{
  long lVar1;
  
  lVar1 = ColorManagementEffectToCom__EndFrame();
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ImageEffectToCom__ModifyContextGhidraQ_adjustor_4
// Address: 1003ec00   Size: 10 bytes
// Mangled: ?ModifyContext@ImageEffectToCom@ImagingEngine@@W3AGJPBUIBufferSource@API@@IPAUViewContext@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_ImageEffectToCom_ModifyContext_adjustor_4 (struct IBufferSource const
   *,unsigned int,struct ViewContext *) */

long ImagingEngine__ImageEffectToCom__ModifyContext_adjustor_4__
               (IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  
  lVar1 = ColorTemperatureEffectCom__ModifyContext(param_1 + -4,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ImageEffectToCom__CopyParametersGhidraQ_adjustor_4
// Address: 1003ec10   Size: 10 bytes
// Mangled: ?CopyParameters@ImageEffectToCom@ImagingEngine@@W3AGJPBUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_ImageEffectToCom_CopyParameters_adjustor_4 (struct IEffect const *) */

long ImagingEngine__ImageEffectToCom__CopyParameters_adjustor_4__(IEffect *param_1)

{
  long lVar1;
  
  lVar1 = ColorManagementEffectToCom__CopyParameters(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ImageEffectToCom__GetEffectName
// Address: 10059380   Size: 52 bytes
// Mangled: ?GetEffectName@ImageEffectToCom@ImagingEngine@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ImageEffectToCom_GetEffectName(unsigned short * *)
    */

long ImagingEngine_ImageEffectToCom_GetEffectName(ImageEffectToCom *self,ushort **param_2)

{
  BSTR pOVar1;
  BSTR extraout_ECX;
  
  pOVar1 = SysAllocString(L"ImageEffect");
  if (pOVar1 == (BSTR)0x0) {
    ATL__BaseAtlThrow(-0x7ff8fff2);
    pOVar1 = extraout_ECX;
  }
  *param_2 = (ushort *)pOVar1;
  SysFreeString((BSTR)0x0);
  return 0;
}

// ==========================================================================
// IsHit
// Address: 100593c0   Size: 34 bytes
// Mangled: ?IsHit@ImageEffectToCom@ImagingEngine@@UAGJPBUViewContext@API@@MPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ImageEffectToCom_IsHit(struct ViewContext
   const *,float,int *) */

long ImagingEngine_ImageEffectToCom_IsHit
               (ImageEffectToCom *self,ViewContext *param_2,float param_3,int *param_4)

{
  long lVar1;
  
  lVar1 = HitTestToCom__IsHit((HitTestToCom *)self,param_2,param_3,param_4);
  return lVar1;
}

// ==========================================================================
// GetUIEffect
// Address: 100593f0   Size: 11 bytes
// Mangled: ?GetUIEffect@ImageEffectToCom@ImagingEngine@@UAGJPAU_GUID@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ImageEffectToCom_GetUIEffect(struct _GUID *) */

long ImagingEngine_ImageEffectToCom_GetUIEffect(_GUID *param_1)

{
  long lVar1;
  _GUID *in_stack_00000008;
  
  lVar1 = HitTestToCom__GetUIEffect((HitTestToCom *)param_1,in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ImageEffectToCom__GhidraQ_scalar_deleting_destructor
// Address: 10059410   Size: 104 bytes
// Mangled: ??_GImageEffectToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__ImageEffectToCom__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__ImageEffectToCom___scalar_deleting_destructor_(ImageEffectToCom *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_API__IImageEffect__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_API__IEffectState__;
  *(undefined ***)((int)&self->field_0x10 + 4) = &GhidraVftable_vftable_for_ImagingEngine__HitTestToCom__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)((int)&self[1].field_0x8 + 4));
  *(undefined ***)((int)&self->field_0x10 + 4) = &HitTestToCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)(self[1].pad_0x0 + 4));
  *(undefined ***)(self->pad_0x0 + 4) = &EffectToCom__GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)&self->field_0x8 = &EffectToCom__GhidraVftable_vftable_for_API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x28);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ImageEffectToCom__LoadFromFile
// Address: 1005a390   Size: 205 bytes
// Mangled: ?LoadFromFile@ImageEffectToCom@ImagingEngine@@UAGJPBGPAUIProgressCallback@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ImageEffectToCom_LoadFromFile(unsigned short const
   *,struct IProgressCallback *) */

long ImagingEngine_ImageEffectToCom_LoadFromFile
               (ImageEffectToCom *self,ushort *param_2,IProgressCallback *param_3)

{
  CNodeVariable *this_00;
  IProgressCallback *pIVar1;
  IProgressCallbackNative **unaff_EDI;
  undefined1 auStackY_c4 [128];
  IProgressCallbackNative *pIVar2;
  FPUStateSaver local_1c [4];
  IProgressCallbackNative *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bfaa5;
  local_10 = ExceptionList;
  pIVar1 = (IProgressCallback *)(___security_cookie ^ (uint)(local_1c + 0x18));
  local_14 = auStackY_c4 + 0x88;
  if (param_2 == (ushort *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (IProgressCallbackNative *)0x0;
  local_8 = 3;
  ToNative_IProgressCallback_IProgressCallbackNative(pIVar1,unaff_EDI);
  ImageEffect__LoadFromFile(*(ImageEffect **)&self[1].field_0x8,param_2,local_18);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),4);
  if (local_18 != (IProgressCallbackNative *)0x0) {
    this_00 = *(CNodeVariable **)(*(int *)local_18 + 8);
    pIVar2 = local_18;
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(pIVar2);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// LoadFromBuffer
// Address: 1005a4b0   Size: 441 bytes
// Mangled: ?LoadFromBuffer@ImageEffectToCom@ImagingEngine@@UAGJPBXIIW4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ImageEffectToCom_LoadFromBuffer(void const
   *,unsigned int,unsigned int,enum PixelFormat) */

long ImagingEngine_ImageEffectToCom_LoadFromBuffer
               (ImageEffectToCom *self,void *param_2,uint param_3,uint param_4,PixelFormat param_5)

{
  int *piVar1;
  int iVar2;
  CNodeVariable *this_00;
  LargeMultiResImage *this_01;
  bool extraout_CL;
  ulong in_ECX;
  undefined4 uVar3;
  uint uStack_48;
  void *local_28;
  undefined4 local_24;
  LargeMultiResImage *local_20;
  FPUStateSaver local_1c [4];
  Effect *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bfb15;
  local_10 = ExceptionList;
  uStack_48 = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_48;
  if (param_2 == (void *)0x0) {
    return -0x7fffbffd;
  }
  if ((((param_3 == 0) || (param_4 == 0)) || (300000 < param_3)) ||
     ((300000 < param_4 || (((param_5 != 0 && (param_5 != 2)) && (param_5 != 3)))))) {
    return -0x7ff8ffa9;
  }
  ExceptionList = &local_10;
  FPUStateSaver_FPUStateSaver(local_1c,in_ECX);
  local_8 = 1;
  local_18 = *(Effect **)&self[1].field_0x8;
  this_01 = BasePrivate__New(0x54,true);
  if (this_01 == (LargeMultiResImage *)0x0) {
    this_01 = (LargeMultiResImage *)0x0;
  }
  else {
    *(undefined4 *)(this_01->pad_0x0 + 4) = 0;
    *(undefined ***)this_01->pad_0x0 = &LargeMultiResImage___vftable_;
    local_20 = this_01;
    ImageLevelInfo__ImageLevelInfo((ImageLevelInfo *)&this_01->field_0x8,param_3,param_4,param_5);
    *(undefined4 *)((int)&this_01->field_0x20 + 4) = 0;
    GhidraSub(&(local_8), 0, 1) = 4;
    ATL_CCriticalSection_CCriticalSection((CCriticalSection *)&this_01->field_0x28);
    *(undefined4 *)&this_01->field_0x50 = 0;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),6);
    *(undefined4 *)((int)&this_01->field_0x40 + 4) = 0;
    *(undefined4 *)&this_01->field_0x48 = 0;
    *(undefined4 *)((int)&this_01->field_0x48 + 4) = 0;
    LargeMultiResImage__Init(this_01,param_3,param_4,param_5,extraout_CL);
    local_28 = param_2;
    local_24 = 0;
    LargeMultiResImage__TransferBitsToMemoryCache
              (this_01,(BitSource *)&local_28,param_3,param_4,(IProgressCallbackNative *)0x0);
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  if (this_01 != (LargeMultiResImage *)0x0) {
    LOCK();
    *(int *)(this_01->pad_0x0 + 4) = *(int *)(this_01->pad_0x0 + 4) + 1;
    UNLOCK();
  }
  local_20 = *(LargeMultiResImage **)&local_18[1].field_0x8;
  if (local_20 != (LargeMultiResImage *)0x0) {
    LOCK();
    piVar1 = (int *)((int)local_20 + 4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      uVar3 = 1;
      this_00 = (CNodeVariable *)**(undefined4 **)local_20;
      D3DXShader_CNodeVariable_Print(this_00);
      ((code)this_00)(uVar3);
    }
  }
  *(LargeMultiResImage **)&local_18[1].field_0x8 = this_01;
  *(PixelFormat *)&local_18[1].field_0x4 = param_5;
  Effect__EffectChanged(local_18);
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine__ImageEffectToCom__LoadFromImageEffect
// Address: 1005a6b0   Size: 47 bytes
// Mangled: ?LoadFromImageEffect@ImageEffectToCom@ImagingEngine@@UAGJPBUIImageEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ImageEffectToCom_LoadFromImageEffect(struct
   IImageEffect const *) */

long ImagingEngine_ImageEffectToCom_LoadFromImageEffect
               (ImageEffectToCom *self,IImageEffect *param_2)

{
  CNodeVariable *this_00;
  long lVar1;
  
  if (param_2 == (IImageEffect *)0x0) {
    return -0x7fffbffd;
  }
  this_00 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 0x14);
  D3DXShader_CNodeVariable_Print(this_00);
  lVar1 = ((code)this_00)(self,param_2);
  return lVar1;
}

// ==========================================================================
// LoadFromBitmapSource
// Address: 1005a6f0   Size: 208 bytes
// Mangled: ?LoadFromBitmapSource@ImageEffectToCom@ImagingEngine@@UAGJPAUIWICBitmapSource@@PAUIWICBitmapFrameDecode@@PAUIProgressCallback@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ImageEffectToCom_LoadFromBitmapSource(struct
   IWICBitmapSource *,struct IWICBitmapFrameDecode *,struct IProgressCallback *) */

long ImagingEngine_ImageEffectToCom_LoadFromBitmapSource
               (ImageEffectToCom *self,IWICBitmapSource *param_2,IWICBitmapFrameDecode *param_3,
               IProgressCallback *param_4)

{
  CNodeVariable *this_00;
  IProgressCallback *pIVar1;
  IProgressCallbackNative **unaff_EDI;
  undefined1 auStackY_c8 [128];
  IProgressCallbackNative *pIVar2;
  FPUStateSaver local_1c [4];
  IProgressCallbackNative *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bfb55;
  local_10 = ExceptionList;
  pIVar1 = (IProgressCallback *)(___security_cookie ^ (uint)(local_1c + 0x18));
  local_14 = auStackY_c8 + 0x8c;
  if (param_2 == (IWICBitmapSource *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (IProgressCallbackNative *)0x0;
  local_8 = 3;
  ToNative_IProgressCallback_IProgressCallbackNative(pIVar1,unaff_EDI);
  ImageEffect__LoadFromBitmapSource(*(ImageEffect **)&self[1].field_0x8,param_2,param_3,local_18);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),4);
  if (local_18 != (IProgressCallbackNative *)0x0) {
    this_00 = *(CNodeVariable **)(*(int *)local_18 + 8);
    pIVar2 = local_18;
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(pIVar2);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine__ImageEffectToCom__GetCurrentColorProfile
// Address: 1005a810   Size: 231 bytes
// Mangled: ?GetCurrentColorProfile@ImageEffectToCom@ImagingEngine@@UBGJPAUtagPROFILE@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ImageEffectToCom_GetCurrentColorProfile(struct
   tagPROFILE *)const  */

long ImagingEngine_ImageEffectToCom_GetCurrentColorProfile
               (ImageEffectToCom *self,tagPROFILE *param_2)

{
  int iVar1;
  uint *puVar2;
  long lVar3;
  uint uStack_1b0;
  FPUStateSaver local_190 [8];
  ColorProfile local_188;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bfb9b;
  local_10 = ExceptionList;
  uStack_1b0 = ___security_cookie ^ (uint)((int)&((GhidraExtAny *)&local_188)[1].field_0x10 + 4);
  local_14 = (undefined1 *)&uStack_1b0;
  ExceptionList = &local_10;
  local_18 = uStack_1b0;
  puVar2 = &uStack_1b0;
  if (param_2 != (tagPROFILE *)0x0) {
    FPUStateSaver_SaveState(local_190);
    _control87(0x8001f,0x8031f);
    local_8 = 0;
    iVar1 = *(int *)(*(int *)&self[1].field_0x8 + 0x18);
    *(undefined8 *)param_2 = *(undefined8 *)(iVar1 + 0x44);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar1 + 0x4c);
    ColorProfile__ColorProfile(&local_188);
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
    if (*(int *)(param_2 + 4) != 0) {
      ColorProfile__LoadColorProfile(&local_188,(tagPROFILE *)param_2,false);
      ColorProfile__CheckSupport(&local_188,false);
    }
    ColorProfile__dtor_ColorProfile(&local_188);
    FPUStateSaver__dtor_FPUStateSaver(local_190);
    puVar2 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar2;
  ExceptionList = local_10;
  lVar3 = __security_check_cookie(local_18 ^ (uint)((int)&((GhidraExtAny *)&local_188)[1].field_0x10 + 4));
  return lVar3;
}

// ==========================================================================
// ImagingEngine__ImageEffectToCom__SetIsPrimaryEffect
// Address: 1005a940   Size: 134 bytes
// Mangled: ?SetIsPrimaryEffect@ImageEffectToCom@ImagingEngine@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ImageEffectToCom_SetIsPrimaryEffect(int) */

long ImagingEngine_ImageEffectToCom_SetIsPrimaryEffect(ImageEffectToCom *self,int param_2)

{
  Effect *this_00;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bfbdd;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(Effect **)&self[1].field_0x8;
  *(bool *)((int)&this_00[1].field_0x8 + 4) = param_2 != 0;
  Effect__EffectChanged(this_00);
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine__ImageEffectToCom__GetIsPrimaryEffect
// Address: 1005aa10   Size: 82 bytes
// Mangled: ?GetIsPrimaryEffect@ImageEffectToCom@ImagingEngine@@UBGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ImageEffectToCom_GetIsPrimaryEffect(int *)const
    */

long ImagingEngine_ImageEffectToCom_GetIsPrimaryEffect(ImageEffectToCom *self,int *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (int *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver_SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = (uint)*(byte *)(*(int *)&self[1].field_0x8 + 0x1c);
  FPUStateSaver__dtor_FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// GetPixelFormat
// Address: 1005aa70   Size: 81 bytes
// Mangled: ?GetPixelFormat@ImageEffectToCom@ImagingEngine@@UBGJPAW4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ImageEffectToCom_GetPixelFormat(enum
   PixelFormat *)const  */

long ImagingEngine_ImageEffectToCom_GetPixelFormat(ImageEffectToCom *self,PixelFormat *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (PixelFormat *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver_SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(PixelFormat *)(*(int *)&self[1].field_0x8 + 0x14);
  FPUStateSaver__dtor_FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine__ImageEffectToCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_20
// Address: 1005b230   Size: 8 bytes
// Mangled: ??_EImageEffectToCom@ImagingEngine@@OBE@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__ImageEffectToCom__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_20 (unsigned int) */

void * __thiscall
ImagingEngine__ImageEffectToCom___vector_deleting_destructor__adjustor_20__
          (ImageEffectToCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((ImageEffectToCom *)(self[-1].pad_0x0 + 4),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__ImageEffectToCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 1005b300   Size: 8 bytes
// Mangled: ??_EImageEffectToCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__ImageEffectToCom__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
ImagingEngine__ImageEffectToCom___vector_deleting_destructor__adjustor_4__
          (ImageEffectToCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((ImageEffectToCom *)((int)&self[-1].field_0x10 + 4),param_1)
  ;
  return pvVar1;
}

