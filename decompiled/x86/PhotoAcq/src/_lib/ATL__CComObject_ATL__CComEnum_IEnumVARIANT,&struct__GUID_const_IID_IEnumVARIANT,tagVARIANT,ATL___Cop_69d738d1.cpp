// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<ATL::CComEnum<IEnumVARIANT,&struct::GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>::QueryInterface
// Address: 1006ec80   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class ATL::CComEnum<struct IEnumVARIANT,&struct
   _GUID const IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct tagVARIANT>,class
   ATL::CComMultiThreadModel> >::QueryInterface(struct _GUID const &,void * *) */

long ATL::
     CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
     ::QueryInterface(CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
                      *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>::Release
// Address: 1006ecb0   Size: 74 bytes
// Mangled: ?Release@?$CComObject@V?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class ATL::CComEnum<struct
   IEnumVARIANT,&struct _GUID const IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct
   tagVARIANT>,class ATL::CComMultiThreadModel> >::Release(void) */

ulong ATL::
      CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
      ::Release(CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
                *this)

{
  code *pcVar1;
  ulong uVar2;
  uint unaff_ESI;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalRelease
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x18);
  if (uVar2 == 0) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
                 *)0x0) {
      pcVar1 = this->vftable->_scalar_deleting_destructor_;
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar1)();
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>::AddRef
// Address: 1006ed00   Size: 20 bytes
// Mangled: ?AddRef@?$CComObject@V?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class ATL::CComEnum<struct
   IEnumVARIANT,&struct _GUID const IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct
   tagVARIANT>,class ATL::CComMultiThreadModel> >::AddRef(void) */

ulong ATL::
      CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
      ::AddRef(CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
               *this)

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalAddRef
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x18);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>::~CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
// Address: 1006ed1a   Size: 53 bytes
// Mangled: ??1?$CComObject@V?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class ATL::CComEnum<struct IEnumVARIANT,&struct _GUID
   const IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct tagVARIANT>,class
   ATL::CComMultiThreadModel> >::~CComObject<class ATL::CComEnum<struct IEnumVARIANT,&struct _GUID
   const IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct tagVARIANT>,class
   ATL::CComMultiThreadModel> >(void) */

void __thiscall
ATL::
CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
::
~CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
          (CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
           *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = _pAtlModule;
  this->vftable =
       (CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>_vtbl
        *)&_vftable_;
  *(undefined4 *)&this->field_0x18 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>
  ::
  ~CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>
            ((CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>
              *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>::`scalar_deleting_destructor'
// Address: 1006ee50   Size: 36 bytes
// Mangled: ??_G?$CComObject@V?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class ATL::CComEnum<struct IEnumVARIANT,&struct
   _GUID const IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct tagVARIANT>,class
   ATL::CComMultiThreadModel> >::`scalar deleting destructor'(unsigned int) */

void * __thiscall
ATL::
CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
::_scalar_deleting_destructor_
          (CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
           *this,uint param_1)

{
  ~CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
            (this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x50);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>::CreateInstance
// Address: 1006ef37   Size: 211 bytes
// Mangled: ?CreateInstance@?$CComObject@V?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL::CComObject<class ATL::CComEnum<struct IEnumVARIANT,&struct
   _GUID const IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct tagVARIANT>,class
   ATL::CComMultiThreadModel> >::CreateInstance(class ATL::CComObject<class ATL::CComEnum<struct
   IEnumVARIANT,&struct _GUID const IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct
   tagVARIANT>,class ATL::CComMultiThreadModel> > * *) */

long ATL::
     CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
     ::CreateInstance(CComObject<class_ATL::CComEnum<struct_IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,struct_tagVARIANT,class_ATL::_Copy<struct_tagVARIANT>,class_ATL::CComMultiThreadModel>_>
                      **param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
  *this;
  long lVar4;
  int iVar5;
  undefined4 *in_ECX;
  int *piVar6;
  void *pvVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100942ff;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (in_ECX == (undefined4 *)0x0) {
    iVar3 = -0x7fffbffd;
  }
  else {
    piVar6 = (int *)0x0;
    iVar3 = -0x7ff8fff2;
    pvVar7 = (void *)0x1;
    *in_ECX = 0;
    local_8 = 0;
    this = BasePrivate::New(0x50,true);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (this != (CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
                 *)0x0) {
      piVar6 = (int *)CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
                                (this,pvVar7);
    }
    if (piVar6 != (int *)0x0) {
      lVar4 = CComCriticalSection::Init((CComCriticalSection *)(piVar6 + 7));
      if (-1 < lVar4) {
        *(undefined1 *)(piVar6 + 0xd) = 1;
      }
      iVar5 = 0;
      if (lVar4 < 0) {
        iVar5 = lVar4;
      }
      iVar3 = 0;
      if (iVar5 < 0) {
        iVar3 = iVar5;
      }
      if (iVar3 != 0) {
        pcVar1 = *(code **)(*piVar6 + 0x1c);
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors((ItemData *)0x1,uVar2);
        (*pcVar1)();
        piVar6 = (int *)0x0;
      }
    }
    *in_ECX = piVar6;
  }
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// ATL::CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>::CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
// Address: 1006f57a   Size: 121 bytes
// Mangled: ??0?$CComObject@V?$CComEnum@UIEnumVARIANT@@$1?IID_IEnumVARIANT@@3U_GUID@@BUtagVARIANT@@V?$_Copy@UtagVARIANT@@@ATL@@VCComMultiThreadModel@6@@ATL@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: __thiscall ATL::CComObject<class ATL::CComEnum<struct IEnumVARIANT,&struct _GUID const
   IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct tagVARIANT>,class
   ATL::CComMultiThreadModel> >::CComObject<class ATL::CComEnum<struct IEnumVARIANT,&struct _GUID
   const IID_IEnumVARIANT,struct tagVARIANT,class ATL::_Copy<struct tagVARIANT>,class
   ATL::CComMultiThreadModel> >(void *) */

CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
* __thiscall
ATL::
CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
::
CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
          (CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>
           *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  long lVar3;
  int iVar4;
  undefined4 *puVar5;
  ItemData *in_stack_ffffffdc;
  uint in_stack_ffffffe0;
  
  *(undefined4 *)&this->field_0x4 = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  puVar5 = (undefined4 *)((int)&this->field_0x18 + 4);
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  this->pad_0x20[0x14] = 0;
  puVar5 = (undefined4 *)&this->field_0x38;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  lVar3 = CComCriticalSection::Init((CComCriticalSection *)&this->field_0x38);
  if (lVar3 < 0) {
    ATL::BaseAtlThrow(lVar3);
  }
  pCVar2 = _pAtlModule;
  this->vftable =
       (CComObject<ATL::CComEnum<IEnumVARIANT,&struct__GUID_const_IID_IEnumVARIANT,tagVARIANT,ATL::_Copy<tagVARIANT>,ATL::CComMultiThreadModel>_>_vtbl
        *)&_vftable_;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(in_stack_ffffffdc,in_stack_ffffffe0);
  (*pcVar1)();
  return this;
}

