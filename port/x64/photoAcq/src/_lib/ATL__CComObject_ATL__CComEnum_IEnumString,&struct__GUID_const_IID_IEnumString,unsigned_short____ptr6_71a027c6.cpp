// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<ATL__CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*::_ptr64,ATL___Copy<unsigned_short*::_ptr64>,ATL__CComSingleThreadModel>_>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject<ATL__CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL___Copy<unsigned_short*___ptr64>,ATL__CComSingleThreadModel>_>::CComObject<ATL__CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL___Copy<unsigned_short*___ptr64>,ATL__CComSingleThreadModel>_>
// Address: 18002db88   Size: 71 bytes
// Mangled: ??0?$CComObject@V?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPEAGV?$_Copy@PEAG@ATL@@VCComSingleThreadModel@5@@ATL@@@ATL@@QEAA@PEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CComObject<class ATL__CComEnum<struct IEnumString,&struct _GUID const
   IID_IEnumString,unsigned short * __ptr64,class ATL___Copy__unsignedshort_ptr64,class
   ATL__CComSingleThreadModel> >::CComObject<class ATL__CComEnum<struct IEnumString,&struct _GUID
   const IID_IEnumString,unsigned short * __ptr64,class ATL___Copy__unsignedshort_ptr64,class
   ATL__CComSingleThreadModel> >(void * __ptr64) __ptr64 */

CComObject__ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel
* __thiscall
ATL__CComObject__ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel__CComObject__ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel
          (CComObject__ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel
           *self,void *param_1)

{
  self->field_0x8 = 0;
  self->field_0x20 = 0;
  self->field_0x18 = 0;
  self->field_0x10 = 0;
  *(undefined4 *)&self->field_0x28 = 0;
  *(undefined4 *)&self->field_0x30 = 0;
  self->vftable =
       (CComObject__ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel_vtbl
        *)&_vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
  return self;
}

// ==========================================================================
// ATL__CComObject<ATL__CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL___Copy<unsigned_short*___ptr64>,ATL__CComSingleThreadModel>_>::~CComObject<ATL__CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL___Copy<unsigned_short*___ptr64>,ATL__CComSingleThreadModel>_>
// Address: 18002dc38   Size: 58 bytes
// Mangled: ??1?$CComObject@V?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPEAGV?$_Copy@PEAG@ATL@@VCComSingleThreadModel@5@@ATL@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject<class ATL__CComEnum<struct IEnumString,&struct _GUID
   const IID_IEnumString,unsigned short * __ptr64,class ATL___Copy__unsignedshort_ptr64,class
   ATL__CComSingleThreadModel> >::~CComObject<class ATL__CComEnum<struct IEnumString,&struct _GUID
   const IID_IEnumString,unsigned short * __ptr64,class ATL___Copy__unsignedshort_ptr64,class
   ATL__CComSingleThreadModel> >(void) __ptr64 */

void __thiscall
ATL__CComObject__ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel__dtor_CComObject__ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel
          (CComObject__ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel
           *self)

{
  *(undefined4 *)&self->field_0x30 = 0xc0000001;
  self->vftable =
       (CComObject__ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel_vtbl
        *)&_vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  CComEnumImpl__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64__dtor_CComEnumImpl__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64
            ((CComEnumImpl__IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64
              *)self);
  return;
}

// ==========================================================================
// ATL__CComObject<ATL__CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL___Copy<unsigned_short*___ptr64>,ATL__CComSingleThreadModel>_>::GhidraQ_scalar_deleting_destructor
// Address: 18002dcc0   Size: 52 bytes
// Mangled: ??_G?$CComObject@V?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPEAGV?$_Copy@PEAG@ATL@@VCComSingleThreadModel@5@@ATL@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject<class ATL__CComEnum<struct
   IEnumString,&struct _GUID const IID_IEnumString,unsigned short * __ptr64,class
   ATL___Copy__unsignedshort_ptr64,class ATL__CComSingleThreadModel> >::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel___scalar_deleting_destructor_
          (CComObject__ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel
           *self,uint param_1)

{
  ATL__CComObject__ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel__dtor_CComObject__ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x40);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject<ATL__CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL___Copy<unsigned_short*___ptr64>,ATL__CComSingleThreadModel>_>::CreateInstance
// Address: 18002e118   Size: 109 bytes
// Mangled: ?CreateInstance@?$CComObject@V?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPEAGV?$_Copy@PEAG@ATL@@VCComSingleThreadModel@5@@ATL@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* public: static long __cdecl ATL__CComObject<class ATL__CComEnum<struct IEnumString,&struct _GUID
   const IID_IEnumString,unsigned short * __ptr64,class ATL___Copy__unsignedshort_ptr64,class
   ATL__CComSingleThreadModel> >::CreateInstance(class ATL__CComObject<class ATL__CComEnum<struct
   IEnumString,&struct _GUID const IID_IEnumString,unsigned short * __ptr64,class
   ATL___Copy__unsignedshort_ptr64,class ATL__CComSingleThreadModel> > * __ptr64 * __ptr64) */

long __cdecl
ATL__CComObject__ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel__CreateInstance(CComObject__class_ATL_CComEnum_struct_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_class_ATL_Copy_unsigned_short_ptr64_class_ATL_CComSingleThreadModel
                 **param_1)

{
  CComObject__ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel
  *self;
  CComObject__class_ATL_CComEnum_struct_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_class_ATL_Copy_unsigned_short_ptr64_class_ATL_CComSingleThreadModel
  *extraout_RAX;
  CComObject__class_ATL_CComEnum_struct_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_class_ATL_Copy_unsigned_short_ptr64_class_ATL_CComSingleThreadModel
  *pCVar1;
  undefined1 uVar2;
  undefined7 in_register_00000011;
  long lVar3;
  
  if (param_1 ==
      (CComObject__class_ATL_CComEnum_struct_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_class_ATL_Copy_unsigned_short_ptr64_class_ATL_CComSingleThreadModel
       **)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject__class_ATL_CComEnum_struct_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_class_ATL_Copy_unsigned_short_ptr64_class_ATL_CComSingleThreadModel
                *)0x0;
    uVar2 = 1;
    self = BasePrivate__New(0x40,true);
    if (self == (CComObject__ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel
                 *)0x0) {
      pCVar1 = (CComObject__class_ATL_CComEnum_struct_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_class_ATL_Copy_unsigned_short_ptr64_class_ATL_CComSingleThreadModel
                *)0x0;
    }
{
}
    lVar3 = -0x7ff8fff2;
    if (pCVar1 != (CComObject__class_ATL_CComEnum_struct_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_class_ATL_Copy_unsigned_short_ptr64_class_ATL_CComSingleThreadModel
                   *)0x0) {
      lVar3 = 0;
    }
    *param_1 = pCVar1;
  }
  return lVar3;
}

// ==========================================================================
// ATL__CComObject<ATL__CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL___Copy<unsigned_short*___ptr64>,ATL__CComSingleThreadModel>_>::QueryInterface
// Address: 18002e630   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPEAGV?$_Copy@PEAG@ATL@@VCComSingleThreadModel@5@@ATL@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject<class ATL__CComEnum<struct IEnumString,&struct _GUID
   const IID_IEnumString,unsigned short * __ptr64,class ATL___Copy__unsignedshort_ptr64,class
   ATL__CComSingleThreadModel> >::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel__QueryInterface(CComObject__ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel
                 *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_hd46b9513____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<ATL__CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL___Copy<unsigned_short*___ptr64>,ATL__CComSingleThreadModel>_>::Release
// Address: 18002e670   Size: 106 bytes
// Mangled: ?Release@?$CComObject@V?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPEAGV?$_Copy@PEAG@ATL@@VCComSingleThreadModel@5@@ATL@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject<class ATL__CComEnum<struct
   IEnumString,&struct _GUID const IID_IEnumString,unsigned short * __ptr64,class
   ATL___Copy__unsignedshort_ptr64,class ATL__CComSingleThreadModel> >::Release(void) __ptr64
    */

ulong __thiscall
ATL__CComObject__ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel__Release(CComObject__ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel
          *self)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  if (*(int *)&self->field_0x30 == 0x7fffffff) {
    uVar1 = 0x7ffffffe;
  }
  else {
    uVar1 = *(int *)&self->field_0x30 - 1;
    *(ulong *)&self->field_0x30 = uVar1;
    if (uVar1 == 0) {
      ModuleLockHelper__ModuleLockHelper(local_res8);
      if (self != (CComObject__ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ptr64_ATL_Copy_unsigned_short_ptr64_ATL_CComSingleThreadModel
                   *)0x0) {
        (*(*(code **)((char *)(self->vftable) + 0)))(self,1);
      }
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
    }
  }
  return uVar1;
}

