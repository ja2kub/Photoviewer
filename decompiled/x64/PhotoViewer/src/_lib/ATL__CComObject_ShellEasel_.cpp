// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<ShellEasel>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<ShellEasel>::Release
// Address: 180028830   Size: 93 bytes
// Mangled: ?Release@?$CComObject@VShellEasel@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class ShellEasel>::Release(void) __ptr64 */

ulong __thiscall ATL::CComObject<ShellEasel>::Release(CComObject<ShellEasel> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&this->field_0x30);
  if (uVar1 == 0) {
    ModuleLockHelper::ModuleLockHelper(local_res8);
    if (this != (CComObject<ShellEasel> *)0x0) {
      (**(code **)(*(longlong *)this->pad_0x0 + 0x20))(this,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEasel>::~CComObject<ShellEasel>
// Address: 18003d6c4   Size: 102 bytes
// Mangled: ??1?$CComObject@VShellEasel@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class ShellEasel>::~CComObject<class ShellEasel>(void)
   __ptr64 */

void __thiscall ATL::CComObject<ShellEasel>::~CComObject<ShellEasel>(CComObject<ShellEasel> *this)

{
  *(undefined4 *)&this->field_0x30 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IShellEasel__;
  this->field_0x8 = &_vftable__for__IModularWindow__;
  this->field_0x10 = &_vftable__for__IModularWindowHwnd__;
  this->field_0x18 = &_vftable__for__IModularWindowCapabilities__;
  this->field_0x20 = &_vftable__for__IInitializable__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  ShellEasel::~ShellEasel((ShellEasel *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<ShellEasel>::`vector_deleting_destructor'
// Address: 18003df60   Size: 52 bytes
// Mangled: ??_E?$CComObject@VShellEasel@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class ShellEasel>::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<ShellEasel>::_vector_deleting_destructor_(CComObject<ShellEasel> *this,uint param_1)

{
  ~CComObject<ShellEasel>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x928);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<ShellEasel>::AddRef
// Address: 18003e410   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellEasel@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL::CComObject<class ShellEasel>::AddRef(void) __ptr64 */

ulong __thiscall ATL::CComObject<ShellEasel>::AddRef(CComObject<ShellEasel> *this)

{
  ulong uVar1;
  
  uVar1 = SafeIncrementReferenceMultiThread((long *)&this->field_0x30);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEasel>::AddRef`adjustor{8}'
// Address: 18003e420   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellEasel@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellEasel>::AddRef`adjustor{8}' (void) __ptr64 */

ulong __thiscall ATL::CComObject<ShellEasel>::AddRef_adjustor_8__(CComObject<ShellEasel> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<ShellEasel> *)&this[-1].field_0x30);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEasel>::AddRef`adjustor{16}'
// Address: 18003e430   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellEasel@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellEasel>::AddRef`adjustor{16}' (void) __ptr64 */

ulong __thiscall ATL::CComObject<ShellEasel>::AddRef_adjustor_16__(CComObject<ShellEasel> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<ShellEasel> *)this[-1].pad_0x28);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEasel>::AddRef`adjustor{24}'
// Address: 18003e440   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellEasel@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellEasel>::AddRef`adjustor{24}' (void) __ptr64 */

ulong __thiscall ATL::CComObject<ShellEasel>::AddRef_adjustor_24__(CComObject<ShellEasel> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<ShellEasel> *)&this[-1].field_0x20);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEasel>::AddRef`adjustor{32}'
// Address: 18003e450   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VShellEasel@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellEasel>::AddRef`adjustor{32}' (void) __ptr64 */

ulong __thiscall ATL::CComObject<ShellEasel>::AddRef_adjustor_32__(CComObject<ShellEasel> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<ShellEasel> *)&this[-1].field_0x18);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEasel>::CreateInstance
// Address: 18003e8fc   Size: 235 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellEasel@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComObject<class ShellEasel>::CreateInstance(class
   ATL::CComObject<class ShellEasel> * __ptr64 * __ptr64) */

long __cdecl ATL::CComObject<ShellEasel>::CreateInstance(CComObject<class_ShellEasel> **param_1)

{
  long lVar1;
  ShellEasel *this;
  int iVar2;
  int iVar3;
  
  if (param_1 == (CComObject<class_ShellEasel> **)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_ShellEasel> *)0x0;
    iVar2 = -0x7ff8fff2;
    this = BasePrivate::New(0x928,true);
    if (this != (ShellEasel *)0x0) {
      ShellEasel::ShellEasel(this);
      *(undefined ***)this->pad_0x0 = &_vftable__for__IShellEasel__;
      this->field_0x8 = &_vftable__for__IModularWindow__;
      this->field_0x10 = &_vftable__for__IModularWindowHwnd__;
      this->field_0x18 = &_vftable__for__IModularWindowCapabilities__;
      this->field_0x20 = &_vftable__for__IInitializable__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
      lVar1 = CComSafeDeleteCriticalSection::Init
                        ((CComSafeDeleteCriticalSection *)&this->field_0x38);
      iVar3 = 0;
      if (lVar1 < 0) {
        iVar3 = lVar1;
      }
      iVar2 = 0;
      if (iVar3 < 0) {
        iVar2 = iVar3;
      }
      if (iVar2 != 0) {
        (**(code **)(*(longlong *)this->pad_0x0 + 0x20))(this,1);
        this = (ShellEasel *)0x0;
      }
    }
    *param_1 = (CComObject<class_ShellEasel> *)this;
  }
  return iVar2;
}

// ==========================================================================
// ATL::CComObject<ShellEasel>::QueryInterface
// Address: 180041c80   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellEasel@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class ShellEasel>::QueryInterface(struct _GUID const
   & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<ShellEasel>::QueryInterface
          (CComObject<ShellEasel> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_ShellEasel::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEasel>::QueryInterface`adjustor{8}'
// Address: 180041ca0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellEasel@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   ShellEasel>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL::CComObject<ShellEasel>::QueryInterface_adjustor_8__
          (CComObject<ShellEasel> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<ShellEasel> *)&this[-1].field_0x30,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEasel>::QueryInterface`adjustor{16}'
// Address: 180041cb0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellEasel@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   ShellEasel>::QueryInterface`adjustor{16}' (struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL::CComObject<ShellEasel>::QueryInterface_adjustor_16__
          (CComObject<ShellEasel> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<ShellEasel> *)this[-1].pad_0x28,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEasel>::QueryInterface`adjustor{24}'
// Address: 180041cc0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellEasel@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   ShellEasel>::QueryInterface`adjustor{24}' (struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL::CComObject<ShellEasel>::QueryInterface_adjustor_24__
          (CComObject<ShellEasel> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<ShellEasel> *)&this[-1].field_0x20,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEasel>::QueryInterface`adjustor{32}'
// Address: 180041cd0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellEasel@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   ShellEasel>::QueryInterface`adjustor{32}' (struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL::CComObject<ShellEasel>::QueryInterface_adjustor_32__
          (CComObject<ShellEasel> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<ShellEasel> *)&this[-1].field_0x18,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEasel>::Release`adjustor{8}'
// Address: 180042000   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellEasel@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellEasel>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall ATL::CComObject<ShellEasel>::Release_adjustor_8__(CComObject<ShellEasel> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<ShellEasel> *)&this[-1].field_0x30);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEasel>::Release`adjustor{16}'
// Address: 180042010   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellEasel@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellEasel>::Release`adjustor{16}' (void) __ptr64 */

ulong __thiscall ATL::CComObject<ShellEasel>::Release_adjustor_16__(CComObject<ShellEasel> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<ShellEasel> *)this[-1].pad_0x28);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEasel>::Release`adjustor{24}'
// Address: 180042020   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellEasel@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellEasel>::Release`adjustor{24}' (void) __ptr64 */

ulong __thiscall ATL::CComObject<ShellEasel>::Release_adjustor_24__(CComObject<ShellEasel> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<ShellEasel> *)&this[-1].field_0x20);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<ShellEasel>::Release`adjustor{32}'
// Address: 180042030   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VShellEasel@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   ShellEasel>::Release`adjustor{32}' (void) __ptr64 */

ulong __thiscall ATL::CComObject<ShellEasel>::Release_adjustor_32__(CComObject<ShellEasel> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<ShellEasel> *)&this[-1].field_0x18);
  return uVar1;
}

