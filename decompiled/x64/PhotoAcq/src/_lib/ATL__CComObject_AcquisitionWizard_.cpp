// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<AcquisitionWizard>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::CComObject<AcquisitionWizard>
// Address: 180007784   Size: 155 bytes
// Mangled: ??0?$CComObject@VAcquisitionWizard@@@ATL@@QEAA@PEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComObject<class AcquisitionWizard>::CComObject<class
   AcquisitionWizard>(void * __ptr64) __ptr64 */

CComObject<AcquisitionWizard> * __thiscall
ATL::CComObject<AcquisitionWizard>::CComObject<AcquisitionWizard>
          (CComObject<AcquisitionWizard> *this,void *param_1)

{
  *(undefined4 *)&this->field_0x30 = 0;
  this->field_0x38 = 0;
  this->field_0x40 = 0;
  this->field_0x48 = 0;
  *(undefined4 *)&this->field_0x50 = 0;
  this->field_0x58 = 0;
  this->field_0x60 = 0;
  this->field_0x68 = 0;
  this->field_0x70 = 0;
  this->field_0x78 = 0;
  this->field_0x80 = 0;
  *(undefined4 *)&this->field_0x88 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoAcquisitionWizard__;
  this->field_0x8 = &_vftable__for__IPhotoPickerClientWorkerCallback__;
  this->field_0x10 = &_vftable__for__IPhotoPickerClientCallback__;
  this->field_0x18 = &_vftable__for__IPhotoPickerClientSelectionCallback__;
  this->field_0x20 = &_vftable__for__IPhotoPickerClientEventCallback__;
  this->field_0x28 = &_vftable__for__IPhotoPickerClientReclusterableCallback__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
  return this;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::~CComObject<AcquisitionWizard>
// Address: 180007984   Size: 113 bytes
// Mangled: ??1?$CComObject@VAcquisitionWizard@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class AcquisitionWizard>::~CComObject<class
   AcquisitionWizard>(void) __ptr64 */

void __thiscall
ATL::CComObject<AcquisitionWizard>::~CComObject<AcquisitionWizard>
          (CComObject<AcquisitionWizard> *this)

{
  *(undefined4 *)&this->field_0x30 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoAcquisitionWizard__;
  this->field_0x8 = &_vftable__for__IPhotoPickerClientWorkerCallback__;
  this->field_0x10 = &_vftable__for__IPhotoPickerClientCallback__;
  this->field_0x18 = &_vftable__for__IPhotoPickerClientSelectionCallback__;
  this->field_0x20 = &_vftable__for__IPhotoPickerClientEventCallback__;
  this->field_0x28 = &_vftable__for__IPhotoPickerClientReclusterableCallback__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  AcquisitionWizard::~AcquisitionWizard((AcquisitionWizard *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::`scalar_deleting_destructor'
// Address: 180007dd0   Size: 52 bytes
// Mangled: ??_G?$CComObject@VAcquisitionWizard@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class AcquisitionWizard>::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<AcquisitionWizard>::_scalar_deleting_destructor_
          (CComObject<AcquisitionWizard> *this,uint param_1)

{
  ~CComObject<AcquisitionWizard>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x90);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::AddRef
// Address: 180007f60   Size: 19 bytes
// Mangled: ?AddRef@?$CComObject@VAcquisitionWizard@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL::CComObject<class AcquisitionWizard>::AddRef(void)
   __ptr64 */

ulong __thiscall ATL::CComObject<AcquisitionWizard>::AddRef(CComObject<AcquisitionWizard> *this)

{
  ulong uVar1;
  
  uVar1 = 0x7fffffff;
  if (*(int *)&this->field_0x30 != 0x7fffffff) {
    uVar1 = *(int *)&this->field_0x30 + 1;
    *(ulong *)&this->field_0x30 = uVar1;
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::AddRef`adjustor{16}'
// Address: 180007f80   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VAcquisitionWizard@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   AcquisitionWizard>::AddRef`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<AcquisitionWizard>::AddRef_adjustor_16__(CComObject<AcquisitionWizard> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<AcquisitionWizard> *)&this[-1].field_0x80);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::AddRef`adjustor{24}'
// Address: 180007f90   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VAcquisitionWizard@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   AcquisitionWizard>::AddRef`adjustor{24}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<AcquisitionWizard>::AddRef_adjustor_24__(CComObject<AcquisitionWizard> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<AcquisitionWizard> *)&this[-1].field_0x78);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::AddRef`adjustor{32}'
// Address: 180007fa0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VAcquisitionWizard@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   AcquisitionWizard>::AddRef`adjustor{32}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<AcquisitionWizard>::AddRef_adjustor_32__(CComObject<AcquisitionWizard> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<AcquisitionWizard> *)&this[-1].field_0x70);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::AddRef`adjustor{40}'
// Address: 180007fb0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VAcquisitionWizard@@@ATL@@WCI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   AcquisitionWizard>::AddRef`adjustor{40}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<AcquisitionWizard>::AddRef_adjustor_40__(CComObject<AcquisitionWizard> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<AcquisitionWizard> *)&this[-1].field_0x68);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::CreateInstance
// Address: 180008638   Size: 109 bytes
// Mangled: ?CreateInstance@?$CComObject@VAcquisitionWizard@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* public: static long __cdecl ATL::CComObject<class AcquisitionWizard>::CreateInstance(class
   ATL::CComObject<class AcquisitionWizard> * __ptr64 * __ptr64) */

long __cdecl
ATL::CComObject<AcquisitionWizard>::CreateInstance(CComObject<class_AcquisitionWizard> **param_1)

{
  CComObject<AcquisitionWizard> *this;
  CComObject<class_AcquisitionWizard> *extraout_RAX;
  CComObject<class_AcquisitionWizard> *pCVar1;
  undefined1 uVar2;
  undefined7 in_register_00000011;
  long lVar3;
  
  if (param_1 == (CComObject<class_AcquisitionWizard> **)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_AcquisitionWizard> *)0x0;
    uVar2 = 1;
    this = BasePrivate::New(0x90,true);
    if (this == (CComObject<AcquisitionWizard> *)0x0) {
      pCVar1 = (CComObject<class_AcquisitionWizard> *)0x0;
    }
    else {
      CComObject<AcquisitionWizard>(this,(void *)CONCAT71(in_register_00000011,uVar2));
      pCVar1 = extraout_RAX;
    }
    lVar3 = -0x7ff8fff2;
    if (pCVar1 != (CComObject<class_AcquisitionWizard> *)0x0) {
      lVar3 = 0;
    }
    *param_1 = pCVar1;
  }
  return lVar3;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::QueryInterface
// Address: 18000b490   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VAcquisitionWizard@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class AcquisitionWizard>::QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<AcquisitionWizard>::QueryInterface
          (CComObject<AcquisitionWizard> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_AcquisitionWizard::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::QueryInterface`adjustor{16}'
// Address: 18000b4b0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VAcquisitionWizard@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   AcquisitionWizard>::QueryInterface`adjustor{16}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<AcquisitionWizard>::QueryInterface_adjustor_16__
          (CComObject<AcquisitionWizard> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<AcquisitionWizard> *)&this[-1].field_0x80,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::QueryInterface`adjustor{24}'
// Address: 18000b4c0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VAcquisitionWizard@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   AcquisitionWizard>::QueryInterface`adjustor{24}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<AcquisitionWizard>::QueryInterface_adjustor_24__
          (CComObject<AcquisitionWizard> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<AcquisitionWizard> *)&this[-1].field_0x78,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::QueryInterface`adjustor{32}'
// Address: 18000b4d0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VAcquisitionWizard@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   AcquisitionWizard>::QueryInterface`adjustor{32}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<AcquisitionWizard>::QueryInterface_adjustor_32__
          (CComObject<AcquisitionWizard> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<AcquisitionWizard> *)&this[-1].field_0x70,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::QueryInterface`adjustor{40}'
// Address: 18000b4e0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VAcquisitionWizard@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   AcquisitionWizard>::QueryInterface`adjustor{40}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<AcquisitionWizard>::QueryInterface_adjustor_40__
          (CComObject<AcquisitionWizard> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<AcquisitionWizard> *)&this[-1].field_0x68,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::Release
// Address: 18000b7c0   Size: 106 bytes
// Mangled: ?Release@?$CComObject@VAcquisitionWizard@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class AcquisitionWizard>::Release(void)
   __ptr64 */

ulong __thiscall ATL::CComObject<AcquisitionWizard>::Release(CComObject<AcquisitionWizard> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  if (*(int *)&this->field_0x30 == 0x7fffffff) {
    uVar1 = 0x7ffffffe;
  }
  else {
    uVar1 = *(int *)&this->field_0x30 - 1;
    *(ulong *)&this->field_0x30 = uVar1;
    if (uVar1 == 0) {
      ModuleLockHelper::ModuleLockHelper(local_res8);
      if (this != (CComObject<AcquisitionWizard> *)0x0) {
        (**(code **)(*(longlong *)this->pad_0x0 + 0x28))(this,1);
      }
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
    }
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::Release`adjustor{16}'
// Address: 18000b840   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VAcquisitionWizard@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   AcquisitionWizard>::Release`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<AcquisitionWizard>::Release_adjustor_16__(CComObject<AcquisitionWizard> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<AcquisitionWizard> *)&this[-1].field_0x80);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::Release`adjustor{24}'
// Address: 18000b850   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VAcquisitionWizard@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   AcquisitionWizard>::Release`adjustor{24}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<AcquisitionWizard>::Release_adjustor_24__(CComObject<AcquisitionWizard> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<AcquisitionWizard> *)&this[-1].field_0x78);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::Release`adjustor{32}'
// Address: 18000b860   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VAcquisitionWizard@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   AcquisitionWizard>::Release`adjustor{32}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<AcquisitionWizard>::Release_adjustor_32__(CComObject<AcquisitionWizard> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<AcquisitionWizard> *)&this[-1].field_0x70);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::Release`adjustor{40}'
// Address: 18000b870   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VAcquisitionWizard@@@ATL@@WCI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   AcquisitionWizard>::Release`adjustor{40}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<AcquisitionWizard>::Release_adjustor_40__(CComObject<AcquisitionWizard> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<AcquisitionWizard> *)&this[-1].field_0x68);
  return uVar1;
}

