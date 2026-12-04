// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Layer
#include "../compat.h"

// ==========================================================================
// IsVisible
// Address: 100bba50   Size: 4 bytes
// Mangled: ?IsVisible@Layer@ImagingEngine@@UBE_NXZ
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine_Layer_IsVisible(void)const  */

bool __thiscall ImagingEngine_Layer_IsVisible(Layer *self)

{
  return (bool)*(undefined1 *)&self->field_0x38;
}

// ==========================================================================
// Layer__Layer
// Address: 100bba60   Size: 114 bytes
// Mangled: ??0Layer@ImagingEngine@@IAE@XZ
// ==========================================================================
/* protected: __thiscall ImagingEngine_Layer_Layer(void) */

Layer * __thiscall ImagingEngine_Layer_Layer(Layer *self)

{
  *(undefined ***)(self->pad_0x0 + 4) =
       &_vftable_;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__ILayerNative__;
  *(undefined4 *)&self->field_0x8 = 0;
  *(Layer **)((int)&self->field_0x8 + 4) = self;
  *(undefined4 *)&self->field_0x10 = 0;
  *(Layer **)((int)&self->field_0x10 + 4) = self;
  *(undefined4 *)&self->field_0x18 = 0;
  *(Layer **)((int)&self->field_0x18 + 4) = self;
  *(undefined4 *)&self->field_0x20 = 0;
  *(Layer **)((int)&self->field_0x20 + 4) = self;
  *(undefined4 *)&self->field_0x28 = 0;
  *(Layer **)((int)&self->field_0x28 + 4) = self;
  *(undefined4 *)&self->field_0x30 = 0;
  *(Layer **)((int)&self->field_0x30 + 4) = self;
  *(undefined1 *)&self->field_0x38 = 1;
  *(undefined2 *)((int)&self->field_0x38 + 4) = 0;
  *(undefined4 *)&self->field_0x40 = 0;
  *(undefined4 *)((int)&self->field_0x40 + 4) = 0;
  *(undefined4 *)&self->field_0x48 = 0;
  *(undefined4 *)((int)&self->field_0x48 + 4) = 0;
  return self;
}

// ==========================================================================
// Layer__dtor_Layer
// Address: 100bbae0   Size: 459 bytes
// Mangled: ??1Layer@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine__Layer__dtor_Layer(void) */

void __thiscall ImagingEngine__Layer__dtor_Layer(Layer *self)

{
  int iVar1;
  CNodeVariable *pCVar2;
  uint uVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c1cc0;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__ILayerNative__;
  *(undefined ***)(self->pad_0x0 + 4) =
       &_vftable_;
  if (*(int *)&self->field_0x40 != 0) {
    o_free(*(int *)&self->field_0x40,uVar3);
  }
  local_8 = 0;
  if (*(Node **)&self->field_0x30 != (Node *)0x0) {
    iVar1 = *(int *)((int)&self->field_0x30 + 4);
    Node__Unadvise(*(Node **)&self->field_0x30,
                   (IEffectEventReceiver *)(-(uint)(iVar1 != 0) & iVar1 + 4U));
  }
  piVar4 = *(int **)&self->field_0x30;
  if (piVar4 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(piVar4);
    *(undefined4 *)&self->field_0x30 = 0;
  }
  local_8 = 1;
  if (*(Node **)&self->field_0x28 != (Node *)0x0) {
    iVar1 = *(int *)((int)&self->field_0x28 + 4);
    Node__Unadvise(*(Node **)&self->field_0x28,
                   (IEffectEventReceiver *)(-(uint)(iVar1 != 0) & iVar1 + 4U));
  }
  piVar4 = *(int **)&self->field_0x28;
  if (piVar4 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(piVar4);
    *(undefined4 *)&self->field_0x28 = 0;
  }
  local_8 = 2;
  if (*(Node **)&self->field_0x20 != (Node *)0x0) {
    iVar1 = *(int *)((int)&self->field_0x20 + 4);
    Node__Unadvise(*(Node **)&self->field_0x20,
                   (IEffectEventReceiver *)(-(uint)(iVar1 != 0) & iVar1 + 4U));
  }
  piVar4 = *(int **)&self->field_0x20;
  if (piVar4 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(piVar4);
    *(undefined4 *)&self->field_0x20 = 0;
  }
  local_8 = 3;
  if (*(Node **)&self->field_0x18 != (Node *)0x0) {
    iVar1 = *(int *)((int)&self->field_0x18 + 4);
    Node__Unadvise(*(Node **)&self->field_0x18,
                   (IEffectEventReceiver *)(-(uint)(iVar1 != 0) & iVar1 + 4U));
  }
  piVar4 = *(int **)&self->field_0x18;
  if (piVar4 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(piVar4);
    *(undefined4 *)&self->field_0x18 = 0;
  }
  local_8 = 4;
  if (*(Node **)&self->field_0x10 != (Node *)0x0) {
    iVar1 = *(int *)((int)&self->field_0x10 + 4);
    Node__Unadvise(*(Node **)&self->field_0x10,
                   (IEffectEventReceiver *)(-(uint)(iVar1 != 0) & iVar1 + 4U));
  }
  piVar4 = *(int **)&self->field_0x10;
  if (piVar4 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(piVar4);
    *(undefined4 *)&self->field_0x10 = 0;
  }
  local_8 = 5;
  if (*(Node **)&self->field_0x8 != (Node *)0x0) {
    iVar1 = *(int *)((int)&self->field_0x8 + 4);
    Node__Unadvise(*(Node **)&self->field_0x8,
                   (IEffectEventReceiver *)(-(uint)(iVar1 != 0) & iVar1 + 4U));
  }
  piVar4 = *(int **)&self->field_0x8;
  if (piVar4 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(piVar4);
    *(undefined4 *)&self->field_0x8 = 0;
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine__Layer__GhidraQ_scalar_deleting_destructor
// Address: 100bbcc0   Size: 37 bytes
// Mangled: ??_GLayer@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__Layer__GhidraQ_scalar_deleting_destructor(unsigned
   int) */

void * __thiscall ImagingEngine__Layer___scalar_deleting_destructor_(Layer *self,uint param_1)

{
  dtor_Layer(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x50);
  }
  return self;
}

// ==========================================================================
// Layer__Initialize
// Address: 100c7190   Size: 167 bytes
// Mangled: ?Initialize@Layer@ImagingEngine@@IAEXXZ
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100c7215) */
/* protected: void __thiscall ImagingEngine_Layer_Initialize(void) */

void __thiscall ImagingEngine_Layer_Initialize(Layer *self)

{
  CNodeVariable *this_00;
  bool bVar1;
  IEffectNative *pIVar2;
  Node **unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c1d2d;
  local_10 = ExceptionList;
  pIVar2 = (IEffectNative *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_8 = 0;
  NoOpEffect__Create((NoOpEffect **)pIVar2);
  Node__Create(pIVar2,unaff_EDI);
  bVar1 = Node__Advise(*(Node **)&self->field_0x10,
                       (IEffectEventReceiver *)
                       (-(uint)(self != (Layer *)0x0) & (uint)(self->pad_0x0 + 4)));
  if (bVar1) {
    this_00 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 0x4c);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)();
    ExceptionList = local_10;
    return;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x7fff0001);
}

// ==========================================================================
// SetInputNode
// Address: 100c7240   Size: 49 bytes
// Mangled: ?SetInputNode@Layer@ImagingEngine@@UAEXPAVNode@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_Layer_SetInputNode(class Node *)
    */

void __thiscall ImagingEngine_Layer_SetInputNode(Layer *self,Node *param_1)

{
  CNodeVariable *this_00;
  
  if (*(Node **)&self->field_0x8 != param_1) {
    NodeInLayerPtrRef____operator_assign((NodeInLayerPtrRef *)&self->field_0x8,param_1);
    this_00 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 0x4c);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)();
  }
  return;
}

// ==========================================================================
// GetOutputNode
// Address: 100c7280   Size: 4 bytes
// Mangled: ?GetOutputNode@Layer@ImagingEngine@@UBEPAVNode@2@XZ
// ==========================================================================
/* public: virtual class Node * __thiscall
   ImagingEngine_Layer_GetOutputNode(void)const  */

Node * __thiscall ImagingEngine_Layer_GetOutputNode(Layer *self)

{
  return *(Node **)&self->field_0x10;
}

// ==========================================================================
// GetBlendNode
// Address: 100c7290   Size: 4 bytes
// Mangled: ?GetBlendNode@Layer@ImagingEngine@@UBEPAVNode@2@XZ
// ==========================================================================
/* public: virtual class Node * __thiscall
   ImagingEngine_Layer_GetBlendNode(void)const  */

Node * __thiscall ImagingEngine_Layer_GetBlendNode(Layer *self)

{
  return *(Node **)&self->field_0x18;
}

// ==========================================================================
// SetBlendNode
// Address: 100c72a0   Size: 186 bytes
// Mangled: ?SetBlendNode@Layer@ImagingEngine@@UAEXPAVNode@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_Layer_SetBlendNode(class Node *)
    */

void __thiscall ImagingEngine_Layer_SetBlendNode(Layer *self,Node *param_1)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  uint uVar3;
  
  if (param_1 == (Node *)0x0) {
LAB_100c7332:
    if (*(Node **)&self->field_0x18 != param_1) {
      NodeInLayerPtrRef____operator_assign((NodeInLayerPtrRef *)&self->field_0x18,param_1);
      pCVar1 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 0x4c);
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)();
    }
    return;
  }
  pCVar1 = *(CNodeVariable **)(**(int **)&GhidraSub(&(param_1), 0x20, 8) + 0x10);
  D3DXShader_CNodeVariable_Print(pCVar1);
  uVar3 = ((code)pCVar1)();
  if (uVar3 < 3) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafbff);
  }
  uVar3 = *(uint *)&GhidraSub(&(param_1), 0x28, 8);
  if (uVar3 != 0) {
    if (uVar3 != 0) {
      piVar2 = *(int **)((int)&GhidraSub(&(param_1), 0x20, 8) + 4);
      if (*piVar2 != 0) goto LAB_100c730e;
      if (uVar3 < 2) goto LAB_100c7324;
      if (1 < uVar3) {
        if (piVar2[1] != 0) {
LAB_100c730e:
                    /* WARNING: Subroutine does not return */
          Base__Throw(-0x79eafbfe);
        }
        if (uVar3 < 3) goto LAB_100c7324;
        if (2 < uVar3) {
          if (piVar2[2] == 0) goto LAB_100c7332;
          goto LAB_100c730e;
        }
      }
    }
    ATL__BaseAtlThrow(-0x7ff8ffa9);
  }
LAB_100c7324:
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x7ff8ffa9);
}

// ==========================================================================
// CreateDefaultBlendNode
// Address: 100c7360   Size: 253 bytes
// Mangled: ?CreateDefaultBlendNode@Layer@ImagingEngine@@UAEXXZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual void __thiscall ImagingEngine_Layer_CreateDefaultBlendNode(void) */

void __thiscall ImagingEngine_Layer_CreateDefaultBlendNode(Layer *self)

{
  undefined8 *puVar1;
  int iVar2;
  CNodeVariable *pCVar3;
  bool bVar4;
  IEffectNative *pIVar5;
  Node **unaff_EDI;
  int *piVar6;
  undefined4 local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c2bcd;
  local_10 = ExceptionList;
  pIVar5 = (IEffectNative *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_14 = 0;
  local_8 = 0;
  BlendEffect__Create((BlendEffect **)pIVar5);
  if (_DAT_00000014 != 1) {
    _DAT_00000014 = 1;
    Effect__EffectChanged((Effect *)0x0);
  }
  puVar1 = &self->field_0x18;
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  if (*(Node **)puVar1 != (Node *)0x0) {
    iVar2 = *(int *)((int)&self->field_0x18 + 4);
    Node__Unadvise(*(Node **)puVar1,(IEffectEventReceiver *)(-(uint)(iVar2 != 0) & iVar2 + 4U));
  }
  piVar6 = *(int **)puVar1;
  if (piVar6 != (int *)0x0) {
    pCVar3 = *(CNodeVariable **)(*piVar6 + 8);
    D3DXShader_CNodeVariable_Print(pCVar3);
    ((code)pCVar3)(piVar6);
    *(undefined4 *)puVar1 = 0;
  }
  local_8 = local_8 & 0xffffff00;
  Node__Create(pIVar5,unaff_EDI);
  bVar4 = Node__Advise(*(Node **)puVar1,
                       (IEffectEventReceiver *)
                       (-(uint)(self != (Layer *)0x0) & (uint)(self->pad_0x0 + 4)));
  if (!bVar4) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fff0001);
  }
  pCVar3 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 0x4c);
  D3DXShader_CNodeVariable_Print(pCVar3);
  ((code)pCVar3)();
  pCVar3 = *(CNodeVariable **)(iRam00000000 + 8);
  D3DXShader_CNodeVariable_Print(pCVar3);
  ((code)pCVar3)(local_14);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// GetMaskNode
// Address: 100c7470   Size: 4 bytes
// Mangled: ?GetMaskNode@Layer@ImagingEngine@@UBEPAVNode@2@XZ
// ==========================================================================
/* public: virtual class Node * __thiscall
   ImagingEngine_Layer_GetMaskNode(void)const  */

Node * __thiscall ImagingEngine_Layer_GetMaskNode(Layer *self)

{
  return *(Node **)&self->field_0x28;
}

// ==========================================================================
// SetMaskNode
// Address: 100c7480   Size: 49 bytes
// Mangled: ?SetMaskNode@Layer@ImagingEngine@@UAEXPAVNode@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_Layer_SetMaskNode(class Node *) */

void __thiscall ImagingEngine_Layer_SetMaskNode(Layer *self,Node *param_1)

{
  CNodeVariable *this_00;
  
  if (*(Node **)&self->field_0x28 != param_1) {
    NodeInLayerPtrRef____operator_assign((NodeInLayerPtrRef *)&self->field_0x28,param_1);
    this_00 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 0x4c);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)();
  }
  return;
}

// ==========================================================================
// GetMaskTransformEffect
// Address: 100c74c0   Size: 14 bytes
// Mangled: ?GetMaskTransformEffect@Layer@ImagingEngine@@UBEPAVTransformEffect@2@XZ
// ==========================================================================
/* public: virtual class TransformEffect * __thiscall
   ImagingEngine_Layer_GetMaskTransformEffect(void)const  */

TransformEffect * __thiscall ImagingEngine_Layer_GetMaskTransformEffect(Layer *self)

{
  if (*(int *)&self->field_0x30 == 0) {
    return (TransformEffect *)0x0;
  }
  return *(TransformEffect **)(*(int *)&self->field_0x30 + 0x20);
}

// ==========================================================================
// GetTransformEffect
// Address: 100c74e0   Size: 14 bytes
// Mangled: ?GetTransformEffect@Layer@ImagingEngine@@UBEPAVTransformEffect@2@XZ
// ==========================================================================
/* public: virtual class TransformEffect * __thiscall
   ImagingEngine_Layer_GetTransformEffect(void)const  */

TransformEffect * __thiscall ImagingEngine_Layer_GetTransformEffect(Layer *self)

{
  if (*(int *)&self->field_0x20 == 0) {
    return (TransformEffect *)0x0;
  }
  return *(TransformEffect **)(*(int *)&self->field_0x20 + 0x20);
}

// ==========================================================================
// SetVisible
// Address: 100c7500   Size: 43 bytes
// Mangled: ?SetVisible@Layer@ImagingEngine@@UAEX_N@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_Layer_SetVisible(bool) */

void __thiscall ImagingEngine_Layer_SetVisible(Layer *self,bool param_1)

{
  CNodeVariable *this_00;
  
  if ((bool)*(char *)&self->field_0x38 != param_1) {
    *(bool *)&self->field_0x38 = param_1;
    this_00 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 0x4c);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)();
  }
  return;
}

// ==========================================================================
// Layer__BuildGraph
// Address: 100c7540   Size: 494 bytes
// Mangled: ?BuildGraph@Layer@ImagingEngine@@MAEXXZ
// ==========================================================================
/* protected: virtual void __thiscall ImagingEngine_Layer_BuildGraph(void) */

void __thiscall ImagingEngine_Layer_BuildGraph(Layer *self)

{
  CNodeVariable *pCVar1;
  int iVar2;
  Engine *pEVar3;
  BlendEffect **ppBVar4;
  DWORD DVar5;
  PerThreadSuspensionRecord *pPVar6;
  Effect *pEVar7;
  Node *pNVar8;
  undefined8 *puVar9;
  uint uVar10;
  int *piVar11;
  Node *pNVar12;
  LPCRITICAL_SECTION local_18;
  Effect *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  pEVar3 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2c15;
  local_10 = ExceptionList;
  ppBVar4 = (BlendEffect **)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  DVar5 = GetCurrentThreadId();
  local_18 = (LPCRITICAL_SECTION)((int)&pEVar3->field_0x18 + 4);
  local_14 = (Effect *)((uint)local_14 & 0xffffff00);
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_18);
  local_8 = 0;
  pPVar6 = ATL__CAtlMap_unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__operator_index((CAtlMap_unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord *)&pEVar3->field_0x40,DVar5);
  *(int *)pPVar6 = *(int *)pPVar6 + 1;
  if (GhidraSub(&(local_14), 0, 1) != (PtrRef_ImagingEngine_ContrastEffect)0x0) {
    LeaveCriticalSection(local_18);
  }
  local_8 = 1;
  if (*(char *)&self->field_0x38 == '\0') {
    pNVar12 = *(Node **)&self->field_0x8;
    pNVar8 = *(Node **)&self->field_0x10;
    uVar10 = 0;
  }
  else {
    puVar9 = &self->field_0x30;
    if (*(int *)&self->field_0x28 == 0) {
      local_8 = 5;
      if (*(Node **)puVar9 != (Node *)0x0) {
        iVar2 = *(int *)((int)&self->field_0x30 + 4);
        Node__Unadvise(*(Node **)puVar9,(IEffectEventReceiver *)(-(uint)(iVar2 != 0) & iVar2 + 4U));
      }
      piVar11 = *(int **)puVar9;
      if (piVar11 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*piVar11 + 8);
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(piVar11);
        *(undefined4 *)puVar9 = 0;
      }
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    }
    else {
      pCVar1 = *(CNodeVariable **)(**(int **)(*(int *)&self->field_0x28 + 0x20) + 0x10);
      D3DXShader_CNodeVariable_Print(pCVar1);
      pEVar7 = (Effect *)((code)pCVar1)();
      puVar9 = &self->field_0x30;
      if (pEVar7 == (Effect *)0x0) {
        if (*(int *)puVar9 == 0) {
          GhidraSub(&(local_8), 0, 1) = 3;
          local_14 = pEVar7;
          TransformEffect__Create((TransformEffect **)ppBVar4);
          CreateNodeInLayer(self,(IEffectNative *)local_14,(Node **)puVar9);
          local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
          Base__PtrRef_ImagingEngine_ContrastEffect__dtor_PtrRef_ImagingEngine_ContrastEffect
                    ((PtrRef_ImagingEngine_ContrastEffect *)&local_14);
        }
      }
      else {
        NodeInLayerPtrRef__Release((NodeInLayerPtrRef *)puVar9);
      }
      if (*(int *)&self->field_0x18 == 0) {
        local_14 = (Effect *)0x0;
        local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),4);
        BlendEffect__Create(ppBVar4);
        pEVar7 = local_14;
        if (*(int *)&local_14[1].field_0x4 != 1) {
          *(undefined4 *)&local_14[1].field_0x4 = 1;
          Effect__EffectChanged(local_14);
        }
        NodeInLayerPtrRef__Release((NodeInLayerPtrRef *)&self->field_0x18);
        CreateNodeInLayer(self,(IEffectNative *)pEVar7,(Node **)&self->field_0x18);
        local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
        pCVar1 = pEVar7->vftable->__o__purecall_0x8;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pEVar7);
      }
    }
    puVar9 = &self->field_0x18;
    pNVar8 = *(Node **)&self->field_0x10;
    if (*(Node **)puVar9 == (Node *)0x0) {
      uVar10 = 0;
      pNVar12 = (Node *)0x0;
    }
    else {
      Node__SetInput(pNVar8,0,*(Node **)puVar9);
      Node__SetInput(*(Node **)puVar9,0,(Node *)0x0);
      Node__SetInput(*(Node **)puVar9,1,*(Node **)&self->field_0x8);
      pNVar8 = *(Node **)&self->field_0x30;
      pNVar12 = *(Node **)&self->field_0x28;
      if (pNVar8 != (Node *)0x0) {
        Node__SetInput(pNVar8,0,pNVar12);
        pNVar12 = *(Node **)&self->field_0x30;
      }
      pNVar8 = *(Node **)puVar9;
      uVar10 = 2;
    }
  }
  Node__SetInput(pNVar8,uVar10,pNVar12);
  local_8 = 6;
  Engine__ResumeViewUpdates(Base_RefCountBaseSingleton_Engine__s_pSingleton);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Advise
// Address: 100c7740   Size: 203 bytes
// Mangled: ?Advise@Layer@ImagingEngine@@UAE_NPAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine_Layer_Advise(struct ILayerEventReceiver *)
    */

bool __thiscall ImagingEngine_Layer_Advise(Layer *self,ILayerEventReceiver *param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  undefined1 uVar6;
  int iVar7;
  uint unaff_EBX;
  void *unaff_EDI;
  uint uVar8;
  uint uVar9;
  
  iVar7 = AdviseImpl_API_IMouseClickEventReceiver__FindNotify
                    ((AdviseImpl_API_IMouseClickEventReceiver *)((int)&self->field_0x38 + 4),
                     (IMouseClickEventReceiver *)param_1);
  if (-1 < iVar7) {
    return false;
  }
  uVar3 = *(uint *)&self->field_0x48;
  uVar4 = *(uint *)((int)&self->field_0x40 + 4);
  if ((uVar3 <= uVar4) && (uVar1 = uVar4 + 1, uVar3 < uVar1)) {
    uVar8 = *(uint *)((int)&self->field_0x48 + 4);
    if (*(int *)&self->field_0x40 == 0) {
      uVar9 = uVar8;
      if (uVar8 <= uVar1) {
        uVar9 = uVar1;
      }
      iVar7 = o_calloc(uVar9,4);
      *(int *)&self->field_0x40 = iVar7;
      if (iVar7 == 0) {
LAB_100c77ff:
        ATL__BaseAtlThrow(-0x7ff8fff2);
        pcVar5 = (code *)swi(3);
        uVar6 = (*pcVar5)();
        return (bool)uVar6;
      }
    }
    else {
      if (uVar8 == 0) {
        uVar8 = uVar3 >> 1;
        if (uVar3 >> 1 < uVar1 - uVar3) {
          uVar8 = uVar1 - uVar3;
        }
      }
      uVar9 = uVar8 + uVar3;
      if (uVar8 + uVar3 <= uVar1) {
        uVar9 = uVar1;
      }
      iVar7 = o_calloc(uVar9,4);
      if (iVar7 == 0) goto LAB_100c77ff;
      ATL_Checked_memmove_s
                (*(void **)&self->field_0x40,*(int *)((int)&self->field_0x40 + 4) << 2,unaff_EDI,
                 unaff_EBX);
      o_free(*(undefined4 *)&self->field_0x40);
      *(int *)&self->field_0x40 = iVar7;
    }
    *(uint *)&self->field_0x48 = uVar9;
  }
  *(ILayerEventReceiver **)(*(int *)&self->field_0x40 + uVar4 * 4) = param_1;
  piVar2 = (int *)((int)&self->field_0x40 + 4);
  *piVar2 = *piVar2 + 1;
  return true;
}

// ==========================================================================
// Unadvise
// Address: 100c7820   Size: 91 bytes
// Mangled: ?Unadvise@Layer@ImagingEngine@@UAE_NPAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine_Layer_Unadvise(struct ILayerEventReceiver *)
    */

bool __thiscall ImagingEngine_Layer_Unadvise(Layer *self,ILayerEventReceiver *param_1)

{
  AdviseImpl_API_IMouseClickEventReceiver *this_00;
  uint uVar1;
  uint extraout_ECX;
  
  this_00 = (AdviseImpl_API_IMouseClickEventReceiver *)((int)&self->field_0x38 + 4);
  uVar1 = AdviseImpl_API_IMouseClickEventReceiver__FindNotify
                    (this_00,(IMouseClickEventReceiver *)param_1);
  if ((int)uVar1 < 0) {
    return false;
  }
  if (this_00->pad_0x0[0] == '\0') {
    ATL__CAtlArray_API_IEffectEventReceiver_ATL_CElementTraits_API_IEffectEventReceiver__RemoveAt((CAtlArray_API_IEffectEventReceiver_ATL_CElementTraits_API_IEffectEventReceiver *)&self->field_0x40,uVar1,uVar1);
    return true;
  }
  if (*(uint *)((int)&self->field_0x40 + 4) <= uVar1) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    uVar1 = extraout_ECX;
  }
  *(undefined4 *)(*(int *)&self->field_0x40 + uVar1 * 4) = 0;
  *(undefined1 *)((int)&self->field_0x38 + 5) = 1;
  return true;
}

// ==========================================================================
// Layer__CreateNodeInLayer
// Address: 100c7890   Size: 60 bytes
// Mangled: ?CreateNodeInLayer@Layer@ImagingEngine@@QAEXPAUIEffectNative@2@PAPAVNode@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_Layer_CreateNodeInLayer(struct
   IEffectNative *,class Node * *) */

void ImagingEngine_Layer_CreateNodeInLayer(Layer *self,IEffectNative *param_1,Node **param_2)

{
  bool bVar1;
  Node **unaff_ESI;
  IEffectNative *unaff_EDI;
  
  Node__Create(unaff_EDI,unaff_ESI);
  bVar1 = Node__Advise(*param_2,(IEffectEventReceiver *)
                                (-(uint)(self != (Layer *)0x0) & (uint)(self->pad_0x0 + 4)));
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fff0001);
  }
  return;
}

// ==========================================================================
// ImagingEngine__Layer__EffectChanged
// Address: 100c78e0   Size: 195 bytes
// Mangled: ?EffectChanged@Layer@ImagingEngine@@UAGXPBUIEffect@API@@PAJ@Z
// ==========================================================================
/* public: virtual void __stdcall ImagingEngine_Layer_EffectChanged(struct IEffect const
   *,long *) */

void ImagingEngine_Layer_EffectChanged(Layer *self,IEffect *param_2,long *param_3)

{
  CNodeVariable *pCVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  ILayer **ppIVar5;
  ILayer *pIVar6;
  uint uStack_34;
  ILayer *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c2c4d;
  local_10 = ExceptionList;
  uStack_34 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  if (param_3 != (long *)0x0) {
    if (param_2 == (IEffect *)0x0) {
      *param_3 = -0x7fffbffd;
    }
    else {
      local_18 = (ILayer *)0x0;
      local_8 = 1;
      puVar3 = (undefined4 *)((int)&self[-1].field_0x48 + 4);
      puVar2 = &uStack_34;
      if (puVar3 != (undefined4 *)0x0) {
        pCVar1 = *(CNodeVariable **)*puVar3;
        ppIVar5 = &local_18;
        puVar4 = (undefined1*)&__GUID_0af15773_7266_46a8_8c4c_f6aa493b9059;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(puVar3,puVar4,ppIVar5);
        puVar2 = (uint *)local_14;
      }
      local_14 = (undefined1 *)puVar2;
      AdviseImpl_API_ILayerEventReceiver__BroadcastStdCall2((AdviseImpl_API_ILayerEventReceiver *)&self->field_0x38,
                 (_func_void_ILayer_ptr_long_ptr *)&self->field_0x38,local_18,param_3);
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
      if (local_18 != (ILayer *)0x0) {
        pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 8);
        pIVar6 = local_18;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pIVar6);
        ExceptionList = local_10;
        return;
      }
    }
  }
  ExceptionList = local_10;
  return;
}

