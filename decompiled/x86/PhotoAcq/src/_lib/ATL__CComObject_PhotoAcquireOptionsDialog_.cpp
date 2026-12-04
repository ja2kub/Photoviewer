// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PhotoAcquireOptionsDialog>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PhotoAcquireOptionsDialog>::QueryInterface
// Address: 10042d40   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class
   PhotoAcquireOptionsDialog>::QueryInterface(struct _GUID const &,void * *) */

long ATL::CComObject<PhotoAcquireOptionsDialog>::QueryInterface
               (CComObject<PhotoAcquireOptionsDialog> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireOptionsDialog>::Release
// Address: 10042d70   Size: 83 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoAcquireOptionsDialog>::Release(void) */

ulong ATL::CComObject<PhotoAcquireOptionsDialog>::Release
                (CComObject<PhotoAcquireOptionsDialog> *this)

{
  int iVar1;
  code *pcVar2;
  uint unaff_ESI;
  ModuleLockHelper local_5;
  
  iVar1 = *(int *)&this->field_0x50;
  if ((iVar1 != 0x7fffffff) && (*(int *)&this->field_0x50 = iVar1 + -1, iVar1 + -1 == 0)) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<PhotoAcquireOptionsDialog> *)0x0) {
      pcVar2 = (code *)**(undefined4 **)((int)&this->field_0x8 + 4);
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar2)();
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return iVar1 - 1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireOptionsDialog>::AddRef
// Address: 10042dd0   Size: 30 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoAcquireOptionsDialog>::AddRef(void) */

ulong ATL::CComObject<PhotoAcquireOptionsDialog>::AddRef
                (CComObject<PhotoAcquireOptionsDialog> *this)

{
  ulong uVar1;
  
  uVar1 = 0x7fffffff;
  if (*(int *)&this->field_0x50 != 0x7fffffff) {
    uVar1 = *(int *)&this->field_0x50 + 1;
    *(ulong *)&this->field_0x50 = uVar1;
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireOptionsDialog>::~CComObject<PhotoAcquireOptionsDialog>
// Address: 10042df4   Size: 81 bytes
// Mangled: ??1?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class PhotoAcquireOptionsDialog>::~CComObject<class
   PhotoAcquireOptionsDialog>(void) */

void __thiscall
ATL::CComObject<PhotoAcquireOptionsDialog>::~CComObject<PhotoAcquireOptionsDialog>
          (CComObject<PhotoAcquireOptionsDialog> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoAcquireOptionsDialog__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IPhotoAcquireOptionsDeviceType__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IPhotoAcquireFlagsEx__;
  *(undefined ***)((int)&this->field_0x8 + 4) =
       &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  *(undefined ***)&this->field_0x30 =
       &_vftable__for__ATL__CDialogImpl<PhotoAcquireOptionsDialog,ATL::CWindow>__;
  *(undefined4 *)&this->field_0x50 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  PhotoAcquireOptionsDialog::~PhotoAcquireOptionsDialog((PhotoAcquireOptionsDialog *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireOptionsDialog>::CComObject<PhotoAcquireOptionsDialog>
// Address: 10042e4b   Size: 77 bytes
// Mangled: ??0?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class PhotoAcquireOptionsDialog>::CComObject<class
   PhotoAcquireOptionsDialog>(void *) */

CComObject<PhotoAcquireOptionsDialog> * __thiscall
ATL::CComObject<PhotoAcquireOptionsDialog>::CComObject<PhotoAcquireOptionsDialog>
          (CComObject<PhotoAcquireOptionsDialog> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  PhotoAcquireOptionsDialog::PhotoAcquireOptionsDialog((PhotoAcquireOptionsDialog *)this);
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoAcquireOptionsDialog__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IPhotoAcquireOptionsDeviceType__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IPhotoAcquireFlagsEx__;
  *(undefined ***)((int)&this->field_0x8 + 4) =
       &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  *(undefined ***)&this->field_0x30 =
       &_vftable__for__ATL__CDialogImpl<PhotoAcquireOptionsDialog,ATL::CWindow>__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireOptionsDialog>::`scalar_deleting_destructor'
// Address: 10042e9e   Size: 39 bytes
// Mangled: ??_G?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class PhotoAcquireOptionsDialog>::`scalar
   deleting destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<PhotoAcquireOptionsDialog>::_scalar_deleting_destructor_
          (CComObject<PhotoAcquireOptionsDialog> *this,uint param_1)

{
  ~CComObject<PhotoAcquireOptionsDialog>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x16c0);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireOptionsDialog>::Release`adjustor{4}'
// Address: 100432b0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoAcquireOptionsDialog>::Release`adjustor{4}' (void) */

ulong ATL::CComObject<PhotoAcquireOptionsDialog>::Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<PhotoAcquireOptionsDialog> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireOptionsDialog>::Release`adjustor{8}'
// Address: 100432c0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoAcquireOptionsDialog>::Release`adjustor{8}' (void) */

ulong ATL::CComObject<PhotoAcquireOptionsDialog>::Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<PhotoAcquireOptionsDialog> *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireOptionsDialog>::`vector_deleting_destructor'`adjustor{12}'
// Address: 100432e0   Size: 8 bytes
// Mangled: ??_E?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@WM@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall ATL::CComObject<class
   PhotoAcquireOptionsDialog>::`vector deleting destructor'`adjustor{12}' (unsigned int) */

void * __thiscall
ATL::CComObject<PhotoAcquireOptionsDialog>::_vector_deleting_destructor__adjustor_12__
          (CComObject<PhotoAcquireOptionsDialog> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CComObject<PhotoAcquireOptionsDialog> *)(this[-1].pad_0x38 + 0x14),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireOptionsDialog>::`vector_deleting_destructor'`adjustor{48}'
// Address: 100432f0   Size: 8 bytes
// Mangled: ??_E?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@WDA@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall ATL::CComObject<class
   PhotoAcquireOptionsDialog>::`vector deleting destructor'`adjustor{48}' (unsigned int) */

void * __thiscall
ATL::CComObject<PhotoAcquireOptionsDialog>::_vector_deleting_destructor__adjustor_48__
          (CComObject<PhotoAcquireOptionsDialog> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CComObject<PhotoAcquireOptionsDialog> *)(this[-1].pad_0x10 + 0x18),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireOptionsDialog>::QueryInterface`adjustor{4}'
// Address: 10043300   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   PhotoAcquireOptionsDialog>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<PhotoAcquireOptionsDialog>::QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<PhotoAcquireOptionsDialog> *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireOptionsDialog>::AddRef`adjustor{4}'
// Address: 10043310   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoAcquireOptionsDialog>::AddRef`adjustor{4}' (void) */

ulong ATL::CComObject<PhotoAcquireOptionsDialog>::AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<PhotoAcquireOptionsDialog> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireOptionsDialog>::QueryInterface`adjustor{8}'
// Address: 10043330   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   PhotoAcquireOptionsDialog>::QueryInterface`adjustor{8}' (struct _GUID const &,void * *) */

long ATL::CComObject<PhotoAcquireOptionsDialog>::QueryInterface_adjustor_8__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<PhotoAcquireOptionsDialog> *)param_1[-1].Data4,(_GUID *)param_2
                         ,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireOptionsDialog>::AddRef`adjustor{8}'
// Address: 10043340   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoAcquireOptionsDialog@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoAcquireOptionsDialog>::AddRef`adjustor{8}' (void) */

ulong ATL::CComObject<PhotoAcquireOptionsDialog>::AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<PhotoAcquireOptionsDialog> *)(in_stack_00000004 + -8));
  return uVar1;
}

