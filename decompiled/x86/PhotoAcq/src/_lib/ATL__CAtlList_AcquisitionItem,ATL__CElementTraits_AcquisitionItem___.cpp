// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::~CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>
// Address: 10019d17   Size: 5 bytes
// Mangled: ??1?$CAtlList@VAcquisitionItem@@V?$CElementTraits@VAcquisitionItem@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlList<class AcquisitionItem,class ATL::CElementTraits<class
   AcquisitionItem> >::~CAtlList<class AcquisitionItem,class ATL::CElementTraits<class
   AcquisitionItem> >(void) */

void __thiscall
ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::
~CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>
          (CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *this)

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
    AcquisitionItem::~AcquisitionItem((AcquisitionItem *)(puVar2 + 2));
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
// ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::RemoveAll
// Address: 1001a3b4   Size: 140 bytes
// Mangled: ?RemoveAll@?$CAtlList@VAcquisitionItem@@V?$CElementTraits@VAcquisitionItem@@@ATL@@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL::CAtlList<class AcquisitionItem,class ATL::CElementTraits<class
   AcquisitionItem> >::RemoveAll(void) */

void __thiscall
ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::RemoveAll
          (CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *this)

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
    AcquisitionItem::~AcquisitionItem((AcquisitionItem *)(puVar2 + 2));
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
// ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::GetAt
// Address: 1001e10b   Size: 30 bytes
// Mangled: ?GetAt@?$CAtlList@VAcquisitionItem@@V?$CElementTraits@VAcquisitionItem@@@ATL@@@ATL@@QAEAAVAcquisitionItem@@PAU__POSITION@@@Z
// ==========================================================================
/* public: class AcquisitionItem & __thiscall ATL::CAtlList<class AcquisitionItem,class
   ATL::CElementTraits<class AcquisitionItem> >::GetAt(struct __POSITION *) */

AcquisitionItem * __thiscall
ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::GetAt
          (CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *this,__POSITION *param_1
          )

{
  __POSITION *extraout_EAX;
  
  if (param_1 == (__POSITION *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    param_1 = extraout_EAX;
  }
  return (AcquisitionItem *)(param_1 + 8);
}

// ==========================================================================
// ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::FindIndex
// Address: 1001e12f   Size: 38 bytes
// Mangled: ?FindIndex@?$CAtlList@VAcquisitionItem@@V?$CElementTraits@VAcquisitionItem@@@ATL@@@ATL@@QBEPAU__POSITION@@I@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL::CAtlList<class AcquisitionItem,class
   ATL::CElementTraits<class AcquisitionItem> >::FindIndex(unsigned int)const  */

__POSITION * __thiscall
ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::FindIndex
          (CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *this,uint param_1)

{
  __POSITION *p_Var1;
  
  if ((param_1 < *(uint *)&this->field_0x8) &&
     (p_Var1 = *(__POSITION **)this->pad_0x0, p_Var1 != (__POSITION *)0x0)) {
    for (; param_1 != 0; param_1 = param_1 - 1) {
      p_Var1 = *(__POSITION **)p_Var1;
    }
  }
  else {
    p_Var1 = (__POSITION *)0x0;
  }
  return p_Var1;
}

