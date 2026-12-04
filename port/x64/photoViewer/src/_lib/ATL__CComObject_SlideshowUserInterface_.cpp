// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<SlideshowUserInterface>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject__SlideshowUserInterface__~CComObject<SlideshowUserInterface>
// Address: 180038968   Size: 135 bytes
// Mangled: ??1?$CComObject@VSlideshowUserInterface@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__class_SlideshowUserInterface__dtor_CComObject<class
   SlideshowUserInterface>(void) __ptr64 */

void __thiscall
ATL__CComObject__SlideshowUserInterface__dtor_CComObject__SlideshowUserInterface
          (CComObject__SlideshowUserInterface *self)

{
  *(undefined4 *)&self->field_0x48 = 0xc0000001;
  *(undefined ***)self->pad_0x0 = &CComObject__SlideshowUserInterface___vftable__for__IUserInterfaceCommon__;
  self->field_0x8 = &CComObject__SlideshowUserInterface___vftable__for__ISlideshowUserInterface__;
  self->field_0x10 = &CComObject__SlideshowUserInterface___vftable__for__IUserInterfaceAudioVideo__;
  self->field_0x18 = &CComObject__SlideshowUserInterface___vftable__for__IUserInterfaceSlideshowSettings__;
  self->field_0x20 = &CComObject__SlideshowUserInterface___vftable__for__ISlideshowFrameController__;
  self->field_0x28 = &CComObject__SlideshowUserInterface___vftable__for__ISlideshowCustomAccessibleHandler__;
  self->field_0x30 = &CComObject__SlideshowUserInterface___vftable__for__IModularWindowUIControl__;
  self->field_0x38 = &CComObject__SlideshowUserInterface___vftable__for__IInitializable__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  SlideshowUserInterface__dtor_SlideshowUserInterface((SlideshowUserInterface *)self);
  return;
}

// ==========================================================================
// ATL__CComObject__SlideshowUserInterface__GhidraQ_vector_deleting_destructor
// Address: 180038e60   Size: 52 bytes
// Mangled: ??_E?$CComObject@VSlideshowUserInterface@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__class_SlideshowUserInterface::`vector
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__SlideshowUserInterface___vector_deleting_destructor_
          (CComObject__SlideshowUserInterface *self,uint param_1)

{
  CComObject__SlideshowUserInterface__dtor_CComObject__SlideshowUserInterface(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xe8);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject__SlideshowUserInterface__AddRef
// Address: 180039380   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL__CComObject__class_SlideshowUserInterface__AddRef(void)
   __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowUserInterface__AddRef(CComObject__SlideshowUserInterface *self)

{
  ulong uVar1;
  
  uVar1 = SafeIncrementReferenceMultiThread((long *)&self->field_0x48);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowUserInterface__AddRefGhidraQ_adjustor{8}
// Address: 180039390   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SlideshowUserInterface>::AddRefGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowUserInterface__AddRef_adjustor_8__
          (CComObject__SlideshowUserInterface *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__SlideshowUserInterface__AddRef((CComObject__SlideshowUserInterface *)&self[-1].field_0x48);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowUserInterface__AddRefGhidraQ_adjustor{16}
// Address: 1800393a0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SlideshowUserInterface>::AddRefGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowUserInterface__AddRef_adjustor_16__
          (CComObject__SlideshowUserInterface *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__SlideshowUserInterface__AddRef((CComObject__SlideshowUserInterface *)self[-1].pad_0x40);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowUserInterface__AddRefGhidraQ_adjustor{24}
// Address: 1800393b0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SlideshowUserInterface>::AddRefGh_adjustor_24 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowUserInterface__AddRef_adjustor_24__
          (CComObject__SlideshowUserInterface *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__SlideshowUserInterface__AddRef((CComObject__SlideshowUserInterface *)&self[-1].field_0x38);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowUserInterface__AddRefGhidraQ_adjustor{32}
// Address: 1800393c0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SlideshowUserInterface>::AddRefGh_adjustor_32 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowUserInterface__AddRef_adjustor_32__
          (CComObject__SlideshowUserInterface *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__SlideshowUserInterface__AddRef((CComObject__SlideshowUserInterface *)&self[-1].field_0x30);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowUserInterface__AddRefGhidraQ_adjustor{40}
// Address: 1800393d0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@WCI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SlideshowUserInterface>::AddRefGh_adjustor_40 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowUserInterface__AddRef_adjustor_40__
          (CComObject__SlideshowUserInterface *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__SlideshowUserInterface__AddRef((CComObject__SlideshowUserInterface *)&self[-1].field_0x28);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowUserInterface__AddRefGhidraQ_adjustor{48}
// Address: 1800393e0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@WDA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SlideshowUserInterface>::AddRefGh_adjustor_48 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowUserInterface__AddRef_adjustor_48__
          (CComObject__SlideshowUserInterface *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__SlideshowUserInterface__AddRef((CComObject__SlideshowUserInterface *)&self[-1].field_0x20);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowUserInterface__AddRefGhidraQ_adjustor{56}
// Address: 1800393f0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@WDI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SlideshowUserInterface>::AddRefGh_adjustor_56 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowUserInterface__AddRef_adjustor_56__
          (CComObject__SlideshowUserInterface *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__SlideshowUserInterface__AddRef((CComObject__SlideshowUserInterface *)&self[-1].field_0x18);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowUserInterface__QueryInterface
// Address: 18003b1d0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject__class_SlideshowUserInterface__QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__SlideshowUserInterface__QueryInterface
          (CComObject__SlideshowUserInterface *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_hf139251e____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowUserInterface__QueryInterfaceGhidraQ_adjustor{8}
// Address: 18003b1f0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   SlideshowUserInterface>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__SlideshowUserInterface__QueryInterface_adjustor_8__
          (CComObject__SlideshowUserInterface *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__SlideshowUserInterface__QueryInterface((CComObject__SlideshowUserInterface *)&self[-1].field_0x48,param_1,param_2)
  ;
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowUserInterface__QueryInterfaceGhidraQ_adjustor{16}
// Address: 18003b200   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   SlideshowUserInterface>::QueryInterfaceGh_adjustor_16 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__SlideshowUserInterface__QueryInterface_adjustor_16__
          (CComObject__SlideshowUserInterface *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__SlideshowUserInterface__QueryInterface((CComObject__SlideshowUserInterface *)self[-1].pad_0x40,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowUserInterface__QueryInterfaceGhidraQ_adjustor{24}
// Address: 18003b210   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   SlideshowUserInterface>::QueryInterfaceGh_adjustor_24 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__SlideshowUserInterface__QueryInterface_adjustor_24__
          (CComObject__SlideshowUserInterface *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__SlideshowUserInterface__QueryInterface((CComObject__SlideshowUserInterface *)&self[-1].field_0x38,param_1,param_2)
  ;
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowUserInterface__QueryInterfaceGhidraQ_adjustor{32}
// Address: 18003b220   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   SlideshowUserInterface>::QueryInterfaceGh_adjustor_32 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__SlideshowUserInterface__QueryInterface_adjustor_32__
          (CComObject__SlideshowUserInterface *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__SlideshowUserInterface__QueryInterface((CComObject__SlideshowUserInterface *)&self[-1].field_0x30,param_1,param_2)
  ;
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowUserInterface__QueryInterfaceGhidraQ_adjustor{40}
// Address: 18003b230   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   SlideshowUserInterface>::QueryInterfaceGh_adjustor_40 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__SlideshowUserInterface__QueryInterface_adjustor_40__
          (CComObject__SlideshowUserInterface *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__SlideshowUserInterface__QueryInterface((CComObject__SlideshowUserInterface *)&self[-1].field_0x28,param_1,param_2)
  ;
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowUserInterface__QueryInterfaceGhidraQ_adjustor{48}
// Address: 18003b240   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   SlideshowUserInterface>::QueryInterfaceGh_adjustor_48 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__SlideshowUserInterface__QueryInterface_adjustor_48__
          (CComObject__SlideshowUserInterface *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__SlideshowUserInterface__QueryInterface((CComObject__SlideshowUserInterface *)&self[-1].field_0x20,param_1,param_2)
  ;
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowUserInterface__QueryInterfaceGhidraQ_adjustor{56}
// Address: 18003b250   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   SlideshowUserInterface>::QueryInterfaceGh_adjustor_56 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__SlideshowUserInterface__QueryInterface_adjustor_56__
          (CComObject__SlideshowUserInterface *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__SlideshowUserInterface__QueryInterface((CComObject__SlideshowUserInterface *)&self[-1].field_0x18,param_1,param_2)
  ;
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowUserInterface__Release
// Address: 18003c040   Size: 93 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject<class
   SlideshowUserInterface>::Release(void) __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowUserInterface__Release(CComObject__SlideshowUserInterface *self)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&self->field_0x48);
  if (uVar1 == 0) {
    ModuleLockHelper__ModuleLockHelper(local_res8);
    if (self != (CComObject__SlideshowUserInterface *)0x0) {
      (**(code **)(*(longlong *)self->pad_0x0 + 0x60))(self,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowUserInterface__ReleaseGhidraQ_adjustor{8}
// Address: 18003c0b0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SlideshowUserInterface>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowUserInterface__Release_adjustor_8__
          (CComObject__SlideshowUserInterface *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__SlideshowUserInterface__Release((CComObject__SlideshowUserInterface *)&self[-1].field_0x48);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowUserInterface__ReleaseGhidraQ_adjustor{16}
// Address: 18003c0c0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SlideshowUserInterface>::ReleaseGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowUserInterface__Release_adjustor_16__
          (CComObject__SlideshowUserInterface *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__SlideshowUserInterface__Release((CComObject__SlideshowUserInterface *)self[-1].pad_0x40);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowUserInterface__ReleaseGhidraQ_adjustor{24}
// Address: 18003c0d0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SlideshowUserInterface>::ReleaseGh_adjustor_24 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowUserInterface__Release_adjustor_24__
          (CComObject__SlideshowUserInterface *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__SlideshowUserInterface__Release((CComObject__SlideshowUserInterface *)&self[-1].field_0x38);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowUserInterface__ReleaseGhidraQ_adjustor{32}
// Address: 18003c0e0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SlideshowUserInterface>::ReleaseGh_adjustor_32 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowUserInterface__Release_adjustor_32__
          (CComObject__SlideshowUserInterface *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__SlideshowUserInterface__Release((CComObject__SlideshowUserInterface *)&self[-1].field_0x30);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowUserInterface__ReleaseGhidraQ_adjustor{40}
// Address: 18003c0f0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@WCI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SlideshowUserInterface>::ReleaseGh_adjustor_40 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowUserInterface__Release_adjustor_40__
          (CComObject__SlideshowUserInterface *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__SlideshowUserInterface__Release((CComObject__SlideshowUserInterface *)&self[-1].field_0x28);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowUserInterface__ReleaseGhidraQ_adjustor{48}
// Address: 18003c100   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@WDA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SlideshowUserInterface>::ReleaseGh_adjustor_48 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowUserInterface__Release_adjustor_48__
          (CComObject__SlideshowUserInterface *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__SlideshowUserInterface__Release((CComObject__SlideshowUserInterface *)&self[-1].field_0x20);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowUserInterface__ReleaseGhidraQ_adjustor{56}
// Address: 18003c110   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@WDI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SlideshowUserInterface>::ReleaseGh_adjustor_56 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowUserInterface__Release_adjustor_56__
          (CComObject__SlideshowUserInterface *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__SlideshowUserInterface__Release((CComObject__SlideshowUserInterface *)&self[-1].field_0x18);
  return uVar1;
}

