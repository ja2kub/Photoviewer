// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<AcquisitionWorker>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<AcquisitionWorker>::~CComObject<AcquisitionWorker>
// Address: 1800079fc   Size: 114 bytes
// Mangled: ??1?$CComObject@VAcquisitionWorker@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class AcquisitionWorker>::~CComObject<class
   AcquisitionWorker>(void) __ptr64 */

void __thiscall
ATL::CComObject<AcquisitionWorker>::~CComObject<AcquisitionWorker>
          (CComObject<AcquisitionWorker> *this)

{
  *(undefined4 *)&this->field_0x108 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__Base__Thread__;
  this->field_0x18 =
       &
       _vftable__for__ATL__CWindowImpl<PhotoPickerClientWorker,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
  ;
  this->field_0xf0 = &_vftable__for__IPhotoAcquireProgressCB2__;
  this->field_0xf8 = &_vftable__for__IPhotoEnumProgressCB__;
  this->field_0x100 = &_vftable__for__MiscUtil__IEventClustererCallback__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  AcquisitionWorker::~AcquisitionWorker((AcquisitionWorker *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWorker>::`vector_deleting_destructor'`adjustor{24}'
// Address: 180007d70   Size: 9 bytes
// Mangled: ??_E?$CComObject@VAcquisitionWorker@@@ATL@@WBI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl ATL::CComObject<class AcquisitionWorker>::`vector
   deleting destructor'`adjustor{24}' (unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<AcquisitionWorker>::_vector_deleting_destructor__adjustor_24__
          (CComObject<AcquisitionWorker> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((CComObject<AcquisitionWorker> *)&this[-1].field_0xf8,param_1);
  return pvVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWorker>::`vector_deleting_destructor'
// Address: 180007e10   Size: 52 bytes
// Mangled: ??_E?$CComObject@VAcquisitionWorker@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class AcquisitionWorker>::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<AcquisitionWorker>::_vector_deleting_destructor_
          (CComObject<AcquisitionWorker> *this,uint param_1)

{
  ~CComObject<AcquisitionWorker>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x318);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWorker>::CreateInstance
// Address: 1800086bc   Size: 210 bytes
// Mangled: ?CreateInstance@?$CComObject@VAcquisitionWorker@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComObject<class AcquisitionWorker>::CreateInstance(class
   ATL::CComObject<class AcquisitionWorker> * __ptr64 * __ptr64) */

long __cdecl
ATL::CComObject<AcquisitionWorker>::CreateInstance(CComObject<class_AcquisitionWorker> **param_1)

{
  AcquisitionWorker *this;
  long lVar1;
  
  if (param_1 == (CComObject<class_AcquisitionWorker> **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_AcquisitionWorker> *)0x0;
    this = BasePrivate::New(0x318,true);
    if (this == (AcquisitionWorker *)0x0) {
      this = (AcquisitionWorker *)0x0;
    }
    else {
      AcquisitionWorker::AcquisitionWorker(this);
      *(undefined ***)this->pad_0x0 = &_vftable__for__Base__Thread__;
      this->field_0x18 =
           &
           _vftable__for__ATL__CWindowImpl<PhotoPickerClientWorker,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
      ;
      this->field_0xf0 = &_vftable__for__IPhotoAcquireProgressCB2__;
      this->field_0xf8 = &_vftable__for__IPhotoEnumProgressCB__;
      this->field_0x100 = &_vftable__for__MiscUtil__IEventClustererCallback__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
    }
    lVar1 = -0x7ff8fff2;
    if (this != (AcquisitionWorker *)0x0) {
      lVar1 = 0;
    }
    *param_1 = (CComObject<class_AcquisitionWorker> *)this;
  }
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWorker>::QueryInterface
// Address: 18000b4f0   Size: 25 bytes
// Mangled: ?QueryInterface@?$CComObject@VAcquisitionWorker@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class AcquisitionWorker>::QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<AcquisitionWorker>::QueryInterface
          (CComObject<AcquisitionWorker> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this[-1].pad_0x20,
                     (_ATL_INTMAP_ENTRY *)
                     &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_AcquisitionWorker::_GetEntries(void)'
                      ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWorker>::QueryInterface`adjustor{8}'
// Address: 18000b510   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VAcquisitionWorker@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   AcquisitionWorker>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<AcquisitionWorker>::QueryInterface_adjustor_8__
          (CComObject<AcquisitionWorker> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<AcquisitionWorker> *)&this[-1].field_0x108,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWorker>::Release
// Address: 18000b880   Size: 109 bytes
// Mangled: ?Release@?$CComObject@VAcquisitionWorker@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class AcquisitionWorker>::Release(void)
   __ptr64 */

ulong __thiscall ATL::CComObject<AcquisitionWorker>::Release(CComObject<AcquisitionWorker> *this)

{
  undefined1 *puVar1;
  ulong uVar2;
  ModuleLockHelper local_res8 [8];
  
  if (*(int *)&this->field_0x18 == 0x7fffffff) {
    uVar2 = 0x7ffffffe;
  }
  else {
    uVar2 = *(int *)&this->field_0x18 - 1;
    *(ulong *)&this->field_0x18 = uVar2;
    if (uVar2 == 0) {
      ModuleLockHelper::ModuleLockHelper(local_res8);
      puVar1 = this[-1].pad_0x20;
      if (puVar1 != (undefined1 *)0x0) {
        (*(code *)**(undefined8 **)puVar1)(puVar1,1);
      }
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
    }
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWorker>::Release`adjustor{8}'
// Address: 18000b900   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VAcquisitionWorker@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   AcquisitionWorker>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<AcquisitionWorker>::Release_adjustor_8__(CComObject<AcquisitionWorker> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<AcquisitionWorker> *)&this[-1].field_0x108);
  return uVar1;
}

