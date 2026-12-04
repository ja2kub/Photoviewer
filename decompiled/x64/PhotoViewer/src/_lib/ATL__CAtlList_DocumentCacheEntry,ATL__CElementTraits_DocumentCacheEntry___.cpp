// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_>::RemoveAll
// Address: 180035a94   Size: 97 bytes
// Mangled: ?RemoveAll@?$CAtlList@VDocumentCacheEntry@@V?$CElementTraits@VDocumentCacheEntry@@@ATL@@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL::CAtlList<class DocumentCacheEntry,class ATL::CElementTraits<class
   DocumentCacheEntry> >::RemoveAll(void) __ptr64 */

void __thiscall
ATL::CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_>::RemoveAll
          (CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_> *this)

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
// ATL::CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_>::FreeNode
// Address: 180056ec8   Size: 62 bytes
// Mangled: ?FreeNode@?$CAtlList@VDocumentCacheEntry@@V?$CElementTraits@VDocumentCacheEntry@@@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL::CAtlList<class DocumentCacheEntry,class ATL::CElementTraits<class
   DocumentCacheEntry> >::FreeNode(class ATL::CAtlList<class DocumentCacheEntry,class
   ATL::CElementTraits<class DocumentCacheEntry> >::CNode * __ptr64) __ptr64 */

void __thiscall
ATL::CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_>::FreeNode
          (CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_> *this,
          CNode *param_1)

{
  undefined8 *puVar1;
  
  DocumentCacheEntry::~DocumentCacheEntry((DocumentCacheEntry *)(param_1 + 0x10));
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
// ATL::CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_>::AddHead
// Address: 180058194   Size: 44 bytes
// Mangled: ?AddHead@?$CAtlList@VDocumentCacheEntry@@V?$CElementTraits@VDocumentCacheEntry@@@ATL@@@ATL@@QEAAPEAU__POSITION@@XZ
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL::CAtlList<class DocumentCacheEntry,class
   ATL::CElementTraits<class DocumentCacheEntry> >::AddHead(void) __ptr64 */

__POSITION * __thiscall
ATL::CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_>::AddHead
          (CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_> *this)

{
  CNode *pCVar1;
  CNode *in_RDX;
  
  pCVar1 = NewNode(this,in_RDX,*(CNode **)this->pad_0x0);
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
// ATL::CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_>::MoveToHead
// Address: 180058208   Size: 93 bytes
// Mangled: ?MoveToHead@?$CAtlList@VDocumentCacheEntry@@V?$CElementTraits@VDocumentCacheEntry@@@ATL@@@ATL@@QEAAXPEAU__POSITION@@@Z
// ==========================================================================
/* public: void __cdecl ATL::CAtlList<class DocumentCacheEntry,class ATL::CElementTraits<class
   DocumentCacheEntry> >::MoveToHead(struct __POSITION * __ptr64) __ptr64 */

void __thiscall
ATL::CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_>::MoveToHead
          (CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_> *this,
          __POSITION *param_1)

{
  undefined8 uVar1;
  code *pcVar2;
  
  if (param_1 == (__POSITION *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (param_1 != *(__POSITION **)this->pad_0x0) {
    if (*(longlong *)param_1 == 0) {
      this->field_0x8 = *(undefined8 *)(param_1 + 8);
    }
    else {
      *(undefined8 *)(*(longlong *)param_1 + 8) = *(undefined8 *)(param_1 + 8);
    }
    **(undefined8 **)(param_1 + 8) = *(undefined8 *)param_1;
    *(__POSITION **)(*(longlong *)this->pad_0x0 + 8) = param_1;
    uVar1 = *(undefined8 *)this->pad_0x0;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)param_1 = uVar1;
    *(__POSITION **)this->pad_0x0 = param_1;
  }
  return;
}

// ==========================================================================
// ATL::CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_>::NewNode
// Address: 18005826c   Size: 150 bytes
// Mangled: ?NewNode@?$CAtlList@VDocumentCacheEntry@@V?$CElementTraits@VDocumentCacheEntry@@@ATL@@@ATL@@AEAAPEAVCNode@12@PEAV312@0@Z
// ==========================================================================
/* private: class ATL::CAtlList<class DocumentCacheEntry,class ATL::CElementTraits<class
   DocumentCacheEntry> >::CNode * __ptr64 __cdecl ATL::CAtlList<class DocumentCacheEntry,class
   ATL::CElementTraits<class DocumentCacheEntry> >::NewNode(class ATL::CAtlList<class
   DocumentCacheEntry,class ATL::CElementTraits<class DocumentCacheEntry> >::CNode * __ptr64,class
   ATL::CAtlList<class DocumentCacheEntry,class ATL::CElementTraits<class DocumentCacheEntry>
   >::CNode * __ptr64) __ptr64 */

CNode * __thiscall
ATL::CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_>::NewNode
          (CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_> *this,
          CNode *param_1,CNode *param_2)

{
  code *pcVar1;
  CAtlPlex *pCVar2;
  CNode *pCVar3;
  uint uVar4;
  ulonglong uVar5;
  
  if (this->field_0x20 == 0) {
    pCVar2 = CAtlPlex::Create((CAtlPlex **)&this->field_0x18,(ulonglong)*(uint *)&this->field_0x28,
                              0x18);
    if (pCVar2 == (CAtlPlex *)0x0) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pCVar3 = (CNode *)(*pcVar1)();
      return pCVar3;
    }
    uVar4 = *(int *)&this->field_0x28 - 1;
    uVar5 = (ulonglong)uVar4;
    pCVar2 = pCVar2 + (uVar5 * 3 + 1) * 8;
    while (-1 < (int)uVar4) {
      *(undefined8 *)pCVar2 = this->field_0x20;
      this->field_0x20 = pCVar2;
      pCVar2 = pCVar2 + -0x18;
      uVar4 = (int)uVar5 - 1;
      uVar5 = (ulonglong)uVar4;
    }
  }
  pCVar3 = (CNode *)this->field_0x20;
  *(undefined8 *)(pCVar3 + 0x10) = 0;
  this->field_0x20 = *(undefined8 *)pCVar3;
  *(undefined8 *)(pCVar3 + 8) = 0;
  *(CNode **)pCVar3 = param_2;
  this->field_0x10 = this->field_0x10 + 1;
  return pCVar3;
}

