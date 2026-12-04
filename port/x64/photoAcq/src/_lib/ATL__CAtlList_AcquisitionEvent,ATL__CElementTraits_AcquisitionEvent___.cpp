// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlList<AcquisitionEvent,ATL__CElementTraits<AcquisitionEvent>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlList<AcquisitionEvent,ATL__CElementTraits<AcquisitionEvent>_>::~CAtlList<AcquisitionEvent,ATL__CElementTraits<AcquisitionEvent>_>
// Address: 180007914   Size: 5 bytes
// Mangled: ??1?$CAtlList@VAcquisitionEvent@@V?$CElementTraits@VAcquisitionEvent@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlList<class AcquisitionEvent,class ATL__CElementTraits<class
   AcquisitionEvent> >::~CAtlList<class AcquisitionEvent,class ATL__CElementTraits<class
   AcquisitionEvent> >(void) __ptr64 */

void __thiscall
ATL__CAtlList__AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent__dtor_CAtlList__AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent
          (CAtlList__AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent *self)

{
  RemoveAll(self);
  return;
}

// ==========================================================================
// ATL__CAtlList<AcquisitionEvent,ATL__CElementTraits<AcquisitionEvent>_>::FreeNode
// Address: 180008b0c   Size: 32 bytes
// Mangled: ?FreeNode@?$CAtlList@VAcquisitionEvent@@V?$CElementTraits@VAcquisitionEvent@@@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL__CAtlList<class AcquisitionEvent,class ATL__CElementTraits<class
   AcquisitionEvent> >::FreeNode(class ATL__CAtlList<class AcquisitionEvent,class
   ATL__CElementTraits__classAcquisitionEvent >::CNode * __ptr64) __ptr64 */

void __thiscall
ATL__CAtlList__AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent__FreeNode
          (CAtlList__AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent *self,CNode *param_1)

{
  undefined8 *puVar1;
  
  *(undefined8 *)param_1 = self->field_0x20;
  puVar1 = &self->field_0x10;
  *puVar1 = *puVar1 + -1;
  self->field_0x20 = param_1;
  if (*puVar1 == 0) {
    RemoveAll(self);
  }
  return;
}

// ==========================================================================
// ATL__CAtlList<AcquisitionEvent,ATL__CElementTraits<AcquisitionEvent>_>::RemoveAll
// Address: 18000b964   Size: 97 bytes
// Mangled: ?RemoveAll@?$CAtlList@VAcquisitionEvent@@V?$CElementTraits@VAcquisitionEvent@@@ATL@@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL__CAtlList<class AcquisitionEvent,class ATL__CElementTraits<class
   AcquisitionEvent> >::RemoveAll(void) __ptr64 */

void __thiscall
ATL__CAtlList__AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent__RemoveAll
          (CAtlList__AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent *self)

{
  CNode *pCVar1;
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
    pCVar1 = *(CNode **)self->pad_0x0;
    if (pCVar1 == (CNode *)0x0) break;
    *(undefined8 *)self->pad_0x0 = *(undefined8 *)pCVar1;
    FreeNode(self,pCVar1);
  }
  ATL__BaseAtlThrow(-0x7fffbffb);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

// ==========================================================================
// ATL__CAtlList<AcquisitionEvent,ATL__CElementTraits<AcquisitionEvent>_>::NewNode
// Address: 18000ed60   Size: 185 bytes
// Mangled: ?NewNode@?$CAtlList@VAcquisitionEvent@@V?$CElementTraits@VAcquisitionEvent@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBVAcquisitionEvent@@PEAV312@1@Z
// ==========================================================================
/* private: class ATL__CAtlList<class AcquisitionEvent,class ATL__CElementTraits<class
   AcquisitionEvent> >::CNode * __ptr64 __cdecl ATL__CAtlList<class AcquisitionEvent,class
   ATL__CElementTraits__classAcquisitionEvent >::NewNode(class AcquisitionEvent const &
   __ptr64,class ATL__CAtlList<class AcquisitionEvent,class ATL__CElementTraits<class
   AcquisitionEvent> >::CNode * __ptr64,class ATL__CAtlList<class AcquisitionEvent,class
   ATL__CElementTraits__classAcquisitionEvent >::CNode * __ptr64) __ptr64 */

CNode * __thiscall
ATL__CAtlList__AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent__NewNode
          (CAtlList__AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent *self,
          AcquisitionEvent *param_1,CNode *param_2,CNode *param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  CAtlPlex *pCVar3;
  CNode *pCVar4;
  uint uVar5;
  ulonglong uVar6;
  
  if (self->field_0x20 == 0) {
    pCVar3 = CAtlPlex__Create((CAtlPlex **)&self->field_0x18,(ulonglong)*(uint *)&self->field_0x28,
                              0x30);
    if (pCVar3 == (CAtlPlex *)0x0) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pCVar4 = (CNode *)(*pcVar1)();
      return pCVar4;
    }
    uVar5 = *(int *)&self->field_0x28 - 1;
    uVar6 = (ulonglong)uVar5;
    pCVar3 = pCVar3 + uVar6 * 0x30 + 8;
    while (-1 < (int)uVar5) {
      *(undefined8 *)pCVar3 = self->field_0x20;
      self->field_0x20 = pCVar3;
      pCVar3 = pCVar3 + -0x30;
      uVar5 = (int)uVar6 - 1;
      uVar6 = (ulonglong)uVar5;
    }
  }
  pCVar4 = (CNode *)self->field_0x20;
  uVar2 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(pCVar4 + 0x10) = *(undefined8 *)param_1;
  *(undefined8 *)(pCVar4 + 0x18) = uVar2;
  *(undefined8 *)(pCVar4 + 0x20) = *(undefined8 *)(param_1 + 0x10);
  *(undefined4 *)(pCVar4 + 0x28) = *(undefined4 *)(param_1 + 0x18);
  self->field_0x20 = *(undefined8 *)pCVar4;
  *(undefined8 *)pCVar4 = 0;
  *(CNode **)(pCVar4 + 8) = param_2;
  self->field_0x10 = self->field_0x10 + 1;
  return pCVar4;
}

