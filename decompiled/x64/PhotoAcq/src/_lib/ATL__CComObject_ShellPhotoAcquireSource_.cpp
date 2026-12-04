// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<ShellPhotoAcquireSource>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<ShellPhotoAcquireSource>::AddRef
// Address: 180007fc0   Size: 19 bytes
// Mangled: ?AddRef@?$CComObject@VShellPhotoAcquireSource@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellPhotoAcquireSource>::AddRef(void) __ptr64 */

ulong __thiscall
ATL::CComObject<ShellPhotoAcquireSource>::AddRef(CComObject<ShellPhotoAcquireSource> *this)

{
  ulong uVar1;
  
  uVar1 = 0x7fffffff;
  if (*(int *)&this->field_0x18 != 0x7fffffff) {
    uVar1 = *(int *)&this->field_0x18 + 1;
    *(ulong *)&this->field_0x18 = uVar1;
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellPhotoAcquireSource>::AddRef`adjustor{8}'
// Address: 180007fe0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellPhotoAcquireSource@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellPhotoAcquireSource>::AddRef`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<ShellPhotoAcquireSource>::AddRef_adjustor_8__
          (CComObject<ShellPhotoAcquireSource> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<ShellPhotoAcquireSource> *)&this[-1].field_0x18);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellPhotoAcquireSource>::~CComObject<ShellPhotoAcquireSource>
// Address: 180059d80   Size: 80 bytes
// Mangled: ??1?$CComObject@VShellPhotoAcquireSource@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class ShellPhotoAcquireSource>::~CComObject<class
   ShellPhotoAcquireSource>(void) __ptr64 */

void __thiscall
ATL::CComObject<ShellPhotoAcquireSource>::~CComObject<ShellPhotoAcquireSource>
          (CComObject<ShellPhotoAcquireSource> *this)

{
  *(undefined4 *)&this->field_0x18 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoAcquireSource2__;
  this->field_0x8 = &_vftable__for__INamespaceWalkCB__;
  this->field_0x10 = &_vftable__for__IPhotoAcquireDuplicateTrackingSession__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  ShellPhotoAcquireSource::~ShellPhotoAcquireSource((ShellPhotoAcquireSource *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<ShellPhotoAcquireSource>::`vector_deleting_destructor'
// Address: 18005a030   Size: 52 bytes
// Mangled: ??_E?$CComObject@VShellPhotoAcquireSource@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class ShellPhotoAcquireSource>::`vector
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<ShellPhotoAcquireSource>::_vector_deleting_destructor_
          (CComObject<ShellPhotoAcquireSource> *this,uint param_1)

{
  ~CComObject<ShellPhotoAcquireSource>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,1000);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellPhotoAcquireSource>::AddRef`adjustor{16}'
// Address: 18005a300   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellPhotoAcquireSource@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellPhotoAcquireSource>::AddRef`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<ShellPhotoAcquireSource>::AddRef_adjustor_16__
          (CComObject<ShellPhotoAcquireSource> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<ShellPhotoAcquireSource> *)&this[-1].field_0x10);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellPhotoAcquireSource>::CreateInstance
// Address: 18005a5d4   Size: 182 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellPhotoAcquireSource@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComObject<class ShellPhotoAcquireSource>::CreateInstance(class
   ATL::CComObject<class ShellPhotoAcquireSource> * __ptr64 * __ptr64) */

long __cdecl
ATL::CComObject<ShellPhotoAcquireSource>::CreateInstance
          (CComObject<class_ShellPhotoAcquireSource> **param_1)

{
  ShellPhotoAcquireSource *this;
  long lVar1;
  
  if (param_1 == (CComObject<class_ShellPhotoAcquireSource> **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_ShellPhotoAcquireSource> *)0x0;
    this = BasePrivate::New(1000,true);
    if (this == (ShellPhotoAcquireSource *)0x0) {
      this = (ShellPhotoAcquireSource *)0x0;
    }
    else {
      ShellPhotoAcquireSource::ShellPhotoAcquireSource(this);
      *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoAcquireSource2__;
      this->field_0x8 = &_vftable__for__INamespaceWalkCB__;
      this->field_0x10 = &_vftable__for__IPhotoAcquireDuplicateTrackingSession__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
    }
    lVar1 = -0x7ff8fff2;
    if (this != (ShellPhotoAcquireSource *)0x0) {
      lVar1 = 0;
    }
    *param_1 = (CComObject<class_ShellPhotoAcquireSource> *)this;
  }
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellPhotoAcquireSource>::QueryInterface
// Address: 18005e170   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellPhotoAcquireSource@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class
   ShellPhotoAcquireSource>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL::CComObject<ShellPhotoAcquireSource>::QueryInterface
          (CComObject<ShellPhotoAcquireSource> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_ShellPhotoAcquireSource::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellPhotoAcquireSource>::QueryInterface`adjustor{8}'
// Address: 18005e190   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellPhotoAcquireSource@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   ShellPhotoAcquireSource>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<ShellPhotoAcquireSource>::QueryInterface_adjustor_8__
          (CComObject<ShellPhotoAcquireSource> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<ShellPhotoAcquireSource> *)&this[-1].field_0x18,param_1,param_2
                        );
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellPhotoAcquireSource>::QueryInterface`adjustor{16}'
// Address: 18005e1a0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellPhotoAcquireSource@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   ShellPhotoAcquireSource>::QueryInterface`adjustor{16}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<ShellPhotoAcquireSource>::QueryInterface_adjustor_16__
          (CComObject<ShellPhotoAcquireSource> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<ShellPhotoAcquireSource> *)&this[-1].field_0x10,param_1,param_2
                        );
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellPhotoAcquireSource>::Release
// Address: 18005e350   Size: 106 bytes
// Mangled: ?Release@?$CComObject@VShellPhotoAcquireSource@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellPhotoAcquireSource>::Release(void) __ptr64 */

ulong __thiscall
ATL::CComObject<ShellPhotoAcquireSource>::Release(CComObject<ShellPhotoAcquireSource> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  if (*(int *)&this->field_0x18 == 0x7fffffff) {
    uVar1 = 0x7ffffffe;
  }
  else {
    uVar1 = *(int *)&this->field_0x18 - 1;
    *(ulong *)&this->field_0x18 = uVar1;
    if (uVar1 == 0) {
      ModuleLockHelper::ModuleLockHelper(local_res8);
      if (this != (CComObject<ShellPhotoAcquireSource> *)0x0) {
        (**(code **)(*(longlong *)this->pad_0x0 + 0x68))(this,1);
      }
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
    }
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellPhotoAcquireSource>::Release`adjustor{8}'
// Address: 18005e3d0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellPhotoAcquireSource@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellPhotoAcquireSource>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<ShellPhotoAcquireSource>::Release_adjustor_8__
          (CComObject<ShellPhotoAcquireSource> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<ShellPhotoAcquireSource> *)&this[-1].field_0x18);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellPhotoAcquireSource>::Release`adjustor{16}'
// Address: 18005e3e0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellPhotoAcquireSource@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellPhotoAcquireSource>::Release`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<ShellPhotoAcquireSource>::Release_adjustor_16__
          (CComObject<ShellPhotoAcquireSource> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<ShellPhotoAcquireSource> *)&this[-1].field_0x10);
  return uVar1;
}

