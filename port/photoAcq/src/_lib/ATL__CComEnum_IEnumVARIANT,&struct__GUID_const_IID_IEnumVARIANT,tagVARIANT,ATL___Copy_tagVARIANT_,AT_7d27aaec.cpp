// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL___Copy<tagVARIANT>,ATL__CComMultiThreadModel>
#include "../../compat.h"

// ==========================================================================
// Clone
// Address: 1006ed60   Size: 46 bytes
// Mangled: ?Clone@?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@UAGJPAPAUIEnumVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComEnum<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy<struct tagVARIANT>,class
   ATL__CComMultiThreadModel>Clone(struct IEnumVARIANT * *) */

long ATL__CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel__Clone(CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel
             *self,IEnumVARIANT **param_2)

{
  long lVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&self->field_0x38);
  lVar1 = CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT__Clone((CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
                   *)self,param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)&self->field_0x38);
  return lVar1;
}

// ==========================================================================
// Reset
// Address: 1006eda0   Size: 41 bytes
// Mangled: ?Reset@?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ATL__CComEnum<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy<struct tagVARIANT>,class
   ATL__CComMultiThreadModel>Reset(void) */

long ATL__CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel__Reset(CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel
             *self)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&self->field_0x38);
  *(undefined4 *)(self->pad_0x0 + 0x10) = *(undefined4 *)(self->pad_0x0 + 8);
  LeaveCriticalSection((LPCRITICAL_SECTION)&self->field_0x38);
  return 0;
}

// ==========================================================================
// Skip
// Address: 1006edd0   Size: 46 bytes
// Mangled: ?Skip@?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComEnum<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy<struct tagVARIANT>,class
   ATL__CComMultiThreadModel>Skip(unsigned long) */

long ATL__CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel__Skip(CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel
            *self,ulong param_2)

{
  long lVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&self->field_0x38);
  lVar1 = CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT__Skip((CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
                  *)self,param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)&self->field_0x38);
  return lVar1;
}

// ==========================================================================
// Next
// Address: 1006ee10   Size: 52 bytes
// Mangled: ?Next@?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@UAGJKPAUtagVARIANT@@PAK@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComEnum<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy<struct tagVARIANT>,class
   ATL__CComMultiThreadModel>Next(unsigned long,struct tagVARIANT *,unsigned long *) */

long ATL__CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel__Next(CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel
            *self,ulong param_2,tagVARIANT *param_3,ulong *param_4)

{
  long lVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&self->field_0x38);
  lVar1 = CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT__Next((CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
                  *)self,param_2,param_3,param_4);
  LeaveCriticalSection((LPCRITICAL_SECTION)&self->field_0x38);
  return lVar1;
}

// ==========================================================================
// ATL__CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel__dtor_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel
// Address: 1006ee7a   Size: 31 bytes
// Mangled: ??1?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL__CComEnum<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy<struct tagVARIANT>,class
   ATL__CComMultiThreadModel>dtor_CComEnum<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy<struct tagVARIANT>,class
   ATL__CComMultiThreadModel>(void) */

void __thiscall__ATL__CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel__dtor_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel(CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel
           *self)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x38);
  CComObjectRootEx_ATL_CComMultiThreadModel__dtor_CComObjectRootEx_ATL_CComMultiThreadModel
            ((CComObjectRootEx_ATL_CComMultiThreadModel *)&self->field_0x18);
  CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT__dtor_CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT((CComEnumImpl_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
              *)self);
  return;
}

