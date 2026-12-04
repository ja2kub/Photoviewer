// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlList<ATL__CComQIPtr<IMediaHandlerEventSink,&struct::_s_GUID_const::GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL__CComQIPtrElementTraits<IMediaHandlerEventSink,&struct::_s_GUID_const::GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlList_ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a::NewNode
// Address: 10027918   Size: 145 bytes
// Mangled: ?NewNode@?$CAtlList@V?$CComQIPtr@VIMediaHandlerEventSink@@$1?_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIMediaHandlerEventSink@@$1?_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a@@3U__s_GUID@@B@2@@ATL@@AAEPAVCNode@12@PAVIMediaHandlerEventSink@@PAV312@1@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: class ATL__CAtlList<class ATL__CComQIPtr<class IMediaHandlerEventSink,&struct __s_GUID
   const _GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,class ATL__CComQIPtrElementTraits<class
   IMediaHandlerEventSink,&struct __s_GUID const _GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>
   >::CNode * __thiscall ATL__CAtlList<class ATL__CComQIPtr<class IMediaHandlerEventSink,&struct
   __s_GUID const _GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,class
   ATL__CComQIPtrElementTraits<class IMediaHandlerEventSink,&struct __s_GUID const
   GhidraMethod_NewNode(class IMediaHandlerEventSink *,class
   ATL__CAtlList<class ATL__CComQIPtr<class IMediaHandlerEventSink,&struct __s_GUID const
   _GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,class ATL__CComQIPtrElementTraits<class
   IMediaHandlerEventSink,&struct __s_GUID const _GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>
   >::CNode *,class ATL__CAtlList<class ATL__CComQIPtr<class IMediaHandlerEventSink,&struct __s_GUID
   const _GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,class ATL__CComQIPtrElementTraits<class
   IMediaHandlerEventSink,&struct __s_GUID const _GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>
   >::CNode *) */

CNode * __thiscall
ATL__CAtlList_ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a__NewNode(CAtlList_ATL_CComQIPtr_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a_ATL_CComQIPtrElementTraits_IMediaHandlerEventSink_struct_s_GUID_const_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a
          *self,IMediaHandlerEventSink *param_1,CNode *param_2,CNode *param_3)

{
  CNode *pCVar1;
  undefined4 uVar2;
  code *pcVar3;
  CAtlPlex *pCVar4;
  int iVar5;
  CAtlPlex *extraout_EDX;
  uint in_stack_ffffffdc;
  uint in_stack_ffffffe0;
  
  if (*(int *)&self->field_0x10 == 0) {
    pCVar4 = CAtlPlex__Create((CAtlPlex **)0xc,in_stack_ffffffdc,in_stack_ffffffe0);
    if (pCVar4 == (CAtlPlex *)0x0) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pCVar4 = extraout_EDX;
    }
    iVar5 = *(int *)((int)&self->field_0x10 + 4);
    pCVar4 = pCVar4 + iVar5 * 0xc + -8;
    while (iVar5 = iVar5 + -1, -1 < iVar5) {
      *(undefined4 *)pCVar4 = *(undefined4 *)&self->field_0x10;
      *(CAtlPlex **)&self->field_0x10 = pCVar4;
      pCVar4 = pCVar4 + -0xc;
    }
  }
  pCVar1 = *(CNode **)&self->field_0x10;
  uVar2 = *(undefined4 *)pCVar1;
  *(IMediaHandlerEventSink **)(pCVar1 + 8) = param_1;
  if (param_1 != (IMediaHandlerEventSink *)0x0) {
    pcVar3 = *(code **)(*(int *)param_1 + 4);
    __empty_global_delete();
    (*pcVar3)(param_1);
  }
  *(undefined4 *)&self->field_0x10 = uVar2;
  *(undefined4 *)pCVar1 = 0;
  *(CNode **)(pCVar1 + 4) = param_2;
  *(int *)&self->field_0x8 = *(int *)&self->field_0x8 + 1;
  return pCVar1;
}


