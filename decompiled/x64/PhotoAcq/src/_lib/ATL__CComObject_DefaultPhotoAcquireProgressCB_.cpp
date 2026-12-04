// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<DefaultPhotoAcquireProgressCB>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<DefaultPhotoAcquireProgressCB>::AddRef`adjustor{8}'
// Address: 180007f30   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   DefaultPhotoAcquireProgressCB>::AddRef`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<DefaultPhotoAcquireProgressCB>::AddRef_adjustor_8__
          (CComObject<DefaultPhotoAcquireProgressCB> *this)

{
  ulong uVar1;
  
  uVar1 = CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::AddRef
                    ((CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *)
                     &this[-1].field_0x20);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<DefaultPhotoAcquireProgressCB>::AddRef`adjustor{16}'
// Address: 180007f40   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   DefaultPhotoAcquireProgressCB>::AddRef`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<DefaultPhotoAcquireProgressCB>::AddRef_adjustor_16__
          (CComObject<DefaultPhotoAcquireProgressCB> *this)

{
  ulong uVar1;
  
  uVar1 = CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::AddRef
                    ((CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *)
                     &this[-1].field_0x18);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<DefaultPhotoAcquireProgressCB>::AddRef`adjustor{24}'
// Address: 180007f50   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   DefaultPhotoAcquireProgressCB>::AddRef`adjustor{24}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<DefaultPhotoAcquireProgressCB>::AddRef_adjustor_24__
          (CComObject<DefaultPhotoAcquireProgressCB> *this)

{
  ulong uVar1;
  
  uVar1 = CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::AddRef
                    ((CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *)
                     &this[-1].field_0x10);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<DefaultPhotoAcquireProgressCB>::~CComObject<DefaultPhotoAcquireProgressCB>
// Address: 180010b08   Size: 91 bytes
// Mangled: ??1?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class DefaultPhotoAcquireProgressCB>::~CComObject<class
   DefaultPhotoAcquireProgressCB>(void) __ptr64 */

void __thiscall
ATL::CComObject<DefaultPhotoAcquireProgressCB>::~CComObject<DefaultPhotoAcquireProgressCB>
          (CComObject<DefaultPhotoAcquireProgressCB> *this)

{
  *(undefined4 *)&this->field_0x20 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoAcquireProgressCB2__;
  this->field_0x8 = &_vftable__for__IPhotoProgressActionCB__;
  this->field_0x10 = &_vftable__for__IActionProgress__;
  this->field_0x18 = &_vftable__for__IPhotoEnumProgressCB__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  DefaultPhotoAcquireProgressCB::~DefaultPhotoAcquireProgressCB
            ((DefaultPhotoAcquireProgressCB *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<DefaultPhotoAcquireProgressCB>::`vector_deleting_destructor'
// Address: 180010bf0   Size: 52 bytes
// Mangled: ??_E?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class
   DefaultPhotoAcquireProgressCB>::`vector deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<DefaultPhotoAcquireProgressCB>::_vector_deleting_destructor_
          (CComObject<DefaultPhotoAcquireProgressCB> *this,uint param_1)

{
  ~CComObject<DefaultPhotoAcquireProgressCB>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x90);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<DefaultPhotoAcquireProgressCB>::CreateInstance
// Address: 180010df8   Size: 193 bytes
// Mangled: ?CreateInstance@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComObject<class
   DefaultPhotoAcquireProgressCB>::CreateInstance(class ATL::CComObject<class
   DefaultPhotoAcquireProgressCB> * __ptr64 * __ptr64) */

long __cdecl
ATL::CComObject<DefaultPhotoAcquireProgressCB>::CreateInstance
          (CComObject<class_DefaultPhotoAcquireProgressCB> **param_1)

{
  DefaultPhotoAcquireProgressCB *this;
  long lVar1;
  
  if (param_1 == (CComObject<class_DefaultPhotoAcquireProgressCB> **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_DefaultPhotoAcquireProgressCB> *)0x0;
    this = BasePrivate::New(0x90,true);
    if (this == (DefaultPhotoAcquireProgressCB *)0x0) {
      this = (DefaultPhotoAcquireProgressCB *)0x0;
    }
    else {
      DefaultPhotoAcquireProgressCB::DefaultPhotoAcquireProgressCB(this);
      *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoAcquireProgressCB2__;
      this->field_0x8 = &_vftable__for__IPhotoProgressActionCB__;
      this->field_0x10 = &_vftable__for__IActionProgress__;
      this->field_0x18 = &_vftable__for__IPhotoEnumProgressCB__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
    }
    lVar1 = -0x7ff8fff2;
    if (this != (DefaultPhotoAcquireProgressCB *)0x0) {
      lVar1 = 0;
    }
    *param_1 = (CComObject<class_DefaultPhotoAcquireProgressCB> *)this;
  }
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<DefaultPhotoAcquireProgressCB>::QueryInterface
// Address: 1800116e0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class
   DefaultPhotoAcquireProgressCB>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<DefaultPhotoAcquireProgressCB>::QueryInterface
          (CComObject<DefaultPhotoAcquireProgressCB> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_DefaultPhotoAcquireProgressCB::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<DefaultPhotoAcquireProgressCB>::QueryInterface`adjustor{8}'
// Address: 180011700   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   DefaultPhotoAcquireProgressCB>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<DefaultPhotoAcquireProgressCB>::QueryInterface_adjustor_8__
          (CComObject<DefaultPhotoAcquireProgressCB> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<DefaultPhotoAcquireProgressCB> *)&this[-1].field_0x20,param_1,
                         param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<DefaultPhotoAcquireProgressCB>::QueryInterface`adjustor{16}'
// Address: 180011710   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   DefaultPhotoAcquireProgressCB>::QueryInterface`adjustor{16}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<DefaultPhotoAcquireProgressCB>::QueryInterface_adjustor_16__
          (CComObject<DefaultPhotoAcquireProgressCB> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<DefaultPhotoAcquireProgressCB> *)&this[-1].field_0x18,param_1,
                         param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<DefaultPhotoAcquireProgressCB>::QueryInterface`adjustor{24}'
// Address: 180011720   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   DefaultPhotoAcquireProgressCB>::QueryInterface`adjustor{24}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<DefaultPhotoAcquireProgressCB>::QueryInterface_adjustor_24__
          (CComObject<DefaultPhotoAcquireProgressCB> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<DefaultPhotoAcquireProgressCB> *)&this[-1].field_0x10,param_1,
                         param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<DefaultPhotoAcquireProgressCB>::Release
// Address: 180011730   Size: 109 bytes
// Mangled: ?Release@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class
   DefaultPhotoAcquireProgressCB>::Release(void) __ptr64 */

ulong __thiscall
ATL::CComObject<DefaultPhotoAcquireProgressCB>::Release
          (CComObject<DefaultPhotoAcquireProgressCB> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  if (*(int *)&this->field_0x20 == 0x7fffffff) {
    uVar1 = 0x7ffffffe;
  }
  else {
    uVar1 = *(int *)&this->field_0x20 - 1;
    *(ulong *)&this->field_0x20 = uVar1;
    if (uVar1 == 0) {
      ModuleLockHelper::ModuleLockHelper(local_res8);
      if (this != (CComObject<DefaultPhotoAcquireProgressCB> *)0x0) {
        (**(code **)(*(longlong *)this->pad_0x0 + 200))(this,1);
      }
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
    }
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<DefaultPhotoAcquireProgressCB>::Release`adjustor{8}'
// Address: 1800117b0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   DefaultPhotoAcquireProgressCB>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<DefaultPhotoAcquireProgressCB>::Release_adjustor_8__
          (CComObject<DefaultPhotoAcquireProgressCB> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<DefaultPhotoAcquireProgressCB> *)&this[-1].field_0x20);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<DefaultPhotoAcquireProgressCB>::Release`adjustor{16}'
// Address: 1800117c0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   DefaultPhotoAcquireProgressCB>::Release`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<DefaultPhotoAcquireProgressCB>::Release_adjustor_16__
          (CComObject<DefaultPhotoAcquireProgressCB> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<DefaultPhotoAcquireProgressCB> *)&this[-1].field_0x18);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<DefaultPhotoAcquireProgressCB>::Release`adjustor{24}'
// Address: 1800117d0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VDefaultPhotoAcquireProgressCB@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   DefaultPhotoAcquireProgressCB>::Release`adjustor{24}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<DefaultPhotoAcquireProgressCB>::Release_adjustor_24__
          (CComObject<DefaultPhotoAcquireProgressCB> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<DefaultPhotoAcquireProgressCB> *)&this[-1].field_0x10);
  return uVar1;
}

