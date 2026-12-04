// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PhotoPickerDialog>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::~CComObject<PhotoPickerDialog>
// Address: 18003bff0   Size: 127 bytes
// Mangled: ??1?$CComObject@VPhotoPickerDialog@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class PhotoPickerDialog>::~CComObject<class
   PhotoPickerDialog>(void) __ptr64 */

void __thiscall
ATL::CComObject<PhotoPickerDialog>::~CComObject<PhotoPickerDialog>
          (CComObject<PhotoPickerDialog> *this)

{
  *(undefined4 *)&this->field_0xb0 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoPickerDialog__;
  this->field_0x8 = &_vftable__for__IPhotoPickerDialogAbortCallback__;
  this->field_0x10 = &_vftable__for__IPhotoPickerDialogEnumerationCallback__;
  this->field_0x18 = &_vftable__for__IPhotoPickerDialogSelectionCallback__;
  this->field_0x20 = &_vftable__for__IPhotoPickerDialogCopyCallback__;
  this->field_0x28 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
  this->field_0x68 = &_vftable__for__ATL__CDialogImpl<PhotoPickerDialog,ATL::CWindow>__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  PhotoPickerDialog::~PhotoPickerDialog((PhotoPickerDialog *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::`vector_deleting_destructor'`adjustor{40}'
// Address: 18003c3b0   Size: 9 bytes
// Mangled: ??_E?$CComObject@VPhotoPickerDialog@@@ATL@@WCI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl ATL::CComObject<class PhotoPickerDialog>::`vector
   deleting destructor'`adjustor{40}' (unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<PhotoPickerDialog>::_vector_deleting_destructor__adjustor_40__
          (CComObject<PhotoPickerDialog> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CComObject<PhotoPickerDialog> *)(this[-1].pad_0x70 + 0x28),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::`vector_deleting_destructor'`adjustor{104}'
// Address: 18003c3c0   Size: 9 bytes
// Mangled: ??_E?$CComObject@VPhotoPickerDialog@@@ATL@@WGI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl ATL::CComObject<class PhotoPickerDialog>::`vector
   deleting destructor'`adjustor{104}' (unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<PhotoPickerDialog>::_vector_deleting_destructor__adjustor_104__
          (CComObject<PhotoPickerDialog> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CComObject<PhotoPickerDialog> *)(this[-1].pad_0x30 + 0x28),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::`scalar_deleting_destructor'
// Address: 18003c3f0   Size: 52 bytes
// Mangled: ??_G?$CComObject@VPhotoPickerDialog@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class PhotoPickerDialog>::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<PhotoPickerDialog>::_scalar_deleting_destructor_
          (CComObject<PhotoPickerDialog> *this,uint param_1)

{
  ~CComObject<PhotoPickerDialog>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x25d8);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::AddRef
// Address: 18003c650   Size: 69 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoPickerDialog@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL::CComObject<class PhotoPickerDialog>::AddRef(void)
   __ptr64 */

ulong __thiscall ATL::CComObject<PhotoPickerDialog>::AddRef(CComObject<PhotoPickerDialog> *this)

{
  int iVar1;
  ulong uVar2;
  ulonglong uVar3;
  
  uVar2 = 0x7fffffff;
  uVar3 = -(ulonglong)(&this->field_0xb8 != (undefined8 *)0x0) & (ulonglong)this;
  iVar1 = *(int *)(uVar3 + 0xb0);
  if (iVar1 != 0x7fffffff) {
    uVar2 = iVar1 + 1;
    *(ulong *)(uVar3 + 0xb0) = uVar2;
    if (uVar2 == 1) {
      uVar2 = Base::SuspendDestructionForWindow<PhotoPickerDialog>::EnsureReferenceCountIncremented
                        ((SuspendDestructionForWindow<PhotoPickerDialog> *)&this->field_0xb8,1);
    }
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::AddRef`adjustor{8}'
// Address: 18003c6a0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoPickerDialog@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoPickerDialog>::AddRef`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoPickerDialog>::AddRef_adjustor_8__(CComObject<PhotoPickerDialog> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<PhotoPickerDialog> *)&this[-1].field_0xb8);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::AddRef`adjustor{16}'
// Address: 18003c6b0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoPickerDialog@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoPickerDialog>::AddRef`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoPickerDialog>::AddRef_adjustor_16__(CComObject<PhotoPickerDialog> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<PhotoPickerDialog> *)&this[-1].field_0xb0);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::AddRef`adjustor{24}'
// Address: 18003c6c0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoPickerDialog@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoPickerDialog>::AddRef`adjustor{24}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoPickerDialog>::AddRef_adjustor_24__(CComObject<PhotoPickerDialog> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<PhotoPickerDialog> *)(this[-1].pad_0x70 + 0x38));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::AddRef`adjustor{32}'
// Address: 18003c6d0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoPickerDialog@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoPickerDialog>::AddRef`adjustor{32}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoPickerDialog>::AddRef_adjustor_32__(CComObject<PhotoPickerDialog> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<PhotoPickerDialog> *)(this[-1].pad_0x70 + 0x30));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::CreateInstance
// Address: 18003ceb0   Size: 226 bytes
// Mangled: ?CreateInstance@?$CComObject@VPhotoPickerDialog@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComObject<class PhotoPickerDialog>::CreateInstance(class
   ATL::CComObject<class PhotoPickerDialog> * __ptr64 * __ptr64) */

long __cdecl
ATL::CComObject<PhotoPickerDialog>::CreateInstance(CComObject<class_PhotoPickerDialog> **param_1)

{
  PhotoPickerDialog *this;
  long lVar1;
  
  if (param_1 == (CComObject<class_PhotoPickerDialog> **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_PhotoPickerDialog> *)0x0;
    this = BasePrivate::New(0x25d8,true);
    if (this == (PhotoPickerDialog *)0x0) {
      this = (PhotoPickerDialog *)0x0;
    }
    else {
      PhotoPickerDialog::PhotoPickerDialog(this);
      *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoPickerDialog__;
      this->field_0x8 = &_vftable__for__IPhotoPickerDialogAbortCallback__;
      this->field_0x10 = &_vftable__for__IPhotoPickerDialogEnumerationCallback__;
      this->field_0x18 = &_vftable__for__IPhotoPickerDialogSelectionCallback__;
      this->field_0x20 = &_vftable__for__IPhotoPickerDialogCopyCallback__;
      this->field_0x28 = &_vftable__for__PhotoAcquireFakeTaskDialogMessageMap__;
      this->field_0x68 = &_vftable__for__ATL__CDialogImpl<PhotoPickerDialog,ATL::CWindow>__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
    }
    lVar1 = -0x7ff8fff2;
    if (this != (PhotoPickerDialog *)0x0) {
      lVar1 = 0;
    }
    *param_1 = (CComObject<class_PhotoPickerDialog> *)this;
  }
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::QueryInterface
// Address: 180040470   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoPickerDialog@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class PhotoPickerDialog>::QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoPickerDialog>::QueryInterface
          (CComObject<PhotoPickerDialog> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_PhotoPickerDialog::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::QueryInterface`adjustor{8}'
// Address: 180040490   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoPickerDialog@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   PhotoPickerDialog>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoPickerDialog>::QueryInterface_adjustor_8__
          (CComObject<PhotoPickerDialog> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<PhotoPickerDialog> *)&this[-1].field_0xb8,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::QueryInterface`adjustor{16}'
// Address: 1800404a0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoPickerDialog@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   PhotoPickerDialog>::QueryInterface`adjustor{16}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoPickerDialog>::QueryInterface_adjustor_16__
          (CComObject<PhotoPickerDialog> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<PhotoPickerDialog> *)&this[-1].field_0xb0,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::QueryInterface`adjustor{24}'
// Address: 1800404b0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoPickerDialog@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   PhotoPickerDialog>::QueryInterface`adjustor{24}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoPickerDialog>::QueryInterface_adjustor_24__
          (CComObject<PhotoPickerDialog> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<PhotoPickerDialog> *)(this[-1].pad_0x70 + 0x38),param_1,param_2
                        );
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::QueryInterface`adjustor{32}'
// Address: 1800404c0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoPickerDialog@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   PhotoPickerDialog>::QueryInterface`adjustor{32}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<PhotoPickerDialog>::QueryInterface_adjustor_32__
          (CComObject<PhotoPickerDialog> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<PhotoPickerDialog> *)(this[-1].pad_0x70 + 0x30),param_1,param_2
                        );
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::Release
// Address: 1800404d0   Size: 96 bytes
// Mangled: ?Release@?$CComObject@VPhotoPickerDialog@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class PhotoPickerDialog>::Release(void)
   __ptr64 */

ulong __thiscall ATL::CComObject<PhotoPickerDialog>::Release(CComObject<PhotoPickerDialog> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = Base::SuspendDestructionForWindow<PhotoPickerDialog>::InternalRelease
                    ((SuspendDestructionForWindow<PhotoPickerDialog> *)&this->field_0xb8);
  if (uVar1 == 0) {
    ModuleLockHelper::ModuleLockHelper(local_res8);
    if (this != (CComObject<PhotoPickerDialog> *)0x0) {
      (**(code **)this->field_0x28)(&this->field_0x28,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::Release`adjustor{8}'
// Address: 180040540   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoPickerDialog@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoPickerDialog>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoPickerDialog>::Release_adjustor_8__(CComObject<PhotoPickerDialog> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<PhotoPickerDialog> *)&this[-1].field_0xb8);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::Release`adjustor{16}'
// Address: 180040550   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoPickerDialog@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoPickerDialog>::Release`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoPickerDialog>::Release_adjustor_16__(CComObject<PhotoPickerDialog> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<PhotoPickerDialog> *)&this[-1].field_0xb0);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::Release`adjustor{24}'
// Address: 180040560   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoPickerDialog@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoPickerDialog>::Release`adjustor{24}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoPickerDialog>::Release_adjustor_24__(CComObject<PhotoPickerDialog> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<PhotoPickerDialog> *)(this[-1].pad_0x70 + 0x38));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerDialog>::Release`adjustor{32}'
// Address: 180040570   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VPhotoPickerDialog@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   PhotoPickerDialog>::Release`adjustor{32}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<PhotoPickerDialog>::Release_adjustor_32__(CComObject<PhotoPickerDialog> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<PhotoPickerDialog> *)(this[-1].pad_0x70 + 0x30));
  return uVar1;
}

