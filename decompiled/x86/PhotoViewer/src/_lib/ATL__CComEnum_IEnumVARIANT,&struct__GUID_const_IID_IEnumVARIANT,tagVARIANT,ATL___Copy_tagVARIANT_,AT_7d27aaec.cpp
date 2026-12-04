// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComEnum<IEnumVARIANT,&struct::GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>
#include "../../types.h"

// ==========================================================================
// ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>::Clone
// Address: 1006af70   Size: 46 bytes
// Mangled: ?Clone@?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@UAGJPAPAUIEnumVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComEnum<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct tagVARIANT>,class
   ATL::CComMultiThreadModel>::Clone(struct IEnumVARIANT * *) */

long ATL::
     CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>
     ::Clone(CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>
             *this,IEnumVARIANT **param_2)

{
  long lVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&this->field_0x38);
  lVar1 = CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
          ::Clone((CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
                   *)this,param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)&this->field_0x38);
  return lVar1;
}

// ==========================================================================
// ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>::Reset
// Address: 1006afb0   Size: 41 bytes
// Mangled: ?Reset@?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ATL::CComEnum<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct tagVARIANT>,class
   ATL::CComMultiThreadModel>::Reset(void) */

long ATL::
     CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>
     ::Reset(CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>
             *this)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&this->field_0x38);
  *(undefined4 *)(this->pad_0x0 + 0x10) = *(undefined4 *)(this->pad_0x0 + 8);
  LeaveCriticalSection((LPCRITICAL_SECTION)&this->field_0x38);
  return 0;
}

// ==========================================================================
// ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>::Skip
// Address: 1006afe0   Size: 46 bytes
// Mangled: ?Skip@?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComEnum<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct tagVARIANT>,class
   ATL::CComMultiThreadModel>::Skip(unsigned long) */

long ATL::
     CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>
     ::Skip(CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>
            *this,ulong param_2)

{
  long lVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&this->field_0x38);
  lVar1 = CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
          ::Skip((CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
                  *)this,param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)&this->field_0x38);
  return lVar1;
}

// ==========================================================================
// ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>::Next
// Address: 1006b020   Size: 52 bytes
// Mangled: ?Next@?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@UAGJKPAUtagVARIANT@@PAK@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComEnum<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct tagVARIANT>,class
   ATL::CComMultiThreadModel>::Next(unsigned long,struct tagVARIANT *,unsigned long *) */

long ATL::
     CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>
     ::Next(CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>
            *this,ulong param_2,tagVARIANT *param_3,ulong *param_4)

{
  long lVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&this->field_0x38);
  lVar1 = CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
          ::Next((CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
                  *)this,param_2,param_3,param_4);
  LeaveCriticalSection((LPCRITICAL_SECTION)&this->field_0x38);
  return lVar1;
}

// ==========================================================================
// ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>::~CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>
// Address: 1006b08a   Size: 31 bytes
// Mangled: ??1?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComEnum<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct tagVARIANT>,class
   ATL::CComMultiThreadModel>::~CComEnum<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct tagVARIANT>,class
   ATL::CComMultiThreadModel>(void) */

void __thiscall
ATL::
CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>
::
~CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>
          (CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>
           *this)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x38);
  CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x18);
  CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
  ::
  ~CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
            ((CComEnumImpl<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>_>
              *)this);
  return;
}

