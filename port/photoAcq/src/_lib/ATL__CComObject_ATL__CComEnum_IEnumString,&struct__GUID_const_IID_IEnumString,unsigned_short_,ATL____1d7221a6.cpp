// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<ATL__CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL___Copy,ATL__CComSingleThreadModel>_>
#include "../../compat.h"

// ==========================================================================
// AddRef
// Address: 10018690   Size: 30 bytes
// Mangled: ?AddRef@?$CComObject@V?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPAGV?$_Copy@PAG@ATL@@VCComSingleThreadModel@5@@ATL@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class ATL__CComEnum<struct
   IEnumString,&struct _GUID const IID_IEnumString,unsigned short *,class ATL___Copy<unsigned short
   *>,class ATL__CComSingleThreadModel> >AddRef(void) */

ulong ATL__CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel__AddRef(CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel
               *self)

{
  ulong uVar1;
  
  uVar1 = 0x7fffffff;
  if (*(int *)&self->field_0x18 != 0x7fffffff) {
    uVar1 = *(int *)&self->field_0x18 + 1;
    *(ulong *)&self->field_0x18 = uVar1;
  }
  return uVar1;
}

// ==========================================================================
// QueryInterface
// Address: 10039590   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPAGV?$_Copy@PAG@ATL@@VCComSingleThreadModel@5@@ATL@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject<class ATL__CComEnum<struct IEnumString,&struct
   _GUID const IID_IEnumString,unsigned short *,class ATL___Copy<unsigned short *>,class
   ATL__CComSingleThreadModel> >QueryInterface(struct _GUID const &,void * *) */

long ATL__CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel__QueryInterface(CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel
                      *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// Release
// Address: 100395c0   Size: 82 bytes
// Mangled: ?Release@?$CComObject@V?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPAGV?$_Copy@PAG@ATL@@VCComSingleThreadModel@5@@ATL@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class ATL__CComEnum<struct
   IEnumString,&struct _GUID const IID_IEnumString,unsigned short *,class ATL___Copy<unsigned short
   *>,class ATL__CComSingleThreadModel> >Release(void) */

ulong ATL__CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel__Release(CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel
                *self)

{
  int iVar1;
  code *pcVar2;
  uint unaff_ESI;
  ModuleLockHelper local_5;
  
  iVar1 = *(int *)&self->field_0x18;
  if ((iVar1 != 0x7fffffff) && (*(int *)&self->field_0x18 = iVar1 + -1, iVar1 + -1 == 0)) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel
                 *)0x0) {
      pcVar2 = self->vftable->_vector_deleting_destructor_;
      CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar2)();
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return iVar1 - 1;
}

// ==========================================================================
// dtor_CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel
// Address: 10039618   Size: 53 bytes
// Mangled: ??1?$CComObject@V?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPAGV?$_Copy@PAG@ATL@@VCComSingleThreadModel@5@@ATL@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL__CComObject<class ATL__CComEnum<struct IEnumString,&struct _GUID
   const IID_IEnumString,unsigned short *,class ATL___Copy<unsigned short *>,class
   ATL__CComSingleThreadModel> >dtor_CComObject<class ATL__CComEnum<struct IEnumString,&struct _GUID
   const IID_IEnumString,unsigned short *,class ATL___Copy<unsigned short *>,class
   ATL__CComSingleThreadModel> >(void) */

void __thiscall__ATL__CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel__dtor_CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel(CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel
           *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = (CAtlModule *)&g_AtlModule;
  self->vftable =
       (CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel_vtbl
        *)&_vftable_;
  *(undefined4 *)&self->field_0x18 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short__dtor_CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short((CComEnumImpl_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short
              *)self);
  return;
}

// ==========================================================================
// CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel
// Address: 10039653   Size: 64 bytes
// Mangled: ??0?$CComObject@V?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPAGV?$_Copy@PAG@ATL@@VCComSingleThreadModel@5@@ATL@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL__CComObject<class ATL__CComEnum<struct IEnumString,&struct _GUID const
   IID_IEnumString,unsigned short *,class ATL___Copy<unsigned short *>,class
   ATL__CComSingleThreadModel> >CComObject<class ATL__CComEnum<struct IEnumString,&struct _GUID
   const IID_IEnumString,unsigned short *,class ATL___Copy<unsigned short *>,class
   ATL__CComSingleThreadModel> >(void *) */

CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel
* __thiscall
ATL__CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel__CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel(CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel
           *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = (CAtlModule *)&g_AtlModule;
  *(undefined4 *)&self->field_0x4 = 0;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  self->vftable =
       (CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel_vtbl
        *)&_vftable_;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel__GhidraQ_vector_deleting_destructor
// Address: 10039760   Size: 36 bytes
// Mangled: ??_E?$CComObject@V?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPAGV?$_Copy@PAG@ATL@@VCComSingleThreadModel@5@@ATL@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL__CComObject<class ATL__CComEnum<struct IEnumString,&struct
   _GUID const IID_IEnumString,unsigned short *,class ATL___Copy<unsigned short *>,class
   ATL__CComSingleThreadModel> >GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall__ATL__CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel___vector_deleting_destructor_(CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel
           *self,uint param_1)

{
  dtor_CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x20);
  }
  return self;
}

// ==========================================================================
// CreateInstance
// Address: 10039c77   Size: 136 bytes
// Mangled: ?CreateInstance@?$CComObject@V?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPAGV?$_Copy@PAG@ATL@@VCComSingleThreadModel@5@@ATL@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL__CComObject<class ATL__CComEnum<struct IEnumString,&struct
   _GUID const IID_IEnumString,unsigned short *,class ATL___Copy<unsigned short *>,class
   ATL__CComSingleThreadModel> >CreateInstance(class ATL__CComObject<class ATL__CComEnum<struct
   IEnumString,&struct _GUID const IID_IEnumString,unsigned short *,class ATL___Copy<unsigned short
   *>,class ATL__CComSingleThreadModel> > * *) */

long ATL__CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel__CreateInstance(CComObject_class_ATL_CComEnum_struct_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_class_ATL_Copy_unsigned_short_class_ATL_CComSingleThreadModel
                      **param_1)

{
  long lVar1;
  CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel
  *self;
  int iVar2;
  int *in_ECX;
  void *pvVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008f587;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_ECX == (int *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *in_ECX = 0;
    lVar1 = -0x7ff8fff2;
    local_8 = 0;
    pvVar3 = (void *)0x1;
    self = BasePrivate__New(0x20,true);
    if (self == (CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel
                 *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = CComObject_ATL_CComEnum_IEnumString_struct_GUID_const_IID_IEnumString_unsigned_short_ATL_Copy_unsigned_short_ATL_CComSingleThreadModel
                        (self,pvVar3);
    }
    if (iVar2 != 0) {
      lVar1 = 0;
    }
    *in_ECX = iVar2;
  }
  ExceptionList = local_10;
  return lVar1;
}

