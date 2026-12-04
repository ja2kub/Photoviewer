// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<TweakerModeControl>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject__TweakerModeControl__~CComObject<TweakerModeControl>
// Address: 1800389f8   Size: 116 bytes
// Mangled: ??1?$CComObject@VTweakerModeControl@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__class_TweakerModeControl__dtor_CComObject<class
   TweakerModeControl>(void) __ptr64 */

void __thiscall
ATL__CComObject__TweakerModeControl__dtor_CComObject__TweakerModeControl
          (CComObject__TweakerModeControl *self)

{
  *(undefined4 *)&self->field_0x28 = 0xc0000001;
  *(undefined ***)self->pad_0x0 = &CComObject__TweakerModeControl___vftable__for__ITweakerEasel__;
  self->field_0x8 = &CComObject__TweakerModeControl___vftable__for__IModeControlCommon__;
  self->field_0x10 = &CComObject__TweakerModeControl___vftable__for__IDisplayControlEventSink__;
  self->field_0x18 = &CComObject__TweakerModeControl___vftable__for__IInitializable__;
  self->field_0x78 = &CComObject__TweakerModeControl___vftable__for__IMultiPageEventSink__;
  self->field_0x80 = &CComObject__TweakerModeControl___vftable__for__ITweakerDisplayEventSink__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  TweakerModeControl__dtor_TweakerModeControl((TweakerModeControl *)self);
  return;
}

// ==========================================================================
// ATL__CComObject__TweakerModeControl__GhidraQ_vector_deleting_destructor
// Address: 180038ea0   Size: 52 bytes
// Mangled: ??_E?$CComObject@VTweakerModeControl@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__class_TweakerModeControl::`vector
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__TweakerModeControl___vector_deleting_destructor_
          (CComObject__TweakerModeControl *self,uint param_1)

{
  CComObject__TweakerModeControl__dtor_CComObject__TweakerModeControl(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x9c0);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject__TweakerModeControl__AddRefGhidraQ_adjustor{120}
// Address: 180039400   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerModeControl@@@ATL@@WHI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   TweakerModeControl>::AddRefGh_adjustor_120 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__TweakerModeControl__AddRef_adjustor_120__(CComObject__TweakerModeControl *self)

{
  ulong uVar1;
  
  uVar1 = CComObject__CVideoVerbs__AddRef((CComObject__CVideoVerbs *)&self[-1].field_0x10);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerModeControl__AddRefGhidraQ_adjustor{128}
// Address: 180039410   Size: 12 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerModeControl@@@ATL@@WIA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   TweakerModeControl>::AddRefGh_adjustor_128 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__TweakerModeControl__AddRef_adjustor_128__(CComObject__TweakerModeControl *self)

{
  ulong uVar1;
  
  uVar1 = CComObject__CVideoVerbs__AddRef((CComObject__CVideoVerbs *)&self[-1].field_0x8);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerModeControl__QueryInterface
// Address: 18003b260   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerModeControl@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject__class_TweakerModeControl__QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__TweakerModeControl__QueryInterface
          (CComObject__TweakerModeControl *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_h636161f2____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerModeControl__QueryInterfaceGhidraQ_adjustor{8}
// Address: 18003b280   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerModeControl@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   TweakerModeControl>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__TweakerModeControl__QueryInterface_adjustor_8__
          (CComObject__TweakerModeControl *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__TweakerModeControl__QueryInterface((CComObject__TweakerModeControl *)&self[-1].field_0x80,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerModeControl__QueryInterfaceGhidraQ_adjustor{16}
// Address: 18003b290   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerModeControl@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   TweakerModeControl>::QueryInterfaceGh_adjustor_16 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__TweakerModeControl__QueryInterface_adjustor_16__
          (CComObject__TweakerModeControl *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__TweakerModeControl__QueryInterface((CComObject__TweakerModeControl *)&self[-1].field_0x78,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerModeControl__QueryInterfaceGhidraQ_adjustor{24}
// Address: 18003b2a0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerModeControl@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   TweakerModeControl>::QueryInterfaceGh_adjustor_24 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__TweakerModeControl__QueryInterface_adjustor_24__
          (CComObject__TweakerModeControl *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__TweakerModeControl__QueryInterface((CComObject__TweakerModeControl *)(self[-1].pad_0x30 + 0x40),param_1,
                         param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerModeControl__QueryInterfaceGhidraQ_adjustor{120}
// Address: 18003b2b0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerModeControl@@@ATL@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   TweakerModeControl>::QueryInterfaceGh_adjustor_120 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__TweakerModeControl__QueryInterface_adjustor_120__
          (CComObject__TweakerModeControl *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__TweakerModeControl__QueryInterface((CComObject__TweakerModeControl *)&self[-1].field_0x10,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerModeControl__QueryInterfaceGhidraQ_adjustor{128}
// Address: 18003b2c0   Size: 12 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerModeControl@@@ATL@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   TweakerModeControl>::QueryInterfaceGh_adjustor_128 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__TweakerModeControl__QueryInterface_adjustor_128__
          (CComObject__TweakerModeControl *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__TweakerModeControl__QueryInterface((CComObject__TweakerModeControl *)&self[-1].field_0x8,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerModeControl__Release
// Address: 18003c120   Size: 93 bytes
// Mangled: ?Release@?$CComObject@VTweakerModeControl@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject__class_TweakerModeControl__Release(void)
   __ptr64 */

ulong __thiscall ATL__CComObject__TweakerModeControl__Release(CComObject__TweakerModeControl *self)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&self->field_0x28);
  if (uVar1 == 0) {
    ModuleLockHelper__ModuleLockHelper(local_res8);
    if (self != (CComObject__TweakerModeControl *)0x0) {
      (**(code **)(*(longlong *)self->pad_0x0 + 0x58))(self,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerModeControl__ReleaseGhidraQ_adjustor{8}
// Address: 18003c190   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VTweakerModeControl@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   TweakerModeControl>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__TweakerModeControl__Release_adjustor_8__(CComObject__TweakerModeControl *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__TweakerModeControl__Release((CComObject__TweakerModeControl *)&self[-1].field_0x80);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerModeControl__ReleaseGhidraQ_adjustor{16}
// Address: 18003c1a0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VTweakerModeControl@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   TweakerModeControl>::ReleaseGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__TweakerModeControl__Release_adjustor_16__(CComObject__TweakerModeControl *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__TweakerModeControl__Release((CComObject__TweakerModeControl *)&self[-1].field_0x78);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerModeControl__ReleaseGhidraQ_adjustor{24}
// Address: 18003c1b0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VTweakerModeControl@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   TweakerModeControl>::ReleaseGh_adjustor_24 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__TweakerModeControl__Release_adjustor_24__(CComObject__TweakerModeControl *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__TweakerModeControl__Release((CComObject__TweakerModeControl *)(self[-1].pad_0x30 + 0x40));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerModeControl__ReleaseGhidraQ_adjustor{120}
// Address: 18003c1c0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VTweakerModeControl@@@ATL@@WHI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   TweakerModeControl>::ReleaseGh_adjustor_120 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__TweakerModeControl__Release_adjustor_120__(CComObject__TweakerModeControl *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__TweakerModeControl__Release((CComObject__TweakerModeControl *)&self[-1].field_0x10);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__TweakerModeControl__ReleaseGhidraQ_adjustor{128}
// Address: 18003c1d0   Size: 12 bytes
// Mangled: ?Release@?$CComObject@VTweakerModeControl@@@ATL@@WIA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   TweakerModeControl>::ReleaseGh_adjustor_128 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__TweakerModeControl__Release_adjustor_128__(CComObject__TweakerModeControl *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__TweakerModeControl__Release((CComObject__TweakerModeControl *)&self[-1].field_0x8);
  return uVar1;
}

