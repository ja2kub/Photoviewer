// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>::GetAt
// Address: 18000e164   Size: 36 bytes
// Mangled: ?GetAt@?$CAtlList@UCacheEntry@PhotoPickerThumbCache@@V?$CElementTraits@UCacheEntry@PhotoPickerThumbCache@@@ATL@@@ATL@@QEAAAEAUCacheEntry@PhotoPickerThumbCache@@PEAU__POSITION@@@Z
// ==========================================================================
/* public: struct PhotoPickerThumbCache::CacheEntry & __ptr64 __cdecl ATL::CAtlList<struct
   PhotoPickerThumbCache::CacheEntry,class ATL::CElementTraits<struct
   PhotoPickerThumbCache::CacheEntry> >::GetAt(struct __POSITION * __ptr64) __ptr64 */

CacheEntry * __thiscall
ATL::
CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
::GetAt(CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
        *this,__POSITION *param_1)

{
  code *pcVar1;
  CacheEntry *pCVar2;
  
  if (param_1 == (__POSITION *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    pCVar2 = (CacheEntry *)(*pcVar1)();
    return pCVar2;
  }
  return (CacheEntry *)(param_1 + 0x10);
}

// ==========================================================================
// ATL::CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>::FreeNode
// Address: 18003deb4   Size: 62 bytes
// Mangled: ?FreeNode@?$CAtlList@UCacheEntry@PhotoPickerThumbCache@@V?$CElementTraits@UCacheEntry@PhotoPickerThumbCache@@@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL::CAtlList<struct PhotoPickerThumbCache::CacheEntry,class
   ATL::CElementTraits<struct PhotoPickerThumbCache::CacheEntry> >::FreeNode(class
   ATL::CAtlList<struct PhotoPickerThumbCache::CacheEntry,class ATL::CElementTraits<struct
   PhotoPickerThumbCache::CacheEntry> >::CNode * __ptr64) __ptr64 */

void __thiscall
ATL::
CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
::FreeNode(CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
           *this,CNode *param_1)

{
  undefined8 *puVar1;
  
  Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
            ((Ptr<UserInputStringWindow> *)(param_1 + 0x10));
  *(undefined8 *)param_1 = this->field_0x20;
  puVar1 = &this->field_0x10;
  *puVar1 = *puVar1 + -1;
  this->field_0x20 = param_1;
  if (*puVar1 == 0) {
    RemoveAll(this);
  }
  return;
}

// ==========================================================================
// ATL::CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>::RemoveAll
// Address: 1800405b4   Size: 97 bytes
// Mangled: ?RemoveAll@?$CAtlList@UCacheEntry@PhotoPickerThumbCache@@V?$CElementTraits@UCacheEntry@PhotoPickerThumbCache@@@ATL@@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL::CAtlList<struct PhotoPickerThumbCache::CacheEntry,class
   ATL::CElementTraits<struct PhotoPickerThumbCache::CacheEntry> >::RemoveAll(void) __ptr64 */

void __thiscall
ATL::
CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
::RemoveAll(CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
            *this)

{
  CNode *pCVar1;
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
    pCVar1 = *(CNode **)this->pad_0x0;
    if (pCVar1 == (CNode *)0x0) break;
    *(undefined8 *)this->pad_0x0 = *(undefined8 *)pCVar1;
    FreeNode(this,pCVar1);
  }
  ATL::BaseAtlThrow(-0x7fffbffb);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

// ==========================================================================
// ATL::CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>::NewNode
// Address: 18005199c   Size: 179 bytes
// Mangled: ?NewNode@?$CAtlList@UCacheEntry@PhotoPickerThumbCache@@V?$CElementTraits@UCacheEntry@PhotoPickerThumbCache@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBUCacheEntry@PhotoPickerThumbCache@@PEAV312@1@Z
// ==========================================================================
/* private: class ATL::CAtlList<struct PhotoPickerThumbCache::CacheEntry,class
   ATL::CElementTraits<struct PhotoPickerThumbCache::CacheEntry> >::CNode * __ptr64 __cdecl
   ATL::CAtlList<struct PhotoPickerThumbCache::CacheEntry,class ATL::CElementTraits<struct
   PhotoPickerThumbCache::CacheEntry> >::NewNode(struct PhotoPickerThumbCache::CacheEntry const &
   __ptr64,class ATL::CAtlList<struct PhotoPickerThumbCache::CacheEntry,class
   ATL::CElementTraits<struct PhotoPickerThumbCache::CacheEntry> >::CNode * __ptr64,class
   ATL::CAtlList<struct PhotoPickerThumbCache::CacheEntry,class ATL::CElementTraits<struct
   PhotoPickerThumbCache::CacheEntry> >::CNode * __ptr64) __ptr64 */

CNode * __thiscall
ATL::
CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
::NewNode(CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
          *this,CacheEntry *param_1,CNode *param_2,CNode *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  CAtlPlex *pCVar4;
  CNode *pCVar5;
  uint uVar6;
  
  if (this->field_0x20 == 0) {
    pCVar4 = CAtlPlex::Create((CAtlPlex **)&this->field_0x18,(ulonglong)*(uint *)&this->field_0x28,
                              0x20);
    if (pCVar4 == (CAtlPlex *)0x0) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar3 = (code *)swi(3);
      pCVar5 = (CNode *)(*pcVar3)();
      return pCVar5;
    }
    uVar6 = *(int *)&this->field_0x28 - 1;
    pCVar4 = pCVar4 + (ulonglong)uVar6 * 0x20 + 8;
    for (; -1 < (int)uVar6; uVar6 = uVar6 - 1) {
      *(undefined8 *)pCVar4 = this->field_0x20;
      this->field_0x20 = pCVar4;
      pCVar4 = pCVar4 + -0x20;
    }
  }
  pCVar5 = (CNode *)this->field_0x20;
  uVar1 = *(undefined8 *)param_1;
  uVar2 = *(undefined8 *)pCVar5;
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(pCVar5 + 0x10) = uVar1;
  *(undefined4 *)(pCVar5 + 0x18) = *(undefined4 *)(param_1 + 8);
  pCVar5[0x1c] = *(CNode *)(param_1 + 0xc);
  this->field_0x20 = uVar2;
  *(undefined8 *)(pCVar5 + 8) = 0;
  *(CNode **)pCVar5 = param_3;
  this->field_0x10 = this->field_0x10 + 1;
  return pCVar5;
}

// ==========================================================================
// ATL::CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>::RemoveAt
// Address: 180051a58   Size: 80 bytes
// Mangled: ?RemoveAt@?$CAtlList@UCacheEntry@PhotoPickerThumbCache@@V?$CElementTraits@UCacheEntry@PhotoPickerThumbCache@@@ATL@@@ATL@@QEAAXPEAU__POSITION@@@Z
// ==========================================================================
/* public: void __cdecl ATL::CAtlList<struct PhotoPickerThumbCache::CacheEntry,class
   ATL::CElementTraits<struct PhotoPickerThumbCache::CacheEntry> >::RemoveAt(struct __POSITION *
   __ptr64) __ptr64 */

void __thiscall
ATL::
CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
::RemoveAt(CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
           *this,__POSITION *param_1)

{
  code *pcVar1;
  CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
  *pCVar2;
  
  if (param_1 == (__POSITION *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pCVar2 = this;
  if (param_1 != *(__POSITION **)this->pad_0x0) {
    pCVar2 = *(CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
               **)(param_1 + 8);
  }
  *(undefined8 *)pCVar2->pad_0x0 = *(undefined8 *)param_1;
  if (param_1 == (__POSITION *)this->field_0x8) {
    this->field_0x8 = *(undefined8 *)(param_1 + 8);
  }
  else {
    *(undefined8 *)(*(longlong *)param_1 + 8) = *(undefined8 *)(param_1 + 8);
  }
  FreeNode(this,(CNode *)param_1);
  return;
}

