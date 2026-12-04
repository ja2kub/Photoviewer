// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: RenderView
#include "../compat.h"

// ==========================================================================
// ImagingEngine__UIDisplayView__RenderView__ThreadProc1
// Address: 10049e80   Size: 8 bytes
// Mangled: ?ThreadProc1@RenderView@UIDisplayView@ImagingEngine@@MAEXXZ
// ==========================================================================
/* protected: virtual void __thiscall ImagingEngine_UIDisplayView_RenderView_ThreadProc1(void) */

void __thiscall ImagingEngine_UIDisplayView_RenderView_ThreadProc1(RenderView *self)

{
  RenderOnRenderThread((RenderView *)&self[-1].field_0x188);
  return;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__RenderView__GhidraQ_scalar_deleting_destructor
// Address: 1004bc40   Size: 40 bytes
// Mangled: ??_GRenderView@UIDisplayView@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__UIDisplayView__RenderView__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__UIDisplayView__RenderView___scalar_deleting_destructor_
          (RenderView *self,uint param_1)

{
  dtor_RenderView(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x18c);
  }
  return self;
}

// ==========================================================================
// UIDisplayView__RenderView__dtor_RenderView
// Address: 1004bc70   Size: 208 bytes
// Mangled: ??1RenderView@UIDisplayView@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine__UIDisplayView__RenderView__dtor_RenderView(void) */

void __thiscall ImagingEngine__UIDisplayView__RenderView__dtor_RenderView(RenderView *self)

{
  undefined4 *puVar1;
  CNodeVariable *pCVar2;
  int *piVar3;
  
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__INative__;
  *(undefined ***)(self->pad_0x0 + 4) =
       &_vftable_;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_ImagingEngine__MultiThreadedObject__;
  piVar3 = *(int **)((int)&self->field_0x8 + 4);
  if (*piVar3 != 0) {
    *(undefined1 *)(piVar3 + 2) = 1;
    SetEvent((HANDLE)piVar3[3]);
  }
  puVar1 = *(undefined4 **)((int)&self->field_0x8 + 4);
  if ((HANDLE)*puVar1 != (HANDLE)0x0) {
    WaitForSingleObject((HANDLE)*puVar1,0xffffffff);
    CloseHandle((HANDLE)*puVar1);
    *puVar1 = 0;
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *(undefined1 *)(puVar1 + 4) = 0;
  }
  piVar3 = *(int **)&self->field_0x178;
  if (piVar3 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(piVar3);
    *(undefined4 *)&self->field_0x178 = 0;
  }
  piVar3 = *(int **)((int)&self->field_0x170 + 4);
  if (piVar3 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(piVar3);
    *(undefined4 *)((int)&self->field_0x170 + 4) = 0;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x140);
  *(undefined ***)self->pad_0x0 = &BufferView__GhidraVftable_vftable_for_ImagingEngine__INative__;
  *(undefined ***)(self->pad_0x0 + 4) =
       &_vftable_;
  *(undefined ***)&self->field_0x8 =
       &BufferView__GhidraVftable_vftable_for_ImagingEngine__MultiThreadedObject__;
  View__dtor_View((View *)self);
  return;
}

// ==========================================================================
// RenderView__Create
// Address: 1004bd50   Size: 602 bytes
// Mangled: ?Create@RenderView@UIDisplayView@ImagingEngine@@SGXPAV23@PAVNode@3@PAPAV123@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine_UIDisplayView_RenderView_Create(class
   UIDisplayView *,class Node *,class
   RenderView * *) */

void ImagingEngine_UIDisplayView_RenderView_Create
               (UIDisplayView *param_1,Node *param_2,RenderView **param_3)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  IEffectNative *pIVar7;
  DWORD DVar8;
  HANDLE hThread;
  HANDLE extraout_EAX;
  undefined4 in_ECX;
  Node *in_EDX;
  Node **unaff_EDI;
  View *pVVar9;
  int *piVar10;
  View *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101be7f7;
  local_10 = ExceptionList;
  pIVar7 = (IEffectNative *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_14 = BasePrivate__New(0x198,true);
  local_8 = 0;
  if (local_14 == (View *)0x0) {
    local_14 = (View *)0x0;
  }
  else {
    View__View(local_14);
    *(undefined ***)GhidraSub(&(local_14), 0x0, 8) = &BufferView__GhidraVftable_vftable_for_ImagingEngine__INative__;
    *(undefined ***)(GhidraSub(&(local_14), 0x0, 8) + 4) =
         &_vftable_;
    *(undefined ***)&GhidraSub(&(local_14), 0x8, 8) =
         &BufferView__GhidraVftable_vftable_for_ImagingEngine__MultiThreadedObject__;
    DVar8 = GetCurrentThreadId();
    *(DWORD *)local_14[1].pad_0x0 = DVar8;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    *(undefined ***)GhidraSub(&(local_14), 0x0, 8) = &GhidraVftable_vftable_for_ImagingEngine__INative__;
    *(undefined ***)(GhidraSub(&(local_14), 0x0, 8) + 4) =
         &_vftable_;
    *(undefined ***)&GhidraSub(&(local_14), 0x8, 8) = &GhidraVftable_vftable_for_ImagingEngine__MultiThreadedObject__;
    *(undefined4 *)(local_14[1].pad_0x0 + 4) = 0;
    ATL_CCriticalSection_CCriticalSection((CCriticalSection *)&local_14[1].field_0x8);
    *(undefined1 *)&local_14[1].field_0x20 = 0;
    *(undefined4 *)((int)&local_14[1].field_0x20 + 4) = 0;
    *(undefined4 *)&local_14[1].field_0x28 = 0;
    *(undefined1 *)((int)&local_14[1].field_0x28 + 4) = 0;
    *(undefined4 *)&local_14[1].field_0x30 = 0x3f800000;
    *(undefined4 *)((int)&local_14[1].field_0x38 + 4) = 0;
    *(undefined4 *)&local_14[1].field_0x40 = 0;
    *(undefined ***)((int)&local_14[1].field_0x50 + 4) = &Base__RefCountBaseMultiThreaded___vftable_
    ;
    *(undefined4 *)&local_14[1].field_0x58 = 0;
    *(undefined ***)GhidraSub(&(local_14), 0x0, 8) =
         &_vftable_;
    *(undefined ***)(GhidraSub(&(local_14), 0x0, 8) + 4) =
         &_vftable_;
    *(undefined ***)&GhidraSub(&(local_14), 0x8, 8) =
         &_vftable_;
    *(undefined ***)((int)&local_14[1].field_0x50 + 4) =
         &NativeObject_ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase___vftable_;
    *(undefined4 *)((int)&local_14[1].field_0x58 + 4) = 0;
    if (local_14 != (View *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)GhidraSub(&(local_14), 0x0, 8) + 4);
      pVVar9 = local_14;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(pVVar9);
    }
  }
  local_8 = 2;
  uVar3 = *(undefined4 *)&GhidraSub(&(local_14), 0x100, 8);
  uVar4 = *(undefined4 *)((int)&GhidraSub(&(local_14), 0x100, 8) + 4);
  uVar5 = *(undefined4 *)&GhidraSub(&(local_14), 0x108, 8);
  uVar6 = *(undefined4 *)((int)&GhidraSub(&(local_14), 0x108, 8) + 4);
  *(undefined4 *)(local_14[1].pad_0x0 + 4) = in_ECX;
  *(undefined4 *)((int)&local_14[1].field_0x40 + 4) = uVar3;
  *(undefined4 *)&local_14[1].field_0x48 = uVar4;
  *(undefined4 *)((int)&local_14[1].field_0x48 + 4) = uVar5;
  *(undefined4 *)&local_14[1].field_0x50 = uVar6;
  TransformEffect__Create((TransformEffect **)pIVar7);
  Node__Create(pIVar7,unaff_EDI);
  Node__SetInput(*(Node **)((int)&local_14[1].field_0x38 + 4),0,in_EDX);
  piVar2 = *(int **)((int)&local_14[1].field_0x38 + 4);
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
    piVar10 = piVar2;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar10);
  }
  piVar10 = *(int **)&GhidraSub(&(local_14), 0x118, 8);
  if (piVar10 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar10 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar10);
  }
  *(int **)&GhidraSub(&(local_14), 0x118, 8) = piVar2;
  View__BuildCompositeGraph(local_14);
  pCVar1 = *(CNodeVariable **)(*(int *)GhidraSub(&(local_14), 0x0, 8) + 0x18);
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)();
  piVar2 = *(int **)((int)&GhidraSub(&(local_14), 0x8, 8) + 4);
  *(undefined1 *)(piVar2 + 2) = 0;
  hThread = (HANDLE)o__beginthreadex(0,0,MultiThreadedObject__ThreadProcHook,&GhidraSub(&(local_14), 0x8, 8),4,
                                     piVar2 + 1);
  *piVar2 = (int)hThread;
  if (hThread == (HANDLE)0x0) {
    Base__ThrowLastError();
    hThread = extraout_EAX;
  }
  ResumeThread(hThread);
  *(View **)GhidraSub(&(param_1), 0x0, 8) = local_14;
  pCVar1 = *(CNodeVariable **)(*(int *)GhidraSub(&(local_14), 0x0, 8) + 4);
  pVVar9 = local_14;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(pVVar9);
  pCVar1 = *(CNodeVariable **)(*(int *)GhidraSub(&(local_14), 0x0, 8) + 8);
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(local_14);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// GetEffectGraph
// Address: 1004bfb0   Size: 108 bytes
// Mangled: ?GetEffectGraph@RenderView@UIDisplayView@ImagingEngine@@UBEXPAPAVNode@3@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_UIDisplayView_RenderView_GetEffectGraph(class
   Node * *)const  */

void ImagingEngine_UIDisplayView_RenderView_GetEffectGraph(RenderView *self,Node **param_1)

{
  int iVar1;
  CNodeVariable *pCVar2;
  Node *pNVar3;
  Node *pNVar4;
  
  iVar1 = *(int *)((int)&self->field_0x170 + 4);
  if (*(int *)(iVar1 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  pNVar3 = (Node *)**(int **)(iVar1 + 0x24);
  if (pNVar3 == (Node *)0x0) {
    *param_1 = (Node *)0x0;
    return;
  }
  pCVar2 = *(CNodeVariable **)(*(int *)pNVar3->pad_0x0 + 4);
  pNVar4 = pNVar3;
  D3DXShader_CNodeVariable_Print(pCVar2);
  ((code)pCVar2)(pNVar4);
  *param_1 = pNVar3;
  pCVar2 = *(CNodeVariable **)(*(int *)pNVar3->pad_0x0 + 4);
  pNVar4 = pNVar3;
  D3DXShader_CNodeVariable_Print(pCVar2);
  ((code)pCVar2)(pNVar4);
  pCVar2 = *(CNodeVariable **)(*(int *)pNVar3->pad_0x0 + 8);
  D3DXShader_CNodeVariable_Print(pCVar2);
  ((code)pCVar2)(pNVar3);
  return;
}

// ==========================================================================
// SetEffectGraph
// Address: 1004c030   Size: 25 bytes
// Mangled: ?SetEffectGraph@RenderView@UIDisplayView@ImagingEngine@@UAEXPAVNode@3@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_UIDisplayView_RenderView_SetEffectGraph(class
   Node *) */

void ImagingEngine_UIDisplayView_RenderView_SetEffectGraph(RenderView *self,Node *param_1)

{
  Node__SetInput(*(Node **)((int)&self->field_0x170 + 4),0,param_1);
  return;
}

// ==========================================================================
// UIDisplayView__RenderView__SetOffsetAndZoom
// Address: 1004c050   Size: 362 bytes
// Mangled: ?SetOffsetAndZoom@RenderView@UIDisplayView@ImagingEngine@@QAEXPBU?$PointT@UIntegerTypes@ImagingEngine@@@3@PBM@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_UIDisplayView_RenderView_SetOffsetAndZoom(struct
   ImagingEngine__PointT<struct ImagingEngine__IntegerTypes> const *,float const *) */

void __thiscall
ImagingEngine_UIDisplayView_RenderView_SetOffsetAndZoom
          (RenderView *self,PointT_ImagingEngine_IntegerTypes *param_1,float *param_2)

{
  undefined4 uVar1;
  Effect *pEVar2;
  CNodeVariable *this_00;
  bool bVar3;
  float unaff_EDI;
  undefined8 uVar4;
  ScaleTransform local_50;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&local_50;
  if ((param_1 == (PointT_ImagingEngine_IntegerTypes *)0x0) ||
     ((*(int *)param_1 == *(int *)((int)&self->field_0x158 + 4) &&
      (*(int *)(param_1 + 4) == *(int *)&self->field_0x160)))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (param_2 != (float *)0x0) {
    if (*param_2 != *(float *)&self->field_0x168) {
      self->pad_0x110[5] = 1;
      *(float *)&self->field_0x168 = *param_2;
      if (bVar3) {
        uVar1 = *(undefined4 *)(param_1 + 4);
        *(undefined4 *)((int)&self->field_0x158 + 4) = *(undefined4 *)param_1;
        *(undefined4 *)&self->field_0x160 = uVar1;
      }
      uVar4 = ScaleTransform__ScaleTransform(&local_50,unaff_EDI);
      TransformEffect__SetTransform
                ((TransformEffect *)((ulonglong)uVar4 >> 0x20),(Transform *)uVar4);
      pEVar2 = *(Effect **)&self->field_0x178;
      if (*(float *)&self->field_0x168 <= 1.0) {
        pEVar2[5].vftable = (Effect_vtbl *)0x0;
        Effect__EffectChanged(pEVar2);
        pEVar2 = *(Effect **)&self->field_0x178;
        if (*(int *)((int)&pEVar2[5].field_0x8 + 4) != 1) {
          *(undefined4 *)((int)&pEVar2[5].field_0x8 + 4) = 1;
          Effect__EffectChanged(pEVar2);
          __security_check_cookie(local_c ^ (uint)&local_50);
          return;
        }
      }
      else {
        pEVar2[5].vftable = (Effect_vtbl *)0xff;
        Effect__EffectChanged(pEVar2);
        pEVar2 = *(Effect **)&self->field_0x178;
        if (*(int *)((int)&pEVar2[5].field_0x8 + 4) != 0) {
          *(undefined4 *)((int)&pEVar2[5].field_0x8 + 4) = 0;
          Effect__EffectChanged(pEVar2);
          __security_check_cookie(local_c ^ (uint)&local_50);
          return;
        }
      }
      goto LAB_1004c1a7;
    }
  }
  if (bVar3) {
    *(undefined1 *)((int)&self->field_0x160 + 4) = 1;
    uVar1 = *(undefined4 *)param_1;
    *(undefined4 *)&self->field_0x160 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)((int)&self->field_0x158 + 4) = uVar1;
    this_00 = *(CNodeVariable **)(**(int **)(self->pad_0x110 + 0x2c) + 0x3c);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)();
  }
LAB_1004c1a7:
  __security_check_cookie(local_c ^ (uint)&local_50);
  return;
}

// ==========================================================================
// GetRenderFormatPreferences
// Address: 1004c1c0   Size: 22 bytes
// Mangled: ?GetRenderFormatPreferences@RenderView@UIDisplayView@ImagingEngine@@UBEXPAURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* public: virtual void __thiscall
   ImagingEngine_UIDisplayView_RenderView_GetRenderFormatPreferences(struct
   RenderFormatPreferences *)const  */

void __thiscall
ImagingEngine_UIDisplayView_RenderView_GetRenderFormatPreferences
          (RenderView *self,RenderFormatPreferences *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)&self->field_0x180;
  uVar2 = *(undefined4 *)((int)&self->field_0x180 + 4);
  uVar3 = *(undefined4 *)&self->field_0x188;
  *(undefined4 *)param_1 = *(undefined4 *)((int)&self->field_0x178 + 4);
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined4 *)(param_1 + 8) = uVar2;
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  return;
}

// ==========================================================================
// SetRenderFormatPreferences
// Address: 1004c1e0   Size: 22 bytes
// Mangled: ?SetRenderFormatPreferences@RenderView@UIDisplayView@ImagingEngine@@UAEXPBURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* public: virtual void __thiscall
   ImagingEngine_UIDisplayView_RenderView_SetRenderFormatPreferences(struct
   RenderFormatPreferences const *) */

void __thiscall
ImagingEngine_UIDisplayView_RenderView_SetRenderFormatPreferences
          (RenderView *self,RenderFormatPreferences *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)&self->field_0x178 + 4) = *(undefined4 *)param_1;
  *(undefined4 *)&self->field_0x180 = uVar1;
  *(undefined4 *)((int)&self->field_0x180 + 4) = uVar2;
  *(undefined4 *)&self->field_0x188 = uVar3;
  return;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__RenderView__CheckForUpdates
// Address: 1004c200   Size: 711 bytes
// Mangled: ?CheckForUpdates@RenderView@UIDisplayView@ImagingEngine@@UAE_NXZ
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine_UIDisplayView_RenderView_CheckForUpdates(void)
    */

bool __thiscall ImagingEngine_UIDisplayView_RenderView_CheckForUpdates(RenderView *self)

{
  int iVar1;
  uint uVar2;
  CNodeVariable *this_00;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  bool bVar7;
  char cVar8;
  undefined1 uVar9;
  INodeArray *pIVar10;
  ImagingDevice *pIVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  LPCRITICAL_SECTION local_30;
  char local_2c;
  char local_27;
  char local_26;
  byte local_25;
  RectT_ImagingEngine_IntegerTypes local_24;
  INodeArray *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101be82d;
  local_10 = ExceptionList;
  pIVar10 = (INodeArray *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_30 = (LPCRITICAL_SECTION)&self->field_0x140;
  local_2c = '\0';
  local_14 = pIVar10;
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_30);
  local_8 = 0;
  bVar7 = Engine__IsViewSuspended(Base_RefCountBaseSingleton_Engine__s_pSingleton);
  if (bVar7) {
    Engine__AddToSuspendedViewList
              (Base_RefCountBaseSingleton_Engine__s_pSingleton,
               *(View **)(self->pad_0x110 + 0x2c));
LAB_1004c26a:
    if (local_2c != '\0') {
      LeaveCriticalSection(local_30);
    }
    goto LAB_1004c4ac;
  }
  if ((*(char *)&self->field_0x158 != '\0') ||
     (*(int *)((int)&(*(UIDisplayView **)(self->pad_0x110 + 0x2c))->field_0x1a0 + 4) < 0)) {
    if (local_2c != '\0') {
      LeaveCriticalSection(local_30);
    }
    goto LAB_1004c4ac;
  }
  GetClientRect(*(UIDisplayView **)(self->pad_0x110 + 0x2c),&local_24);
  if (((int)local_24.field_0x8 <= (int)GhidraSub(&(local_24.pad_0x0), 0, 4)) ||
     (GhidraSub(&(local_24.field_0x8), 4, 4) <= (int)GhidraSub(&(local_24.pad_0x0), 4, 4))) goto LAB_1004c26a;
  iVar1 = *(int *)&self->field_0x160;
  RectT_ImagingEngine_IntegerTypes__OffsetRectX(&local_24,*(int *)((int)&self->field_0x158 + 4));
  RectT_ImagingEngine_IntegerTypes__OffsetRectY(&local_24,iVar1);
  if (((int)local_24.field_0x8 <= (int)GhidraSub(&(local_24.pad_0x0), 0, 4)) ||
     (GhidraSub(&(local_24.field_0x8), 4, 4) <= (int)GhidraSub(&(local_24.pad_0x0), 4, 4))) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafef8);
  }
  iVar1 = *(int *)(self->pad_0x110 + 0x2c);
  local_25 = 0;
  uVar2 = *(uint *)(iVar1 + 0x10);
  if (*(uint *)&self->field_0x10 == uVar2) {
    local_27 = *(char *)((int)&self->field_0xf8 + 4);
    local_26 = *(char *)(iVar1 + 0xfc);
    if (((local_27 != local_26) &&
        (pIVar11 = Engine__GetDevice((uint)pIVar10),
        *(char *)(*(int *)pIVar11->pad_0x0 + 0x40) == '\0')) ||
       (*(int *)&self->field_0xf8 != *(int *)(iVar1 + 0xf8))) goto LAB_1004c36c;
    piVar13 = (int *)((int)&self->field_0x178 + 4);
    uVar14 = 0xc;
    piVar12 = (int *)&self->field_0x100;
    do {
      if (*piVar12 != *piVar13) goto LAB_1004c36c;
      piVar12 = piVar12 + 1;
      piVar13 = piVar13 + 1;
      bVar7 = 3 < uVar14;
      uVar14 = uVar14 - 4;
    } while (bVar7);
    if (local_27 != local_26) {
      *(undefined1 *)((int)&self->field_0xf8 + 4) = 1;
    }
  }
  else {
LAB_1004c36c:
    View__SetDevice((View *)self,uVar2);
    iVar1 = *(int *)(self->pad_0x110 + 0x2c);
    uVar3 = *(undefined4 *)((int)&self->field_0x178 + 4);
    uVar4 = *(undefined4 *)&self->field_0x180;
    uVar5 = *(undefined4 *)((int)&self->field_0x180 + 4);
    uVar6 = *(undefined4 *)&self->field_0x188;
    *(undefined1 *)((int)&self->field_0xf8 + 4) = *(undefined1 *)(iVar1 + 0xfc);
    *(undefined4 *)&self->field_0xf8 = *(undefined4 *)(iVar1 + 0xf8);
    *(undefined4 *)&self->field_0x100 = uVar3;
    *(undefined4 *)((int)&self->field_0x100 + 4) = uVar4;
    *(undefined4 *)&self->field_0x108 = uVar5;
    *(undefined4 *)((int)&self->field_0x108 + 4) = uVar6;
    Node__DiscardAllCrossRenderCaches(pIVar10);
    local_25 = 1;
  }
  this_00 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 0x18);
  D3DXShader_CNodeVariable_Print(this_00);
  cVar8 = ((code)this_00)();
  if ((cVar8 != '\0') || (*(char *)(*(int *)(self->pad_0x110 + 0x2c) + 0x1a1) == '\0')) {
    local_25 = 1;
  }
  bVar7 = BridgeEffect__SetBounds
                    (*(BridgeEffect **)(*(int *)(self->pad_0x110 + 0x2c) + 0x19c),&local_24,
                     (bool)(local_25 ^ 1));
  if (bVar7) {
    local_25 = 1;
LAB_1004c446:
    uVar3 = *(undefined4 *)&self->field_0x160;
    *(undefined4 *)((int)&self->field_0x168 + 4) = *(undefined4 *)((int)&self->field_0x158 + 4);
    *(undefined4 *)&self->field_0x170 = uVar3;
    *(undefined1 *)((int)&self->field_0x160 + 4) = 0;
    *(undefined1 *)&self->field_0x158 = 1;
    iVar1 = *(int *)((int)&self->field_0x8 + 4);
    *(undefined1 *)(iVar1 + 0x10) = 1;
    SetEvent(*(HANDLE *)(iVar1 + 0xc));
  }
  else {
    if (*(char *)((int)&self->field_0x160 + 4) != '\0') {
      iVar1 = *(int *)(self->pad_0x110 + 0x2c);
      uVar3 = *(undefined4 *)&self->field_0x160;
      *(undefined4 *)(iVar1 + 400) = *(undefined4 *)((int)&self->field_0x158 + 4);
      *(undefined4 *)(iVar1 + 0x194) = uVar3;
      InvalidateRect(*(HWND *)(*(int *)(self->pad_0x110 + 0x2c) + 0x180),(RECT *)0x0,0);
      *(undefined1 *)((int)&self->field_0x160 + 4) = 0;
    }
    if (local_25 != 0) goto LAB_1004c446;
  }
  if (local_2c != '\0') {
    LeaveCriticalSection(local_30);
  }
LAB_1004c4ac:
  ExceptionList = local_10;
  uVar9 = __security_check_cookie((uint)local_14 ^ (int)register0x00000010 - 4U);
  return (bool)uVar9;
}

// ==========================================================================
// RenderOnRenderThread
// Address: 1004c4d0   Size: 131 bytes
// Mangled: ?RenderOnRenderThread@RenderView@UIDisplayView@ImagingEngine@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ImagingEngine_UIDisplayView_RenderView_RenderOnRenderThread(void) */

void __thiscall ImagingEngine_UIDisplayView_RenderView_RenderOnRenderThread(RenderView *self)

{
  uint uStack_90;
  PrivateAutoPerfTrace local_80;
  undefined4 local_58;
  RenderView *local_48;
  int *local_44;
  RenderView *local_40;
  RenderView *local_3c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101be87d;
  local_10 = ExceptionList;
  uStack_90 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_90;
  ExceptionList = &local_10;
  local_48 = self;
  local_40 = self;
  local_3c = self;
  local_18 = uStack_90;
  WPP__PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace
            (&local_80,*(__uint64 *)(_WPP_GLOBAL_Control + 0x38),(_GUID *)self,4);
  local_44 = (int *)(self->pad_0x110 + 0x2c);
  local_8 = 1;
  local_58 = 0;
  BridgeEffect__RenderBridgeBuffer(*(BridgeEffect **)(*local_44 + 0x19c),(BufferView *)self);
  local_8 = 0;
  FUN_1004c57e();
  return;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__RenderView__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_8
// Address: 1004d960   Size: 8 bytes
// Mangled: ??_ERenderView@UIDisplayView@ImagingEngine@@O7AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__UIDisplayView__RenderView__GhidraQ_vector____deleting_destructorGhidraQ_adjustor_8 (unsigned int) */

void * __thiscall
ImagingEngine__UIDisplayView__RenderView___vector_deleting_destructor__adjustor_8__
          (RenderView *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((RenderView *)&self[-1].field_0x188,param_1);
  return pvVar1;
}

