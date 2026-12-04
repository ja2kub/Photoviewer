// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::AddHead
// Address: 18003acd8   Size: 47 bytes
// Mangled: ?AddHead@?$CAtlList@UPhotoPickerClientWorkerJob@@V?$CElementTraits@UPhotoPickerClientWorkerJob@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBUPhotoPickerClientWorkerJob@@@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL::CAtlList<struct PhotoPickerClientWorkerJob,class
   ATL::CElementTraits<struct PhotoPickerClientWorkerJob> >::AddHead(struct
   PhotoPickerClientWorkerJob const & __ptr64) __ptr64 */

__POSITION * __thiscall
ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::AddHead
          (CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>
           *this,PhotoPickerClientWorkerJob *param_1)

{
  CNode *pCVar1;
  
  pCVar1 = NewNode(this,param_1,(CNode *)0x0,*(CNode **)this->pad_0x0);
  if (*(longlong *)this->pad_0x0 == 0) {
    this->field_0x8 = pCVar1;
  }
  else {
    *(CNode **)(*(longlong *)this->pad_0x0 + 8) = pCVar1;
  }
  *(CNode **)this->pad_0x0 = pCVar1;
  return (__POSITION *)pCVar1;
}

// ==========================================================================
// ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::AddTail
// Address: 18003ad10   Size: 48 bytes
// Mangled: ?AddTail@?$CAtlList@UPhotoPickerClientWorkerJob@@V?$CElementTraits@UPhotoPickerClientWorkerJob@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBUPhotoPickerClientWorkerJob@@@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL::CAtlList<struct PhotoPickerClientWorkerJob,class
   ATL::CElementTraits<struct PhotoPickerClientWorkerJob> >::AddTail(struct
   PhotoPickerClientWorkerJob const & __ptr64) __ptr64 */

__POSITION * __thiscall
ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::AddTail
          (CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>
           *this,PhotoPickerClientWorkerJob *param_1)

{
  CNode *pCVar1;
  
  pCVar1 = NewNode(this,param_1,(CNode *)this->field_0x8,(CNode *)0x0);
  if ((undefined8 *)this->field_0x8 == (undefined8 *)0x0) {
    *(CNode **)this->pad_0x0 = pCVar1;
  }
  else {
    *(undefined8 *)this->field_0x8 = pCVar1;
  }
  this->field_0x8 = pCVar1;
  return (__POSITION *)pCVar1;
}

// ==========================================================================
// ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::InsertBefore
// Address: 18003b0f0   Size: 81 bytes
// Mangled: ?InsertBefore@?$CAtlList@UPhotoPickerClientWorkerJob@@V?$CElementTraits@UPhotoPickerClientWorkerJob@@@ATL@@@ATL@@QEAAPEAU__POSITION@@PEAU3@AEBUPhotoPickerClientWorkerJob@@@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL::CAtlList<struct PhotoPickerClientWorkerJob,class
   ATL::CElementTraits<struct PhotoPickerClientWorkerJob> >::InsertBefore(struct __POSITION *
   __ptr64,struct PhotoPickerClientWorkerJob const & __ptr64) __ptr64 */

__POSITION * __thiscall
ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::
InsertBefore(CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>
             *this,__POSITION *param_1,PhotoPickerClientWorkerJob *param_2)

{
  __POSITION *p_Var1;
  
  if (param_1 == (__POSITION *)0x0) {
    p_Var1 = AddHead(this,param_2);
  }
  else {
    p_Var1 = (__POSITION *)NewNode(this,param_2,*(CNode **)(param_1 + 8),(CNode *)param_1);
    if (*(undefined8 **)(param_1 + 8) == (undefined8 *)0x0) {
      *(__POSITION **)this->pad_0x0 = p_Var1;
    }
    else {
      **(undefined8 **)(param_1 + 8) = p_Var1;
    }
    *(__POSITION **)(param_1 + 8) = p_Var1;
  }
  return p_Var1;
}

// ==========================================================================
// ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::NewNode
// Address: 18003b194   Size: 183 bytes
// Mangled: ?NewNode@?$CAtlList@UPhotoPickerClientWorkerJob@@V?$CElementTraits@UPhotoPickerClientWorkerJob@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBUPhotoPickerClientWorkerJob@@PEAV312@1@Z
// ==========================================================================
/* private: class ATL::CAtlList<struct PhotoPickerClientWorkerJob,class ATL::CElementTraits<struct
   PhotoPickerClientWorkerJob> >::CNode * __ptr64 __cdecl ATL::CAtlList<struct
   PhotoPickerClientWorkerJob,class ATL::CElementTraits<struct PhotoPickerClientWorkerJob>
   >::NewNode(struct PhotoPickerClientWorkerJob const & __ptr64,class ATL::CAtlList<struct
   PhotoPickerClientWorkerJob,class ATL::CElementTraits<struct PhotoPickerClientWorkerJob> >::CNode
   * __ptr64,class ATL::CAtlList<struct PhotoPickerClientWorkerJob,class ATL::CElementTraits<struct
   PhotoPickerClientWorkerJob> >::CNode * __ptr64) __ptr64 */

CNode * __thiscall
ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::NewNode
          (CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>
           *this,PhotoPickerClientWorkerJob *param_1,CNode *param_2,CNode *param_3)

{
  code *pcVar1;
  CAtlPlex *pCVar2;
  CNode *pCVar3;
  uint uVar4;
  
  if (this->field_0x20 == 0) {
    pCVar2 = CAtlPlex::Create((CAtlPlex **)&this->field_0x18,(ulonglong)*(uint *)&this->field_0x28,
                              0x20);
    if (pCVar2 == (CAtlPlex *)0x0) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pCVar3 = (CNode *)(*pcVar1)();
      return pCVar3;
    }
    uVar4 = *(int *)&this->field_0x28 - 1;
    pCVar2 = pCVar2 + (ulonglong)uVar4 * 0x20 + 8;
    for (; -1 < (int)uVar4; uVar4 = uVar4 - 1) {
      *(undefined8 *)pCVar2 = this->field_0x20;
      this->field_0x20 = pCVar2;
      pCVar2 = pCVar2 + -0x20;
    }
  }
  pCVar3 = (CNode *)this->field_0x20;
  *(undefined8 *)(pCVar3 + 0x10) = *(undefined8 *)param_1;
  *(undefined4 *)(pCVar3 + 0x18) = *(undefined4 *)(param_1 + 8);
  this->field_0x20 = *(undefined8 *)pCVar3;
  *(CNode **)(pCVar3 + 8) = param_2;
  *(CNode **)pCVar3 = param_3;
  this->field_0x10 = this->field_0x10 + 1;
  return pCVar3;
}

// ==========================================================================
// ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::RemoveAt
// Address: 18003b544   Size: 80 bytes
// Mangled: ?RemoveAt@?$CAtlList@UPhotoPickerClientWorkerJob@@V?$CElementTraits@UPhotoPickerClientWorkerJob@@@ATL@@@ATL@@QEAAXPEAU__POSITION@@@Z
// ==========================================================================
/* public: void __cdecl ATL::CAtlList<struct PhotoPickerClientWorkerJob,class
   ATL::CElementTraits<struct PhotoPickerClientWorkerJob> >::RemoveAt(struct __POSITION * __ptr64)
   __ptr64 */

void __thiscall
ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::RemoveAt
          (CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>
           *this,__POSITION *param_1)

{
  code *pcVar1;
  CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_> *pCVar2;
  
  if (param_1 == (__POSITION *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pCVar2 = this;
  if (param_1 != *(__POSITION **)this->pad_0x0) {
    pCVar2 = *(CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>
               **)(param_1 + 8);
  }
  *(undefined8 *)pCVar2->pad_0x0 = *(undefined8 *)param_1;
  if (param_1 == (__POSITION *)this->field_0x8) {
    this->field_0x8 = *(undefined8 *)(param_1 + 8);
  }
  else {
    *(undefined8 *)(*(longlong *)param_1 + 8) = *(undefined8 *)(param_1 + 8);
  }
  CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_>::FreeNode
            ((CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> *)this,
             (CNode *)param_1);
  return;
}

