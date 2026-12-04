// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PhotoPickerDialog>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::QueryInterface
// Address: 10049120   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoPickerDialog@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class PhotoPickerDialog>::QueryInterface(struct
   _GUID const &,void * *) */

long ATL::CComObject<PhotoPickerDialog>::QueryInterface
               (CComObject<PhotoPickerDialog> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::Release
// Address: 10049150   Size: 75 bytes
// Mangled: ?Release@?$CComObject@VPhotoPickerDialog@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class PhotoPickerDialog>::Release(void)
    */

ulong ATL::CComObject<PhotoPickerDialog>::Release(CComObject<PhotoPickerDialog> *this)

{
  code *pcVar1;
  ulong uVar2;
  uint unaff_ESI;
  ModuleLockHelper local_5;
  
  uVar2 = Base::SuspendDestructionForWindow<PhotoPickerDialog>::InternalRelease
                    ((SuspendDestructionForWindow<PhotoPickerDialog> *)(this[1].pad_0x18 + 8));
  if (uVar2 == 0) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<PhotoPickerDialog> *)0x0) {
      pcVar1 = (code *)**(undefined4 **)((int)&this->field_0x10 + 4);
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar1)();
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::AddRef
// Address: 100491b0   Size: 55 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoPickerDialog@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class PhotoPickerDialog>::AddRef(void) */

ulong ATL::CComObject<PhotoPickerDialog>::AddRef(CComObject<PhotoPickerDialog> *this)

{
  CComObject<PhotoPickerDialog> *pCVar1;
  ulong uVar2;
  
  pCVar1 = this + 1;
  if ((SuspendDestructionForWindow<PhotoPickerDialog> *)(pCVar1->pad_0x18 + 8) ==
      (SuspendDestructionForWindow<PhotoPickerDialog> *)0x0) {
    this = (CComObject<PhotoPickerDialog> *)0x0;
  }
  uVar2 = 0x7fffffff;
  if (*(int *)(this[1].pad_0x18 + 4) != 0x7fffffff) {
    uVar2 = *(int *)(this[1].pad_0x18 + 4) + 1;
    *(ulong *)(this[1].pad_0x18 + 4) = uVar2;
    if (uVar2 == 1) {
      uVar2 = Base::SuspendDestructionForWindow<PhotoPickerDialog>::EnsureReferenceCountIncremented
                        ((SuspendDestructionForWindow<PhotoPickerDialog> *)(pCVar1->pad_0x18 + 8),1)
      ;
    }
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::~CComObject<PhotoPickerDialog>
// Address: 100491ed   Size: 95 bytes
// Mangled: ??1?$CComObject@VPhotoPickerDialog@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class PhotoPickerDialog>::~CComObject<class
   PhotoPickerDialog>(void) */

void __thiscall
ATL::CComObject<PhotoPickerDialog>::~CComObject<PhotoPickerDialog>
          (CComObject<PhotoPickerDialog> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoPickerDialog__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IPhotoPickerDialogAbortCallback__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IPhotoPickerDialogEnumerationCallback__;
  *(undefined ***)((int)&this->field_0x8 + 4) =
       &_vftable__for__IPhotoPickerDialogSelectionCallback__;
  *(undefined ***)&this->field_0x10 = &_vftable__for__IPhotoPickerDialogCopyCallback__;
  *(undefined ***)((int)&this->field_0x10 + 4) =
       &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  *(undefined ***)&this->field_0x38 =
       &_vftable__for__ATL__CDialogImpl<PhotoPickerDialog,ATL::CWindow>__;
  *(undefined4 *)(this[1].pad_0x18 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  PhotoPickerDialog::~PhotoPickerDialog((PhotoPickerDialog *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::`vector_deleting_destructor'
// Address: 100493f0   Size: 39 bytes
// Mangled: ??_E?$CComObject@VPhotoPickerDialog@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class PhotoPickerDialog>::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<PhotoPickerDialog>::_vector_deleting_destructor_
          (CComObject<PhotoPickerDialog> *this,uint param_1)

{
  ~CComObject<PhotoPickerDialog>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x1dc8);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::CreateInstance
// Address: 1004949c   Size: 139 bytes
// Mangled: ?CreateInstance@?$CComObject@VPhotoPickerDialog@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL::CComObject<class PhotoPickerDialog>::CreateInstance(class
   ATL::CComObject<class PhotoPickerDialog> * *) */

long ATL::CComObject<PhotoPickerDialog>::CreateInstance
               (CComObject<class_PhotoPickerDialog> **param_1)

{
  long lVar1;
  CComObject<PhotoPickerDialog> *this;
  int iVar2;
  int *in_ECX;
  void *pvVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10090c8a;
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
    this = BasePrivate::New(0x1dc8,true);
    if (this == (CComObject<PhotoPickerDialog> *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = CComObject<PhotoPickerDialog>(this,pvVar3);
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
// ATL::CComObject<PhotoPickerDialog>::CComObject<PhotoPickerDialog>
// Address: 100495f5   Size: 91 bytes
// Mangled: ??0?$CComObject@VPhotoPickerDialog@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class PhotoPickerDialog>::CComObject<class
   PhotoPickerDialog>(void *) */

CComObject<PhotoPickerDialog> * __thiscall
ATL::CComObject<PhotoPickerDialog>::CComObject<PhotoPickerDialog>
          (CComObject<PhotoPickerDialog> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  PhotoPickerDialog::PhotoPickerDialog((PhotoPickerDialog *)this);
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoPickerDialog__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IPhotoPickerDialogAbortCallback__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IPhotoPickerDialogEnumerationCallback__;
  *(undefined ***)((int)&this->field_0x8 + 4) =
       &_vftable__for__IPhotoPickerDialogSelectionCallback__;
  *(undefined ***)&this->field_0x10 = &_vftable__for__IPhotoPickerDialogCopyCallback__;
  *(undefined ***)((int)&this->field_0x10 + 4) =
       &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  *(undefined ***)&this->field_0x38 =
       &_vftable__for__ATL__CDialogImpl<PhotoPickerDialog,ATL::CWindow>__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::Release`adjustor{8}'
// Address: 10049760   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VPhotoPickerDialog@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoPickerDialog>::Release`adjustor{8}' (void) */

ulong ATL::CComObject<PhotoPickerDialog>::Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<PhotoPickerDialog> *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::AddRef`adjustor{4}'
// Address: 10049780   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoPickerDialog@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoPickerDialog>::AddRef`adjustor{4}' (void) */

ulong ATL::CComObject<PhotoPickerDialog>::AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<PhotoPickerDialog> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::Release`adjustor{12}'
// Address: 10049790   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VPhotoPickerDialog@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoPickerDialog>::Release`adjustor{12}' (void) */

ulong ATL::CComObject<PhotoPickerDialog>::Release_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<PhotoPickerDialog> *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::AddRef`adjustor{8}'
// Address: 100497a0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoPickerDialog@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoPickerDialog>::AddRef`adjustor{8}' (void) */

ulong ATL::CComObject<PhotoPickerDialog>::AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<PhotoPickerDialog> *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::Release`adjustor{16}'
// Address: 100497b0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VPhotoPickerDialog@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoPickerDialog>::Release`adjustor{16}' (void) */

ulong ATL::CComObject<PhotoPickerDialog>::Release_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<PhotoPickerDialog> *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::`vector_deleting_destructor'`adjustor{20}'
// Address: 100497c0   Size: 8 bytes
// Mangled: ??_E?$CComObject@VPhotoPickerDialog@@@ATL@@WBE@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall ATL::CComObject<class PhotoPickerDialog>::`vector
   deleting destructor'`adjustor{20}' (unsigned int) */

void * __thiscall
ATL::CComObject<PhotoPickerDialog>::_vector_deleting_destructor__adjustor_20__
          (CComObject<PhotoPickerDialog> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((CComObject<PhotoPickerDialog> *)(this[-1].pad_0x18 + 0x14),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::QueryInterface`adjustor{4}'
// Address: 100497d0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoPickerDialog@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   PhotoPickerDialog>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<PhotoPickerDialog>::QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<PhotoPickerDialog> *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::AddRef`adjustor{12}'
// Address: 100497e0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoPickerDialog@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoPickerDialog>::AddRef`adjustor{12}' (void) */

ulong ATL::CComObject<PhotoPickerDialog>::AddRef_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<PhotoPickerDialog> *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::QueryInterface`adjustor{8}'
// Address: 100497f0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoPickerDialog@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   PhotoPickerDialog>::QueryInterface`adjustor{8}' (struct _GUID const &,void * *) */

long ATL::CComObject<PhotoPickerDialog>::QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<PhotoPickerDialog> *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::`vector_deleting_destructor'`adjustor{56}'
// Address: 10049800   Size: 8 bytes
// Mangled: ??_E?$CComObject@VPhotoPickerDialog@@@ATL@@WDI@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall ATL::CComObject<class PhotoPickerDialog>::`vector
   deleting destructor'`adjustor{56}' (unsigned int) */

void * __thiscall
ATL::CComObject<PhotoPickerDialog>::_vector_deleting_destructor__adjustor_56__
          (CComObject<PhotoPickerDialog> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((CComObject<PhotoPickerDialog> *)&this[-1].field_0x8,param_1);
  return pvVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::AddRef`adjustor{16}'
// Address: 10049810   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoPickerDialog@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoPickerDialog>::AddRef`adjustor{16}' (void) */

ulong ATL::CComObject<PhotoPickerDialog>::AddRef_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<PhotoPickerDialog> *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::QueryInterface`adjustor{12}'
// Address: 10049820   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoPickerDialog@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   PhotoPickerDialog>::QueryInterface`adjustor{12}' (struct _GUID const &,void * *) */

long ATL::CComObject<PhotoPickerDialog>::QueryInterface_adjustor_12__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<PhotoPickerDialog> *)&param_1[-1].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::QueryInterface`adjustor{16}'
// Address: 10049830   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoPickerDialog@@@ATL@@WBA@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   PhotoPickerDialog>::QueryInterface`adjustor{16}' (struct _GUID const &,void * *) */

long ATL::CComObject<PhotoPickerDialog>::QueryInterface_adjustor_16__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<PhotoPickerDialog> *)(param_1 + -1),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::Release`adjustor{4}'
// Address: 10049840   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VPhotoPickerDialog@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoPickerDialog>::Release`adjustor{4}' (void) */

ulong ATL::CComObject<PhotoPickerDialog>::Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<PhotoPickerDialog> *)(in_stack_00000004 + -4));
  return uVar1;
}

