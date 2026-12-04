// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<TweakerModeControl>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::~CComObject<TweakerModeControl>
// Address: 1800389f8   Size: 116 bytes
// Mangled: ??1?$CComObject@VTweakerModeControl@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class TweakerModeControl>::~CComObject<class
   TweakerModeControl>(void) __ptr64 */

void __thiscall
ATL::CComObject<TweakerModeControl>::~CComObject<TweakerModeControl>
          (CComObject<TweakerModeControl> *this)

{
  *(undefined4 *)&this->field_0x28 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__ITweakerEasel__;
  this->field_0x8 = &_vftable__for__IModeControlCommon__;
  this->field_0x10 = &_vftable__for__IDisplayControlEventSink__;
  this->field_0x18 = &_vftable__for__IInitializable__;
  this->field_0x78 = &_vftable__for__IMultiPageEventSink__;
  this->field_0x80 = &_vftable__for__ITweakerDisplayEventSink__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  TweakerModeControl::~TweakerModeControl((TweakerModeControl *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::`vector_deleting_destructor'
// Address: 180038ea0   Size: 52 bytes
// Mangled: ??_E?$CComObject@VTweakerModeControl@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class TweakerModeControl>::`vector
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<TweakerModeControl>::_vector_deleting_destructor_
          (CComObject<TweakerModeControl> *this,uint param_1)

{
  ~CComObject<TweakerModeControl>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x9c0);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::AddRef`adjustor{120}'
// Address: 180039400   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerModeControl@@@ATL@@WHI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   TweakerModeControl>::AddRef`adjustor{120}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<TweakerModeControl>::AddRef_adjustor_120__(CComObject<TweakerModeControl> *this)

{
  ulong uVar1;
  
  uVar1 = CComObject<CVideoVerbs>::AddRef((CComObject<CVideoVerbs> *)&this[-1].field_0x10);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::AddRef`adjustor{128}'
// Address: 180039410   Size: 12 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerModeControl@@@ATL@@WIA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   TweakerModeControl>::AddRef`adjustor{128}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<TweakerModeControl>::AddRef_adjustor_128__(CComObject<TweakerModeControl> *this)

{
  ulong uVar1;
  
  uVar1 = CComObject<CVideoVerbs>::AddRef((CComObject<CVideoVerbs> *)&this[-1].field_0x8);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::QueryInterface
// Address: 18003b260   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerModeControl@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class TweakerModeControl>::QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<TweakerModeControl>::QueryInterface
          (CComObject<TweakerModeControl> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_TweakerModeControl::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::QueryInterface`adjustor{8}'
// Address: 18003b280   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerModeControl@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   TweakerModeControl>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<TweakerModeControl>::QueryInterface_adjustor_8__
          (CComObject<TweakerModeControl> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<TweakerModeControl> *)&this[-1].field_0x80,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::QueryInterface`adjustor{16}'
// Address: 18003b290   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerModeControl@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   TweakerModeControl>::QueryInterface`adjustor{16}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<TweakerModeControl>::QueryInterface_adjustor_16__
          (CComObject<TweakerModeControl> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<TweakerModeControl> *)&this[-1].field_0x78,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::QueryInterface`adjustor{24}'
// Address: 18003b2a0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerModeControl@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   TweakerModeControl>::QueryInterface`adjustor{24}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<TweakerModeControl>::QueryInterface_adjustor_24__
          (CComObject<TweakerModeControl> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<TweakerModeControl> *)(this[-1].pad_0x30 + 0x40),param_1,
                         param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::QueryInterface`adjustor{120}'
// Address: 18003b2b0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerModeControl@@@ATL@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   TweakerModeControl>::QueryInterface`adjustor{120}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<TweakerModeControl>::QueryInterface_adjustor_120__
          (CComObject<TweakerModeControl> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<TweakerModeControl> *)&this[-1].field_0x10,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::QueryInterface`adjustor{128}'
// Address: 18003b2c0   Size: 12 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerModeControl@@@ATL@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   TweakerModeControl>::QueryInterface`adjustor{128}' (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<TweakerModeControl>::QueryInterface_adjustor_128__
          (CComObject<TweakerModeControl> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<TweakerModeControl> *)&this[-1].field_0x8,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::Release
// Address: 18003c120   Size: 93 bytes
// Mangled: ?Release@?$CComObject@VTweakerModeControl@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class TweakerModeControl>::Release(void)
   __ptr64 */

ulong __thiscall ATL::CComObject<TweakerModeControl>::Release(CComObject<TweakerModeControl> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&this->field_0x28);
  if (uVar1 == 0) {
    ModuleLockHelper::ModuleLockHelper(local_res8);
    if (this != (CComObject<TweakerModeControl> *)0x0) {
      (**(code **)(*(longlong *)this->pad_0x0 + 0x58))(this,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::Release`adjustor{8}'
// Address: 18003c190   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VTweakerModeControl@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   TweakerModeControl>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<TweakerModeControl>::Release_adjustor_8__(CComObject<TweakerModeControl> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<TweakerModeControl> *)&this[-1].field_0x80);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::Release`adjustor{16}'
// Address: 18003c1a0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VTweakerModeControl@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   TweakerModeControl>::Release`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<TweakerModeControl>::Release_adjustor_16__(CComObject<TweakerModeControl> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<TweakerModeControl> *)&this[-1].field_0x78);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::Release`adjustor{24}'
// Address: 18003c1b0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VTweakerModeControl@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   TweakerModeControl>::Release`adjustor{24}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<TweakerModeControl>::Release_adjustor_24__(CComObject<TweakerModeControl> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<TweakerModeControl> *)(this[-1].pad_0x30 + 0x40));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::Release`adjustor{120}'
// Address: 18003c1c0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VTweakerModeControl@@@ATL@@WHI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   TweakerModeControl>::Release`adjustor{120}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<TweakerModeControl>::Release_adjustor_120__(CComObject<TweakerModeControl> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<TweakerModeControl> *)&this[-1].field_0x10);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<TweakerModeControl>::Release`adjustor{128}'
// Address: 18003c1d0   Size: 12 bytes
// Mangled: ?Release@?$CComObject@VTweakerModeControl@@@ATL@@WIA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   TweakerModeControl>::Release`adjustor{128}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<TweakerModeControl>::Release_adjustor_128__(CComObject<TweakerModeControl> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<TweakerModeControl> *)&this[-1].field_0x8);
  return uVar1;
}

