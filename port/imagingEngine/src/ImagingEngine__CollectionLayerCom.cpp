// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CollectionLayerCom
#include "../compat.h"

// ==========================================================================
// GetMaskNode
// Address: 100bbf30   Size: 15 bytes
// Mangled: ?GetMaskNode@CollectionLayerCom@ImagingEngine@@UBGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_CollectionLayerCom_GetMaskNode(struct INode *
   *)const  */

long ImagingEngine_CollectionLayerCom_GetMaskNode(INode **param_1)

{
  long lVar1;
  INode **in_stack_00000008;
  
  lVar1 = LayerToCom__GetMaskNode((LayerToCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// CollectionLayerCom__GetVisible
// Address: 100bbfb0   Size: 15 bytes
// Mangled: ?GetVisible@CollectionLayerCom@ImagingEngine@@UBGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_CollectionLayerCom_GetVisible(int *)const  */

long ImagingEngine_CollectionLayerCom_GetVisible(int *param_1)

{
  long lVar1;
  int *in_stack_00000008;
  
  lVar1 = LayerToCom__GetVisible((LayerToCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// CollectionLayerCom__SetVisible
// Address: 100bbfd0   Size: 15 bytes
// Mangled: ?SetVisible@CollectionLayerCom@ImagingEngine@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_CollectionLayerCom_SetVisible(int) */

long ImagingEngine_CollectionLayerCom_SetVisible(int param_1)

{
  long lVar1;
  int in_stack_00000008;
  
  lVar1 = LayerToCom__SetVisible((LayerToCom *)(param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CollectionLayerCom__GetMaskNodeGhidraQ_adjustor_4
// Address: 100bca20   Size: 10 bytes
// Mangled: ?GetMaskNode@CollectionLayerCom@ImagingEngine@@W3BGJPAPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_CollectionLayerCom_GetMaskNode_adjustor_4 (struct INode * *)const  */

long ImagingEngine__CollectionLayerCom__GetMaskNode_adjustor_4__(INode **param_1)

{
  long lVar1;
  
  lVar1 = GetMaskNode(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CollectionLayerCom__GhidraQ_vector_deleting_destructor
// Address: 100bcb50   Size: 68 bytes
// Mangled: ??_ECollectionLayerCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__CollectionLayerCom__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__CollectionLayerCom___vector_deleting_destructor_
          (CollectionLayerCom *self,uint param_1)

{
  *(undefined ***)self = &GhidraVftable_vftable_for_API__ICollectionLayer__;
  *(undefined ***)(self + 4) = &GhidraVftable_vftable_for_ImagingEngine__LayerToCom__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)(self + 0x14));
  *(undefined ***)(self + 4) = &LayerToCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)(self + 0xc));
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x18);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__CollectionLayerCom__GetCount
// Address: 100bd3a0   Size: 81 bytes
// Mangled: ?GetCount@CollectionLayerCom@ImagingEngine@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_CollectionLayerCom_GetCount(unsigned int *) */

long ImagingEngine_CollectionLayerCom_GetCount(CollectionLayerCom *self,uint *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (uint *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver_SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(uint *)(*(int *)(self + 0x10) + 0x54);
  FPUStateSaver__dtor_FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine__CollectionLayerCom__GetLayer
// Address: 100bd400   Size: 269 bytes
// Mangled: ?GetLayer@CollectionLayerCom@ImagingEngine@@UAGJIPAPAUILayer@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_CollectionLayerCom_GetLayer(unsigned int,struct
   ILayer * *) */

long ImagingEngine_CollectionLayerCom_GetLayer
               (CollectionLayerCom *self,uint param_2,ILayer **param_3)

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
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (ILayer *)0x0;
  local_8 = 2;
  if (*(uint *)(*(int *)(self + 0x10) + 0x54) <= param_2) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    local_18 = pIStack_28;
    Base__Exception__dtor_Exception(aEStack_2c);
    return 0x100bd4b2;
  }
  puVar2 = *(undefined4 **)(*(int *)(*(int *)(self + 0x10) + 0x50) + param_2 * 4);
  local_8 = 3;
  if (puVar2 != (undefined4 *)0x0) {
    pCVar1 = *(CNodeVariable **)*puVar2;
    ppIVar4 = &local_18;
    puVar3 = (undefined1*)&__GUID_0af15773_7266_46a8_8c4c_f6aa493b9059;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(puVar2,puVar3,ppIVar4);
  }
  GhidraSub(&(local_8), 0, 1) = 4;
  *param_3 = local_18;
  if (local_18 != (ILayer *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 4);
    pIVar5 = local_18;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar5);
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),5);
  if (local_18 != (ILayer *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 8);
    pIVar5 = local_18;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar5);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine__CollectionLayerCom__Find
// Address: 100bd560   Size: 220 bytes
// Mangled: ?Find@CollectionLayerCom@ImagingEngine@@UBGJPBUILayer@API@@PAI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_CollectionLayerCom_Find(struct ILayer const
   *,unsigned int *)const  */

long ImagingEngine_CollectionLayerCom_Find(CollectionLayerCom *self,ILayer *param_2,uint *param_3)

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
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (ILayerNative *)0x0;
  local_8 = 3;
  ToNative_ILayer_ILayerNative(pIVar1,unaff_EDI);
  uVar2 = CollectionLayer__Find(*(CollectionLayer **)(self + 0x10),local_18);
  *param_3 = uVar2;
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),4);
  if (local_18 != (ILayerNative *)0x0) {
    this_00 = *(CNodeVariable **)(*(int *)local_18 + 8);
    pIVar3 = local_18;
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(pIVar3);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine__CollectionLayerCom__Insert
// Address: 100bd690   Size: 206 bytes
// Mangled: ?Insert@CollectionLayerCom@ImagingEngine@@UAGJIPAUILayer@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_CollectionLayerCom_Insert(unsigned int,struct
   ILayer *) */

long ImagingEngine_CollectionLayerCom_Insert
               (CollectionLayerCom *self,uint param_2,ILayer *param_3)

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
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (ILayerNative *)0x0;
  local_8 = 3;
  ToNative_ILayer_ILayerNative(pIVar1,unaff_EDI);
  CollectionLayer__Insert(*(CollectionLayer **)(self + 0x10),param_2,local_18);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),4);
  if (local_18 != (ILayerNative *)0x0) {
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
// ImagingEngine__CollectionLayerCom__Add
// Address: 100bd7b0   Size: 206 bytes
// Mangled: ?Add@CollectionLayerCom@ImagingEngine@@UAGJPAUILayer@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_CollectionLayerCom_Add(struct ILayer *) */

long ImagingEngine_CollectionLayerCom_Add(CollectionLayerCom *self,ILayer *param_2)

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
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (ILayerNative *)0x0;
  local_8 = 3;
  ToNative_ILayer_ILayerNative(pIVar1,unaff_EDI);
  CollectionLayer__Insert
            (*(CollectionLayer **)(self + 0x10),
             *(uint *)((int)&(*(CollectionLayer **)(self + 0x10))->field_0x50 + 4),local_18);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),4);
  if (local_18 != (ILayerNative *)0x0) {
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
// ImagingEngine__CollectionLayerCom__Remove
// Address: 100bd8d0   Size: 213 bytes
// Mangled: ?Remove@CollectionLayerCom@ImagingEngine@@UAGJPBUILayer@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_CollectionLayerCom_Remove(struct ILayer const
   *) */

long ImagingEngine_CollectionLayerCom_Remove(CollectionLayerCom *self,ILayer *param_2)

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
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (ILayerNative *)0x0;
  local_8 = 3;
  ToNative_ILayer_ILayerNative(pIVar1,unaff_EDI);
  this_00 = *(CollectionLayer **)(self + 0x10);
  uVar2 = CollectionLayer__Find(this_00,local_18);
  CollectionLayer__RemoveAt(this_00,uVar2);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),4);
  if (local_18 != (ILayerNative *)0x0) {
    this_01 = *(CNodeVariable **)(*(int *)local_18 + 8);
    pIVar3 = local_18;
    D3DXShader_CNodeVariable_Print(this_01);
    ((code)this_01)(pIVar3);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine__CollectionLayerCom__RemoveAt
// Address: 100bd9f0   Size: 127 bytes
// Mangled: ?RemoveAt@CollectionLayerCom@ImagingEngine@@UAGJI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_CollectionLayerCom_RemoveAt(unsigned int) */

long ImagingEngine_CollectionLayerCom_RemoveAt(CollectionLayerCom *self,uint param_2)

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
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  CollectionLayer__RemoveAt(*(CollectionLayer **)(self + 0x10),param_2);
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// RemoveAll
// Address: 100bdac0   Size: 194 bytes
// Mangled: ?RemoveAll@CollectionLayerCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_CollectionLayerCom_RemoveAll(void) */

long ImagingEngine_CollectionLayerCom_RemoveAll(CollectionLayerCom *self)

{
  int *piVar1;
  CNodeVariable *this_00;
  PtrRef_ImagingEngine_ILayerNative *pPVar2;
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
  pPVar2 = (PtrRef_ImagingEngine_ILayerNative *)(___security_cookie ^ (uint)(local_1c + 0x18));
  local_14 = auStackY_c4 + 0x88;
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  piVar1 = *(int **)(self + 0x10);
  if (piVar1[0x15] != 0) {
    if (piVar1[0x14] != 0) {

      CallDestructors(pPVar2,unaff_EDI);
      o_free(piVar1[0x14]);
      piVar1[0x14] = 0;
    }
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    piVar1[0x15] = 0;
    piVar1[0x16] = 0;
    this_00 = *(CNodeVariable **)(*piVar1 + 0x4c);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)();
  }
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine__CollectionLayerCom__GetPassThroughMode
// Address: 100bdbd0   Size: 81 bytes
// Mangled: ?GetPassThroughMode@CollectionLayerCom@ImagingEngine@@UAGJPAW4PassThroughMode@ICollectionLayer@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_CollectionLayerCom_GetPassThroughMode(enum
   PassThroughMode *) */

long ImagingEngine_CollectionLayerCom_GetPassThroughMode
               (CollectionLayerCom *self,PassThroughMode *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (PassThroughMode *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver_SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(PassThroughMode *)(*(int *)(self + 0x10) + 0x60);
  FPUStateSaver__dtor_FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine__CollectionLayerCom__SetPassThroughMode
// Address: 100bdc30   Size: 181 bytes
// Mangled: ?SetPassThroughMode@CollectionLayerCom@ImagingEngine@@UAGJW4PassThroughMode@ICollectionLayer@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_CollectionLayerCom_SetPassThroughMode(enum
   PassThroughMode) */

long ImagingEngine_CollectionLayerCom_SetPassThroughMode
               (CollectionLayerCom *self,PassThroughMode param_2)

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
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  piVar1 = *(int **)(self + 0x10);
  if (piVar1[0x18] != param_2) {
    piVar1[0x18] = param_2;
    this_00 = *(CNodeVariable **)(*piVar1 + 0x4c);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)();
  }
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine__CollectionLayerCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 100be680   Size: 8 bytes
// Mangled: ??_ECollectionLayerCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__CollectionLayerCom__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
ImagingEngine__CollectionLayerCom___vector_deleting_destructor__adjustor_4__
          (CollectionLayerCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_(self + -4,param_1);
  return pvVar1;
}

