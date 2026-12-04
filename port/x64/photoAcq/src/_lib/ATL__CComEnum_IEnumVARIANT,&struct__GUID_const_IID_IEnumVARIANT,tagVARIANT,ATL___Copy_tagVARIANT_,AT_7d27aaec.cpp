// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL___Copy<tagVARIANT>,ATL__CComMultiThreadModel>
#include "../../types.h"

// ==========================================================================
// ATL__CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL___Copy<tagVARIANT>,ATL__CComMultiThreadModel>::~CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL___Copy<tagVARIANT>,ATL__CComMultiThreadModel>
// Address: 18006ec34   Size: 47 bytes
// Mangled: ??1?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ATL__CComEnum<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy__structtagVARIANT,class
   ATL__CComMultiThreadModel>::~CComEnum<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy__structtagVARIANT,class
   ATL__CComMultiThreadModel>(void) __ptr64 */

void __thiscall
ATL__CComEnum__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel__dtor_CComEnum__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel
          (CComEnum__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel
           *self)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x68);
  CComSafeDeleteCriticalSection__dtor_CComSafeDeleteCriticalSection
            ((CComSafeDeleteCriticalSection *)&self->field_0x38);
  CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT__dtor_CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
            ((CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
              *)self);
  return;
}

// ==========================================================================
// ATL__CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL___Copy<tagVARIANT>,ATL__CComMultiThreadModel>::Clone
// Address: 18006eea0   Size: 84 bytes
// Mangled: ?Clone@?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@UEAAJPEAPEAUIEnumVARIANT@@@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComEnum<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy__structtagVARIANT,class
   ATL__CComMultiThreadModel>::Clone(struct IEnumVARIANT * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComEnum__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel__Clone(CComEnum__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel
        *self,IEnumVARIANT **param_1)

{
  long lVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&self->field_0x68);
  lVar1 = CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT__Clone((CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
                   *)self,param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)&self->field_0x68);
  return lVar1;
}

// ==========================================================================
// ATL__CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL___Copy<tagVARIANT>,ATL__CComMultiThreadModel>::Next
// Address: 18006fba0   Size: 115 bytes
// Mangled: ?Next@?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@UEAAJKPEAUtagVARIANT@@PEAK@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComEnum<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy__structtagVARIANT,class
   ATL__CComMultiThreadModel>::Next(unsigned long,struct tagVARIANT * __ptr64,unsigned long *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComEnum__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel__Next(CComEnum__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel
       *self,ulong param_1,tagVARIANT *param_2,ulong *param_3)

{
  long lVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&self->field_0x68);
  lVar1 = CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT__Next((CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
                  *)self,param_1,param_2,param_3);
  LeaveCriticalSection((LPCRITICAL_SECTION)&self->field_0x68);
  return lVar1;
}

// ==========================================================================
// ATL__CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL___Copy<tagVARIANT>,ATL__CComMultiThreadModel>::Reset
// Address: 18006ff80   Size: 66 bytes
// Mangled: ?Reset@?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ATL__CComEnum<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy__structtagVARIANT,class
   ATL__CComMultiThreadModel>::Reset(void) __ptr64 */

long __thiscall
ATL__CComEnum__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel__Reset(CComEnum__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel
        *self)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&self->field_0x68);
  self->field_0x20 = self->field_0x10;
  LeaveCriticalSection((LPCRITICAL_SECTION)&self->field_0x68);
  return 0;
}

// ==========================================================================
// ATL__CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL___Copy<tagVARIANT>,ATL__CComMultiThreadModel>::Skip
// Address: 180070090   Size: 82 bytes
// Mangled: ?Skip@?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComEnum<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy__structtagVARIANT,class
   ATL__CComMultiThreadModel>::Skip(unsigned long) __ptr64 */

long __thiscall
ATL__CComEnum__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel__Skip(CComEnum__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel
       *self,ulong param_1)

{
  long lVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&self->field_0x68);
  lVar1 = CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT__Skip((CComEnumImpl__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT
                  *)self,param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)&self->field_0x68);
  return lVar1;
}

