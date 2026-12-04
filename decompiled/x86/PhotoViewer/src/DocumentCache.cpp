// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DocumentCache
#include "../types.h"

// ==========================================================================
// DocumentCache::Cache
// Address: 10040915   Size: 96 bytes
// Mangled: ?Cache@DocumentCache@@QAEXPAVICachedDocument@@@Z
// ==========================================================================
/* public: void __thiscall DocumentCache::Cache(class ICachedDocument *) */

void __thiscall DocumentCache::Cache(DocumentCache *this,ICachedDocument *param_1)

{
  __POSITION *p_Var1;
  __POSITION *extraout_EAX;
  
  if (*(char *)&this->field_0x18 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
  if (*(int *)((int)&this->field_0x18 + 4) != 0) {
    p_Var1 = FindEntry(this,param_1);
    if (p_Var1 == (__POSITION *)0x0) {
      p_Var1 = ATL::CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_>::AddHead
                         ((CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_> *)
                          this);
      if (p_Var1 == (__POSITION *)0x0) {
        ATL::BaseAtlThrow(-0x7fffbffb);
        p_Var1 = extraout_EAX;
      }
      DocumentCacheEntry::SetDocument((DocumentCacheEntry *)(p_Var1 + 8),param_1);
    }
    else {
      ATL::CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_>::MoveToHead
                ((CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_> *)this,
                 p_Var1);
    }
    Trim(this);
  }
  return;
}

// ==========================================================================
// DocumentCache::Precache
// Address: 1004097b   Size: 104 bytes
// Mangled: ?Precache@DocumentCache@@QAEXPAVICachedDocument@@_N@Z
// ==========================================================================
/* public: void __thiscall DocumentCache::Precache(class ICachedDocument *,bool) */

void __thiscall DocumentCache::Precache(DocumentCache *this,ICachedDocument *param_1,bool param_2)

{
  __POSITION *p_Var1;
  __POSITION *p_Var2;
  __POSITION *extraout_EAX;
  
  if (*(char *)&this->field_0x18 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
  if (*(int *)((int)&this->field_0x18 + 4) != 0) {
    p_Var1 = FindEntry(this,param_1);
    if (p_Var1 == (__POSITION *)0x0) {
      p_Var1 = *(__POSITION **)this->pad_0x0;
      p_Var2 = ATL::CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_>::AddHead
                         ((CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_> *)
                          this);
      if (p_Var2 == (__POSITION *)0x0) {
        ATL::BaseAtlThrow(-0x7fffbffb);
        p_Var2 = extraout_EAX;
      }
      DocumentCacheEntry::SetDocument((DocumentCacheEntry *)(p_Var2 + 8),param_1);
      if (p_Var1 != (__POSITION *)0x0) {
        ATL::CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_>::MoveToHead
                  ((CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_> *)this,
                   p_Var1);
      }
    }
    Trim(this);
  }
  return;
}

// ==========================================================================
// DocumentCache::Trim
// Address: 100409e9   Size: 116 bytes
// Mangled: ?Trim@DocumentCache@@AAEXXZ
// ==========================================================================
/* private: void __thiscall DocumentCache::Trim(void) */

void __thiscall DocumentCache::Trim(DocumentCache *this)

{
  CNode *pCVar1;
  undefined4 *puVar2;
  code *pcVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d1fe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  while( true ) {
    if (*(uint *)&this->field_0x8 <= *(uint *)((int)&this->field_0x18 + 4)) {
      ExceptionList = local_10;
      return;
    }
    local_8 = 0;
    pCVar1 = *(CNode **)(this->pad_0x0 + 4);
    if (pCVar1 == (CNode *)0x0) break;
    puVar2 = *(undefined4 **)(pCVar1 + 4);
    *(undefined4 **)(this->pad_0x0 + 4) = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      *(undefined4 *)this->pad_0x0 = 0;
    }
    else {
      *puVar2 = 0;
    }
    ATL::CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_>::FreeNode
              ((CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_> *)this,pCVar1)
    ;
  }
  ATL::BaseAtlThrow(-0x7fffbffb);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

// ==========================================================================
// DocumentCache::FindEntry
// Address: 10040a68   Size: 77 bytes
// Mangled: ?FindEntry@DocumentCache@@AAEPAU__POSITION@@PAVICachedDocument@@@Z
// ==========================================================================
/* private: struct __POSITION * __thiscall DocumentCache::FindEntry(class ICachedDocument *) */

__POSITION * __thiscall DocumentCache::FindEntry(DocumentCache *this,ICachedDocument *param_1)

{
  __POSITION *p_Var1;
  
  p_Var1 = *(__POSITION **)this->pad_0x0;
  while( true ) {
    if (p_Var1 == (__POSITION *)0x0) {
      return (__POSITION *)0x0;
    }
    if (param_1 == *(ICachedDocument **)(p_Var1 + 8)) break;
    p_Var1 = *(__POSITION **)p_Var1;
  }
  return p_Var1;
}

