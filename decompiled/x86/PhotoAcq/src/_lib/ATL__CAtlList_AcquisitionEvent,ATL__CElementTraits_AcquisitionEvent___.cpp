// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_>::~CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_>
// Address: 10019d22   Size: 5 bytes
// Mangled: ??1?$CAtlList@VAcquisitionEvent@@V?$CElementTraits@VAcquisitionEvent@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlList<class AcquisitionEvent,class ATL::CElementTraits<class
   AcquisitionEvent> >::~CAtlList<class AcquisitionEvent,class ATL::CElementTraits<class
   AcquisitionEvent> >(void) */

void __thiscall
ATL::CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_>::
~CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_>
          (CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> *this)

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
    if (*(int *)&this->field_0x8 == 0) {
      this_00 = *(CAtlPlex **)((int)&this->field_0x8 + 4);
      *(undefined4 *)this->pad_0x0 = 0;
      *(undefined4 *)(this->pad_0x0 + 4) = 0;
      *(undefined4 *)&this->field_0x10 = 0;
      if (this_00 != (CAtlPlex *)0x0) {
        CAtlPlex::FreeDataChain(this_00);
        *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
      }
      ExceptionList = pvStack_10;
      return;
    }
    puVar2 = *(undefined4 **)this->pad_0x0;
    if (puVar2 == (undefined4 *)0x0) break;
    *(undefined4 *)this->pad_0x0 = *puVar2;
    *puVar2 = *(undefined4 *)&this->field_0x10;
    puVar1 = &this->field_0x8;
    *(int *)puVar1 = *(int *)puVar1 + -1;
    *(undefined4 **)&this->field_0x10 = puVar2;
    if (*(int *)puVar1 == 0) {
      RemoveAll(this);
    }
  }
  ATL::BaseAtlThrow(-0x7fffbffb);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

// ==========================================================================
// ATL::CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_>::RemoveAll
// Address: 1001a44b   Size: 130 bytes
// Mangled: ?RemoveAll@?$CAtlList@VAcquisitionEvent@@V?$CElementTraits@VAcquisitionEvent@@@ATL@@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL::CAtlList<class AcquisitionEvent,class ATL::CElementTraits<class
   AcquisitionEvent> >::RemoveAll(void) */

void __thiscall
ATL::CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_>::RemoveAll
          (CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> *this)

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
    if (*(int *)&this->field_0x8 == 0) {
      this_00 = *(CAtlPlex **)((int)&this->field_0x8 + 4);
      *(undefined4 *)this->pad_0x0 = 0;
      *(undefined4 *)(this->pad_0x0 + 4) = 0;
      *(undefined4 *)&this->field_0x10 = 0;
      if (this_00 != (CAtlPlex *)0x0) {
        CAtlPlex::FreeDataChain(this_00);
        *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
      }
      ExceptionList = local_10;
      return;
    }
    puVar2 = *(undefined4 **)this->pad_0x0;
    if (puVar2 == (undefined4 *)0x0) break;
    *(undefined4 *)this->pad_0x0 = *puVar2;
    *puVar2 = *(undefined4 *)&this->field_0x10;
    puVar1 = &this->field_0x8;
    *(int *)puVar1 = *(int *)puVar1 + -1;
    *(undefined4 **)&this->field_0x10 = puVar2;
    if (*(int *)puVar1 == 0) {
      RemoveAll(this);
    }
  }
  ATL::BaseAtlThrow(-0x7fffbffb);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

// ==========================================================================
// ATL::CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_>::AddTail
// Address: 1001e15b   Size: 138 bytes
// Mangled: ?AddTail@?$CAtlList@VAcquisitionEvent@@V?$CElementTraits@VAcquisitionEvent@@@ATL@@@ATL@@QAEPAU__POSITION@@ABVAcquisitionEvent@@@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL::CAtlList<class AcquisitionEvent,class
   ATL::CElementTraits<class AcquisitionEvent> >::AddTail(class AcquisitionEvent const &) */

__POSITION * __thiscall
ATL::CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_>::AddTail
          (CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> *this,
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
  
  uVar6 = *(uint *)(this->pad_0x0 + 4);
  if (*(int *)&this->field_0x10 == 0) {
    pCVar3 = CAtlPlex::Create((CAtlPlex **)0x24,unaff_EBX,uVar6);
    if (pCVar3 == (CAtlPlex *)0x0) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pCVar3 = extraout_EDX;
    }
    iVar4 = *(int *)((int)&this->field_0x10 + 4);
    pCVar3 = pCVar3 + iVar4 * 0x24 + -0x20;
    while (iVar4 = iVar4 + -1, -1 < iVar4) {
      *(undefined4 *)pCVar3 = *(undefined4 *)&this->field_0x10;
      *(CAtlPlex **)&this->field_0x10 = pCVar3;
      pCVar3 = pCVar3 + -0x24;
    }
  }
  p_Var1 = *(__POSITION **)&this->field_0x10;
  uVar2 = *(undefined4 *)p_Var1;
  p_Var5 = p_Var1 + 8;
  for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)p_Var5 = *(undefined4 *)param_1;
    param_1 = param_1 + 4;
    p_Var5 = p_Var5 + 4;
  }
  *(undefined4 *)&this->field_0x10 = uVar2;
  *(undefined4 *)p_Var1 = 0;
  *(uint *)(p_Var1 + 4) = uVar6;
  *(int *)&this->field_0x8 = *(int *)&this->field_0x8 + 1;
  if (*(undefined4 **)(this->pad_0x0 + 4) == (undefined4 *)0x0) {
    *(__POSITION **)this->pad_0x0 = p_Var1;
  }
  else {
    **(undefined4 **)(this->pad_0x0 + 4) = p_Var1;
  }
  *(__POSITION **)(this->pad_0x0 + 4) = p_Var1;
  return p_Var1;
}

// ==========================================================================
// ATL::CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_>::GetNext
// Address: 1001e1eb   Size: 78 bytes
// Mangled: ?GetNext@?$CAtlList@VAcquisitionEvent@@V?$CElementTraits@VAcquisitionEvent@@@ATL@@@ATL@@QAEAAVAcquisitionEvent@@AAPAU__POSITION@@@Z
// ==========================================================================
/* public: class AcquisitionEvent & __thiscall ATL::CAtlList<class AcquisitionEvent,class
   ATL::CElementTraits<class AcquisitionEvent> >::GetNext(struct __POSITION * &) */

AcquisitionEvent * __thiscall
ATL::CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_>::GetNext
          (CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> *this,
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
    ATL::BaseAtlThrow(-0x7fffbffb);
    p_Var1 = extraout_ECX;
    param_1 = extraout_EDX;
  }
  *param_1 = *(__POSITION **)p_Var1;
  ExceptionList = local_10;
  return (AcquisitionEvent *)(p_Var1 + 8);
}

// ==========================================================================
// ATL::CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_>::RemoveAt
// Address: 1001e244   Size: 123 bytes
// Mangled: ?RemoveAt@?$CAtlList@VAcquisitionEvent@@V?$CElementTraits@VAcquisitionEvent@@@ATL@@@ATL@@QAEXPAU__POSITION@@@Z
// ==========================================================================
/* public: void __thiscall ATL::CAtlList<class AcquisitionEvent,class ATL::CElementTraits<class
   AcquisitionEvent> >::RemoveAt(struct __POSITION *) */

void __thiscall
ATL::CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_>::RemoveAt
          (CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> *this,
          __POSITION *param_1)

{
  undefined8 *puVar1;
  CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> *extraout_ECX;
  __POSITION *extraout_EDX;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (__POSITION *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    this = extraout_ECX;
    param_1 = extraout_EDX;
  }
  if (param_1 == *(__POSITION **)this->pad_0x0) {
    *(int *)this->pad_0x0 = *(int *)param_1;
  }
  else {
    **(int **)(param_1 + 4) = *(int *)param_1;
  }
  if (param_1 == *(__POSITION **)(this->pad_0x0 + 4)) {
    *(int *)(this->pad_0x0 + 4) = *(int *)(param_1 + 4);
  }
  else {
    *(int *)(*(int *)param_1 + 4) = *(int *)(param_1 + 4);
  }
  *(int *)param_1 = *(int *)&this->field_0x10;
  puVar1 = &this->field_0x8;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  *(__POSITION **)&this->field_0x10 = param_1;
  if (*(int *)puVar1 == 0) {
    RemoveAll(this);
  }
  ExceptionList = local_10;
  return;
}

