// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct::_s_GUID_const::GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct::_s_GUID_const::GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>::Find
// Address: 18003f9b0   Size: 106 bytes
// Mangled: ?Find@?$CAtlList@V?$CComQIPtr@VIMediaHandlerEventSink@@$1?_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIMediaHandlerEventSink@@$1?_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a@@3U__s_GUID@@B@2@@ATL@@QEBAPEAU__POSITION@@PEAVIMediaHandlerEventSink@@PEAU3@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: struct __POSITION * __ptr64 __cdecl ATL::CAtlList<class ATL::CComQIPtr<class
   IMediaHandlerEventSink,&struct __s_GUID const _GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,class
   ATL::CComQIPtrElementTraits<class IMediaHandlerEventSink,&struct __s_GUID const
   _GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a> >::Find(class IMediaHandlerEventSink * __ptr64,struct
   __POSITION * __ptr64)const __ptr64 */

__POSITION * __thiscall
ATL::
CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
::Find(CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
       *this,IMediaHandlerEventSink *param_1,__POSITION *param_2)

{
  IMediaHandlerEventSink *pIVar1;
  __POSITION *p_Var2;
  IMediaHandlerEventSink *local_res18 [2];
  
  p_Var2 = *(__POSITION **)this->pad_0x0;
  while( true ) {
    if (p_Var2 == (__POSITION *)0x0) {
      return (__POSITION *)0x0;
    }
    local_res18[0] = param_1;
    if (param_1 != (IMediaHandlerEventSink *)0x0) {
      (**(code **)(*(longlong *)param_1 + 8))(param_1);
    }
    pIVar1 = *(IMediaHandlerEventSink **)(p_Var2 + 0x10);
    CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res18);
    if (pIVar1 == param_1) break;
    p_Var2 = *(__POSITION **)p_Var2;
  }
  return p_Var2;
}

// ==========================================================================
// ATL::CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>::NewNode
// Address: 180040d60   Size: 207 bytes
// Mangled: ?NewNode@?$CAtlList@V?$CComQIPtr@VIMediaHandlerEventSink@@$1?_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIMediaHandlerEventSink@@$1?_GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a@@3U__s_GUID@@B@2@@ATL@@AEAAPEAVCNode@12@PEAVIMediaHandlerEventSink@@PEAV312@1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: class ATL::CAtlList<class ATL::CComQIPtr<class IMediaHandlerEventSink,&struct __s_GUID
   const _GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,class ATL::CComQIPtrElementTraits<class
   IMediaHandlerEventSink,&struct __s_GUID const _GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>
   >::CNode * __ptr64 __cdecl ATL::CAtlList<class ATL::CComQIPtr<class
   IMediaHandlerEventSink,&struct __s_GUID const _GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,class
   ATL::CComQIPtrElementTraits<class IMediaHandlerEventSink,&struct __s_GUID const
   _GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a> >::NewNode(class IMediaHandlerEventSink *
   __ptr64,class ATL::CAtlList<class ATL::CComQIPtr<class IMediaHandlerEventSink,&struct __s_GUID
   const _GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,class ATL::CComQIPtrElementTraits<class
   IMediaHandlerEventSink,&struct __s_GUID const _GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>
   >::CNode * __ptr64,class ATL::CAtlList<class ATL::CComQIPtr<class IMediaHandlerEventSink,&struct
   __s_GUID const _GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,class
   ATL::CComQIPtrElementTraits<class IMediaHandlerEventSink,&struct __s_GUID const
   _GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a> >::CNode * __ptr64) __ptr64 */

CNode * __thiscall
ATL::
CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
::NewNode(CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
          *this,IMediaHandlerEventSink *param_1,CNode *param_2,CNode *param_3)

{
  undefined8 uVar1;
  code *pcVar2;
  CAtlPlex *pCVar3;
  CNode *pCVar4;
  uint uVar5;
  ulonglong uVar6;
  
  if (this->field_0x20 == 0) {
    pCVar3 = CAtlPlex::Create((CAtlPlex **)&this->field_0x18,(ulonglong)*(uint *)&this->field_0x28,
                              0x18);
    if (pCVar3 == (CAtlPlex *)0x0) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      pCVar4 = (CNode *)(*pcVar2)();
      return pCVar4;
    }
    uVar5 = *(int *)&this->field_0x28 - 1;
    uVar6 = (ulonglong)uVar5;
    pCVar3 = pCVar3 + (uVar6 * 3 + 1) * 8;
    while (-1 < (int)uVar5) {
      *(undefined8 *)pCVar3 = this->field_0x20;
      this->field_0x20 = pCVar3;
      pCVar3 = pCVar3 + -0x18;
      uVar5 = (int)uVar6 - 1;
      uVar6 = (ulonglong)uVar5;
    }
  }
  pCVar4 = (CNode *)this->field_0x20;
  uVar1 = *(undefined8 *)pCVar4;
  *(IMediaHandlerEventSink **)(pCVar4 + 0x10) = param_1;
  if (param_1 != (IMediaHandlerEventSink *)0x0) {
    (**(code **)(*(longlong *)param_1 + 8))(param_1);
  }
  this->field_0x20 = uVar1;
  *(CNode **)(pCVar4 + 8) = param_2;
  *(undefined8 *)pCVar4 = 0;
  this->field_0x10 = this->field_0x10 + 1;
  return pCVar4;
}

