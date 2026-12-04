// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlList<ATL::CComQIPtr<IDocumentEventSink,&struct::_s_GUID_const::GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>,ATL::CComQIPtrElementTraits<IDocumentEventSink,&struct::_s_GUID_const::GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlList<ATL::CComQIPtr<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>,ATL::CComQIPtrElementTraits<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>_>::RemoveAt
// Address: 10025d18   Size: 114 bytes
// Mangled: ?RemoveAt@?$CAtlList@V?$CComQIPtr@VIDocumentEventSink@@$1?_GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIDocumentEventSink@@$1?_GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7@@3U__s_GUID@@B@2@@ATL@@QAEXPAU__POSITION@@@Z
// ==========================================================================
/* public: void __thiscall ATL::CAtlList<class ATL::CComQIPtr<class IDocumentEventSink,&struct
   __s_GUID const _GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>,class
   ATL::CComQIPtrElementTraits<class IDocumentEventSink,&struct __s_GUID const
   _GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7> >::RemoveAt(struct __POSITION *) */

void __thiscall
ATL::
CAtlList<ATL::CComQIPtr<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>,ATL::CComQIPtrElementTraits<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>_>
::RemoveAt(CAtlList<ATL::CComQIPtr<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>,ATL::CComQIPtrElementTraits<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>_>
           *this,__POSITION *param_1)

{
  CNode *extraout_EDX;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (__POSITION *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    param_1 = (__POSITION *)extraout_EDX;
  }
  if (param_1 == (__POSITION *)*(CNode **)this->pad_0x0) {
    *(undefined4 *)this->pad_0x0 = *(undefined4 *)param_1;
  }
  else {
    **(undefined4 **)(param_1 + 4) = *(undefined4 *)param_1;
  }
  if (param_1 == (__POSITION *)*(CNode **)(this->pad_0x0 + 4)) {
    *(undefined4 *)(this->pad_0x0 + 4) = *(undefined4 *)(param_1 + 4);
  }
  else {
    *(undefined4 *)(*(int *)param_1 + 4) = *(undefined4 *)(param_1 + 4);
  }
  FreeNode(this,(CNode *)param_1);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL::CAtlList<ATL::CComQIPtr<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>,ATL::CComQIPtrElementTraits<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>_>::FreeNode
// Address: 100279b4   Size: 47 bytes
// Mangled: ?FreeNode@?$CAtlList@V?$CComQIPtr@VIDocumentEventSink@@$1?_GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VIDocumentEventSink@@$1?_GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7@@3U__s_GUID@@B@2@@ATL@@AAEXPAVCNode@12@@Z
// ==========================================================================
/* private: void __thiscall ATL::CAtlList<class ATL::CComQIPtr<class IDocumentEventSink,&struct
   __s_GUID const _GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>,class
   ATL::CComQIPtrElementTraits<class IDocumentEventSink,&struct __s_GUID const
   _GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7> >::FreeNode(class ATL::CAtlList<class
   ATL::CComQIPtr<class IDocumentEventSink,&struct __s_GUID const
   _GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>,class ATL::CComQIPtrElementTraits<class
   IDocumentEventSink,&struct __s_GUID const _GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7> >::CNode *)
    */

void __thiscall
ATL::
CAtlList<ATL::CComQIPtr<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>,ATL::CComQIPtrElementTraits<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>_>
::FreeNode(CAtlList<ATL::CComQIPtr<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>,ATL::CComQIPtrElementTraits<IDocumentEventSink,&struct___s_GUID_const__GUID_0d618042_cbe0_4477_98e7_4c7d29cdfdf7>_>
           *this,CNode *param_1)

{
  undefined8 *puVar1;
  
  CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)(param_1 + 8));
  *(undefined4 *)param_1 = *(undefined4 *)&this->field_0x10;
  puVar1 = &this->field_0x8;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  *(CNode **)&this->field_0x10 = param_1;
  if (*(int *)puVar1 == 0) {
    CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
    ::RemoveAll((CAtlList<ATL::CComQIPtr<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>,ATL::CComQIPtrElementTraits<IEaselPhodeoEventSink,&struct___s_GUID_const__GUID_c7061507_0070_4aad_8548_fd93e8221e42>_>
                 *)this);
  }
  return;
}

