// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<ATL::CComEnum<IEnumVARIANT,&struct::GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>::~CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
// Address: 1800782ec   Size: 58 bytes
// Mangled: ??1?$CComObject@V?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class ATL::CComEnum<struct IEnumVARIANT,&struct _GUID
   const IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct tagVARIANT>,class
   ATL::CComMultiThreadModel> >::~CComObject<class ATL::CComEnum<struct IEnumVARIANT,&struct _GUID
   const IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct tagVARIANT>,class
   ATL::CComMultiThreadModel> >(void) __ptr64 */

void __thiscall
ATL::
CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
::
~CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
          (CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
           *this)

{
  *(undefined4 *)&this->field_0x30 = 0xc0000001;
  this->vftable =
       (CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>_vtbl
        *)&_vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>
  ::
  ~CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>
            ((CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>
              *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>::`vector_deleting_destructor'
// Address: 1800783c0   Size: 52 bytes
// Mangled: ??_E?$CComObject@V?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class ATL::CComEnum<struct
   IEnumVARIANT,&struct _GUID const IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct
   tagVARIANT>,class ATL::CComMultiThreadModel> >::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall
ATL::
CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
::_vector_deleting_destructor_
          (CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
           *this,uint param_1)

{
  ~CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
            (this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x90);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>::CreateInstance
// Address: 180078620   Size: 254 bytes
// Mangled: ?CreateInstance@?$CComObject@V?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComObject<class ATL::CComEnum<struct IEnumVARIANT,&struct _GUID
   const IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct tagVARIANT>,class
   ATL::CComMultiThreadModel> >::CreateInstance(class ATL::CComObject<class ATL::CComEnum<struct
   IEnumVARIANT,&struct _GUID const IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct
   tagVARIANT>,class ATL::CComMultiThreadModel> > * __ptr64 * __ptr64) */

long __cdecl
ATL::
CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
::CreateInstance(CComObject<class_ATL::CComEnum<struct_IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,struct_tagVARIANT,class_ATL::_Copy<struct_tagVARIANT>,class_ATL::CComMultiThreadModel>_>
                 **param_1)

{
  long lVar1;
  CComObject<class_ATL::CComEnum<struct_IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,struct_tagVARIANT,class_ATL::_Copy<struct_tagVARIANT>,class_ATL::CComMultiThreadModel>_>
  *pCVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 ==
      (CComObject<class_ATL::CComEnum<struct_IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,struct_tagVARIANT,class_ATL::_Copy<struct_tagVARIANT>,class_ATL::CComMultiThreadModel>_>
       **)0x0) {
    iVar4 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_ATL::CComEnum<struct_IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,struct_tagVARIANT,class_ATL::_Copy<struct_tagVARIANT>,class_ATL::CComMultiThreadModel>_>
                *)0x0;
    iVar4 = -0x7ff8fff2;
    pCVar2 = BasePrivate::New(0x90,true);
    if (pCVar2 != (CComObject<class_ATL::CComEnum<struct_IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,struct_tagVARIANT,class_ATL::_Copy<struct_tagVARIANT>,class_ATL::CComMultiThreadModel>_>
                   *)0x0) {
      *(longlong *)(pCVar2 + 8) = 0;
      *(longlong *)(pCVar2 + 0x20) = 0;
      *(longlong *)(pCVar2 + 0x18) = 0;
      *(longlong *)(pCVar2 + 0x10) = 0;
      *(undefined4 *)(pCVar2 + 0x28) = 0;
      *(undefined4 *)(pCVar2 + 0x30) = 0;
      *(longlong *)(pCVar2 + 0x38) = 0;
      *(longlong *)(pCVar2 + 0x40) = 0;
      *(longlong *)(pCVar2 + 0x48) = 0;
      *(longlong *)(pCVar2 + 0x50) = 0;
      *(longlong *)(pCVar2 + 0x58) = 0;
      pCVar2[0x60] = (CComObject<class_ATL::CComEnum<struct_IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,struct_tagVARIANT,class_ATL::_Copy<struct_tagVARIANT>,class_ATL::CComMultiThreadModel>_>
                      )0x0;
      CComAutoCriticalSection::CComAutoCriticalSection((CComAutoCriticalSection *)(pCVar2 + 0x68));
      *(undefined ***)pCVar2 = &_vftable_;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
      lVar1 = CComSafeDeleteCriticalSection::Init((CComSafeDeleteCriticalSection *)(pCVar2 + 0x38));
      iVar3 = 0;
      if (lVar1 < 0) {
        iVar3 = lVar1;
      }
      iVar4 = 0;
      if (iVar3 < 0) {
        iVar4 = iVar3;
      }
      if (iVar4 != 0) {
        (**(code **)(*(longlong *)pCVar2 + 0x38))(pCVar2,1);
        pCVar2 = (CComObject<class_ATL::CComEnum<struct_IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,struct_tagVARIANT,class_ATL::_Copy<struct_tagVARIANT>,class_ATL::CComMultiThreadModel>_>
                  *)0x0;
      }
    }
    *param_1 = pCVar2;
  }
  return iVar4;
}

// ==========================================================================
// ATL::CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>::QueryInterface
// Address: 1800793a0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class ATL::CComEnum<struct IEnumVARIANT,&struct
   _GUID const IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct tagVARIANT>,class
   ATL::CComMultiThreadModel> >::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::
CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
::QueryInterface(CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
                 *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>::Release
// Address: 180079500   Size: 93 bytes
// Mangled: ?Release@?$CComObject@V?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class ATL::CComEnum<struct
   IEnumVARIANT,&struct _GUID const IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct
   tagVARIANT>,class ATL::CComMultiThreadModel> >::Release(void) __ptr64 */

ulong __thiscall
ATL::
CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
::Release(CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
          *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&this->field_0x30);
  if (uVar1 == 0) {
    ModuleLockHelper::ModuleLockHelper(local_res8);
    if (this != (CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
                 *)0x0) {
      (*this->vftable->_vector_deleting_destructor_)(this,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar1;
}

