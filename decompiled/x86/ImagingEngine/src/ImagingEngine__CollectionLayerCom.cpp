// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::CollectionLayerCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::CollectionLayerCom::GetMaskNode
// Address: 100bbf30   Size: 15 bytes
// Mangled: ?GetMaskNode@CollectionLayerCom@ImagingEngine@@UBGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CollectionLayerCom::GetMaskNode(struct API::INode *
   *)const  */

long ImagingEngine::CollectionLayerCom::GetMaskNode(INode **param_1)

{
  long lVar1;
  INode **in_stack_00000008;
  
  lVar1 = LayerToCom::GetMaskNode((LayerToCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CollectionLayerCom::GetVisible
// Address: 100bbfb0   Size: 15 bytes
// Mangled: ?GetVisible@CollectionLayerCom@ImagingEngine@@UBGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CollectionLayerCom::GetVisible(int *)const  */

long ImagingEngine::CollectionLayerCom::GetVisible(int *param_1)

{
  long lVar1;
  int *in_stack_00000008;
  
  lVar1 = LayerToCom::GetVisible((LayerToCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CollectionLayerCom::SetVisible
// Address: 100bbfd0   Size: 15 bytes
// Mangled: ?SetVisible@CollectionLayerCom@ImagingEngine@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CollectionLayerCom::SetVisible(int) */

long ImagingEngine::CollectionLayerCom::SetVisible(int param_1)

{
  long lVar1;
  int in_stack_00000008;
  
  lVar1 = LayerToCom::SetVisible((LayerToCom *)(param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CollectionLayerCom::GetMaskNode`adjustor{4}'
// Address: 100bca20   Size: 10 bytes
// Mangled: ?GetMaskNode@CollectionLayerCom@ImagingEngine@@W3BGJPAPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::CollectionLayerCom::GetMaskNode`adjustor{4}' (struct API::INode * *)const  */

long ImagingEngine::CollectionLayerCom::GetMaskNode_adjustor_4__(INode **param_1)

{
  long lVar1;
  
  lVar1 = GetMaskNode(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CollectionLayerCom::`vector_deleting_destructor'
// Address: 100bcb50   Size: 68 bytes
// Mangled: ??_ECollectionLayerCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::CollectionLayerCom::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::CollectionLayerCom::_vector_deleting_destructor_
          (CollectionLayerCom *this,uint param_1)

{
  *(undefined ***)this = &_vftable__for__API__ICollectionLayer__;
  *(undefined ***)(this + 4) = &_vftable__for__ImagingEngine__LayerToCom__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)(this + 0x14));
  *(undefined ***)(this + 4) = &LayerToCom::_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)(this + 0xc));
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x18);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::CollectionLayerCom::GetCount
// Address: 100bd3a0   Size: 81 bytes
// Mangled: ?GetCount@CollectionLayerCom@ImagingEngine@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CollectionLayerCom::GetCount(unsigned int *) */

long ImagingEngine::CollectionLayerCom::GetCount(CollectionLayerCom *this,uint *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (uint *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(uint *)(*(int *)(this + 0x10) + 0x54);
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::CollectionLayerCom::GetLayer
// Address: 100bd400   Size: 269 bytes
// Mangled: ?GetLayer@CollectionLayerCom@ImagingEngine@@UAGJIPAPAUILayer@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CollectionLayerCom::GetLayer(unsigned int,struct
   API::ILayer * *) */

long ImagingEngine::CollectionLayerCom::GetLayer
               (CollectionLayerCom *this,uint param_2,ILayer **param_3)

{
  CNodeVariable *pCVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  ILayer **ppIVar4;
  ILayer *pIVar5;
  uint uStack_3c;
  Exception aEStack_2c [4];
  ILayer *pIStack_28;
  FPUStateSaver local_1c [4];
  ILayer *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c1f95;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_3 == (ILayer **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (ILayer *)0x0;
  local_8 = 2;
  if (*(uint *)(*(int *)(this + 0x10) + 0x54) <= param_2) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    local_18 = pIStack_28;
    Base::Exception::~Exception(aEStack_2c);
    return 0x100bd4b2;
  }
  puVar2 = *(undefined4 **)(*(int *)(*(int *)(this + 0x10) + 0x50) + param_2 * 4);
  local_8 = 3;
  if (puVar2 != (undefined4 *)0x0) {
    pCVar1 = *(CNodeVariable **)*puVar2;
    ppIVar4 = &local_18;
    puVar3 = &__GUID_0af15773_7266_46a8_8c4c_f6aa493b9059;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(puVar2,puVar3,ppIVar4);
  }
  local_8._0_1_ = 4;
  *param_3 = local_18;
  if (local_18 != (ILayer *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 4);
    pIVar5 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar5);
  }
  local_8 = CONCAT31(local_8._1_3_,5);
  if (local_18 != (ILayer *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 8);
    pIVar5 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar5);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::CollectionLayerCom::Find
// Address: 100bd560   Size: 220 bytes
// Mangled: ?Find@CollectionLayerCom@ImagingEngine@@UBGJPBUILayer@API@@PAI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CollectionLayerCom::Find(struct API::ILayer const
   *,unsigned int *)const  */

long ImagingEngine::CollectionLayerCom::Find(CollectionLayerCom *this,ILayer *param_2,uint *param_3)

{
  CNodeVariable *this_00;
  ILayer *pIVar1;
  uint uVar2;
  ILayerNative **unaff_EDI;
  undefined1 auStackY_c4 [128];
  ILayerNative *pIVar3;
  FPUStateSaver local_1c [4];
  ILayerNative *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c1fd5;
  local_10 = ExceptionList;
  pIVar1 = (ILayer *)(___security_cookie ^ (uint)(local_1c + 0x18));
  local_14 = auStackY_c4 + 0x88;
  if ((param_2 == (ILayer *)0x0) || (param_3 == (uint *)0x0)) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (ILayerNative *)0x0;
  local_8 = 3;
  ToNative<API::ILayer,ImagingEngine::ILayerNative>(pIVar1,unaff_EDI);
  uVar2 = CollectionLayer::Find(*(CollectionLayer **)(this + 0x10),local_18);
  *param_3 = uVar2;
  local_8 = CONCAT31(local_8._1_3_,4);
  if (local_18 != (ILayerNative *)0x0) {
    this_00 = *(CNodeVariable **)(*(int *)local_18 + 8);
    pIVar3 = local_18;
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(pIVar3);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::CollectionLayerCom::Insert
// Address: 100bd690   Size: 206 bytes
// Mangled: ?Insert@CollectionLayerCom@ImagingEngine@@UAGJIPAUILayer@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CollectionLayerCom::Insert(unsigned int,struct
   API::ILayer *) */

long ImagingEngine::CollectionLayerCom::Insert
               (CollectionLayerCom *this,uint param_2,ILayer *param_3)

{
  CNodeVariable *this_00;
  ILayer *pIVar1;
  ILayerNative **unaff_EDI;
  undefined1 auStackY_c4 [128];
  ILayerNative *pIVar2;
  FPUStateSaver local_1c [4];
  ILayerNative *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2015;
  local_10 = ExceptionList;
  pIVar1 = (ILayer *)(___security_cookie ^ (uint)(local_1c + 0x18));
  local_14 = auStackY_c4 + 0x88;
  if (param_3 == (ILayer *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (ILayerNative *)0x0;
  local_8 = 3;
  ToNative<API::ILayer,ImagingEngine::ILayerNative>(pIVar1,unaff_EDI);
  CollectionLayer::Insert(*(CollectionLayer **)(this + 0x10),param_2,local_18);
  local_8 = CONCAT31(local_8._1_3_,4);
  if (local_18 != (ILayerNative *)0x0) {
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
// ImagingEngine::CollectionLayerCom::Add
// Address: 100bd7b0   Size: 206 bytes
// Mangled: ?Add@CollectionLayerCom@ImagingEngine@@UAGJPAUILayer@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CollectionLayerCom::Add(struct API::ILayer *) */

long ImagingEngine::CollectionLayerCom::Add(CollectionLayerCom *this,ILayer *param_2)

{
  CNodeVariable *this_00;
  ILayer *pIVar1;
  ILayerNative **unaff_EDI;
  undefined1 auStackY_c4 [128];
  ILayerNative *pIVar2;
  FPUStateSaver local_1c [4];
  ILayerNative *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2055;
  local_10 = ExceptionList;
  pIVar1 = (ILayer *)(___security_cookie ^ (uint)(local_1c + 0x18));
  local_14 = auStackY_c4 + 0x88;
  if (param_2 == (ILayer *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (ILayerNative *)0x0;
  local_8 = 3;
  ToNative<API::ILayer,ImagingEngine::ILayerNative>(pIVar1,unaff_EDI);
  CollectionLayer::Insert
            (*(CollectionLayer **)(this + 0x10),
             *(uint *)((int)&(*(CollectionLayer **)(this + 0x10))->field_0x50 + 4),local_18);
  local_8 = CONCAT31(local_8._1_3_,4);
  if (local_18 != (ILayerNative *)0x0) {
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
// ImagingEngine::CollectionLayerCom::Remove
// Address: 100bd8d0   Size: 213 bytes
// Mangled: ?Remove@CollectionLayerCom@ImagingEngine@@UAGJPBUILayer@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CollectionLayerCom::Remove(struct API::ILayer const
   *) */

long ImagingEngine::CollectionLayerCom::Remove(CollectionLayerCom *this,ILayer *param_2)

{
  CollectionLayer *this_00;
  CNodeVariable *this_01;
  ILayer *pIVar1;
  uint uVar2;
  ILayerNative **unaff_EDI;
  undefined1 auStackY_c4 [128];
  ILayerNative *pIVar3;
  FPUStateSaver local_1c [4];
  ILayerNative *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2095;
  local_10 = ExceptionList;
  pIVar1 = (ILayer *)(___security_cookie ^ (uint)(local_1c + 0x18));
  local_14 = auStackY_c4 + 0x88;
  if (param_2 == (ILayer *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (ILayerNative *)0x0;
  local_8 = 3;
  ToNative<API::ILayer,ImagingEngine::ILayerNative>(pIVar1,unaff_EDI);
  this_00 = *(CollectionLayer **)(this + 0x10);
  uVar2 = CollectionLayer::Find(this_00,local_18);
  CollectionLayer::RemoveAt(this_00,uVar2);
  local_8 = CONCAT31(local_8._1_3_,4);
  if (local_18 != (ILayerNative *)0x0) {
    this_01 = *(CNodeVariable **)(*(int *)local_18 + 8);
    pIVar3 = local_18;
    D3DXShader::CNodeVariable::Print(this_01);
    (*(code *)this_01)(pIVar3);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::CollectionLayerCom::RemoveAt
// Address: 100bd9f0   Size: 127 bytes
// Mangled: ?RemoveAt@CollectionLayerCom@ImagingEngine@@UAGJI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CollectionLayerCom::RemoveAt(unsigned int) */

long ImagingEngine::CollectionLayerCom::RemoveAt(CollectionLayerCom *this,uint param_2)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c20cd;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  CollectionLayer::RemoveAt(*(CollectionLayer **)(this + 0x10),param_2);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::CollectionLayerCom::RemoveAll
// Address: 100bdac0   Size: 194 bytes
// Mangled: ?RemoveAll@CollectionLayerCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CollectionLayerCom::RemoveAll(void) */

long ImagingEngine::CollectionLayerCom::RemoveAll(CollectionLayerCom *this)

{
  int *piVar1;
  CNodeVariable *this_00;
  PtrRef<ImagingEngine::ILayerNative> *pPVar2;
  uint unaff_EDI;
  undefined1 auStackY_c4 [128];
  FPUStateSaver local_1c [8];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c20fd;
  local_10 = ExceptionList;
  pPVar2 = (PtrRef<ImagingEngine::ILayerNative> *)(___security_cookie ^ (uint)(local_1c + 0x18));
  local_14 = auStackY_c4 + 0x88;
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  piVar1 = *(int **)(this + 0x10);
  if (piVar1[0x15] != 0) {
    if (piVar1[0x14] != 0) {
      ATL::
      CAtlArray<Base::PtrRef<ImagingEngine::ILayerNative>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::ILayerNative>_>_>
      ::CallDestructors(pPVar2,unaff_EDI);
      o_free(piVar1[0x14]);
      piVar1[0x14] = 0;
    }
    local_8 = CONCAT31(local_8._1_3_,1);
    piVar1[0x15] = 0;
    piVar1[0x16] = 0;
    this_00 = *(CNodeVariable **)(*piVar1 + 0x4c);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)();
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::CollectionLayerCom::GetPassThroughMode
// Address: 100bdbd0   Size: 81 bytes
// Mangled: ?GetPassThroughMode@CollectionLayerCom@ImagingEngine@@UAGJPAW4PassThroughMode@ICollectionLayer@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CollectionLayerCom::GetPassThroughMode(enum
   API::ICollectionLayer::PassThroughMode *) */

long ImagingEngine::CollectionLayerCom::GetPassThroughMode
               (CollectionLayerCom *this,PassThroughMode *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (PassThroughMode *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(PassThroughMode *)(*(int *)(this + 0x10) + 0x60);
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::CollectionLayerCom::SetPassThroughMode
// Address: 100bdc30   Size: 181 bytes
// Mangled: ?SetPassThroughMode@CollectionLayerCom@ImagingEngine@@UAGJW4PassThroughMode@ICollectionLayer@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CollectionLayerCom::SetPassThroughMode(enum
   API::ICollectionLayer::PassThroughMode) */

long ImagingEngine::CollectionLayerCom::SetPassThroughMode
               (CollectionLayerCom *this,PassThroughMode param_2)

{
  int *piVar1;
  CNodeVariable *this_00;
  uint uStack_3c;
  FPUStateSaver local_1c [8];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c212d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_3c;
  if ((param_2 != 0) && (param_2 != 1)) {
    return -0x7ff8ffa9;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  piVar1 = *(int **)(this + 0x10);
  if (piVar1[0x18] != param_2) {
    piVar1[0x18] = param_2;
    this_00 = *(CNodeVariable **)(*piVar1 + 0x4c);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)();
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::CollectionLayerCom::`vector_deleting_destructor'`adjustor{4}'
// Address: 100be680   Size: 8 bytes
// Mangled: ??_ECollectionLayerCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::CollectionLayerCom::`vector deleting
   destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::CollectionLayerCom::_vector_deleting_destructor__adjustor_4__
          (CollectionLayerCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_(this + -4,param_1);
  return pvVar1;
}

