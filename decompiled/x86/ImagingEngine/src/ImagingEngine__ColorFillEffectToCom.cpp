// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ColorFillEffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::ColorFillEffectToCom::GetInputCount
// Address: 10038730   Size: 15 bytes
// Mangled: ?GetInputCount@ColorFillEffectToCom@ImagingEngine@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorFillEffectToCom::GetInputCount(unsigned int *)
    */

long ImagingEngine::ColorFillEffectToCom::GetInputCount(uint *param_1)

{
  long lVar1;
  uint *in_stack_00000008;
  
  lVar1 = EffectToCom::GetInputCount((EffectToCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorFillEffectToCom::HardwareRender
// Address: 10038850   Size: 15 bytes
// Mangled: ?HardwareRender@ColorFillEffectToCom@ImagingEngine@@UAGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorFillEffectToCom::HardwareRender(struct
   API::IBufferSource const *,struct API::ViewContext const *,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct API::SourceContext *,struct
   API::IImageBuffer * *) */

long ImagingEngine::ColorFillEffectToCom::HardwareRender
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  IImageBuffer **in_stack_0000001c;
  
  lVar1 = EffectToCom::HardwareRender
                    ((EffectToCom *)(param_1 + 4),(IBufferSource *)param_2,(ViewContext *)param_3,
                     param_4,(Mode)param_5,(SourceContext *)param_6,in_stack_0000001c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorFillEffectToCom::SetShader
// Address: 10038890   Size: 15 bytes
// Mangled: ?SetShader@ColorFillEffectToCom@ImagingEngine@@UAGJPAUIShader@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorFillEffectToCom::SetShader(struct API::IShader
   *) */

long ImagingEngine::ColorFillEffectToCom::SetShader(IShader *param_1)

{
  long lVar1;
  IShader *in_stack_00000008;
  
  lVar1 = EffectToCom::SetShader((EffectToCom *)(param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorFillEffectToCom::GetReceiver`adjustor{4}'
// Address: 1003eac0   Size: 10 bytes
// Mangled: ?GetReceiver@ColorFillEffectToCom@ImagingEngine@@W3AGJPAPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::ColorFillEffectToCom::GetReceiver`adjustor{4}' (struct API::IEffectEventReceiver *
   *) */

long ImagingEngine::ColorFillEffectToCom::GetReceiver_adjustor_4__(IEffectEventReceiver **param_1)

{
  long lVar1;
  
  lVar1 = RedEyeMaskEffectCom::GetReceiver(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorFillEffectToCom::GetEffectName
// Address: 100e2ee0   Size: 52 bytes
// Mangled: ?GetEffectName@ColorFillEffectToCom@ImagingEngine@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorFillEffectToCom::GetEffectName(unsigned short
   * *) */

long ImagingEngine::ColorFillEffectToCom::GetEffectName(ColorFillEffectToCom *this,ushort **param_2)

{
  BSTR pOVar1;
  BSTR extraout_ECX;
  
  pOVar1 = SysAllocString(L"ColorFillEffect");
  if (pOVar1 == (BSTR)0x0) {
    ATL::BaseAtlThrow(-0x7ff8fff2);
    pOVar1 = extraout_ECX;
  }
  *param_2 = (ushort *)pOVar1;
  SysFreeString((BSTR)0x0);
  return 0;
}

// ==========================================================================
// ImagingEngine::ColorFillEffectToCom::`scalar_deleting_destructor'
// Address: 100e2f20   Size: 82 bytes
// Mangled: ??_GColorFillEffectToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::ColorFillEffectToCom::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::ColorFillEffectToCom::_scalar_deleting_destructor_
          (ColorFillEffectToCom *this,uint param_1)

{
  this->vftable = (ColorFillEffectToCom_vtbl *)&_vftable_;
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
// ImagingEngine::ColorFillEffectToCom::SetFillColor
// Address: 100e3770   Size: 222 bytes
// Mangled: ?SetFillColor@ColorFillEffectToCom@ImagingEngine@@UAGJPBUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorFillEffectToCom::SetFillColor(struct
   API::ColorF const *) */

long ImagingEngine::ColorFillEffectToCom::SetFillColor(ColorFillEffectToCom *this,ColorF *param_2)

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
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(Effect **)((int)&this->field_0x10 + 4);
  if ((((*(float *)((int)&this_00->field_0x8 + 4) != *(float *)param_2) ||
       ((float)this_00[1].vftable != *(float *)(param_2 + 4))) ||
      (*(float *)&this_00[1].field_0x4 != *(float *)(param_2 + 8))) ||
     (*(float *)&this_00[1].field_0x8 != *(float *)(param_2 + 0xc))) {
    pEVar1 = *(Effect_vtbl **)(param_2 + 4);
    uVar2 = *(undefined4 *)(param_2 + 8);
    uVar3 = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)((int)&this_00->field_0x8 + 4) = *(undefined4 *)param_2;
    this_00[1].vftable = pEVar1;
    *(undefined4 *)&this_00[1].field_0x4 = uVar2;
    *(undefined4 *)&this_00[1].field_0x8 = uVar3;
    Effect::EffectChanged(this_00);
  }
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ColorFillEffectToCom::GetFillColor
// Address: 100e38a0   Size: 83 bytes
// Mangled: ?GetFillColor@ColorFillEffectToCom@ImagingEngine@@UAGJPAUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorFillEffectToCom::GetFillColor(struct
   API::ColorF *) */

long ImagingEngine::ColorFillEffectToCom::GetFillColor(ColorFillEffectToCom *this,ColorF *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  FPUStateSaver local_8 [4];
  
  if (param_2 == (ColorF *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  iVar1 = *(int *)((int)&this->field_0x10 + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x10);
  uVar3 = *(undefined4 *)(iVar1 + 0x14);
  uVar4 = *(undefined4 *)(iVar1 + 0x18);
  *(undefined4 *)param_2 = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)(param_2 + 4) = uVar2;
  *(undefined4 *)(param_2 + 8) = uVar3;
  *(undefined4 *)(param_2 + 0xc) = uVar4;
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::ColorFillEffectToCom::SetColorProfile
// Address: 100e3900   Size: 428 bytes
// Mangled: ?SetColorProfile@ColorFillEffectToCom@ImagingEngine@@UAGJPBUtagPROFILE@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorFillEffectToCom::SetColorProfile(struct
   tagPROFILE const *) */

long ImagingEngine::ColorFillEffectToCom::SetColorProfile
               (ColorFillEffectToCom *this,tagPROFILE *param_2)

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
  ptVar3 = (tagPROFILE *)(___security_cookie ^ (uint)((int)&(&local_188)[1].field_0x10 + 4));
  local_14 = auStackY_23c + 0x8c;
  ExceptionList = &local_10;
  local_18 = ptVar3;
  FPUStateSaver::SaveState(local_190);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(Effect **)((int)&this->field_0x10 + 4);
  if (((param_2 != (tagPROFILE *)0x0) && (*(int *)param_2 != 0)) ||
     (*(int *)((int)&this_00[1].field_0x8 + 4) != 0)) {
    bVar2 = ColorProfile::AreProfilesIdentical(ptVar3,unaff_EDI);
    if (!bVar2) {
      if ((param_2 == (tagPROFILE *)0x0) || (iVar1 = *(int *)param_2, iVar1 == 0)) {
        *(undefined4 *)((int)&this_00[1].field_0x8 + 4) = 0;
        *(undefined4 *)&this_00[2].field_0x4 = 0;
        this_00[2].vftable = (Effect_vtbl *)0x0;
        if (*(void **)&this_00[2].field_0x8 != (void *)0x0) {
          BasePrivate::Delete(*(void **)&this_00[2].field_0x8);
          *(undefined4 *)&this_00[2].field_0x8 = 0;
        }
      }
      else {
        if ((iVar1 != 1) && (iVar1 != 2)) {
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
        ColorProfile::ColorProfile(&local_188);
        local_8._0_1_ = 2;
        ColorProfile::LoadColorProfile(&local_188,param_2,false);
        ColorProfile::CheckSupport(&local_188,false);
        local_8 = CONCAT31(local_8._1_3_,1);
        ColorProfile::~ColorProfile(&local_188);
        pdVar4 = BasePrivate::New(*(uint *)(param_2 + 8),true);
        Base::PtrArray<double>::operator=((PtrArray<double> *)&this_00[2].field_0x8,pdVar4);
        memcpy(*(void **)&this_00[2].field_0x8,*(void **)(param_2 + 4),*(size_t *)(param_2 + 8));
        this_00[2].vftable = *(Effect_vtbl **)&this_00[2].field_0x8;
        *(undefined4 *)&this_00[2].field_0x4 = *(undefined4 *)(param_2 + 8);
        *(undefined4 *)((int)&this_00[1].field_0x8 + 4) = *(undefined4 *)param_2;
      }
      Effect::EffectChanged(this_00);
    }
  }
  FPUStateSaver::~FPUStateSaver(local_190);
  ExceptionList = local_10;
  lVar5 = __security_check_cookie((uint)local_18 ^ (uint)((int)&(&local_188)[1].field_0x10 + 4));
  return lVar5;
}

// ==========================================================================
// ImagingEngine::ColorFillEffectToCom::`vector_deleting_destructor'`adjustor{4}'
// Address: 100e3e20   Size: 8 bytes
// Mangled: ??_EColorFillEffectToCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::ColorFillEffectToCom::`vector
   deleting destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::ColorFillEffectToCom::_vector_deleting_destructor__adjustor_4__
          (ColorFillEffectToCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((ColorFillEffectToCom *)((int)&this[-1].field_0x18 + 4),param_1);
  return pvVar1;
}

