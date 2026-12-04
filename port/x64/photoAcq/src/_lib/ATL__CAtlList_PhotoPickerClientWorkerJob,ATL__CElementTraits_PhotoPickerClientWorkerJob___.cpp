// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlList<PhotoPickerClientWorkerJob,ATL__CElementTraits<PhotoPickerClientWorkerJob>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlList<PhotoPickerClientWorkerJob,ATL__CElementTraits<PhotoPickerClientWorkerJob>_>::AddHead
// Address: 18003acd8   Size: 47 bytes
// Mangled: ?AddHead@?$CAtlList@UPhotoPickerClientWorkerJob@@V?$CElementTraits@UPhotoPickerClientWorkerJob@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBUPhotoPickerClientWorkerJob@@@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL__CAtlList<struct PhotoPickerClientWorkerJob,class
   ATL__CElementTraits__structPhotoPickerClientWorkerJob >::AddHead(struct
   PhotoPickerClientWorkerJob const & __ptr64) __ptr64 */

__POSITION * __thiscall
ATL__CAtlList__PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob__AddHead
          (CAtlList__PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob
           *self,PhotoPickerClientWorkerJob *param_1)

{
  CNode *pCVar1;
  
  pCVar1 = NewNode(self,param_1,(CNode *)0x0,*(CNode **)self->pad_0x0);
  if (*(longlong *)self->pad_0x0 == 0) {
    self->field_0x8 = pCVar1;
  }
  else {
    *(CNode **)(*(longlong *)self->pad_0x0 + 8) = pCVar1;
  }
  *(CNode **)self->pad_0x0 = pCVar1;
  return (__POSITION *)pCVar1;
}

// ==========================================================================
// ATL__CAtlList<PhotoPickerClientWorkerJob,ATL__CElementTraits<PhotoPickerClientWorkerJob>_>::AddTail
// Address: 18003ad10   Size: 48 bytes
// Mangled: ?AddTail@?$CAtlList@UPhotoPickerClientWorkerJob@@V?$CElementTraits@UPhotoPickerClientWorkerJob@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBUPhotoPickerClientWorkerJob@@@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL__CAtlList<struct PhotoPickerClientWorkerJob,class
   ATL__CElementTraits__structPhotoPickerClientWorkerJob >::AddTail(struct
   PhotoPickerClientWorkerJob const & __ptr64) __ptr64 */

__POSITION * __thiscall
ATL__CAtlList__PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob__AddTail
          (CAtlList__PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob
           *self,PhotoPickerClientWorkerJob *param_1)

{
  CNode *pCVar1;
  
  pCVar1 = NewNode(self,param_1,(CNode *)self->field_0x8,(CNode *)0x0);
  if ((undefined8 *)self->field_0x8 == (undefined8 *)0x0) {
    *(CNode **)self->pad_0x0 = pCVar1;
  }
  else {
    *(undefined8 *)self->field_0x8 = pCVar1;
  }
  self->field_0x8 = pCVar1;
  return (__POSITION *)pCVar1;
}

// ==========================================================================
// ATL__CAtlList<PhotoPickerClientWorkerJob,ATL__CElementTraits<PhotoPickerClientWorkerJob>_>::InsertBefore
// Address: 18003b0f0   Size: 81 bytes
// Mangled: ?InsertBefore@?$CAtlList@UPhotoPickerClientWorkerJob@@V?$CElementTraits@UPhotoPickerClientWorkerJob@@@ATL@@@ATL@@QEAAPEAU__POSITION@@PEAU3@AEBUPhotoPickerClientWorkerJob@@@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL__CAtlList<struct PhotoPickerClientWorkerJob,class
   ATL__CElementTraits__structPhotoPickerClientWorkerJob >::InsertBefore(struct __POSITION *
   __ptr64,struct PhotoPickerClientWorkerJob const & __ptr64) __ptr64 */

__POSITION * __thiscall
ATL__CAtlList__PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob__InsertBefore(CAtlList__PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob
             *self,__POSITION *param_1,PhotoPickerClientWorkerJob *param_2)

{
  __POSITION *p_Var1;
  
  if (param_1 == (__POSITION *)0x0) {
    p_Var1 = AddHead(self,param_2);
  }
  else {
    p_Var1 = (__POSITION *)NewNode(self,param_2,*(CNode **)(param_1 + 8),(CNode *)param_1);
    if (*(undefined8 **)(param_1 + 8) == (undefined8 *)0x0) {
      *(__POSITION **)self->pad_0x0 = p_Var1;
    }
    else {
      **(undefined8 **)(param_1 + 8) = p_Var1;
    }
    *(__POSITION **)(param_1 + 8) = p_Var1;
  }
  return p_Var1;
}

// ==========================================================================
// ATL__CAtlList<PhotoPickerClientWorkerJob,ATL__CElementTraits<PhotoPickerClientWorkerJob>_>::NewNode
// Address: 18003b194   Size: 183 bytes
// Mangled: ?NewNode@?$CAtlList@UPhotoPickerClientWorkerJob@@V?$CElementTraits@UPhotoPickerClientWorkerJob@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBUPhotoPickerClientWorkerJob@@PEAV312@1@Z
// ==========================================================================
/* private: class ATL__CAtlList<struct PhotoPickerClientWorkerJob,class ATL__CElementTraits<struct
   PhotoPickerClientWorkerJob> >::CNode * __ptr64 __cdecl ATL__CAtlList<struct
   PhotoPickerClientWorkerJob,class ATL__CElementTraits__structPhotoPickerClientWorkerJob
   >::NewNode(struct PhotoPickerClientWorkerJob const & __ptr64,class ATL__CAtlList<struct
   PhotoPickerClientWorkerJob,class ATL__CElementTraits__structPhotoPickerClientWorkerJob >::CNode
   * __ptr64,class ATL__CAtlList<struct PhotoPickerClientWorkerJob,class ATL__CElementTraits<struct
   PhotoPickerClientWorkerJob> >::CNode * __ptr64) __ptr64 */

CNode * __thiscall
ATL__CAtlList__PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob__NewNode
          (CAtlList__PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob
           *self,PhotoPickerClientWorkerJob *param_1,CNode *param_2,CNode *param_3)

{
  code *pcVar1;
  CAtlPlex *pCVar2;
  CNode *pCVar3;
  uint uVar4;
  
  if (self->field_0x20 == 0) {
    pCVar2 = CAtlPlex__Create((CAtlPlex **)&self->field_0x18,(ulonglong)*(uint *)&self->field_0x28,
                              0x20);
    if (pCVar2 == (CAtlPlex *)0x0) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pCVar3 = (CNode *)(*pcVar1)();
      return pCVar3;
    }
    uVar4 = *(int *)&self->field_0x28 - 1;
    pCVar2 = pCVar2 + (ulonglong)uVar4 * 0x20 + 8;
    for (; -1 < (int)uVar4; uVar4 = uVar4 - 1) {
      *(undefined8 *)pCVar2 = self->field_0x20;
      self->field_0x20 = pCVar2;
      pCVar2 = pCVar2 + -0x20;
    }
  }
  pCVar3 = (CNode *)self->field_0x20;
  *(undefined8 *)(pCVar3 + 0x10) = *(undefined8 *)param_1;
  *(undefined4 *)(pCVar3 + 0x18) = *(undefined4 *)(param_1 + 8);
  self->field_0x20 = *(undefined8 *)pCVar3;
  *(CNode **)(pCVar3 + 8) = param_2;
  *(CNode **)pCVar3 = param_3;
  self->field_0x10 = self->field_0x10 + 1;
  return pCVar3;
}

// ==========================================================================
// ATL__CAtlList<PhotoPickerClientWorkerJob,ATL__CElementTraits<PhotoPickerClientWorkerJob>_>::RemoveAt
// Address: 18003b544   Size: 80 bytes
// Mangled: ?RemoveAt@?$CAtlList@UPhotoPickerClientWorkerJob@@V?$CElementTraits@UPhotoPickerClientWorkerJob@@@ATL@@@ATL@@QEAAXPEAU__POSITION@@@Z
// ==========================================================================
/* public: void __cdecl ATL__CAtlList<struct PhotoPickerClientWorkerJob,class
   ATL__CElementTraits__structPhotoPickerClientWorkerJob >::RemoveAt(struct __POSITION * __ptr64)
   __ptr64 */

void __thiscall
ATL__CAtlList__PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob__RemoveAt
          (CAtlList__PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob
           *self,__POSITION *param_1)

{
  code *pcVar1;
  CAtlList__PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob *pCVar2;
  
  if (param_1 == (__POSITION *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pCVar2 = self;
  if (param_1 != *(__POSITION **)self->pad_0x0) {
    pCVar2 = *(CAtlList__PhotoPickerClientWorkerJob_ATL_CElementTraits_PhotoPickerClientWorkerJob
               **)(param_1 + 8);
  }
  *(undefined8 *)pCVar2->pad_0x0 = *(undefined8 *)param_1;
  if (param_1 == (__POSITION *)self->field_0x8) {
    self->field_0x8 = *(undefined8 *)(param_1 + 8);
  }
  else {
    *(undefined8 *)(*(longlong *)param_1 + 8) = *(undefined8 *)(param_1 + 8);
  }
  CAtlList__AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent__FreeNode
            ((CAtlList__AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent *)self,
             (CNode *)param_1);
  return;
}

