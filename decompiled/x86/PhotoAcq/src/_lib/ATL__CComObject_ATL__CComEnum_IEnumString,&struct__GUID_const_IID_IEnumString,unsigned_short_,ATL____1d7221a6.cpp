// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<ATL::CComEnum<IEnumString,&struct::GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>::AddRef
// Address: 10018690   Size: 30 bytes
// Mangled: ?AddRef@?$CComObject@V?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPAGV?$_Copy@PAG@ATL@@VCComSingleThreadModel@5@@ATL@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class ATL::CComEnum<struct
   IEnumString,&struct _GUID const IID_IEnumString,unsigned short *,class ATL::_Copy<unsigned short
   *>,class ATL::CComSingleThreadModel> >::AddRef(void) */

ulong ATL::
      CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
      ::AddRef(CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
               *this)

{
  ulong uVar1;
  
  uVar1 = 0x7fffffff;
  if (*(int *)&this->field_0x18 != 0x7fffffff) {
    uVar1 = *(int *)&this->field_0x18 + 1;
    *(ulong *)&this->field_0x18 = uVar1;
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>::QueryInterface
// Address: 10039590   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPAGV?$_Copy@PAG@ATL@@VCComSingleThreadModel@5@@ATL@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class ATL::CComEnum<struct IEnumString,&struct
   _GUID const IID_IEnumString,unsigned short *,class ATL::_Copy<unsigned short *>,class
   ATL::CComSingleThreadModel> >::QueryInterface(struct _GUID const &,void * *) */

long ATL::
     CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
     ::QueryInterface(CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
                      *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>::Release
// Address: 100395c0   Size: 82 bytes
// Mangled: ?Release@?$CComObject@V?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPAGV?$_Copy@PAG@ATL@@VCComSingleThreadModel@5@@ATL@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class ATL::CComEnum<struct
   IEnumString,&struct _GUID const IID_IEnumString,unsigned short *,class ATL::_Copy<unsigned short
   *>,class ATL::CComSingleThreadModel> >::Release(void) */

ulong ATL::
      CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
      ::Release(CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
                *this)

{
  int iVar1;
  code *pcVar2;
  uint unaff_ESI;
  ModuleLockHelper local_5;
  
  iVar1 = *(int *)&this->field_0x18;
  if ((iVar1 != 0x7fffffff) && (*(int *)&this->field_0x18 = iVar1 + -1, iVar1 + -1 == 0)) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
                 *)0x0) {
      pcVar2 = this->vftable->_vector_deleting_destructor_;
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar2)();
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return iVar1 - 1;
}

// ==========================================================================
// ATL::CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>::~CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
// Address: 10039618   Size: 53 bytes
// Mangled: ??1?$CComObject@V?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPAGV?$_Copy@PAG@ATL@@VCComSingleThreadModel@5@@ATL@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class ATL::CComEnum<struct IEnumString,&struct _GUID
   const IID_IEnumString,unsigned short *,class ATL::_Copy<unsigned short *>,class
   ATL::CComSingleThreadModel> >::~CComObject<class ATL::CComEnum<struct IEnumString,&struct _GUID
   const IID_IEnumString,unsigned short *,class ATL::_Copy<unsigned short *>,class
   ATL::CComSingleThreadModel> >(void) */

void __thiscall
ATL::
CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
::
~CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
          (CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
           *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = _pAtlModule;
  this->vftable =
       (CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>_vtbl
        *)&_vftable_;
  *(undefined4 *)&this->field_0x18 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>_>
  ::
  ~CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>_>
            ((CComEnumImpl<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>_>
              *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>::CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
// Address: 10039653   Size: 64 bytes
// Mangled: ??0?$CComObject@V?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPAGV?$_Copy@PAG@ATL@@VCComSingleThreadModel@5@@ATL@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class ATL::CComEnum<struct IEnumString,&struct _GUID const
   IID_IEnumString,unsigned short *,class ATL::_Copy<unsigned short *>,class
   ATL::CComSingleThreadModel> >::CComObject<class ATL::CComEnum<struct IEnumString,&struct _GUID
   const IID_IEnumString,unsigned short *,class ATL::_Copy<unsigned short *>,class
   ATL::CComSingleThreadModel> >(void *) */

CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
* __thiscall
ATL::
CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
::
CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
          (CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
           *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = _pAtlModule;
  *(undefined4 *)&this->field_0x4 = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  this->vftable =
       (CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>_vtbl
        *)&_vftable_;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>::`vector_deleting_destructor'
// Address: 10039760   Size: 36 bytes
// Mangled: ??_E?$CComObject@V?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPAGV?$_Copy@PAG@ATL@@VCComSingleThreadModel@5@@ATL@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class ATL::CComEnum<struct IEnumString,&struct
   _GUID const IID_IEnumString,unsigned short *,class ATL::_Copy<unsigned short *>,class
   ATL::CComSingleThreadModel> >::`vector deleting destructor'(unsigned int) */

void * __thiscall
ATL::
CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
::_vector_deleting_destructor_
          (CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
           *this,uint param_1)

{
  ~CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
            (this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x20);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>::CreateInstance
// Address: 10039c77   Size: 136 bytes
// Mangled: ?CreateInstance@?$CComObject@V?$CComEnum@UIEnumString@@$1?IID_IEnumString@@3U_GUID@@BPAGV?$_Copy@PAG@ATL@@VCComSingleThreadModel@5@@ATL@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL::CComObject<class ATL::CComEnum<struct IEnumString,&struct
   _GUID const IID_IEnumString,unsigned short *,class ATL::_Copy<unsigned short *>,class
   ATL::CComSingleThreadModel> >::CreateInstance(class ATL::CComObject<class ATL::CComEnum<struct
   IEnumString,&struct _GUID const IID_IEnumString,unsigned short *,class ATL::_Copy<unsigned short
   *>,class ATL::CComSingleThreadModel> > * *) */

long ATL::
     CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
     ::CreateInstance(CComObject<class_ATL::CComEnum<struct_IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,class_ATL::_Copy<unsigned_short*>,class_ATL::CComSingleThreadModel>_>
                      **param_1)

{
  long lVar1;
  CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
  *this;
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
    this = BasePrivate::New(0x20,true);
    if (this == (CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
                 *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
                        (this,pvVar3);
    }
    if (iVar2 != 0) {
      lVar1 = 0;
    }
    *in_ECX = iVar2;
  }
  ExceptionList = local_10;
  return lVar1;
}

