// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DocumentCache
#include "../types.h"

// ==========================================================================
// DocumentCache::IsCacheEnabled
// Address: 18002c600   Size: 19 bytes
// Mangled: ?IsCacheEnabled@DocumentCache@@QEBA_NXZ
// ==========================================================================
/* public: bool __cdecl DocumentCache::IsCacheEnabled(void)const __ptr64 */

bool __thiscall DocumentCache::IsCacheEnabled(DocumentCache *this)

{
  bool bVar1;
  
  if ((*(char *)&this->field_0x30 == '\0') ||
     (bVar1 = true, *(uint *)((longlong)&this->field_0x30 + 4) < 2)) {
    bVar1 = false;
  }
  return bVar1;
}

// ==========================================================================
// DocumentCache::FindEntry
// Address: 1800581c8   Size: 57 bytes
// Mangled: ?FindEntry@DocumentCache@@AEAAPEAU__POSITION@@PEAVICachedDocument@@@Z
// ==========================================================================
/* private: struct __POSITION * __ptr64 __cdecl DocumentCache::FindEntry(class ICachedDocument *
   __ptr64) __ptr64 */

__POSITION * __thiscall DocumentCache::FindEntry(DocumentCache *this,ICachedDocument *param_1)

{
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *pCVar1;
  __POSITION *p_Var2;
  
  p_Var2 = *(__POSITION **)this->pad_0x0;
  while( true ) {
    if (p_Var2 == (__POSITION *)0x0) {
      return (__POSITION *)0x0;
    }
    pCVar1 = ATL::
             CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
             ::GetAt((CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                      *)this,p_Var2);
    if (param_1 == *(ICachedDocument **)pCVar1) break;
    p_Var2 = *(__POSITION **)p_Var2;
  }
  return p_Var2;
}

// ==========================================================================
// DocumentCache::Precache
// Address: 18005830c   Size: 125 bytes
// Mangled: ?Precache@DocumentCache@@QEAAXPEAVICachedDocument@@_N@Z
// ==========================================================================
/* public: void __cdecl DocumentCache::Precache(class ICachedDocument * __ptr64,bool) __ptr64 */

void __thiscall DocumentCache::Precache(DocumentCache *this,ICachedDocument *param_1,bool param_2)

{
  __POSITION *p_Var1;
  __POSITION *p_Var2;
  CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>
  *this_00;
  DocumentCache *this_01;
  
  if (*(char *)&this->field_0x30 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fff0001);
  }
  if (*(int *)((longlong)&this->field_0x30 + 4) != 0) {
    p_Var1 = FindEntry(this,param_1);
    if (p_Var1 == (__POSITION *)0x0) {
      p_Var1 = *(__POSITION **)this->pad_0x0;
      this_01 = this;
      p_Var2 = ATL::CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_>::AddHead
                         ((CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_> *)
                          this);
      this_00 = ATL::
                CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                ::GetAt((CAtlList<ATL::CComQIPtr<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>,ATL::CComQIPtrElementTraits<IDisplayControlEventSink,&struct___s_GUID_const__GUID_090ae93b_d270_4a65_8afb_fdbf9368b627>_>
                         *)this_01,p_Var2);
      DocumentCacheEntry::SetDocument((DocumentCacheEntry *)this_00,param_1);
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
// Address: 1800583f0   Size: 92 bytes
// Mangled: ?Trim@DocumentCache@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl DocumentCache::Trim(void) __ptr64 */

void __thiscall DocumentCache::Trim(DocumentCache *this)

{
  CNode *pCVar1;
  undefined8 *puVar2;
  code *pcVar3;
  
  if ((ulonglong)*(uint *)((longlong)&this->field_0x30 + 4) < (ulonglong)this->field_0x10) {
    do {
      pCVar1 = (CNode *)this->field_0x8;
      if (pCVar1 == (CNode *)0x0) {
        ATL::BaseAtlThrow(-0x7fffbffb);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      puVar2 = *(undefined8 **)(pCVar1 + 8);
      this->field_0x8 = puVar2;
      if (puVar2 == (undefined8 *)0x0) {
        *(undefined8 *)this->pad_0x0 = 0;
      }
      else {
        *puVar2 = 0;
      }
      ATL::CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_>::FreeNode
                ((CAtlList<DocumentCacheEntry,ATL::CElementTraits<DocumentCacheEntry>_> *)this,
                 pCVar1);
    } while ((ulonglong)*(uint *)((longlong)&this->field_0x30 + 4) < (ulonglong)this->field_0x10);
  }
  return;
}

