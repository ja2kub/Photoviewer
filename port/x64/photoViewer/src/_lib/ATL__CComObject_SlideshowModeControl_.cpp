// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<SlideshowModeControl>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject__SlideshowModeControl__CComObject<SlideshowModeControl>
// Address: 180038398   Size: 232 bytes
// Mangled: ??0?$CComObject@VSlideshowModeControl@@@ATL@@QEAA@PEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ATL__CComObject__class_SlideshowModeControl__CComObject<class
   SlideshowModeControl>(void * __ptr64) __ptr64 */

CComObject__SlideshowModeControl * __thiscall
ATL__CComObject__SlideshowModeControl__CComObject__SlideshowModeControl
          (CComObject__SlideshowModeControl *self,void *param_1)

{
  CAtlModule *pCVar1;
  
  self->field_0x20 = &IDisplayControlEventSink___vftable_;
  *(undefined1 *)&self->field_0x30 = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  self->field_0x40 = 0;
  self->field_0x48 = 0;
  self->field_0x50 = 0;
  self->field_0x58 = 0;
  self->field_0x60 = 0;
  *(undefined1 *)&self->field_0x68 = 0;
  self->field_0x78 = 0;
  self->field_0x80 = 0;
  self->field_0x88 = 0;
  self->field_0x90 = 0;
  self->field_0x98 = 0;
  self->field_0xa0 = 0;
  self->field_0xa8 = 0;
  self->field_0xb0 = 0;
  *(undefined ***)self->pad_0x0 = &CComObject__SlideshowModeControl___vftable__for__ISlideshowEasel__;
  self->field_0x8 = &CComObject__SlideshowModeControl___vftable__for__IModeControlAudioVideo__;
  self->field_0x10 = &CComObject__SlideshowModeControl___vftable__for__IModeControlSlideshowSettings__;
  self->field_0x18 = &CComObject__SlideshowModeControl___vftable__for__IModeControlCommon__;
  self->field_0x20 = &CComObject__SlideshowModeControl___vftable__for__IDisplayControlEventSink__;
  *(undefined1 *)((longlong)&self->field_0xb8 + 2) = 0;
  self->pad_0xc0[4] = 0;
  *(undefined4 *)&self->field_0xc8 = 0;
  pCVar1 = _pAtlModule;
  self->field_0x28 = &CComObject__SlideshowModeControl___vftable__for__IInitializable__;
  *(undefined2 *)&self->field_0xb8 = 0x100;
  *(undefined8 *)((longlong)&self->field_0xb8 + 4) = 1;
  (**(code **)(*(longlong *)pCVar1->pad_0x0 + 8))(pCVar1);
  return self;
}

// ==========================================================================
// ATL__CComObject__SlideshowModeControl__~CComObject<SlideshowModeControl>
// Address: 1800388f0   Size: 113 bytes
// Mangled: ??1?$CComObject@VSlideshowModeControl@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__class_SlideshowModeControl__dtor_CComObject<class
   SlideshowModeControl>(void) __ptr64 */

void __thiscall
ATL__CComObject__SlideshowModeControl__dtor_CComObject__SlideshowModeControl
          (CComObject__SlideshowModeControl *self)

{
  *(undefined4 *)&self->field_0x38 = 0xc0000001;
  *(undefined ***)self->pad_0x0 = &CComObject__SlideshowModeControl___vftable__for__ISlideshowEasel__;
  self->field_0x8 = &CComObject__SlideshowModeControl___vftable__for__IModeControlAudioVideo__;
  self->field_0x10 = &CComObject__SlideshowModeControl___vftable__for__IModeControlSlideshowSettings__;
  self->field_0x18 = &CComObject__SlideshowModeControl___vftable__for__IModeControlCommon__;
  self->field_0x20 = &CComObject__SlideshowModeControl___vftable__for__IDisplayControlEventSink__;
  self->field_0x28 = &CComObject__SlideshowModeControl___vftable__for__IInitializable__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  SlideshowModeControl__dtor_SlideshowModeControl((SlideshowModeControl *)self);
  return;
}

// ==========================================================================
// ATL__CComObject__SlideshowModeControl__GhidraQ_scalar_deleting_destructor
// Address: 180038e20   Size: 52 bytes
// Mangled: ??_G?$CComObject@VSlideshowModeControl@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__class_SlideshowModeControl::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__SlideshowModeControl___scalar_deleting_destructor_
          (CComObject__SlideshowModeControl *self,uint param_1)

{
  CComObject__SlideshowModeControl__dtor_CComObject__SlideshowModeControl(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xd0);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject__SlideshowModeControl__AddRef
// Address: 180039320   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowModeControl@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL__CComObject__class_SlideshowModeControl__AddRef(void)
   __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowModeControl__AddRef(CComObject__SlideshowModeControl *self)

{
  ulong uVar1;
  
  uVar1 = SafeIncrementReferenceMultiThread((long *)&self->field_0x38);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowModeControl__AddRefGhidraQ_adjustor{8}
// Address: 180039330   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowModeControl@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SlideshowModeControl>::AddRefGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowModeControl__AddRef_adjustor_8__(CComObject__SlideshowModeControl *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__SlideshowModeControl__AddRef((CComObject__SlideshowModeControl *)&self[-1].field_0xc8);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowModeControl__AddRefGhidraQ_adjustor{16}
// Address: 180039340   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowModeControl@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SlideshowModeControl>::AddRefGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowModeControl__AddRef_adjustor_16__(CComObject__SlideshowModeControl *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__SlideshowModeControl__AddRef((CComObject__SlideshowModeControl *)self[-1].pad_0xc0);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowModeControl__AddRefGhidraQ_adjustor{24}
// Address: 180039350   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowModeControl@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SlideshowModeControl>::AddRefGh_adjustor_24 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowModeControl__AddRef_adjustor_24__(CComObject__SlideshowModeControl *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__SlideshowModeControl__AddRef((CComObject__SlideshowModeControl *)&self[-1].field_0xb8);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowModeControl__AddRefGhidraQ_adjustor{32}
// Address: 180039360   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowModeControl@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SlideshowModeControl>::AddRefGh_adjustor_32 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowModeControl__AddRef_adjustor_32__(CComObject__SlideshowModeControl *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__SlideshowModeControl__AddRef((CComObject__SlideshowModeControl *)&self[-1].field_0xb0);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowModeControl__AddRefGhidraQ_adjustor{40}
// Address: 180039370   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowModeControl@@@ATL@@WCI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SlideshowModeControl>::AddRefGh_adjustor_40 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowModeControl__AddRef_adjustor_40__(CComObject__SlideshowModeControl *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__SlideshowModeControl__AddRef((CComObject__SlideshowModeControl *)&self[-1].field_0xa8);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowModeControl__QueryInterface
// Address: 18003b160   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowModeControl@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject__class_SlideshowModeControl__QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__SlideshowModeControl__QueryInterface
          (CComObject__SlideshowModeControl *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_hfeea612f____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowModeControl__QueryInterfaceGhidraQ_adjustor{8}
// Address: 18003b180   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowModeControl@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   SlideshowModeControl>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__SlideshowModeControl__QueryInterface_adjustor_8__
          (CComObject__SlideshowModeControl *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__SlideshowModeControl__QueryInterface((CComObject__SlideshowModeControl *)&self[-1].field_0xc8,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowModeControl__QueryInterfaceGhidraQ_adjustor{16}
// Address: 18003b190   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowModeControl@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   SlideshowModeControl>::QueryInterfaceGh_adjustor_16 (struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__SlideshowModeControl__QueryInterface_adjustor_16__
          (CComObject__SlideshowModeControl *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__SlideshowModeControl__QueryInterface((CComObject__SlideshowModeControl *)self[-1].pad_0xc0,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowModeControl__QueryInterfaceGhidraQ_adjustor{24}
// Address: 18003b1a0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowModeControl@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   SlideshowModeControl>::QueryInterfaceGh_adjustor_24 (struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__SlideshowModeControl__QueryInterface_adjustor_24__
          (CComObject__SlideshowModeControl *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__SlideshowModeControl__QueryInterface((CComObject__SlideshowModeControl *)&self[-1].field_0xb8,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowModeControl__QueryInterfaceGhidraQ_adjustor{32}
// Address: 18003b1b0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowModeControl@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   SlideshowModeControl>::QueryInterfaceGh_adjustor_32 (struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__SlideshowModeControl__QueryInterface_adjustor_32__
          (CComObject__SlideshowModeControl *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__SlideshowModeControl__QueryInterface((CComObject__SlideshowModeControl *)&self[-1].field_0xb0,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowModeControl__QueryInterfaceGhidraQ_adjustor{40}
// Address: 18003b1c0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowModeControl@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   SlideshowModeControl>::QueryInterfaceGh_adjustor_40 (struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__SlideshowModeControl__QueryInterface_adjustor_40__
          (CComObject__SlideshowModeControl *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__SlideshowModeControl__QueryInterface((CComObject__SlideshowModeControl *)&self[-1].field_0xa8,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowModeControl__Release
// Address: 18003bf80   Size: 93 bytes
// Mangled: ?Release@?$CComObject@VSlideshowModeControl@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject__class_SlideshowModeControl__Release(void)
   __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowModeControl__Release(CComObject__SlideshowModeControl *self)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&self->field_0x38);
  if (uVar1 == 0) {
    ModuleLockHelper__ModuleLockHelper(local_res8);
    if (self != (CComObject__SlideshowModeControl *)0x0) {
      (**(code **)(*(longlong *)self->pad_0x0 + 0x58))(self,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowModeControl__ReleaseGhidraQ_adjustor{8}
// Address: 18003bff0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSlideshowModeControl@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SlideshowModeControl>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowModeControl__Release_adjustor_8__(CComObject__SlideshowModeControl *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__SlideshowModeControl__Release((CComObject__SlideshowModeControl *)&self[-1].field_0xc8);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowModeControl__ReleaseGhidraQ_adjustor{16}
// Address: 18003c000   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSlideshowModeControl@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SlideshowModeControl>::ReleaseGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowModeControl__Release_adjustor_16__(CComObject__SlideshowModeControl *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__SlideshowModeControl__Release((CComObject__SlideshowModeControl *)self[-1].pad_0xc0);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowModeControl__ReleaseGhidraQ_adjustor{24}
// Address: 18003c010   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSlideshowModeControl@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SlideshowModeControl>::ReleaseGh_adjustor_24 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowModeControl__Release_adjustor_24__(CComObject__SlideshowModeControl *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__SlideshowModeControl__Release((CComObject__SlideshowModeControl *)&self[-1].field_0xb8);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowModeControl__ReleaseGhidraQ_adjustor{32}
// Address: 18003c020   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSlideshowModeControl@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SlideshowModeControl>::ReleaseGh_adjustor_32 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowModeControl__Release_adjustor_32__(CComObject__SlideshowModeControl *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__SlideshowModeControl__Release((CComObject__SlideshowModeControl *)&self[-1].field_0xb0);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowModeControl__ReleaseGhidraQ_adjustor{40}
// Address: 18003c030   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSlideshowModeControl@@@ATL@@WCI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SlideshowModeControl>::ReleaseGh_adjustor_40 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowModeControl__Release_adjustor_40__(CComObject__SlideshowModeControl *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__SlideshowModeControl__Release((CComObject__SlideshowModeControl *)&self[-1].field_0xa8);
  return uVar1;
}

