// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Histogram
#include "../compat.h"

// ==========================================================================
// Histogram__dtor_Histogram
// Address: 1003f760   Size: 201 bytes
// Mangled: ??1Histogram@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine__Histogram__dtor_Histogram(void) */

void __thiscall ImagingEngine__Histogram__dtor_Histogram(Histogram *self)

{
  CNodeVariable *pCVar1;
  void *pvVar2;
  int *piVar3;
  
  self->vftable = (Histogram_vtbl *)&_vftable_;
  piVar3 = *(int **)((int)&self->field_0x68 + 4);
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar3);
    *(undefined4 *)((int)&self->field_0x68 + 4) = 0;
  }
  if (*(void **)&self->field_0x18 != (void *)0x0) {
    BasePrivate__Delete(*(void **)&self->field_0x18);
    *(undefined4 *)&self->field_0x18 = 0;
  }
  pvVar2 = *(void **)((int)&self->field_0x10 + 4);
  if (pvVar2 != (void *)0x0) {
    BasePrivate__Delete(pvVar2);
    *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  }
  if (*(void **)&self->field_0x10 != (void *)0x0) {
    BasePrivate__Delete(*(void **)&self->field_0x10);
    *(undefined4 *)&self->field_0x10 = 0;
  }
  pvVar2 = *(void **)((int)&self->field_0x8 + 4);
  if (pvVar2 != (void *)0x0) {
    BasePrivate__Delete(pvVar2);
    *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  }
  piVar3 = *(int **)&self->field_0x8;
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar3);
    *(undefined4 *)&self->field_0x8 = 0;
  }
  piVar3 = *(int **)&self->field_0x4;
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar3);
    *(undefined4 *)&self->field_0x4 = 0;
  }
  return;
}

// ==========================================================================
// ImagingEngine__Histogram__GhidraQ_scalar_deleting_destructor
// Address: 1003f830   Size: 37 bytes
// Mangled: ??_GHistogram@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__Histogram__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__Histogram___scalar_deleting_destructor_(Histogram *self,uint param_1)

{
  dtor_Histogram(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x78);
  }
  return self;
}
#if 0 // stub: resztki dekompilacji

// ==========================================================================
// Histogram__Create
// Address: 1003fac0   Size: 247 bytes
// Mangled: ?Create@Histogram@ImagingEngine@@SGXPAVNode@2@W4Mode@RenderQuality@API@@W4RenderFormat@IView@6@PBU?$RectT@UIntegerTypes@ImagingEngine@@@2@_KPAIPAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine_Histogram_Create(class Node *,enum
   Mode,enum RenderFormat,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const *,unsigned __int64,unsigned int *,class
   Histogram * *) */

void ImagingEngine_Histogram_Create
               (Node *param_1,Mode param_2,RenderFormat param_3,
               RectT_ImagingEngine_IntegerTypes *param_4,__uint64 param_5,uint *param_6,
               Histogram **param_7)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  Histogram *self;
  Node *in_ECX;
  Mode in_EDX;
  Histogram *pHVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bdb0f;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  self = BasePrivate__New(0x88,true);
  local_8 = 0;
  if (self == (Histogram *)0x0) {
    self = (Histogram *)0x0;
  }
  else {
    Histogram(self);
    self[1].vftable = (Histogram_vtbl *)&Base__RefCountBaseMultiThreaded___vftable_;
    *(undefined4 *)&self[1].field_0x4 = 0;
    self->vftable =
         (Histogram_vtbl *)
         &_vftable_;
    self[1].vftable =
         (Histogram_vtbl *)
         &_vftable_;
    *(undefined4 *)&self[1].field_0x8 = 0;
    if (self != (Histogram *)0x0) {
      pCVar1 = self->vftable->__o__purecall_0x4;
      pHVar3 = (Histogram*)self;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(pHVar3,uVar2);
    }
  }
  local_8 = 1;
  Initialize(self,in_ECX,in_EDX,(RenderFormat)(intptr_t)param_1,(RectT_ImagingEngine_IntegerTypes *)param_2,
             CONCAT44(param_4,param_3),(uint *)param_5);
  *GhidraSub(&(param_5), 4, 4) = self;
  if (self != (Histogram *)0x0) {
    pCVar1 = self->vftable->__o__purecall_0x4;
    pHVar3 = self;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pHVar3);
    pCVar1 = self->vftable->__o__purecall_0x8;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(self);
  }
  ExceptionList = local_10;
  return;
}
#endif

// ==========================================================================
// Initialize
// Address: 1003fbc0   Size: 741 bytes
// Mangled: ?Initialize@Histogram@ImagingEngine@@AAEXPAVNode@2@W4Mode@RenderQuality@API@@W4RenderFormat@IView@6@PBU?$RectT@UIntegerTypes@ImagingEngine@@@2@_KPAI@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x1003fdd4) */
/* WARNING: Removing unreachable block (ram,0x1003fe6a) */
/* WARNING: Removing unreachable block (ram,0x1003fdb5) */
/* private: void __thiscall ImagingEngine_Histogram_Initialize(class Node *,enum
   Mode,enum RenderFormat,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const *,unsigned __int64,unsigned int *) */

void __thiscall
ImagingEngine_Histogram_Initialize
          (Histogram *self,Node *param_1,Mode param_2,RenderFormat param_3,
          RectT_ImagingEngine_IntegerTypes *param_4,__uint64 param_5,uint *param_6)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  Node *pNVar5;
  RenderFormat RVar6;
  undefined4 *puVar7;
  Transform *pTVar8;
  int *piVar9;
  Node **unaff_EDI;
  ulonglong uVar10;
  RectT_ImagingEngine_IntegerTypes *pRVar11;
  undefined4 uVar12;
  RenderFormat *pRVar13;
  ScaleTransform local_88;
  RenderFormat local_44;
  undefined4 local_40;
  undefined4 local_3c;
  RenderFormat local_38;
  RectT_ImagingEngine_IntegerTypes local_34;
  Node *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101bdb50;
  local_1c = ExceptionList;
  pNVar5 = (Node *)(___security_cookie ^ (int)register0x00000010 - 0x10U);
  ExceptionList = &local_1c;
  local_24 = pNVar5;
  if (param_6 == (uint *)0x0) {
    puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if ((2 < (int)param_2) || (2 < (int)param_3)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  RVar6 = 2;
  if (param_3 != 1) {
    RVar6 = param_3;
  }
  local_14 = 0;
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  TransformEffect__Create((TransformEffect **)pNVar5);
  Node__Create((IEffectNative *)pNVar5,unaff_EDI);
  Node__SetInput(*(Node **)((int)&self->field_0x68 + 4),0,param_1);
  BufferView__Create(pNVar5,(BufferView **)unaff_EDI);
  View__SetBackgroundGraph(*(View **)&self->field_0x4,(Node *)0x0);
  piVar9 = *(int **)&self->field_0x4;
  if (piVar9[0x3e] != param_2) {
    piVar9[0x3e] = param_2;
    pCVar1 = *(CNodeVariable **)(*piVar9 + 0x40);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)();
    piVar9 = *(int **)&self->field_0x4;
  }
  local_40 = 1;
  if (RVar6 == 2) {
    local_40 = 2;
  }
  local_3c = 2;
  pRVar13 = &local_44;
  pCVar1 = *(CNodeVariable **)(*piVar9 + 0x20);
  local_44 = RVar6;
  local_38 = RVar6;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(pRVar13);
  uVar12 = 0;
  *(RenderFormat *)&self->field_0x30 = RVar6;
  pCVar1 = *(CNodeVariable **)(**(int **)&self->field_0x4 + 0x28);
  pRVar11 = &local_34;
  D3DXShader_CNodeVariable_Print(pCVar1);
  puVar7 = (undefined4 *)((code)pCVar1)(pRVar11,uVar12);
  uVar12 = puVar7[1];
  uVar3 = puVar7[2];
  uVar4 = puVar7[3];
  *(undefined4 *)((int)&self->field_0x58 + 4) = *puVar7;
  *(undefined4 *)&self->field_0x60 = uVar12;
  *(undefined4 *)((int)&self->field_0x60 + 4) = uVar3;
  *(undefined4 *)&self->field_0x68 = uVar4;
  if (param_4 == (RectT_ImagingEngine_IntegerTypes *)0x0) {
    GhidraSub(&(local_34.pad_0x0), 0, 4) = *puVar7;
    GhidraSub(&(local_34.pad_0x0), 4, 4) = puVar7[1];
    GhidraSub(&(local_34.field_0x8), 0, 4) = puVar7[2];
    GhidraSub(&(local_34.field_0x8), 4, 4) = puVar7[3];
  }
  else if ((*(int *)param_4->pad_0x0 < *(int *)&param_4->field_0x8) &&
          (*(int *)(param_4->pad_0x0 + 4) < *(int *)((int)&param_4->field_0x8 + 4))) {
    GhidraSub(&(local_34.pad_0x0), 0, 4) = *(undefined4 *)param_4->pad_0x0;
    GhidraSub(&(local_34.pad_0x0), 4, 4) = *(undefined4 *)(param_4->pad_0x0 + 4);
    GhidraSub(&(local_34.field_0x8), 0, 4) = *(undefined4 *)&param_4->field_0x8;
    GhidraSub(&(local_34.field_0x8), 4, 4) = *(undefined4 *)((int)&param_4->field_0x8 + 4);
  }
  else {
    GhidraSub(&(local_34.field_0x8), 4, 4) = 0;
    GhidraSub(&(local_34.field_0x8), 0, 4) = 0;
    GhidraSub(&(local_34.pad_0x0), 4, 4) = 0;
    GhidraSub(&(local_34.pad_0x0), 0, 4) = 0;
  }
  *param_6 = 1;
  if (param_5 != 0) {
    uVar10 = RectT_ImagingEngine_IntegerTypes__GetArea(&local_34);
    while (uVar10 = uVar10 >> 2, param_5 <= uVar10) {
      *param_6 = *param_6 * 2;
    }
  }
  uVar2 = *param_6;
  *(uint *)&self->field_0x70 = uVar2;
  if (uVar2 != 1) {
    pTVar8 = (Transform *)ScaleTransform__ScaleTransform(&local_88,(float)(intptr_t)pRVar11);
    TransformEffect__SetTransform((TransformEffect *)0x0,pTVar8);
    uVar12 = 0;
    pCVar1 = *(CNodeVariable **)(**(int **)&self->field_0x4 + 0x28);
    pRVar11 = &local_34;
    D3DXShader_CNodeVariable_Print(pCVar1);
    puVar7 = (undefined4 *)((code)pCVar1)(pRVar11,uVar12);
    uVar12 = puVar7[1];
    uVar3 = puVar7[2];
    uVar4 = puVar7[3];
    *(undefined4 *)((int)&self->field_0x58 + 4) = *puVar7;
    *(undefined4 *)&self->field_0x60 = uVar12;
    *(undefined4 *)((int)&self->field_0x60 + 4) = uVar3;
    *(undefined4 *)&self->field_0x68 = uVar4;
  }
  pCVar1 = *(CNodeVariable **)(**(int **)&self->field_0x4 + 0x18);
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)();
  ExceptionList = local_1c;
  __security_check_cookie((uint)local_24 ^ (int)register0x00000010 - 0x10U);
  return;
}

// ==========================================================================
// Histogram
// Address: 1003feb0   Size: 372 bytes
// Mangled: ??0Histogram@ImagingEngine@@IAE@XZ
// ==========================================================================
/* protected: __thiscall ImagingEngine_Histogram_Histogram(void) */

void __thiscall ImagingEngine_Histogram_Histogram(Histogram *self)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bdbd2;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  self->vftable = (Histogram_vtbl *)&_vftable_;
  *(undefined4 *)&self->field_0x4 = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  *(undefined4 *)&self->field_0x20 = 0;
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  *(undefined4 *)&self->field_0x28 = 0;
  *(undefined4 *)((int)&self->field_0x28 + 4) = 0;
  *(undefined4 *)&self->field_0x30 = 0;
  *(undefined4 *)((int)&self->field_0x30 + 4) = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  *(undefined4 *)((int)&self->field_0x38 + 4) = 0;
  *(undefined4 *)&self->field_0x40 = 0;
  *(undefined4 *)((int)&self->field_0x40 + 4) = 0;
  *(undefined1 *)&self->field_0x48 = 0;
  *(undefined4 *)((int)&self->field_0x68 + 4) = 0;
  local_8 = 6;
  *(undefined4 *)&self->field_0x70 = 1;
  piVar3 = BasePrivate__New(0x10,true);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3[1] = 0;
    piVar3[2] = (int)&Base__RefCountBaseMultiThreaded___vftable_;
    piVar3[3] = 0;
    *piVar3 = (int)&_vftable_;
    piVar3[2] = (int)&_vftable_;
    pCVar1 = *(CNodeVariable **)(*piVar3 + 4);
    piVar4 = piVar3;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar4,uVar2);
  }
  piVar3[1] = (int)self;
  *(int **)&self->field_0x8 = piVar3;
  pCVar1 = *(CNodeVariable **)(*piVar3 + 4);
  piVar4 = piVar3;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(piVar4);
  pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(piVar3);
  *(undefined4 *)((int)&self->field_0x48 + 4) = 0;
  *(undefined4 *)&self->field_0x50 = 0;
  *(undefined4 *)((int)&self->field_0x50 + 4) = 0;
  *(undefined4 *)&self->field_0x58 = 0;
  *(undefined4 *)&self->field_0x68 = 0;
  *(undefined4 *)((int)&self->field_0x60 + 4) = 0;
  *(undefined4 *)&self->field_0x60 = 0;
  *(undefined4 *)((int)&self->field_0x58 + 4) = 0;
  ExceptionList = local_10;
  return;
}
#if 0 // stub: resztki dekompilacji

// ==========================================================================
// Histogram__Calculate
// Address: 10040030   Size: 1399 bytes
// Mangled: ?Calculate@Histogram@ImagingEngine@@QAEXPAN000IPAIPBMPBU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4Mode@1API@@PA_K@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_Histogram_Calculate(double *,double *,double *,double
   *,unsigned int,unsigned int *,float const *,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const *,enum Mode,unsigned __int64 *) */

void __thiscall
ImagingEngine_Histogram_Calculate
          (Histogram *self,double *param_1,double *param_2,double *param_3,double *param_4,
          uint param_5,uint *param_6,float *param_7,RectT_ImagingEngine_IntegerTypes *param_8,
          Mode param_9,__uint64 *param_10)

{
  undefined4 uVar1;
  longlong lVar2;
  double _X;
  undefined1 *puVar3;
  undefined1 uVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  double *pdVar8;
  int iVar9;
  int iVar10;
  int *extraout_ECX;
  uint uVar11;
  int extraout_EDX;
  float10 fVar12;
  float fVar13;
  float fVar14;
  undefined1 auStack_5a [30];
  undefined4 uStack_3c;
  RectT_ImagingEngine_IntegerTypes local_30;
  uint local_20;
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  uint local_c;
  undefined4 local_8;
  
  local_8 = 0xfffffffe;
  pcStack_10 = (long long unsigned int (**)(...))__except_handler4;
  local_14 = ExceptionList;
  local_c = ___security_cookie ^ 0x101c7698;
  uVar6 = ___security_cookie ^ (uint)(auStack_5a + 0x56);
  local_1c = auStack_5a + -0x12;
  ExceptionList = &local_14;
  local_20 = uVar6;
  if (((((param_1 == (double *)0x0) && (param_2 == (double *)0x0)) && (param_3 == (double *)0x0)) &&
      (param_4 == (double *)0x0)) || ((param_6 == (uint *)0x0 || (param_10 == (__uint64 *)0x0)))) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_1c = auStack_5a + -0x12;
  if ((0x10002 < param_5) || (local_1c = auStack_5a + -0x12, param_5 < 2)) goto LAB_100402fb;
  if ((param_5 & param_5 - 1) == 0) {
    uVar4 = 0;
    uVar11 = param_5;
  }
  else {
    uVar11 = param_5 - 2;
    local_1c = auStack_5a + -0x12;
    if ((uVar11 & param_5 - 3) != 0) goto LAB_100402fb;
    uVar4 = 1;
  }
  *(undefined1 *)&self->field_0x48 = uVar4;
  iVar10 = *(int *)&self->field_0x30;
  if (iVar10 == 0) {
    uVar7 = 0x100;
LAB_10040117:
    if (uVar11 < uVar7) {
      uVar7 = uVar11;
    }
  }
  else if ((iVar10 == 1) || (uVar7 = uVar11, iVar10 == 2)) {
    uVar7 = 0x10000;
    goto LAB_10040117;
  }
  *(undefined4 *)((int)&self->field_0x28 + 4) = 1;
  iVar10 = 1;
  if (2 < uVar7) {
    do {
      iVar10 = iVar10 + 1;
    } while ((uint)(1 << ((byte)iVar10 & 0x1f)) < uVar7);
    *(int *)((int)&self->field_0x28 + 4) = iVar10;
  }
  local_1c = auStack_5a + -0x12;
  if (1 << ((byte)iVar10 & 0x1f) != uVar7) goto LAB_100402fb;
  *(uint *)&self->field_0x20 = uVar7;
  *(uint *)((int)&self->field_0x20 + 4) = uVar7 - 1;
  iVar10 = 0;
  if (*(char *)&self->field_0x48 != '\0') {
    iVar10 = 2;
  }
  *(uint *)&self->field_0x28 = iVar10 + uVar7;
  if (param_4 == (double *)0x0) {
LAB_10040185:
    local_1c = auStack_5a + -0x12;
    puVar3 = auStack_5a + -0x12;
    if (param_7 != (float *)0x0) goto LAB_100402fb;
  }
  else {
    if (param_7 == (float *)0x0) {
      local_1c = auStack_5a + -0x12;
      if (param_4 != (double *)0x0) goto LAB_100402fb;
      goto LAB_10040185;
    }
    local_8 = 0;
    _X = (double)(param_7[1] + *param_7 + param_7[2] + param_7[3]);
    local_1c = auStack_5a + -0x12;
    iVar10 = _isnan(_X);
    if (iVar10 != 0) goto LAB_100402fb;
    iVar10 = _finite(_X);
    puVar3 = local_1c;
    if (iVar10 == 0) goto LAB_100402fb;
  }
  local_1c = puVar3;
  local_8 = 0xfffffffe;
  if (1 < (int)param_9) {
LAB_100402fb:
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  *(Mode *)((int)&self->field_0x30 + 4) = param_9;
  *(bool *)((int)&self->field_0x18 + 4) = param_1 != (double *)0x0;
  *(bool *)((int)&self->field_0x18 + 5) = param_2 != (double *)0x0;
  *(bool *)((int)&self->field_0x18 + 6) = param_3 != (double *)0x0;
  *(bool *)((int)&self->field_0x18 + 7) = param_4 != (double *)0x0;
  lVar2 = (ulonglong)*(uint *)&self->field_0x28 * 8;
  pdVar8 = BasePrivate__New(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2,true);
  Base__PtrArray_double____operator_assign((PtrArray_double *)((int)&self->field_0x8 + 4),pdVar8);
  lVar2 = (ulonglong)*(uint *)&self->field_0x28 * 8;
  pdVar8 = BasePrivate__New(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2,true);
  Base__PtrArray_double____operator_assign((PtrArray_double *)&self->field_0x10,pdVar8);
  lVar2 = (ulonglong)*(uint *)&self->field_0x28 * 8;
  pdVar8 = BasePrivate__New(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2,true);
  Base__PtrArray_double____operator_assign((PtrArray_double *)((int)&self->field_0x10 + 4),pdVar8);
  lVar2 = (ulonglong)*(uint *)&self->field_0x28 * 8;
  pdVar8 = BasePrivate__New(-(uint)((int)((ulonglong)lVar2 >> 0x20) != 0) | (uint)lVar2,true);
  Base__PtrArray_double____operator_assign((PtrArray_double *)&self->field_0x18,pdVar8);
  iVar10 = *(int *)&self->field_0x30;
  if (iVar10 == 0) {
    iVar9 = 8;
  }
  else {
    if (iVar10 != 1) {
      if (iVar10 == 2) {
        *(undefined4 *)((int)&self->field_0x40 + 4) = 0;
      }
      goto LAB_10040318;
    }
    iVar9 = 0x10;
  }
  *(int *)((int)&self->field_0x40 + 4) = iVar9 - *(int *)((int)&self->field_0x28 + 4);
LAB_10040318:
  if (param_8 == (RectT_ImagingEngine_IntegerTypes *)0x0) {
    GhidraSub(&(local_30.pad_0x0), 0, 4) = *(int *)((int)&self->field_0x58 + 4);
    GhidraSub(&(local_30.pad_0x0), 4, 4) = *(undefined4 *)&self->field_0x60;
    GhidraSub(&(local_30.field_0x8), 0, 4) = *(int *)((int)&self->field_0x60 + 4);
    GhidraSub(&(local_30.field_0x8), 4, 4) = *(int *)&self->field_0x68;
  }
  else {
    bVar5 = RectT_ImagingEngine_IntegerTypes__IsEmpty(param_8);
    iVar10 = extraout_EDX;
    if (bVar5) {
      GhidraSub(&(local_30.field_0x8), 4, 4) = 0;
      GhidraSub(&(local_30.field_0x8), 0, 4) = 0;
      GhidraSub(&(local_30.pad_0x0), 4, 4) = 0;
      GhidraSub(&(local_30.pad_0x0), 0, 4) = 0;
    }
    else if (*(int *)&self->field_0x70 == 1) {
      GhidraSub(&(local_30.pad_0x0), 0, 4) = *extraout_ECX;
      GhidraSub(&(local_30.pad_0x0), 4, 4) = extraout_ECX[1];
      GhidraSub(&(local_30.field_0x8), 0, 4) = extraout_ECX[2];
      GhidraSub(&(local_30.field_0x8), 4, 4) = extraout_ECX[3];
    }
    else {
      fVar12 = (float10)floor();
      GhidraSub(&(local_30.pad_0x0), 0, 4) = (BADTYPE)fVar12;
      fVar12 = (float10)floor();
      GhidraSub(&(local_30.pad_0x0), 4, 4) = (BADTYPE)fVar12;
      fVar12 = (float10)ceil();
      GhidraSub(&(local_30.field_0x8), 0, 4) = (int)fVar12;
      fVar12 = (float10)ceil();
      GhidraSub(&(local_30.field_0x8), 4, 4) = (int)fVar12;
      iVar10 = *(int *)&self->field_0x30;
    }
  }
  if (iVar10 == 0) {
    uVar11 = 0x406fe000;
    uStack_3c = 0x406fe000;
  }
  else if (iVar10 == 1) {
    uVar11 = 0x40efffe0;
    uStack_3c = 0x40efffe0;
  }
  else {
    uVar11 = 0x3ff00000;
    uStack_3c = 0x3ff00000;
  }
  if ((param_7 != (float *)0x0) && (param_4 != (double *)0x0)) {
    fVar13 = *param_7;
    fVar14 = (float)(double)((ulonglong)uVar11 << 0x20);
    if (GhidraIsNan((double)((ulonglong)uVar11 << 0x20)) ==
        (GhidraIsNan((double)((ulonglong)uVar11 << 0x20)) || (double)((ulonglong)uVar11 << 0x20) == 1.0)) {
      fVar13 = fVar13 / fVar14;
    }
    *(float *)((int)&self->field_0x48 + 4) = fVar13;
    fVar13 = param_7[1];
    if (GhidraIsNan((double)((ulonglong)uVar11 << 0x20)) ==
        (GhidraIsNan((double)((ulonglong)uVar11 << 0x20)) || (double)((ulonglong)uVar11 << 0x20) == 1.0)) {
      fVar13 = fVar13 / fVar14;
    }
    *(float *)&self->field_0x50 = fVar13;
    fVar13 = param_7[2];
    if (GhidraIsNan((double)((ulonglong)uVar11 << 0x20)) ==
        (GhidraIsNan((double)((ulonglong)uVar11 << 0x20)) || (double)((ulonglong)uVar11 << 0x20) == 1.0)) {
      fVar13 = fVar13 / fVar14;
    }
    *(float *)((int)&self->field_0x50 + 4) = fVar13;
    fVar13 = param_7[3];
    if (GhidraIsNan((double)((ulonglong)uVar11 << 0x20)) ==
        (GhidraIsNan((double)((ulonglong)uVar11 << 0x20)) || (double)((ulonglong)uVar11 << 0x20) == 1.0)) {
      fVar13 = fVar13 / fVar14;
    }
    *(float *)&self->field_0x58 = fVar13;
  }
  Reset(self);
  BufferView__RenderToCallback
            (*(BufferView **)&self->field_0x4,&local_30,1,*(IViewCallbackNative **)&self->field_0x8)
  ;
  if (*(char *)((int)&self->field_0x18 + 4) != '\0') {
    CopyHistogram(self,param_1,*(double **)((int)&self->field_0x8 + 4),*(uint *)&self->field_0x28,
                  (double)CONCAT44(uVar6,uStack_3c));
  }
  if (*(char *)((int)&self->field_0x18 + 5) != '\0') {
    CopyHistogram(self,param_2,*(double **)&self->field_0x10,*(uint *)&self->field_0x28,
                  (double)CONCAT44(uVar6,uStack_3c));
  }
  if (*(char *)((int)&self->field_0x18 + 6) != '\0') {
    CopyHistogram(self,param_3,*(double **)((int)&self->field_0x10 + 4),*(uint *)&self->field_0x28,
                  (double)CONCAT44(uVar6,uStack_3c));
  }
  if (*(char *)((int)&self->field_0x18 + 7) != '\0') {
    CopyHistogram(self,param_4,*(double **)&self->field_0x18,*(uint *)&self->field_0x28,
                  (double)CONCAT44(uVar6,uStack_3c));
  }
  uVar1 = *(undefined4 *)((int)&self->field_0x38 + 4);
  *(undefined4 *)param_10 = *(undefined4 *)&self->field_0x38;
  *(undefined4 *)((int)param_10 + 4) = uVar1;
  *param_6 = *(uint *)&self->field_0x28;
  ExceptionList = local_14;
  __security_check_cookie(local_20 ^ (uint)(auStack_5a + 0x56));
  return;
}
#endif

// ==========================================================================
// CopyHistogram
// Address: 100405c0   Size: 323 bytes
// Mangled: ?CopyHistogram@Histogram@ImagingEngine@@AAEXPAN0IN@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine_Histogram_CopyHistogram(double *,double *,unsigned
   int,double) */

void __thiscall
ImagingEngine_Histogram_CopyHistogram
          (Histogram *self,double *param_1,double *param_2,uint param_3,double param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  double dVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 (*pauVar7) [16];
  uint uVar8;
  undefined1 auVar9 [16];
  undefined4 in_stack_00000010;
  
  dVar4 = (double)CONCAT44(GhidraSub(&(param_4), 0, 4),in_stack_00000010);
  if ((*(int *)((int)&self->field_0x30 + 4) == 0) || (dVar4 == 1.0)) {
    memcpy(param_1,param_2,param_3 << 3);
    return;
  }
  uVar8 = 0;
  if (param_3 != 0) {
    if ((7 < param_3) &&
       ((param_2 + (param_3 - 1) < param_1 || (param_1 + (param_3 - 1) < param_2)))) {
      do {
        uVar8 = uVar8 + 8;
        GhidraSub(&(auVar9), 8, 4) = in_stack_00000010;
        GhidraSub(&(auVar9), 0, 8) = dVar4;
        GhidraSub(&(auVar9), 12, 4) = GhidraSub(&(param_4), 0, 4);
        GhidraArrSet(auVar9, divpd(*(undefined1 (*) [16])param_2,auVar9));
        memcpy(param_1, &(auVar9), sizeof(auVar9));
        GhidraSub(&(auVar1), 8, 4) = in_stack_00000010;
        GhidraSub(&(auVar1), 0, 8) = dVar4;
        GhidraSub(&(auVar1), 12, 4) = GhidraSub(&(param_4), 0, 4);
        GhidraArrSet(auVar9, divpd(*(undefined1 (*) [16])((int)param_2 + 0x10),auVar1));
        memcpy(((int)param_1 + 0x10), &(auVar9), sizeof(auVar9));
        GhidraSub(&(auVar2), 8, 4) = in_stack_00000010;
        GhidraSub(&(auVar2), 0, 8) = dVar4;
        GhidraSub(&(auVar2), 12, 4) = GhidraSub(&(param_4), 0, 4);
        GhidraArrSet(auVar9, divpd(*(undefined1 (*) [16])((int)param_2 + 0x20),auVar2));
        memcpy(((int)param_1 + 0x20), &(auVar9), sizeof(auVar9));
        pauVar7 = (undefined1 (*) [16])((int)param_2 + 0x30);
        param_2 = (double *)((int)param_2 + 0x40);
        GhidraSub(&(auVar3), 8, 4) = in_stack_00000010;
        GhidraSub(&(auVar3), 0, 8) = dVar4;
        GhidraSub(&(auVar3), 12, 4) = GhidraSub(&(param_4), 0, 4);
        GhidraArrSet(auVar9, divpd(*pauVar7,auVar3));
        memcpy(((int)param_1 + 0x30), &(auVar9), sizeof(auVar9));
        param_1 = (double *)((int)param_1 + 0x40);
      } while (uVar8 < (param_3 & 0xfffffff8));
      if (param_3 <= uVar8) {
        return;
      }
    }
    if (3 < param_3 - uVar8) {
      iVar6 = ((param_3 - uVar8) - 4 >> 2) + 1;
      uVar8 = uVar8 + iVar6 * 4;
      do {
        *(double *)*(undefined1 (*) [16])param_1 = *(double *)*(undefined1 (*) [16])param_2 / dVar4;
        *(double *)(*(undefined1 (*) [16])param_1 + 8) =
             *(double *)(*(undefined1 (*) [16])param_2 + 8) / dVar4;
        *(double *)*(undefined1 (*) [16])((int)param_1 + 0x10) =
             *(double *)*(undefined1 (*) [16])((int)param_2 + 0x10) / dVar4;
        pauVar7 = (undefined1 (*) [16])((int)param_2 + 0x10);
        param_2 = (double *)((int)param_2 + 0x20);
        *(double *)(*(undefined1 (*) [16])((int)param_1 + 0x10) + 8) =
             *(double *)(*pauVar7 + 8) / dVar4;
        param_1 = (double *)((int)param_1 + 0x20);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      if (param_3 <= uVar8) {
        return;
      }
    }
    iVar6 = param_3 - uVar8;
    pauVar7 = (undefined1 (*) [16])param_2;
    do {
      puVar5 = *pauVar7;
      pauVar7 = (undefined1 (*) [16])(*pauVar7 + 8);
      *(double *)((int)param_1 + (-8 - (int)param_2) + (int)pauVar7) = *(double *)puVar5 / dVar4;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}

// ==========================================================================
// Histogram__Reset
// Address: 10040710   Size: 134 bytes
// Mangled: ?Reset@Histogram@ImagingEngine@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ImagingEngine_Histogram_Reset(void) */

void __thiscall ImagingEngine_Histogram_Reset(Histogram *self)

{
  if (*(char *)((int)&self->field_0x18 + 4) != '\0') {
    memset(*(void **)((int)&self->field_0x8 + 4),0,*(int *)&self->field_0x28 << 3);
  }
  if (*(char *)((int)&self->field_0x18 + 5) != '\0') {
    memset(*(void **)&self->field_0x10,0,*(int *)&self->field_0x28 << 3);
  }
  if (*(char *)((int)&self->field_0x18 + 6) != '\0') {
    memset(*(void **)((int)&self->field_0x10 + 4),0,*(int *)&self->field_0x28 << 3);
  }
  if (*(char *)((int)&self->field_0x18 + 7) != '\0') {
    memset(*(void **)&self->field_0x18,0,*(int *)&self->field_0x28 << 3);
  }
  *(undefined4 *)&self->field_0x40 = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  *(undefined4 *)((int)&self->field_0x38 + 4) = 0;
  return;
}
#if 0 // stub: resztki dekompilacji

// ==========================================================================
// InternalProcessBuffer<PixelARGB8,PixelARGB8>
// Address: 10040d60   Size: 3187 bytes
// Mangled: ??$InternalProcessBuffer@UPixelARGB8@ImagingEngine@@U12@@Histogram@ImagingEngine@@AAEXPAVImageBuffer@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* private: void __thiscall InternalProcessBuffer_struct_PixelARGB8_struct_PixelARGB8(class ImageBuffer
   *,struct ImagingEngine__RectT<struct ImagingEngine__IntegerTypes> const &) */

void __thiscall
ImagingEngine_Histogram_InternalProcessBuffer_ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8
          (Histogram *self,ImageBuffer *param_1,RectT_ImagingEngine_IntegerTypes *param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  CNodeVariable *this_00;
  undefined1 auVar5 [12];
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined2 in_FPUControlWord;
  float fVar12;
  SystemImageReader *pSVar13;
  uint local_2c;
  byte *local_28;
  byte *local_24;
  SystemImageReader *local_18;
  undefined4 local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bdc45;
  local_10 = ExceptionList;
  uVar6 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  auVar5 = *(undefined1 (*) [12])(*(int *)&GhidraSub(&(param_1), 0x4, 8) + 8);
  local_14 = (byte *)CONCAT22(GhidraSub(&(local_14), 2, 2),in_FPUControlWord);
  local_18 = (SystemImageReader *)0x0;
  local_8 = 1;
  ImageBuffer__GetSystemImageReader(param_1,(RectT_ImagingEngine_IntegerTypes *)0x0,&local_18);
  iVar3 = *(int *)((int)&GhidraSub(&(local_18), 0x8, 8) + 4);
  local_24 = (byte *)((int)local_18[1].vftable +
                     (((*(int *)(GhidraSub(&(param_2), 0x0, 8) + 4) - GhidraSub(&(auVar5), 4, 4)) * iVar3 - GhidraSub(&(auVar5), 0, 4)) +
                     *(int *)GhidraSub(&(param_2), 0x0, 8)) * 4);
  uVar9 = *(uint *)((int)&GhidraSub(&(param_2), 0x8, 8) + 4);
  uVar4 = *(uint *)(GhidraSub(&(param_2), 0x0, 8) + 4);
  local_2c = uVar9 - uVar4;
  uVar9 = (((int)uVar9 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar9 < uVar4);
  if ((((int)uVar9 < -1) || (((0x7fffffff < uVar9 && (local_2c < 0x80000000)) || (0 < (int)uVar9))))
     || ((-1 < (int)uVar9 && (0x7fffffff < local_2c)))) {
LAB_100419ce:
                    /* WARNING: Subroutine does not return */
    Base_SafeIntOnOverflow();
  }
  if (0 < (int)local_2c) {
    do {
      if (*(char *)((int)&self->field_0x18 + 4) != '\0') {
        cVar1 = *(char *)&self->field_0x48;
        local_14 = (byte *)CONCAT13(cVar1,(undefined3)local_14);
        uVar9 = *(uint *)GhidraSub(&(param_2), 0x0, 8);
        if (*(int *)((int)&self->field_0x30 + 4) == 0) {
          uVar4 = *(uint *)&GhidraSub(&(param_2), 0x8, 8);
          local_28 = (byte *)(uVar4 - uVar9);
          uVar9 = (((int)uVar4 >> 0x1f) - ((int)uVar9 >> 0x1f)) - (uint)(uVar4 < uVar9);
          if (cVar1 == '\0') {
            if ((((int)uVar9 < -1) || ((0x7fffffff < uVar9 && (local_28 < 0x80000000)))) ||
               ((0 < (int)uVar9 || ((-1 < (int)uVar9 && (0x7fffffff < local_28))))))
            goto LAB_100419ce;
            if (0 < (int)local_28) {
              local_14 = local_24 + 2;
              do {
                iVar7 = *(int *)((int)&self->field_0x8 + 4);
                uVar9 = (uint)(*(void **)&local_14 >> (*(byte *)((int)&self->field_0x40 + 4) & 0x1f));
                local_14 = local_14 + 4;
                *(double *)(iVar7 + uVar9 * 8) = *(double *)(iVar7 + uVar9 * 8) + 1.0;
                local_28 = (byte *)((int)local_28 - 1);
              } while (0 < (int)local_28);
            }
          }
          else {
            if (((int)uVar9 < -1) ||
               ((((0x7fffffff < uVar9 && (local_28 < 0x80000000)) || (0 < (int)uVar9)) ||
                ((-1 < (int)uVar9 && (0x7fffffff < local_28)))))) goto LAB_100419ce;
            if (0 < (int)local_28) {
              local_14 = local_24 + 2;
              do {
                iVar7 = *(int *)((int)&self->field_0x8 + 4);
                uVar9 = (uint)(*(void **)&local_14 >> (*(byte *)((int)&self->field_0x40 + 4) & 0x1f));
                local_14 = local_14 + 4;
                *(double *)(iVar7 + 8 + uVar9 * 8) = *(double *)(iVar7 + 8 + uVar9 * 8) + 1.0;
                local_28 = (byte *)((int)local_28 - 1);
              } while (0 < (int)local_28);
            }
          }
        }
        else {
          uVar4 = *(uint *)&GhidraSub(&(param_2), 0x8, 8);
          local_28 = (byte *)(uVar4 - uVar9);
          uVar9 = (((int)uVar4 >> 0x1f) - ((int)uVar9 >> 0x1f)) - (uint)(uVar4 < uVar9);
          if (cVar1 == '\0') {
            if (((((int)uVar9 < -1) || ((0x7fffffff < uVar9 && (local_28 < 0x80000000)))) ||
                (0 < (int)uVar9)) || ((-1 < (int)uVar9 && (0x7fffffff < local_28))))
            goto LAB_100419ce;
            if (0 < (int)local_28) {
              local_14 = local_24 + 3;
              do {
                uVar9 = (uint)(local_14[-1] >> (*(byte *)((int)&self->field_0x40 + 4) & 0x1f));
                bVar2 = *(void **)&local_14;
                local_14 = local_14 + 4;
                iVar7 = *(int *)((int)&self->field_0x8 + 4);
                *(double *)(iVar7 + uVar9 * 8) = (double)bVar2 + *(double *)(iVar7 + uVar9 * 8);
                local_28 = (byte *)((int)local_28 - 1);
              } while (0 < (int)local_28);
            }
          }
          else {
            if ((((int)uVar9 < -1) ||
                (((0x7fffffff < uVar9 && (local_28 < 0x80000000)) || (0 < (int)uVar9)))) ||
               ((-1 < (int)uVar9 && (0x7fffffff < local_28)))) goto LAB_100419ce;
            if (0 < (int)local_28) {
              local_14 = local_24 + 3;
              do {
                uVar9 = (uint)(local_14[-1] >> (*(byte *)((int)&self->field_0x40 + 4) & 0x1f));
                bVar2 = *(void **)&local_14;
                local_14 = local_14 + 4;
                iVar7 = *(int *)((int)&self->field_0x8 + 4);
                *(double *)(iVar7 + 8 + uVar9 * 8) =
                     (double)bVar2 + *(double *)(iVar7 + 8 + uVar9 * 8);
                local_28 = (byte *)((int)local_28 - 1);
              } while (0 < (int)local_28);
            }
          }
        }
      }
      if (*(char *)((int)&self->field_0x18 + 5) != '\0') {
        cVar1 = *(char *)&self->field_0x48;
        local_14 = (byte *)CONCAT13(cVar1,(undefined3)local_14);
        uVar9 = *(uint *)GhidraSub(&(param_2), 0x0, 8);
        if (*(int *)((int)&self->field_0x30 + 4) == 0) {
          uVar4 = *(uint *)&GhidraSub(&(param_2), 0x8, 8);
          local_28 = (byte *)(uVar4 - uVar9);
          uVar9 = (((int)uVar4 >> 0x1f) - ((int)uVar9 >> 0x1f)) - (uint)(uVar4 < uVar9);
          if (cVar1 == '\0') {
            if ((((int)uVar9 < -1) || ((0x7fffffff < uVar9 && (local_28 < 0x80000000)))) ||
               ((0 < (int)uVar9 || ((-1 < (int)uVar9 && (0x7fffffff < local_28))))))
            goto LAB_100419ce;
            if (0 < (int)local_28) {
              local_14 = local_24 + 1;
              do {
                uVar9 = (uint)(*(void **)&local_14 >> (*(byte *)((int)&self->field_0x40 + 4) & 0x1f));
                local_14 = local_14 + 4;
                *(double *)(*(int *)&self->field_0x10 + uVar9 * 8) =
                     *(double *)(*(int *)&self->field_0x10 + uVar9 * 8) + 1.0;
                local_28 = (byte *)((int)local_28 - 1);
              } while (0 < (int)local_28);
            }
          }
          else {
            if ((((int)uVar9 < -1) ||
                (((0x7fffffff < uVar9 && (local_28 < 0x80000000)) || (0 < (int)uVar9)))) ||
               ((-1 < (int)uVar9 && (0x7fffffff < local_28)))) goto LAB_100419ce;
            if (0 < (int)local_28) {
              local_14 = local_24 + 1;
              do {
                uVar9 = (uint)(*(void **)&local_14 >> (*(byte *)((int)&self->field_0x40 + 4) & 0x1f));
                local_14 = local_14 + 4;
                *(double *)(*(int *)&self->field_0x10 + 8 + uVar9 * 8) =
                     *(double *)(*(int *)&self->field_0x10 + 8 + uVar9 * 8) + 1.0;
                local_28 = (byte *)((int)local_28 - 1);
              } while (0 < (int)local_28);
            }
          }
        }
        else {
          uVar4 = *(uint *)&GhidraSub(&(param_2), 0x8, 8);
          local_28 = (byte *)(uVar4 - uVar9);
          uVar9 = (((int)uVar4 >> 0x1f) - ((int)uVar9 >> 0x1f)) - (uint)(uVar4 < uVar9);
          if (cVar1 == '\0') {
            if ((((int)uVar9 < -1) || ((0x7fffffff < uVar9 && (local_28 < 0x80000000)))) ||
               ((0 < (int)uVar9 || ((-1 < (int)uVar9 && (0x7fffffff < local_28))))))
            goto LAB_100419ce;
            if (0 < (int)local_28) {
              local_14 = local_24 + 3;
              do {
                uVar9 = (uint)(local_14[-2] >> (*(byte *)((int)&self->field_0x40 + 4) & 0x1f));
                bVar2 = *(void **)&local_14;
                local_14 = local_14 + 4;
                *(double *)(*(int *)&self->field_0x10 + uVar9 * 8) =
                     (double)bVar2 + *(double *)(*(int *)&self->field_0x10 + uVar9 * 8);
                local_28 = (byte *)((int)local_28 - 1);
              } while (0 < (int)local_28);
            }
          }
          else {
            if (((int)uVar9 < -1) ||
               ((((0x7fffffff < uVar9 && (local_28 < 0x80000000)) || (0 < (int)uVar9)) ||
                ((-1 < (int)uVar9 && (0x7fffffff < local_28)))))) goto LAB_100419ce;
            if (0 < (int)local_28) {
              local_14 = local_24 + 3;
              do {
                uVar9 = (uint)(local_14[-2] >> (*(byte *)((int)&self->field_0x40 + 4) & 0x1f));
                bVar2 = *(void **)&local_14;
                local_14 = local_14 + 4;
                *(double *)(*(int *)&self->field_0x10 + 8 + uVar9 * 8) =
                     (double)bVar2 + *(double *)(*(int *)&self->field_0x10 + 8 + uVar9 * 8);
                local_28 = (byte *)((int)local_28 - 1);
              } while (0 < (int)local_28);
            }
          }
        }
      }
      if (*(char *)((int)&self->field_0x18 + 6) != '\0') {
        cVar1 = *(char *)&self->field_0x48;
        local_14 = (byte *)CONCAT13(cVar1,(undefined3)local_14);
        uVar9 = *(uint *)GhidraSub(&(param_2), 0x0, 8);
        if (*(int *)((int)&self->field_0x30 + 4) == 0) {
          uVar4 = *(uint *)&GhidraSub(&(param_2), 0x8, 8);
          local_28 = (byte *)(uVar4 - uVar9);
          uVar9 = (((int)uVar4 >> 0x1f) - ((int)uVar9 >> 0x1f)) - (uint)(uVar4 < uVar9);
          if (cVar1 == '\0') {
            if (((((int)uVar9 < -1) || ((0x7fffffff < uVar9 && (local_28 < 0x80000000)))) ||
                (0 < (int)uVar9)) || ((-1 < (int)uVar9 && (0x7fffffff < local_28))))
            goto LAB_100419ce;
            if (0 < (int)local_28) {
              local_14 = local_24;
              do {
                iVar7 = *(int *)((int)&self->field_0x10 + 4);
                uVar9 = (uint)(*(void **)&local_14 >> (*(byte *)((int)&self->field_0x40 + 4) & 0x1f));
                local_14 = local_14 + 4;
                *(double *)(iVar7 + uVar9 * 8) = *(double *)(iVar7 + uVar9 * 8) + 1.0;
                local_28 = (byte *)((int)local_28 - 1);
              } while (0 < (int)local_28);
            }
          }
          else {
            if ((((int)uVar9 < -1) ||
                (((0x7fffffff < uVar9 && (local_28 < 0x80000000)) || (0 < (int)uVar9)))) ||
               ((-1 < (int)uVar9 && (0x7fffffff < local_28)))) goto LAB_100419ce;
            if (0 < (int)local_28) {
              local_14 = local_24;
              do {
                iVar7 = *(int *)((int)&self->field_0x10 + 4);
                uVar9 = (uint)(*(void **)&local_14 >> (*(byte *)((int)&self->field_0x40 + 4) & 0x1f));
                local_14 = local_14 + 4;
                *(double *)(iVar7 + 8 + uVar9 * 8) = *(double *)(iVar7 + 8 + uVar9 * 8) + 1.0;
                local_28 = (byte *)((int)local_28 - 1);
              } while (0 < (int)local_28);
            }
          }
        }
        else {
          uVar4 = *(uint *)&GhidraSub(&(param_2), 0x8, 8);
          local_28 = (byte *)(uVar4 - uVar9);
          uVar9 = (((int)uVar4 >> 0x1f) - ((int)uVar9 >> 0x1f)) - (uint)(uVar4 < uVar9);
          if (cVar1 == '\0') {
            if ((((int)uVar9 < -1) || ((0x7fffffff < uVar9 && (local_28 < 0x80000000)))) ||
               ((0 < (int)uVar9 || ((-1 < (int)uVar9 && (0x7fffffff < local_28))))))
            goto LAB_100419ce;
            if (0 < (int)local_28) {
              local_14 = local_24;
              do {
                uVar9 = (uint)(*(void **)&local_14 >> (*(byte *)((int)&self->field_0x40 + 4) & 0x1f));
                pbVar11 = local_14 + 3;
                local_14 = local_14 + 4;
                iVar7 = *(int *)((int)&self->field_0x10 + 4);
                *(double *)(iVar7 + uVar9 * 8) = (double)*pbVar11 + *(double *)(iVar7 + uVar9 * 8);
                local_28 = (byte *)((int)local_28 - 1);
              } while (0 < (int)local_28);
            }
          }
          else {
            if ((((int)uVar9 < -1) ||
                (((0x7fffffff < uVar9 && (local_28 < 0x80000000)) || (0 < (int)uVar9)))) ||
               ((-1 < (int)uVar9 && (0x7fffffff < local_28)))) goto LAB_100419ce;
            if (0 < (int)local_28) {
              local_14 = local_24;
              do {
                uVar9 = (uint)(*(void **)&local_14 >> (*(byte *)((int)&self->field_0x40 + 4) & 0x1f));
                pbVar11 = local_14 + 3;
                local_14 = local_14 + 4;
                iVar7 = *(int *)((int)&self->field_0x10 + 4);
                *(double *)(iVar7 + 8 + uVar9 * 8) =
                     (double)*pbVar11 + *(double *)(iVar7 + 8 + uVar9 * 8);
                local_28 = (byte *)((int)local_28 - 1);
              } while (0 < (int)local_28);
            }
          }
        }
      }
      if (*(char *)((int)&self->field_0x18 + 7) != '\0') {
        cVar1 = *(char *)&self->field_0x48;
        local_14 = (byte *)CONCAT13(cVar1,(undefined3)local_14);
        uVar9 = *(uint *)GhidraSub(&(param_2), 0x0, 8);
        if (*(int *)((int)&self->field_0x30 + 4) == 0) {
          uVar4 = *(uint *)&GhidraSub(&(param_2), 0x8, 8);
          local_28 = (byte *)(uVar4 - uVar9);
          uVar9 = (((int)uVar4 >> 0x1f) - ((int)uVar9 >> 0x1f)) - (uint)(uVar4 < uVar9);
          if (cVar1 == '\0') {
            if ((((int)uVar9 < -1) || ((0x7fffffff < uVar9 && (local_28 < 0x80000000)))) ||
               ((0 < (int)uVar9 || ((-1 < (int)uVar9 && (0x7fffffff < local_28))))))
            goto LAB_100419ce;
            if (0 < (int)local_28) {
              pbVar11 = local_24 + 2;
              do {
                fVar12 = (float)pbVar11[-1] * *(float *)&self->field_0x50 +
                         (float)*pbVar11 * *(float *)((int)&self->field_0x48 + 4) +
                         (float)pbVar11[-2] * *(float *)((int)&self->field_0x50 + 4) +
                         (float)pbVar11[1] * *(float *)&self->field_0x58;
                if (fVar12 < 1.0) {
                  if (0.0 < fVar12) {
                    iVar7 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                              (double)(&__xmm_41f00000000000000000000000000000)
                                                      [-(*(int *)&self->field_0x20 >> 0x1f)]) *
                                       fVar12);
                  }
                  else {
                    iVar7 = 0;
                  }
                }
                else {
                  iVar7 = *(int *)((int)&self->field_0x20 + 4);
                }
                local_28 = (byte *)((int)local_28 - 1);
                pbVar11 = pbVar11 + 4;
                *(double *)(*(int *)&self->field_0x18 + iVar7 * 8) =
                     *(double *)(*(int *)&self->field_0x18 + iVar7 * 8) + 1.0;
              } while (0 < (int)local_28);
            }
          }
          else {
            if (((int)uVar9 < -1) ||
               ((((0x7fffffff < uVar9 && (local_28 < 0x80000000)) || (0 < (int)uVar9)) ||
                ((-1 < (int)uVar9 && (0x7fffffff < local_28)))))) goto LAB_100419ce;
            if (0 < (int)local_28) {
              pbVar11 = local_24 + 2;
              do {
                fVar12 = (float)pbVar11[-1] * *(float *)&self->field_0x50 +
                         (float)*pbVar11 * *(float *)((int)&self->field_0x48 + 4) +
                         (float)pbVar11[-2] * *(float *)((int)&self->field_0x50 + 4) +
                         (float)pbVar11[1] * *(float *)&self->field_0x58;
                if (1.0 <= fVar12) {
                  pbVar10 = *(byte **)&self->field_0x20;
                  if (fVar12 != 1.0) goto LAB_10041611;
                }
                else if (fVar12 <= 0.0) {
                  if (fVar12 == 0.0) {
                    pbVar10 = (byte *)0x1;
                  }
                  else {
                    pbVar10 = (byte *)0x0;
                  }
                }
                else {
                  pbVar10 = (byte *)(int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                                      (double)(&
                                                  __xmm_41f00000000000000000000000000000)
                                                  [-(*(int *)&self->field_0x20 >> 0x1f)]) * fVar12);
                  local_14 = pbVar10;
LAB_10041611:
                  pbVar10 = pbVar10 + 1;
                }
                pbVar11 = pbVar11 + 4;
                *(double *)(*(int *)&self->field_0x18 + (int)pbVar10 * 8) =
                     *(double *)(*(int *)&self->field_0x18 + (int)pbVar10 * 8) + 1.0;
                local_28 = (byte *)((int)local_28 - 1);
              } while (0 < (int)local_28);
            }
          }
        }
        else {
          uVar4 = *(uint *)&GhidraSub(&(param_2), 0x8, 8);
          uVar8 = uVar4 - uVar9;
          uVar9 = (((int)uVar4 >> 0x1f) - ((int)uVar9 >> 0x1f)) - (uint)(uVar4 < uVar9);
          if (cVar1 == '\0') {
            if (((((int)uVar9 < -1) || ((0x7fffffff < uVar9 && (uVar8 < 0x80000000)))) ||
                (0 < (int)uVar9)) || ((-1 < (int)uVar9 && (0x7fffffff < uVar8)))) goto LAB_100419ce;
            if (0 < (int)uVar8) {
              local_28 = local_24 + 2;
              do {
                fVar12 = (float)local_28[-1] * *(float *)&self->field_0x50 +
                         (float)*local_28 * *(float *)((int)&self->field_0x48 + 4) +
                         (float)local_28[-2] * *(float *)((int)&self->field_0x50 + 4) +
                         (float)local_28[1] * *(float *)&self->field_0x58;
                if (fVar12 < 1.0) {
                  if (0.0 < fVar12) {
                    iVar7 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                              (double)(&__xmm_41f00000000000000000000000000000)
                                                      [-(*(int *)&self->field_0x20 >> 0x1f)]) *
                                       fVar12);
                  }
                  else {
                    iVar7 = 0;
                  }
                }
                else {
                  iVar7 = *(int *)((int)&self->field_0x20 + 4);
                }
                uVar8 = uVar8 - 1;
                *(double *)(*(int *)&self->field_0x18 + iVar7 * 8) =
                     (double)local_28[1] + *(double *)(*(int *)&self->field_0x18 + iVar7 * 8);
                local_28 = local_28 + 4;
              } while (0 < (int)uVar8);
            }
          }
          else {
            if ((((int)uVar9 < -1) ||
                (((0x7fffffff < uVar9 && (uVar8 < 0x80000000)) || (0 < (int)uVar9)))) ||
               ((-1 < (int)uVar9 && (0x7fffffff < uVar8)))) goto LAB_100419ce;
            if (0 < (int)uVar8) {
              local_28 = local_24 + 2;
              do {
                fVar12 = (float)local_28[-1] * *(float *)&self->field_0x50 +
                         (float)*local_28 * *(float *)((int)&self->field_0x48 + 4) +
                         (float)local_28[-2] * *(float *)((int)&self->field_0x50 + 4) +
                         (float)local_28[1] * *(float *)&self->field_0x58;
                if (1.0 <= fVar12) {
                  pbVar11 = *(byte **)&self->field_0x20;
                  if (fVar12 != 1.0) goto LAB_1004185e;
                }
                else if (fVar12 <= 0.0) {
                  if (fVar12 == 0.0) {
                    pbVar11 = (byte *)0x1;
                  }
                  else {
                    pbVar11 = (byte *)0x0;
                  }
                }
                else {
                  pbVar11 = (byte *)(int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                                      (double)(&
                                                  __xmm_41f00000000000000000000000000000)
                                                  [-(*(int *)&self->field_0x20 >> 0x1f)]) * fVar12);
                  local_14 = pbVar11;
LAB_1004185e:
                  pbVar11 = pbVar11 + 1;
                }
                uVar8 = uVar8 - 1;
                *(double *)(*(int *)&self->field_0x18 + (int)pbVar11 * 8) =
                     (double)local_28[1] + *(double *)(*(int *)&self->field_0x18 + (int)pbVar11 * 8)
                ;
                local_28 = local_28 + 4;
              } while (0 < (int)uVar8);
            }
          }
        }
      }
      local_24 = local_24 + iVar3 * 4;
      local_2c = local_2c - 1;
    } while (0 < (int)local_2c);
  }
  this_00 = local_18->vftable->__o__purecall_0x8;
  pSVar13 = local_18;
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(pSVar13,uVar6);
  ExceptionList = local_10;
  return;
}
#endif
#if 0 // stub: resztki dekompilacji

// ==========================================================================
// InternalProcessBuffer
// Address: 100419e0   Size: 4356 bytes
// Mangled: ??$InternalProcessBuffer@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@@Histogram@ImagingEngine@@AAEXPAVImageBuffer@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* private: void __thiscall InternalProcessBuffer_struct_PixelARGB8_struct_PixelABGR32F(class ImageBuffer
   *,struct ImagingEngine__RectT<struct ImagingEngine__IntegerTypes> const &) */

void Histogram__InternalProcessBuffer(Histogram *self,ImageBuffer *param_1,RectT_ImagingEngine_IntegerTypes *param_2)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  CNodeVariable *this_00;
  undefined1 auVar5 [12];
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined2 in_FPUControlWord;
  float fVar11;
  SystemImageReader *pSVar12;
  uint local_2c;
  uint local_28;
  byte *local_20;
  SystemImageReader *local_18;
  undefined4 local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bdc45;
  local_10 = ExceptionList;
  uVar6 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  auVar5 = *(undefined1 (*) [12])(*(int *)&GhidraSub(&(param_1), 0x4, 8) + 8);
  local_14 = CONCAT22(GhidraSub(&(local_14), 2, 2),in_FPUControlWord);
  local_18 = (SystemImageReader *)0x0;
  local_8 = 1;
  ImageBuffer__GetSystemImageReader(param_1,(RectT_ImagingEngine_IntegerTypes *)0x0,&local_18);
  iVar3 = *(int *)((int)&GhidraSub(&(local_18), 0x8, 8) + 4);
  local_20 = (byte *)((int)local_18[1].vftable +
                     (((*(int *)(GhidraSub(&(param_2), 0x0, 8) + 4) - GhidraSub(&(auVar5), 4, 4)) * iVar3 - GhidraSub(&(auVar5), 0, 4)) +
                     *(int *)GhidraSub(&(param_2), 0x0, 8)) * 4);
  uVar10 = *(uint *)((int)&GhidraSub(&(param_2), 0x8, 8) + 4);
  uVar4 = *(uint *)(GhidraSub(&(param_2), 0x0, 8) + 4);
  local_2c = uVar10 - uVar4;
  uVar10 = (((int)uVar10 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar10 < uVar4);
  if ((((int)uVar10 < -1) ||
      (((0x7fffffff < uVar10 && (local_2c < 0x80000000)) || (0 < (int)uVar10)))) ||
     ((-1 < (int)uVar10 && (0x7fffffff < local_2c)))) {
LAB_10042adf:
                    /* WARNING: Subroutine does not return */
    Base_SafeIntOnOverflow();
  }
  if (0 < (int)local_2c) {
    do {
      if (*(char *)((int)&self->field_0x18 + 4) != '\0') {
        cVar2 = *(char *)&self->field_0x48;
        local_14 = CONCAT13(cVar2,(undefined3)local_14);
        uVar10 = *(uint *)GhidraSub(&(param_2), 0x0, 8);
        if (*(int *)((int)&self->field_0x30 + 4) == 0) {
          uVar4 = *(uint *)&GhidraSub(&(param_2), 0x8, 8);
          local_28 = uVar4 - uVar10;
          uVar10 = (((int)uVar4 >> 0x1f) - ((int)uVar10 >> 0x1f)) - (uint)(uVar4 < uVar10);
          if (cVar2 == '\0') {
            if ((((int)uVar10 < -1) || ((0x7fffffff < uVar10 && (local_28 < 0x80000000)))) ||
               ((0 < (int)uVar10 || ((-1 < (int)uVar10 && (0x7fffffff < local_28))))))
            goto LAB_10042adf;
            if (0 < (int)local_28) {
              pbVar7 = local_20 + 2;
              do {
                iVar9 = *(int *)((int)&self->field_0x8 + 4);
                fVar11 = (float)((GhidraExtAny *)&DAT_10012640)[*pbVar7];
                if (fVar11 < 1.0) {
                  if (0.0 < fVar11) {
                    iVar8 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                              (double)(&__xmm_41f00000000000000000000000000000)
                                                      [-(*(int *)&self->field_0x20 >> 0x1f)]) *
                                       fVar11);
                  }
                  else {
                    iVar8 = 0;
                  }
                }
                else {
                  iVar8 = *(int *)((int)&self->field_0x20 + 4);
                }
                local_28 = local_28 - 1;
                pbVar7 = pbVar7 + 4;
                *(double *)(iVar9 + iVar8 * 8) = *(double *)(iVar9 + iVar8 * 8) + 1.0;
              } while (0 < (int)local_28);
            }
          }
          else {
            if (((int)uVar10 < -1) ||
               ((((0x7fffffff < uVar10 && (local_28 < 0x80000000)) || (0 < (int)uVar10)) ||
                ((-1 < (int)uVar10 && (0x7fffffff < local_28)))))) goto LAB_10042adf;
            if (0 < (int)local_28) {
              pbVar7 = local_20 + 2;
              do {
                iVar9 = *(int *)((int)&self->field_0x8 + 4);
                fVar11 = (float)((GhidraExtAny *)&DAT_10012640)[*pbVar7];
                if (1.0 <= fVar11) {
                  iVar8 = *(int *)&self->field_0x20;
                  if (fVar11 != 1.0) goto LAB_10041be9;
                }
                else if (fVar11 <= 0.0) {
                  if (fVar11 == 0.0) {
                    iVar8 = 1;
                  }
                  else {
                    iVar8 = 0;
                  }
                }
                else {
                  iVar8 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                            (double)(&__xmm_41f00000000000000000000000000000)
                                                    [-(*(int *)&self->field_0x20 >> 0x1f)]) * fVar11
                                    );
                  local_14 = iVar8;
LAB_10041be9:
                  iVar8 = iVar8 + 1;
                }
                pbVar7 = pbVar7 + 4;
                *(double *)(iVar9 + iVar8 * 8) = *(double *)(iVar9 + iVar8 * 8) + 1.0;
                local_28 = local_28 - 1;
              } while (0 < (int)local_28);
            }
          }
        }
        else {
          uVar4 = *(uint *)&GhidraSub(&(param_2), 0x8, 8);
          local_28 = uVar4 - uVar10;
          uVar10 = (((int)uVar4 >> 0x1f) - ((int)uVar10 >> 0x1f)) - (uint)(uVar4 < uVar10);
          if (cVar2 == '\0') {
            if (((((int)uVar10 < -1) || ((0x7fffffff < uVar10 && (local_28 < 0x80000000)))) ||
                (0 < (int)uVar10)) || ((-1 < (int)uVar10 && (0x7fffffff < local_28))))
            goto LAB_10042adf;
            if (0 < (int)local_28) {
              pbVar7 = local_20 + 2;
              do {
                pbVar1 = pbVar7 + 1;
                iVar9 = *(int *)((int)&self->field_0x8 + 4);
                fVar11 = (float)((GhidraExtAny *)&DAT_10012640)[*pbVar7];
                if (fVar11 < 1.0) {
                  if (0.0 < fVar11) {
                    iVar8 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                              (double)(&__xmm_41f00000000000000000000000000000)
                                                      [-(*(int *)&self->field_0x20 >> 0x1f)]) *
                                       fVar11);
                  }
                  else {
                    iVar8 = 0;
                  }
                }
                else {
                  iVar8 = *(int *)((int)&self->field_0x20 + 4);
                }
                local_28 = local_28 - 1;
                pbVar7 = pbVar7 + 4;
                *(double *)(iVar9 + iVar8 * 8) =
                     (double)(float)((GhidraExtAny *)&DAT_10012640)[*pbVar1] + *(double *)(iVar9 + iVar8 * 8);
              } while (0 < (int)local_28);
            }
          }
          else {
            if ((((int)uVar10 < -1) ||
                (((0x7fffffff < uVar10 && (local_28 < 0x80000000)) || (0 < (int)uVar10)))) ||
               ((-1 < (int)uVar10 && (0x7fffffff < local_28)))) goto LAB_10042adf;
            if (0 < (int)local_28) {
              pbVar7 = local_20 + 2;
              do {
                pbVar1 = pbVar7 + 1;
                iVar9 = *(int *)((int)&self->field_0x8 + 4);
                fVar11 = (float)((GhidraExtAny *)&DAT_10012640)[*pbVar7];
                if (1.0 <= fVar11) {
                  iVar8 = *(int *)&self->field_0x20;
                  if (fVar11 != 1.0) goto LAB_10041db2;
                }
                else if (fVar11 <= 0.0) {
                  if (fVar11 == 0.0) {
                    iVar8 = 1;
                  }
                  else {
                    iVar8 = 0;
                  }
                }
                else {
                  iVar8 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                            (double)(&__xmm_41f00000000000000000000000000000)
                                                    [-(*(int *)&self->field_0x20 >> 0x1f)]) * fVar11
                                    );
                  local_14 = iVar8;
LAB_10041db2:
                  iVar8 = iVar8 + 1;
                }
                pbVar7 = pbVar7 + 4;
                *(double *)(iVar9 + iVar8 * 8) =
                     (double)(float)((GhidraExtAny *)&DAT_10012640)[*pbVar1] + *(double *)(iVar9 + iVar8 * 8);
                local_28 = local_28 - 1;
              } while (0 < (int)local_28);
            }
          }
        }
      }
      if (*(char *)((int)&self->field_0x18 + 5) != '\0') {
        cVar2 = *(char *)&self->field_0x48;
        local_14 = CONCAT13(cVar2,(undefined3)local_14);
        uVar10 = *(uint *)&GhidraSub(&(param_2), 0x8, 8);
        uVar4 = *(uint *)GhidraSub(&(param_2), 0x0, 8);
        if (*(int *)((int)&self->field_0x30 + 4) == 0) {
          local_28 = uVar10 - uVar4;
          uVar10 = (((int)uVar10 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar10 < uVar4);
          if (cVar2 == '\0') {
            if ((((int)uVar10 < -1) || ((0x7fffffff < uVar10 && (local_28 < 0x80000000)))) ||
               ((0 < (int)uVar10 || ((-1 < (int)uVar10 && (0x7fffffff < local_28))))))
            goto LAB_10042adf;
            if (0 < (int)local_28) {
              pbVar7 = local_20 + 1;
              do {
                fVar11 = (float)((GhidraExtAny *)&DAT_10012640)[*pbVar7];
                if (fVar11 < 1.0) {
                  if (0.0 < fVar11) {
                    iVar9 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                              (double)(&__xmm_41f00000000000000000000000000000)
                                                      [-(*(int *)&self->field_0x20 >> 0x1f)]) *
                                       fVar11);
                  }
                  else {
                    iVar9 = 0;
                  }
                }
                else {
                  iVar9 = *(int *)((int)&self->field_0x20 + 4);
                }
                local_28 = local_28 - 1;
                pbVar7 = pbVar7 + 4;
                *(double *)(*(int *)&self->field_0x10 + iVar9 * 8) =
                     *(double *)(*(int *)&self->field_0x10 + iVar9 * 8) + 1.0;
              } while (0 < (int)local_28);
            }
          }
          else {
            if ((((int)uVar10 < -1) ||
                (((0x7fffffff < uVar10 && (local_28 < 0x80000000)) || (0 < (int)uVar10)))) ||
               ((-1 < (int)uVar10 && (0x7fffffff < local_28)))) goto LAB_10042adf;
            if (0 < (int)local_28) {
              pbVar7 = local_20 + 1;
              do {
                fVar11 = (float)((GhidraExtAny *)&DAT_10012640)[*pbVar7];
                if (1.0 <= fVar11) {
                  iVar9 = *(int *)&self->field_0x20;
                  if (fVar11 != 1.0) goto LAB_10041f95;
                }
                else if (fVar11 <= 0.0) {
                  if (fVar11 == 0.0) {
                    iVar9 = 1;
                  }
                  else {
                    iVar9 = 0;
                  }
                }
                else {
                  iVar9 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                            (double)(&__xmm_41f00000000000000000000000000000)
                                                    [-(*(int *)&self->field_0x20 >> 0x1f)]) * fVar11
                                    );
                  local_14 = iVar9;
LAB_10041f95:
                  iVar9 = iVar9 + 1;
                }
                pbVar7 = pbVar7 + 4;
                *(double *)(*(int *)&self->field_0x10 + iVar9 * 8) =
                     *(double *)(*(int *)&self->field_0x10 + iVar9 * 8) + 1.0;
                local_28 = local_28 - 1;
              } while (0 < (int)local_28);
            }
          }
        }
        else {
          local_28 = uVar10 - uVar4;
          uVar10 = (((int)uVar10 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar10 < uVar4);
          if (cVar2 == '\0') {
            if ((((int)uVar10 < -1) || ((0x7fffffff < uVar10 && (local_28 < 0x80000000)))) ||
               ((0 < (int)uVar10 || ((-1 < (int)uVar10 && (0x7fffffff < local_28))))))
            goto LAB_10042adf;
            if (0 < (int)local_28) {
              pbVar7 = local_20 + 1;
              do {
                pbVar1 = pbVar7 + 2;
                fVar11 = (float)((GhidraExtAny *)&DAT_10012640)[*pbVar7];
                if (fVar11 < 1.0) {
                  if (0.0 < fVar11) {
                    iVar9 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                              (double)(&__xmm_41f00000000000000000000000000000)
                                                      [-(*(int *)&self->field_0x20 >> 0x1f)]) *
                                       fVar11);
                  }
                  else {
                    iVar9 = 0;
                  }
                }
                else {
                  iVar9 = *(int *)((int)&self->field_0x20 + 4);
                }
                local_28 = local_28 - 1;
                pbVar7 = pbVar7 + 4;
                *(double *)(*(int *)&self->field_0x10 + iVar9 * 8) =
                     (double)(float)((GhidraExtAny *)&DAT_10012640)[*pbVar1] +
                     *(double *)(*(int *)&self->field_0x10 + iVar9 * 8);
              } while (0 < (int)local_28);
            }
          }
          else {
            if (((int)uVar10 < -1) ||
               ((((0x7fffffff < uVar10 && (local_28 < 0x80000000)) || (0 < (int)uVar10)) ||
                ((-1 < (int)uVar10 && (0x7fffffff < local_28)))))) goto LAB_10042adf;
            if (0 < (int)local_28) {
              pbVar7 = local_20 + 1;
              do {
                pbVar1 = pbVar7 + 2;
                fVar11 = (float)((GhidraExtAny *)&DAT_10012640)[*pbVar7];
                if (1.0 <= fVar11) {
                  iVar9 = *(int *)&self->field_0x20;
                  if (fVar11 != 1.0) goto LAB_10042152;
                }
                else if (fVar11 <= 0.0) {
                  if (fVar11 == 0.0) {
                    iVar9 = 1;
                  }
                  else {
                    iVar9 = 0;
                  }
                }
                else {
                  iVar9 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                            (double)(&__xmm_41f00000000000000000000000000000)
                                                    [-(*(int *)&self->field_0x20 >> 0x1f)]) * fVar11
                                    );
                  local_14 = iVar9;
LAB_10042152:
                  iVar9 = iVar9 + 1;
                }
                pbVar7 = pbVar7 + 4;
                *(double *)(*(int *)&self->field_0x10 + iVar9 * 8) =
                     (double)(float)((GhidraExtAny *)&DAT_10012640)[*pbVar1] +
                     *(double *)(*(int *)&self->field_0x10 + iVar9 * 8);
                local_28 = local_28 - 1;
              } while (0 < (int)local_28);
            }
          }
        }
      }
      if (*(char *)((int)&self->field_0x18 + 6) != '\0') {
        cVar2 = *(char *)&self->field_0x48;
        local_14 = CONCAT13(cVar2,(undefined3)local_14);
        uVar10 = *(uint *)&GhidraSub(&(param_2), 0x8, 8);
        uVar4 = *(uint *)GhidraSub(&(param_2), 0x0, 8);
        if (*(int *)((int)&self->field_0x30 + 4) == 0) {
          local_28 = uVar10 - uVar4;
          uVar10 = (((int)uVar10 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar10 < uVar4);
          if (cVar2 == '\0') {
            if (((((int)uVar10 < -1) || ((0x7fffffff < uVar10 && (local_28 < 0x80000000)))) ||
                (0 < (int)uVar10)) || ((-1 < (int)uVar10 && (0x7fffffff < local_28))))
            goto LAB_10042adf;
            if (0 < (int)local_28) {
              pbVar7 = local_20;
              do {
                iVar9 = *(int *)((int)&self->field_0x10 + 4);
                fVar11 = (float)((GhidraExtAny *)&DAT_10012640)[*pbVar7];
                if (fVar11 < 1.0) {
                  if (0.0 < fVar11) {
                    iVar8 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                              (double)(&__xmm_41f00000000000000000000000000000)
                                                      [-(*(int *)&self->field_0x20 >> 0x1f)]) *
                                       fVar11);
                  }
                  else {
                    iVar8 = 0;
                  }
                }
                else {
                  iVar8 = *(int *)((int)&self->field_0x20 + 4);
                }
                local_28 = local_28 - 1;
                pbVar7 = pbVar7 + 4;
                *(double *)(iVar9 + iVar8 * 8) = *(double *)(iVar9 + iVar8 * 8) + 1.0;
              } while (0 < (int)local_28);
            }
          }
          else {
            if ((((int)uVar10 < -1) ||
                (((0x7fffffff < uVar10 && (local_28 < 0x80000000)) || (0 < (int)uVar10)))) ||
               ((-1 < (int)uVar10 && (0x7fffffff < local_28)))) goto LAB_10042adf;
            if (0 < (int)local_28) {
              pbVar7 = local_20;
              do {
                iVar9 = *(int *)((int)&self->field_0x10 + 4);
                fVar11 = (float)((GhidraExtAny *)&DAT_10012640)[*pbVar7];
                if (1.0 <= fVar11) {
                  iVar8 = *(int *)&self->field_0x20;
                  if (fVar11 != 1.0) goto LAB_10042334;
                }
                else if (fVar11 <= 0.0) {
                  if (fVar11 == 0.0) {
                    iVar8 = 1;
                  }
                  else {
                    iVar8 = 0;
                  }
                }
                else {
                  iVar8 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                            (double)(&__xmm_41f00000000000000000000000000000)
                                                    [-(*(int *)&self->field_0x20 >> 0x1f)]) * fVar11
                                    );
                  local_14 = iVar8;
LAB_10042334:
                  iVar8 = iVar8 + 1;
                }
                pbVar7 = pbVar7 + 4;
                *(double *)(iVar9 + iVar8 * 8) = *(double *)(iVar9 + iVar8 * 8) + 1.0;
                local_28 = local_28 - 1;
              } while (0 < (int)local_28);
            }
          }
        }
        else {
          local_28 = uVar10 - uVar4;
          uVar10 = (((int)uVar10 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar10 < uVar4);
          if (cVar2 == '\0') {
            if ((((int)uVar10 < -1) || ((0x7fffffff < uVar10 && (local_28 < 0x80000000)))) ||
               ((0 < (int)uVar10 || ((-1 < (int)uVar10 && (0x7fffffff < local_28))))))
            goto LAB_10042adf;
            if (0 < (int)local_28) {
              pbVar7 = local_20;
              do {
                pbVar1 = pbVar7 + 3;
                iVar9 = *(int *)((int)&self->field_0x10 + 4);
                fVar11 = (float)((GhidraExtAny *)&DAT_10012640)[*pbVar7];
                if (fVar11 < 1.0) {
                  if (0.0 < fVar11) {
                    iVar8 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                              (double)(&__xmm_41f00000000000000000000000000000)
                                                      [-(*(int *)&self->field_0x20 >> 0x1f)]) *
                                       fVar11);
                  }
                  else {
                    iVar8 = 0;
                  }
                }
                else {
                  iVar8 = *(int *)((int)&self->field_0x20 + 4);
                }
                local_28 = local_28 - 1;
                pbVar7 = pbVar7 + 4;
                *(double *)(iVar9 + iVar8 * 8) =
                     (double)(float)((GhidraExtAny *)&DAT_10012640)[*pbVar1] + *(double *)(iVar9 + iVar8 * 8);
              } while (0 < (int)local_28);
            }
          }
          else {
            if ((((int)uVar10 < -1) ||
                (((0x7fffffff < uVar10 && (local_28 < 0x80000000)) || (0 < (int)uVar10)))) ||
               ((-1 < (int)uVar10 && (0x7fffffff < local_28)))) goto LAB_10042adf;
            if (0 < (int)local_28) {
              pbVar7 = local_20;
              do {
                pbVar1 = pbVar7 + 3;
                iVar9 = *(int *)((int)&self->field_0x10 + 4);
                fVar11 = (float)((GhidraExtAny *)&DAT_10012640)[*pbVar7];
                if (1.0 <= fVar11) {
                  iVar8 = *(int *)&self->field_0x20;
                  if (fVar11 != 1.0) goto LAB_100424f2;
                }
                else if (fVar11 <= 0.0) {
                  if (fVar11 == 0.0) {
                    iVar8 = 1;
                  }
                  else {
                    iVar8 = 0;
                  }
                }
                else {
                  iVar8 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                            (double)(&__xmm_41f00000000000000000000000000000)
                                                    [-(*(int *)&self->field_0x20 >> 0x1f)]) * fVar11
                                    );
                  local_14 = iVar8;
LAB_100424f2:
                  iVar8 = iVar8 + 1;
                }
                pbVar7 = pbVar7 + 4;
                *(double *)(iVar9 + iVar8 * 8) =
                     (double)(float)((GhidraExtAny *)&DAT_10012640)[*pbVar1] + *(double *)(iVar9 + iVar8 * 8);
                local_28 = local_28 - 1;
              } while (0 < (int)local_28);
            }
          }
        }
      }
      if (*(char *)((int)&self->field_0x18 + 7) != '\0') {
        cVar2 = *(char *)&self->field_0x48;
        local_14 = CONCAT13(cVar2,(undefined3)local_14);
        uVar10 = *(uint *)&GhidraSub(&(param_2), 0x8, 8);
        uVar4 = *(uint *)GhidraSub(&(param_2), 0x0, 8);
        if (*(int *)((int)&self->field_0x30 + 4) == 0) {
          local_28 = uVar10 - uVar4;
          uVar10 = (((int)uVar10 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar10 < uVar4);
          if (cVar2 == '\0') {
            if ((((int)uVar10 < -1) || ((0x7fffffff < uVar10 && (local_28 < 0x80000000)))) ||
               ((0 < (int)uVar10 || ((-1 < (int)uVar10 && (0x7fffffff < local_28))))))
            goto LAB_10042adf;
            if (0 < (int)local_28) {
              pbVar7 = local_20 + 2;
              do {
                fVar11 = (float)((GhidraExtAny *)&DAT_10012640)[pbVar7[-1]] * *(float *)&self->field_0x50 +
                         (float)((GhidraExtAny *)&DAT_10012640)[*pbVar7] * *(float *)((int)&self->field_0x48 + 4) +
                         (float)((GhidraExtAny *)&DAT_10012640)[pbVar7[-2]] * *(float *)((int)&self->field_0x50 + 4)
                         + (float)((GhidraExtAny *)&DAT_10012640)[pbVar7[1]] * *(float *)&self->field_0x58;
                if (fVar11 < 1.0) {
                  if (0.0 < fVar11) {
                    iVar9 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                              (double)(&__xmm_41f00000000000000000000000000000)
                                                      [-(*(int *)&self->field_0x20 >> 0x1f)]) *
                                       fVar11);
                  }
                  else {
                    iVar9 = 0;
                  }
                }
                else {
                  iVar9 = *(int *)((int)&self->field_0x20 + 4);
                }
                local_28 = local_28 - 1;
                pbVar7 = pbVar7 + 4;
                *(double *)(*(int *)&self->field_0x18 + iVar9 * 8) =
                     *(double *)(*(int *)&self->field_0x18 + iVar9 * 8) + 1.0;
              } while (0 < (int)local_28);
            }
          }
          else {
            if (((int)uVar10 < -1) ||
               ((((0x7fffffff < uVar10 && (local_28 < 0x80000000)) || (0 < (int)uVar10)) ||
                ((-1 < (int)uVar10 && (0x7fffffff < local_28)))))) goto LAB_10042adf;
            if (0 < (int)local_28) {
              pbVar7 = local_20 + 2;
              do {
                fVar11 = (float)((GhidraExtAny *)&DAT_10012640)[pbVar7[-1]] * *(float *)&self->field_0x50 +
                         (float)((GhidraExtAny *)&DAT_10012640)[*pbVar7] * *(float *)((int)&self->field_0x48 + 4) +
                         (float)((GhidraExtAny *)&DAT_10012640)[pbVar7[-2]] * *(float *)((int)&self->field_0x50 + 4)
                         + (float)((GhidraExtAny *)&DAT_10012640)[pbVar7[1]] * *(float *)&self->field_0x58;
                if (1.0 <= fVar11) {
                  iVar9 = *(int *)&self->field_0x20;
                  if (fVar11 != 1.0) goto LAB_10042729;
                }
                else if (fVar11 <= 0.0) {
                  if (fVar11 == 0.0) {
                    iVar9 = 1;
                  }
                  else {
                    iVar9 = 0;
                  }
                }
                else {
                  iVar9 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                            (double)(&__xmm_41f00000000000000000000000000000)
                                                    [-(*(int *)&self->field_0x20 >> 0x1f)]) * fVar11
                                    );
                  local_14 = iVar9;
LAB_10042729:
                  iVar9 = iVar9 + 1;
                }
                pbVar7 = pbVar7 + 4;
                *(double *)(*(int *)&self->field_0x18 + iVar9 * 8) =
                     *(double *)(*(int *)&self->field_0x18 + iVar9 * 8) + 1.0;
                local_28 = local_28 - 1;
              } while (0 < (int)local_28);
            }
          }
        }
        else {
          local_28 = uVar10 - uVar4;
          uVar10 = (((int)uVar10 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar10 < uVar4);
          if (cVar2 == '\0') {
            if (((((int)uVar10 < -1) || ((0x7fffffff < uVar10 && (local_28 < 0x80000000)))) ||
                (0 < (int)uVar10)) || ((-1 < (int)uVar10 && (0x7fffffff < local_28))))
            goto LAB_10042adf;
            if (0 < (int)local_28) {
              pbVar7 = local_20 + 2;
              do {
                pbVar1 = pbVar7 + 1;
                fVar11 = (float)((GhidraExtAny *)&DAT_10012640)[pbVar7[-1]] * *(float *)&self->field_0x50 +
                         (float)((GhidraExtAny *)&DAT_10012640)[*pbVar7] * *(float *)((int)&self->field_0x48 + 4) +
                         (float)((GhidraExtAny *)&DAT_10012640)[pbVar7[-2]] * *(float *)((int)&self->field_0x50 + 4)
                         + (float)((GhidraExtAny *)&DAT_10012640)[*pbVar1] * *(float *)&self->field_0x58;
                if (fVar11 < 1.0) {
                  if (0.0 < fVar11) {
                    iVar9 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                              (double)(&__xmm_41f00000000000000000000000000000)
                                                      [-(*(int *)&self->field_0x20 >> 0x1f)]) *
                                       fVar11);
                  }
                  else {
                    iVar9 = 0;
                  }
                }
                else {
                  iVar9 = *(int *)((int)&self->field_0x20 + 4);
                }
                local_28 = local_28 - 1;
                pbVar7 = pbVar7 + 4;
                *(double *)(*(int *)&self->field_0x18 + iVar9 * 8) =
                     (double)(float)((GhidraExtAny *)&DAT_10012640)[*pbVar1] +
                     *(double *)(*(int *)&self->field_0x18 + iVar9 * 8);
              } while (0 < (int)local_28);
            }
          }
          else {
            if ((((int)uVar10 < -1) ||
                (((0x7fffffff < uVar10 && (local_28 < 0x80000000)) || (0 < (int)uVar10)))) ||
               ((-1 < (int)uVar10 && (0x7fffffff < local_28)))) goto LAB_10042adf;
            if (0 < (int)local_28) {
              pbVar7 = local_20 + 2;
              do {
                pbVar1 = pbVar7 + 1;
                fVar11 = (float)((GhidraExtAny *)&DAT_10012640)[pbVar7[-1]] * *(float *)&self->field_0x50 +
                         (float)((GhidraExtAny *)&DAT_10012640)[*pbVar7] * *(float *)((int)&self->field_0x48 + 4) +
                         (float)((GhidraExtAny *)&DAT_10012640)[pbVar7[-2]] * *(float *)((int)&self->field_0x50 + 4)
                         + (float)((GhidraExtAny *)&DAT_10012640)[*pbVar1] * *(float *)&self->field_0x58;
                if (1.0 <= fVar11) {
                  iVar9 = *(int *)&self->field_0x20;
                  if (fVar11 != 1.0) goto LAB_1004296f;
                }
                else if (fVar11 <= 0.0) {
                  if (fVar11 == 0.0) {
                    iVar9 = 1;
                  }
                  else {
                    iVar9 = 0;
                  }
                }
                else {
                  iVar9 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                            (double)(&__xmm_41f00000000000000000000000000000)
                                                    [-(*(int *)&self->field_0x20 >> 0x1f)]) * fVar11
                                    );
                  local_14 = iVar9;
LAB_1004296f:
                  iVar9 = iVar9 + 1;
                }
                pbVar7 = pbVar7 + 4;
                *(double *)(*(int *)&self->field_0x18 + iVar9 * 8) =
                     (double)(float)((GhidraExtAny *)&DAT_10012640)[*pbVar1] +
                     *(double *)(*(int *)&self->field_0x18 + iVar9 * 8);
                local_28 = local_28 - 1;
              } while (0 < (int)local_28);
            }
          }
        }
      }
      local_20 = local_20 + iVar3 * 4;
      local_2c = local_2c - 1;
    } while (0 < (int)local_2c);
  }
  this_00 = local_18->vftable->__o__purecall_0x8;
  pSVar12 = local_18;
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(pSVar12,uVar6);
  ExceptionList = local_10;
  return;
}
#endif
#if 0 // stub: resztki dekompilacji

// ==========================================================================
// InternalProcessBuffer
// Address: 10042af0   Size: 5310 bytes
// Mangled: ??$InternalProcessBuffer@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@@Histogram@ImagingEngine@@AAEXPAVImageBuffer@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* private: void __thiscall InternalProcessBuffer_struct_PixelABGR32F_struct_PixelARGB8(class ImageBuffer
   *,struct ImagingEngine__RectT<struct ImagingEngine__IntegerTypes> const &) */

void Histogram__InternalProcessBuffer_dup(Histogram *self,ImageBuffer *param_1,RectT_ImagingEngine_IntegerTypes *param_2)

{
  char cVar1;
  int iVar2;
  CNodeVariable *this_00;
  undefined1 auVar3 [12];
  uint uVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined2 in_FPUControlWord;
  float fVar9;
  SystemImageReader *pSVar10;
  float *local_44;
  uint local_40;
  float *local_3c;
  float *local_38;
  uint local_34;
  uint local_30;
  SystemImageReader *local_2c;
  float *local_28;
  float *local_24;
  Histogram *local_20;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bdc85;
  local_10 = ExceptionList;
  uVar4 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  auVar3 = *(undefined1 (*) [12])(*(int *)&GhidraSub(&(param_1), 0x4, 8) + 8);
  local_14 = CONCAT22(GhidraSub(&(local_14), 2, 2),in_FPUControlWord);
  local_18 = (float *)(CONCAT22(GhidraSub(&(local_18), 2, 2),in_FPUControlWord) & 0xfffff7ff | 0x400);
  local_2c = (SystemImageReader *)0x0;
  local_8 = 1;
  local_20 = self;
  ImageBuffer__GetSystemImageReader(param_1,(RectT_ImagingEngine_IntegerTypes *)0x0,&local_2c);
  iVar2 = *(int *)((int)&local_2c->field_0x8 + 4);
  uVar7 = *(uint *)((int)&GhidraSub(&(param_2), 0x8, 8) + 4);
  local_18 = (float *)((((*(int *)(GhidraSub(&(param_2), 0x0, 8) + 4) - GhidraSub(&(auVar3), 4, 4)) * iVar2 - GhidraSub(&(auVar3), 0, 4)) +
                       *(int *)GhidraSub(&(param_2), 0x0, 8)) * 0x10 + (int)local_2c[1].vftable);
  uVar6 = *(uint *)(GhidraSub(&(param_2), 0x0, 8) + 4);
  local_30 = uVar7 - uVar6;
  uVar7 = (((int)uVar7 >> 0x1f) - ((int)uVar6 >> 0x1f)) - (uint)(uVar7 < uVar6);
  if ((((int)uVar7 < -1) || (((0x7fffffff < uVar7 && (local_30 < 0x80000000)) || (0 < (int)uVar7))))
     || ((-1 < (int)uVar7 && (0x7fffffff < local_30)))) {
LAB_10043fa9:
                    /* WARNING: Subroutine does not return */
    Base_SafeIntOnOverflow();
  }
  if (0 < (int)local_30) {
    do {
      local_28 = local_18;
      if (*(char *)((int)&local_20->field_0x18 + 4) != '\0') {
        cVar1 = *(char *)&local_20->field_0x48;
        local_14 = CONCAT13(cVar1,(undefined3)local_14);
        uVar7 = *(uint *)&GhidraSub(&(param_2), 0x8, 8);
        uVar6 = *(uint *)GhidraSub(&(param_2), 0x0, 8);
        if (*(int *)((int)&local_20->field_0x30 + 4) == 0) {
          local_24 = (float *)(uVar7 - uVar6);
          uVar7 = (((int)uVar7 >> 0x1f) - ((int)uVar6 >> 0x1f)) - (uint)(uVar7 < uVar6);
          if (cVar1 == '\0') {
            if ((((int)uVar7 < -1) || ((0x7fffffff < uVar7 && (local_24 < (float *)0x80000000)))) ||
               ((0 < (int)uVar7 || ((-1 < (int)uVar7 && ((float *)0x7fffffff < local_24))))))
            goto LAB_10043fa9;
            for (; 0 < (int)local_24; local_24 = (float *)((int)local_24 - 1)) {
              iVar8 = *(int *)((int)&local_20->field_0x8 + 4);
              uVar7 = (uint)ROUND(*local_28 * 255.0 + 0.5);
              if ((uVar7 & 0xffffff00) != 0) {
                uVar7 = (uint)(byte)((*local_28 <= 0.0) - 1);
              }
              uVar7 = (uVar7 & 0xff) >> (*(byte *)((int)&local_20->field_0x40 + 4) & 0x1f);
              *(double *)(iVar8 + uVar7 * 8) = *(double *)(iVar8 + uVar7 * 8) + 1.0;
              local_28 = local_28 + 4;
            }
          }
          else {
            if (((int)uVar7 < -1) ||
               ((((0x7fffffff < uVar7 && (local_24 < (float *)0x80000000)) || (0 < (int)uVar7)) ||
                ((-1 < (int)uVar7 && ((float *)0x7fffffff < local_24)))))) goto LAB_10043fa9;
            for (; 0 < (int)local_24; local_24 = (float *)((int)local_24 - 1)) {
              iVar8 = *(int *)((int)&local_20->field_0x8 + 4);
              uVar7 = (uint)ROUND(*local_28 * 255.0 + 0.5);
              if ((uVar7 & 0xffffff00) != 0) {
                uVar7 = (uint)(byte)((*local_28 <= 0.0) - 1);
              }
              uVar7 = (uVar7 & 0xff) >> (*(byte *)((int)&local_20->field_0x40 + 4) & 0x1f);
              *(double *)(iVar8 + 8 + uVar7 * 8) = *(double *)(iVar8 + 8 + uVar7 * 8) + 1.0;
              local_28 = local_28 + 4;
            }
          }
        }
        else {
          local_24 = (float *)(uVar7 - uVar6);
          uVar7 = (((int)uVar7 >> 0x1f) - ((int)uVar6 >> 0x1f)) - (uint)(uVar7 < uVar6);
          if (cVar1 == '\0') {
            if (((((int)uVar7 < -1) || ((0x7fffffff < uVar7 && (local_24 < (float *)0x80000000))))
                || (0 < (int)uVar7)) || ((-1 < (int)uVar7 && ((float *)0x7fffffff < local_24))))
            goto LAB_10043fa9;
            for (; 0 < (int)local_24; local_24 = (float *)((int)local_24 - 1)) {
              uVar7 = (uint)ROUND(local_28[3] * 255.0 + 0.5);
              if ((uVar7 & 0xffffff00) != 0) {
                uVar7 = (uint)(byte)((local_28[3] <= 0.0) - 1);
              }
              iVar8 = *(int *)((int)&local_20->field_0x8 + 4);
              uVar6 = (uint)ROUND(*local_28 * 255.0 + 0.5);
              if ((uVar6 & 0xffffff00) != 0) {
                uVar6 = (uint)(byte)((*local_28 <= 0.0) - 1);
              }
              uVar6 = (uVar6 & 0xff) >> (*(byte *)((int)&local_20->field_0x40 + 4) & 0x1f);
              *(double *)(iVar8 + uVar6 * 8) =
                   (double)(uVar7 & 0xff) + *(double *)(iVar8 + uVar6 * 8);
              local_28 = local_28 + 4;
            }
          }
          else {
            if ((((int)uVar7 < -1) ||
                (((0x7fffffff < uVar7 && (local_24 < (float *)0x80000000)) || (0 < (int)uVar7)))) ||
               ((-1 < (int)uVar7 && ((float *)0x7fffffff < local_24)))) goto LAB_10043fa9;
            for (; 0 < (int)local_24; local_24 = (float *)((int)local_24 - 1)) {
              uVar7 = (uint)ROUND(local_28[3] * 255.0 + 0.5);
              if ((uVar7 & 0xffffff00) != 0) {
                uVar7 = (uint)(byte)((local_28[3] <= 0.0) - 1);
              }
              iVar8 = *(int *)((int)&local_20->field_0x8 + 4);
              uVar6 = (uint)ROUND(*local_28 * 255.0 + 0.5);
              if ((uVar6 & 0xffffff00) != 0) {
                uVar6 = (uint)(byte)((*local_28 <= 0.0) - 1);
              }
              uVar6 = (uVar6 & 0xff) >> (*(byte *)((int)&local_20->field_0x40 + 4) & 0x1f);
              *(double *)(iVar8 + 8 + uVar6 * 8) =
                   (double)(uVar7 & 0xff) + *(double *)(iVar8 + 8 + uVar6 * 8);
              local_28 = local_28 + 4;
            }
          }
        }
      }
      if (*(char *)((int)&local_20->field_0x18 + 5) != '\0') {
        cVar1 = *(char *)&local_20->field_0x48;
        local_14 = CONCAT13(cVar1,(undefined3)local_14);
        uVar7 = *(uint *)GhidraSub(&(param_2), 0x0, 8);
        if (*(int *)((int)&local_20->field_0x30 + 4) == 0) {
          uVar6 = *(uint *)&GhidraSub(&(param_2), 0x8, 8);
          local_34 = uVar6 - uVar7;
          uVar7 = (((int)uVar6 >> 0x1f) - ((int)uVar7 >> 0x1f)) - (uint)(uVar6 < uVar7);
          if (cVar1 == '\0') {
            if ((((int)uVar7 < -1) || ((0x7fffffff < uVar7 && (local_34 < 0x80000000)))) ||
               ((0 < (int)uVar7 || ((-1 < (int)uVar7 && (0x7fffffff < local_34))))))
            goto LAB_10043fa9;
            if (0 < (int)local_34) {
              local_24 = local_18 + 1;
              do {
                local_28 = (float *)(int)ROUND(*local_24 * 255.0 + 0.5);
                pfVar5 = local_28;
                if (((uint)local_28 & 0xffffff00) != 0) {
                  pfVar5 = (float *)(uint)(byte)((*local_24 <= 0.0) - 1);
                }
                uVar7 = ((uint)pfVar5 & 0xff) >> (*(byte *)((int)&local_20->field_0x40 + 4) & 0x1f);
                *(double *)(*(int *)&local_20->field_0x10 + uVar7 * 8) =
                     *(double *)(*(int *)&local_20->field_0x10 + uVar7 * 8) + 1.0;
                local_34 = local_34 - 1;
                local_24 = local_24 + 4;
              } while (0 < (int)local_34);
            }
          }
          else {
            if ((((int)uVar7 < -1) ||
                (((0x7fffffff < uVar7 && (local_34 < 0x80000000)) || (0 < (int)uVar7)))) ||
               ((-1 < (int)uVar7 && (0x7fffffff < local_34)))) goto LAB_10043fa9;
            if (0 < (int)local_34) {
              local_24 = local_18 + 1;
              do {
                local_28 = (float *)(int)ROUND(*local_24 * 255.0 + 0.5);
                pfVar5 = local_28;
                if (((uint)local_28 & 0xffffff00) != 0) {
                  pfVar5 = (float *)(uint)(byte)((*local_24 <= 0.0) - 1);
                }
                uVar7 = ((uint)pfVar5 & 0xff) >> (*(byte *)((int)&local_20->field_0x40 + 4) & 0x1f);
                *(double *)(*(int *)&local_20->field_0x10 + 8 + uVar7 * 8) =
                     *(double *)(*(int *)&local_20->field_0x10 + 8 + uVar7 * 8) + 1.0;
                local_34 = local_34 - 1;
                local_24 = local_24 + 4;
              } while (0 < (int)local_34);
            }
          }
        }
        else {
          uVar6 = *(uint *)&GhidraSub(&(param_2), 0x8, 8);
          local_34 = uVar6 - uVar7;
          uVar7 = (((int)uVar6 >> 0x1f) - ((int)uVar7 >> 0x1f)) - (uint)(uVar6 < uVar7);
          if (cVar1 == '\0') {
            if ((((int)uVar7 < -1) || ((0x7fffffff < uVar7 && (local_34 < 0x80000000)))) ||
               ((0 < (int)uVar7 || ((-1 < (int)uVar7 && (0x7fffffff < local_34))))))
            goto LAB_10043fa9;
            if (0 < (int)local_34) {
              local_24 = local_18 + 1;
              do {
                uVar7 = (uint)ROUND(local_24[2] * 255.0 + 0.5);
                if ((uVar7 & 0xffffff00) != 0) {
                  uVar7 = (uint)(byte)((local_24[2] <= 0.0) - 1);
                }
                local_28 = (float *)(int)ROUND(*local_24 * 255.0 + 0.5);
                pfVar5 = local_28;
                if (((uint)local_28 & 0xffffff00) != 0) {
                  pfVar5 = (float *)(uint)(byte)((*local_24 <= 0.0) - 1);
                }
                uVar6 = ((uint)pfVar5 & 0xff) >> (*(byte *)((int)&local_20->field_0x40 + 4) & 0x1f);
                *(double *)(*(int *)&local_20->field_0x10 + uVar6 * 8) =
                     (double)(uVar7 & 0xff) + *(double *)(*(int *)&local_20->field_0x10 + uVar6 * 8)
                ;
                local_34 = local_34 - 1;
                local_24 = local_24 + 4;
              } while (0 < (int)local_34);
            }
          }
          else {
            if (((int)uVar7 < -1) ||
               ((((0x7fffffff < uVar7 && (local_34 < 0x80000000)) || (0 < (int)uVar7)) ||
                ((-1 < (int)uVar7 && (0x7fffffff < local_34)))))) goto LAB_10043fa9;
            if (0 < (int)local_34) {
              local_24 = local_18 + 1;
              do {
                uVar7 = (uint)ROUND(local_24[2] * 255.0 + 0.5);
                if ((uVar7 & 0xffffff00) != 0) {
                  uVar7 = (uint)(byte)((local_24[2] <= 0.0) - 1);
                }
                local_28 = (float *)(int)ROUND(*local_24 * 255.0 + 0.5);
                pfVar5 = local_28;
                if (((uint)local_28 & 0xffffff00) != 0) {
                  pfVar5 = (float *)(uint)(byte)((*local_24 <= 0.0) - 1);
                }
                uVar6 = ((uint)pfVar5 & 0xff) >> (*(byte *)((int)&local_20->field_0x40 + 4) & 0x1f);
                *(double *)(*(int *)&local_20->field_0x10 + 8 + uVar6 * 8) =
                     (double)(uVar7 & 0xff) +
                     *(double *)(*(int *)&local_20->field_0x10 + 8 + uVar6 * 8);
                local_34 = local_34 - 1;
                local_24 = local_24 + 4;
              } while (0 < (int)local_34);
            }
          }
        }
      }
      if (*(char *)((int)&local_20->field_0x18 + 6) != '\0') {
        cVar1 = *(char *)&local_20->field_0x48;
        local_14 = CONCAT13(cVar1,(undefined3)local_14);
        uVar7 = *(uint *)GhidraSub(&(param_2), 0x0, 8);
        if (*(int *)((int)&local_20->field_0x30 + 4) == 0) {
          uVar6 = *(uint *)&GhidraSub(&(param_2), 0x8, 8);
          local_34 = uVar6 - uVar7;
          uVar7 = (((int)uVar6 >> 0x1f) - ((int)uVar7 >> 0x1f)) - (uint)(uVar6 < uVar7);
          if (cVar1 == '\0') {
            if (((((int)uVar7 < -1) || ((0x7fffffff < uVar7 && (local_34 < 0x80000000)))) ||
                (0 < (int)uVar7)) || ((-1 < (int)uVar7 && (0x7fffffff < local_34))))
            goto LAB_10043fa9;
            if (0 < (int)local_34) {
              local_24 = local_18 + 2;
              do {
                iVar8 = *(int *)((int)&local_20->field_0x10 + 4);
                local_28 = (float *)(int)ROUND(*local_24 * 255.0 + 0.5);
                pfVar5 = local_28;
                if (((uint)local_28 & 0xffffff00) != 0) {
                  pfVar5 = (float *)(uint)(byte)((*local_24 <= 0.0) - 1);
                }
                uVar7 = ((uint)pfVar5 & 0xff) >> (*(byte *)((int)&local_20->field_0x40 + 4) & 0x1f);
                *(double *)(iVar8 + uVar7 * 8) = *(double *)(iVar8 + uVar7 * 8) + 1.0;
                local_34 = local_34 - 1;
                local_24 = local_24 + 4;
              } while (0 < (int)local_34);
            }
          }
          else {
            if ((((int)uVar7 < -1) ||
                (((0x7fffffff < uVar7 && (local_34 < 0x80000000)) || (0 < (int)uVar7)))) ||
               ((-1 < (int)uVar7 && (0x7fffffff < local_34)))) goto LAB_10043fa9;
            if (0 < (int)local_34) {
              local_24 = local_18 + 2;
              do {
                iVar8 = *(int *)((int)&local_20->field_0x10 + 4);
                local_28 = (float *)(int)ROUND(*local_24 * 255.0 + 0.5);
                pfVar5 = local_28;
                if (((uint)local_28 & 0xffffff00) != 0) {
                  pfVar5 = (float *)(uint)(byte)((*local_24 <= 0.0) - 1);
                }
                uVar7 = ((uint)pfVar5 & 0xff) >> (*(byte *)((int)&local_20->field_0x40 + 4) & 0x1f);
                *(double *)(iVar8 + 8 + uVar7 * 8) = *(double *)(iVar8 + 8 + uVar7 * 8) + 1.0;
                local_34 = local_34 - 1;
                local_24 = local_24 + 4;
              } while (0 < (int)local_34);
            }
          }
        }
        else {
          uVar6 = *(uint *)&GhidraSub(&(param_2), 0x8, 8);
          local_34 = uVar6 - uVar7;
          uVar7 = (((int)uVar6 >> 0x1f) - ((int)uVar7 >> 0x1f)) - (uint)(uVar6 < uVar7);
          if (cVar1 == '\0') {
            if ((((int)uVar7 < -1) || ((0x7fffffff < uVar7 && (local_34 < 0x80000000)))) ||
               ((0 < (int)uVar7 || ((-1 < (int)uVar7 && (0x7fffffff < local_34))))))
            goto LAB_10043fa9;
            if (0 < (int)local_34) {
              local_24 = local_18 + 2;
              do {
                uVar7 = (uint)ROUND(local_24[1] * 255.0 + 0.5);
                if ((uVar7 & 0xffffff00) != 0) {
                  uVar7 = (uint)(byte)((local_24[1] <= 0.0) - 1);
                }
                iVar8 = *(int *)((int)&local_20->field_0x10 + 4);
                local_28 = (float *)(int)ROUND(*local_24 * 255.0 + 0.5);
                pfVar5 = local_28;
                if (((uint)local_28 & 0xffffff00) != 0) {
                  pfVar5 = (float *)(uint)(byte)((*local_24 <= 0.0) - 1);
                }
                uVar6 = ((uint)pfVar5 & 0xff) >> (*(byte *)((int)&local_20->field_0x40 + 4) & 0x1f);
                *(double *)(iVar8 + uVar6 * 8) =
                     (double)(uVar7 & 0xff) + *(double *)(iVar8 + uVar6 * 8);
                local_34 = local_34 - 1;
                local_24 = local_24 + 4;
              } while (0 < (int)local_34);
            }
          }
          else {
            if ((((int)uVar7 < -1) ||
                (((0x7fffffff < uVar7 && (local_34 < 0x80000000)) || (0 < (int)uVar7)))) ||
               ((-1 < (int)uVar7 && (0x7fffffff < local_34)))) goto LAB_10043fa9;
            if (0 < (int)local_34) {
              local_24 = local_18 + 2;
              do {
                uVar7 = (uint)ROUND(local_24[1] * 255.0 + 0.5);
                if ((uVar7 & 0xffffff00) != 0) {
                  uVar7 = (uint)(byte)((local_24[1] <= 0.0) - 1);
                }
                iVar8 = *(int *)((int)&local_20->field_0x10 + 4);
                local_28 = (float *)(int)ROUND(*local_24 * 255.0 + 0.5);
                pfVar5 = local_28;
                if (((uint)local_28 & 0xffffff00) != 0) {
                  pfVar5 = (float *)(uint)(byte)((*local_24 <= 0.0) - 1);
                }
                uVar6 = ((uint)pfVar5 & 0xff) >> (*(byte *)((int)&local_20->field_0x40 + 4) & 0x1f);
                *(double *)(iVar8 + 8 + uVar6 * 8) =
                     (double)(uVar7 & 0xff) + *(double *)(iVar8 + 8 + uVar6 * 8);
                local_34 = local_34 - 1;
                local_24 = local_24 + 4;
              } while (0 < (int)local_34);
            }
          }
        }
      }
      if (*(char *)((int)&local_20->field_0x18 + 7) != '\0') {
        cVar1 = *(char *)&local_20->field_0x48;
        local_14 = CONCAT13(cVar1,(undefined3)local_14);
        uVar7 = *(uint *)GhidraSub(&(param_2), 0x0, 8);
        if (*(int *)((int)&local_20->field_0x30 + 4) == 0) {
          uVar6 = *(uint *)&GhidraSub(&(param_2), 0x8, 8);
          local_34 = uVar6 - uVar7;
          uVar7 = (((int)uVar6 >> 0x1f) - ((int)uVar7 >> 0x1f)) - (uint)(uVar6 < uVar7);
          if (cVar1 == '\0') {
            if ((((int)uVar7 < -1) || ((0x7fffffff < uVar7 && (local_34 < 0x80000000)))) ||
               ((0 < (int)uVar7 || ((-1 < (int)uVar7 && (0x7fffffff < local_34))))))
            goto LAB_10043fa9;
            if (0 < (int)local_34) {
              pfVar5 = local_18 + 2;
              do {
                local_14 = (uint)ROUND(pfVar5[1] * 255.0 + 0.5);
                if ((local_14 & 0xffffff00) != 0) {
                  GhidraSub(&(local_14), 1, 3) = (undefined3)(local_14 >> 8);
                  local_14 = CONCAT31(GhidraSub(&(local_14), 1, 3),(pfVar5[1] <= 0.0) + -1);
                }
                local_24 = (float *)(int)ROUND(*pfVar5 * 255.0 + 0.5);
                if (((uint)local_24 & 0xffffff00) != 0) {
                  GhidraSub(&(local_24), 1, 3) = (undefined3)((uint)local_24 >> 8);
                  local_24 = (float *)CONCAT31(GhidraSub(&(local_24), 1, 3),(*pfVar5 <= 0.0) + -1);
                }
                local_28 = (float *)(int)ROUND(pfVar5[-1] * 255.0 + 0.5);
                if (((uint)local_28 & 0xffffff00) != 0) {
                  GhidraSub(&(local_28), 1, 3) = (undefined3)((uint)local_28 >> 8);
                  local_28 = (float *)CONCAT31(GhidraSub(&(local_28), 1, 3),(pfVar5[-1] <= 0.0) + -1);
                }
                uVar7 = (uint)ROUND(pfVar5[-2] * 255.0 + 0.5);
                if ((uVar7 & 0xffffff00) != 0) {
                  uVar7 = (uint)(byte)((pfVar5[-2] <= 0.0) - 1);
                }
                fVar9 = (float)(uVar7 & 0xff) * *(float *)((int)&local_20->field_0x48 + 4) +
                        (float)((uint)local_28 & 0xff) * *(float *)&local_20->field_0x50 +
                        (float)((uint)local_24 & 0xff) * *(float *)((int)&local_20->field_0x50 + 4)
                        + (float)(local_14 & 0xff) * *(float *)&local_20->field_0x58;
                if (fVar9 < 1.0) {
                  if (0.0 < fVar9) {
                    iVar8 = (int)ROUND((float)((double)*(int *)&local_20->field_0x20 +
                                              (double)(&__xmm_41f00000000000000000000000000000)
                                                      [-(*(int *)&local_20->field_0x20 >> 0x1f)]) *
                                       fVar9);
                  }
                  else {
                    iVar8 = 0;
                  }
                }
                else {
                  iVar8 = *(int *)((int)&local_20->field_0x20 + 4);
                }
                pfVar5 = pfVar5 + 4;
                *(double *)(*(int *)&local_20->field_0x18 + iVar8 * 8) =
                     *(double *)(*(int *)&local_20->field_0x18 + iVar8 * 8) + 1.0;
                local_34 = local_34 - 1;
              } while (0 < (int)local_34);
            }
          }
          else {
            if (((int)uVar7 < -1) ||
               ((((0x7fffffff < uVar7 && (local_34 < 0x80000000)) || (0 < (int)uVar7)) ||
                ((-1 < (int)uVar7 && (0x7fffffff < local_34)))))) goto LAB_10043fa9;
            if (0 < (int)local_34) {
              local_44 = local_18 + 3;
              do {
                local_40 = (uint)ROUND(local_44[-1] * 255.0 + 0.5);
                if ((local_40 & 0xffffff00) != 0) {
                  local_40 = (uint)(byte)((local_44[-1] <= 0.0) - 1);
                }
                local_28 = (float *)(int)ROUND(local_44[-2] * 255.0 + 0.5);
                local_3c = local_28;
                if (((uint)local_28 & 0xffffff00) != 0) {
                  local_3c = (float *)(uint)(byte)((local_44[-2] <= 0.0) - 1);
                }
                local_24 = (float *)(int)ROUND(local_44[-3] * 255.0 + 0.5);
                local_38 = local_24;
                if (((uint)local_24 & 0xffffff00) != 0) {
                  local_38 = (float *)(uint)(byte)((local_44[-3] <= 0.0) - 1);
                }
                local_14 = (uint)ROUND(*local_44 * 255.0 + 0.5);
                uVar7 = local_14;
                if ((local_14 & 0xffffff00) != 0) {
                  uVar7 = (uint)(byte)((*local_44 <= 0.0) - 1);
                }
                fVar9 = (float)((uint)local_38 & 0xff) * *(float *)((int)&local_20->field_0x48 + 4)
                        + (float)((uint)local_3c & 0xff) * *(float *)&local_20->field_0x50 +
                        (float)(local_40 & 0xff) * *(float *)((int)&local_20->field_0x50 + 4) +
                        (float)(uVar7 & 0xff) * *(float *)&local_20->field_0x58;
                if (1.0 <= fVar9) {
                  iVar8 = *(int *)&local_20->field_0x20;
                  if (fVar9 != 1.0) goto LAB_100438e9;
                }
                else if (fVar9 <= 0.0) {
                  if (fVar9 == 0.0) {
                    iVar8 = 1;
                  }
                  else {
                    iVar8 = 0;
                  }
                }
                else {
                  iVar8 = (int)ROUND((float)((double)*(int *)&local_20->field_0x20 +
                                            (double)(&__xmm_41f00000000000000000000000000000)
                                                    [-(*(int *)&local_20->field_0x20 >> 0x1f)]) *
                                     fVar9);
LAB_100438e9:
                  iVar8 = iVar8 + 1;
                }
                local_34 = local_34 - 1;
                *(double *)(*(int *)&local_20->field_0x18 + iVar8 * 8) =
                     *(double *)(*(int *)&local_20->field_0x18 + iVar8 * 8) + 1.0;
                local_44 = local_44 + 4;
              } while (0 < (int)local_34);
            }
          }
        }
        else {
          uVar6 = *(uint *)&GhidraSub(&(param_2), 0x8, 8);
          local_34 = uVar6 - uVar7;
          uVar7 = (((int)uVar6 >> 0x1f) - ((int)uVar7 >> 0x1f)) - (uint)(uVar6 < uVar7);
          if (cVar1 == '\0') {
            if (((((int)uVar7 < -1) || ((0x7fffffff < uVar7 && (local_34 < 0x80000000)))) ||
                (0 < (int)uVar7)) || ((-1 < (int)uVar7 && (0x7fffffff < local_34))))
            goto LAB_10043fa9;
            if (0 < (int)local_34) {
              pfVar5 = local_18 + 3;
              do {
                local_14 = (uint)ROUND(*pfVar5 * 255.0 + 0.5);
                if ((local_14 & 0xffffff00) != 0) {
                  GhidraSub(&(local_14), 1, 3) = (undefined3)(local_14 >> 8);
                  local_14 = CONCAT31(GhidraSub(&(local_14), 1, 3),(*pfVar5 <= 0.0) + -1);
                }
                local_24 = (float *)(int)ROUND(pfVar5[-1] * 255.0 + 0.5);
                if (((uint)local_24 & 0xffffff00) != 0) {
                  GhidraSub(&(local_24), 1, 3) = (undefined3)((uint)local_24 >> 8);
                  local_24 = (float *)CONCAT31(GhidraSub(&(local_24), 1, 3),(pfVar5[-1] <= 0.0) + -1);
                }
                local_28 = (float *)(int)ROUND(pfVar5[-2] * 255.0 + 0.5);
                if (((uint)local_28 & 0xffffff00) != 0) {
                  GhidraSub(&(local_28), 1, 3) = (undefined3)((uint)local_28 >> 8);
                  local_28 = (float *)CONCAT31(GhidraSub(&(local_28), 1, 3),(pfVar5[-2] <= 0.0) + -1);
                }
                uVar7 = (uint)ROUND(pfVar5[-3] * 255.0 + 0.5);
                if ((uVar7 & 0xffffff00) != 0) {
                  uVar7 = (uint)(byte)((pfVar5[-3] <= 0.0) - 1);
                }
                fVar9 = (float)(uVar7 & 0xff) * *(float *)((int)&local_20->field_0x48 + 4) +
                        (float)((uint)local_28 & 0xff) * *(float *)&local_20->field_0x50 +
                        (float)((uint)local_24 & 0xff) * *(float *)((int)&local_20->field_0x50 + 4)
                        + (float)(local_14 & 0xff) * *(float *)&local_20->field_0x58;
                uVar7 = (uint)ROUND(*pfVar5 * 255.0 + 0.5);
                if ((uVar7 & 0xffffff00) != 0) {
                  uVar7 = (uint)(byte)((*pfVar5 <= 0.0) - 1);
                }
                if (fVar9 < 1.0) {
                  if (0.0 < fVar9) {
                    iVar8 = (int)ROUND((float)((double)*(int *)&local_20->field_0x20 +
                                              (double)(&__xmm_41f00000000000000000000000000000)
                                                      [-(*(int *)&local_20->field_0x20 >> 0x1f)]) *
                                       fVar9);
                  }
                  else {
                    iVar8 = 0;
                  }
                }
                else {
                  iVar8 = *(int *)((int)&local_20->field_0x20 + 4);
                }
                pfVar5 = pfVar5 + 4;
                *(double *)(*(int *)&local_20->field_0x18 + iVar8 * 8) =
                     (double)(uVar7 & 0xff) + *(double *)(*(int *)&local_20->field_0x18 + iVar8 * 8)
                ;
                local_34 = local_34 - 1;
              } while (0 < (int)local_34);
            }
          }
          else {
            if ((((int)uVar7 < -1) ||
                (((0x7fffffff < uVar7 && (local_34 < 0x80000000)) || (0 < (int)uVar7)))) ||
               ((-1 < (int)uVar7 && (0x7fffffff < local_34)))) goto LAB_10043fa9;
            if (0 < (int)local_34) {
              pfVar5 = local_18 + 3;
              do {
                local_24 = (float *)(int)ROUND(*pfVar5 * 255.0 + 0.5);
                if (((uint)local_24 & 0xffffff00) != 0) {
                  GhidraSub(&(local_24), 1, 3) = (undefined3)((uint)local_24 >> 8);
                  local_24 = (float *)CONCAT31(GhidraSub(&(local_24), 1, 3),(*pfVar5 <= 0.0) + -1);
                }
                local_28 = (float *)(int)ROUND(pfVar5[-1] * 255.0 + 0.5);
                if (((uint)local_28 & 0xffffff00) != 0) {
                  GhidraSub(&(local_28), 1, 3) = (undefined3)((uint)local_28 >> 8);
                  local_28 = (float *)CONCAT31(GhidraSub(&(local_28), 1, 3),(pfVar5[-1] <= 0.0) + -1);
                }
                uVar7 = (uint)ROUND(pfVar5[-2] * 255.0 + 0.5);
                if ((uVar7 & 0xffffff00) != 0) {
                  uVar7 = (uint)(byte)((pfVar5[-2] <= 0.0) - 1);
                }
                uVar6 = (uint)ROUND(pfVar5[-3] * 255.0 + 0.5);
                if ((uVar6 & 0xffffff00) != 0) {
                  uVar6 = (uint)(byte)((pfVar5[-3] <= 0.0) - 1);
                }
                fVar9 = (float)(uVar6 & 0xff) * *(float *)((int)&local_20->field_0x48 + 4) +
                        (float)(uVar7 & 0xff) * *(float *)&local_20->field_0x50 +
                        (float)((uint)local_28 & 0xff) * *(float *)((int)&local_20->field_0x50 + 4)
                        + (float)((uint)local_24 & 0xff) * *(float *)&local_20->field_0x58;
                uVar7 = (uint)ROUND(*pfVar5 * 255.0 + 0.5);
                if ((uVar7 & 0xffffff00) != 0) {
                  uVar7 = (uint)(byte)((*pfVar5 <= 0.0) - 1);
                }
                if (1.0 <= fVar9) {
                  iVar8 = *(int *)&local_20->field_0x20;
                  if (fVar9 != 1.0) goto LAB_10043d1f;
                }
                else if (fVar9 <= 0.0) {
                  if (fVar9 == 0.0) {
                    iVar8 = 1;
                  }
                  else {
                    iVar8 = 0;
                  }
                }
                else {
                  iVar8 = (int)ROUND((float)((double)*(int *)&local_20->field_0x20 +
                                            (double)(&__xmm_41f00000000000000000000000000000)
                                                    [-(*(int *)&local_20->field_0x20 >> 0x1f)]) *
                                     fVar9);
LAB_10043d1f:
                  iVar8 = iVar8 + 1;
                }
                pfVar5 = pfVar5 + 4;
                *(double *)(*(int *)&local_20->field_0x18 + iVar8 * 8) =
                     (double)(uVar7 & 0xff) + *(double *)(*(int *)&local_20->field_0x18 + iVar8 * 8)
                ;
                local_34 = local_34 - 1;
              } while (0 < (int)local_34);
            }
          }
        }
      }
      local_18 = local_18 + iVar2 * 4;
      local_30 = local_30 - 1;
    } while (0 < (int)local_30);
  }
  this_00 = local_2c->vftable->__o__purecall_0x8;
  pSVar10 = local_2c;
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(pSVar10,uVar4);
  ExceptionList = local_10;
  return;
}
#endif
#if 0

// ==========================================================================
// InternalProcessBuffer
// Address: 10043fd0   Size: 4199 bytes
// Mangled: ??$InternalProcessBuffer@UPixelABGR32F@ImagingEngine@@U12@@Histogram@ImagingEngine@@AAEXPAVImageBuffer@1@ABU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* private: void __thiscall InternalProcessBuffer_struct_PixelABGR32F_struct_PixelABGR32F(class ImageBuffer
   *,struct ImagingEngine__RectT<struct ImagingEngine__IntegerTypes> const &) */

void Histogram__InternalProcessBuffer(Histogram *self,ImageBuffer *param_1,RectT_ImagingEngine_IntegerTypes *param_2)

{
  float *pfVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  CNodeVariable *this_00;
  undefined1 auVar5 [12];
  uint uVar6;
  uint uVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined2 in_FPUControlWord;
  float fVar12;
  SystemImageReader *pSVar13;
  int local_30;
  uint local_2c;
  float *local_28;
  float *local_24;
  SystemImageReader *local_20 [2];
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined *puStack_c;
  SystemImageReader *local_8;
  
  puStack_c = &DAT_101bdcc5;
  local_10 = ExceptionList;
  uVar6 = ___security_cookie ^ (uint)(local_20 + 7);
  ExceptionList = &local_10;
  auVar5 = *(undefined1 (*) [12])(*(int *)&GhidraSub(&(param_1), 0x4, 8) + 8);
  local_14 = (float)CONCAT22(GhidraSub(&(local_14), 2, 2),in_FPUControlWord);
  local_18 = (float *)(CONCAT22(GhidraSub(&(local_18), 2, 2),in_FPUControlWord) & 0xfffff7ff | 0x400);
  local_20[0] = (SystemImageReader *)0x0;
  local_8 = (SystemImageReader *)0x1;
  ImageBuffer__GetSystemImageReader(param_1,(RectT_ImagingEngine_IntegerTypes *)0x0,local_20);
  iVar3 = *(int *)((int)&local_20[0]->field_0x8 + 4);
  uVar7 = *(uint *)(GhidraSub(&(param_2), 0x0, 8) + 4);
  local_18 = (float *)((((uVar7 - GhidraSub(&(auVar5), 4, 4)) * iVar3 - GhidraSub(&(auVar5), 0, 4)) + *(int *)GhidraSub(&(param_2), 0x0, 8))
                       * 0x10 + (int)local_20[0][1].vftable);
  uVar11 = *(uint *)((int)&GhidraSub(&(param_2), 0x8, 8) + 4);
  local_2c = uVar11 - uVar7;
  uVar7 = (((int)uVar11 >> 0x1f) - ((int)uVar7 >> 0x1f)) - (uint)(uVar11 < uVar7);
  if ((((int)uVar7 < -1) || (((0x7fffffff < uVar7 && (local_2c < 0x80000000)) || (0 < (int)uVar7))))
     || ((-1 < (int)uVar7 && (0x7fffffff < local_2c)))) {
LAB_10045032:
                    /* WARNING: Subroutine does not return */
    Base_SafeIntOnOverflow();
  }
  if (0 < (int)local_2c) {
    do {
      if (*(char *)((int)&self->field_0x18 + 4) != '\0') {
        cVar2 = *(char *)&self->field_0x48;
        local_14 = (float)CONCAT13(cVar2,(undefined3)local_14);
        uVar7 = *(uint *)&GhidraSub(&(param_2), 0x8, 8);
        uVar11 = *(uint *)GhidraSub(&(param_2), 0x0, 8);
        local_28 = local_18;
        if (*(int *)((int)&self->field_0x30 + 4) == 0) {
          local_24 = (float *)(uVar7 - uVar11);
          uVar7 = (((int)uVar7 >> 0x1f) - ((int)uVar11 >> 0x1f)) - (uint)(uVar7 < uVar11);
          if (cVar2 == '\0') {
            if ((((int)uVar7 < -1) || ((0x7fffffff < uVar7 && (local_24 < 0x80000000)))) ||
               ((0 < (int)uVar7 || ((-1 < (int)uVar7 && (0x7fffffff < local_24))))))
            goto LAB_10045032;
            if (0 < (int)local_24) {
              do {
                fVar12 = *local_28;
                local_14 = *(float *)((int)&self->field_0x8 + 4);
                if (fVar12 < 1.0) {
                  if (0.0 < fVar12) {
                    iVar9 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                              (double)(&__xmm_41f00000000000000000000000000000)
                                                      [-(*(int *)&self->field_0x20 >> 0x1f)]) *
                                       fVar12);
                  }
                  else {
                    iVar9 = 0;
                  }
                }
                else {
                  iVar9 = *(int *)((int)&self->field_0x20 + 4);
                }
                local_24 = (float *)((int)local_24 - 1);
                local_28 = local_28 + 4;
                *(double *)((int)local_14 + iVar9 * 8) =
                     *(double *)((int)local_14 + iVar9 * 8) + 1.0;
              } while (0 < (int)local_24);
            }
          }
          else {
            if (((int)uVar7 < -1) ||
               ((((0x7fffffff < uVar7 && (local_24 < 0x80000000)) || (0 < (int)uVar7)) ||
                ((-1 < (int)uVar7 && (0x7fffffff < local_24)))))) goto LAB_10045032;
            if (0 < (int)local_24) {
              pfVar8 = local_18;
              do {
                fVar12 = *pfVar8;
                local_14 = *(float *)((int)&self->field_0x8 + 4);
                if (1.0 <= fVar12) {
                  local_30 = *(int *)&self->field_0x20;
                  if (fVar12 != 1.0) goto LAB_100441b6;
                }
                else if (fVar12 <= 0.0) {
                  if (fVar12 == 0.0) {
                    local_30 = 1;
                  }
                  else {
                    local_30 = 0;
                  }
                }
                else {
                  local_30 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                               (double)(&__xmm_41f00000000000000000000000000000)
                                                       [-(*(int *)&self->field_0x20 >> 0x1f)]) *
                                        fVar12);
LAB_100441b6:
                  local_30 = local_30 + 1;
                }
                pfVar8 = pfVar8 + 4;
                *(double *)((int)local_14 + local_30 * 8) =
                     *(double *)((int)local_14 + local_30 * 8) + 1.0;
                local_24 = (float *)((int)local_24 - 1);
              } while (0 < (int)local_24);
            }
          }
        }
        else {
          local_24 = (float *)(uVar7 - uVar11);
          uVar7 = (((int)uVar7 >> 0x1f) - ((int)uVar11 >> 0x1f)) - (uint)(uVar7 < uVar11);
          if (cVar2 == '\0') {
            if (((((int)uVar7 < -1) || ((0x7fffffff < uVar7 && (local_24 < 0x80000000)))) ||
                (0 < (int)uVar7)) || ((-1 < (int)uVar7 && (0x7fffffff < local_24))))
            goto LAB_10045032;
            if (0 < (int)local_24) {
              do {
                fVar12 = *local_28;
                local_14 = *(float *)((int)&self->field_0x8 + 4);
                pfVar8 = local_28 + 3;
                if (fVar12 < 1.0) {
                  if (0.0 < fVar12) {
                    iVar9 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                              (double)(&__xmm_41f00000000000000000000000000000)
                                                      [-(*(int *)&self->field_0x20 >> 0x1f)]) *
                                       fVar12);
                  }
                  else {
                    iVar9 = 0;
                  }
                }
                else {
                  iVar9 = *(int *)((int)&self->field_0x20 + 4);
                }
                local_24 = (float *)((int)local_24 - 1);
                local_28 = local_28 + 4;
                *(double *)((int)local_14 + iVar9 * 8) =
                     (double)*pfVar8 + *(double *)((int)local_14 + iVar9 * 8);
              } while (0 < (int)local_24);
            }
          }
          else {
            if ((((int)uVar7 < -1) ||
                (((0x7fffffff < uVar7 && (local_24 < 0x80000000)) || (0 < (int)uVar7)))) ||
               ((-1 < (int)uVar7 && (0x7fffffff < local_24)))) goto LAB_10045032;
            if (0 < (int)local_24) {
              pfVar8 = local_18;
              do {
                fVar12 = *pfVar8;
                local_14 = *(float *)((int)&self->field_0x8 + 4);
                pfVar1 = pfVar8 + 3;
                if (1.0 <= fVar12) {
                  local_30 = *(int *)&self->field_0x20;
                  if (fVar12 != 1.0) goto LAB_1004435d;
                }
                else if (fVar12 <= 0.0) {
                  if (fVar12 == 0.0) {
                    local_30 = 1;
                  }
                  else {
                    local_30 = 0;
                  }
                }
                else {
                  local_30 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                               (double)(&__xmm_41f00000000000000000000000000000)
                                                       [-(*(int *)&self->field_0x20 >> 0x1f)]) *
                                        fVar12);
LAB_1004435d:
                  local_30 = local_30 + 1;
                }
                pfVar8 = pfVar8 + 4;
                *(double *)((int)local_14 + local_30 * 8) =
                     (double)*pfVar1 + *(double *)((int)local_14 + local_30 * 8);
                local_24 = (float *)((int)local_24 - 1);
              } while (0 < (int)local_24);
            }
          }
        }
      }
      if (*(char *)((int)&self->field_0x18 + 5) != '\0') {
        cVar2 = *(char *)&self->field_0x48;
        local_14 = (float)CONCAT13(cVar2,(undefined3)local_14);
        uVar7 = *(uint *)&GhidraSub(&(param_2), 0x8, 8);
        uVar11 = *(uint *)GhidraSub(&(param_2), 0x0, 8);
        if (*(int *)((int)&self->field_0x30 + 4) == 0) {
          local_24 = (float *)(uVar7 - uVar11);
          uVar7 = (((int)uVar7 >> 0x1f) - ((int)uVar11 >> 0x1f)) - (uint)(uVar7 < uVar11);
          if (cVar2 == '\0') {
            if ((((int)uVar7 < -1) || ((0x7fffffff < uVar7 && (local_24 < 0x80000000)))) ||
               ((0 < (int)uVar7 || ((-1 < (int)uVar7 && (0x7fffffff < local_24))))))
            goto LAB_10045032;
            if (0 < (int)local_24) {
              local_28 = local_18 + 1;
              do {
                fVar12 = *local_28;
                if (fVar12 < 1.0) {
                  if (0.0 < fVar12) {
                    iVar9 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                              (double)(&__xmm_41f00000000000000000000000000000)
                                                      [-(*(int *)&self->field_0x20 >> 0x1f)]) *
                                       fVar12);
                  }
                  else {
                    iVar9 = 0;
                  }
                }
                else {
                  iVar9 = *(int *)((int)&self->field_0x20 + 4);
                }
                local_24 = (float *)((int)local_24 - 1);
                *(double *)(*(int *)&self->field_0x10 + iVar9 * 8) =
                     *(double *)(*(int *)&self->field_0x10 + iVar9 * 8) + 1.0;
                local_28 = local_28 + 4;
              } while (0 < (int)local_24);
            }
          }
          else {
            if ((((int)uVar7 < -1) ||
                (((0x7fffffff < uVar7 && (local_24 < 0x80000000)) || (0 < (int)uVar7)))) ||
               ((-1 < (int)uVar7 && (0x7fffffff < local_24)))) goto LAB_10045032;
            if (0 < (int)local_24) {
              local_28 = local_18 + 1;
              do {
                fVar12 = *local_28;
                if (1.0 <= fVar12) {
                  iVar9 = *(int *)&self->field_0x20;
                  if (fVar12 != 1.0) goto LAB_1004455a;
                }
                else if (fVar12 <= 0.0) {
                  if (fVar12 == 0.0) {
                    iVar9 = 1;
                  }
                  else {
                    iVar9 = 0;
                  }
                }
                else {
                  local_14 = (float)((double)*(int *)&self->field_0x20 +
                                    (double)(&__xmm_41f00000000000000000000000000000)
                                            [-(*(int *)&self->field_0x20 >> 0x1f)]) * fVar12;
                  iVar9 = (int)ROUND(local_14);
LAB_1004455a:
                  iVar9 = iVar9 + 1;
                }
                *(double *)(*(int *)&self->field_0x10 + iVar9 * 8) =
                     *(double *)(*(int *)&self->field_0x10 + iVar9 * 8) + 1.0;
                local_24 = (float *)((int)local_24 - 1);
                local_28 = local_28 + 4;
              } while (0 < (int)local_24);
            }
          }
        }
        else {
          local_24 = (float *)(uVar7 - uVar11);
          uVar7 = (((int)uVar7 >> 0x1f) - ((int)uVar11 >> 0x1f)) - (uint)(uVar7 < uVar11);
          if (cVar2 == '\0') {
            if ((((int)uVar7 < -1) || ((0x7fffffff < uVar7 && (local_24 < 0x80000000)))) ||
               ((0 < (int)uVar7 || ((-1 < (int)uVar7 && (0x7fffffff < local_24))))))
            goto LAB_10045032;
            if (0 < (int)local_24) {
              local_28 = local_18 + 1;
              do {
                fVar12 = *local_28;
                if (fVar12 < 1.0) {
                  if (0.0 < fVar12) {
                    iVar9 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                              (double)(&__xmm_41f00000000000000000000000000000)
                                                      [-(*(int *)&self->field_0x20 >> 0x1f)]) *
                                       fVar12);
                  }
                  else {
                    iVar9 = 0;
                  }
                }
                else {
                  iVar9 = *(int *)((int)&self->field_0x20 + 4);
                }
                local_24 = (float *)((int)local_24 - 1);
                *(double *)(*(int *)&self->field_0x10 + iVar9 * 8) =
                     (double)local_28[2] + *(double *)(*(int *)&self->field_0x10 + iVar9 * 8);
                local_28 = local_28 + 4;
              } while (0 < (int)local_24);
            }
          }
          else {
            if (((int)uVar7 < -1) ||
               ((((0x7fffffff < uVar7 && (local_24 < 0x80000000)) || (0 < (int)uVar7)) ||
                ((-1 < (int)uVar7 && (0x7fffffff < local_24)))))) goto LAB_10045032;
            if (0 < (int)local_24) {
              local_28 = local_18 + 1;
              do {
                fVar12 = *local_28;
                local_14 = *(float *)&self->field_0x10;
                if (1.0 <= fVar12) {
                  iVar9 = *(int *)&self->field_0x20;
                  if (fVar12 != 1.0) goto LAB_10044712;
                }
                else if (fVar12 <= 0.0) {
                  if (fVar12 == 0.0) {
                    iVar9 = 1;
                  }
                  else {
                    iVar9 = 0;
                  }
                }
                else {
                  iVar9 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                            (double)(&__xmm_41f00000000000000000000000000000)
                                                    [-(*(int *)&self->field_0x20 >> 0x1f)]) * fVar12
                                    );
LAB_10044712:
                  iVar9 = iVar9 + 1;
                }
                *(double *)((int)local_14 + iVar9 * 8) =
                     (double)local_28[2] + *(double *)((int)local_14 + iVar9 * 8);
                local_24 = (float *)((int)local_24 - 1);
                local_28 = local_28 + 4;
              } while (0 < (int)local_24);
            }
          }
        }
      }
      if (*(char *)((int)&self->field_0x18 + 6) != '\0') {
        cVar2 = *(char *)&self->field_0x48;
        local_14 = (float)CONCAT13(cVar2,(undefined3)local_14);
        uVar7 = *(uint *)&GhidraSub(&(param_2), 0x8, 8);
        uVar11 = *(uint *)GhidraSub(&(param_2), 0x0, 8);
        if (*(int *)((int)&self->field_0x30 + 4) == 0) {
          local_24 = (float *)(uVar7 - uVar11);
          uVar7 = (((int)uVar7 >> 0x1f) - ((int)uVar11 >> 0x1f)) - (uint)(uVar7 < uVar11);
          if (cVar2 == '\0') {
            if (((((int)uVar7 < -1) || ((0x7fffffff < uVar7 && (local_24 < 0x80000000)))) ||
                (0 < (int)uVar7)) || ((-1 < (int)uVar7 && (0x7fffffff < local_24))))
            goto LAB_10045032;
            if (0 < (int)local_24) {
              local_28 = local_18 + 2;
              do {
                fVar12 = *local_28;
                iVar9 = *(int *)((int)&self->field_0x10 + 4);
                if (fVar12 < 1.0) {
                  if (0.0 < fVar12) {
                    iVar10 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                               (double)(&__xmm_41f00000000000000000000000000000)
                                                       [-(*(int *)&self->field_0x20 >> 0x1f)]) *
                                        fVar12);
                  }
                  else {
                    iVar10 = 0;
                  }
                }
                else {
                  iVar10 = *(int *)((int)&self->field_0x20 + 4);
                }
                local_24 = (float *)((int)local_24 - 1);
                *(double *)(iVar9 + iVar10 * 8) = *(double *)(iVar9 + iVar10 * 8) + 1.0;
                local_28 = local_28 + 4;
              } while (0 < (int)local_24);
            }
          }
          else {
            if ((((int)uVar7 < -1) ||
                (((0x7fffffff < uVar7 && (local_24 < 0x80000000)) || (0 < (int)uVar7)))) ||
               ((-1 < (int)uVar7 && (0x7fffffff < local_24)))) goto LAB_10045032;
            if (0 < (int)local_24) {
              local_28 = local_18 + 2;
              do {
                fVar12 = *local_28;
                local_14 = *(float *)((int)&self->field_0x10 + 4);
                if (1.0 <= fVar12) {
                  iVar9 = *(int *)&self->field_0x20;
                  if (fVar12 != 1.0) goto LAB_100448ea;
                }
                else if (fVar12 <= 0.0) {
                  if (fVar12 == 0.0) {
                    iVar9 = 1;
                  }
                  else {
                    iVar9 = 0;
                  }
                }
                else {
                  iVar9 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                            (double)(&__xmm_41f00000000000000000000000000000)
                                                    [-(*(int *)&self->field_0x20 >> 0x1f)]) * fVar12
                                    );
LAB_100448ea:
                  iVar9 = iVar9 + 1;
                }
                *(double *)((int)local_14 + iVar9 * 8) =
                     *(double *)((int)local_14 + iVar9 * 8) + 1.0;
                local_24 = (float *)((int)local_24 - 1);
                local_28 = local_28 + 4;
              } while (0 < (int)local_24);
            }
          }
        }
        else {
          local_24 = (float *)(uVar7 - uVar11);
          uVar7 = (((int)uVar7 >> 0x1f) - ((int)uVar11 >> 0x1f)) - (uint)(uVar7 < uVar11);
          if (cVar2 == '\0') {
            if ((((int)uVar7 < -1) || ((0x7fffffff < uVar7 && (local_24 < 0x80000000)))) ||
               ((0 < (int)uVar7 || ((-1 < (int)uVar7 && (0x7fffffff < local_24))))))
            goto LAB_10045032;
            if (0 < (int)local_24) {
              local_28 = local_18 + 2;
              do {
                fVar12 = *local_28;
                iVar9 = *(int *)((int)&self->field_0x10 + 4);
                if (fVar12 < 1.0) {
                  if (0.0 < fVar12) {
                    iVar10 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                               (double)(&__xmm_41f00000000000000000000000000000)
                                                       [-(*(int *)&self->field_0x20 >> 0x1f)]) *
                                        fVar12);
                  }
                  else {
                    iVar10 = 0;
                  }
                }
                else {
                  iVar10 = *(int *)((int)&self->field_0x20 + 4);
                }
                local_24 = (float *)((int)local_24 - 1);
                *(double *)(iVar9 + iVar10 * 8) =
                     (double)local_28[1] + *(double *)(iVar9 + iVar10 * 8);
                local_28 = local_28 + 4;
              } while (0 < (int)local_24);
            }
          }
          else {
            if ((((int)uVar7 < -1) ||
                (((0x7fffffff < uVar7 && (local_24 < 0x80000000)) || (0 < (int)uVar7)))) ||
               ((-1 < (int)uVar7 && (0x7fffffff < local_24)))) goto LAB_10045032;
            if (0 < (int)local_24) {
              local_28 = local_18 + 2;
              do {
                fVar12 = *local_28;
                local_14 = *(float *)((int)&self->field_0x10 + 4);
                if (1.0 <= fVar12) {
                  iVar9 = *(int *)&self->field_0x20;
                  if (fVar12 != 1.0) goto LAB_10044aa2;
                }
                else if (fVar12 <= 0.0) {
                  if (fVar12 == 0.0) {
                    iVar9 = 1;
                  }
                  else {
                    iVar9 = 0;
                  }
                }
                else {
                  iVar9 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                            (double)(&__xmm_41f00000000000000000000000000000)
                                                    [-(*(int *)&self->field_0x20 >> 0x1f)]) * fVar12
                                    );
LAB_10044aa2:
                  iVar9 = iVar9 + 1;
                }
                *(double *)((int)local_14 + iVar9 * 8) =
                     (double)local_28[1] + *(double *)((int)local_14 + iVar9 * 8);
                local_24 = (float *)((int)local_24 - 1);
                local_28 = local_28 + 4;
              } while (0 < (int)local_24);
            }
          }
        }
      }
      if (*(char *)((int)&self->field_0x18 + 7) != '\0') {
        cVar2 = *(char *)&self->field_0x48;
        local_14 = (float)CONCAT13(cVar2,(undefined3)local_14);
        uVar7 = *(uint *)&GhidraSub(&(param_2), 0x8, 8);
        if (*(int *)((int)&self->field_0x30 + 4) == 0) {
          uVar11 = *(uint *)GhidraSub(&(param_2), 0x0, 8);
          local_24 = (float *)(uVar7 - uVar11);
          uVar7 = (((int)uVar7 >> 0x1f) - ((int)uVar11 >> 0x1f)) - (uint)(uVar7 < uVar11);
          if (cVar2 == '\0') {
            if ((((int)uVar7 < -1) || ((0x7fffffff < uVar7 && (local_24 < 0x80000000)))) ||
               ((0 < (int)uVar7 || ((-1 < (int)uVar7 && (0x7fffffff < local_24))))))
            goto LAB_10045032;
            if (0 < (int)local_24) {
              local_28 = local_18 + 2;
              do {
                local_14 = *(float *)&self->field_0x18;
                fVar12 = local_28[-2] * *(float *)((int)&self->field_0x48 + 4) +
                         local_28[-1] * *(float *)&self->field_0x50 +
                         *local_28 * *(float *)((int)&self->field_0x50 + 4) +
                         local_28[1] * *(float *)&self->field_0x58;
                if (fVar12 < 1.0) {
                  if (0.0 < fVar12) {
                    iVar9 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                              (double)(&__xmm_41f00000000000000000000000000000)
                                                      [-(*(int *)&self->field_0x20 >> 0x1f)]) *
                                       fVar12);
                  }
                  else {
                    iVar9 = 0;
                  }
                }
                else {
                  iVar9 = *(int *)((int)&self->field_0x20 + 4);
                }
                local_24 = (float *)((int)local_24 - 1);
                *(double *)((int)local_14 + iVar9 * 8) =
                     *(double *)((int)local_14 + iVar9 * 8) + 1.0;
                local_28 = local_28 + 4;
              } while (0 < (int)local_24);
            }
          }
          else {
            if (((int)uVar7 < -1) ||
               ((((0x7fffffff < uVar7 && (local_24 < 0x80000000)) || (0 < (int)uVar7)) ||
                ((-1 < (int)uVar7 && (0x7fffffff < local_24)))))) goto LAB_10045032;
            if (0 < (int)local_24) {
              local_28 = local_18 + 2;
              do {
                local_14 = *(float *)&self->field_0x18;
                fVar12 = local_28[-2] * *(float *)((int)&self->field_0x48 + 4) +
                         local_28[-1] * *(float *)&self->field_0x50 +
                         *local_28 * *(float *)((int)&self->field_0x50 + 4) +
                         local_28[1] * *(float *)&self->field_0x58;
                if (1.0 <= fVar12) {
                  iVar9 = *(int *)&self->field_0x20;
                  if (fVar12 != 1.0) goto LAB_10044ca9;
                }
                else if (fVar12 <= 0.0) {
                  if (fVar12 == 0.0) {
                    iVar9 = 1;
                  }
                  else {
                    iVar9 = 0;
                  }
                }
                else {
                  iVar9 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                            (double)(&__xmm_41f00000000000000000000000000000)
                                                    [-(*(int *)&self->field_0x20 >> 0x1f)]) * fVar12
                                    );
LAB_10044ca9:
                  iVar9 = iVar9 + 1;
                }
                *(double *)((int)local_14 + iVar9 * 8) =
                     *(double *)((int)local_14 + iVar9 * 8) + 1.0;
                local_24 = (float *)((int)local_24 - 1);
                local_28 = local_28 + 4;
              } while (0 < (int)local_24);
            }
          }
        }
        else {
          uVar4 = *(uint *)GhidraSub(&(param_2), 0x0, 8);
          uVar11 = uVar7 - uVar4;
          uVar7 = (((int)uVar7 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar7 < uVar4);
          if (cVar2 == '\0') {
            if (((((int)uVar7 < -1) || ((0x7fffffff < uVar7 && (uVar11 < 0x80000000)))) ||
                (0 < (int)uVar7)) || ((-1 < (int)uVar7 && (0x7fffffff < uVar11))))
            goto LAB_10045032;
            if (0 < (int)uVar11) {
              local_28 = local_18 + 2;
              do {
                fVar12 = local_28[-2] * *(float *)((int)&self->field_0x48 + 4) +
                         local_28[-1] * *(float *)&self->field_0x50 +
                         *local_28 * *(float *)((int)&self->field_0x50 + 4) +
                         local_28[1] * *(float *)&self->field_0x58;
                if (fVar12 < 1.0) {
                  if (0.0 < fVar12) {
                    iVar9 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                              (double)(&__xmm_41f00000000000000000000000000000)
                                                      [-(*(int *)&self->field_0x20 >> 0x1f)]) *
                                       fVar12);
                  }
                  else {
                    iVar9 = 0;
                  }
                }
                else {
                  iVar9 = *(int *)((int)&self->field_0x20 + 4);
                }
                uVar11 = uVar11 - 1;
                *(double *)(*(int *)&self->field_0x18 + iVar9 * 8) =
                     (double)local_28[1] + *(double *)(*(int *)&self->field_0x18 + iVar9 * 8);
                local_28 = local_28 + 4;
              } while (0 < (int)uVar11);
            }
          }
          else {
            if ((((int)uVar7 < -1) ||
                (((0x7fffffff < uVar7 && (uVar11 < 0x80000000)) || (0 < (int)uVar7)))) ||
               ((-1 < (int)uVar7 && (0x7fffffff < uVar11)))) goto LAB_10045032;
            if (0 < (int)uVar11) {
              local_24 = local_18 + 2;
              local_28 = (float *)uVar11;
              do {
                local_14 = *(float *)&self->field_0x18;
                fVar12 = local_24[-2] * *(float *)((int)&self->field_0x48 + 4) +
                         local_24[-1] * *(float *)&self->field_0x50 +
                         *(float *)((int)&self->field_0x50 + 4) * *local_24 +
                         local_24[1] * *(float *)&self->field_0x58;
                if (1.0 <= fVar12) {
                  iVar9 = *(int *)&self->field_0x20;
                  if (fVar12 != 1.0) goto LAB_10044ed0;
                }
                else if (fVar12 <= 0.0) {
                  if (fVar12 == 0.0) {
                    iVar9 = 1;
                  }
                  else {
                    iVar9 = 0;
                  }
                }
                else {
                  iVar9 = (int)ROUND((float)((double)*(int *)&self->field_0x20 +
                                            (double)(&__xmm_41f00000000000000000000000000000)
                                                    [-(*(int *)&self->field_0x20 >> 0x1f)]) * fVar12
                                    );
LAB_10044ed0:
                  iVar9 = iVar9 + 1;
                }
                *(double *)((int)local_14 + iVar9 * 8) =
                     (double)local_24[1] + *(double *)((int)local_14 + iVar9 * 8);
                local_28 = (float *)((int)local_28 - 1);
                local_24 = local_24 + 4;
              } while (0 < (int)local_28);
            }
          }
        }
      }
      local_18 = local_18 + iVar3 * 4;
      local_2c = local_2c - 1;
    } while (0 < (int)local_2c);
  }
  this_00 = local_20[0]->vftable->__o__purecall_0x8;
  pSVar13 = local_20[0];
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(pSVar13,uVar6);
  ExceptionList = local_10;
  return;
}
#endif
