// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ATL::CComObject<ATL::CComEnum<IEnumVARIANT,&IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>::CreateInstance'::::l1
#include "../../types.h"

// ==========================================================================
// `ATL::CComObject<ATL::CComEnum<IEnumVARIANT,&IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>::CreateInstance'::__l1::dtor$0
// Address: 1800892fd   Size: 29 bytes
// ==========================================================================
void `ATL::
     CComObject<ATL::CComEnum<IEnumVARIANT,&IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
     ::CreateInstance'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x58),0x90);
  return;
}

// ==========================================================================
// `ATL::CComObject<ATL::CComEnum<IEnumVARIANT,&IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>::CreateInstance'::__l1::dtor$2
// Address: 180089321   Size: 12 bytes
// ==========================================================================
void `ATL::
     CComObject<ATL::CComEnum<IEnumVARIANT,&IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
     ::CreateInstance'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  ATL::
  CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
  ::
  ~CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
            (*(CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
               **)(param_2 + 0x58));
  return;
}

// ==========================================================================
// `ATL::CComObject<ATL::CComEnum<IEnumVARIANT,&IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>::CreateInstance'::__l1::dtor$3
// Address: 180089333   Size: 16 bytes
// ==========================================================================
void `ATL::
     CComObject<ATL::CComEnum<IEnumVARIANT,&IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
     ::CreateInstance'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(*(longlong *)(param_2 + 0x58) + 0x30));
  return;
}

