// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlList<DocumentCacheEntry,ATL__CElementTraits<DocumentCacheEntry>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlList__DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry__RemoveAll
// Address: 180035a94   Size: 97 bytes
// Mangled: ?RemoveAll@?$CAtlList@VDocumentCacheEntry@@V?$CElementTraits@VDocumentCacheEntry@@@ATL@@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL__CAtlList<class DocumentCacheEntry,class ATL__CElementTraits<class
   DocumentCacheEntry> >::RemoveAll(void) __ptr64 */

void __thiscall
ATL__CAtlList__DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry__RemoveAll
          (CAtlList__DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry *self)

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
    ATL__CAtlList__DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry__FreeNode(self,pCVar1);
  }
  ATL__BaseAtlThrow(-0x7fffbffb);
  pcVar2 = (code *)swi(3);
  (((code *)pcVar2))();
  return;
}

// ==========================================================================
// ATL__CAtlList__DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry__FreeNode
// Address: 180056ec8   Size: 62 bytes
// Mangled: ?FreeNode@?$CAtlList@VDocumentCacheEntry@@V?$CElementTraits@VDocumentCacheEntry@@@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL__CAtlList<class DocumentCacheEntry,class ATL__CElementTraits<class
   DocumentCacheEntry> >::FreeNode(class ATL__CAtlList__class_DocumentCacheEntry_class_ATL_CElementTraits_class_DocumentCacheEntry::CNode * __ptr64) __ptr64 */

void __thiscall
ATL__CAtlList__DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry__FreeNode
          (CAtlList__DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry *self,
          CNode *param_1)

{
  undefined8 *puVar1;
  
  DocumentCacheEntry__dtor_DocumentCacheEntry((DocumentCacheEntry *)(param_1 + 0x10));
  *(undefined8 *)param_1 = self->field_0x20;
  puVar1 = &self->field_0x10;
  *puVar1 = *puVar1 + -1;
  self->field_0x20 = param_1;
  if (*puVar1 == 0) {
    ATL__CAtlList__DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry__RemoveAll(self);
  }
  return;
}

// ==========================================================================
// ATL__CAtlList__DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry__AddHead
// Address: 180058194   Size: 44 bytes
// Mangled: ?AddHead@?$CAtlList@VDocumentCacheEntry@@V?$CElementTraits@VDocumentCacheEntry@@@ATL@@@ATL@@QEAAPEAU__POSITION@@XZ
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL__CAtlList<class DocumentCacheEntry,class
   ATL__CElementTraits__class_DocumentCacheEntry >::AddHead(void) __ptr64 */

__POSITION * __thiscall
ATL__CAtlList__DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry__AddHead
          (CAtlList__DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry *self)

{
  CNode *pCVar1;
  CNode *in_RDX;
  
  pCVar1 = ATL__CAtlList__DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry__NewNode(self,in_RDX,*(CNode **)self->pad_0x0);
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
// ATL__CAtlList__DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry__MoveToHead
// Address: 180058208   Size: 93 bytes
// Mangled: ?MoveToHead@?$CAtlList@VDocumentCacheEntry@@V?$CElementTraits@VDocumentCacheEntry@@@ATL@@@ATL@@QEAAXPEAU__POSITION@@@Z
// ==========================================================================
/* public: void __cdecl ATL__CAtlList<class DocumentCacheEntry,class ATL__CElementTraits<class
   DocumentCacheEntry> >::MoveToHead(struct __POSITION * __ptr64) __ptr64 */

void __thiscall
ATL__CAtlList__DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry__MoveToHead
          (CAtlList__DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry *self,
          __POSITION *param_1)

{
  undefined8 uVar1;
  code *pcVar2;
  
  if (param_1 == (__POSITION *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    pcVar2 = (code *)swi(3);
    (((code *)pcVar2))();
    return;
  }
  if (param_1 != *(__POSITION **)self->pad_0x0) {
    if (*(longlong *)param_1 == 0) {
      self->field_0x8 = *(undefined8 *)(param_1 + 8);
    }
    else {
      *(undefined8 *)(*(longlong *)param_1 + 8) = *(undefined8 *)(param_1 + 8);
    }
    **(undefined8 **)(param_1 + 8) = *(undefined8 *)param_1;
    *(__POSITION **)(*(longlong *)self->pad_0x0 + 8) = param_1;
    uVar1 = *(undefined8 *)self->pad_0x0;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)param_1 = uVar1;
    *(__POSITION **)self->pad_0x0 = param_1;
  }
  return;
}

// ==========================================================================
// ATL__CAtlList__DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry__NewNode
// Address: 18005826c   Size: 150 bytes
// Mangled: ?NewNode@?$CAtlList@VDocumentCacheEntry@@V?$CElementTraits@VDocumentCacheEntry@@@ATL@@@ATL@@AEAAPEAVCNode@12@PEAV312@0@Z
// ==========================================================================
/* private: class ATL__CAtlList<class DocumentCacheEntry,class ATL__CElementTraits<class
   DocumentCacheEntry> >::CNode * __ptr64 __cdecl ATL__CAtlList__class_DocumentCacheEntry_class_ATL_CElementTraits_class_DocumentCacheEntry::NewNode(class ATL__CAtlList__class_DocumentCacheEntry_class_ATL_CElementTraits_class_DocumentCacheEntry::CNode * __ptr64,class
   ATL__CAtlList__class_DocumentCacheEntry_class_ATL_CElementTraits_class_DocumentCacheEntry::CNode * __ptr64) __ptr64 */

CNode * __thiscall
ATL__CAtlList__DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry__NewNode
          (CAtlList__DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry *self,
          CNode *param_1,CNode *param_2)

{
  code *pcVar1;
  CAtlPlex *pCVar2;
  CNode *pCVar3;
  uint uVar4;
  ulonglong uVar5;
  
  if (self->field_0x20 == 0) {
    pCVar2 = CAtlPlex__Create((CAtlPlex **)&self->field_0x18,(ulonglong)*(uint *)&self->field_0x28,
                              0x18);
    if (pCVar2 == (CAtlPlex *)0x0) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pCVar3 = (CNode *)(((code *)pcVar1))();
      return pCVar3;
    }
    uVar4 = *(int *)&self->field_0x28 - 1;
    uVar5 = (ulonglong)uVar4;
    pCVar2 = pCVar2 + (uVar5 * 3 + 1) * 8;
    while (-1 < (int)uVar4) {
      *(undefined8 *)pCVar2 = self->field_0x20;
      self->field_0x20 = pCVar2;
      pCVar2 = pCVar2 + -0x18;
      uVar4 = (int)uVar5 - 1;
      uVar5 = (ulonglong)uVar4;
    }
  }
  pCVar3 = (CNode *)self->field_0x20;
  *(undefined8 *)(pCVar3 + 0x10) = 0;
  self->field_0x20 = *(undefined8 *)pCVar3;
  *(undefined8 *)(pCVar3 + 8) = 0;
  *(CNode **)pCVar3 = param_2;
  self->field_0x10 = self->field_0x10 + 1;
  return pCVar3;
}

