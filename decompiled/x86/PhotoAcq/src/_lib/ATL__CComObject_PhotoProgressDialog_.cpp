// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PhotoProgressDialog>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PhotoProgressDialog>::QueryInterface
// Address: 10058ce0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoProgressDialog@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class PhotoProgressDialog>::QueryInterface(struct
   _GUID const &,void * *) */

long ATL::CComObject<PhotoProgressDialog>::QueryInterface
               (CComObject<PhotoProgressDialog> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoProgressDialog>::Release
// Address: 10058d10   Size: 82 bytes
// Mangled: ?Release@?$CComObject@VPhotoProgressDialog@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class PhotoProgressDialog>::Release(void)
    */

ulong ATL::CComObject<PhotoProgressDialog>::Release(CComObject<PhotoProgressDialog> *this)

{
  int iVar1;
  code *pcVar2;
  uint unaff_ESI;
  ModuleLockHelper local_5;
  
  iVar1 = *(int *)&this->field_0x8;
  if ((iVar1 != 0x7fffffff) && (*(int *)&this->field_0x8 = iVar1 + -1, iVar1 + -1 == 0)) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<PhotoProgressDialog> *)0x0) {
      pcVar2 = *(code **)(*(int *)this->pad_0x0 + 0x54);
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar2)();
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return iVar1 - 1;
}

// ==========================================================================
// ATL::CComObject<PhotoProgressDialog>::~CComObject<PhotoProgressDialog>
// Address: 10058d68   Size: 60 bytes
// Mangled: ??1?$CComObject@VPhotoProgressDialog@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class PhotoProgressDialog>::~CComObject<class
   PhotoProgressDialog>(void) */

void __thiscall
ATL::CComObject<PhotoProgressDialog>::~CComObject<PhotoProgressDialog>
          (CComObject<PhotoProgressDialog> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoProgressDialog__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IPhotoProgressDialogCancel__;
  *(undefined4 *)&this->field_0x8 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  PhotoProgressDialog::~PhotoProgressDialog((PhotoProgressDialog *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<PhotoProgressDialog>::`scalar_deleting_destructor'
// Address: 10058db0   Size: 36 bytes
// Mangled: ??_G?$CComObject@VPhotoProgressDialog@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class PhotoProgressDialog>::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<PhotoProgressDialog>::_scalar_deleting_destructor_
          (CComObject<PhotoProgressDialog> *this,uint param_1)

{
  ~CComObject<PhotoProgressDialog>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x18);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoProgressDialog>::QueryInterface`adjustor{4}'
// Address: 10058de0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoProgressDialog@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   PhotoProgressDialog>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<PhotoProgressDialog>::QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<PhotoProgressDialog> *)(param_1[-1].Data4 + 4),(_GUID *)param_2
                         ,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoProgressDialog>::Release`adjustor{4}'
// Address: 10058df0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VPhotoProgressDialog@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoProgressDialog>::Release`adjustor{4}' (void) */

ulong ATL::CComObject<PhotoProgressDialog>::Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<PhotoProgressDialog> *)(in_stack_00000004 + -4));
  return uVar1;
}

