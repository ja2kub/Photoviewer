// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<ATL__CComEnum<IEnumVARIANT,&struct::GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL___Copy<tagVARIANT>,ATL__CComMultiThreadModel>_>
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel::QueryInterface
// Address: 1006aeb0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject<class ATL__CComEnum<struct IEnumVARIANT,&struct
   _GUID const IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy<struct tagVARIANT>,class
   GhidraMethod_QueryInterface(struct _GUID const &,void * *) */

long ATL__CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel__QueryInterface(CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel
                      *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel::Release
// Address: 1006aee0   Size: 74 bytes
// Mangled: ?Release@?$CComObject@V?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class ATL__CComEnum<struct
   IEnumVARIANT,&struct _GUID const IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy<struct
   GhidraMethod_Release(void) */

ulong ATL__CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel__Release(CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel
                *self)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalRelease
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)&self->field_0x14);
  if (uVar2 == 0) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel
                 *)0x0) {
      uVar3 = 1;
      pcVar1 = self->vftable->_scalar_deleting_destructor_;
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// (void (*)(void))0
// Address: 1006af30   Size: 53 bytes
// Mangled: ??1?$CComObject@V?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL__CComObject<class ATL__CComEnum<struct IEnumVARIANT,&struct _GUID
   const IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy<struct tagVARIANT>,class
   ATL__CComMultiThreadModel> >::dtor_CComObject<class ATL__CComEnum<struct IEnumVARIANT,&struct _GUID
   const IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy<struct tagVARIANT>,class
   ATL__CComMultiThreadModel> >(void) */

void __thiscall
ATL__CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel__dtor_CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel(CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel
           *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  self->vftable =
       (CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel_vtbl
        *)&_vftable_;
  *(undefined4 *)&self->field_0x14 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel__dtor_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel((CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel
              *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel::GhidraQ_scalar_deleting_destructor
// Address: 1006b060   Size: 36 bytes
// Mangled: ??_G?$CComObject@V?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL__CComObject<class ATL__CComEnum<struct IEnumVARIANT,&struct
   _GUID const IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy<struct tagVARIANT>,class
   GhidraMethod_GhidraQ_scalar_deleting_destructor(unsigned int) */

void * __thiscall
ATL__CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel___scalar_deleting_destructor_(CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel
           *self,uint param_1)

{
  dtor_CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x50);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel::CreateInstance
// Address: 1006b147   Size: 201 bytes
// Mangled: ?CreateInstance@?$CComObject@V?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL__CComObject<class ATL__CComEnum<struct IEnumVARIANT,&struct
   _GUID const IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy<struct tagVARIANT>,class
   GhidraMethod_CreateInstance(class ATL__CComObject<class ATL__CComEnum<struct
   IEnumVARIANT,&struct _GUID const IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy<struct
   tagVARIANT>,class ATL__CComMultiThreadModel> > * *) */

long ATL__CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel__CreateInstance(CComObject_class_ATL_CComEnum_struct_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_struct_tagVARIANT_class_ATL_Copy_struct_tagVARIANT_class_ATL_CComMultiThreadModel
                      **param_1)

{
  code *pcVar1;
  int iVar2;
  CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel
  *self;
  long lVar3;
  undefined4 *in_ECX;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  undefined4 uVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = (GhidraAnyPtr)&DAT_10081ca4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_ECX == (undefined4 *)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    piVar5 = (int *)0x0;
    iVar2 = -0x7ff8fff2;
    pvVar6 = (void *)0x1;
    *in_ECX = 0;
    local_8 = 0;
    self = BasePrivate__New(0x50,true);
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    if (self != (CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel
                 *)0x0) {
      piVar5 = (int *)GhidraCall_CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel(self,pvVar6);
    }
    if (piVar5 != (int *)0x0) {
      lVar3 = CComObjectRootEx_ATL_CComMultiThreadModel___AtlInitialConstruct
                        ((CComObjectRootEx_ATL_CComMultiThreadModel *)(piVar5 + 6));
      iVar4 = 0;
      if (lVar3 < 0) {
        iVar4 = lVar3;
      }
      iVar2 = 0;
      if (iVar4 < 0) {
        iVar2 = iVar4;
      }
      if (iVar2 != 0) {
        uVar7 = 1;
        pcVar1 = *(code **)(*piVar5 + 0x1c);
        __empty_global_delete();
        (*pcVar1)(uVar7);
        piVar5 = (int *)0x0;
      }
    }
    *in_ECX = piVar5;
  }
  ExceptionList = local_10;
  return iVar2;
}

// ==========================================================================
// ATL__CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel::CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel
// Address: 1006b76c   Size: 102 bytes
// Mangled: ??0?$CComObject@V?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: __thiscall ATL__CComObject<class ATL__CComEnum<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy<struct tagVARIANT>,class
   ATL__CComMultiThreadModel> >::CComObject<class ATL__CComEnum<struct IEnumVARIANT,&struct _GUID
   const IID_IEnumVARIANT,struct tagVARIANT,class ATL___Copy<struct tagVARIANT>,class
   ATL__CComMultiThreadModel> >(void *) */

CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel
* __thiscall
ATL__CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel__CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel(CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel
           *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *(undefined4 *)&self->field_0x14 = 0;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  *(undefined4 *)&self->field_0x14 = 0;
  puVar4 = (undefined4 *)((int)&self->field_0x14 + 4);
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  self->pad_0x20[0x14] = 0;
  CComAutoCriticalSection__CComAutoCriticalSection((CComAutoCriticalSection *)&self->field_0x38);
  pCVar2 = _pAtlModule;
  self->vftable =
       (CComObject_ATL_CComEnum_IEnumVARIANT_struct_GUID_const_IID_IEnumVARIANT_tagVARIANT_ATL_Copy_tagVARIANT_ATL_CComMultiThreadModel_vtbl
        *)&_vftable_;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return self;
}


