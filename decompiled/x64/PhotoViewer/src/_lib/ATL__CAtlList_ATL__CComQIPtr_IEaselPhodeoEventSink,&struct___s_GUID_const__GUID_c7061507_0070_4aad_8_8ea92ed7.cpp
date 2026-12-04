// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct::_s_GUID_const::GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct::_s_GUID_const::GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>::Find
// Address: 18002b358   Size: 105 bytes
// Mangled: ?Find@?$CAtlList@V?$CComQIPtr@VIEaselPhodeoEventSink@@$1?_GUID_c7061507_0070_4aad_8548_fd93e8221e42@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIEaselPhodeoEventSink@@$1?_GUID_c7061507_0070_4aad_8548_fd93e8221e42@@3U__s_GUID@@B@2@@ATL@@QEBAPEAU__POSITION@@PEAVIEaselPhodeoEventSink@@PEAU3@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: struct __POSITION * __ptr64 __cdecl ATL::CAtlList<class ATL::CComQIPtr<class
   IEaselPhodeoEventSink,&struct __s_GUID const _GUID_c7061507_0070_4aad_8548_fd93e8221e42>,class
   ATL::CComQIPtrElementTraits<class IEaselPhodeoEventSink,&struct __s_GUID const
   _GUID_c7061507_0070_4aad_8548_fd93e8221e42> >::Find(class IEaselPhodeoEventSink * __ptr64,struct
   __POSITION * __ptr64)const __ptr64 */

__POSITION * __thiscall
ATL::
CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
::Find(CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
       *this,IEaselPhodeoEventSink *param_1,__POSITION *param_2)

{
  IEaselPhodeoEventSink *pIVar1;
  __POSITION *p_Var2;
  
  p_Var2 = *(__POSITION **)this->pad_0x0;
  while( true ) {
    if (p_Var2 == (__POSITION *)0x0) {
      return (__POSITION *)0x0;
    }
    if (param_1 != (IEaselPhodeoEventSink *)0x0) {
      (**(code **)(*(longlong *)param_1 + 8))(param_1);
    }
    pIVar1 = *(IEaselPhodeoEventSink **)(p_Var2 + 0x10);
    if (param_1 != (IEaselPhodeoEventSink *)0x0) {
      (**(code **)(*(longlong *)param_1 + 0x10))(param_1);
    }
    if (pIVar1 == param_1) break;
    p_Var2 = *(__POSITION **)p_Var2;
  }
  return p_Var2;
}

// ==========================================================================
// ATL::CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>::AddTail
// Address: 18003e508   Size: 45 bytes
// Mangled: ?AddTail@?$CAtlList@V?$CComQIPtr@VIEaselPhodeoEventSink@@$1?_GUID_c7061507_0070_4aad_8548_fd93e8221e42@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIEaselPhodeoEventSink@@$1?_GUID_c7061507_0070_4aad_8548_fd93e8221e42@@3U__s_GUID@@B@2@@ATL@@QEAAPEAU__POSITION@@PEAVIEaselPhodeoEventSink@@@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL::CAtlList<class ATL::CComQIPtr<class
   IEaselPhodeoEventSink,&struct __s_GUID const _GUID_c7061507_0070_4aad_8548_fd93e8221e42>,class
   ATL::CComQIPtrElementTraits<class IEaselPhodeoEventSink,&struct __s_GUID const
   _GUID_c7061507_0070_4aad_8548_fd93e8221e42> >::AddTail(class IEaselPhodeoEventSink * __ptr64)
   __ptr64 */

__POSITION * __thiscall
ATL::
CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
::AddTail(CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
          *this,IEaselPhodeoEventSink *param_1)

{
  CNode *pCVar1;
  CNode *in_R9;
  
  pCVar1 = CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
           ::NewNode((CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
                      *)this,(IMediaHandlerEventSink *)param_1,(CNode *)this->field_0x8,in_R9);
  if ((undefined8 *)this->field_0x8 == (undefined8 *)0x0) {
    *(CNode **)this->pad_0x0 = pCVar1;
  }
  else {
    *(undefined8 *)this->field_0x8 = pCVar1;
  }
  this->field_0x8 = pCVar1;
  return (__POSITION *)pCVar1;
}

