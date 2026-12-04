// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: View
#include "../compat.h"

// ==========================================================================
// View__View
// Address: 1004dd60   Size: 750 bytes
// Mangled: ??0View@ImagingEngine@@IAE@XZ
// ==========================================================================
/* protected: __thiscall ImagingEngine_View_View(void) */

View * __thiscall ImagingEngine_View_View(View *self)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  RectT_ImagingEngine_IntegerTypes *this_00;
  int iVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101beb71;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined ***)self->pad_0x0 = &SaveView__GhidraVftable_vftable_for_ImagingEngine__INative__;
  *(undefined ***)(self->pad_0x0 + 4) = &INodeEventReceiver___vftable_;
  MultiThreadedObject__MultiThreadedObject((MultiThreadedObject *)&self->field_0x8);
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__INative__;
  *(undefined ***)(self->pad_0x0 + 4) =
       &_vftable_;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_ImagingEngine__MultiThreadedObject__;
  *(undefined4 *)&self->field_0x10 =
       *(undefined4 *)
        ((int)&Base_RefCountBaseSingleton_Engine__s_pSingleton->field_0x8 + 4);
  *(undefined ***)((int)&self->field_0x10 + 4) = &EffectGraphCopier___vftable_;
  *(undefined4 *)&self->field_0x18 = 0;
  *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  *(undefined4 *)&self->field_0x20 = 0;
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  *(undefined4 *)&self->field_0x28 = 0;
  *(undefined4 *)((int)&self->field_0x28 + 4) = 0;
  *(undefined4 *)&self->field_0x30 = 0;
  *(undefined2 *)((int)&self->field_0x30 + 4) = 0;
  *(View **)&self->field_0x38 = self;
  this_00 = (RectT_ImagingEngine_IntegerTypes *)((int)&self->field_0x38 + 4);
  local_8 = 2;
  iVar3 = 4;
  do {
    RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes(this_00);
    this_00 = (RectT_ImagingEngine_IntegerTypes *)&this_00->field_0x8;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  Matrix_SetIdentity((Matrix *)((int)&self->field_0x60 + 4));
  Matrix_SetIdentity((Matrix *)(self->pad_0x68 + 0x3c));
  *(undefined1 *)&self->field_0xe8 = 0;
  *(undefined4 *)((int)&self->field_0xe8 + 4) = 0;
  *(undefined4 *)&self->field_0xf0 = 0;
  *(undefined4 *)((int)&self->field_0xf0 + 4) = 0;
  *(undefined4 *)&self->field_0xf8 = 0;
  *(undefined1 *)((int)&self->field_0xf8 + 4) = 0;
  *(undefined4 *)&self->field_0x110 = 0;
  *(undefined2 *)((int)&self->field_0x110 + 4) = 1;
  *(undefined4 *)&self->field_0x118 = 0;
  *(undefined4 *)((int)&self->field_0x118 + 4) = 0;
  *(undefined4 *)&self->field_0x120 = 0;
  *(undefined4 *)((int)&self->field_0x120 + 4) = 0;
  *(undefined1 *)((int)&self->field_0x128 + 4) = 0;
  *(undefined4 *)&self->field_0x130 = 0;
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),7);
  if ((*(char *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->field_0x18 ==
       '\0') && (*(int *)&self->field_0x10 != -1)) {
    iVar3 = *(int *)(*(int *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->
                              field_0x4 + 8 + *(int *)&self->field_0x10 * 0xc);
    if ((iVar3 != -1) &&
       (piVar2 = *(int **)(*(int *)&Base_RefCountBaseSingleton_Engine__s_pSingleton
                                    ->field_0x4 + 4 + iVar3 * 0xc), piVar2 != (int *)0x0))
    goto LAB_1004dec6;
  }
  piVar2 = *(int **)((int)&Base_RefCountBaseSingleton_Engine__s_pSingleton->
                           field_0x10 + 4);
LAB_1004dec6:
  *(undefined4 *)&self->field_0x128 = *(undefined4 *)(*piVar2 + 8);
  *(undefined4 *)&self->field_0x100 = 0;
  *(undefined4 *)((int)&self->field_0x100 + 4) = 1;
  *(undefined4 *)&self->field_0x108 = 2;
  *(undefined4 *)((int)&self->field_0x108 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x38 + 4) = 0;
  *(undefined4 *)&self->field_0x40 = 0;
  *(undefined4 *)((int)&self->field_0x40 + 4) = 0;
  *(undefined4 *)&self->field_0x48 = 0;
  *(undefined4 *)((int)&self->field_0x48 + 4) = 0;
  *(undefined4 *)&self->field_0x50 = 0;
  *(undefined4 *)((int)&self->field_0x50 + 4) = 0;
  *(undefined4 *)&self->field_0x58 = 0;
  *(undefined4 *)&self->field_0x60 = 0;
  *(undefined4 *)((int)&self->field_0x58 + 4) = 0;
  Matrix_SetIdentity((Matrix *)((int)&self->field_0x60 + 4));
  Matrix_SetIdentity((Matrix *)(self->pad_0x68 + 0x3c));
  *(undefined4 *)(self->pad_0x68 + 0x7c) = 0;
  piVar2 = BasePrivate__New(0x40,true);
  if (piVar2 == (int *)0x0) {
    *(undefined4 *)&self->field_0x130 = 0;
  }
  else {
    piVar2[1] = 0;
    piVar2[2] = 0;
    piVar2[3] = 0x11;
    piVar2[9] = 0;
    piVar2[10] = 10;
    piVar2[0xb] = 0;
    piVar2[0xc] = 0;
    piVar2[4] = 0x3f400000;
    piVar2[5] = 0x3e800000;
    piVar2[6] = 0x40100000;
    piVar2[7] = 0x26;
    piVar2[8] = 0;
    piVar2[0xd] = (int)&Base__RefCountBaseMultiThreaded___vftable_;
    piVar2[0xe] = 0;
    *piVar2 = (int)&_vftable_;
    piVar2[0xd] = (int)&_vftable_;
    piVar2[0xf] = 0;
    pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
    piVar4 = piVar2;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar4);
    *(int **)&self->field_0x130 = piVar2;
    pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
    piVar4 = piVar2;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar4);
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar2);
  }
  *(undefined4 *)(self->pad_0x68 + 0x7c) = *(undefined4 *)&self->field_0x130;
  ExceptionList = local_10;
  return self;
}

// ==========================================================================
// ImagingEngine__View__GhidraQ_scalar_deleting_destructor
// Address: 1004e060   Size: 40 bytes
// Mangled: ??_GView@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__View__GhidraQ_scalar_deleting_destructor(unsigned
   int) */

void * __thiscall ImagingEngine__View___scalar_deleting_destructor_(View *self,uint param_1)

{
  dtor_View(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x138);
  }
  return self;
}

// ==========================================================================
// View__dtor_View
// Address: 1004e0b0   Size: 335 bytes
// Mangled: ??1View@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine__View__dtor_View(void) */

void __thiscall ImagingEngine__View__dtor_View(View *self)

{
  uint *puVar1;
  CNodeVariable *pCVar2;
  void *pvVar3;
  uint uVar4;
  int *piVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bcc50;
  local_10 = ExceptionList;
  uVar4 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__INative__;
  *(undefined ***)(self->pad_0x0 + 4) =
       &_vftable_;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_ImagingEngine__MultiThreadedObject__;
  Engine__RemoveFromSuspendedViewList
            (Base_RefCountBaseSingleton_Engine__s_pSingleton,self);
  piVar5 = *(int **)&self->field_0x130;
  if (piVar5 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar5 + 8);
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(piVar5,uVar4);
  }
  piVar5 = *(int **)((int)&self->field_0x120 + 4);
  if (piVar5 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar5 + 8);
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(piVar5);
    *(undefined4 *)((int)&self->field_0x120 + 4) = 0;
  }
  piVar5 = *(int **)&self->field_0x120;
  if (piVar5 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar5 + 8);
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(piVar5);
    *(undefined4 *)&self->field_0x120 = 0;
  }
  piVar5 = *(int **)((int)&self->field_0x118 + 4);
  if (piVar5 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar5 + 8);
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(piVar5);
    *(undefined4 *)((int)&self->field_0x118 + 4) = 0;
  }
  piVar5 = *(int **)&self->field_0x118;
  if (piVar5 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar5 + 8);
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(piVar5);
    *(undefined4 *)&self->field_0x118 = 0;
  }
  EffectGraphCopier__dtor_EffectGraphCopier((EffectGraphCopier *)((int)&self->field_0x10 + 4));
  *(undefined ***)&self->field_0x8 = &MultiThreadedObject___vftable_;
  pvVar3 = *(void **)((int)&self->field_0x8 + 4);
  if (pvVar3 != (void *)0x0) {
    puVar1 = (uint *)((int)pvVar3 + -4);
    local_8 = 0;
    _eh_vector_destructor_iterator_
              (pvVar3,0x14,*puVar1,MultiThreadedObject__ThreadControl__dtor_ThreadControl);
    operator_delete(puVar1,*puVar1 * 0x14 + 4);
    *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// View__Initialize
// Address: 1004e210   Size: 363 bytes
// Mangled: ?Initialize@View@ImagingEngine@@IAEXPAVNode@2@PBUColorF@API@@@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x1004e31e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* protected: void __thiscall ImagingEngine_View_Initialize(class Node *,struct
   ColorF const *) */

void __thiscall ImagingEngine_View_Initialize(View *self,Node *param_1,ColorF *param_2)

{
  CNodeVariable *pCVar1;
  IEffectNative *pIVar2;
  Node **unaff_EDI;
  Node *pNVar3;
  int *piVar4;
  undefined4 local_28;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101bebb5;
  local_1c = ExceptionList;
  pIVar2 = (IEffectNative *)(___security_cookie ^ (int)register0x00000010 - 0x10U);
  ExceptionList = &local_1c;
  if (param_1 != (Node *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)GhidraSub(&(param_1), 0x0, 8) + 4);
    pNVar3 = param_1;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pNVar3);
  }
  piVar4 = *(int **)&self->field_0x118;
  if (piVar4 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar4);
  }
  *(Node **)&self->field_0x118 = param_1;
  if (param_2 == (ColorF *)0x0) {
    BuildCompositeGraph(self);
  }
  else {
    local_28 = 0;
    local_14 = 0;
    ColorFillEffect__Create((ColorFillEffect **)pIVar2);
    if ((((fRam0000000c != *(float *)param_2) || (fRam00000010 != *(float *)(param_2 + 4))) ||
        (_DAT_00000014 != *(float *)(param_2 + 8))) || (_DAT_00000018 != *(float *)(param_2 + 0xc)))
    {
      fRam0000000c = *(float *)param_2;
      fRam00000010 = *(float *)(param_2 + 4);
      _DAT_00000014 = *(float *)(param_2 + 8);
      _DAT_00000018 = *(float *)(param_2 + 0xc);
      Effect__EffectChanged((Effect *)0x0);
    }
    local_14 = CONCAT31(GhidraSub(&(local_14), 1, 3),1);
    Node__Create(pIVar2,unaff_EDI);
    SetBackgroundGraph(self,(Node *)0x0);
    local_14 = 0xffffffff;
    pCVar1 = *(CNodeVariable **)(iRam00000000 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(local_28);
  }
  pCVar1 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 0x18);
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)();
  ExceptionList = local_1c;
  return;
}

// ==========================================================================
// ImagingEngine__View__GetColorManagementEffect
// Address: 1004e390   Size: 130 bytes
// Mangled: ?GetColorManagementEffect@View@ImagingEngine@@UBEXPAPAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_View_GetColorManagementEffect(struct
   IEffectNative * *)const  */

void __thiscall ImagingEngine_View_GetColorManagementEffect(View *self,IEffectNative **param_1)

{
  int iVar1;
  CNodeVariable *this_00;
  void *pvVar2;
  uint uVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  pvVar2 = ExceptionList;
  puStack_c = &DAT_101bebe0;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  iVar1 = *(int *)((int)&self->field_0x120 + 4);
  if (iVar1 == 0) {
    *param_1 = (IEffectNative *)0x0;
  }
  else {
    local_8 = 0;
    *param_1 = *(IEffectNative **)(iVar1 + 0x20);
    piVar4 = *(int **)(iVar1 + 0x20);
    if (piVar4 != (int *)0x0) {
      this_00 = *(CNodeVariable **)(*piVar4 + 4);
      D3DXShader_CNodeVariable_Print(this_00);
      ((code)this_00)(piVar4,uVar3);
      ExceptionList = local_10;
      return;
    }
  }
  ExceptionList = pvVar2;
  return;
}

// ==========================================================================
// ImagingEngine__View__SetColorManagementEffect
// Address: 1004e420   Size: 97 bytes
// Mangled: ?SetColorManagementEffect@View@ImagingEngine@@UAEXPAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_View_SetColorManagementEffect(struct
   IEffectNative *) */

void __thiscall ImagingEngine_View_SetColorManagementEffect(View *self,IEffectNative *param_1)

{
  CNodeVariable *pCVar1;
  Node **unaff_ESI;
  IEffectNative *unaff_EDI;
  int *piVar2;
  
  piVar2 = *(int **)((int)&self->field_0x120 + 4);
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar2);
    *(undefined4 *)((int)&self->field_0x120 + 4) = 0;
  }
  if (param_1 != (IEffectNative *)0x0) {
    Node__Create(unaff_EDI,unaff_ESI);
  }
  BuildCompositeGraph(self);
  pCVar1 = *(CNodeVariable **)(*(int *)(self->pad_0x0 + 4) + 4);
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)();
  return;
}

// ==========================================================================
// GetEffectGraph
// Address: 1004e490   Size: 48 bytes
// Mangled: ?GetEffectGraph@View@ImagingEngine@@UBEXPAPAVNode@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_View_GetEffectGraph(class Node *
   *)const  */

void __thiscall ImagingEngine_View_GetEffectGraph(View *self,Node **param_1)

{
  CNodeVariable *this_00;
  int *piVar1;
  
  *param_1 = *(Node **)&self->field_0x118;
  piVar1 = *(int **)&self->field_0x118;
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 4);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(piVar1);
  }
  return;
}

// ==========================================================================
// SetEffectGraph
// Address: 1004e4d0   Size: 106 bytes
// Mangled: ?SetEffectGraph@View@ImagingEngine@@UAEXPAVNode@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_View_SetEffectGraph(class Node *)
    */

void __thiscall ImagingEngine_View_SetEffectGraph(View *self,Node *param_1)

{
  CNodeVariable *pCVar1;
  Node *pNVar2;
  int *piVar3;
  
  if (*(Node **)&self->field_0x118 != param_1) {
    if (param_1 != (Node *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)GhidraSub(&(param_1), 0x0, 8) + 4);
      pNVar2 = param_1;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(pNVar2);
    }
    piVar3 = *(int **)&self->field_0x118;
    if (piVar3 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(piVar3);
    }
    *(Node **)&self->field_0x118 = param_1;
    BuildCompositeGraph(self);
    pCVar1 = *(CNodeVariable **)(*(int *)(self->pad_0x0 + 4) + 4);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)();
  }
  return;
}

// ==========================================================================
// View__BuildCompositeGraph
// Address: 1004e540   Size: 115 bytes
// Mangled: ?BuildCompositeGraph@View@ImagingEngine@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ImagingEngine_View_BuildCompositeGraph(void) */

void __thiscall ImagingEngine_View_BuildCompositeGraph(View *self)

{
  CNodeVariable *pCVar1;
  Node *pNVar2;
  Node *pNVar3;
  int *piVar4;
  
  pNVar2 = *(Node **)&self->field_0x118;
  if (*(Node **)&self->field_0x120 != (Node *)0x0) {
    Node__SetInput(*(Node **)&self->field_0x120,0,pNVar2);
    pNVar2 = *(Node **)&self->field_0x120;
  }
  pNVar3 = *(Node **)((int)&self->field_0x120 + 4);
  if (pNVar3 != (Node *)0x0) {
    Node__SetInput(pNVar3,0,pNVar2);
    pNVar2 = *(Node **)((int)&self->field_0x120 + 4);
  }
  if (pNVar2 != (Node *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)pNVar2->pad_0x0 + 4);
    pNVar3 = pNVar2;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pNVar3);
  }
  piVar4 = *(int **)&self->field_0x18;
  if (piVar4 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar4);
  }
  *(Node **)&self->field_0x18 = pNVar2;
  *(undefined1 *)((int)&self->field_0x30 + 5) = 1;
  return;
}

// ==========================================================================
// View__SetBackgroundGraph
// Address: 1004e5c0   Size: 193 bytes
// Mangled: ?SetBackgroundGraph@View@ImagingEngine@@QAEXPAVNode@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_View_SetBackgroundGraph(class Node *) */

void __thiscall ImagingEngine_View_SetBackgroundGraph(View *self,Node *param_1)

{
  CNodeVariable *pCVar1;
  Node **unaff_EDI;
  Node *pNVar2;
  int *piVar3;
  
  if (*(Node **)((int)&self->field_0x118 + 4) != param_1) {
    if (param_1 != (Node *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)GhidraSub(&(param_1), 0x0, 8) + 4);
      pNVar2 = param_1;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(pNVar2);
    }
    piVar3 = *(int **)((int)&self->field_0x118 + 4);
    if (piVar3 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(piVar3);
    }
    *(Node **)((int)&self->field_0x118 + 4) = param_1;
    if (param_1 == (Node *)0x0) {
      piVar3 = *(int **)&self->field_0x120;
      if (piVar3 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(piVar3);
        *(undefined4 *)&self->field_0x120 = 0;
      }
    }
    else {
      if (*(int *)&self->field_0x120 == 0) {
        CreateBlendNode(unaff_EDI);
      }
      Node__SetInput(*(Node **)&self->field_0x120,1,param_1);
    }
    BuildCompositeGraph(self);
    pCVar1 = *(CNodeVariable **)(*(int *)(self->pad_0x0 + 4) + 4);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)();
  }
  return;
}

// ==========================================================================
// CreateBlendNode
// Address: 1004e6a0   Size: 110 bytes
// Mangled: ?CreateBlendNode@View@ImagingEngine@@KGXPAPAVNode@2@@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x1004e6ee) */
/* protected: static void __stdcall ImagingEngine_View_CreateBlendNode(class Node *
   *) */

void ImagingEngine_View_CreateBlendNode(Node **param_1)

{
  IEffectNative *pIVar1;
  Node **unaff_ESI;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bec1d;
  local_10 = ExceptionList;
  pIVar1 = (IEffectNative *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_8 = 0;
  BlendEffect__Create((BlendEffect **)pIVar1);
  Node__Create(pIVar1,unaff_ESI);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// SetSoftwareRenderOnly
// Address: 1004e720   Size: 49 bytes
// Mangled: ?SetSoftwareRenderOnly@View@ImagingEngine@@UAEX_N@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_View_SetSoftwareRenderOnly(bool) */

void __thiscall ImagingEngine_View_SetSoftwareRenderOnly(View *self,bool param_1)

{
  CNodeVariable *this_00;
  
  if ((bool)*(char *)((int)&self->field_0xf8 + 4) != param_1) {
    *(bool *)((int)&self->field_0xf8 + 4) = param_1;
    this_00 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 0x40);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)();
  }
  return;
}

// ==========================================================================
// IsFormatSupportedInHardware
// Address: 1004e760   Size: 80 bytes
// Mangled: ?IsFormatSupportedInHardware@View@ImagingEngine@@AAE_NPBVDevice@2@W4RenderFormat@IView@API@@@Z
// ==========================================================================
/* private: bool __thiscall ImagingEngine_View_IsFormatSupportedInHardware(class
   Device const *,enum RenderFormat) */

bool __thiscall
ImagingEngine_View_IsFormatSupportedInHardware(View *self,Device *param_1,RenderFormat param_2)

{
  bool bVar1;
  PixelFormat PVar2;
  
  if (param_2 != 3) {
    if (param_2 == 0) {
      PVar2 = 0;
    }
    else if (param_2 == 1) {
      PVar2 = 1;
    }
    else {
      if (param_2 != 2) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fff0001);
      }
      PVar2 = 3;
    }
    bVar1 = Device__IsFormatSupportedInHardware(param_1,PVar2);
    if (bVar1) {
      return true;
    }
  }
  return false;
}

// ==========================================================================
// View__SetRenderFormatPreferences
// Address: 1004e7c0   Size: 85 bytes
// Mangled: ?SetRenderFormatPreferences@View@ImagingEngine@@UAEXPBURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_View_SetRenderFormatPreferences(struct
   RenderFormatPreferences const *) */

void ImagingEngine_View_SetRenderFormatPreferences(View *self,RenderFormatPreferences *param_1)

{
  int iVar1;
  CNodeVariable *this_00;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  RenderFormatPreferences *pRVar6;
  uint uVar7;
  bool bVar8;
  
  piVar5 = (int *)&self->field_0x100;
  uVar7 = 0xc;
  pRVar6 = param_1;
  do {
    if (*piVar5 != *(int *)pRVar6) {
      uVar2 = *(undefined4 *)(param_1 + 4);
      uVar3 = *(undefined4 *)(param_1 + 8);
      uVar4 = *(undefined4 *)(param_1 + 0xc);
      iVar1 = *(int *)self->pad_0x0;
      *(undefined4 *)&self->field_0x100 = *(undefined4 *)param_1;
      *(undefined4 *)((int)&self->field_0x100 + 4) = uVar2;
      *(undefined4 *)&self->field_0x108 = uVar3;
      *(undefined4 *)((int)&self->field_0x108 + 4) = uVar4;
      this_00 = *(CNodeVariable **)(iVar1 + 0x40);
      D3DXShader_CNodeVariable_Print(this_00);
      ((code)this_00)();
      return;
    }
    piVar5 = piVar5 + 1;
    pRVar6 = pRVar6 + 4;
    bVar8 = 3 < uVar7;
    uVar7 = uVar7 - 4;
  } while (bVar8);
  return;
}

// ==========================================================================
// GetRenderFormatPreferences
// Address: 1004e820   Size: 22 bytes
// Mangled: ?GetRenderFormatPreferences@View@ImagingEngine@@UBEXPAURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_View_GetRenderFormatPreferences(struct
   RenderFormatPreferences *)const  */

void ImagingEngine_View_GetRenderFormatPreferences(View *self,RenderFormatPreferences *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)((int)&self->field_0x100 + 4);
  uVar2 = *(undefined4 *)&self->field_0x108;
  uVar3 = *(undefined4 *)((int)&self->field_0x108 + 4);
  *(undefined4 *)param_1 = *(undefined4 *)&self->field_0x100;
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined4 *)(param_1 + 8) = uVar2;
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  return;
}

// ==========================================================================
// GetBounds
// Address: 1004e840   Size: 108 bytes
// Mangled: ?GetBounds@View@ImagingEngine@@UAE?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4BoundsType@API@@@Z
// ==========================================================================
/* public: virtual struct ImagingEngine__RectT<struct ImagingEngine__IntegerTypes> __thiscall
   ImagingEngine_View_GetBounds(enum BoundsType) */

RectT_ImagingEngine_IntegerTypes * __thiscall
ImagingEngine_View_GetBounds
          (View *self,RectT_ImagingEngine_IntegerTypes *__return_storage_ptr__,BoundsType param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  RectT_ImagingEngine_IntegerTypes *pRVar4;
  RectT_ImagingEngine_IntegerTypes local_1c;
  uint local_c;
  
  pRVar4 = &local_1c;
  local_c = ___security_cookie ^ (uint)&local_1c;
  if (*(Node **)&self->field_0x118 == (Node *)0x0) {
    GhidraSub(&(local_1c.pad_0x0), 4, 4) = 0;
    GhidraSub(&(local_1c.pad_0x0), 0, 4) = 0;
    GhidraSub(&(local_1c.field_0x8), 0, 4) = 0;
    GhidraSub(&(local_1c.field_0x8), 4, 4) = 0;
  }
  else {
    pRVar4 = Node__GetBounds(*(Node **)&self->field_0x118,&local_1c,param_1);
  }
  uVar1 = *(undefined4 *)(pRVar4->pad_0x0 + 4);
  uVar2 = *(undefined4 *)&pRVar4->field_0x8;
  uVar3 = *(undefined4 *)((int)&pRVar4->field_0x8 + 4);
  *(undefined4 *)__return_storage_ptr__->pad_0x0 = *(undefined4 *)pRVar4->pad_0x0;
  *(undefined4 *)(__return_storage_ptr__->pad_0x0 + 4) = uVar1;
  *(undefined4 *)&__return_storage_ptr__->field_0x8 = uVar2;
  *(undefined4 *)((int)&__return_storage_ptr__->field_0x8 + 4) = uVar3;
  pRVar4 = (RectT_ImagingEngine_IntegerTypes *)__security_check_cookie(local_c ^ (uint)&local_1c);
  return pRVar4;
}

// ==========================================================================
// ImagingEngine__View__EffectChanged
// Address: 1004e8c0   Size: 45 bytes
// Mangled: ?EffectChanged@View@ImagingEngine@@UAEXPBVNode@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_View_EffectChanged(class Node
   const *) */

void __thiscall ImagingEngine_View_EffectChanged(View *self,Node *param_1)

{
  CNodeVariable *this_00;
  
  EffectGraphCopier__EffectChanged((EffectGraphCopier *)&self->field_0x10,param_1);
  this_00 = *(CNodeVariable **)(*(int *)((int)&self[-1].field_0x130 + 4) + 0x3c);
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)();
  return;
}

// ==========================================================================
// ImagingEngine__View__GraphChanged
// Address: 1004e900   Size: 30 bytes
// Mangled: ?GraphChanged@View@ImagingEngine@@UAEXXZ
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_View_GraphChanged(void) */

void __thiscall ImagingEngine_View_GraphChanged(View *self)

{
  int iVar1;
  CNodeVariable *this_00;
  
  iVar1 = *(int *)((int)&self[-1].field_0x130 + 4);
  *(undefined1 *)((int)&self->field_0x30 + 1) = 1;
  this_00 = *(CNodeVariable **)(iVar1 + 0x3c);
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)();
  return;
}

// ==========================================================================
// ImagingEngine__View__ViewStateChanged
// Address: 1004e930   Size: 33 bytes
// Mangled: ?ViewStateChanged@View@ImagingEngine@@MAEXXZ
// ==========================================================================
/* protected: virtual void __thiscall ImagingEngine_View_ViewStateChanged(void) */

void __thiscall ImagingEngine_View_ViewStateChanged(View *self)

{
  int iVar1;
  CNodeVariable *this_00;
  
  iVar1 = *(int *)self->pad_0x0;
  *(undefined1 *)((int)&self->field_0x110 + 5) = 1;
  this_00 = *(CNodeVariable **)(iVar1 + 0x3c);
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)();
  return;
}

// ==========================================================================
// ImagingEngine__View__UpdateViewGraph
// Address: 1004e960   Size: 13 bytes
// Mangled: ?UpdateViewGraph@View@ImagingEngine@@UAE_NXZ
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine_View_UpdateViewGraph(void) */

bool __thiscall ImagingEngine_View_UpdateViewGraph(View *self)

{
  bool bVar1;
  
  bVar1 = EffectGraphCopier__CopyGraph((EffectGraphCopier *)((int)&self->field_0x10 + 4));
  return bVar1;
}

// ==========================================================================
// View__HitTest
// Address: 1004e980   Size: 777 bytes
// Mangled: ?HitTest@View@ImagingEngine@@UAEXABU?$PointT@UIntegerTypes@ImagingEngine@@@2@MPAPAUIEffectNative@2@PAUEffectInfo@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_View_HitTest(struct ImagingEngine__PointT<struct
   ImagingEngine__IntegerTypes> const &,float,struct IEffectNative * *,struct
   EffectInfo *) */

void __thiscall
ImagingEngine_View_HitTest
          (View *self,PointT_ImagingEngine_IntegerTypes *param_1,float param_2,
          IEffectNative **param_3,EffectInfo *param_4)

{
  CNodeVariable *pCVar1;
  code *pcVar2;
  EffectInfo *pEVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  float *pfVar7;
  RectT_ImagingEngine_IntegerTypes *this_00;
  float *pfVar8;
  int *piVar9;
  int *piVar10;
  EffectInfo *pEVar11;
  RectT_ImagingEngine_IntegerTypes local_130;
  undefined1 local_120 [4];
  int *local_11c;
  Node *local_118;
  undefined4 local_114;
  undefined4 *local_110;
  uint local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined2 local_100;
  undefined4 local_fc;
  IEffectNative **local_f8;
  View *local_f4;
  undefined4 local_f0;
  int *local_ec;
  EffectInfo *local_e8;
  int *local_e4;
  float local_e0 [4];
  float local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float local_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float local_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  EffectInfo *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bec66;
  local_10 = ExceptionList;
  pEVar3 = (EffectInfo *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_f8 = param_3;
  local_e8 = param_4;
  pfVar7 = (float *)((int)&self->field_0x38 + 4);
  pfVar8 = local_e0;
  local_14 = pEVar3;
  for (iVar4 = 0x2b; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar8 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar8 = pfVar8 + 1;
  }
  local_f0 = 1;
  local_ec = (int *)0x1;
  local_f4 = self;
  local_ec = (int *)RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes
                              (&local_130,(tagPOINT *)param_1,(tagSIZE *)&local_f0);
  local_8 = 0;
  this_00 = (RectT_ImagingEngine_IntegerTypes *)&local_34;
  iVar4 = 4;
  do {
    RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes(this_00);
    this_00 = (RectT_ImagingEngine_IntegerTypes *)&this_00->field_0x8;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  local_e0[0] = (float)*local_ec;
  local_e0[1] = (float)local_ec[1];
  local_e0[2] = (float)local_ec[2];
  local_e0[3] = (float)local_ec[1];
  local_d0 = (float)local_ec[2];
  fStack_cc = (float)local_ec[3];
  fStack_c8 = (float)*local_ec;
  fStack_c4 = (float)local_ec[3];
  GhidraArrSet(local_120, &EffectGraphCopier___vftable_);
  local_11c = (int *)0x0;
  local_118 = (Node *)0x0;
  local_114 = 0;
  local_110 = (undefined4 *)0x0;
  local_10c = 0;
  local_108 = 0;
  local_104 = 0;
  local_100 = 0;
  local_fc = 0;
  local_8 = 1;
  piVar10 = *(int **)&local_f4->field_0x118;
  local_34 = local_e0[0];
  fStack_30 = local_e0[1];
  fStack_2c = local_e0[2];
  fStack_28 = local_e0[3];
  local_24 = local_d0;
  fStack_20 = fStack_cc;
  fStack_1c = fStack_c8;
  fStack_18 = fStack_c4;
  if (piVar10 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar10 + 4);
    piVar9 = piVar10;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar9);
  }
  if (local_11c != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_11c + 8);
    piVar9 = local_11c;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar9);
  }
  local_100 = CONCAT11(1,(undefined1)local_100);
  local_11c = piVar10;
  EffectGraphCopier__CopyGraph((EffectGraphCopier *)local_120);
  local_e4 = (int *)0x0;
  GhidraSub(&(local_8), 0, 1) = 2;
  Node__HitTest(local_118,(INodeArray *)local_120,(ViewContext *)local_e0,(float)(intptr_t)&local_e4,
                (Node **)local_e8,pEVar3);
  if (local_e4 != (int *)0x0) {
    local_e8 = (EffectInfo *)0x0;
    GhidraSub(&(local_8), 0, 1) = 3;
    uVar5 = 0;
    if (local_10c != 0) {
      puVar6 = local_110;
      if (local_10c == 0) {
        ATL__BaseAtlThrow(-0x7ff8ffa9);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      do {
        if ((int *)puVar6[1] == local_e4) {
          pEVar3 = (EffectInfo *)*puVar6;
          if (pEVar3 != (EffectInfo *)0x0) {
            pCVar1 = *(CNodeVariable **)(*(int *)pEVar3 + 4);
            pEVar11 = pEVar3;
            D3DXShader_CNodeVariable_Print(pCVar1);
            ((code)pCVar1)(pEVar11);
          }
          goto LAB_1004ebc6;
        }
        uVar5 = uVar5 + 1;
        puVar6 = puVar6 + 3;
      } while (uVar5 < local_10c);
    }
    pEVar3 = (EffectInfo *)0x0;
LAB_1004ebc6:
    GhidraSub(&(local_8), 0, 1) = 4;
    *local_f8 = *(IEffectNative **)(pEVar3 + 0x20);
    piVar10 = *(int **)(pEVar3 + 0x20);
    local_e8 = pEVar3;
    if (piVar10 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar10 + 4);
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(piVar10);
    }
    if (pEVar3 != (EffectInfo *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)pEVar3 + 8);
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(pEVar3);
    }
    if (local_e4 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*local_e4 + 8);
      piVar10 = local_e4;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(piVar10);
      local_e4 = (int *)0x0;
    }
  }
  EffectGraphCopier__dtor_EffectGraphCopier((EffectGraphCopier *)local_120);
  ExceptionList = local_10;
  __security_check_cookie((uint)local_14 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// View__ResetDeviceIfLost
// Address: 1004ed10   Size: 506 bytes
// Mangled: ?ResetDeviceIfLost@View@ImagingEngine@@IAE_NXZ
// ==========================================================================
/* protected: bool __thiscall ImagingEngine_View_ResetDeviceIfLost(void) */

bool __thiscall ImagingEngine_View_ResetDeviceIfLost(View *self)

{
  char *pcVar1;
  CNodeVariable *pCVar2;
  ImagingDevice *pIVar3;
  int iVar4;
  DWORD DVar5;
  int *piVar6;
  char cVar7;
  Engine *pEVar8;
  VertexBuffer **unaff_EDI;
  int *piVar9;
  LPCRITICAL_SECTION local_34;
  char local_30;
  LPCRITICAL_SECTION local_2c;
  char local_28;
  View *local_24;
  int local_20;
  uint local_1c;
  Engine *local_18;
  char local_11;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  pEVar8 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bece5;
  local_10 = ExceptionList;
  pIVar3 = (ImagingDevice *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_18 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
  local_28 = '\0';
  local_2c = (LPCRITICAL_SECTION)
             ((int)&Base_RefCountBaseSingleton_Engine__s_pSingleton->field_0x18 + 4
             );
  local_24 = self;
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_2c);
  local_8 = 0;
  local_1c = 0;
  if (*(int *)&pEVar8->field_0x8 != 0) {
    local_20 = 0;
    do {
      piVar6 = *(int **)(*(int *)&pEVar8->field_0x4 + 4 + local_20);
      if (piVar6 != (int *)0x0) {
        piVar9 = *(int **)(*piVar6 + 4);
        pCVar2 = *(CNodeVariable **)(*piVar9 + 0xc);
        D3DXShader_CNodeVariable_Print(pCVar2);
        iVar4 = ((code)pCVar2)(piVar9);
        if ((iVar4 == -0x7789f798) || (iVar4 == -0x7789f797)) {
          DVar5 = GetCurrentThreadId();
          if (DVar5 == *(DWORD *)(pEVar8->pad_0x20 + 0x14)) {
            local_34 = (LPCRITICAL_SECTION)(*piVar6 + 0x28);
            local_30 = '\0';
            ATL_CCritSecLock_Lock((CCritSecLock *)&local_34);
            local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
            local_11 = Device__Reset((Device *)*piVar6);
            if ((bool)local_11) {
              piVar9 = (int *)piVar6[2];
              if (piVar9 != (int *)0x0) {
                pCVar2 = *(CNodeVariable **)(*piVar9 + 8);
                D3DXShader_CNodeVariable_Print(pCVar2);
                ((code)pCVar2)(piVar9);
                piVar6[2] = 0;
              }
              if (*(char *)(*piVar6 + 0x40) == '\0') {
                VertexBuffer__Create(pIVar3,unaff_EDI);
              }
              pEVar8 = local_18;
            }
            local_8 = local_8 & 0xffffff00;
            if (local_30 != '\0') {
              LeaveCriticalSection(local_34);
              local_30 = '\0';
            }
            if (local_11 != '\0') goto LAB_1004ee4a;
          }
          cVar7 = '\x01';
          goto LAB_1004ee65;
        }
        if (iVar4 < 0) {
          if (iVar4 == -0x7789fe84) {
                    /* WARNING: Subroutine does not return */
            Base__Throw(-0x79eafffb);
          }
                    /* WARNING: Subroutine does not return */
          Base__Throw(iVar4);
        }
      }
LAB_1004ee4a:
      local_1c = local_1c + 1;
      local_20 = local_20 + 0xc;
    } while (local_1c < *(uint *)&pEVar8->field_0x8);
  }
  cVar7 = '\0';
LAB_1004ee65:
  local_8 = 0xffffffff;
  if (local_28 != '\0') {
    LeaveCriticalSection(local_2c);
  }
  if ((*(char *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->field_0x18 ==
       '\0') && (*(int *)&local_24->field_0x10 != -1)) {
    iVar4 = *(int *)(*(int *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->
                              field_0x4 + 8 + *(int *)&local_24->field_0x10 * 0xc);
    if ((iVar4 != -1) &&
       (piVar6 = *(int **)(*(int *)&Base_RefCountBaseSingleton_Engine__s_pSingleton
                                    ->field_0x4 + 4 + iVar4 * 0xc), piVar6 != (int *)0x0))
    goto LAB_1004eeaf;
  }
  piVar6 = *(int **)((int)&Base_RefCountBaseSingleton_Engine__s_pSingleton->
                           field_0x10 + 4);
LAB_1004eeaf:
  pcVar1 = (char *)((int)&local_24->field_0x128 + 4);
  if ((*(int *)&local_24->field_0x128 != *(int *)(*piVar6 + 8)) || (*pcVar1 != cVar7)) {
    *(int *)&local_24->field_0x128 = *(int *)(*piVar6 + 8);
    iVar4 = *(int *)local_24->pad_0x0;
    *pcVar1 = cVar7;
    pCVar2 = *(CNodeVariable **)(iVar4 + 0x44);
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)();
  }
  ExceptionList = local_10;
  return *pcVar1 == '\0';
}

// ==========================================================================
// CheckCrossRenderCaches
// Address: 1004ef10   Size: 31 bytes
// Mangled: ?CheckCrossRenderCaches@View@ImagingEngine@@IAEXXZ
// ==========================================================================
/* protected: void __thiscall ImagingEngine_View_CheckCrossRenderCaches(void) */

void __thiscall ImagingEngine_View_CheckCrossRenderCaches(View *self)

{
  INodeArray *unaff_ESI;
  
  if (*(char *)((int)&self->field_0x110 + 5) != '\0') {
    Node__DiscardAllCrossRenderCaches(unaff_ESI);
    *(undefined1 *)((int)&self->field_0x110 + 5) = 0;
  }
  return;
}

// ==========================================================================
// View__HandleDeviceChange
// Address: 1004ef40   Size: 401 bytes
// Mangled: ?HandleDeviceChange@View@ImagingEngine@@MAEXXZ
// ==========================================================================
/* protected: virtual void __thiscall ImagingEngine_View_HandleDeviceChange(void) */

void __thiscall ImagingEngine_View_HandleDeviceChange(View *self)

{
  Node *pNVar1;
  CNodeVariable *this_00;
  code *pcVar2;
  INodeArray *pIVar3;
  uint uVar4;
  ThreadIndex unaff_EDI;
  int iVar5;
  View *pVVar6;
  undefined4 local_44 [2];
  code *local_3c;
  undefined4 local_38;
  undefined4 local_34 [2];
  code *local_2c;
  undefined4 local_28;
  Node *local_24;
  undefined1 *local_20;
  Node *local_1c;
  View *local_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bed1d;
  local_10 = ExceptionList;
  pIVar3 = (INodeArray *)(___security_cookie ^ (uint)(local_34 + 0xc));
  ExceptionList = &local_10;
  pNVar1 = *(Node **)((int)&self->field_0x18 + 4);
  local_20 = (undefined1 *)((int)&self->field_0x10 + 4);
  local_24 = pNVar1;
  local_1c = pNVar1;
  local_18 = self;
  if (pNVar1 != (Node *)0x0) {
    IterationFlags__ClearFlags(pIVar3,unaff_EDI);
    local_34[0] = 0x20;
    local_2c = ThreadGuardianTakeControl;
    local_28 = 0;
    local_14 = 0;
    UncheckedIterate_BuildGraphIterationControl(pNVar1,(BuildGraphIterationControl *)local_34,&local_14);
  }
  local_8 = 0;
  uVar4 = 0;
  *(undefined4 *)&self->field_0x20 = *(undefined4 *)&self->field_0x10;
  local_14 = *(uint *)&self->field_0x28;
  pVVar6 = self;
  if (local_14 != 0) {
    iVar5 = 0;
    do {
      if (*(uint *)&self->field_0x28 <= uVar4) {
        ATL__BaseAtlThrow(-0x7ff8ffa9);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      Node__Reset(*(Node **)(*(int *)((int)&self->field_0x20 + 4) + 4 + iVar5),
                  *(uint *)&self->field_0x20);
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 0xc;
    } while (uVar4 < local_14);
    pVVar6 = local_18;
  }
  pNVar1 = *(Node **)((int)&self->field_0x18 + 4);
  IterationFlags__ClearFlags(pIVar3,unaff_EDI);
  local_44[0] = 1;
  local_3c = BuildGraphIterator;
  local_38 = 0;
  local_18 = (View *)0x0;
  UncheckedIterate_BuildGraphIterationControl(pNVar1,(BuildGraphIterationControl *)local_44,(uint *)&local_18);
  if ((*(char *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->field_0x18 ==
       '\0') && (*(int *)&pVVar6->field_0x10 != -1)) {
    iVar5 = *(int *)(*(int *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->
                              field_0x4 + 8 + *(int *)&pVVar6->field_0x10 * 0xc);
    if ((iVar5 != -1) &&
       (iVar5 = *(int *)(*(int *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->
                                  field_0x4 + 4 + iVar5 * 0xc), iVar5 != 0)) goto LAB_1004f05d;
  }
  iVar5 = *(int *)((int)&Base_RefCountBaseSingleton_Engine__s_pSingleton->
                         field_0x10 + 4);
LAB_1004f05d:
  this_00 = *(CNodeVariable **)(**(int **)(iVar5 + 4) + 0x14);
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)();
  pNVar1 = local_1c;
  local_8 = 1;
  if (local_1c != (Node *)0x0) {
    IterationFlags__ClearFlags(pIVar3,unaff_EDI);
    local_44[0] = 0x40;
    local_3c = ThreadGuardianTakeControl;
    local_38 = 0;
    local_1c = (Node *)0x0;
    UncheckedIterate_BuildGraphIterationControl(pNVar1,(BuildGraphIterationControl *)local_44,(uint *)&local_1c);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// View__SetDevice
// Address: 1004f0e0   Size: 88 bytes
// Mangled: ?SetDevice@View@ImagingEngine@@IAE_NI@Z
// ==========================================================================
/* protected: bool __thiscall ImagingEngine_View_SetDevice(unsigned int) */

bool __thiscall ImagingEngine_View_SetDevice(View *self,uint param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(uint *)&self->field_0x10 == param_1) {
    return true;
  }
  *(uint *)&self->field_0x10 = param_1;
  if ((*(char *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->field_0x18 ==
       '\0') && (param_1 != 0xffffffff)) {
    iVar1 = *(int *)(*(int *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->
                              field_0x4 + 8 + param_1 * 0xc);
    if ((iVar1 != -1) &&
       (piVar2 = *(int **)(*(int *)&Base_RefCountBaseSingleton_Engine__s_pSingleton
                                    ->field_0x4 + 4 + iVar1 * 0xc), piVar2 != (int *)0x0))
    goto LAB_1004f11f;
  }
  piVar2 = *(int **)((int)&Base_RefCountBaseSingleton_Engine__s_pSingleton->
                           field_0x10 + 4);
LAB_1004f11f:
  *(int *)&self->field_0x128 = *(int *)(*piVar2 + 8) + -1;
  return false;
}

// ==========================================================================
// View__Render
// Address: 1004f560   Size: 492 bytes
// Mangled: ?Render@View@ImagingEngine@@IAEXABU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PixelFormat@IImageBuffer@API@@W4PreferredBufferLocation@56@PAPAVImageBuffer@2@PAUSourceContext@2@@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine_View_Render(struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const &,enum PixelFormat,enum
   PreferredBufferLocation,class ImageBuffer * *,struct
   SourceContext *) */

void __thiscall
ImagingEngine_View_Render
          (View *self,RectT_ImagingEngine_IntegerTypes *param_1,PixelFormat param_2,
          PreferredBufferLocation param_3,ImageBuffer **param_4,SourceContext *param_5)

{
  CNodeVariable *pCVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ViewCallback *this_00;
  HRGN pHVar5;
  uint uVar6;
  ViewCallback *pVVar7;
  uint uStack_68;
  char *local_4c;
  char local_48;
  ViewCallback *local_44;
  PreferredBufferLocation local_40;
  undefined4 local_3c;
  ViewCallback *local_38;
  char *local_34;
  View *local_30;
  undefined1 local_29;
  undefined1 *puStack_24;
  undefined1 *local_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_24 = (undefined1 *)((int)register0x00000010 + -4);
  puStack_18 = &DAT_101bed66;
  local_1c = ExceptionList;
  uStack_68 = ___security_cookie ^ (int)register0x00000010 - 0x10U;
  local_20 = (undefined1 *)&uStack_68;
  ExceptionList = &local_1c;
  if (((*(int *)GhidraSub(&(param_1), 0x0, 8) < *(int *)&GhidraSub(&(param_1), 0x8, 8)) &&
      (*(int *)(GhidraSub(&(param_1), 0x0, 8) + 4) < *(int *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4))) &&
     (*(int *)((int)&self->field_0x18 + 4) != 0)) {
    local_4c = (char *)((int)&self->field_0xf8 + 4);
    local_48 = *local_4c;
    local_44 = (ViewCallback *)0x0;
    local_14 = 2;
    local_29 = *(int *)((int)&self->field_0x118 + 4) != 0;
    local_3c = *(undefined4 *)&self->field_0x10;
    if (*local_4c != '\0') {
      param_3 = 1;
    }
    local_40 = param_3;
    local_34 = local_4c;
    local_30 = self;
    this_00 = BasePrivate__New(0x48,true);
    if (this_00 == (ViewCallback *)0x0) {
      this_00 = (ViewCallback *)0x0;
      local_38 = (ViewCallback *)0x0;
    }
    else {
      this_00->vftable = (ViewCallback_vtbl *)&ViewCallback___vftable_;
      *(undefined4 *)&this_00->field_0x4 = 0;
      pHVar5 = CreateRectRgn(0,0,0,0);
      *(HRGN *)((int)&this_00->field_0x8 + 4) = pHVar5;
      *(undefined ***)&this_00->field_0x8 = &Region___vftable_;
      *(undefined1 *)&this_00->field_0x10 = 0;
      *(undefined4 *)((int)&this_00->field_0x10 + 4) = 0;
      *(undefined4 *)&this_00->field_0x18 = 0;
      *(undefined4 *)((int)&this_00->field_0x18 + 4) = 0;
      *(undefined4 *)&this_00[1].field_0x4 = 0;
      this_00->vftable =
           (ViewCallback_vtbl *)
           &_vftable_;
      this_00[1].vftable =
           (ViewCallback_vtbl *)
           &CallbackObject_ImagingEngine_ViewCallback__GhidraVftable_vftable_for_Base__RefCountBase__;
      pCVar1 = this_00->vftable->__o__purecall_0x4;
      pVVar7 = this_00;
      local_38 = this_00;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(pVVar7);
    }
    GhidraSub(&(local_14), 0, 1) = 3;
    *(undefined4 *)this_00->pad_0x20 = local_3c;
    uVar2 = *(undefined4 *)(GhidraSub(&(param_1), 0x0, 8) + 4);
    uVar3 = *(undefined4 *)&GhidraSub(&(param_1), 0x8, 8);
    uVar4 = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4);
    *(undefined4 *)(this_00->pad_0x20 + 4) = *(undefined4 *)GhidraSub(&(param_1), 0x0, 8);
    *(undefined4 *)&this_00->field_0x28 = uVar2;
    *(undefined4 *)((int)&this_00->field_0x28 + 4) = uVar3;
    *(undefined4 *)&this_00->field_0x30 = uVar4;
    if ((local_40 == 1) && (param_2 == 1)) {
      param_2 = 3;
    }
    *(PixelFormat *)((int)&this_00->field_0x30 + 4) = param_2;
    *(undefined1 *)((int)&this_00->field_0x38 + 4) = local_29;
    pCVar1 = this_00->vftable->Reset;
    uVar6 = (uint)(local_40 == 1);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(uVar6);
    pCVar1 = this_00->vftable->__o__purecall_0x4;
    pVVar7 = this_00;
    local_44 = this_00;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pVVar7);
    local_14 = CONCAT31(GhidraSub(&(local_14), 1, 3),2);
    pCVar1 = this_00->vftable->__o__purecall_0x8;
    pVVar7 = this_00;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pVVar7);
    RenderToCallback(local_30,param_1,1,(IViewCallbackNative *)this_00,true);
    ViewCallback__GetResults(this_00,param_4,param_5);
    pCVar1 = this_00->vftable->__o__purecall_0x8;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(this_00);
    Base__SaveValue_bool__dtor_SaveValue_bool((SaveValue_bool *)&local_4c);
  }
  ExceptionList = local_1c;
  return;
}
#if 0 // stub: resztki dekompilacji

// ==========================================================================
// View__InternalEndFrame
// Address: 1004f7c0   Size: 332 bytes
// Mangled: ?InternalEndFrame@View@ImagingEngine@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ImagingEngine_View_InternalEndFrame(void) */

void __thiscall ImagingEngine_View_InternalEndFrame(View *self)

{
  int *piVar1;
  CNodeVariable *pCVar2;
  uint uVar3;
  int iVar4;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bed9d;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar1 = (int *)((int)&self->field_0x10 + 4);
  pCVar2 = (CNodeVariable *)**(undefined4 **)((int)&self->field_0x10 + 4);
  D3DXShader_CNodeVariable_Print(pCVar2);
  uVar3 = ((code)pCVar2)(uVar3);
  local_14 = 0;
  if (uVar3 != 0) {
    do {
      pCVar2 = *(CNodeVariable **)(*piVar1 + 4);
      uVar6 = local_14;
      D3DXShader_CNodeVariable_Print(pCVar2);
      iVar4 = ((code)pCVar2)(uVar6);
      uVar6 = *(int *)(iVar4 + 0x14) - 1;
      if (-1 < (int)uVar6) {
        iVar7 = uVar6 * 0x78;
        uVar5 = extraout_ECX;
        do {
          if (*(uint *)(iVar4 + 0x14) <= uVar6) {
            ATL__BaseAtlThrow(-0x7ff8ffa9);
            ExceptionList = local_10;
            return;
          }
          if (*(char *)(*(int *)((CAtlArray_ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry *)(iVar4 + 0x10))->pad_0x0 + 0x74 + iVar7) == '\0') {

            RemoveAt((CAtlArray_ImagingEngine_Node_CrossRenderCacheEntry_ATL_CElementTraits_ImagingEngine_Node_CrossRenderCacheEntry *)(iVar4 + 0x10),uVar6,uVar5);
            uVar5 = extraout_ECX_00;
          }
          iVar7 = iVar7 + -0x78;
          uVar6 = uVar6 - 1;
        } while (-1 < (int)uVar6);
      }
      local_8 = 1;
      pCVar2 = *(CNodeVariable **)(*piVar1 + 4);
      uVar6 = local_14;
      D3DXShader_CNodeVariable_Print(pCVar2);
      iVar4 = ((code)pCVar2)(uVar6);
      GhidraSub(&(local_8), 0, 1) = 2;
      piVar9 = *(int **)(iVar4 + 0x20);
      if (piVar9 != (int *)0x0) {
        pCVar2 = *(CNodeVariable **)(*piVar9 + 4);
        piVar8 = piVar9;
        D3DXShader_CNodeVariable_Print(pCVar2);
        ((code)pCVar2)(piVar8);
      }
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
      pCVar2 = *(CNodeVariable **)(*piVar9 + 0x40);
      D3DXShader_CNodeVariable_Print(pCVar2);
      ((code)pCVar2)();
      local_8 = 3;
      if (piVar9 != (int *)0x0) {
        pCVar2 = *(CNodeVariable **)(*piVar9 + 8);
        D3DXShader_CNodeVariable_Print(pCVar2);
        ((code)pCVar2)(piVar9);
      }
      local_14 = local_14 + 1;
      local_8 = 0xffffffff;
    } while (local_14 < uVar3);
  }
  ExceptionList = local_10;
  return;
}
#endif

// ==========================================================================
// View__RenderToCallback
// Address: 1004f920   Size: 765 bytes
// Mangled: ?RenderToCallback@View@ImagingEngine@@IAEXQBU?$RectT@UIntegerTypes@ImagingEngine@@@2@HPAUIViewCallbackNative@2@_N@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine_View_RenderToCallback(struct
   ImagingEngine__RectT<struct ImagingEngine__IntegerTypes> const * const,int,struct
   IViewCallbackNative *,bool) */

void __thiscall
ImagingEngine_View_RenderToCallback
          (View *self,RectT_ImagingEngine_IntegerTypes *param_1,int param_2,
          IViewCallbackNative *param_3,bool param_4)

{
  Device *pDVar1;
  CNodeVariable *pCVar2;
  int iVar3;
  undefined1 *puVar4;
  bool bVar5;
  char cVar6;
  INodeArray *pIVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  View *this_00;
  View *this_01;
  uint uVar10;
  ThreadIndex unaff_EDI;
  View *this_02;
  int iVar11;
  undefined1 auStackY_10c [128];
  Node *pNVar12;
  Node *this_03;
  undefined4 local_74 [2];
  code *local_6c;
  undefined4 local_68;
  undefined4 local_54 [2];
  View *local_4c;
  undefined4 local_48;
  Node *local_40;
  undefined1 *local_3c;
  Node *local_38;
  int *local_34;
  undefined1 *local_30;
  int *local_2c;
  Device *local_28;
  View *local_24;
  int local_20;
  View *local_1c;
  char local_15;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bede6;
  local_10 = ExceptionList;
  pIVar7 = (INodeArray *)(___security_cookie ^ (uint)(local_54 + 0x14));
  local_14 = auStackY_10c + 0x88;
  ExceptionList = &local_10;
  this_03 = *(Node **)((int)&self->field_0x18 + 4);
  local_38 = this_03;
  local_1c = self;
  puVar4 = auStackY_10c + 0x88;
  if (this_03 != (Node *)0x0) {
    pCVar2 = *(CNodeVariable **)(*(int *)this_03->pad_0x0 + 4);
    pNVar12 = this_03;
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(pNVar12);
    puVar4 = local_14;
  }
  local_14 = puVar4;
  this_02 = local_1c;
  local_8 = 0;
  if (this_03 == (Node *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafefe);
  }
  local_3c = (undefined1 *)((int)&GhidraSub(&(local_1c), 0x10, 8) + 4);
  local_40 = this_03;
  local_30 = local_3c;
  IterationFlags__ClearFlags(pIVar7,unaff_EDI);
  local_54[0] = 0x20;
  local_4c = (View *)ThreadGuardianTakeControl;
  local_48 = 0;
  local_28 = (Device *)0x0;
  UncheckedIterate_BuildGraphIterationControl(this_03,(BuildGraphIterationControl *)local_54,(uint *)&local_28);
  local_34 = (int *)&this_02->field_0x110;
  GhidraSub(&(local_8), 0, 1) = 1;
  if ((*local_34 == 0) || (*(char *)((int)&this_02->field_0x110 + 4) != '\0')) {
    local_74[0] = 2;
    local_6c = Node__PreRenderIterator;
    local_68 = 0;
    local_28 = (Device *)0x0;
    UncheckedIterate_BuildGraphIterationControl(this_03,(BuildGraphIterationControl *)local_74,(uint *)&local_28);
  }
  cVar6 = *(char *)((int)&this_02->field_0xf8 + 4);
  local_4c = (View *)((int)&this_02->field_0xf8 + 4);
  local_48 = CONCAT31(GhidraSub(&(local_48), 1, 3),cVar6);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  local_2c = (int *)((int)&this_02->field_0x108 + 4);
  iVar11 = *local_2c;
  local_24 = local_4c;
  local_20 = iVar11;
  if (cVar6 == '\0') {
    if ((((*(char *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->field_0x18 !=
           '\0') || (*(int *)&this_02->field_0x10 == -1)) ||
        (iVar3 = *(int *)(*(int *)&Base_RefCountBaseSingleton_Engine__s_pSingleton
                                   ->field_0x4 + 8 + *(int *)&this_02->field_0x10 * 0xc),
        iVar3 == -1)) ||
       (puVar8 = *(undefined4 **)
                  (*(int *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->
                            field_0x4 + 4 + iVar3 * 0xc), this_02 = local_1c,
       puVar8 == (undefined4 *)0x0)) {
      puVar8 = *(undefined4 **)
                ((int)&Base_RefCountBaseSingleton_Engine__s_pSingleton->field_0x10
                + 4);
    }
    local_28 = (Device *)*puVar8;
    if (*(char *)&GhidraSub(&(local_28), 0x40, 8) == '\0') {
      bVar5 = IsFormatSupportedInHardware(local_4c,local_28,*(RenderFormat *)&this_02->field_0x100);
      if (bVar5) {
        iVar11 = *(int *)&this_02->field_0x100;
        local_20 = iVar11;
      }
      else {
        bVar5 = IsFormatSupportedInHardware
                          (this_00,local_28,*(RenderFormat *)((int)&this_02->field_0x100 + 4));
        if (bVar5) {
          iVar11 = *(int *)((int)&this_02->field_0x100 + 4);
          local_20 = iVar11;
        }
        else {
          bVar5 = IsFormatSupportedInHardware
                            (this_01,local_28,*(RenderFormat *)&this_02->field_0x108);
          if (bVar5) {
            iVar11 = *(int *)&this_02->field_0x108;
            local_20 = iVar11;
          }
          else {
            local_24->pad_0x0[0] = 1;
          }
        }
      }
    }
    else {
      GhidraSub(&(local_4c), 0x0, 8)[0] = 1;
    }
  }
  local_15 = '\0';
  if ((param_4) && (bVar5 = ResetDeviceIfLost(this_02), !bVar5)) {
    local_24->pad_0x0[0] = 1;
  }
  uVar10 = (uint)(byte)local_24->pad_0x0[0];
  if (local_24->pad_0x0[0] != 0) {
    iVar11 = *local_2c;
    if (iVar11 == 1) {
      iVar11 = 2;
      local_20 = 2;
    }
    else {
      local_20 = iVar11;
      if (iVar11 == 3) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x79eafefc);
      }
    }
  }
  if (local_15 != '\0') {
    pCVar2 = *(CNodeVariable **)(*(int *)param_3 + 0x10);
    D3DXShader_CNodeVariable_Print(pCVar2);
    cVar6 = ((code)pCVar2)(uVar10);
    if (cVar6 == '\0') goto LAB_1004fbe7;
  }
  pDVar1 = (Device *)((int)&GhidraSub(&(local_1c), 0x110, 8) + 5);
  local_28 = pDVar1;
  if (*(char *)((int)&GhidraSub(&(local_1c), 0x110, 8) + 5) != '\0') {
    Node__DiscardAllCrossRenderCaches(pIVar7);
    *(undefined1 *)&pDVar1->vftable = 0;
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
  if (iVar11 == 0) {
    uVar9 = 0;
  }
  else if (iVar11 == 1) {
    uVar9 = 1;
  }
  else {
    if (iVar11 != 2) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    }
    uVar9 = 3;
  }
  *(undefined4 *)((int)&GhidraSub(&(local_1c), 0x130, 8) + 4) = uVar9;
  for (iVar11 = 0; iVar11 < param_2; iVar11 = iVar11 + 1) {
    RenderTiles(local_1c,param_1 + iVar11,param_3);
  }
  if (*local_34 == 0) {
    InternalEndFrame(local_1c);
  }
  *(undefined1 *)((int)&GhidraSub(&(local_1c), 0x110, 8) + 4) = 0;
  CheckCrossRenderCaches(local_1c);
LAB_1004fbe7:
  Base__SaveValue_bool__dtor_SaveValue_bool((SaveValue_bool *)&local_4c);
  AutoNodeThreadControl__dtor_AutoNodeThreadControl((AutoNodeThreadControl *)&local_40);
  pCVar2 = *(CNodeVariable **)(*(int *)this_03->pad_0x0 + 8);
  D3DXShader_CNodeVariable_Print(pCVar2);
  ((code)pCVar2)(this_03);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// RenderTiles
// Address: 1004fce0   Size: 656 bytes
// Mangled: ?RenderTiles@View@ImagingEngine@@AAEXABU?$RectT@UIntegerTypes@ImagingEngine@@@2@PAUIViewCallbackNative@2@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine_View_RenderTiles(struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const &,struct IViewCallbackNative *) */

void __thiscall
ImagingEngine_View_RenderTiles
          (View *self,RectT_ImagingEngine_IntegerTypes *param_1,IViewCallbackNative *param_2)

{
  ViewContext *pVVar1;
  undefined8 *puVar2;
  int iVar3;
  CNodeVariable *pCVar4;
  uint uVar5;
  uint uVar6;
  RectT_ImagingEngine_IntegerTypes *this_00;
  int iVar7;
  ImageBuffer *pIVar8;
  uint *puVar9;
  undefined8 *puVar10;
  ImageBuffer *local_5c;
  uint local_58;
  float local_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float local_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  uint local_34;
  int local_30;
  uint local_2c;
  int local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101bee1d;
  local_1c = ExceptionList;
  local_24 = ___security_cookie ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_1c;
  local_34 = *(uint *)GhidraSub(&(param_1), 0x0, 8);
  iVar3 = *(int *)(Base_RefCountBaseSingleton_Engine__s_pSingleton->pad_0x20 + 0x18
                  );
  local_30 = *(int *)(GhidraSub(&(param_1), 0x0, 8) + 4);
  if (local_30 < *(int *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4)) {
    uVar5 = *(uint *)&GhidraSub(&(param_1), 0x8, 8);
    puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
    do {
      local_28 = local_30 + iVar3;
      if (*(int *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4) < local_28) {
        local_28 = *(int *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4);
      }
      if ((int)local_34 < (int)uVar5) {
        pVVar1 = (ViewContext *)((int)&self->field_0x38 + 4);
        puVar2 = &self->field_0xe8;
        local_2c = iVar3 + local_34;
        local_58 = local_34;
        do {
          if ((int)uVar5 < (int)local_2c) {
            local_2c = uVar5;
          }
          local_14 = 0;
          this_00 = (RectT_ImagingEngine_IntegerTypes *)&local_54;
          iVar7 = 4;
          do {
            RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes(this_00);
            this_00 = (RectT_ImagingEngine_IntegerTypes *)&this_00->field_0x8;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
          fStack_4c = (float)(int)local_2c;
          local_5c = (ImageBuffer *)0x0;
          local_54 = (float)(int)local_34;
          fStack_40 = (float)local_28;
          fStack_50 = (float)local_30;
          *(float *)pVVar1 = local_54;
          *(float *)&self->field_0x40 = fStack_50;
          *(float *)((int)&self->field_0x40 + 4) = fStack_4c;
          *(float *)&self->field_0x48 = fStack_50;
          *(float *)((int)&self->field_0x48 + 4) = fStack_4c;
          *(float *)&self->field_0x50 = fStack_40;
          *(float *)((int)&self->field_0x50 + 4) = local_54;
          *(float *)&self->field_0x58 = fStack_40;
          *(undefined1 *)puVar2 = 0;
          *(undefined4 *)((int)&self->field_0xe8 + 4) = 0;
          *(undefined4 *)&self->field_0xf0 = 0;
          *(undefined4 *)((int)&self->field_0xf0 + 4) = 0;
          local_14 = 1;
          fStack_48 = fStack_50;
          local_44 = fStack_4c;
          fStack_3c = local_54;
          fStack_38 = fStack_40;
          Node__Render(*(Node **)((int)&self->field_0x18 + 4),
                       (INodeArray *)((int)&self->field_0x10 + 4),pVVar1,(SourceContext *)puVar2,
                       *(PixelFormat *)((int)&self->field_0x130 + 4),*(Mode *)&self->field_0xf8,
                       *(bool *)((int)&self->field_0xf8 + 4),&local_5c);
          pCVar4 = *(CNodeVariable **)(*(int *)param_2 + 0x14);
          puVar9 = &local_34;
          pIVar8 = local_5c;
          puVar10 = puVar2;
          D3DXShader_CNodeVariable_Print(pCVar4);
          ((code)pCVar4)(pIVar8,puVar9,puVar10);
          local_58 = (int)local_2c >> 0x1f;
          uVar6 = local_2c - local_34;
          uVar5 = (local_58 - ((int)local_34 >> 0x1f)) - (uint)(local_2c < local_34);
          if ((((int)uVar5 < -1) ||
              (((0x7fffffff < uVar5 && (uVar6 < 0x80000000)) || (0 < (int)uVar5)))) ||
             ((-1 < (int)uVar5 && (0x7fffffff < uVar6)))) {
LAB_1004ff6b:
                    /* WARNING: Subroutine does not return */
            Base_SafeIntOnOverflow();
          }
          local_34 = local_2c;
          uVar5 = uVar6 + local_2c;
          if (((int)uVar6 >> 0x1f) + local_58 + (uint)CARRY4(uVar6,local_2c) +
              (uint)(0x7fffffff < uVar5) != 0) goto LAB_1004ff6b;
          local_14 = 0xffffffff;
          local_2c = uVar5;
          if (local_5c != (ImageBuffer *)0x0) {
            pCVar4 = local_5c->vftable->__o__purecall_0x8;
            pIVar8 = local_5c;
            D3DXShader_CNodeVariable_Print(pCVar4);
            ((code)pCVar4)(pIVar8);
            local_5c = (ImageBuffer *)0x0;
          }
          uVar5 = *(uint *)&GhidraSub(&(param_1), 0x8, 8);
        } while ((int)local_34 < (int)uVar5);
      }
      local_34 = *(uint *)GhidraSub(&(param_1), 0x0, 8);
      local_30 = local_28;
    } while (local_28 < *(int *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4));
  }
  ExceptionList = local_1c;
  local_58 = local_34;
  __security_check_cookie(local_24 ^ (int)register0x00000010 - 0x10U);
  return;
}

// ==========================================================================
// ImagingEngine__View__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_8
// Address: 10051030   Size: 8 bytes
// Mangled: ??_EView@ImagingEngine@@O7AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__View__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_8 (unsigned int) */

void * __thiscall
ImagingEngine__View___vector_deleting_destructor__adjustor_8__(View *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((View *)&self[-1].field_0x130,param_1);
  return pvVar1;
}
