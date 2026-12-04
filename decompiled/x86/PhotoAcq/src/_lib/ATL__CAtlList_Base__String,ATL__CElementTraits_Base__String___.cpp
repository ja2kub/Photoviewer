// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>
// Address: 10032ceb   Size: 28 bytes
// Mangled: ??0?$CAtlList@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QAE@I@Z
// ==========================================================================
/* public: __thiscall ATL::CAtlList<class Base::String,class ATL::CElementTraits<class Base::String>
   >::CAtlList<class Base::String,class ATL::CElementTraits<class Base::String> >(unsigned int) */

CAtlList<Base::String,ATL::CElementTraits<Base::String>_> * __thiscall
ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::
CAtlList<Base::String,ATL::CElementTraits<Base::String>_>
          (CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *this,uint param_1)

{
  *(undefined4 *)((int)&this->field_0x10 + 4) = 10;
  *(undefined4 *)this->pad_0x0 = 0;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  return this;
}

// ==========================================================================
// ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::AddTailList
// Address: 10032d0d   Size: 65 bytes
// Mangled: ?AddTailList@?$CAtlList@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QAEXPBV12@@Z
// ==========================================================================
/* public: void __thiscall ATL::CAtlList<class Base::String,class ATL::CElementTraits<class
   Base::String> >::AddTailList(class ATL::CAtlList<class Base::String,class
   ATL::CElementTraits<class Base::String> > const *) */

void __thiscall
ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::AddTailList
          (CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *this,
          CAtlList<class_Base::String,class_ATL::CElementTraits<class_Base::String>_> *param_1)

{
  CAtlList<class_Base::String,class_ATL::CElementTraits<class_Base::String>_> *extraout_EAX;
  AcquisitionEvent *pAVar1;
  CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> *extraout_ECX;
  CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> *this_00;
  CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> *extraout_ECX_00;
  CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *local_8;
  
  this_00 = (CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> *)this;
  if (param_1 == (CAtlList<class_Base::String,class_ATL::CElementTraits<class_Base::String>_> *)0x0)
  {
    local_8 = this;
    ATL::BaseAtlThrow(-0x7fffbffb);
    param_1 = extraout_EAX;
    this_00 = extraout_ECX;
  }
  local_8 = *(CAtlList<Base::String,ATL::CElementTraits<Base::String>_> **)param_1;
  while (local_8 != (CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *)0x0) {
    pAVar1 = CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_>::GetNext
                       (this_00,(__POSITION **)&local_8);
    AddTail(this,*(ushort **)pAVar1);
    this_00 = extraout_ECX_00;
  }
  return;
}

// ==========================================================================
// ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::~CAtlList<Base::String,ATL::CElementTraits<Base::String>_>
// Address: 10032d54   Size: 5 bytes
// Mangled: ??1?$CAtlList@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlList<class Base::String,class ATL::CElementTraits<class Base::String>
   >::~CAtlList<class Base::String,class ATL::CElementTraits<class Base::String> >(void) */

void __thiscall
ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::
~CAtlList<Base::String,ATL::CElementTraits<Base::String>_>
          (CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *this)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  CAtlPlex *this_00;
  code *pcVar3;
  void *pvStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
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
    CStringData::Release((CStringData *)(puVar2[2] + -0x10));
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
// ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::NewNode
// Address: 10032d5f   Size: 115 bytes
// Mangled: ?NewNode@?$CAtlList@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@AAEPAVCNode@12@PBGPAV312@1@Z
// ==========================================================================
/* private: class ATL::CAtlList<class Base::String,class ATL::CElementTraits<class Base::String>
   >::CNode * __thiscall ATL::CAtlList<class Base::String,class ATL::CElementTraits<class
   Base::String> >::NewNode(unsigned short const *,class ATL::CAtlList<class Base::String,class
   ATL::CElementTraits<class Base::String> >::CNode *,class ATL::CAtlList<class Base::String,class
   ATL::CElementTraits<class Base::String> >::CNode *) */

CNode * __thiscall
ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::NewNode
          (CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *this,ushort *param_1,
          CNode *param_2,CNode *param_3)

{
  CNode *pCVar1;
  undefined4 uVar2;
  CAtlPlex *pCVar3;
  int iVar4;
  CAtlPlex *extraout_EDX;
  uint unaff_EBX;
  uint unaff_EBP;
  
  if (*(int *)&this->field_0x10 == 0) {
    pCVar3 = CAtlPlex::Create((CAtlPlex **)0xc,unaff_EBX,unaff_EBP);
    if (pCVar3 == (CAtlPlex *)0x0) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pCVar3 = extraout_EDX;
    }
    iVar4 = *(int *)((int)&this->field_0x10 + 4);
    pCVar3 = pCVar3 + iVar4 * 0xc + -8;
    while (iVar4 = iVar4 + -1, -1 < iVar4) {
      *(undefined4 *)pCVar3 = *(undefined4 *)&this->field_0x10;
      *(CAtlPlex **)&this->field_0x10 = pCVar3;
      pCVar3 = pCVar3 + -0xc;
    }
  }
  pCVar1 = *(CNode **)&this->field_0x10;
  uVar2 = *(undefined4 *)pCVar1;
  Base::String::String((String *)(pCVar1 + 8),param_1);
  *(undefined4 *)&this->field_0x10 = uVar2;
  *(undefined4 *)pCVar1 = 0;
  *(CNode **)(pCVar1 + 4) = param_2;
  *(int *)&this->field_0x8 = *(int *)&this->field_0x8 + 1;
  return pCVar1;
}

// ==========================================================================
// ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::AddTail
// Address: 10032dd8   Size: 41 bytes
// Mangled: ?AddTail@?$CAtlList@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QAEPAU__POSITION@@PBG@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL::CAtlList<class Base::String,class
   ATL::CElementTraits<class Base::String> >::AddTail(unsigned short const *) */

__POSITION * __thiscall
ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::AddTail
          (CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *this,ushort *param_1)

{
  CNode *pCVar1;
  
  pCVar1 = NewNode(this,param_1,*(CNode **)(this->pad_0x0 + 4),(CNode *)this);
  if (*(undefined4 **)(this->pad_0x0 + 4) == (undefined4 *)0x0) {
    *(CNode **)this->pad_0x0 = pCVar1;
  }
  else {
    **(undefined4 **)(this->pad_0x0 + 4) = pCVar1;
  }
  *(CNode **)(this->pad_0x0 + 4) = pCVar1;
  return (__POSITION *)pCVar1;
}

// ==========================================================================
// ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::RemoveAll
// Address: 10032e07   Size: 143 bytes
// Mangled: ?RemoveAll@?$CAtlList@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL::CAtlList<class Base::String,class ATL::CElementTraits<class
   Base::String> >::RemoveAll(void) */

void __thiscall
ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::RemoveAll
          (CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *this)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  CAtlPlex *this_00;
  code *pcVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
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
    CStringData::Release((CStringData *)(puVar2[2] + -0x10));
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

