// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<SlideshowModeControl>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::CComObject<SlideshowModeControl>
// Address: 180038398   Size: 232 bytes
// Mangled: ??0?$CComObject@VSlideshowModeControl@@@ATL@@QEAA@PEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL::CComObject<class SlideshowModeControl>::CComObject<class
   SlideshowModeControl>(void * __ptr64) __ptr64 */

CComObject<SlideshowModeControl> * __thiscall
ATL::CComObject<SlideshowModeControl>::CComObject<SlideshowModeControl>
          (CComObject<SlideshowModeControl> *this,void *param_1)

{
  CAtlModule *pCVar1;
  
  this->field_0x20 = &IDisplayControlEventSink::_vftable_;
  *(undefined1 *)&this->field_0x30 = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  this->field_0x40 = 0;
  this->field_0x48 = 0;
  this->field_0x50 = 0;
  this->field_0x58 = 0;
  this->field_0x60 = 0;
  *(undefined1 *)&this->field_0x68 = 0;
  this->field_0x78 = 0;
  this->field_0x80 = 0;
  this->field_0x88 = 0;
  this->field_0x90 = 0;
  this->field_0x98 = 0;
  this->field_0xa0 = 0;
  this->field_0xa8 = 0;
  this->field_0xb0 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ISlideshowEasel__;
  this->field_0x8 = &_vftable__for__IModeControlAudioVideo__;
  this->field_0x10 = &_vftable__for__IModeControlSlideshowSettings__;
  this->field_0x18 = &_vftable__for__IModeControlCommon__;
  this->field_0x20 = &_vftable__for__IDisplayControlEventSink__;
  *(undefined1 *)((longlong)&this->field_0xb8 + 2) = 0;
  this->pad_0xc0[4] = 0;
  *(undefined4 *)&this->field_0xc8 = 0;
  pCVar1 = _pAtlModule;
  this->field_0x28 = &_vftable__for__IInitializable__;
  *(undefined2 *)&this->field_0xb8 = 0x100;
  *(undefined8 *)((longlong)&this->field_0xb8 + 4) = 1;
  (**(code **)(*(longlong *)pCVar1->pad_0x0 + 8))();
  return this;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::~CComObject<SlideshowModeControl>
// Address: 1800388f0   Size: 113 bytes
// Mangled: ??1?$CComObject@VSlideshowModeControl@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class SlideshowModeControl>::~CComObject<class
   SlideshowModeControl>(void) __ptr64 */

void __thiscall
ATL::CComObject<SlideshowModeControl>::~CComObject<SlideshowModeControl>
          (CComObject<SlideshowModeControl> *this)

{
  *(undefined4 *)&this->field_0x38 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ISlideshowEasel__;
  this->field_0x8 = &_vftable__for__IModeControlAudioVideo__;
  this->field_0x10 = &_vftable__for__IModeControlSlideshowSettings__;
  this->field_0x18 = &_vftable__for__IModeControlCommon__;
  this->field_0x20 = &_vftable__for__IDisplayControlEventSink__;
  this->field_0x28 = &_vftable__for__IInitializable__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  SlideshowModeControl::~SlideshowModeControl((SlideshowModeControl *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::`scalar_deleting_destructor'
// Address: 180038e20   Size: 52 bytes
// Mangled: ??_G?$CComObject@VSlideshowModeControl@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class SlideshowModeControl>::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<SlideshowModeControl>::_scalar_deleting_destructor_
          (CComObject<SlideshowModeControl> *this,uint param_1)

{
  ~CComObject<SlideshowModeControl>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xd0);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::AddRef
// Address: 180039320   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowModeControl@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL::CComObject<class SlideshowModeControl>::AddRef(void)
   __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowModeControl>::AddRef(CComObject<SlideshowModeControl> *this)

{
  ulong uVar1;
  
  uVar1 = SafeIncrementReferenceMultiThread((long *)&this->field_0x38);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::AddRef`adjustor{8}'
// Address: 180039330   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowModeControl@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SlideshowModeControl>::AddRef`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowModeControl>::AddRef_adjustor_8__(CComObject<SlideshowModeControl> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<SlideshowModeControl> *)&this[-1].field_0xc8);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::AddRef`adjustor{16}'
// Address: 180039340   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowModeControl@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SlideshowModeControl>::AddRef`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowModeControl>::AddRef_adjustor_16__(CComObject<SlideshowModeControl> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<SlideshowModeControl> *)this[-1].pad_0xc0);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::AddRef`adjustor{24}'
// Address: 180039350   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowModeControl@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SlideshowModeControl>::AddRef`adjustor{24}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowModeControl>::AddRef_adjustor_24__(CComObject<SlideshowModeControl> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<SlideshowModeControl> *)&this[-1].field_0xb8);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::AddRef`adjustor{32}'
// Address: 180039360   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowModeControl@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SlideshowModeControl>::AddRef`adjustor{32}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowModeControl>::AddRef_adjustor_32__(CComObject<SlideshowModeControl> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<SlideshowModeControl> *)&this[-1].field_0xb0);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::AddRef`adjustor{40}'
// Address: 180039370   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowModeControl@@@ATL@@WCI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SlideshowModeControl>::AddRef`adjustor{40}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowModeControl>::AddRef_adjustor_40__(CComObject<SlideshowModeControl> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<SlideshowModeControl> *)&this[-1].field_0xa8);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::QueryInterface
// Address: 18003b160   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowModeControl@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class SlideshowModeControl>::QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<SlideshowModeControl>::QueryInterface
          (CComObject<SlideshowModeControl> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_SlideshowModeControl::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::QueryInterface`adjustor{8}'
// Address: 18003b180   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowModeControl@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   SlideshowModeControl>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<SlideshowModeControl>::QueryInterface_adjustor_8__
          (CComObject<SlideshowModeControl> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<SlideshowModeControl> *)&this[-1].field_0xc8,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::QueryInterface`adjustor{16}'
// Address: 18003b190   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowModeControl@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   SlideshowModeControl>::QueryInterface`adjustor{16}' (struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<SlideshowModeControl>::QueryInterface_adjustor_16__
          (CComObject<SlideshowModeControl> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<SlideshowModeControl> *)this[-1].pad_0xc0,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::QueryInterface`adjustor{24}'
// Address: 18003b1a0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowModeControl@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   SlideshowModeControl>::QueryInterface`adjustor{24}' (struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<SlideshowModeControl>::QueryInterface_adjustor_24__
          (CComObject<SlideshowModeControl> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<SlideshowModeControl> *)&this[-1].field_0xb8,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::QueryInterface`adjustor{32}'
// Address: 18003b1b0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowModeControl@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   SlideshowModeControl>::QueryInterface`adjustor{32}' (struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<SlideshowModeControl>::QueryInterface_adjustor_32__
          (CComObject<SlideshowModeControl> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<SlideshowModeControl> *)&this[-1].field_0xb0,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::QueryInterface`adjustor{40}'
// Address: 18003b1c0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowModeControl@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   SlideshowModeControl>::QueryInterface`adjustor{40}' (struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<SlideshowModeControl>::QueryInterface_adjustor_40__
          (CComObject<SlideshowModeControl> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<SlideshowModeControl> *)&this[-1].field_0xa8,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::Release
// Address: 18003bf80   Size: 93 bytes
// Mangled: ?Release@?$CComObject@VSlideshowModeControl@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class SlideshowModeControl>::Release(void)
   __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowModeControl>::Release(CComObject<SlideshowModeControl> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&this->field_0x38);
  if (uVar1 == 0) {
    ModuleLockHelper::ModuleLockHelper(local_res8);
    if (this != (CComObject<SlideshowModeControl> *)0x0) {
      (**(code **)(*(longlong *)this->pad_0x0 + 0x58))(this,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::Release`adjustor{8}'
// Address: 18003bff0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSlideshowModeControl@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SlideshowModeControl>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowModeControl>::Release_adjustor_8__(CComObject<SlideshowModeControl> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<SlideshowModeControl> *)&this[-1].field_0xc8);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::Release`adjustor{16}'
// Address: 18003c000   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSlideshowModeControl@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SlideshowModeControl>::Release`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowModeControl>::Release_adjustor_16__(CComObject<SlideshowModeControl> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<SlideshowModeControl> *)this[-1].pad_0xc0);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::Release`adjustor{24}'
// Address: 18003c010   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSlideshowModeControl@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SlideshowModeControl>::Release`adjustor{24}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowModeControl>::Release_adjustor_24__(CComObject<SlideshowModeControl> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<SlideshowModeControl> *)&this[-1].field_0xb8);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::Release`adjustor{32}'
// Address: 18003c020   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSlideshowModeControl@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SlideshowModeControl>::Release`adjustor{32}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowModeControl>::Release_adjustor_32__(CComObject<SlideshowModeControl> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<SlideshowModeControl> *)&this[-1].field_0xb0);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowModeControl>::Release`adjustor{40}'
// Address: 18003c030   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSlideshowModeControl@@@ATL@@WCI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SlideshowModeControl>::Release`adjustor{40}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowModeControl>::Release_adjustor_40__(CComObject<SlideshowModeControl> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<SlideshowModeControl> *)&this[-1].field_0xa8);
  return uVar1;
}

