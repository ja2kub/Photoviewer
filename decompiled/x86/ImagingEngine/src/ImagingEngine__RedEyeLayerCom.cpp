// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::RedEyeLayerCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetEffectNode
// Address: 100c2da0   Size: 15 bytes
// Mangled: ?GetEffectNode@RedEyeLayerCom@ImagingEngine@@UBGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::GetEffectNode(struct API::INode *
   *)const  */

long ImagingEngine::RedEyeLayerCom::GetEffectNode(INode **param_1)

{
  long lVar1;
  INode **in_stack_00000008;
  
  lVar1 = EffectLayerCom::GetEffectNode((EffectLayerCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::SetEffectNode
// Address: 100c2dc0   Size: 15 bytes
// Mangled: ?SetEffectNode@RedEyeLayerCom@ImagingEngine@@UAGJPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::SetEffectNode(struct API::INode *)
    */

long ImagingEngine::RedEyeLayerCom::SetEffectNode(INode *param_1)

{
  long lVar1;
  INode *in_stack_00000008;
  
  lVar1 = EffectLayerCom::SetEffectNode((EffectLayerCom *)(param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetInputNode
// Address: 100c2de0   Size: 15 bytes
// Mangled: ?GetInputNode@RedEyeLayerCom@ImagingEngine@@UBGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::GetInputNode(struct API::INode *
   *)const  */

long ImagingEngine::RedEyeLayerCom::GetInputNode(INode **param_1)

{
  long lVar1;
  INode **in_stack_00000008;
  
  lVar1 = LayerToCom::GetInputNode((LayerToCom *)(param_1 + 2),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::SetInputNode
// Address: 100c2e00   Size: 15 bytes
// Mangled: ?SetInputNode@RedEyeLayerCom@ImagingEngine@@UAGJPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::SetInputNode(struct API::INode *)
    */

long ImagingEngine::RedEyeLayerCom::SetInputNode(INode *param_1)

{
  long lVar1;
  INode *in_stack_00000008;
  
  lVar1 = LayerToCom::SetInputNode((LayerToCom *)(param_1 + 8),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetOutputNode
// Address: 100c2e20   Size: 15 bytes
// Mangled: ?GetOutputNode@RedEyeLayerCom@ImagingEngine@@UBGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::GetOutputNode(struct API::INode *
   *)const  */

long ImagingEngine::RedEyeLayerCom::GetOutputNode(INode **param_1)

{
  long lVar1;
  INode **in_stack_00000008;
  
  lVar1 = LayerToCom::GetOutputNode((LayerToCom *)(param_1 + 2),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetBlendNode
// Address: 100c2e40   Size: 15 bytes
// Mangled: ?GetBlendNode@RedEyeLayerCom@ImagingEngine@@UBGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::GetBlendNode(struct API::INode *
   *)const  */

long ImagingEngine::RedEyeLayerCom::GetBlendNode(INode **param_1)

{
  long lVar1;
  INode **in_stack_00000008;
  
  lVar1 = LayerToCom::GetBlendNode((LayerToCom *)(param_1 + 2),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::SetBlendNode
// Address: 100c2e60   Size: 15 bytes
// Mangled: ?SetBlendNode@RedEyeLayerCom@ImagingEngine@@UAGJPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::SetBlendNode(struct API::INode *)
    */

long ImagingEngine::RedEyeLayerCom::SetBlendNode(INode *param_1)

{
  long lVar1;
  INode *in_stack_00000008;
  
  lVar1 = LayerToCom::SetBlendNode((LayerToCom *)(param_1 + 8),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::CreateDefaultBlendNode
// Address: 100c2e80   Size: 20 bytes
// Mangled: ?CreateDefaultBlendNode@RedEyeLayerCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::CreateDefaultBlendNode(void) */

long ImagingEngine::RedEyeLayerCom::CreateDefaultBlendNode(void)

{
  long lVar1;
  int in_stack_00000004;
  
  lVar1 = LayerToCom::CreateDefaultBlendNode((LayerToCom *)(in_stack_00000004 + 8));
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetMaskNode
// Address: 100c2ea0   Size: 15 bytes
// Mangled: ?GetMaskNode@RedEyeLayerCom@ImagingEngine@@UBGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::GetMaskNode(struct API::INode *
   *)const  */

long ImagingEngine::RedEyeLayerCom::GetMaskNode(INode **param_1)

{
  long lVar1;
  INode **in_stack_00000008;
  
  lVar1 = LayerToCom::GetMaskNode((LayerToCom *)(param_1 + 2),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::SetMaskNode
// Address: 100c2ec0   Size: 15 bytes
// Mangled: ?SetMaskNode@RedEyeLayerCom@ImagingEngine@@UAGJPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::SetMaskNode(struct API::INode *) */

long ImagingEngine::RedEyeLayerCom::SetMaskNode(INode *param_1)

{
  long lVar1;
  INode *in_stack_00000008;
  
  lVar1 = LayerToCom::SetMaskNode((LayerToCom *)(param_1 + 8),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetMaskTransformEffect
// Address: 100c2ee0   Size: 15 bytes
// Mangled: ?GetMaskTransformEffect@RedEyeLayerCom@ImagingEngine@@UBGJPAPAUITransformEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::GetMaskTransformEffect(struct
   API::ITransformEffect * *)const  */

long ImagingEngine::RedEyeLayerCom::GetMaskTransformEffect(ITransformEffect **param_1)

{
  long lVar1;
  ITransformEffect **in_stack_00000008;
  
  lVar1 = LayerToCom::GetMaskTransformEffect((LayerToCom *)(param_1 + 2),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetTransformEffect
// Address: 100c2f00   Size: 15 bytes
// Mangled: ?GetTransformEffect@RedEyeLayerCom@ImagingEngine@@UBGJPAPAUITransformEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::GetTransformEffect(struct
   API::ITransformEffect * *)const  */

long ImagingEngine::RedEyeLayerCom::GetTransformEffect(ITransformEffect **param_1)

{
  long lVar1;
  ITransformEffect **in_stack_00000008;
  
  lVar1 = LayerToCom::GetTransformEffect((LayerToCom *)(param_1 + 2),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetVisible
// Address: 100c2f20   Size: 15 bytes
// Mangled: ?GetVisible@RedEyeLayerCom@ImagingEngine@@UBGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::GetVisible(int *)const  */

long ImagingEngine::RedEyeLayerCom::GetVisible(int *param_1)

{
  long lVar1;
  int *in_stack_00000008;
  
  lVar1 = LayerToCom::GetVisible((LayerToCom *)(param_1 + 2),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::SetVisible
// Address: 100c2f40   Size: 15 bytes
// Mangled: ?SetVisible@RedEyeLayerCom@ImagingEngine@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::SetVisible(int) */

long ImagingEngine::RedEyeLayerCom::SetVisible(int param_1)

{
  long lVar1;
  int in_stack_00000008;
  
  lVar1 = LayerToCom::SetVisible((LayerToCom *)(param_1 + 8),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::Advise
// Address: 100c2f60   Size: 15 bytes
// Mangled: ?Advise@RedEyeLayerCom@ImagingEngine@@UAGJPAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::Advise(struct
   API::ILayerEventReceiver *) */

long ImagingEngine::RedEyeLayerCom::Advise(ILayerEventReceiver *param_1)

{
  long lVar1;
  ILayerEventReceiver *in_stack_00000008;
  
  lVar1 = LayerToCom::Advise((LayerToCom *)(param_1 + 8),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::Unadvise
// Address: 100c2f80   Size: 15 bytes
// Mangled: ?Unadvise@RedEyeLayerCom@ImagingEngine@@UAGJPAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::Unadvise(struct
   API::ILayerEventReceiver *) */

long ImagingEngine::RedEyeLayerCom::Unadvise(ILayerEventReceiver *param_1)

{
  long lVar1;
  ILayerEventReceiver *in_stack_00000008;
  
  lVar1 = LayerToCom::Unadvise((LayerToCom *)(param_1 + 8),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::`vector_deleting_destructor'
// Address: 100c2fa0   Size: 97 bytes
// Mangled: ??_ERedEyeLayerCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::RedEyeLayerCom::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::RedEyeLayerCom::_vector_deleting_destructor_(RedEyeLayerCom *this,uint param_1)

{
  this->vftable = (RedEyeLayerCom_vtbl *)&_vftable_;
  *(undefined ***)&this->field_0x4 = &_vftable__for__API__IEffectLayer__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__ImagingEngine__LayerToCom__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x20);
  *(undefined ***)&this->field_0x4 = &EffectLayerCom::_vftable__for__API__IEffectLayer__;
  *(undefined ***)&this->field_0x8 = &EffectLayerCom::_vftable__for__ImagingEngine__LayerToCom__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x18);
  *(undefined ***)&this->field_0x8 = &LayerToCom::_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x24);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::SetEyesData
// Address: 100c35d0   Size: 223 bytes
// Mangled: ?SetEyesData@RedEyeLayerCom@ImagingEngine@@UAGJPBUEyeData@IRedEyeLayer@API@@PAUIImageBuffer@5@I@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::SetEyesData(struct
   API::IRedEyeLayer::EyeData const *,struct API::IImageBuffer *,unsigned int) */

long ImagingEngine::RedEyeLayerCom::SetEyesData
               (RedEyeLayerCom *this,EyeData *param_2,IImageBuffer *param_3,uint param_4)

{
  CNodeVariable *pCVar1;
  IImageBuffer *pIVar2;
  int iVar3;
  ImageBuffer **unaff_EDI;
  undefined1 auStackY_c8 [128];
  ImageBuffer *pIVar4;
  FPUStateSaver local_1c [4];
  ImageBuffer *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2645;
  local_10 = ExceptionList;
  pIVar2 = (IImageBuffer *)(___security_cookie ^ (uint)(local_1c + 0x18));
  local_14 = auStackY_c8 + 0x8c;
  if (param_2 == (EyeData *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (ImageBuffer *)0x0;
  local_8 = 2;
  ToNative<API::IImageBuffer,ImagingEngine::ImageBuffer>(pIVar2,unaff_EDI);
  pCVar1 = *(CNodeVariable **)(**(int **)((int)&this->field_0x18 + 4) + 0x28);
  D3DXShader::CNodeVariable::Print(pCVar1);
  iVar3 = (*(code *)pCVar1)();
  pIVar4 = local_18;
  RedEyeMaskEffect::SetEyesData(*(RedEyeMaskEffect **)(iVar3 + 0x20),param_2,local_18,param_4);
  if (pIVar4 != (ImageBuffer *)0x0) {
    pCVar1 = pIVar4->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar4);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::AppendEyesData
// Address: 100c3700   Size: 220 bytes
// Mangled: ?AppendEyesData@RedEyeLayerCom@ImagingEngine@@UAGJPBUEyeData@IRedEyeLayer@API@@PAUIImageBuffer@5@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::AppendEyesData(struct
   API::IRedEyeLayer::EyeData const *,struct API::IImageBuffer *) */

long ImagingEngine::RedEyeLayerCom::AppendEyesData
               (RedEyeLayerCom *this,EyeData *param_2,IImageBuffer *param_3)

{
  CNodeVariable *pCVar1;
  IImageBuffer *pIVar2;
  int iVar3;
  ImageBuffer **unaff_EDI;
  undefined1 auStackY_c4 [128];
  ImageBuffer *pIVar4;
  FPUStateSaver local_1c [4];
  ImageBuffer *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2685;
  local_10 = ExceptionList;
  pIVar2 = (IImageBuffer *)(___security_cookie ^ (uint)(local_1c + 0x18));
  local_14 = auStackY_c4 + 0x88;
  if (param_2 == (EyeData *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (ImageBuffer *)0x0;
  local_8 = 2;
  ToNative<API::IImageBuffer,ImagingEngine::ImageBuffer>(pIVar2,unaff_EDI);
  pCVar1 = *(CNodeVariable **)(**(int **)((int)&this->field_0x18 + 4) + 0x28);
  D3DXShader::CNodeVariable::Print(pCVar1);
  iVar3 = (*(code *)pCVar1)();
  pIVar4 = local_18;
  RedEyeMaskEffect::AppendEyesData(*(RedEyeMaskEffect **)(iVar3 + 0x20),param_2,local_18);
  if (pIVar4 != (ImageBuffer *)0x0) {
    pCVar1 = pIVar4->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar4);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::RemoveLastEyesData
// Address: 100c3830   Size: 164 bytes
// Mangled: ?RemoveLastEyesData@RedEyeLayerCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::RemoveLastEyesData(void) */

long ImagingEngine::RedEyeLayerCom::RemoveLastEyesData(RedEyeLayerCom *this)

{
  CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
  *this_00;
  CNodeVariable *this_01;
  Effect *this_02;
  int iVar1;
  uint uStack_3c;
  FPUStateSaver local_1c [8];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c26bd;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_01 = *(CNodeVariable **)(**(int **)((int)&this->field_0x18 + 4) + 0x28);
  D3DXShader::CNodeVariable::Print(this_01);
  iVar1 = (*(code *)this_01)();
  this_02 = *(Effect **)(iVar1 + 0x20);
  if (this_02[1].vftable != (Effect_vtbl *)0x0) {
    this_00 = (CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
               *)((int)&this_02->field_0x8 + 4);
    ATL::
    CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
    ::SetCount(this_00,(uint)((int)&this_02[1].vftable[-1]._scalar_deleting_destructor_ + 3),
               (int)this_00);
    Effect::EffectChanged(this_02);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetEyesCount
// Address: 100c3920   Size: 105 bytes
// Mangled: ?GetEyesCount@RedEyeLayerCom@ImagingEngine@@UBGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::GetEyesCount(unsigned int *)const
    */

long ImagingEngine::RedEyeLayerCom::GetEyesCount(RedEyeLayerCom *this,uint *param_2)

{
  CNodeVariable *this_00;
  int iVar1;
  FPUStateSaver local_8 [4];
  
  if (param_2 == (uint *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  this_00 = *(CNodeVariable **)(**(int **)((int)&this->field_0x18 + 4) + 0x28);
  D3DXShader::CNodeVariable::Print(this_00);
  iVar1 = (*(code *)this_00)();
  *param_2 = *(uint *)(*(int *)(iVar1 + 0x20) + 0x10);
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetEyesData
// Address: 100c3990   Size: 319 bytes
// Mangled: ?GetEyesData@RedEyeLayerCom@ImagingEngine@@UBGJPAUEyeData@IRedEyeLayer@API@@PAPAUIImageBuffer@5@I@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::GetEyesData(struct
   API::IRedEyeLayer::EyeData *,struct API::IImageBuffer * *,unsigned int)const  */

long ImagingEngine::RedEyeLayerCom::GetEyesData
               (RedEyeLayerCom *this,EyeData *param_2,IImageBuffer **param_3,uint param_4)

{
  CNodeVariable *pCVar1;
  int iVar2;
  ImageBuffer *pIVar3;
  undefined *puVar4;
  IImageBuffer **ppIVar5;
  IImageBuffer *pIVar6;
  ImageBuffer *pIVar7;
  uint uStack_40;
  FPUStateSaver local_20 [4];
  ImageBuffer *local_1c;
  IImageBuffer *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c26f5;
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
  pCVar1 = *(CNodeVariable **)(**(int **)((int)&this->field_0x18 + 4) + 0x28);
  D3DXShader::CNodeVariable::Print(pCVar1);
  iVar2 = (*(code *)pCVar1)();
  RedEyeMaskEffect::GetEyesData(*(RedEyeMaskEffect **)(iVar2 + 0x20),param_2,&local_1c,param_4);
  pIVar7 = local_1c;
  local_18 = (IImageBuffer *)0x0;
  if (local_1c != (ImageBuffer *)0x0) {
    pCVar1 = local_1c->vftable->__o__purecall;
    ppIVar5 = &local_18;
    puVar4 = &__GUID_2a46fd13_636c_44c6_af27_347fdc4a1208;
    pIVar3 = local_1c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar3,puVar4,ppIVar5);
  }
  local_8._0_1_ = 3;
  *param_3 = local_18;
  if (local_18 != (IImageBuffer *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 4);
    pIVar6 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  local_8 = CONCAT31(local_8._1_3_,4);
  if (local_18 != (IImageBuffer *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 8);
    pIVar6 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  if (pIVar7 != (ImageBuffer *)0x0) {
    pCVar1 = pIVar7->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar7);
  }
  FPUStateSaver::~FPUStateSaver(local_20);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::FindClosestEye
// Address: 100c3b20   Size: 198 bytes
// Mangled: ?FindClosestEye@RedEyeLayerCom@ImagingEngine@@UBGJPBUPointF@API@@PAIPAM@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::FindClosestEye(struct API::PointF
   const *,unsigned int *,float *)const  */

long ImagingEngine::RedEyeLayerCom::FindClosestEye
               (RedEyeLayerCom *this,PointF *param_2,uint *param_3,float *param_4)

{
  CNodeVariable *this_00;
  int iVar1;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c272d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if ((param_2 == (PointF *)0x0) || (param_3 == (uint *)0x0)) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(CNodeVariable **)(**(int **)((int)&this->field_0x18 + 4) + 0x28);
  D3DXShader::CNodeVariable::Print(this_00);
  iVar1 = (*(code *)this_00)();
  RedEyeMaskEffect::FindClosestEye(*(RedEyeMaskEffect **)(iVar1 + 0x20),param_2,param_3,param_4);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetUIInfoNodeInstanceId
// Address: 100c3c30   Size: 216 bytes
// Mangled: ?GetUIInfoNodeInstanceId@RedEyeLayerCom@ImagingEngine@@UBGJPAPBX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::GetUIInfoNodeInstanceId(void const
   * *)const  */

long ImagingEngine::RedEyeLayerCom::GetUIInfoNodeInstanceId(RedEyeLayerCom *this,void **param_2)

{
  int *piVar1;
  CNodeVariable *pCVar2;
  Node *this_00;
  void *pvVar3;
  uint uStack_3c;
  FPUStateSaver local_1c [8];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c275d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (void **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  piVar1 = *(int **)((int)&this->field_0x18 + 4);
  pCVar2 = *(CNodeVariable **)(*piVar1 + 0x28);
  D3DXShader::CNodeVariable::Print(pCVar2);
  this_00 = (Node *)(*(code *)pCVar2)();
  if (*(char *)((int)&this_00->field_0xe8 + 4) != '\x01') {
    *(undefined1 *)((int)&this_00->field_0xe8 + 4) = 1;
    *(Node **)&this_00->field_0xf0 = this_00;
    Node::BroadcastNodeChanged(this_00);
  }
  pCVar2 = *(CNodeVariable **)(*piVar1 + 0x28);
  D3DXShader::CNodeVariable::Print(pCVar2);
  pvVar3 = (void *)(*(code *)pCVar2)();
  *param_2 = pvVar3;
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::PrepareAnalysis
// Address: 100c3d50   Size: 377 bytes
// Mangled: ?PrepareAnalysis@RedEyeLayerCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::PrepareAnalysis(void) */

long ImagingEngine::RedEyeLayerCom::PrepareAnalysis(void)

{
  CNodeVariable *pCVar1;
  Node *pNVar2;
  int *piVar3;
  long lVar4;
  Transform *this;
  Node **unaff_EDI;
  int *piVar5;
  int in_stack_00000004;
  undefined1 auStackY_10c [128];
  Node *this_00;
  FPUStateSaver local_64 [4];
  int *local_60;
  Node *local_5c;
  Matrix local_58;
  Node *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c279d;
  local_10 = ExceptionList;
  pNVar2 = (Node *)(___security_cookie ^ (uint)(local_64 + 0x60));
  local_14 = auStackY_10c + 0x88;
  ExceptionList = &local_10;
  local_18 = pNVar2;
  FPUStateSaver::SaveState(local_64);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  piVar5 = *(int **)(in_stack_00000004 + 0x1c);
  local_5c = (Node *)piVar5[0x16];
  local_60 = piVar5;
  if (local_5c == (Node *)0x0) {
    if (piVar5[0x17] == 0) {
      TransformEffect::Create((TransformEffect **)pNVar2);
    }
    local_5c = (Node *)0x0;
    local_8._0_1_ = 2;
    Node::Create((IEffectNative *)pNVar2,unaff_EDI);
    this_00 = local_5c;
    BufferView::Create(pNVar2,(BufferView **)unaff_EDI);
    pCVar1 = *(CNodeVariable **)(*piVar5 + 0x10);
    D3DXShader::CNodeVariable::Print(pCVar1);
    pNVar2 = (Node *)(*(code *)pCVar1)();
    Node::SetInput(this_00,0,pNVar2);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (this_00 != (Node *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)this_00->pad_0x0 + 8);
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(this_00);
    }
    piVar5 = local_60;
  }
  else {
    pCVar1 = *(CNodeVariable **)(*(int *)local_5c->pad_0x0 + 0x18);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)();
  }
  pCVar1 = *(CNodeVariable **)(*piVar5 + 0x30);
  D3DXShader::CNodeVariable::Print(pCVar1);
  piVar3 = (int *)(*(code *)pCVar1)();
  local_5c = (Node *)piVar3;
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 4);
    piVar5 = piVar3;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar5);
    piVar5 = local_60;
  }
  local_8 = CONCAT31(local_8._1_3_,3);
  Matrix::SetIdentity(&local_58);
  if (piVar3 != (int *)0x0) {
    local_58.pad_0x0._0_4_ = piVar3[3];
    local_58.pad_0x0._4_4_ = piVar3[4];
    local_58.field_0x8._0_4_ = piVar3[5];
    local_58.field_0x8._4_4_ = piVar3[6];
    local_58.field_0x10._0_4_ = piVar3[7];
    local_58.field_0x10._4_4_ = piVar3[8];
    local_58.field_0x18._0_4_ = piVar3[9];
    local_58.field_0x18._4_4_ = piVar3[10];
    local_58.field_0x20._0_4_ = piVar3[0xb];
    local_58.field_0x20._4_4_ = piVar3[0xc];
    local_58.field_0x28._0_4_ = piVar3[0xd];
    local_58.field_0x28._4_4_ = piVar3[0xe];
    local_58.field_0x30._0_4_ = piVar3[0xf];
    local_58.field_0x30._4_4_ = piVar3[0x10];
    local_58.field_0x38._0_4_ = piVar3[0x11];
    local_58.field_0x38._4_4_ = piVar3[0x12];
    Transform::Invert(this);
  }
  TransformEffect::SetTransform((TransformEffect *)piVar5[0x17],(Transform *)&local_58);
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
  }
  FPUStateSaver::~FPUStateSaver(local_64);
  lVar4 = FUN_100c3ef5();
  return lVar4;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::Analyze
// Address: 100c3f20   Size: 290 bytes
// Mangled: ?Analyze@RedEyeLayerCom@ImagingEngine@@UAGJPBURectF@API@@PAUEyeData@IRedEyeLayer@4@PAPAUIImageBuffer@4@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::Analyze(struct API::RectF const
   *,struct API::IRedEyeLayer::EyeData *,struct API::IImageBuffer * *) */

long ImagingEngine::RedEyeLayerCom::Analyze
               (RedEyeLayerCom *this,RectF *param_2,EyeData *param_3,IImageBuffer **param_4)

{
  CNodeVariable *pCVar1;
  ImageBuffer *pIVar2;
  undefined *puVar3;
  int **ppiVar4;
  int *piVar5;
  ImageBuffer *pIVar6;
  uint uStack_40;
  FPUStateSaver local_20 [4];
  ImageBuffer *local_1c;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c27e5;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_20 + 0x1c);
  local_14 = (undefined1 *)&uStack_40;
  if (((param_2 == (RectF *)0x0) || (param_3 == (EyeData *)0x0)) ||
     (param_4 == (IImageBuffer **)0x0)) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_20);
  _control87(0x8001f,0x8031f);
  local_1c = (ImageBuffer *)0x0;
  local_8 = 2;
  RedEyeLayer::Analyze(*(RedEyeLayer **)((int)&this->field_0x18 + 4),param_2,param_3,&local_1c);
  pIVar6 = local_1c;
  local_18 = (int *)0x0;
  if (local_1c != (ImageBuffer *)0x0) {
    pCVar1 = local_1c->vftable->__o__purecall;
    ppiVar4 = &local_18;
    puVar3 = &__GUID_2a46fd13_636c_44c6_af27_347fdc4a1208;
    pIVar2 = local_1c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar2,puVar3,ppiVar4);
  }
  ATL::CComPtrBase<API::IEffect>::CopyTo((CComPtrBase<API::IEffect> *)&local_18,(IEffect **)param_4)
  ;
  local_8 = CONCAT31(local_8._1_3_,3);
  if (local_18 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_18 + 8);
    piVar5 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar5);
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
// ImagingEngine::RedEyeLayerCom::SetBlendNode`adjustor{8}'
// Address: 100c4500   Size: 10 bytes
// Mangled: ?SetBlendNode@RedEyeLayerCom@ImagingEngine@@W7AGJPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::SetBlendNode`adjustor{8}'
   (struct API::INode *) */

long ImagingEngine::RedEyeLayerCom::SetBlendNode_adjustor_8__(INode *param_1)

{
  long lVar1;
  
  lVar1 = SetBlendNode(param_1 + -8);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetBlendNode`adjustor{8}'
// Address: 100c4510   Size: 10 bytes
// Mangled: ?GetBlendNode@RedEyeLayerCom@ImagingEngine@@W7BGJPAPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::GetBlendNode`adjustor{8}'
   (struct API::INode * *)const  */

long ImagingEngine::RedEyeLayerCom::GetBlendNode_adjustor_8__(INode **param_1)

{
  long lVar1;
  
  lVar1 = GetBlendNode(param_1 + -2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetInputNode`adjustor{4}'
// Address: 100c4520   Size: 10 bytes
// Mangled: ?GetInputNode@RedEyeLayerCom@ImagingEngine@@W3BGJPAPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::GetInputNode`adjustor{4}'
   (struct API::INode * *)const  */

long ImagingEngine::RedEyeLayerCom::GetInputNode_adjustor_4__(INode **param_1)

{
  long lVar1;
  
  lVar1 = GetInputNode(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetMaskTransformEffect`adjustor{4}'
// Address: 100c4530   Size: 10 bytes
// Mangled: ?GetMaskTransformEffect@RedEyeLayerCom@ImagingEngine@@W3BGJPAPAUITransformEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::RedEyeLayerCom::GetMaskTransformEffect`adjustor{4}' (struct API::ITransformEffect
   * *)const  */

long ImagingEngine::RedEyeLayerCom::GetMaskTransformEffect_adjustor_4__(ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = GetMaskTransformEffect(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::`vector_deleting_destructor'`adjustor{8}'
// Address: 100c4550   Size: 8 bytes
// Mangled: ??_ERedEyeLayerCom@ImagingEngine@@O7AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::RedEyeLayerCom::`vector deleting
   destructor'`adjustor{8}' (unsigned int) */

void * __thiscall
ImagingEngine::RedEyeLayerCom::_vector_deleting_destructor__adjustor_8__
          (RedEyeLayerCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((RedEyeLayerCom *)&this[-1].field_0x20,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetInputNode`adjustor{8}'
// Address: 100c4570   Size: 10 bytes
// Mangled: ?GetInputNode@RedEyeLayerCom@ImagingEngine@@W7BGJPAPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::GetInputNode`adjustor{8}'
   (struct API::INode * *)const  */

long ImagingEngine::RedEyeLayerCom::GetInputNode_adjustor_8__(INode **param_1)

{
  long lVar1;
  
  lVar1 = GetInputNode(param_1 + -2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetMaskNode`adjustor{4}'
// Address: 100c4580   Size: 10 bytes
// Mangled: ?GetMaskNode@RedEyeLayerCom@ImagingEngine@@W3BGJPAPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::GetMaskNode`adjustor{4}'
   (struct API::INode * *)const  */

long ImagingEngine::RedEyeLayerCom::GetMaskNode_adjustor_4__(INode **param_1)

{
  long lVar1;
  
  lVar1 = GetMaskNode(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::Unadvise`adjustor{4}'
// Address: 100c4590   Size: 10 bytes
// Mangled: ?Unadvise@RedEyeLayerCom@ImagingEngine@@W3AGJPAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::Unadvise`adjustor{4}'
   (struct API::ILayerEventReceiver *) */

long ImagingEngine::RedEyeLayerCom::Unadvise_adjustor_4__(ILayerEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = Unadvise(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetMaskTransformEffect`adjustor{8}'
// Address: 100c45a0   Size: 10 bytes
// Mangled: ?GetMaskTransformEffect@RedEyeLayerCom@ImagingEngine@@W7BGJPAPAUITransformEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::RedEyeLayerCom::GetMaskTransformEffect`adjustor{8}' (struct API::ITransformEffect
   * *)const  */

long ImagingEngine::RedEyeLayerCom::GetMaskTransformEffect_adjustor_8__(ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = GetMaskTransformEffect(param_1 + -2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::SetEffectNode`adjustor{4}'
// Address: 100c45b0   Size: 10 bytes
// Mangled: ?SetEffectNode@RedEyeLayerCom@ImagingEngine@@W3AGJPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::SetEffectNode`adjustor{4}'
   (struct API::INode *) */

long ImagingEngine::RedEyeLayerCom::SetEffectNode_adjustor_4__(INode *param_1)

{
  long lVar1;
  
  lVar1 = SetEffectNode(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::SetMaskNode`adjustor{4}'
// Address: 100c45c0   Size: 10 bytes
// Mangled: ?SetMaskNode@RedEyeLayerCom@ImagingEngine@@W3AGJPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::SetMaskNode`adjustor{4}'
   (struct API::INode *) */

long ImagingEngine::RedEyeLayerCom::SetMaskNode_adjustor_4__(INode *param_1)

{
  long lVar1;
  
  lVar1 = SetMaskNode(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetMaskNode`adjustor{8}'
// Address: 100c45d0   Size: 10 bytes
// Mangled: ?GetMaskNode@RedEyeLayerCom@ImagingEngine@@W7BGJPAPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::GetMaskNode`adjustor{8}'
   (struct API::INode * *)const  */

long ImagingEngine::RedEyeLayerCom::GetMaskNode_adjustor_8__(INode **param_1)

{
  long lVar1;
  
  lVar1 = GetMaskNode(param_1 + -2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::Unadvise`adjustor{8}'
// Address: 100c45e0   Size: 10 bytes
// Mangled: ?Unadvise@RedEyeLayerCom@ImagingEngine@@W7AGJPAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::Unadvise`adjustor{8}'
   (struct API::ILayerEventReceiver *) */

long ImagingEngine::RedEyeLayerCom::Unadvise_adjustor_8__(ILayerEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = Unadvise(param_1 + -8);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::SetMaskNode`adjustor{8}'
// Address: 100c45f0   Size: 10 bytes
// Mangled: ?SetMaskNode@RedEyeLayerCom@ImagingEngine@@W7AGJPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::SetMaskNode`adjustor{8}'
   (struct API::INode *) */

long ImagingEngine::RedEyeLayerCom::SetMaskNode_adjustor_8__(INode *param_1)

{
  long lVar1;
  
  lVar1 = SetMaskNode(param_1 + -8);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::SetVisible`adjustor{4}'
// Address: 100c4600   Size: 10 bytes
// Mangled: ?SetVisible@RedEyeLayerCom@ImagingEngine@@W3AGJH@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::SetVisible`adjustor{4}'
   (int) */

long ImagingEngine::RedEyeLayerCom::SetVisible_adjustor_4__(int param_1)

{
  long lVar1;
  
  lVar1 = SetVisible(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::SetInputNode`adjustor{4}'
// Address: 100c4610   Size: 10 bytes
// Mangled: ?SetInputNode@RedEyeLayerCom@ImagingEngine@@W3AGJPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::SetInputNode`adjustor{4}'
   (struct API::INode *) */

long ImagingEngine::RedEyeLayerCom::SetInputNode_adjustor_4__(INode *param_1)

{
  long lVar1;
  
  lVar1 = SetInputNode(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetVisible`adjustor{4}'
// Address: 100c4620   Size: 10 bytes
// Mangled: ?GetVisible@RedEyeLayerCom@ImagingEngine@@W3BGJPAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::GetVisible`adjustor{4}'
   (int *)const  */

long ImagingEngine::RedEyeLayerCom::GetVisible_adjustor_4__(int *param_1)

{
  long lVar1;
  
  lVar1 = GetVisible(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::SetVisible`adjustor{8}'
// Address: 100c4630   Size: 10 bytes
// Mangled: ?SetVisible@RedEyeLayerCom@ImagingEngine@@W7AGJH@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::SetVisible`adjustor{8}'
   (int) */

long ImagingEngine::RedEyeLayerCom::SetVisible_adjustor_8__(int param_1)

{
  long lVar1;
  
  lVar1 = SetVisible(param_1 + -8);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::SetInputNode`adjustor{8}'
// Address: 100c4640   Size: 10 bytes
// Mangled: ?SetInputNode@RedEyeLayerCom@ImagingEngine@@W7AGJPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::SetInputNode`adjustor{8}'
   (struct API::INode *) */

long ImagingEngine::RedEyeLayerCom::SetInputNode_adjustor_8__(INode *param_1)

{
  long lVar1;
  
  lVar1 = SetInputNode(param_1 + -8);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::CreateDefaultBlendNode`adjustor{4}'
// Address: 100c4650   Size: 10 bytes
// Mangled: ?CreateDefaultBlendNode@RedEyeLayerCom@ImagingEngine@@W3AGJXZ
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::RedEyeLayerCom::CreateDefaultBlendNode`adjustor{4}' (void) */

long ImagingEngine::RedEyeLayerCom::CreateDefaultBlendNode_adjustor_4__(void)

{
  long lVar1;
  
  lVar1 = CreateDefaultBlendNode();
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetVisible`adjustor{8}'
// Address: 100c4670   Size: 10 bytes
// Mangled: ?GetVisible@RedEyeLayerCom@ImagingEngine@@W7BGJPAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::GetVisible`adjustor{8}'
   (int *)const  */

long ImagingEngine::RedEyeLayerCom::GetVisible_adjustor_8__(int *param_1)

{
  long lVar1;
  
  lVar1 = GetVisible(param_1 + -2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::CreateDefaultBlendNode`adjustor{8}'
// Address: 100c4690   Size: 10 bytes
// Mangled: ?CreateDefaultBlendNode@RedEyeLayerCom@ImagingEngine@@W7AGJXZ
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::RedEyeLayerCom::CreateDefaultBlendNode`adjustor{8}' (void) */

long ImagingEngine::RedEyeLayerCom::CreateDefaultBlendNode_adjustor_8__(void)

{
  long lVar1;
  
  lVar1 = CreateDefaultBlendNode();
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::Advise`adjustor{4}'
// Address: 100c46a0   Size: 10 bytes
// Mangled: ?Advise@RedEyeLayerCom@ImagingEngine@@W3AGJPAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::Advise`adjustor{4}' (struct
   API::ILayerEventReceiver *) */

long ImagingEngine::RedEyeLayerCom::Advise_adjustor_4__(ILayerEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = Advise(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetTransformEffect`adjustor{4}'
// Address: 100c46d0   Size: 10 bytes
// Mangled: ?GetTransformEffect@RedEyeLayerCom@ImagingEngine@@W3BGJPAPAUITransformEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::RedEyeLayerCom::GetTransformEffect`adjustor{4}' (struct API::ITransformEffect *
   *)const  */

long ImagingEngine::RedEyeLayerCom::GetTransformEffect_adjustor_4__(ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = GetTransformEffect(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::Advise`adjustor{8}'
// Address: 100c46e0   Size: 10 bytes
// Mangled: ?Advise@RedEyeLayerCom@ImagingEngine@@W7AGJPAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::Advise`adjustor{8}' (struct
   API::ILayerEventReceiver *) */

long ImagingEngine::RedEyeLayerCom::Advise_adjustor_8__(ILayerEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = Advise(param_1 + -8);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetEffectNode`adjustor{4}'
// Address: 100c46f0   Size: 10 bytes
// Mangled: ?GetEffectNode@RedEyeLayerCom@ImagingEngine@@W3BGJPAPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::GetEffectNode`adjustor{4}'
   (struct API::INode * *)const  */

long ImagingEngine::RedEyeLayerCom::GetEffectNode_adjustor_4__(INode **param_1)

{
  long lVar1;
  
  lVar1 = GetEffectNode(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetOutputNode`adjustor{4}'
// Address: 100c4700   Size: 10 bytes
// Mangled: ?GetOutputNode@RedEyeLayerCom@ImagingEngine@@W3BGJPAPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::GetOutputNode`adjustor{4}'
   (struct API::INode * *)const  */

long ImagingEngine::RedEyeLayerCom::GetOutputNode_adjustor_4__(INode **param_1)

{
  long lVar1;
  
  lVar1 = GetOutputNode(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetTransformEffect`adjustor{8}'
// Address: 100c4710   Size: 10 bytes
// Mangled: ?GetTransformEffect@RedEyeLayerCom@ImagingEngine@@W7BGJPAPAUITransformEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::RedEyeLayerCom::GetTransformEffect`adjustor{8}' (struct API::ITransformEffect *
   *)const  */

long ImagingEngine::RedEyeLayerCom::GetTransformEffect_adjustor_8__(ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = GetTransformEffect(param_1 + -2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::SetBlendNode`adjustor{4}'
// Address: 100c4720   Size: 10 bytes
// Mangled: ?SetBlendNode@RedEyeLayerCom@ImagingEngine@@W3AGJPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::SetBlendNode`adjustor{4}'
   (struct API::INode *) */

long ImagingEngine::RedEyeLayerCom::SetBlendNode_adjustor_4__(INode *param_1)

{
  long lVar1;
  
  lVar1 = SetBlendNode(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetBlendNode`adjustor{4}'
// Address: 100c4730   Size: 10 bytes
// Mangled: ?GetBlendNode@RedEyeLayerCom@ImagingEngine@@W3BGJPAPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::GetBlendNode`adjustor{4}'
   (struct API::INode * *)const  */

long ImagingEngine::RedEyeLayerCom::GetBlendNode_adjustor_4__(INode **param_1)

{
  long lVar1;
  
  lVar1 = GetBlendNode(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeLayerCom::GetOutputNode`adjustor{8}'
// Address: 100c4740   Size: 10 bytes
// Mangled: ?GetOutputNode@RedEyeLayerCom@ImagingEngine@@W7BGJPAPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::RedEyeLayerCom::GetOutputNode`adjustor{8}'
   (struct API::INode * *)const  */

long ImagingEngine::RedEyeLayerCom::GetOutputNode_adjustor_8__(INode **param_1)

{
  long lVar1;
  
  lVar1 = GetOutputNode(param_1 + -2);
  return lVar1;
}

