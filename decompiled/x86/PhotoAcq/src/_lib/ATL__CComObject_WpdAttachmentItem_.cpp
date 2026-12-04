// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<WpdAttachmentItem>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<WpdAttachmentItem>::Release
// Address: 1005b670   Size: 82 bytes
// Mangled: ?Release@?$CComObject@VWpdAttachmentItem@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class WpdAttachmentItem>::Release(void)
    */

ulong ATL::CComObject<WpdAttachmentItem>::Release(CComObject<WpdAttachmentItem> *this)

{
  int iVar1;
  code *pcVar2;
  uint unaff_ESI;
  ModuleLockHelper local_5;
  
  iVar1 = *(int *)&this->field_0x4;
  if ((iVar1 != 0x7fffffff) && (*(int *)&this->field_0x4 = iVar1 + -1, iVar1 + -1 == 0)) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<WpdAttachmentItem> *)0x0) {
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
// ATL::CComObject<WpdAttachmentItem>::~CComObject<WpdAttachmentItem>
// Address: 100656de   Size: 53 bytes
// Mangled: ??1?$CComObject@VWpdAttachmentItem@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class WpdAttachmentItem>::~CComObject<class
   WpdAttachmentItem>(void) */

void __thiscall
ATL::CComObject<WpdAttachmentItem>::~CComObject<WpdAttachmentItem>
          (CComObject<WpdAttachmentItem> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = _pAtlModule;
  this->vftable = (CComObject<WpdAttachmentItem>_vtbl *)&_vftable_;
  *(undefined4 *)&this->field_0x4 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  WpdAttachmentItem::~WpdAttachmentItem((WpdAttachmentItem *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<WpdAttachmentItem>::`vector_deleting_destructor'
// Address: 10065720   Size: 36 bytes
// Mangled: ??_E?$CComObject@VWpdAttachmentItem@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class WpdAttachmentItem>::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<WpdAttachmentItem>::_vector_deleting_destructor_
          (CComObject<WpdAttachmentItem> *this,uint param_1)

{
  ~CComObject<WpdAttachmentItem>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x38);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<WpdAttachmentItem>::CreateInstance
// Address: 1006574a   Size: 136 bytes
// Mangled: ?CreateInstance@?$CComObject@VWpdAttachmentItem@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL::CComObject<class WpdAttachmentItem>::CreateInstance(class
   ATL::CComObject<class WpdAttachmentItem> * *) */

long ATL::CComObject<WpdAttachmentItem>::CreateInstance
               (CComObject<class_WpdAttachmentItem> **param_1)

{
  long lVar1;
  CComObject<WpdAttachmentItem> *this;
  int iVar2;
  int *in_ECX;
  void *pvVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10093906;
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
    this = BasePrivate::New(0x38,true);
    if (this == (CComObject<WpdAttachmentItem> *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = CComObject<WpdAttachmentItem>(this,pvVar3);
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
// ATL::CComObject<WpdAttachmentItem>::CComObject<WpdAttachmentItem>
// Address: 100657ec   Size: 86 bytes
// Mangled: ??0?$CComObject@VWpdAttachmentItem@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class WpdAttachmentItem>::CComObject<class
   WpdAttachmentItem>(void *) */

CComObject<WpdAttachmentItem> * __thiscall
ATL::CComObject<WpdAttachmentItem>::CComObject<WpdAttachmentItem>
          (CComObject<WpdAttachmentItem> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  *(undefined4 *)&this->field_0x4 = 0;
  this->vftable = (CComObject<WpdAttachmentItem>_vtbl *)&WpdAttachmentItem::_vftable_;
  *(undefined4 *)&this->field_0x8 = 0;
  Base::String::String((String *)((int)&this->field_0x8 + 4));
  Base::String::String((String *)&this->field_0x10);
  pCVar2 = _pAtlModule;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  *(undefined4 *)((int)&this->field_0x30 + 4) = 0;
  this->vftable = (CComObject<WpdAttachmentItem>_vtbl *)&_vftable_;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return this;
}

