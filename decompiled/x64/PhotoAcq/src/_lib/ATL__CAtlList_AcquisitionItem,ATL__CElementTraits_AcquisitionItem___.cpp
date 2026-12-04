// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::~CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>
// Address: 180007920   Size: 5 bytes
// Mangled: ??1?$CAtlList@VAcquisitionItem@@V?$CElementTraits@VAcquisitionItem@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlList<class AcquisitionItem,class ATL::CElementTraits<class
   AcquisitionItem> >::~CAtlList<class AcquisitionItem,class ATL::CElementTraits<class
   AcquisitionItem> >(void) __ptr64 */

void __thiscall
ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::
~CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>
          (CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *this)

{
  RemoveAll(this);
  return;
}

// ==========================================================================
// ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::RemoveAll
// Address: 18000b9cc   Size: 133 bytes
// Mangled: ?RemoveAll@?$CAtlList@VAcquisitionItem@@V?$CElementTraits@VAcquisitionItem@@@ATL@@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL::CAtlList<class AcquisitionItem,class ATL::CElementTraits<class
   AcquisitionItem> >::RemoveAll(void) __ptr64 */

void __thiscall
ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::RemoveAll
          (CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *this)

{
  undefined8 *puVar1;
  code *pcVar2;
  
  while( true ) {
    if (this->field_0x10 == 0) {
      *(undefined8 *)this->pad_0x0 = 0;
      this->field_0x8 = 0;
      this->field_0x20 = 0;
      if ((CAtlPlex *)this->field_0x18 != (CAtlPlex *)0x0) {
        CAtlPlex::FreeDataChain((CAtlPlex *)this->field_0x18);
        this->field_0x18 = 0;
      }
      return;
    }
    puVar1 = *(undefined8 **)this->pad_0x0;
    if (puVar1 == (undefined8 *)0x0) break;
    *(undefined8 *)this->pad_0x0 = *puVar1;
    AcquisitionItem::~AcquisitionItem((AcquisitionItem *)(puVar1 + 2));
    *puVar1 = this->field_0x20;
    this->field_0x20 = puVar1;
    puVar1 = &this->field_0x10;
    *puVar1 = *puVar1 + -1;
    if (*puVar1 == 0) {
      RemoveAll(this);
    }
  }
  ATL::BaseAtlThrow(-0x7fffbffb);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

// ==========================================================================
// ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::FindIndex
// Address: 18000e0c0   Size: 32 bytes
// Mangled: ?FindIndex@?$CAtlList@VAcquisitionItem@@V?$CElementTraits@VAcquisitionItem@@@ATL@@@ATL@@QEBAPEAU__POSITION@@_K@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL::CAtlList<class AcquisitionItem,class
   ATL::CElementTraits<class AcquisitionItem> >::FindIndex(unsigned __int64)const __ptr64 */

__POSITION * __thiscall
ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::FindIndex
          (CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *this,__uint64 param_1)

{
  __POSITION *p_Var1;
  
  if ((param_1 < (ulonglong)this->field_0x10) &&
     (p_Var1 = *(__POSITION **)this->pad_0x0, p_Var1 != (__POSITION *)0x0)) {
    if (param_1 != 0) {
      do {
        p_Var1 = *(__POSITION **)p_Var1;
        param_1 = param_1 - 1;
      } while (param_1 != 0);
      return p_Var1;
    }
  }
  else {
    p_Var1 = (__POSITION *)0x0;
  }
  return p_Var1;
}

// ==========================================================================
// ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::NewNode
// Address: 18000ee20   Size: 290 bytes
// Mangled: ?NewNode@?$CAtlList@VAcquisitionItem@@V?$CElementTraits@VAcquisitionItem@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBVAcquisitionItem@@PEAV312@1@Z
// ==========================================================================
/* private: class ATL::CAtlList<class AcquisitionItem,class ATL::CElementTraits<class
   AcquisitionItem> >::CNode * __ptr64 __cdecl ATL::CAtlList<class AcquisitionItem,class
   ATL::CElementTraits<class AcquisitionItem> >::NewNode(class AcquisitionItem const & __ptr64,class
   ATL::CAtlList<class AcquisitionItem,class ATL::CElementTraits<class AcquisitionItem> >::CNode *
   __ptr64,class ATL::CAtlList<class AcquisitionItem,class ATL::CElementTraits<class
   AcquisitionItem> >::CNode * __ptr64) __ptr64 */

CNode * __thiscall
ATL::CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_>::NewNode
          (CAtlList<AcquisitionItem,ATL::CElementTraits<AcquisitionItem>_> *this,
          AcquisitionItem *param_1,CNode *param_2,CNode *param_3)

{
  undefined8 uVar1;
  code *pcVar2;
  CAtlPlex *pCVar3;
  CNode *pCVar4;
  uint uVar5;
  
  if (this->field_0x20 == 0) {
    pCVar3 = CAtlPlex::Create((CAtlPlex **)&this->field_0x18,(ulonglong)*(uint *)&this->field_0x28,
                              0x58);
    if (pCVar3 == (CAtlPlex *)0x0) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      pCVar4 = (CNode *)(*pcVar2)();
      return pCVar4;
    }
    uVar5 = *(int *)&this->field_0x28 - 1;
    pCVar3 = pCVar3 + (ulonglong)uVar5 * 0x58 + 8;
    for (; -1 < (int)uVar5; uVar5 = uVar5 - 1) {
      *(undefined8 *)pCVar3 = this->field_0x20;
      this->field_0x20 = pCVar3;
      pCVar3 = pCVar3 + -0x58;
    }
  }
  pCVar4 = (CNode *)this->field_0x20;
  uVar1 = *(undefined8 *)pCVar4;
  *(undefined4 *)(pCVar4 + 0x10) = *(undefined4 *)param_1->pad_0x0;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            ((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
              *)(pCVar4 + 0x18),
             (CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
              *)&param_1->field_0x8);
  pCVar4[0x20] = (CNode)param_1->pad_0x10[0];
  pCVar4[0x21] = *(CNode *)(param_1->pad_0x10 + 1);
  pCVar4[0x22] = *(CNode *)(param_1->pad_0x10 + 2);
  *(undefined4 *)(pCVar4 + 0x24) = *(undefined4 *)(param_1->pad_0x10 + 4);
  *(undefined8 *)(pCVar4 + 0x28) = *(undefined8 *)(param_1->pad_0x10 + 8);
  *(undefined4 *)(pCVar4 + 0x30) = *(undefined4 *)(param_1->pad_0x10 + 0x10);
  *(undefined8 *)(pCVar4 + 0x38) = param_1->field_0x28;
  *(undefined4 *)(pCVar4 + 0x40) = *(undefined4 *)&param_1->field_0x30;
  pCVar4[0x44] = *(CNode *)((longlong)&param_1->field_0x30 + 4);
  *(undefined8 *)(pCVar4 + 0x48) = *(undefined8 *)param_1->pad_0x38;
  CComPtrBase<IPhotoAcquireItem>::CComPtrBase<IPhotoAcquireItem>
            ((CComPtrBase<IPhotoAcquireItem> *)(pCVar4 + 0x50),(IUnknown *)param_1->field_0x40);
  this->field_0x20 = uVar1;
  *(undefined8 *)pCVar4 = 0;
  *(CNode **)(pCVar4 + 8) = param_2;
  this->field_0x10 = this->field_0x10 + 1;
  return pCVar4;
}

