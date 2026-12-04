// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ImageEffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::ImageEffectToCom::GetInputCount`adjustor{4}'
// Address: 1003eb00   Size: 10 bytes
// Mangled: ?GetInputCount@ImageEffectToCom@ImagingEngine@@W3AGJPAI@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::ImageEffectToCom::GetInputCount`adjustor{4}' (unsigned int *) */

long ImagingEngine::ImageEffectToCom::GetInputCount_adjustor_4__(uint *param_1)

{
  long lVar1;
  
  lVar1 = ColorFillEffectToCom::GetInputCount(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::EndFrame`adjustor{4}'
// Address: 1003ebc0   Size: 10 bytes
// Mangled: ?EndFrame@ImageEffectToCom@ImagingEngine@@W3AGJXZ
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::ImageEffectToCom::EndFrame`adjustor{4}'
   (void) */

long ImagingEngine::ImageEffectToCom::EndFrame_adjustor_4__(void)

{
  long lVar1;
  
  lVar1 = ColorManagementEffectToCom::EndFrame();
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::ModifyContext`adjustor{4}'
// Address: 1003ec00   Size: 10 bytes
// Mangled: ?ModifyContext@ImageEffectToCom@ImagingEngine@@W3AGJPBUIBufferSource@API@@IPAUViewContext@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::ImageEffectToCom::ModifyContext`adjustor{4}' (struct API::IBufferSource const
   *,unsigned int,struct API::ViewContext *) */

long ImagingEngine::ImageEffectToCom::ModifyContext_adjustor_4__
               (IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  
  lVar1 = ColorTemperatureEffectCom::ModifyContext(param_1 + -4,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::CopyParameters`adjustor{4}'
// Address: 1003ec10   Size: 10 bytes
// Mangled: ?CopyParameters@ImageEffectToCom@ImagingEngine@@W3AGJPBUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::ImageEffectToCom::CopyParameters`adjustor{4}' (struct API::IEffect const *) */

long ImagingEngine::ImageEffectToCom::CopyParameters_adjustor_4__(IEffect *param_1)

{
  long lVar1;
  
  lVar1 = ColorManagementEffectToCom::CopyParameters(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::GetEffectName
// Address: 10059380   Size: 52 bytes
// Mangled: ?GetEffectName@ImageEffectToCom@ImagingEngine@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ImageEffectToCom::GetEffectName(unsigned short * *)
    */

long ImagingEngine::ImageEffectToCom::GetEffectName(ImageEffectToCom *this,ushort **param_2)

{
  BSTR pOVar1;
  BSTR extraout_ECX;
  
  pOVar1 = SysAllocString(L"ImageEffect");
  if (pOVar1 == (BSTR)0x0) {
    ATL::BaseAtlThrow(-0x7ff8fff2);
    pOVar1 = extraout_ECX;
  }
  *param_2 = (ushort *)pOVar1;
  SysFreeString((BSTR)0x0);
  return 0;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::IsHit
// Address: 100593c0   Size: 34 bytes
// Mangled: ?IsHit@ImageEffectToCom@ImagingEngine@@UAGJPBUViewContext@API@@MPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ImageEffectToCom::IsHit(struct API::ViewContext
   const *,float,int *) */

long ImagingEngine::ImageEffectToCom::IsHit
               (ImageEffectToCom *this,ViewContext *param_2,float param_3,int *param_4)

{
  long lVar1;
  
  lVar1 = HitTestToCom::IsHit((HitTestToCom *)this,param_2,param_3,param_4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::GetUIEffect
// Address: 100593f0   Size: 11 bytes
// Mangled: ?GetUIEffect@ImageEffectToCom@ImagingEngine@@UAGJPAU_GUID@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ImageEffectToCom::GetUIEffect(struct _GUID *) */

long ImagingEngine::ImageEffectToCom::GetUIEffect(_GUID *param_1)

{
  long lVar1;
  _GUID *in_stack_00000008;
  
  lVar1 = HitTestToCom::GetUIEffect((HitTestToCom *)param_1,in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::`scalar_deleting_destructor'
// Address: 10059410   Size: 104 bytes
// Mangled: ??_GImageEffectToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::ImageEffectToCom::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::ImageEffectToCom::_scalar_deleting_destructor_(ImageEffectToCom *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__IImageEffect__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__API__IEffect__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__API__IEffectState__;
  *(undefined ***)((int)&this->field_0x10 + 4) = &_vftable__for__ImagingEngine__HitTestToCom__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)((int)&this[1].field_0x8 + 4));
  *(undefined ***)((int)&this->field_0x10 + 4) = &HitTestToCom::_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)(this[1].pad_0x0 + 4));
  *(undefined ***)(this->pad_0x0 + 4) = &EffectToCom::_vftable__for__API__IEffect__;
  *(undefined ***)&this->field_0x8 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x28);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::LoadFromFile
// Address: 1005a390   Size: 205 bytes
// Mangled: ?LoadFromFile@ImageEffectToCom@ImagingEngine@@UAGJPBGPAUIProgressCallback@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ImageEffectToCom::LoadFromFile(unsigned short const
   *,struct API::IProgressCallback *) */

long ImagingEngine::ImageEffectToCom::LoadFromFile
               (ImageEffectToCom *this,ushort *param_2,IProgressCallback *param_3)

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
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (IProgressCallbackNative *)0x0;
  local_8 = 3;
  ToNative<API::IProgressCallback,ImagingEngine::IProgressCallbackNative>(pIVar1,unaff_EDI);
  ImageEffect::LoadFromFile(*(ImageEffect **)&this[1].field_0x8,param_2,local_18);
  local_8 = CONCAT31(local_8._1_3_,4);
  if (local_18 != (IProgressCallbackNative *)0x0) {
    this_00 = *(CNodeVariable **)(*(int *)local_18 + 8);
    pIVar2 = local_18;
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(pIVar2);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::LoadFromBuffer
// Address: 1005a4b0   Size: 441 bytes
// Mangled: ?LoadFromBuffer@ImageEffectToCom@ImagingEngine@@UAGJPBXIIW4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ImageEffectToCom::LoadFromBuffer(void const
   *,unsigned int,unsigned int,enum API::IImageBuffer::PixelFormat) */

long ImagingEngine::ImageEffectToCom::LoadFromBuffer
               (ImageEffectToCom *this,void *param_2,uint param_3,uint param_4,PixelFormat param_5)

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
  FPUStateSaver::FPUStateSaver(local_1c,in_ECX);
  local_8 = 1;
  local_18 = *(Effect **)&this[1].field_0x8;
  this_01 = BasePrivate::New(0x54,true);
  if (this_01 == (LargeMultiResImage *)0x0) {
    this_01 = (LargeMultiResImage *)0x0;
  }
  else {
    *(undefined4 *)(this_01->pad_0x0 + 4) = 0;
    *(undefined ***)this_01->pad_0x0 = &LargeMultiResImage::_vftable_;
    local_20 = this_01;
    ImageLevelInfo::ImageLevelInfo((ImageLevelInfo *)&this_01->field_0x8,param_3,param_4,param_5);
    *(undefined4 *)((int)&this_01->field_0x20 + 4) = 0;
    local_8._0_1_ = 4;
    ATL::CCriticalSection::CCriticalSection((CCriticalSection *)&this_01->field_0x28);
    *(undefined4 *)&this_01->field_0x50 = 0;
    local_8 = CONCAT31(local_8._1_3_,6);
    *(undefined4 *)((int)&this_01->field_0x40 + 4) = 0;
    *(undefined4 *)&this_01->field_0x48 = 0;
    *(undefined4 *)((int)&this_01->field_0x48 + 4) = 0;
    LargeMultiResImage::Init(this_01,param_3,param_4,param_5,extraout_CL);
    local_28 = param_2;
    local_24 = 0;
    LargeMultiResImage::TransferBitsToMemoryCache
              (this_01,(BitSource *)&local_28,param_3,param_4,(IProgressCallbackNative *)0x0);
  }
  local_8 = CONCAT31(local_8._1_3_,1);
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
      D3DXShader::CNodeVariable::Print(this_00);
      (*(code *)this_00)(uVar3);
    }
  }
  *(LargeMultiResImage **)&local_18[1].field_0x8 = this_01;
  *(PixelFormat *)&local_18[1].field_0x4 = param_5;
  Effect::EffectChanged(local_18);
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::LoadFromImageEffect
// Address: 1005a6b0   Size: 47 bytes
// Mangled: ?LoadFromImageEffect@ImageEffectToCom@ImagingEngine@@UAGJPBUIImageEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ImageEffectToCom::LoadFromImageEffect(struct
   API::IImageEffect const *) */

long ImagingEngine::ImageEffectToCom::LoadFromImageEffect
               (ImageEffectToCom *this,IImageEffect *param_2)

{
  CNodeVariable *this_00;
  long lVar1;
  
  if (param_2 == (IImageEffect *)0x0) {
    return -0x7fffbffd;
  }
  this_00 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 0x14);
  D3DXShader::CNodeVariable::Print(this_00);
  lVar1 = (*(code *)this_00)(this,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::LoadFromBitmapSource
// Address: 1005a6f0   Size: 208 bytes
// Mangled: ?LoadFromBitmapSource@ImageEffectToCom@ImagingEngine@@UAGJPAUIWICBitmapSource@@PAUIWICBitmapFrameDecode@@PAUIProgressCallback@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ImageEffectToCom::LoadFromBitmapSource(struct
   IWICBitmapSource *,struct IWICBitmapFrameDecode *,struct API::IProgressCallback *) */

long ImagingEngine::ImageEffectToCom::LoadFromBitmapSource
               (ImageEffectToCom *this,IWICBitmapSource *param_2,IWICBitmapFrameDecode *param_3,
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
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (IProgressCallbackNative *)0x0;
  local_8 = 3;
  ToNative<API::IProgressCallback,ImagingEngine::IProgressCallbackNative>(pIVar1,unaff_EDI);
  ImageEffect::LoadFromBitmapSource(*(ImageEffect **)&this[1].field_0x8,param_2,param_3,local_18);
  local_8 = CONCAT31(local_8._1_3_,4);
  if (local_18 != (IProgressCallbackNative *)0x0) {
    this_00 = *(CNodeVariable **)(*(int *)local_18 + 8);
    pIVar2 = local_18;
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(pIVar2);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::GetCurrentColorProfile
// Address: 1005a810   Size: 231 bytes
// Mangled: ?GetCurrentColorProfile@ImageEffectToCom@ImagingEngine@@UBGJPAUtagPROFILE@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ImageEffectToCom::GetCurrentColorProfile(struct
   tagPROFILE *)const  */

long ImagingEngine::ImageEffectToCom::GetCurrentColorProfile
               (ImageEffectToCom *this,tagPROFILE *param_2)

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
  uStack_1b0 = ___security_cookie ^ (uint)((int)&(&local_188)[1].field_0x10 + 4);
  local_14 = (undefined1 *)&uStack_1b0;
  ExceptionList = &local_10;
  local_18 = uStack_1b0;
  puVar2 = &uStack_1b0;
  if (param_2 != (tagPROFILE *)0x0) {
    FPUStateSaver::SaveState(local_190);
    _control87(0x8001f,0x8031f);
    local_8 = 0;
    iVar1 = *(int *)(*(int *)&this[1].field_0x8 + 0x18);
    *(undefined8 *)param_2 = *(undefined8 *)(iVar1 + 0x44);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar1 + 0x4c);
    ColorProfile::ColorProfile(&local_188);
    local_8 = CONCAT31(local_8._1_3_,2);
    if (*(int *)(param_2 + 4) != 0) {
      ColorProfile::LoadColorProfile(&local_188,(tagPROFILE *)param_2,false);
      ColorProfile::CheckSupport(&local_188,false);
    }
    ColorProfile::~ColorProfile(&local_188);
    FPUStateSaver::~FPUStateSaver(local_190);
    puVar2 = (uint *)local_14;
  }
  local_14 = (undefined1 *)puVar2;
  ExceptionList = local_10;
  lVar3 = __security_check_cookie(local_18 ^ (uint)((int)&(&local_188)[1].field_0x10 + 4));
  return lVar3;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::SetIsPrimaryEffect
// Address: 1005a940   Size: 134 bytes
// Mangled: ?SetIsPrimaryEffect@ImageEffectToCom@ImagingEngine@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ImageEffectToCom::SetIsPrimaryEffect(int) */

long ImagingEngine::ImageEffectToCom::SetIsPrimaryEffect(ImageEffectToCom *this,int param_2)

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
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(Effect **)&this[1].field_0x8;
  *(bool *)((int)&this_00[1].field_0x8 + 4) = param_2 != 0;
  Effect::EffectChanged(this_00);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::GetIsPrimaryEffect
// Address: 1005aa10   Size: 82 bytes
// Mangled: ?GetIsPrimaryEffect@ImageEffectToCom@ImagingEngine@@UBGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ImageEffectToCom::GetIsPrimaryEffect(int *)const
    */

long ImagingEngine::ImageEffectToCom::GetIsPrimaryEffect(ImageEffectToCom *this,int *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (int *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = (uint)*(byte *)(*(int *)&this[1].field_0x8 + 0x1c);
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::GetPixelFormat
// Address: 1005aa70   Size: 81 bytes
// Mangled: ?GetPixelFormat@ImageEffectToCom@ImagingEngine@@UBGJPAW4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ImageEffectToCom::GetPixelFormat(enum
   API::IImageBuffer::PixelFormat *)const  */

long ImagingEngine::ImageEffectToCom::GetPixelFormat(ImageEffectToCom *this,PixelFormat *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (PixelFormat *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(PixelFormat *)(*(int *)&this[1].field_0x8 + 0x14);
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::`vector_deleting_destructor'`adjustor{20}'
// Address: 1005b230   Size: 8 bytes
// Mangled: ??_EImageEffectToCom@ImagingEngine@@OBE@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::ImageEffectToCom::`vector deleting
   destructor'`adjustor{20}' (unsigned int) */

void * __thiscall
ImagingEngine::ImageEffectToCom::_vector_deleting_destructor__adjustor_20__
          (ImageEffectToCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((ImageEffectToCom *)(this[-1].pad_0x0 + 4),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::ImageEffectToCom::`vector_deleting_destructor'`adjustor{4}'
// Address: 1005b300   Size: 8 bytes
// Mangled: ??_EImageEffectToCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::ImageEffectToCom::`vector deleting
   destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::ImageEffectToCom::_vector_deleting_destructor__adjustor_4__
          (ImageEffectToCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((ImageEffectToCom *)((int)&this[-1].field_0x10 + 4),param_1)
  ;
  return pvVar1;
}

