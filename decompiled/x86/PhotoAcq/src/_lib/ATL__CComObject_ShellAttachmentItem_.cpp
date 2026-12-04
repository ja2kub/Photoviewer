// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<ShellAttachmentItem>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<ShellAttachmentItem>::QueryInterface
// Address: 1005b640   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellAttachmentItem@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class ShellAttachmentItem>::QueryInterface(struct
   _GUID const &,void * *) */

long ATL::CComObject<ShellAttachmentItem>::QueryInterface
               (CComObject<ShellAttachmentItem> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellAttachmentItem>::~CComObject<ShellAttachmentItem>
// Address: 1005b6c8   Size: 53 bytes
// Mangled: ??1?$CComObject@VShellAttachmentItem@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class ShellAttachmentItem>::~CComObject<class
   ShellAttachmentItem>(void) */

void __thiscall
ATL::CComObject<ShellAttachmentItem>::~CComObject<ShellAttachmentItem>
          (CComObject<ShellAttachmentItem> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = _pAtlModule;
  this->vftable = (CComObject<ShellAttachmentItem>_vtbl *)&_vftable_;
  *(undefined4 *)&this->field_0x4 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  ShellAttachmentItem::~ShellAttachmentItem((ShellAttachmentItem *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<ShellAttachmentItem>::`scalar_deleting_destructor'
// Address: 1005b710   Size: 36 bytes
// Mangled: ??_G?$CComObject@VShellAttachmentItem@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class ShellAttachmentItem>::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<ShellAttachmentItem>::_scalar_deleting_destructor_
          (CComObject<ShellAttachmentItem> *this,uint param_1)

{
  ~CComObject<ShellAttachmentItem>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x2c);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellAttachmentItem>::CreateInstance
// Address: 1005b785   Size: 136 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellAttachmentItem@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL::CComObject<class ShellAttachmentItem>::CreateInstance(class
   ATL::CComObject<class ShellAttachmentItem> * *) */

long ATL::CComObject<ShellAttachmentItem>::CreateInstance
               (CComObject<class_ShellAttachmentItem> **param_1)

{
  long lVar1;
  CComObject<ShellAttachmentItem> *this;
  int iVar2;
  int *in_ECX;
  void *pvVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100927db;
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
    this = BasePrivate::New(0x2c,true);
    if (this == (CComObject<ShellAttachmentItem> *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = CComObject<ShellAttachmentItem>(this,pvVar3);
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
// ATL::CComObject<ShellAttachmentItem>::CComObject<ShellAttachmentItem>
// Address: 1005b827   Size: 88 bytes
// Mangled: ??0?$CComObject@VShellAttachmentItem@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class ShellAttachmentItem>::CComObject<class
   ShellAttachmentItem>(void *) */

CComObject<ShellAttachmentItem> * __thiscall
ATL::CComObject<ShellAttachmentItem>::CComObject<ShellAttachmentItem>
          (CComObject<ShellAttachmentItem> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  *(undefined4 *)&this->field_0x4 = 0;
  this->vftable = (CComObject<ShellAttachmentItem>_vtbl *)&ShellAttachmentItem::_vftable_;
  *(undefined4 *)&this->field_0x8 = 0;
  Base::String::String((String *)((int)&this->field_0x8 + 4));
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0xffffffff;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  *(undefined4 *)&this->field_0x20 = 0;
  *(undefined4 *)((int)&this->field_0x20 + 4) = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  pCVar2 = _pAtlModule;
  this->vftable = (CComObject<ShellAttachmentItem>_vtbl *)&_vftable_;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return this;
}

