// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::RedEyeMaskEffectCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::RedEyeMaskEffectCom::Clone
// Address: 10038750   Size: 15 bytes
// Mangled: ?Clone@RedEyeMaskEffectCom@ImagingEngine@@UAGJPAPAUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeMaskEffectCom::Clone(struct API::IEffect * *)
    */

long ImagingEngine::RedEyeMaskEffectCom::Clone(IEffect **param_1)

{
  long lVar1;
  IEffect **in_stack_00000008;
  
  lVar1 = EffectToCom::Clone((EffectToCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffectCom::GetReceiver
// Address: 100387d0   Size: 15 bytes
// Mangled: ?GetReceiver@RedEyeMaskEffectCom@ImagingEngine@@UAGJPAPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeMaskEffectCom::GetReceiver(struct
   API::IEffectEventReceiver * *) */

long ImagingEngine::RedEyeMaskEffectCom::GetReceiver(IEffectEventReceiver **param_1)

{
  long lVar1;
  IEffectEventReceiver **in_stack_00000008;
  
  lVar1 = EffectToCom::GetReceiver((EffectToCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffectCom::DoesModifyContext`adjustor{4}'
// Address: 1003eaf0   Size: 10 bytes
// Mangled: ?DoesModifyContext@RedEyeMaskEffectCom@ImagingEngine@@W3AGJIPAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::RedEyeMaskEffectCom::DoesModifyContext`adjustor{4}' (unsigned int,int *) */

long ImagingEngine::RedEyeMaskEffectCom::DoesModifyContext_adjustor_4__(uint param_1,int *param_2)

{
  long lVar1;
  
  lVar1 = ColorTemperatureEffectCom::DoesModifyContext(param_1 - 4,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffectCom::GetEyesCount
// Address: 100740b0   Size: 81 bytes
// Mangled: ?GetEyesCount@RedEyeMaskEffectCom@ImagingEngine@@UBGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeMaskEffectCom::GetEyesCount(unsigned int
   *)const  */

long ImagingEngine::RedEyeMaskEffectCom::GetEyesCount(RedEyeMaskEffectCom *this,uint *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (uint *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(uint *)(*(int *)((int)&this->field_0x10 + 4) + 0x10);
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffectCom::GetEffectName
// Address: 100be6d0   Size: 52 bytes
// Mangled: ?GetEffectName@RedEyeMaskEffectCom@ImagingEngine@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeMaskEffectCom::GetEffectName(unsigned short *
   *) */

long ImagingEngine::RedEyeMaskEffectCom::GetEffectName(RedEyeMaskEffectCom *this,ushort **param_2)

{
  BSTR pOVar1;
  BSTR extraout_ECX;
  
  pOVar1 = SysAllocString(L"RedEyeMaskEffect");
  if (pOVar1 == (BSTR)0x0) {
    ATL::BaseAtlThrow(-0x7ff8fff2);
    pOVar1 = extraout_ECX;
  }
  *param_2 = (ushort *)pOVar1;
  SysFreeString((BSTR)0x0);
  return 0;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffectCom::`scalar_deleting_destructor'
// Address: 100be710   Size: 82 bytes
// Mangled: ??_GRedEyeMaskEffectCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::RedEyeMaskEffectCom::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::RedEyeMaskEffectCom::_scalar_deleting_destructor_
          (RedEyeMaskEffectCom *this,uint param_1)

{
  this->vftable = (RedEyeMaskEffectCom_vtbl *)&_vftable_;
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
// ImagingEngine::RedEyeMaskEffectCom::SetEyesData
// Address: 100bf3b0   Size: 203 bytes
// Mangled: ?SetEyesData@RedEyeMaskEffectCom@ImagingEngine@@UAGJPBUEyeData@IRedEyeLayer@API@@PAUIImageBuffer@5@I@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeMaskEffectCom::SetEyesData(struct
   API::IRedEyeLayer::EyeData const *,struct API::IImageBuffer *,unsigned int) */

long ImagingEngine::RedEyeMaskEffectCom::SetEyesData
               (RedEyeMaskEffectCom *this,EyeData *param_2,IImageBuffer *param_3,uint param_4)

{
  CNodeVariable *this_00;
  IImageBuffer *pIVar1;
  ImageBuffer **unaff_EDI;
  undefined1 auStackY_c8 [128];
  ImageBuffer *pIVar2;
  FPUStateSaver local_1c [4];
  ImageBuffer *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2245;
  local_10 = ExceptionList;
  pIVar1 = (IImageBuffer *)(___security_cookie ^ (uint)(local_1c + 0x18));
  local_14 = auStackY_c8 + 0x8c;
  if (param_2 == (EyeData *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (ImageBuffer *)0x0;
  local_8 = 2;
  ToNative<API::IImageBuffer,ImagingEngine::ImageBuffer>(pIVar1,unaff_EDI);
  pIVar2 = local_18;
  RedEyeMaskEffect::SetEyesData
            (*(RedEyeMaskEffect **)((int)&this->field_0x10 + 4),param_2,local_18,param_4);
  if (pIVar2 != (ImageBuffer *)0x0) {
    this_00 = pIVar2->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(pIVar2);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffectCom::AppendEyesData
// Address: 100bf4d0   Size: 200 bytes
// Mangled: ?AppendEyesData@RedEyeMaskEffectCom@ImagingEngine@@UAGJPBUEyeData@IRedEyeLayer@API@@PAUIImageBuffer@5@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeMaskEffectCom::AppendEyesData(struct
   API::IRedEyeLayer::EyeData const *,struct API::IImageBuffer *) */

long ImagingEngine::RedEyeMaskEffectCom::AppendEyesData
               (RedEyeMaskEffectCom *this,EyeData *param_2,IImageBuffer *param_3)

{
  CNodeVariable *this_00;
  IImageBuffer *pIVar1;
  ImageBuffer **unaff_EDI;
  undefined1 auStackY_c4 [128];
  ImageBuffer *pIVar2;
  FPUStateSaver local_1c [4];
  ImageBuffer *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2285;
  local_10 = ExceptionList;
  pIVar1 = (IImageBuffer *)(___security_cookie ^ (uint)(local_1c + 0x18));
  local_14 = auStackY_c4 + 0x88;
  if (param_2 == (EyeData *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (ImageBuffer *)0x0;
  local_8 = 2;
  ToNative<API::IImageBuffer,ImagingEngine::ImageBuffer>(pIVar1,unaff_EDI);
  pIVar2 = local_18;
  RedEyeMaskEffect::AppendEyesData
            (*(RedEyeMaskEffect **)((int)&this->field_0x10 + 4),param_2,local_18);
  if (pIVar2 != (ImageBuffer *)0x0) {
    this_00 = pIVar2->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(pIVar2);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffectCom::RemoveLastEyesData
// Address: 100bf5e0   Size: 144 bytes
// Mangled: ?RemoveLastEyesData@RedEyeMaskEffectCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeMaskEffectCom::RemoveLastEyesData(void) */

long ImagingEngine::RedEyeMaskEffectCom::RemoveLastEyesData(RedEyeMaskEffectCom *this)

{
  CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
  *this_00;
  Effect *this_01;
  uint uStack_3c;
  FPUStateSaver local_1c [8];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c22bd;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_01 = *(Effect **)((int)&this->field_0x10 + 4);
  if (this_01[1].vftable != (Effect_vtbl *)0x0) {
    this_00 = (CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
               *)((int)&this_01->field_0x8 + 4);
    ATL::
    CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
    ::SetCount(this_00,(uint)((int)&this_01[1].vftable[-1]._scalar_deleting_destructor_ + 3),
               (int)this_00);
    Effect::EffectChanged(this_01);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffectCom::GetEyesData
// Address: 100bf6c0   Size: 298 bytes
// Mangled: ?GetEyesData@RedEyeMaskEffectCom@ImagingEngine@@UBGJPAUEyeData@IRedEyeLayer@API@@PAPAUIImageBuffer@5@I@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeMaskEffectCom::GetEyesData(struct
   API::IRedEyeLayer::EyeData *,struct API::IImageBuffer * *,unsigned int)const  */

long ImagingEngine::RedEyeMaskEffectCom::GetEyesData
               (RedEyeMaskEffectCom *this,EyeData *param_2,IImageBuffer **param_3,uint param_4)

{
  CNodeVariable *pCVar1;
  ImageBuffer *pIVar2;
  undefined *puVar3;
  IImageBuffer **ppIVar4;
  IImageBuffer *pIVar5;
  ImageBuffer *pIVar6;
  uint uStack_40;
  FPUStateSaver local_20 [4];
  ImageBuffer *local_1c;
  IImageBuffer *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c22f5;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_20 + 0x1c);
  local_14 = (undefined1 *)&uStack_40;
  if ((param_2 == (EyeData *)0x0) || (param_3 == (IImageBuffer **)0x0)) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_20);
  _control87(0x8001f,0x8031f);
  local_1c = (ImageBuffer *)0x0;
  local_8 = 2;
  RedEyeMaskEffect::GetEyesData
            (*(RedEyeMaskEffect **)((int)&this->field_0x10 + 4),param_2,&local_1c,param_4);
  pIVar6 = local_1c;
  local_18 = (IImageBuffer *)0x0;
  if (local_1c != (ImageBuffer *)0x0) {
    pCVar1 = local_1c->vftable->__o__purecall;
    ppIVar4 = &local_18;
    puVar3 = &__GUID_2a46fd13_636c_44c6_af27_347fdc4a1208;
    pIVar2 = local_1c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar2,puVar3,ppIVar4);
  }
  local_8._0_1_ = 3;
  *param_3 = local_18;
  if (local_18 != (IImageBuffer *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 4);
    pIVar5 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar5);
  }
  local_8 = CONCAT31(local_8._1_3_,4);
  if (local_18 != (IImageBuffer *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 8);
    pIVar5 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar5);
  }
  if (pIVar6 != (ImageBuffer *)0x0) {
    pCVar1 = pIVar6->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  FPUStateSaver::~FPUStateSaver(local_20);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffectCom::FindClosestEye
// Address: 100bf830   Size: 164 bytes
// Mangled: ?FindClosestEye@RedEyeMaskEffectCom@ImagingEngine@@UBGJPBUPointF@API@@PAIPAM@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeMaskEffectCom::FindClosestEye(struct
   API::PointF const *,unsigned int *,float *)const  */

long ImagingEngine::RedEyeMaskEffectCom::FindClosestEye
               (RedEyeMaskEffectCom *this,PointF *param_2,uint *param_3,float *param_4)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c232d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_3 == (uint *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  RedEyeMaskEffect::FindClosestEye
            (*(RedEyeMaskEffect **)((int)&this->field_0x10 + 4),param_2,param_3,param_4);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffectCom::`vector_deleting_destructor'`adjustor{4}'
// Address: 100bfe80   Size: 8 bytes
// Mangled: ??_ERedEyeMaskEffectCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::RedEyeMaskEffectCom::`vector deleting
   destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::RedEyeMaskEffectCom::_vector_deleting_destructor__adjustor_4__
          (RedEyeMaskEffectCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((RedEyeMaskEffectCom *)((int)&this[-1].field_0x18 + 4),param_1);
  return pvVar1;
}

