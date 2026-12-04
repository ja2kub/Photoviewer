// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<UserInputString>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<UserInputString>::AddRef
// Address: 10011c10   Size: 30 bytes
// Mangled: ?AddRef@?$CComObject@VUserInputString@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class UserInputString>::AddRef(void) */

ulong ATL::CComObject<UserInputString>::AddRef(CComObject<UserInputString> *this)

{
  ulong uVar1;
  
  uVar1 = 0x7fffffff;
  if (*(int *)&this->field_0x4 != 0x7fffffff) {
    uVar1 = *(int *)&this->field_0x4 + 1;
    *(ulong *)&this->field_0x4 = uVar1;
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<UserInputString>::QueryInterface
// Address: 10064880   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VUserInputString@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class UserInputString>::QueryInterface(struct
   _GUID const &,void * *) */

long ATL::CComObject<UserInputString>::QueryInterface
               (CComObject<UserInputString> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<UserInputString>::Release
// Address: 100648b0   Size: 82 bytes
// Mangled: ?Release@?$CComObject@VUserInputString@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class UserInputString>::Release(void) */

ulong ATL::CComObject<UserInputString>::Release(CComObject<UserInputString> *this)

{
  int iVar1;
  code *pcVar2;
  uint unaff_ESI;
  ModuleLockHelper local_5;
  
  iVar1 = *(int *)&this->field_0x4;
  if ((iVar1 != 0x7fffffff) && (*(int *)&this->field_0x4 = iVar1 + -1, iVar1 + -1 == 0)) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<UserInputString> *)0x0) {
      pcVar2 = this->vftable->_scalar_deleting_destructor_;
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar2)();
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return iVar1 - 1;
}

// ==========================================================================
// ATL::CComObject<UserInputString>::~CComObject<UserInputString>
// Address: 10064908   Size: 53 bytes
// Mangled: ??1?$CComObject@VUserInputString@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class UserInputString>::~CComObject<class
   UserInputString>(void) */

void __thiscall
ATL::CComObject<UserInputString>::~CComObject<UserInputString>(CComObject<UserInputString> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = _pAtlModule;
  this->vftable = (CComObject<UserInputString>_vtbl *)&_vftable_;
  *(undefined4 *)&this->field_0x4 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  UserInputString::~UserInputString((UserInputString *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<UserInputString>::`scalar_deleting_destructor'
// Address: 10064950   Size: 36 bytes
// Mangled: ??_G?$CComObject@VUserInputString@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class UserInputString>::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<UserInputString>::_scalar_deleting_destructor_
          (CComObject<UserInputString> *this,uint param_1)

{
  ~CComObject<UserInputString>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x48);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<UserInputString>::CreateInstance
// Address: 1006497a   Size: 136 bytes
// Mangled: ?CreateInstance@?$CComObject@VUserInputString@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL::CComObject<class UserInputString>::CreateInstance(class
   ATL::CComObject<class UserInputString> * *) */

long ATL::CComObject<UserInputString>::CreateInstance(CComObject<class_UserInputString> **param_1)

{
  long lVar1;
  CComObject<UserInputString> *this;
  int iVar2;
  int *in_ECX;
  void *pvVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1009371e;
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
    this = BasePrivate::New(0x48,true);
    if (this == (CComObject<UserInputString> *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = CComObject<UserInputString>(this,pvVar3);
    }
    if (iVar2 != 0) {
      lVar1 = 0;
    }
    *in_ECX = iVar2;
  }
  ExceptionList = local_10;
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<UserInputString>::CComObject<UserInputString>
// Address: 10064a1c   Size: 124 bytes
// Mangled: ??0?$CComObject@VUserInputString@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class UserInputString>::CComObject<class UserInputString>(void
   *) */

CComObject<UserInputString> * __thiscall
ATL::CComObject<UserInputString>::CComObject<UserInputString>
          (CComObject<UserInputString> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint extraout_ECX;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  *(undefined4 *)&this->field_0x4 = 0;
  this->vftable = (CComObject<UserInputString>_vtbl *)&UserInputString::_vftable_;
  Base::String::String((String *)&this->field_0x8);
  Base::String::String((String *)((int)&this->field_0x8 + 4));
  Base::String::String((String *)&this->field_0x10);
  Base::String::String((String *)((int)&this->field_0x10 + 4));
  Base::String::String((String *)&this->field_0x18);
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  Base::String::String((String *)&this->field_0x20);
  CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::
  CAtlList<Base::String,ATL::CElementTraits<Base::String>_>
            ((CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *)
             ((int)&this->field_0x20 + 4),extraout_ECX);
  pCVar2 = _pAtlModule;
  *(undefined4 *)(this->pad_0x28 + 0x14) = 0;
  *(undefined4 *)&this->field_0x40 = 0;
  *(undefined4 *)((int)&this->field_0x40 + 4) = 0;
  this->vftable = (CComObject<UserInputString>_vtbl *)&_vftable_;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return this;
}

