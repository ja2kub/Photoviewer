// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ColorManagementEffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::ColorManagementEffectToCom::CopyParameters
// Address: 10038770   Size: 15 bytes
// Mangled: ?CopyParameters@ColorManagementEffectToCom@ImagingEngine@@UAGJPBUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorManagementEffectToCom::CopyParameters(struct
   API::IEffect const *) */

long ImagingEngine::ColorManagementEffectToCom::CopyParameters(IEffect *param_1)

{
  long lVar1;
  IEffect *in_stack_00000008;
  
  lVar1 = EffectToCom::CopyParameters((EffectToCom *)(param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffectToCom::EndFrame
// Address: 100388b0   Size: 20 bytes
// Mangled: ?EndFrame@ColorManagementEffectToCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorManagementEffectToCom::EndFrame(void) */

long ImagingEngine::ColorManagementEffectToCom::EndFrame(void)

{
  long lVar1;
  int in_stack_00000004;
  
  lVar1 = EffectToCom::EndFrame((EffectToCom *)(in_stack_00000004 + 4));
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffectToCom::Clone`adjustor{4}'
// Address: 1003eb30   Size: 10 bytes
// Mangled: ?Clone@ColorManagementEffectToCom@ImagingEngine@@W3AGJPAPAUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::ColorManagementEffectToCom::Clone`adjustor{4}' (struct API::IEffect * *) */

long ImagingEngine::ColorManagementEffectToCom::Clone_adjustor_4__(IEffect **param_1)

{
  long lVar1;
  
  lVar1 = RedEyeMaskEffectCom::Clone(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffectToCom::SoftwareRender`adjustor{4}'
// Address: 1003ec50   Size: 10 bytes
// Mangled: ?SoftwareRender@ColorManagementEffectToCom@ImagingEngine@@W3AGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::ColorManagementEffectToCom::SoftwareRender`adjustor{4}' (struct API::IBufferSource
   const *,struct API::ViewContext const *,enum API::IImageBuffer::PixelFormat,enum
   API::RenderQuality::Mode,struct API::SourceContext *,struct API::IImageBuffer * *) */

long ImagingEngine::ColorManagementEffectToCom::SoftwareRender_adjustor_4__
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = ContrastEffectCom::SoftwareRender(param_1 + -4,param_2,param_3,param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffectToCom::GetEffectName
// Address: 100cc860   Size: 52 bytes
// Mangled: ?GetEffectName@ColorManagementEffectToCom@ImagingEngine@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorManagementEffectToCom::GetEffectName(unsigned
   short * *) */

long ImagingEngine::ColorManagementEffectToCom::GetEffectName
               (ColorManagementEffectToCom *this,ushort **param_2)

{
  BSTR pOVar1;
  BSTR extraout_ECX;
  
  pOVar1 = SysAllocString(L"ColorManagementEffect");
  if (pOVar1 == (BSTR)0x0) {
    ATL::BaseAtlThrow(-0x7ff8fff2);
    pOVar1 = extraout_ECX;
  }
  *param_2 = (ushort *)pOVar1;
  SysFreeString((BSTR)0x0);
  return 0;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffectToCom::`scalar_deleting_destructor'
// Address: 100cc8a0   Size: 82 bytes
// Mangled: ??_GColorManagementEffectToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::ColorManagementEffectToCom::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::ColorManagementEffectToCom::_scalar_deleting_destructor_
          (ColorManagementEffectToCom *this,uint param_1)

{
  this->vftable = (ColorManagementEffectToCom_vtbl *)&_vftable_;
  *(undefined ***)&this->field_0x4 = &_vftable__for__API__IEffect__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x18);
  *(undefined ***)&this->field_0x4 = &EffectToCom::_vftable__for__API__IEffect__;
  *(undefined ***)&this->field_0x8 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x1c);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffectToCom::SetDestinationColorProfile
// Address: 100d0790   Size: 158 bytes
// Mangled: ?SetDestinationColorProfile@ColorManagementEffectToCom@ImagingEngine@@UAGJPBUtagPROFILE@@@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine::ColorManagementEffectToCom::SetDestinationColorProfile(struct tagPROFILE const *)
    */

long ImagingEngine::ColorManagementEffectToCom::SetDestinationColorProfile
               (ColorManagementEffectToCom *this,tagPROFILE *param_2)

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
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  ColorManagementEffect::SetDestinationColorProfile
            (*(ColorManagementEffect **)((int)&this->field_0x10 + 4),param_2);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffectToCom::SetSourceColorProfile
// Address: 100d0880   Size: 299 bytes
// Mangled: ?SetSourceColorProfile@ColorManagementEffectToCom@ImagingEngine@@UAGJPBUtagPROFILE@@@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine::ColorManagementEffectToCom::SetSourceColorProfile(struct tagPROFILE const *) */

long ImagingEngine::ColorManagementEffectToCom::SetSourceColorProfile
               (ColorManagementEffectToCom *this,tagPROFILE *param_2)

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
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(ColorManagementEffect **)((int)&this->field_0x10 + 4);
  if ((*(int *)param_2 != 1) && (*(int *)param_2 != 2)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcf2);
  }
  if (*(int *)(param_2 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcf2);
  }
  if (*(int *)(param_2 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcf2);
  }
  bVar2 = ColorProfile::AreProfilesEquivalent((ColorProfile *)&this_00->field_0x180,param_2);
  if (!bVar2) {
    ColorProfile::LoadColorProfile((ColorProfile *)&this_00->field_0x180,param_2,false);
    bVar2 = ColorProfile::CheckSupport((ColorProfile *)&this_00->field_0x180,false);
    if ((bVar2) && (this_00->pad_0x1b8[0xa8] != '\0')) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
    cVar1 = *(char *)((int)&this_00->field_0x1478 + 4);
    this_00->pad_0x1b8[0xa8] = uVar3;
    if (cVar1 == '\0') {
      ColorManagementEffect::ActualSourceColorProfileChanged(this_00);
    }
    Effect::EffectChanged((Effect *)this_00);
  }
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffectToCom::GetDestinationColorProfile
// Address: 100d0a00   Size: 216 bytes
// Mangled: ?GetDestinationColorProfile@ColorManagementEffectToCom@ImagingEngine@@UBGJPAUtagPROFILE@@@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine::ColorManagementEffectToCom::GetDestinationColorProfile(struct tagPROFILE *)const
    */

long ImagingEngine::ColorManagementEffectToCom::GetDestinationColorProfile
               (ColorManagementEffectToCom *this,tagPROFILE *param_2)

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
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  iVar1 = *(int *)((int)&this->field_0x10 + 4);
  if (*(void **)(param_2 + 4) == (void *)0x0) {
    *(undefined4 *)param_2 = *(undefined4 *)(iVar1 + 0x1c);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar1 + 0x24);
  }
  else {
    if (*(uint *)(param_2 + 8) < *(uint *)(iVar1 + 0x24)) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eafcf0);
    }
    *(undefined4 *)param_2 = *(undefined4 *)(iVar1 + 0x1c);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar1 + 0x24);
    memcpy(*(void **)(param_2 + 4),*(void **)(iVar1 + 0x20),*(size_t *)(iVar1 + 0x24));
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffectToCom::GetSourceColorProfile
// Address: 100d0b20   Size: 237 bytes
// Mangled: ?GetSourceColorProfile@ColorManagementEffectToCom@ImagingEngine@@UBGJPAUtagPROFILE@@@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine::ColorManagementEffectToCom::GetSourceColorProfile(struct tagPROFILE *)const  */

long ImagingEngine::ColorManagementEffectToCom::GetSourceColorProfile
               (ColorManagementEffectToCom *this,tagPROFILE *param_2)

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
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  iVar1 = *(int *)((int)&this->field_0x10 + 4);
  if (*(void **)(param_2 + 4) == (void *)0x0) {
    *(undefined4 *)param_2 = *(undefined4 *)(iVar1 + 0x18c);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar1 + 0x194);
  }
  else {
    if (*(uint *)(param_2 + 8) < *(uint *)(iVar1 + 0x194)) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eafcf0);
    }
    *(undefined4 *)param_2 = *(undefined4 *)(iVar1 + 0x18c);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar1 + 0x194);
    memcpy(*(void **)(param_2 + 4),*(void **)(iVar1 + 400),*(size_t *)(iVar1 + 0x194));
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffectToCom::SetColorManagementConversionMode
// Address: 100d0c60   Size: 174 bytes
// Mangled: ?SetColorManagementConversionMode@ColorManagementEffectToCom@ImagingEngine@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine::ColorManagementEffectToCom::SetColorManagementConversionMode(unsigned long) */

long ImagingEngine::ColorManagementEffectToCom::SetColorManagementConversionMode
               (ColorManagementEffectToCom *this,ulong param_2)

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
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(Effect **)((int)&this->field_0x10 + 4);
  if (*(ulong *)&this_00[0x147].field_0x8 != param_2) {
    *(ulong *)&this_00[0x147].field_0x8 = param_2;
    Effect::EffectChanged(this_00);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffectToCom::GetColorManagementConversionMode
// Address: 100d0d60   Size: 84 bytes
// Mangled: ?GetColorManagementConversionMode@ColorManagementEffectToCom@ImagingEngine@@UBGJPAK@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine::ColorManagementEffectToCom::GetColorManagementConversionMode(unsigned long *)const
    */

long ImagingEngine::ColorManagementEffectToCom::GetColorManagementConversionMode
               (ColorManagementEffectToCom *this,ulong *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (ulong *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(ulong *)(*(int *)((int)&this->field_0x10 + 4) + 0x1478);
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::ColorManagementEffectToCom::`vector_deleting_destructor'`adjustor{4}'
// Address: 100e2d10   Size: 8 bytes
// Mangled: ??_EColorManagementEffectToCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::ColorManagementEffectToCom::`vector
   deleting destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::ColorManagementEffectToCom::_vector_deleting_destructor__adjustor_4__
          (ColorManagementEffectToCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((ColorManagementEffectToCom *)((int)&this[-1].field_0x18 + 4),param_1);
  return pvVar1;
}

