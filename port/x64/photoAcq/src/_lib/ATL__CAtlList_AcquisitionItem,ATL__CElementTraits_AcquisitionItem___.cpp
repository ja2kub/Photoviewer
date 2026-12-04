// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlList<AcquisitionItem,ATL__CElementTraits<AcquisitionItem>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlList<AcquisitionItem,ATL__CElementTraits<AcquisitionItem>_>::~CAtlList<AcquisitionItem,ATL__CElementTraits<AcquisitionItem>_>
// Address: 180007920   Size: 5 bytes
// Mangled: ??1?$CAtlList@VAcquisitionItem@@V?$CElementTraits@VAcquisitionItem@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlList<class AcquisitionItem,class ATL__CElementTraits<class
   AcquisitionItem> >::~CAtlList<class AcquisitionItem,class ATL__CElementTraits<class
   AcquisitionItem> >(void) __ptr64 */

void __thiscall
ATL__CAtlList__AcquisitionItem_ATL_CElementTraits_AcquisitionItem__dtor_CAtlList__AcquisitionItem_ATL_CElementTraits_AcquisitionItem
          (CAtlList__AcquisitionItem_ATL_CElementTraits_AcquisitionItem *self)

{
  RemoveAll(self);
  return;
}

// ==========================================================================
// ATL__CAtlList<AcquisitionItem,ATL__CElementTraits<AcquisitionItem>_>::RemoveAll
// Address: 18000b9cc   Size: 133 bytes
// Mangled: ?RemoveAll@?$CAtlList@VAcquisitionItem@@V?$CElementTraits@VAcquisitionItem@@@ATL@@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL__CAtlList<class AcquisitionItem,class ATL__CElementTraits<class
   AcquisitionItem> >::RemoveAll(void) __ptr64 */

void __thiscall
ATL__CAtlList__AcquisitionItem_ATL_CElementTraits_AcquisitionItem__RemoveAll
          (CAtlList__AcquisitionItem_ATL_CElementTraits_AcquisitionItem *self)

{
  undefined8 *puVar1;
  code *pcVar2;
  
  while( true ) {
    if (self->field_0x10 == 0) {
      *(undefined8 *)self->pad_0x0 = 0;
      self->field_0x8 = 0;
      self->field_0x20 = 0;
      if ((CAtlPlex *)self->field_0x18 != (CAtlPlex *)0x0) {
        CAtlPlex__FreeDataChain((CAtlPlex *)self->field_0x18);
        self->field_0x18 = 0;
      }
      return;
    }
    puVar1 = *(undefined8 **)self->pad_0x0;
    if (puVar1 == (undefined8 *)0x0) break;
    *(undefined8 *)self->pad_0x0 = *puVar1;
    AcquisitionItem__dtor_AcquisitionItem((AcquisitionItem *)(puVar1 + 2));
    *puVar1 = self->field_0x20;
    self->field_0x20 = puVar1;
    puVar1 = &self->field_0x10;
    *puVar1 = *puVar1 + -1;
    if (*puVar1 == 0) {
      RemoveAll(self);
    }
  }
  ATL__BaseAtlThrow(-0x7fffbffb);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

// ==========================================================================
// ATL__CAtlList<AcquisitionItem,ATL__CElementTraits<AcquisitionItem>_>::FindIndex
// Address: 18000e0c0   Size: 32 bytes
// Mangled: ?FindIndex@?$CAtlList@VAcquisitionItem@@V?$CElementTraits@VAcquisitionItem@@@ATL@@@ATL@@QEBAPEAU__POSITION@@_K@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL__CAtlList<class AcquisitionItem,class
   ATL__CElementTraits__classAcquisitionItem >::FindIndex(unsigned __int64)const __ptr64 */

__POSITION * __thiscall
ATL__CAtlList__AcquisitionItem_ATL_CElementTraits_AcquisitionItem__FindIndex
          (CAtlList__AcquisitionItem_ATL_CElementTraits_AcquisitionItem *self,__uint64 param_1)

{
  __POSITION *p_Var1;
  
  if (((param_1 < *(ulonglong *)((char *)&self->field_0x10))) &&
     (p_Var1 = *(__POSITION **)self->pad_0x0, p_Var1 != (__POSITION *)0x0)) {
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
// ATL__CAtlList<AcquisitionItem,ATL__CElementTraits<AcquisitionItem>_>::NewNode
// Address: 18000ee20   Size: 290 bytes
// Mangled: ?NewNode@?$CAtlList@VAcquisitionItem@@V?$CElementTraits@VAcquisitionItem@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBVAcquisitionItem@@PEAV312@1@Z
// ==========================================================================
/* private: class ATL__CAtlList<class AcquisitionItem,class ATL__CElementTraits<class
   AcquisitionItem> >::CNode * __ptr64 __cdecl ATL__CAtlList<class AcquisitionItem,class
   ATL__CElementTraits__classAcquisitionItem >::NewNode(class AcquisitionItem const & __ptr64,class
   ATL__CAtlList__classAcquisitionItem_classATL_CElementTraits_classAcquisitionItem__CNode *
   __ptr64,class ATL__CAtlList<class AcquisitionItem,class ATL__CElementTraits<class
   AcquisitionItem> >::CNode * __ptr64) __ptr64 */

CNode * __thiscall
ATL__CAtlList__AcquisitionItem_ATL_CElementTraits_AcquisitionItem__NewNode
          (CAtlList__AcquisitionItem_ATL_CElementTraits_AcquisitionItem *self,
          AcquisitionItem *param_1,CNode *param_2,CNode *param_3)

{
  undefined8 uVar1;
  code *pcVar2;
  CAtlPlex *pCVar3;
  CNode *pCVar4;
  uint uVar5;
  
  if (self->field_0x20 == 0) {
    pCVar3 = CAtlPlex__Create((CAtlPlex **)&self->field_0x18,(ulonglong)*(uint *)&self->field_0x28,
                              0x58);
    if (pCVar3 == (CAtlPlex *)0x0) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      pCVar4 = (CNode *)(*pcVar2)();
      return pCVar4;
    }
    uVar5 = *(int *)&self->field_0x28 - 1;
    pCVar3 = pCVar3 + (ulonglong)uVar5 * 0x58 + 8;
    for (; -1 < (int)uVar5; uVar5 = uVar5 - 1) {
      *(undefined8 *)pCVar3 = self->field_0x20;
      self->field_0x20 = pCVar3;
      pCVar3 = pCVar3 + -0x58;
    }
  }
  pCVar4 = (CNode *)self->field_0x20;
  uVar1 = *(undefined8 *)pCVar4;
  *(undefined4 *)(pCVar4 + 0x10) = *(undefined4 *)param_1->pad_0x0;
  CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
            ((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
              *)(pCVar4 + 0x18),
             (CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
              *)&param_1->field_0x8);
  pCVar4[0x20] = GhidraCast<CNode>(param_1->pad_0x10[0]);
  pCVar4[0x21] = *(CNode *)(param_1->pad_0x10 + 1);
  pCVar4[0x22] = *(CNode *)(param_1->pad_0x10 + 2);
  *(undefined4 *)(pCVar4 + 0x24) = *(undefined4 *)(param_1->pad_0x10 + 4);
  *(undefined8 *)(pCVar4 + 0x28) = *(undefined8 *)(param_1->pad_0x10 + 8);
  *(undefined4 *)(pCVar4 + 0x30) = *(undefined4 *)(param_1->pad_0x10 + 0x10);
  *(undefined8 *)(pCVar4 + 0x38) = param_1->field_0x28;
  *(undefined4 *)(pCVar4 + 0x40) = *(undefined4 *)&param_1->field_0x30;
  pCVar4[0x44] = *(CNode *)((longlong)&param_1->field_0x30 + 4);
  *(undefined8 *)(pCVar4 + 0x48) = *(undefined8 *)param_1->pad_0x38;
  CComPtrBase__IPhotoAcquireItem__CComPtrBase__IPhotoAcquireItem
            ((CComPtrBase__IPhotoAcquireItem *)(pCVar4 + 0x50),(IUnknown *)param_1->field_0x40);
  self->field_0x20 = uVar1;
  *(undefined8 *)pCVar4 = 0;
  *(CNode **)(pCVar4 + 8) = param_2;
  self->field_0x10 = self->field_0x10 + 1;
  return pCVar4;
}

