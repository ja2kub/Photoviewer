// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlList<PhotoPickerThumbCache__CacheEntry,ATL__CElementTraits<PhotoPickerThumbCache__CacheEntry>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlList<PhotoPickerThumbCache__CacheEntry,ATL__CElementTraits<PhotoPickerThumbCache__CacheEntry>_>::GetAt
// Address: 18000e164   Size: 36 bytes
// Mangled: ?GetAt@?$CAtlList@UCacheEntry@PhotoPickerThumbCache@@V?$CElementTraits@UCacheEntry@PhotoPickerThumbCache@@@ATL@@@ATL@@QEAAAEAUCacheEntry@PhotoPickerThumbCache@@PEAU__POSITION@@@Z
// ==========================================================================
/* public: struct PhotoPickerThumbCache__CacheEntry & __ptr64 __cdecl ATL__CAtlList<struct
   PhotoPickerThumbCache__CacheEntry,class ATL__CElementTraits<struct
   PhotoPickerThumbCache__CacheEntry> >::GetAt(struct __POSITION * __ptr64) __ptr64 */

CacheEntry * __thiscall
ATL__CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry__GetAt(CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
        *self,__POSITION *param_1)

{
  code *pcVar1;
  CacheEntry *pCVar2;
  
  if (param_1 == (__POSITION *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    pCVar2 = (CacheEntry *)(*pcVar1)();
    return pCVar2;
  }
  return (CacheEntry *)(param_1 + 0x10);
}

// ==========================================================================
// ATL__CAtlList<PhotoPickerThumbCache__CacheEntry,ATL__CElementTraits<PhotoPickerThumbCache__CacheEntry>_>::FreeNode
// Address: 18003deb4   Size: 62 bytes
// Mangled: ?FreeNode@?$CAtlList@UCacheEntry@PhotoPickerThumbCache@@V?$CElementTraits@UCacheEntry@PhotoPickerThumbCache@@@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL__CAtlList<struct PhotoPickerThumbCache__CacheEntry,class
   ATL__CElementTraits__structPhotoPickerThumbCache_CacheEntry >::FreeNode(class
   ATL__CAtlList<struct PhotoPickerThumbCache__CacheEntry,class ATL__CElementTraits<struct
   PhotoPickerThumbCache__CacheEntry> >::CNode * __ptr64) __ptr64 */

void __thiscall
ATL__CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry__FreeNode(CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
           *self,CNode *param_1)

{
  undefined8 *puVar1;
  
  Base__Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow
            ((Ptr__UserInputStringWindow *)(param_1 + 0x10));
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
// ATL__CAtlList<PhotoPickerThumbCache__CacheEntry,ATL__CElementTraits<PhotoPickerThumbCache__CacheEntry>_>::RemoveAll
// Address: 1800405b4   Size: 97 bytes
// Mangled: ?RemoveAll@?$CAtlList@UCacheEntry@PhotoPickerThumbCache@@V?$CElementTraits@UCacheEntry@PhotoPickerThumbCache@@@ATL@@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL__CAtlList<struct PhotoPickerThumbCache__CacheEntry,class
   ATL__CElementTraits__structPhotoPickerThumbCache_CacheEntry >::RemoveAll(void) __ptr64 */

void __thiscall
ATL__CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry__RemoveAll(CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
            *self)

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
// ATL__CAtlList<PhotoPickerThumbCache__CacheEntry,ATL__CElementTraits<PhotoPickerThumbCache__CacheEntry>_>::NewNode
// Address: 18005199c   Size: 179 bytes
// Mangled: ?NewNode@?$CAtlList@UCacheEntry@PhotoPickerThumbCache@@V?$CElementTraits@UCacheEntry@PhotoPickerThumbCache@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBUCacheEntry@PhotoPickerThumbCache@@PEAV312@1@Z
// ==========================================================================
/* private: class ATL__CAtlList<struct PhotoPickerThumbCache__CacheEntry,class
   ATL__CElementTraits__structPhotoPickerThumbCache_CacheEntry >::CNode * __ptr64 __cdecl
   ATL__CAtlList<struct PhotoPickerThumbCache__CacheEntry,class ATL__CElementTraits<struct
   PhotoPickerThumbCache__CacheEntry> >::NewNode(struct PhotoPickerThumbCache__CacheEntry const &
   __ptr64,class ATL__CAtlList<struct PhotoPickerThumbCache__CacheEntry,class
   ATL__CElementTraits__structPhotoPickerThumbCache_CacheEntry >::CNode * __ptr64,class
   ATL__CAtlList<struct PhotoPickerThumbCache__CacheEntry,class ATL__CElementTraits<struct
   PhotoPickerThumbCache__CacheEntry> >::CNode * __ptr64) __ptr64 */

CNode * __thiscall
ATL__CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry__NewNode(CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
          *self,CacheEntry *param_1,CNode *param_2,CNode *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  CAtlPlex *pCVar4;
  CNode *pCVar5;
  uint uVar6;
  
  if (self->field_0x20 == 0) {
    pCVar4 = CAtlPlex__Create((CAtlPlex **)&self->field_0x18,(ulonglong)*(uint *)&self->field_0x28,
                              0x20);
    if (pCVar4 == (CAtlPlex *)0x0) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar3 = (code *)swi(3);
      pCVar5 = (CNode *)(*pcVar3)();
      return pCVar5;
    }
    uVar6 = *(int *)&self->field_0x28 - 1;
    pCVar4 = pCVar4 + (ulonglong)uVar6 * 0x20 + 8;
    for (; -1 < (int)uVar6; uVar6 = uVar6 - 1) {
      *(undefined8 *)pCVar4 = self->field_0x20;
      self->field_0x20 = pCVar4;
      pCVar4 = pCVar4 + -0x20;
    }
  }
  pCVar5 = (CNode *)self->field_0x20;
  uVar1 = *(undefined8 *)param_1;
  uVar2 = *(undefined8 *)pCVar5;
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(pCVar5 + 0x10) = uVar1;
  *(undefined4 *)(pCVar5 + 0x18) = *(undefined4 *)(param_1 + 8);
  pCVar5[0x1c] = *(CNode *)(param_1 + 0xc);
  self->field_0x20 = uVar2;
  *(undefined8 *)(pCVar5 + 8) = 0;
  *(CNode **)pCVar5 = param_3;
  self->field_0x10 = self->field_0x10 + 1;
  return pCVar5;
}

// ==========================================================================
// ATL__CAtlList<PhotoPickerThumbCache__CacheEntry,ATL__CElementTraits<PhotoPickerThumbCache__CacheEntry>_>::RemoveAt
// Address: 180051a58   Size: 80 bytes
// Mangled: ?RemoveAt@?$CAtlList@UCacheEntry@PhotoPickerThumbCache@@V?$CElementTraits@UCacheEntry@PhotoPickerThumbCache@@@ATL@@@ATL@@QEAAXPEAU__POSITION@@@Z
// ==========================================================================
/* public: void __cdecl ATL__CAtlList<struct PhotoPickerThumbCache__CacheEntry,class
   ATL__CElementTraits__structPhotoPickerThumbCache_CacheEntry >::RemoveAt(struct __POSITION *
   __ptr64) __ptr64 */

void __thiscall
ATL__CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry__RemoveAt(CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
           *self,__POSITION *param_1)

{
  code *pcVar1;
  CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
  *pCVar2;
  
  if (param_1 == (__POSITION *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  pCVar2 = self;
  if (param_1 != *(__POSITION **)self->pad_0x0) {
    pCVar2 = *(CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
               **)(param_1 + 8);
  }
  *(undefined8 *)pCVar2->pad_0x0 = *(undefined8 *)param_1;
  if (param_1 == (__POSITION *)self->field_0x8) {
    self->field_0x8 = *(undefined8 *)(param_1 + 8);
  }
  else {
    *(undefined8 *)(*(longlong *)param_1 + 8) = *(undefined8 *)(param_1 + 8);
  }
  FreeNode(self,(CNode *)param_1);
  return;
}

