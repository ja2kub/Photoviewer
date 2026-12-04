// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlList<ATL__CComQIPtr<IEaselPhodeoEventSink,&struct::_s_GUID_const::GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL__CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct::_s_GUID_const::GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlList_ATL_CComQIPtr_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42_ATL_CComQIPtrElementTraits_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42::AddTail
// Address: 10025c6c   Size: 41 bytes
// Mangled: ?AddTail@?$CAtlList@V?$CComQIPtr@VIEaselPhodeoEventSink@@$1?_GUID_c7061507_0070_4aad_8548_fd93e8221e42@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIEaselPhodeoEventSink@@$1?_GUID_c7061507_0070_4aad_8548_fd93e8221e42@@3U__s_GUID@@B@2@@ATL@@QAEPAU__POSITION@@PAVIEaselPhodeoEventSink@@@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL__CAtlList<class ATL__CComQIPtr<class
   IEaselPhodeoEventSink,&struct __s_GUID const _GUID_c7061507_0070_4aad_8548_fd93e8221e42>,class
   ATL__CComQIPtrElementTraits<class IEaselPhodeoEventSink,&struct __s_GUID const
   GhidraMethod_AddTail(class IEaselPhodeoEventSink *) */

__POSITION * __thiscall
ATL__CAtlList_ATL_CComQIPtr_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42_ATL_CComQIPtrElementTraits_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42__AddTail(CAtlList_ATL_CComQIPtr_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42_ATL_CComQIPtrElementTraits_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42
          *self,IEaselPhodeoEventSink *param_1)

{
  CNode *pCVar1;
  
  pCVar1 = CAtlList_ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a__NewNode((CAtlList_ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a
                      *)self,(IMediaHandlerEventSink *)param_1,*(CNode **)(self->pad_0x0 + 4),
                     (CNode *)self);
  if (*(undefined4 **)(self->pad_0x0 + 4) == (undefined4 *)0x0) {
    *(CNode **)self->pad_0x0 = pCVar1;
  }
  else {
    **(undefined4 **)(self->pad_0x0 + 4) = pCVar1;
  }
  *(CNode **)(self->pad_0x0 + 4) = pCVar1;
  return (__POSITION *)pCVar1;
}

// ==========================================================================
// ATL__CAtlList_ATL_CComQIPtr_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42_ATL_CComQIPtrElementTraits_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42::RemoveAll
// Address: 10027898   Size: 117 bytes
// Mangled: ?RemoveAll@?$CAtlList@V?$CComQIPtr@VIEaselPhodeoEventSink@@$1?_GUID_c7061507_0070_4aad_8548_fd93e8221e42@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIEaselPhodeoEventSink@@$1?_GUID_c7061507_0070_4aad_8548_fd93e8221e42@@3U__s_GUID@@B@2@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL__CAtlList<class ATL__CComQIPtr<class IEaselPhodeoEventSink,&struct
   __s_GUID const _GUID_c7061507_0070_4aad_8548_fd93e8221e42>,class
   ATL__CComQIPtrElementTraits<class IEaselPhodeoEventSink,&struct __s_GUID const
   GhidraMethod_RemoveAll(void) */

void __thiscall
ATL__CAtlList_ATL_CComQIPtr_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42_ATL_CComQIPtrElementTraits_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42__RemoveAll(CAtlList_ATL_CComQIPtr_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42_ATL_CComQIPtrElementTraits_IEaselPhodeoEventSink_struct_s_GUID_const_GUID_c7061507_0070_4aad_8548_fd93e8221e42
            *self)

{
  CNode *pCVar1;
  CAtlPlex *this_00;
  code *pcVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  while( true ) {
    if (*(int *)&self->field_0x8 == 0) {
      this_00 = *(CAtlPlex **)((int)&self->field_0x8 + 4);
      *(undefined4 *)self->pad_0x0 = 0;
      *(undefined4 *)(self->pad_0x0 + 4) = 0;
      *(undefined4 *)&self->field_0x10 = 0;
      if (this_00 != (CAtlPlex *)0x0) {
        CAtlPlex__FreeDataChain(this_00);
        *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
      }
      ExceptionList = local_10;
      return;
    }
    pCVar1 = *(CNode **)self->pad_0x0;
    if (pCVar1 == (CNode *)0x0) break;
    *(undefined4 *)self->pad_0x0 = *(undefined4 *)pCVar1;
    CAtlList_ATL_CComQIPtr_IDocumentEventSink_struct_s_GUID_const_GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7_ATL_CComQIPtrElementTraits_IDocumentEventSink_struct_s_GUID_const_GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7__FreeNode((CAtlList_ATL_CComQIPtr_IDocumentEventSink_struct_s_GUID_const_GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7_ATL_CComQIPtrElementTraits_IDocumentEventSink_struct_s_GUID_const_GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7
                *)self,pCVar1);
  }
  ATL__BaseAtlThrow(-0x7fffbffb);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


