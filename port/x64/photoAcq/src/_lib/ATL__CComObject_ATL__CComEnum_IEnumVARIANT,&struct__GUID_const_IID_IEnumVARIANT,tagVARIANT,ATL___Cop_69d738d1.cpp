// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<ATL__CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL___Copy<tagVARIANT>,ATL__CComMultiThreadModel>_>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject<ATL__CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL___Copy<tagVARIANT>,ATL__CComMultiThreadModel>_>::~CComObject<ATL__CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL___Copy<tagVARIANT>,ATL__CComMultiThreadModel>_>
// Address: 18006eccc   Size: 58 bytes
// Mangled: ??1?$CComObject@V?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject<class ATL__CComEnum<struct IEnumVARIANT,&struct _GUID
   const IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy__struct_tagVARIANT,class
   ATL__CComMultiThreadModel> >::~CComObject<class ATL__CComEnum<struct IEnumVARIANT,&struct _GUID
   const IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy__struct_tagVARIANT,class
   ATL__CComMultiThreadModel> >(void) __ptr64 */

void __thiscall
ATL__CComObject__ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel__dtor_CComObject__ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel
          (CComObject__ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel
           *self)

{
  *(undefined4 *)&self->field_0x30 = 0xc0000001;
  self->vftable =
       (CComObject__ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel_vtbl
        *)&_vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  CComEnum__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel__dtor_CComEnum__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel
            ((CComEnum__IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel
              *)self);
  return;
}

// ==========================================================================
// ATL__CComObject<ATL__CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL___Copy<tagVARIANT>,ATL__CComMultiThreadModel>_>::GhidraQ_vector_deleting_destructor
// Address: 18006eda0   Size: 52 bytes
// Mangled: ??_E?$CComObject@V?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject<class ATL__CComEnum<struct
   IEnumVARIANT,&struct _GUID const IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy<struct
   tagVARIANT>,class ATL__CComMultiThreadModel> >::Gh_vector_deleting_destructor(unsigned int)
   __ptr64 */

void * __thiscall
ATL__CComObject__ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel___vector_deleting_destructor_
          (CComObject__ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel
           *self,uint param_1)

{
  ATL__CComObject__ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel__dtor_CComObject__ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x90);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject<ATL__CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL___Copy<tagVARIANT>,ATL__CComMultiThreadModel>_>::AddRef
// Address: 18006ee90   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@V?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL__CComObject<class ATL__CComEnum<struct
   IEnumVARIANT,&struct _GUID const IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy<struct
   tagVARIANT>,class ATL__CComMultiThreadModel> >::AddRef(void) __ptr64 */

ulong __thiscall
ATL__CComObject__ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel__AddRef(CComObject__ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel
         *self)

{
  ulong uVar1;
  
  uVar1 = SafeIncrementReferenceMultiThread((long *)&self->field_0x30);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<ATL__CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL___Copy<tagVARIANT>,ATL__CComMultiThreadModel>_>::CreateInstance
// Address: 18006f054   Size: 284 bytes
// Mangled: ?CreateInstance@?$CComObject@V?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComObject<class ATL__CComEnum<struct IEnumVARIANT,&struct _GUID
   const IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy__struct_tagVARIANT,class
   ATL__CComMultiThreadModel> >::CreateInstance(class ATL__CComObject<class ATL__CComEnum<struct
   IEnumVARIANT,&struct _GUID const IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy<struct
   tagVARIANT>,class ATL__CComMultiThreadModel> > * __ptr64 * __ptr64) */

long __cdecl
ATL__CComObject__ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel__CreateInstance(CComObject__class_ATL_CComEnum_struct_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_struct_tagVARIANT_class_ATL_Copy_struct_tagVARIANT_class_ATL_CComMultiThreadModel
                 **param_1)

{
  long lVar1;
  int iVar2;
  CComObject__class_ATL_CComEnum_struct_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_struct_tagVARIANT_class_ATL_Copy_struct_tagVARIANT_class_ATL_CComMultiThreadModel
  *pCVar3;
  int iVar4;
  
  if (param_1 ==
      (CComObject__class_ATL_CComEnum_struct_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_struct_tagVARIANT_class_ATL_Copy_struct_tagVARIANT_class_ATL_CComMultiThreadModel
       **)0x0) {
    iVar4 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject__class_ATL_CComEnum_struct_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_struct_tagVARIANT_class_ATL_Copy_struct_tagVARIANT_class_ATL_CComMultiThreadModel
                *)0x0;
    iVar4 = -0x7ff8fff2;
    pCVar3 = BasePrivate__New(0x90,true);
    if (pCVar3 != (CComObject__class_ATL_CComEnum_struct_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_struct_tagVARIANT_class_ATL_Copy_struct_tagVARIANT_class_ATL_CComMultiThreadModel
                   *)0x0) {
      *(longlong *)(pCVar3 + 8) = 0;
      *(longlong *)(pCVar3 + 0x20) = 0;
      *(longlong *)(pCVar3 + 0x18) = 0;
      *(longlong *)(pCVar3 + 0x10) = 0;
      *(undefined4 *)(pCVar3 + 0x28) = 0;
      *(undefined4 *)(pCVar3 + 0x30) = 0;
      *(longlong *)(pCVar3 + 0x38) = 0;
      *(longlong *)(pCVar3 + 0x40) = 0;
      *(longlong *)(pCVar3 + 0x48) = 0;
      *(longlong *)(pCVar3 + 0x50) = 0;
      *(longlong *)(pCVar3 + 0x58) = 0;
      *(undefined1 *)(pCVar3 + 0x60) = 0;
      *(undefined8 *)(pCVar3 + 0x68) = 0;
      *(longlong *)(pCVar3 + 0x70) = 0;
      *(longlong *)(pCVar3 + 0x78) = 0;
      *(longlong *)(pCVar3 + 0x80) = 0;
      *(longlong *)(pCVar3 + 0x88) = 0;
      lVar1 = CComCriticalSection__Init((CComCriticalSection *)(pCVar3 + 0x68));
      if (lVar1 < 0) {
        ATL__BaseAtlThrow(lVar1);
      }
      *(undefined ***)pCVar3 = &_vftable_;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
    }
    if (pCVar3 != (CComObject__class_ATL_CComEnum_struct_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_struct_tagVARIANT_class_ATL_Copy_struct_tagVARIANT_class_ATL_CComMultiThreadModel
                   *)0x0) {
      lVar1 = CComCriticalSection__Init((CComCriticalSection *)(pCVar3 + 0x38));
      if (-1 < lVar1) {
        *(undefined1 *)(pCVar3 + 0x60) = 0x1;
      }
      iVar2 = 0;
      if (lVar1 < 0) {
        iVar2 = lVar1;
      }
      iVar4 = 0;
      if (iVar2 < 0) {
        iVar4 = iVar2;
      }
      if (iVar4 != 0) {
        (**(code **)(*(longlong *)pCVar3 + 0x38))(pCVar3,1);
        pCVar3 = (CComObject__class_ATL_CComEnum_struct_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_struct_tagVARIANT_class_ATL_Copy_struct_tagVARIANT_class_ATL_CComMultiThreadModel
                  *)0x0;
      }
    }
    *param_1 = pCVar3;
  }
  return iVar4;
}

// ==========================================================================
// ATL__CComObject<ATL__CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL___Copy<tagVARIANT>,ATL__CComMultiThreadModel>_>::QueryInterface
// Address: 18006fdd0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject<class ATL__CComEnum<struct IEnumVARIANT,&struct
   _GUID const IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy__struct_tagVARIANT,class
   ATL__CComMultiThreadModel> >::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel__QueryInterface(CComObject__ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel
                 *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_h8ea46a6c____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<ATL__CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL___Copy<tagVARIANT>,ATL__CComMultiThreadModel>_>::Release
// Address: 18006fdf0   Size: 93 bytes
// Mangled: ?Release@?$CComObject@V?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject<class ATL__CComEnum<struct
   IEnumVARIANT,&struct _GUID const IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy<struct
   tagVARIANT>,class ATL__CComMultiThreadModel> >::Release(void) __ptr64 */

ulong __thiscall
ATL__CComObject__ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel__Release(CComObject__ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel
          *self)

{
}

