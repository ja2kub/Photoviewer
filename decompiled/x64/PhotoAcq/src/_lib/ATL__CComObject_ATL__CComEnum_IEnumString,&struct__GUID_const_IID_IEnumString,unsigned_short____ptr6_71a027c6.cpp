// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<ATL::CComEnum<IEnumString,&struct::GUID_const_IID_IEnumString,unsigned_short*::_ptr64,ATL::_Copy<unsigned_short*::_ptr64>,ATL::CComSingleThreadModel>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>::CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>
// Address: 18002db88   Size: 71 bytes
// Mangled: ??0?$CComObject@V?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPEAGV?$_Copy@PEAG@ATL@@VCComSingleThreadModel@5@@ATL@@@ATL@@QEAA@PEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComObject<class ATL::CComEnum<struct IEnumString,&struct _GUID const
   IID_IEnumString,unsigned short * __ptr64,class ATL::_Copy<unsigned short * __ptr64>,class
   ATL::CComSingleThreadModel> >::CComObject<class ATL::CComEnum<struct IEnumString,&struct _GUID
   const IID_IEnumString,unsigned short * __ptr64,class ATL::_Copy<unsigned short * __ptr64>,class
   ATL::CComSingleThreadModel> >(void * __ptr64) __ptr64 */

CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>
* __thiscall
ATL::
CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>
::
CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>
          (CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>
           *this,void *param_1)

{
  this->field_0x8 = 0;
  this->field_0x20 = 0;
  this->field_0x18 = 0;
  this->field_0x10 = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  this->vftable =
       (CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>_vtbl
        *)&_vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
  return this;
}

// ==========================================================================
// ATL::CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>::~CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>
// Address: 18002dc38   Size: 58 bytes
// Mangled: ??1?$CComObject@V?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPEAGV?$_Copy@PEAG@ATL@@VCComSingleThreadModel@5@@ATL@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class ATL::CComEnum<struct IEnumString,&struct _GUID
   const IID_IEnumString,unsigned short * __ptr64,class ATL::_Copy<unsigned short * __ptr64>,class
   ATL::CComSingleThreadModel> >::~CComObject<class ATL::CComEnum<struct IEnumString,&struct _GUID
   const IID_IEnumString,unsigned short * __ptr64,class ATL::_Copy<unsigned short * __ptr64>,class
   ATL::CComSingleThreadModel> >(void) __ptr64 */

void __thiscall
ATL::
CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>
::
~CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>
          (CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>
           *this)

{
  *(undefined4 *)&this->field_0x30 = 0xc0000001;
  this->vftable =
       (CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>_vtbl
        *)&_vftable_;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>_>
  ::
  ~CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>_>
            ((CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>_>
              *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>::`scalar_deleting_destructor'
// Address: 18002dcc0   Size: 52 bytes
// Mangled: ??_G?$CComObject@V?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPEAGV?$_Copy@PEAG@ATL@@VCComSingleThreadModel@5@@ATL@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class ATL::CComEnum<struct
   IEnumString,&struct _GUID const IID_IEnumString,unsigned short * __ptr64,class
   ATL::_Copy<unsigned short * __ptr64>,class ATL::CComSingleThreadModel> >::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::
CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>
::_scalar_deleting_destructor_
          (CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>
           *this,uint param_1)

{
  ~CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>
            (this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x40);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>::CreateInstance
// Address: 18002e118   Size: 109 bytes
// Mangled: ?CreateInstance@?$CComObject@V?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPEAGV?$_Copy@PEAG@ATL@@VCComSingleThreadModel@5@@ATL@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* public: static long __cdecl ATL::CComObject<class ATL::CComEnum<struct IEnumString,&struct _GUID
   const IID_IEnumString,unsigned short * __ptr64,class ATL::_Copy<unsigned short * __ptr64>,class
   ATL::CComSingleThreadModel> >::CreateInstance(class ATL::CComObject<class ATL::CComEnum<struct
   IEnumString,&struct _GUID const IID_IEnumString,unsigned short * __ptr64,class
   ATL::_Copy<unsigned short * __ptr64>,class ATL::CComSingleThreadModel> > * __ptr64 * __ptr64) */

long __cdecl
ATL::
CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>
::CreateInstance(CComObject<class_ATL::CComEnum<struct_IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,class_ATL::_Copy<unsigned_short*___ptr64>,class_ATL::CComSingleThreadModel>_>
                 **param_1)

{
  CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>
  *this;
  CComObject<class_ATL::CComEnum<struct_IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,class_ATL::_Copy<unsigned_short*___ptr64>,class_ATL::CComSingleThreadModel>_>
  *extraout_RAX;
  CComObject<class_ATL::CComEnum<struct_IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,class_ATL::_Copy<unsigned_short*___ptr64>,class_ATL::CComSingleThreadModel>_>
  *pCVar1;
  undefined1 uVar2;
  undefined7 in_register_00000011;
  long lVar3;
  
  if (param_1 ==
      (CComObject<class_ATL::CComEnum<struct_IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,class_ATL::_Copy<unsigned_short*___ptr64>,class_ATL::CComSingleThreadModel>_>
       **)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_ATL::CComEnum<struct_IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,class_ATL::_Copy<unsigned_short*___ptr64>,class_ATL::CComSingleThreadModel>_>
                *)0x0;
    uVar2 = 1;
    this = BasePrivate::New(0x40,true);
    if (this == (CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>
                 *)0x0) {
      pCVar1 = (CComObject<class_ATL::CComEnum<struct_IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,class_ATL::_Copy<unsigned_short*___ptr64>,class_ATL::CComSingleThreadModel>_>
                *)0x0;
    }
    else {
      CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>
                (this,(void *)CONCAT71(in_register_00000011,uVar2));
      pCVar1 = extraout_RAX;
    }
    lVar3 = -0x7ff8fff2;
    if (pCVar1 != (CComObject<class_ATL::CComEnum<struct_IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,class_ATL::_Copy<unsigned_short*___ptr64>,class_ATL::CComSingleThreadModel>_>
                   *)0x0) {
      lVar3 = 0;
    }
    *param_1 = pCVar1;
  }
  return lVar3;
}

// ==========================================================================
// ATL::CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>::QueryInterface
// Address: 18002e630   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPEAGV?$_Copy@PEAG@ATL@@VCComSingleThreadModel@5@@ATL@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class ATL::CComEnum<struct IEnumString,&struct _GUID
   const IID_IEnumString,unsigned short * __ptr64,class ATL::_Copy<unsigned short * __ptr64>,class
   ATL::CComSingleThreadModel> >::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::
CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>
::QueryInterface(CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>
                 *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>::Release
// Address: 18002e670   Size: 106 bytes
// Mangled: ?Release@?$CComObject@V?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPEAGV?$_Copy@PEAG@ATL@@VCComSingleThreadModel@5@@ATL@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class ATL::CComEnum<struct
   IEnumString,&struct _GUID const IID_IEnumString,unsigned short * __ptr64,class
   ATL::_Copy<unsigned short * __ptr64>,class ATL::CComSingleThreadModel> >::Release(void) __ptr64
    */

ulong __thiscall
ATL::
CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>
::Release(CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>
          *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  if (*(int *)&this->field_0x30 == 0x7fffffff) {
    uVar1 = 0x7ffffffe;
  }
  else {
    uVar1 = *(int *)&this->field_0x30 - 1;
    *(ulong *)&this->field_0x30 = uVar1;
    if (uVar1 == 0) {
      ModuleLockHelper::ModuleLockHelper(local_res8);
      if (this != (CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*___ptr64,ATL::_Copy<unsigned_short*___ptr64>,ATL::CComSingleThreadModel>_>
                   *)0x0) {
        (*this->vftable->_scalar_deleting_destructor_)(this,1);
      }
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
    }
  }
  return uVar1;
}

