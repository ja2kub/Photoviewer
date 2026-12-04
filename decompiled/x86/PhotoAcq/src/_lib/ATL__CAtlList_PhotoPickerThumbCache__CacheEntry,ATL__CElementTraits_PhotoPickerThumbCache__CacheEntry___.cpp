// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>::RemoveAll
// Address: 1004969e   Size: 117 bytes
// Mangled: ?RemoveAll@?$CAtlList@UCacheEntry@PhotoPickerThumbCache@@V?$CElementTraits@UCacheEntry@PhotoPickerThumbCache@@@ATL@@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL::CAtlList<struct PhotoPickerThumbCache::CacheEntry,class
   ATL::CElementTraits<struct PhotoPickerThumbCache::CacheEntry> >::RemoveAll(void) */

void __thiscall
ATL::
CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
::RemoveAll(CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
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
// ATL::CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>::FreeNode
// Address: 1004971e   Size: 47 bytes
// Mangled: ?FreeNode@?$CAtlList@UCacheEntry@PhotoPickerThumbCache@@V?$CElementTraits@UCacheEntry@PhotoPickerThumbCache@@@ATL@@@ATL@@AAEXPAVCNode@12@@Z
// ==========================================================================
/* private: void __thiscall ATL::CAtlList<struct PhotoPickerThumbCache::CacheEntry,class
   ATL::CElementTraits<struct PhotoPickerThumbCache::CacheEntry> >::FreeNode(class
   ATL::CAtlList<struct PhotoPickerThumbCache::CacheEntry,class ATL::CElementTraits<struct
   PhotoPickerThumbCache::CacheEntry> >::CNode *) */

void __thiscall
ATL::
CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
::FreeNode(CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
           *this,CNode *param_1)

{
  undefined8 *puVar1;
  
  Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>((Ptr<UserInputInfoBase> *)(param_1 + 8));
  *(undefined4 *)param_1 = *(undefined4 *)&this->field_0x10;
  puVar1 = &this->field_0x8;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  *(CNode **)&this->field_0x10 = param_1;
  if (*(int *)puVar1 == 0) {
    RemoveAll(this);
  }
  return;
}

// ==========================================================================
// ATL::CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>::RemoveAt
// Address: 10057273   Size: 114 bytes
// Mangled: ?RemoveAt@?$CAtlList@UCacheEntry@PhotoPickerThumbCache@@V?$CElementTraits@UCacheEntry@PhotoPickerThumbCache@@@ATL@@@ATL@@QAEXPAU__POSITION@@@Z
// ==========================================================================
/* public: void __thiscall ATL::CAtlList<struct PhotoPickerThumbCache::CacheEntry,class
   ATL::CElementTraits<struct PhotoPickerThumbCache::CacheEntry> >::RemoveAt(struct __POSITION *) */

void __thiscall
ATL::
CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
::RemoveAt(CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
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
// ATL::CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>::NewNode
// Address: 100572f0   Size: 127 bytes
// Mangled: ?NewNode@?$CAtlList@UCacheEntry@PhotoPickerThumbCache@@V?$CElementTraits@UCacheEntry@PhotoPickerThumbCache@@@ATL@@@ATL@@AAEPAVCNode@12@ABUCacheEntry@PhotoPickerThumbCache@@PAV312@1@Z
// ==========================================================================
/* private: class ATL::CAtlList<struct PhotoPickerThumbCache::CacheEntry,class
   ATL::CElementTraits<struct PhotoPickerThumbCache::CacheEntry> >::CNode * __thiscall
   ATL::CAtlList<struct PhotoPickerThumbCache::CacheEntry,class ATL::CElementTraits<struct
   PhotoPickerThumbCache::CacheEntry> >::NewNode(struct PhotoPickerThumbCache::CacheEntry const
   &,class ATL::CAtlList<struct PhotoPickerThumbCache::CacheEntry,class ATL::CElementTraits<struct
   PhotoPickerThumbCache::CacheEntry> >::CNode *,class ATL::CAtlList<struct
   PhotoPickerThumbCache::CacheEntry,class ATL::CElementTraits<struct
   PhotoPickerThumbCache::CacheEntry> >::CNode *) */

CNode * __thiscall
ATL::
CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
::NewNode(CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
          *this,CacheEntry *param_1,CNode *param_2,CNode *param_3)

{
  CNode *pCVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  CAtlPlex *pCVar4;
  int iVar5;
  CAtlPlex *extraout_EDX;
  uint unaff_EBX;
  uint unaff_EBP;
  
  if (*(int *)&this->field_0x10 == 0) {
    pCVar4 = CAtlPlex::Create((CAtlPlex **)0x14,unaff_EBX,unaff_EBP);
    if (pCVar4 == (CAtlPlex *)0x0) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pCVar4 = extraout_EDX;
    }
    iVar5 = *(int *)((int)&this->field_0x10 + 4);
    pCVar4 = pCVar4 + iVar5 * 0x14 + -0x10;
    while (iVar5 = iVar5 + -1, -1 < iVar5) {
      *(undefined4 *)pCVar4 = *(undefined4 *)&this->field_0x10;
      *(CAtlPlex **)&this->field_0x10 = pCVar4;
      pCVar4 = pCVar4 + -0x14;
    }
  }
  pCVar1 = *(CNode **)&this->field_0x10;
  uVar2 = *(undefined4 *)param_1;
  uVar3 = *(undefined4 *)pCVar1;
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(pCVar1 + 8) = uVar2;
  *(undefined4 *)(pCVar1 + 0xc) = *(undefined4 *)(param_1 + 4);
  pCVar1[0x10] = *(CNode *)(param_1 + 8);
  *(undefined4 *)&this->field_0x10 = uVar3;
  *(undefined4 *)(pCVar1 + 4) = 0;
  *(CNode **)pCVar1 = param_3;
  *(int *)&this->field_0x8 = *(int *)&this->field_0x8 + 1;
  return pCVar1;
}

