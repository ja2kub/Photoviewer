// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DocumentCache
#include "../types.h"

// ==========================================================================
// DocumentCache__IsCacheEnabled
// Address: 18002c600   Size: 19 bytes
// Mangled: ?IsCacheEnabled@DocumentCache@@QEBA_NXZ
// ==========================================================================
/* public: bool __cdecl DocumentCache__IsCacheEnabled(void)const __ptr64 */

bool __thiscall DocumentCache__IsCacheEnabled(DocumentCache *self)

{
  bool bVar1;
  
  if ((*(char *)&self->field_0x30 == '\0') ||
     (bVar1 = true, *(uint *)((longlong)&self->field_0x30 + 4) < 2)) {
    bVar1 = false;
  }
  return bVar1;
}

// ==========================================================================
// DocumentCache__FindEntry
// Address: 1800581c8   Size: 57 bytes
// Mangled: ?FindEntry@DocumentCache@@AEAAPEAU__POSITION@@PEAVICachedDocument@@@Z
// ==========================================================================
/* private: struct __POSITION * __ptr64 __cdecl DocumentCache__FindEntry(class ICachedDocument *
   __ptr64) __ptr64 */

__POSITION * __thiscall DocumentCache__FindEntry(DocumentCache *self,ICachedDocument *param_1)

{
  CComQIPtr__IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
  *pCVar1;
  __POSITION *p_Var2;
  
  p_Var2 = *(__POSITION **)self->pad_0x0;
  while( true ) {
    if (p_Var2 == (__POSITION *)0x0) {
      return (__POSITION *)0x0;
    }
    pCVar1 = ATL__CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627__GetAt((CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
                      *)self,p_Var2);
    if (param_1 == *(ICachedDocument **)pCVar1) break;
    p_Var2 = *(__POSITION **)p_Var2;
  }
  return p_Var2;
}

// ==========================================================================
// DocumentCache__Precache
// Address: 18005830c   Size: 125 bytes
// Mangled: ?Precache@DocumentCache@@QEAAXPEAVICachedDocument@@_N@Z
// ==========================================================================
/* public: void __cdecl DocumentCache__Precache(class ICachedDocument * __ptr64,bool) __ptr64 */

void __thiscall DocumentCache__Precache(DocumentCache *self,ICachedDocument *param_1,bool param_2)

{
  __POSITION *p_Var1;
  __POSITION *p_Var2;
  CComQIPtr__IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
  *this_00;
  DocumentCache *this_01;
  
  if (*(char *)&self->field_0x30 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fff0001);
  }
  if (*(int *)((longlong)&self->field_0x30 + 4) != 0) {
    p_Var1 = FindEntry(self,param_1);
    if (p_Var1 == (__POSITION *)0x0) {
      p_Var1 = *(__POSITION **)self->pad_0x0;
      this_01 = self;
      p_Var2 = ATL__CAtlList__DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry__AddHead
                         ((CAtlList__DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry *)
                          self);
      this_00 = ATL__CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627__GetAt((CAtlList__ATL_CComQIPtr_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627_ATL_CComQIPtrElementTraits_IDisplayControlEventSink_struct_s_GUID_const_GUID_090ae93b_d270_4a65_8afb_fdbf9368b627
                         *)this_01,p_Var2);
      DocumentCacheEntry__SetDocument((DocumentCacheEntry *)this_00,param_1);
      if (p_Var1 != (__POSITION *)0x0) {
        ATL__CAtlList__DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry__MoveToHead
                  ((CAtlList__DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry *)self,
                   p_Var1);
      }
    }
    Trim(self);
  }
  return;
}

// ==========================================================================
// DocumentCache__Trim
// Address: 1800583f0   Size: 92 bytes
// Mangled: ?Trim@DocumentCache@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl DocumentCache__Trim(void) __ptr64 */

void __thiscall DocumentCache__Trim(DocumentCache *self)

{
  CNode *pCVar1;
  undefined8 *puVar2;
  code *pcVar3;
  
  if ((ulonglong)*(uint *)((longlong)&self->field_0x30 + 4) < (ulonglong)self->field_0x10) {
    do {
      pCVar1 = (CNode *)self->field_0x8;
      if (pCVar1 == (CNode *)0x0) {
        ATL__BaseAtlThrow(-0x7fffbffb);
        pcVar3 = (code *)swi(3);
        (((code *)pcVar3))();
        return;
      }
      puVar2 = *(undefined8 **)(pCVar1 + 8);
      self->field_0x8 = puVar2;
      if (puVar2 == (undefined8 *)0x0) {
        *(undefined8 *)self->pad_0x0 = 0;
      }
      else {
        *puVar2 = 0;
      }
      ATL__CAtlList__DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry__FreeNode
                ((CAtlList__DocumentCacheEntry_ATL_CElementTraits_DocumentCacheEntry *)self,
                 pCVar1);
    } while ((ulonglong)*(uint *)((longlong)&self->field_0x30 + 4) < (ulonglong)self->field_0x10);
  }
  return;
}

