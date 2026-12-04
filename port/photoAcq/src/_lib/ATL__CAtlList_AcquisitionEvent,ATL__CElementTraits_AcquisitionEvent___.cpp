// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent__dtor_CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent
// Address: 10019d22   Size: 5 bytes
// Mangled: ??1?$CAtlList@VAcquisitionEvent@@V?$CElementTraits@VAcquisitionEvent@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlList<class AcquisitionEvent,class ATL__CElementTraits<class
   AcquisitionEvent> >dtor_CAtlList<class AcquisitionEvent,class ATL__CElementTraits<class
   AcquisitionEvent> >(void) */

void __thiscall__ATL__CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent__dtor_CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent(CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent *self)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  CAtlPlex *this_00;
  code *pcVar3;
  void *pvStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d673;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  while( true ) {
    if (*(int *)&self->field_0x8 == 0) {
      this_00 = *(CAtlPlex **)((int)&self->field_0x8 + 4);
      *(undefined4 *)self->pad_0x0 = 0;
      *(undefined4 *)(self->pad_0x0 + 4) = 0;
      *(undefined4 *)&self->field_0x10 = 0;
      if (this_00 != (CAtlPlex *)0x0) {
        CAtlPlex__FreeDataChain(this_00);
        *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
      }
      ExceptionList = pvStack_10;
      return;
    }
    puVar2 = *(undefined4 **)self->pad_0x0;
    if (puVar2 == (undefined4 *)0x0) break;
    *(undefined4 *)self->pad_0x0 = *puVar2;
    *puVar2 = *(undefined4 *)&self->field_0x10;
    puVar1 = &self->field_0x8;
    *(int *)puVar1 = *(int *)puVar1 + -1;
    *(undefined4 **)&self->field_0x10 = puVar2;
    if (*(int *)puVar1 == 0) {
      RemoveAll(self);
    }
  }
  ATL__BaseAtlThrow(-0x7fffbffb);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

// ==========================================================================
// RemoveAll
// Address: 1001a44b   Size: 130 bytes
// Mangled: ?RemoveAll@?$CAtlList@VAcquisitionEvent@@V?$CElementTraits@VAcquisitionEvent@@@ATL@@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL__CAtlList<class AcquisitionEvent,class ATL__CElementTraits<class
   AcquisitionEvent> >RemoveAll(void) */

void __thiscall
ATL__CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent__RemoveAll
          (CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent *self)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  CAtlPlex *this_00;
  code *pcVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d673;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  while( true ) {
    if (*(int *)&self->field_0x8 == 0) {
      this_00 = *(CAtlPlex **)((int)&self->field_0x8 + 4);
      *(undefined4 *)self->pad_0x0 = 0;
      *(undefined4 *)(self->pad_0x0 + 4) = 0;
      *(undefined4 *)&self->field_0x10 = 0;
      if (this_00 != (CAtlPlex *)0x0) {
        CAtlPlex__FreeDataChain(this_00);
        *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
      }
      ExceptionList = local_10;
      return;
    }
    puVar2 = *(undefined4 **)self->pad_0x0;
    if (puVar2 == (undefined4 *)0x0) break;
    *(undefined4 *)self->pad_0x0 = *puVar2;
    *puVar2 = *(undefined4 *)&self->field_0x10;
    puVar1 = &self->field_0x8;
    *(int *)puVar1 = *(int *)puVar1 + -1;
    *(undefined4 **)&self->field_0x10 = puVar2;
    if (*(int *)puVar1 == 0) {
      RemoveAll(self);
    }
  }
  ATL__BaseAtlThrow(-0x7fffbffb);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

// ==========================================================================
// AddTail
// Address: 1001e15b   Size: 138 bytes
// Mangled: ?AddTail@?$CAtlList@VAcquisitionEvent@@V?$CElementTraits@VAcquisitionEvent@@@ATL@@@ATL@@QAEPAU__POSITION@@ABVAcquisitionEvent@@@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL__CAtlList<class AcquisitionEvent,class
   ATL__CElementTraits<class AcquisitionEvent> >AddTail(class AcquisitionEvent const &) */

__POSITION * __thiscall
ATL__CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent__AddTail
          (CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent *self,
          AcquisitionEvent *param_1)

{
  __POSITION *p_Var1;
  undefined4 uVar2;
  CAtlPlex *pCVar3;
  int iVar4;
  CAtlPlex *extraout_EDX;
  uint unaff_EBX;
  __POSITION *p_Var5;
  uint uVar6;
  
  uVar6 = *(uint *)(self->pad_0x0 + 4);
  if (*(int *)&self->field_0x10 == 0) {
    pCVar3 = CAtlPlex__Create((CAtlPlex **)0x24,unaff_EBX,uVar6);
    if (pCVar3 == (CAtlPlex *)0x0) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pCVar3 = extraout_EDX;
    }
    iVar4 = *(int *)((int)&self->field_0x10 + 4);
    pCVar3 = pCVar3 + iVar4 * 0x24 + -0x20;
    while (iVar4 = iVar4 + -1, -1 < iVar4) {
      *(undefined4 *)pCVar3 = *(undefined4 *)&self->field_0x10;
      *(CAtlPlex **)&self->field_0x10 = pCVar3;
      pCVar3 = pCVar3 + -0x24;
    }
  }
  p_Var1 = *(__POSITION **)&self->field_0x10;
  uVar2 = *(undefined4 *)p_Var1;
  p_Var5 = p_Var1 + 8;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)p_Var5 = *(undefined4 *)param_1;
    param_1 = param_1 + 4;
    p_Var5 = p_Var5 + 4;
  }
  *(undefined4 *)&self->field_0x10 = uVar2;
  *(undefined4 *)p_Var1 = 0;
  *(uint *)(p_Var1 + 4) = uVar6;
  *(int *)&self->field_0x8 = *(int *)&self->field_0x8 + 1;
  if (*(undefined4 **)(self->pad_0x0 + 4) == (undefined4 *)0x0) {
    *(__POSITION **)self->pad_0x0 = p_Var1;
  }
  else {
    **(undefined4 **)(self->pad_0x0 + 4) = p_Var1;
  }
  *(__POSITION **)(self->pad_0x0 + 4) = p_Var1;
  return p_Var1;
}

// ==========================================================================
// ATL__CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent__GetNext
// Address: 1001e1eb   Size: 78 bytes
// Mangled: ?GetNext@?$CAtlList@VAcquisitionEvent@@V?$CElementTraits@VAcquisitionEvent@@@ATL@@@ATL@@QAEAAVAcquisitionEvent@@AAPAU__POSITION@@@Z
// ==========================================================================
/* public: class AcquisitionEvent & __thiscall ATL__CAtlList<class AcquisitionEvent,class
   ATL__CElementTraits<class AcquisitionEvent> >GetNext(struct __POSITION * &) */

AcquisitionEvent * __thiscall
ATL__CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent__GetNext
          (CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent *self,
          __POSITION **param_1)

{
  __POSITION *extraout_ECX;
  __POSITION *p_Var1;
  __POSITION **extraout_EDX;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cec1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  p_Var1 = *param_1;
  if (p_Var1 == (__POSITION *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    p_Var1 = extraout_ECX;
    param_1 = extraout_EDX;
  }
  *param_1 = *(__POSITION **)p_Var1;
  ExceptionList = local_10;
  return (AcquisitionEvent *)(p_Var1 + 8);
}

// ==========================================================================
// ATL__CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent__RemoveAt
// Address: 1001e244   Size: 123 bytes
// Mangled: ?RemoveAt@?$CAtlList@VAcquisitionEvent@@V?$CElementTraits@VAcquisitionEvent@@@ATL@@@ATL@@QAEXPAU__POSITION@@@Z
// ==========================================================================
/* public: void __thiscall ATL__CAtlList<class AcquisitionEvent,class ATL__CElementTraits<class
   AcquisitionEvent> >RemoveAt(struct __POSITION *) */

void __thiscall
ATL__CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent__RemoveAt
          (CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent *self,
          __POSITION *param_1)

{
  undefined8 *puVar1;
  CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent *extraout_ECX;
  __POSITION *extraout_EDX;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (__POSITION *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    self = extraout_ECX;
    param_1 = extraout_EDX;
  }
  if (param_1 == *(__POSITION **)self->pad_0x0) {
    *(int *)self->pad_0x0 = *(int *)param_1;
  }
  else {
    **(int **)(param_1 + 4) = *(int *)param_1;
  }
  if (param_1 == *(__POSITION **)(self->pad_0x0 + 4)) {
    *(int *)(self->pad_0x0 + 4) = *(int *)(param_1 + 4);
  }
  else {
    *(int *)(*(int *)param_1 + 4) = *(int *)(param_1 + 4);
  }
  *(int *)param_1 = *(int *)&self->field_0x10;
  puVar1 = &self->field_0x8;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  *(__POSITION **)&self->field_0x10 = param_1;
  if (*(int *)puVar1 == 0) {
    RemoveAll(self);
  }
  ExceptionList = local_10;
  return;
}

