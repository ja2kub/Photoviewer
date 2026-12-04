// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::AddHead
// Address: 100446ce   Size: 41 bytes
// Mangled: ?AddHead@?$CAtlList@UPhotoPickerClientWorkerJob@@V?$CElementTraits@UPhotoPickerClientWorkerJob@@@ATL@@@ATL@@QAEPAU__POSITION@@ABUPhotoPickerClientWorkerJob@@@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL::CAtlList<struct PhotoPickerClientWorkerJob,class
   ATL::CElementTraits<struct PhotoPickerClientWorkerJob> >::AddHead(struct
   PhotoPickerClientWorkerJob const &) */

__POSITION * __thiscall
ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::AddHead
          (CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>
           *this,PhotoPickerClientWorkerJob *param_1)

{
  CNode *pCVar1;
  
  pCVar1 = NewNode(this,param_1,(CNode *)0x0,*(CNode **)this->pad_0x0);
  if (*(int *)this->pad_0x0 == 0) {
    *(CNode **)(this->pad_0x0 + 4) = pCVar1;
  }
  else {
    *(CNode **)(*(int *)this->pad_0x0 + 4) = pCVar1;
  }
  *(CNode **)this->pad_0x0 = pCVar1;
  return (__POSITION *)pCVar1;
}

// ==========================================================================
// ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::AddTail
// Address: 100446fd   Size: 42 bytes
// Mangled: ?AddTail@?$CAtlList@UPhotoPickerClientWorkerJob@@V?$CElementTraits@UPhotoPickerClientWorkerJob@@@ATL@@@ATL@@QAEPAU__POSITION@@ABUPhotoPickerClientWorkerJob@@@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL::CAtlList<struct PhotoPickerClientWorkerJob,class
   ATL::CElementTraits<struct PhotoPickerClientWorkerJob> >::AddTail(struct
   PhotoPickerClientWorkerJob const &) */

__POSITION * __thiscall
ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::AddTail
          (CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>
           *this,PhotoPickerClientWorkerJob *param_1)

{
  CNode *pCVar1;
  
  pCVar1 = NewNode(this,param_1,*(CNode **)(this->pad_0x0 + 4),(CNode *)0x0);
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
// ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::RemoveAt
// Address: 1004472d   Size: 114 bytes
// Mangled: ?RemoveAt@?$CAtlList@UPhotoPickerClientWorkerJob@@V?$CElementTraits@UPhotoPickerClientWorkerJob@@@ATL@@@ATL@@QAEXPAU__POSITION@@@Z
// ==========================================================================
/* public: void __thiscall ATL::CAtlList<struct PhotoPickerClientWorkerJob,class
   ATL::CElementTraits<struct PhotoPickerClientWorkerJob> >::RemoveAt(struct __POSITION *) */

void __thiscall
ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::RemoveAt
          (CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>
           *this,__POSITION *param_1)

{
  CNode *extraout_EDX;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008cbac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (__POSITION *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    param_1 = (__POSITION *)extraout_EDX;
  }
  if (param_1 == (__POSITION *)*(CNode **)this->pad_0x0) {
    *(undefined4 *)this->pad_0x0 = *(undefined4 *)param_1;
  }
  else {
    **(undefined4 **)(param_1 + 4) = *(undefined4 *)param_1;
  }
  if (param_1 == (__POSITION *)*(CNode **)(this->pad_0x0 + 4)) {
    *(undefined4 *)(this->pad_0x0 + 4) = *(undefined4 *)(param_1 + 4);
  }
  else {
    *(undefined4 *)(*(int *)param_1 + 4) = *(undefined4 *)(param_1 + 4);
  }
  FreeNode(this,(CNode *)param_1);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::InsertBefore
// Address: 100447aa   Size: 60 bytes
// Mangled: ?InsertBefore@?$CAtlList@UPhotoPickerClientWorkerJob@@V?$CElementTraits@UPhotoPickerClientWorkerJob@@@ATL@@@ATL@@QAEPAU__POSITION@@PAU3@ABUPhotoPickerClientWorkerJob@@@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL::CAtlList<struct PhotoPickerClientWorkerJob,class
   ATL::CElementTraits<struct PhotoPickerClientWorkerJob> >::InsertBefore(struct __POSITION *,struct
   PhotoPickerClientWorkerJob const &) */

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
    p_Var1 = (__POSITION *)NewNode(this,param_2,*(CNode **)(param_1 + 4),(CNode *)param_1);
    if (*(undefined4 **)(param_1 + 4) == (undefined4 *)0x0) {
      *(__POSITION **)this->pad_0x0 = p_Var1;
    }
    else {
      **(undefined4 **)(param_1 + 4) = p_Var1;
    }
    *(__POSITION **)(param_1 + 4) = p_Var1;
  }
  return p_Var1;
}

// ==========================================================================
// ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::MoveToHead
// Address: 100447ec   Size: 74 bytes
// Mangled: ?MoveToHead@?$CAtlList@UPhotoPickerClientWorkerJob@@V?$CElementTraits@UPhotoPickerClientWorkerJob@@@ATL@@@ATL@@QAEXPAU__POSITION@@@Z
// ==========================================================================
/* public: void __thiscall ATL::CAtlList<struct PhotoPickerClientWorkerJob,class
   ATL::CElementTraits<struct PhotoPickerClientWorkerJob> >::MoveToHead(struct __POSITION *) */

void __thiscall
ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::
MoveToHead(CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>
           *this,__POSITION *param_1)

{
  int iVar1;
  __POSITION *extraout_EDX;
  
  if (param_1 == (__POSITION *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    param_1 = extraout_EDX;
  }
  if (param_1 != *(__POSITION **)this->pad_0x0) {
    if (*(int *)param_1 == 0) {
      *(int *)(this->pad_0x0 + 4) = *(int *)(param_1 + 4);
    }
    else {
      *(int *)(*(int *)param_1 + 4) = *(int *)(param_1 + 4);
    }
    **(int **)(param_1 + 4) = *(int *)param_1;
    *(__POSITION **)(*(int *)this->pad_0x0 + 4) = param_1;
    iVar1 = *(int *)this->pad_0x0;
    *(int *)(param_1 + 4) = 0;
    *(int *)param_1 = iVar1;
    *(__POSITION **)this->pad_0x0 = param_1;
  }
  return;
}

// ==========================================================================
// ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::RemoveAll
// Address: 1004483c   Size: 117 bytes
// Mangled: ?RemoveAll@?$CAtlList@UPhotoPickerClientWorkerJob@@V?$CElementTraits@UPhotoPickerClientWorkerJob@@@ATL@@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL::CAtlList<struct PhotoPickerClientWorkerJob,class
   ATL::CElementTraits<struct PhotoPickerClientWorkerJob> >::RemoveAll(void) */

void __thiscall
ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::
RemoveAll(CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>
          *this)

{
  CNode *pCVar1;
  CAtlPlex *this_00;
  code *pcVar2;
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
    pCVar1 = *(CNode **)this->pad_0x0;
    if (pCVar1 == (CNode *)0x0) break;
    *(undefined4 *)this->pad_0x0 = *(undefined4 *)pCVar1;
    FreeNode(this,pCVar1);
  }
  ATL::BaseAtlThrow(-0x7fffbffb);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

// ==========================================================================
// ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::NewNode
// Address: 100448bc   Size: 113 bytes
// Mangled: ?NewNode@?$CAtlList@UPhotoPickerClientWorkerJob@@V?$CElementTraits@UPhotoPickerClientWorkerJob@@@ATL@@@ATL@@AAEPAVCNode@12@ABUPhotoPickerClientWorkerJob@@PAV312@1@Z
// ==========================================================================
/* private: class ATL::CAtlList<struct PhotoPickerClientWorkerJob,class ATL::CElementTraits<struct
   PhotoPickerClientWorkerJob> >::CNode * __thiscall ATL::CAtlList<struct
   PhotoPickerClientWorkerJob,class ATL::CElementTraits<struct PhotoPickerClientWorkerJob>
   >::NewNode(struct PhotoPickerClientWorkerJob const &,class ATL::CAtlList<struct
   PhotoPickerClientWorkerJob,class ATL::CElementTraits<struct PhotoPickerClientWorkerJob> >::CNode
   *,class ATL::CAtlList<struct PhotoPickerClientWorkerJob,class ATL::CElementTraits<struct
   PhotoPickerClientWorkerJob> >::CNode *) */

CNode * __thiscall
ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::NewNode
          (CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>
           *this,PhotoPickerClientWorkerJob *param_1,CNode *param_2,CNode *param_3)

{
  CNode *pCVar1;
  CAtlPlex *pCVar2;
  int iVar3;
  CAtlPlex *extraout_EDX;
  uint unaff_EBX;
  uint unaff_EBP;
  
  if (*(int *)&this->field_0x10 == 0) {
    pCVar2 = CAtlPlex::Create((CAtlPlex **)0x14,unaff_EBX,unaff_EBP);
    if (pCVar2 == (CAtlPlex *)0x0) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pCVar2 = extraout_EDX;
    }
    iVar3 = *(int *)((int)&this->field_0x10 + 4);
    pCVar2 = pCVar2 + iVar3 * 0x14 + -0x10;
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      *(undefined4 *)pCVar2 = *(undefined4 *)&this->field_0x10;
      *(CAtlPlex **)&this->field_0x10 = pCVar2;
      pCVar2 = pCVar2 + -0x14;
    }
  }
  pCVar1 = *(CNode **)&this->field_0x10;
  *(undefined4 *)(pCVar1 + 8) = *(undefined4 *)param_1;
  *(undefined4 *)(pCVar1 + 0xc) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(pCVar1 + 0x10) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)&this->field_0x10 = *(undefined4 *)pCVar1;
  *(CNode **)(pCVar1 + 4) = param_2;
  *(CNode **)pCVar1 = param_3;
  *(int *)&this->field_0x8 = *(int *)&this->field_0x8 + 1;
  return pCVar1;
}

// ==========================================================================
// ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::FreeNode
// Address: 10044933   Size: 31 bytes
// Mangled: ?FreeNode@?$CAtlList@UPhotoPickerClientWorkerJob@@V?$CElementTraits@UPhotoPickerClientWorkerJob@@@ATL@@@ATL@@AAEXPAVCNode@12@@Z
// ==========================================================================
/* private: void __thiscall ATL::CAtlList<struct PhotoPickerClientWorkerJob,class
   ATL::CElementTraits<struct PhotoPickerClientWorkerJob> >::FreeNode(class ATL::CAtlList<struct
   PhotoPickerClientWorkerJob,class ATL::CElementTraits<struct PhotoPickerClientWorkerJob> >::CNode
   *) */

void __thiscall
ATL::CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>::FreeNode
          (CAtlList<PhotoPickerClientWorkerJob,ATL::CElementTraits<PhotoPickerClientWorkerJob>_>
           *this,CNode *param_1)

{
  undefined8 *puVar1;
  
  *(undefined4 *)param_1 = *(undefined4 *)&this->field_0x10;
  puVar1 = &this->field_0x8;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  *(CNode **)&this->field_0x10 = param_1;
  if (*(int *)puVar1 == 0) {
    RemoveAll(this);
  }
  return;
}

