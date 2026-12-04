// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct::_s_GUID_const::GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct::_s_GUID_const::GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>::AddTail
// Address: 10025c6c   Size: 41 bytes
// Mangled: ?AddTail@?$CAtlList@V?$CComQIPtr@VIEaselPhodeoEventSink@@$1?_GUID_c7061507_0070_4aad_8548_fd93e8221e42@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIEaselPhodeoEventSink@@$1?_GUID_c7061507_0070_4aad_8548_fd93e8221e42@@3U__s_GUID@@B@2@@ATL@@QAEPAU__POSITION@@PAVIEaselPhodeoEventSink@@@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL::CAtlList<class ATL::CComQIPtr<class
   IEaselPhodeoEventSink,&struct __s_GUID const _GUID_c7061507_0070_4aad_8548_fd93e8221e42>,class
   ATL::CComQIPtrElementTraits<class IEaselPhodeoEventSink,&struct __s_GUID const
   _GUID_c7061507_0070_4aad_8548_fd93e8221e42> >::AddTail(class IEaselPhodeoEventSink *) */

__POSITION * __thiscall
ATL::
CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
::AddTail(CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
          *this,IEaselPhodeoEventSink *param_1)

{
  CNode *pCVar1;
  
  pCVar1 = CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
           ::NewNode((CAtlList<ATL::CComQIPtr<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>,ATL::CComQIPtrElementTraits<IMediaHandlerEventSink,&struct___s_GUID_const__GUID_91b4df1a_0b19_44b6_9362_63bce5d5128a>_>
                      *)this,(IMediaHandlerEventSink *)param_1,*(CNode **)(this->pad_0x0 + 4),
                     (CNode *)this);
  if (*(undefined4 **)(this->pad_0x0 + 4) == (undefined4 *)0x0) {
    *(CNode **)this->pad_0x0 = pCVar1;
  }
  else {
    **(undefined4 **)(this->pad_0x0 + 4) = pCVar1;
  }
  *(CNode **)(this->pad_0x0 + 4) = pCVar1;
  return (__POSITION *)pCVar1;
}

// ==========================================================================
// ATL::CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>::RemoveAll
// Address: 10027898   Size: 117 bytes
// Mangled: ?RemoveAll@?$CAtlList@V?$CComQIPtr@VIEaselPhodeoEventSink@@$1?_GUID_c7061507_0070_4aad_8548_fd93e8221e42@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIEaselPhodeoEventSink@@$1?_GUID_c7061507_0070_4aad_8548_fd93e8221e42@@3U__s_GUID@@B@2@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL::CAtlList<class ATL::CComQIPtr<class IEaselPhodeoEventSink,&struct
   __s_GUID const _GUID_c7061507_0070_4aad_8548_fd93e8221e42>,class
   ATL::CComQIPtrElementTraits<class IEaselPhodeoEventSink,&struct __s_GUID const
   _GUID_c7061507_0070_4aad_8548_fd93e8221e42> >::RemoveAll(void) */

void __thiscall
ATL::
CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
::RemoveAll(CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
            *this)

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
    if (*(int *)&this->field_0x8 == 0) {
      this_00 = *(CAtlPlex **)((int)&this->field_0x8 + 4);
      *(undefined4 *)this->pad_0x0 = 0;
      *(undefined4 *)(this->pad_0x0 + 4) = 0;
      *(undefined4 *)&this->field_0x10 = 0;
      if (this_00 != (CAtlPlex *)0x0) {
        CAtlPlex::FreeDataChain(this_00);
        *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
      }
      ExceptionList = local_10;
      return;
    }
    pCVar1 = *(CNode **)this->pad_0x0;
    if (pCVar1 == (CNode *)0x0) break;
    *(undefined4 *)this->pad_0x0 = *(undefined4 *)pCVar1;
    CAtlList<ATL::CComQIPtr<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>,ATL::CComQIPtrElementTraits<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>_>
    ::FreeNode((CAtlList<ATL::CComQIPtr<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>,ATL::CComQIPtrElementTraits<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>_>
                *)this,pCVar1);
  }
  ATL::BaseAtlThrow(-0x7fffbffb);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

