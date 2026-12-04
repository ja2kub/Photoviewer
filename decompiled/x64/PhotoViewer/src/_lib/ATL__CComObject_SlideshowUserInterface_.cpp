// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<SlideshowUserInterface>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::~CComObject<SlideshowUserInterface>
// Address: 180038968   Size: 135 bytes
// Mangled: ??1?$CComObject@VSlideshowUserInterface@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class SlideshowUserInterface>::~CComObject<class
   SlideshowUserInterface>(void) __ptr64 */

void __thiscall
ATL::CComObject<SlideshowUserInterface>::~CComObject<SlideshowUserInterface>
          (CComObject<SlideshowUserInterface> *this)

{
  *(undefined4 *)&this->field_0x48 = 0xc0000001;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IUserInterfaceCommon__;
  this->field_0x8 = &_vftable__for__ISlideshowUserInterface__;
  this->field_0x10 = &_vftable__for__IUserInterfaceAudioVideo__;
  this->field_0x18 = &_vftable__for__IUserInterfaceSlideshowSettings__;
  this->field_0x20 = &_vftable__for__ISlideshowFrameController__;
  this->field_0x28 = &_vftable__for__ISlideshowCustomAccessibleHandler__;
  this->field_0x30 = &_vftable__for__IModularWindowUIControl__;
  this->field_0x38 = &_vftable__for__IInitializable__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  SlideshowUserInterface::~SlideshowUserInterface((SlideshowUserInterface *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::`vector_deleting_destructor'
// Address: 180038e60   Size: 52 bytes
// Mangled: ??_E?$CComObject@VSlideshowUserInterface@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class SlideshowUserInterface>::`vector
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<SlideshowUserInterface>::_vector_deleting_destructor_
          (CComObject<SlideshowUserInterface> *this,uint param_1)

{
  ~CComObject<SlideshowUserInterface>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xe8);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::AddRef
// Address: 180039380   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL::CComObject<class SlideshowUserInterface>::AddRef(void)
   __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowUserInterface>::AddRef(CComObject<SlideshowUserInterface> *this)

{
  ulong uVar1;
  
  uVar1 = SafeIncrementReferenceMultiThread((long *)&this->field_0x48);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::AddRef`adjustor{8}'
// Address: 180039390   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SlideshowUserInterface>::AddRef`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowUserInterface>::AddRef_adjustor_8__
          (CComObject<SlideshowUserInterface> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<SlideshowUserInterface> *)&this[-1].field_0x48);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::AddRef`adjustor{16}'
// Address: 1800393a0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SlideshowUserInterface>::AddRef`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowUserInterface>::AddRef_adjustor_16__
          (CComObject<SlideshowUserInterface> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<SlideshowUserInterface> *)this[-1].pad_0x40);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::AddRef`adjustor{24}'
// Address: 1800393b0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SlideshowUserInterface>::AddRef`adjustor{24}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowUserInterface>::AddRef_adjustor_24__
          (CComObject<SlideshowUserInterface> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<SlideshowUserInterface> *)&this[-1].field_0x38);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::AddRef`adjustor{32}'
// Address: 1800393c0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SlideshowUserInterface>::AddRef`adjustor{32}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowUserInterface>::AddRef_adjustor_32__
          (CComObject<SlideshowUserInterface> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<SlideshowUserInterface> *)&this[-1].field_0x30);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::AddRef`adjustor{40}'
// Address: 1800393d0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@WCI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SlideshowUserInterface>::AddRef`adjustor{40}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowUserInterface>::AddRef_adjustor_40__
          (CComObject<SlideshowUserInterface> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<SlideshowUserInterface> *)&this[-1].field_0x28);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::AddRef`adjustor{48}'
// Address: 1800393e0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@WDA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SlideshowUserInterface>::AddRef`adjustor{48}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowUserInterface>::AddRef_adjustor_48__
          (CComObject<SlideshowUserInterface> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<SlideshowUserInterface> *)&this[-1].field_0x20);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::AddRef`adjustor{56}'
// Address: 1800393f0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@WDI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SlideshowUserInterface>::AddRef`adjustor{56}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowUserInterface>::AddRef_adjustor_56__
          (CComObject<SlideshowUserInterface> *this)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject<SlideshowUserInterface> *)&this[-1].field_0x18);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::QueryInterface
// Address: 18003b1d0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class SlideshowUserInterface>::QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<SlideshowUserInterface>::QueryInterface
          (CComObject<SlideshowUserInterface> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_SlideshowUserInterface::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::QueryInterface`adjustor{8}'
// Address: 18003b1f0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   SlideshowUserInterface>::QueryInterface`adjustor{8}' (struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<SlideshowUserInterface>::QueryInterface_adjustor_8__
          (CComObject<SlideshowUserInterface> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<SlideshowUserInterface> *)&this[-1].field_0x48,param_1,param_2)
  ;
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::QueryInterface`adjustor{16}'
// Address: 18003b200   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   SlideshowUserInterface>::QueryInterface`adjustor{16}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<SlideshowUserInterface>::QueryInterface_adjustor_16__
          (CComObject<SlideshowUserInterface> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<SlideshowUserInterface> *)this[-1].pad_0x40,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::QueryInterface`adjustor{24}'
// Address: 18003b210   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   SlideshowUserInterface>::QueryInterface`adjustor{24}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<SlideshowUserInterface>::QueryInterface_adjustor_24__
          (CComObject<SlideshowUserInterface> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<SlideshowUserInterface> *)&this[-1].field_0x38,param_1,param_2)
  ;
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::QueryInterface`adjustor{32}'
// Address: 18003b220   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   SlideshowUserInterface>::QueryInterface`adjustor{32}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<SlideshowUserInterface>::QueryInterface_adjustor_32__
          (CComObject<SlideshowUserInterface> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<SlideshowUserInterface> *)&this[-1].field_0x30,param_1,param_2)
  ;
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::QueryInterface`adjustor{40}'
// Address: 18003b230   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   SlideshowUserInterface>::QueryInterface`adjustor{40}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<SlideshowUserInterface>::QueryInterface_adjustor_40__
          (CComObject<SlideshowUserInterface> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<SlideshowUserInterface> *)&this[-1].field_0x28,param_1,param_2)
  ;
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::QueryInterface`adjustor{48}'
// Address: 18003b240   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   SlideshowUserInterface>::QueryInterface`adjustor{48}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<SlideshowUserInterface>::QueryInterface_adjustor_48__
          (CComObject<SlideshowUserInterface> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<SlideshowUserInterface> *)&this[-1].field_0x20,param_1,param_2)
  ;
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::QueryInterface`adjustor{56}'
// Address: 18003b250   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   SlideshowUserInterface>::QueryInterface`adjustor{56}' (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<SlideshowUserInterface>::QueryInterface_adjustor_56__
          (CComObject<SlideshowUserInterface> *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<SlideshowUserInterface> *)&this[-1].field_0x18,param_1,param_2)
  ;
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::Release
// Address: 18003c040   Size: 93 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class
   SlideshowUserInterface>::Release(void) __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowUserInterface>::Release(CComObject<SlideshowUserInterface> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&this->field_0x48);
  if (uVar1 == 0) {
    ModuleLockHelper::ModuleLockHelper(local_res8);
    if (this != (CComObject<SlideshowUserInterface> *)0x0) {
      (**(code **)(*(longlong *)this->pad_0x0 + 0x60))(this,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::Release`adjustor{8}'
// Address: 18003c0b0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SlideshowUserInterface>::Release`adjustor{8}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowUserInterface>::Release_adjustor_8__
          (CComObject<SlideshowUserInterface> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<SlideshowUserInterface> *)&this[-1].field_0x48);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::Release`adjustor{16}'
// Address: 18003c0c0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SlideshowUserInterface>::Release`adjustor{16}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowUserInterface>::Release_adjustor_16__
          (CComObject<SlideshowUserInterface> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<SlideshowUserInterface> *)this[-1].pad_0x40);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::Release`adjustor{24}'
// Address: 18003c0d0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SlideshowUserInterface>::Release`adjustor{24}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowUserInterface>::Release_adjustor_24__
          (CComObject<SlideshowUserInterface> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<SlideshowUserInterface> *)&this[-1].field_0x38);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::Release`adjustor{32}'
// Address: 18003c0e0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SlideshowUserInterface>::Release`adjustor{32}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowUserInterface>::Release_adjustor_32__
          (CComObject<SlideshowUserInterface> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<SlideshowUserInterface> *)&this[-1].field_0x30);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::Release`adjustor{40}'
// Address: 18003c0f0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@WCI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SlideshowUserInterface>::Release`adjustor{40}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowUserInterface>::Release_adjustor_40__
          (CComObject<SlideshowUserInterface> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<SlideshowUserInterface> *)&this[-1].field_0x28);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::Release`adjustor{48}'
// Address: 18003c100   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@WDA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SlideshowUserInterface>::Release`adjustor{48}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowUserInterface>::Release_adjustor_48__
          (CComObject<SlideshowUserInterface> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<SlideshowUserInterface> *)&this[-1].field_0x20);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<SlideshowUserInterface>::Release`adjustor{56}'
// Address: 18003c110   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@WDI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   SlideshowUserInterface>::Release`adjustor{56}' (void) __ptr64 */

ulong __thiscall
ATL::CComObject<SlideshowUserInterface>::Release_adjustor_56__
          (CComObject<SlideshowUserInterface> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<SlideshowUserInterface> *)&this[-1].field_0x18);
  return uVar1;
}

