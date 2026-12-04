// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: EffectLayer
#include "../compat.h"

// ==========================================================================
// EffectLayer__dtor_EffectLayer
// Address: 100bbd30   Size: 139 bytes
// Mangled: ??1EffectLayer@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine__EffectLayer__dtor_EffectLayer(void) */

void __thiscall ImagingEngine__EffectLayer__dtor_EffectLayer(EffectLayer *self)

{
  int iVar1;
  CNodeVariable *this_00;
  uint uVar2;
  int *piVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bcc50;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__ILayerNative__;
  *(undefined ***)(self->pad_0x0 + 4) =
       &_vftable_;
  local_8 = 0;
  if (*(Node **)&self->field_0x50 != (Node *)0x0) {
    iVar1 = *(int *)((int)&self->field_0x50 + 4);
    Node__Unadvise(*(Node **)&self->field_0x50,
                   (IEffectEventReceiver *)(-(uint)(iVar1 != 0) & iVar1 + 4U));
  }
  piVar3 = *(int **)&self->field_0x50;
  if (piVar3 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(piVar3,uVar2);
    *(undefined4 *)&self->field_0x50 = 0;
  }
  Layer__dtor_Layer((Layer *)self);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine__EffectLayer__GhidraQ_vector_deleting_destructor
// Address: 100bbdd0   Size: 37 bytes
// Mangled: ??_EEffectLayer@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__EffectLayer__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__EffectLayer___vector_deleting_destructor_(EffectLayer *self,uint param_1)

{
  dtor_EffectLayer(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x58);
  }
  return self;
}

// ==========================================================================
// EffectLayer__Create
// Address: 100bc0d0   Size: 229 bytes
// Mangled: ?Create@EffectLayer@ImagingEngine@@SGXPAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine_EffectLayer_Create(class EffectLayer
   * *) */

void ImagingEngine_EffectLayer_Create(EffectLayer **param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  Layer *self;
  undefined4 *in_ECX;
  Layer *pLVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c1d2d;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  self = BasePrivate__New(100,true);
  if (self == (Layer *)0x0) {
    self = (Layer *)0x0;
  }
  else {
    Layer__Layer(self);
    *(undefined ***)(self->pad_0x0 + 4) =
         &_vftable_;
    *(undefined4 *)self[1].pad_0x0 = 0;
    *(Layer **)(self[1].pad_0x0 + 4) = self;
    *(undefined ***)&self[1].field_0x8 = &Base__RefCountBaseMultiThreaded___vftable_;
    *(undefined4 *)((int)&self[1].field_0x8 + 4) = 0;
    *(undefined ***)self->pad_0x0 =
         &_vftable_;
    *(undefined ***)(self->pad_0x0 + 4) =
         &_vftable_;
    *(undefined ***)&self[1].field_0x8 =
         &NativeObject_ImagingEngine_EffectLayer_Base_RefCountBase___vftable_;
    *(undefined4 *)&self[1].field_0x10 = 0;
    if (self != (Layer *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 4);
      pLVar3 = self;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(pLVar3,uVar2);
    }
  }
  local_8 = 0;
  Layer__Initialize(self);
  *in_ECX = self;
  if (self != (Layer *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 4);
    pLVar3 = self;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pLVar3);
    pCVar1 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(self);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// EffectLayer__BuildGraph
// Address: 100bc1c0   Size: 523 bytes
// Mangled: ?BuildGraph@EffectLayer@ImagingEngine@@MAEXXZ
// ==========================================================================
/* protected: virtual void __thiscall ImagingEngine_EffectLayer_BuildGraph(void) */

void __thiscall ImagingEngine_EffectLayer_BuildGraph(EffectLayer *self)

{
  undefined8 *puVar1;
  CNodeVariable *pCVar2;
  Engine *pEVar3;
  char cVar4;
  TransformEffect **ppTVar5;
  DWORD DVar6;
  PerThreadSuspensionRecord *pPVar7;
  IEffectNative *pIVar8;
  int iVar9;
  IEffectNative *pIVar10;
  Node *this_00;
  Node *pNVar11;
  int *piVar12;
  Node *pNVar13;
  LPCRITICAL_SECTION local_1c;
  Node *local_18;
  IEffectNative *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  pEVar3 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c1d75;
  local_10 = ExceptionList;
  ppTVar5 = (TransformEffect **)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  DVar6 = GetCurrentThreadId();
  local_1c = (LPCRITICAL_SECTION)((int)&pEVar3->field_0x18 + 4);
  local_18 = (Node *)((uint)local_18 & 0xffffff00);
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_1c);
  local_8 = 0;
  pPVar7 = ATL__CAtlMap_unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__operator_index((CAtlMap_unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord *)&pEVar3->field_0x40,DVar6);
  *(int *)pPVar7 = *(int *)pPVar7 + 1;
  if (GhidraSub(&(local_18), 0, 1) != (PtrRef_ImagingEngine_ImageCache)0x0) {
    LeaveCriticalSection(local_1c);
  }
  local_8 = 1;
  Layer__BuildGraph((Layer *)self);
  pCVar2 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 0x38);
  D3DXShader_CNodeVariable_Print(pCVar2);
  cVar4 = ((code)pCVar2)();
  if (cVar4 != '\0') {
    pNVar11 = (Node *)0x0;
    local_18 = (Node *)0x0;
    GhidraSub(&(local_8), 0, 1) = 2;
    if (*(int *)&self->field_0x50 == 0) {
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),4);
      if (*(Node **)&self->field_0x20 != (Node *)0x0) {
        iVar9 = *(int *)((int)&self->field_0x20 + 4);
        Node__Unadvise(*(Node **)&self->field_0x20,
                       (IEffectEventReceiver *)(-(uint)(iVar9 != 0) & iVar9 + 4U));
      }
      piVar12 = *(int **)&self->field_0x20;
      if (piVar12 != (int *)0x0) {
        pCVar2 = *(CNodeVariable **)(*piVar12 + 8);
        D3DXShader_CNodeVariable_Print(pCVar2);
        ((code)pCVar2)(piVar12);
        *(undefined4 *)&self->field_0x20 = 0;
      }
      GhidraSub(&(local_8), 0, 1) = 2;
      local_14 = (IEffectNative *)&self->field_0x8;
    }
    else {
      pCVar2 = *(CNodeVariable **)(**(int **)(*(int *)&self->field_0x50 + 0x20) + 0x10);
      D3DXShader_CNodeVariable_Print(pCVar2);
      pIVar8 = (IEffectNative *)((code)pCVar2)();
      if (pIVar8 == (IEffectNative *)0x0) {
        puVar1 = &self->field_0x20;
        if (*(int *)&self->field_0x20 == 0) {
          GhidraSub(&(local_8), 0, 1) = 3;
          local_14 = pIVar8;
          TransformEffect__Create(ppTVar5);
          Layer__CreateNodeInLayer((Layer *)self,local_14,(Node **)puVar1);
          GhidraSub(&(local_8), 0, 1) = 2;
          Base__PtrRef_ImagingEngine_ContrastEffect__dtor_PtrRef_ImagingEngine_ContrastEffect
                    ((PtrRef_ImagingEngine_ContrastEffect *)&local_14);
        }
        Base__PtrRef_ImagingEngine_ImageCache____operator_assign((PtrRef_ImagingEngine_ImageCache *)&local_18,
                   (PtrRef_class_ImagingEngine_ImageCache *)puVar1);
        Node__SetInput(*(Node **)puVar1,0,*(Node **)&self->field_0x50);
        local_14 = (IEffectNative *)&self->field_0x8;
        pNVar11 = local_18;
      }
      else {
        NodeInLayerPtrRef__Release((NodeInLayerPtrRef *)&self->field_0x20);
        local_14 = (IEffectNative *)&self->field_0x8;
        Node__SetInput(*(Node **)&self->field_0x50,0,*(Node **)&self->field_0x8);
        Base__PtrRef_ImagingEngine_ImageCache____operator_assign((PtrRef_ImagingEngine_ImageCache *)&local_18,
                   (PtrRef_class_ImagingEngine_ImageCache *)&self->field_0x50);
        pNVar11 = local_18;
      }
    }
    pIVar8 = (IEffectNative *)&self->field_0x8;
    if (*(int *)&self->field_0x28 != 0) {
      pCVar2 = *(CNodeVariable **)(**(int **)(*(int *)&self->field_0x28 + 0x20) + 0x10);
      D3DXShader_CNodeVariable_Print(pCVar2);
      iVar9 = ((code)pCVar2)();
      pIVar8 = local_14;
      if (iVar9 != 0) {
        Node__SetInput(*(Node **)&self->field_0x28,0,*(Node **)local_14);
      }
    }
    this_00 = *(Node **)&self->field_0x18;
    if (this_00 == (Node *)0x0) {
      this_00 = *(Node **)&self->field_0x10;
      pIVar10 = (IEffectNative *)&local_18;
      if (*(int *)&self->field_0x50 == 0) {
        pIVar10 = pIVar8;
      }
      pNVar13 = *(Node **)pIVar10;
    }
    else {
      pNVar13 = pNVar11;
    }
    Node__SetInput(this_00,0,pNVar13);
    if (pNVar11 != (Node *)0x0) {
      pCVar2 = *(CNodeVariable **)(*(int *)pNVar11->pad_0x0 + 8);
      D3DXShader_CNodeVariable_Print(pCVar2);
      ((code)pCVar2)(pNVar11);
    }
  }
  local_8 = 5;
  Engine__ResumeViewUpdates(Base_RefCountBaseSingleton_Engine__s_pSingleton);
  ExceptionList = local_10;
  return;
}

