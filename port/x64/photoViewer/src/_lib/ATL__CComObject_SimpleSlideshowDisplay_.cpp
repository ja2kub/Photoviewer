// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<SimpleSlideshowDisplay>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject__SimpleSlideshowDisplay__Release
// Address: 180029b50   Size: 94 bytes
// Mangled: ?Release@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject<class
   SimpleSlideshowDisplay>::Release(void) __ptr64 */

ulong __thiscall
ATL__CComObject__SimpleSlideshowDisplay__Release(CComObject__SimpleSlideshowDisplay *self)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&self->field_0x70);
  if (uVar1 == 0) {
    ModuleLockHelper__ModuleLockHelper(local_res8);
    if (self != (CComObject__SimpleSlideshowDisplay *)0x0) {
      (**(code **)(self->field_0x28 + 8))(&self->field_0x28,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SimpleSlideshowDisplay__~CComObject<SimpleSlideshowDisplay>
// Address: 180052dac   Size: 102 bytes
// Mangled: ??1?$CComObject@VSimpleSlideshowDisplay@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__class_SimpleSlideshowDisplay__dtor_CComObject<class
   SimpleSlideshowDisplay>(void) __ptr64 */

void __thiscall
ATL__CComObject__SimpleSlideshowDisplay__dtor_CComObject__SimpleSlideshowDisplay
          (CComObject__SimpleSlideshowDisplay *self)

{
  *(undefined4 *)&self->field_0x70 = 0xc0000001;
  *(undefined ***)self->pad_0x0 = &CComObject__SimpleSlideshowDisplay___vftable__for__ISlideshowDisplay__;
  self->field_0x8 = &CComObject__SimpleSlideshowDisplay___vftable__for__ICanvasView__;
  self->field_0x10 = &CComObject__SimpleSlideshowDisplay___vftable__for__IInitializable__;
  self->field_0x20 = &CComObject__SimpleSlideshowDisplay___vftable__for__IListIteratorEventSink__;
  self->field_0x28 =
       &CComObject__SimpleSlideshowDisplay___vftable__for__ATL__CWindowImpl__SimpleSlideshowDisplay_ATL_CWindow_ATL_CWinTraits_1442840576_0__
  ;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  SimpleSlideshowDisplay__dtor_SimpleSlideshowDisplay((SimpleSlideshowDisplay *)self);
  return;
}

// ==========================================================================
// ATL__CComObject__SimpleSlideshowDisplay__GhidraQ_vector_deleting_destructorGhidraQ_adjustor{40}
// Address: 180052e20   Size: 9 bytes
// Mangled: ??_E?$CComObject@VSimpleSlideshowDisplay@@@ATL@@WCI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl ATL__CComObject<class
   SimpleSlideshowDisplay>::Gh_vector_deleting_destructorGh_adjustor_40 (unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__SimpleSlideshowDisplay___vector_deleting_destructor__adjustor_40__
          (CComObject__SimpleSlideshowDisplay *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((CComObject__SimpleSlideshowDisplay *)(self[-1].pad_0x30 + 0x20),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL__CComObject__SimpleSlideshowDisplay__GhidraQ_vector_deleting_destructor
// Address: 180052e30   Size: 52 bytes
// Mangled: ??_E?$CComObject@VSimpleSlideshowDisplay@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__class_SimpleSlideshowDisplay::`vector
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__SimpleSlideshowDisplay___vector_deleting_destructor_
          (CComObject__SimpleSlideshowDisplay *self,uint param_1)

{
  CComObject__SimpleSlideshowDisplay__dtor_CComObject__SimpleSlideshowDisplay(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x130);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject__SimpleSlideshowDisplay__AddRefGhidraQ_adjustor{8}
// Address: 180052e70   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SimpleSlideshowDisplay>::AddRefGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SimpleSlideshowDisplay__AddRef_adjustor_8__
          (CComObject__SimpleSlideshowDisplay *self)

{
  ulong uVar1;
  
  uVar1 = CComObject__PhotoDocument__AddRef((CComObject__PhotoDocument *)&self[-1].field_0x70);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SimpleSlideshowDisplay__AddRefGhidraQ_adjustor{16}
// Address: 180052e80   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SimpleSlideshowDisplay>::AddRefGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SimpleSlideshowDisplay__AddRef_adjustor_16__
          (CComObject__SimpleSlideshowDisplay *self)

{
  ulong uVar1;
  
  uVar1 = CComObject__PhotoDocument__AddRef((CComObject__PhotoDocument *)(self[-1].pad_0x30 + 0x38))
  ;
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SimpleSlideshowDisplay__QueryInterface
// Address: 180053fb0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject__class_SimpleSlideshowDisplay__QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__SimpleSlideshowDisplay__QueryInterface
          (CComObject__SimpleSlideshowDisplay *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_h78e25673____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__SimpleSlideshowDisplay__QueryInterfaceGhidraQ_adjustor{8}
// Address: 180053fd0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   SimpleSlideshowDisplay>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__SimpleSlideshowDisplay__QueryInterface_adjustor_8__
          (CComObject__SimpleSlideshowDisplay *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__SimpleSlideshowDisplay__QueryInterface((CComObject__SimpleSlideshowDisplay *)&self[-1].field_0x70,param_1,param_2)
  ;
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__SimpleSlideshowDisplay__QueryInterfaceGhidraQ_adjustor{16}
// Address: 180053fe0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   SimpleSlideshowDisplay>::QueryInterfaceGh_adjustor_16 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__SimpleSlideshowDisplay__QueryInterface_adjustor_16__
          (CComObject__SimpleSlideshowDisplay *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__SimpleSlideshowDisplay__QueryInterface((CComObject__SimpleSlideshowDisplay *)(self[-1].pad_0x30 + 0x38),param_1,
                         param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__SimpleSlideshowDisplay__QueryInterfaceGhidraQ_adjustor{32}
// Address: 180053ff0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   SimpleSlideshowDisplay>::QueryInterfaceGh_adjustor_32 (struct _GUID const & __ptr64,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__SimpleSlideshowDisplay__QueryInterface_adjustor_32__
          (CComObject__SimpleSlideshowDisplay *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__SimpleSlideshowDisplay__QueryInterface((CComObject__SimpleSlideshowDisplay *)(self[-1].pad_0x30 + 0x28),param_1,
                         param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__SimpleSlideshowDisplay__ReleaseGhidraQ_adjustor{8}
// Address: 180054000   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SimpleSlideshowDisplay>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SimpleSlideshowDisplay__Release_adjustor_8__
          (CComObject__SimpleSlideshowDisplay *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__SimpleSlideshowDisplay__Release((CComObject__SimpleSlideshowDisplay *)&self[-1].field_0x70);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SimpleSlideshowDisplay__ReleaseGhidraQ_adjustor{16}
// Address: 180054010   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SimpleSlideshowDisplay>::ReleaseGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SimpleSlideshowDisplay__Release_adjustor_16__
          (CComObject__SimpleSlideshowDisplay *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__SimpleSlideshowDisplay__Release((CComObject__SimpleSlideshowDisplay *)(self[-1].pad_0x30 + 0x38));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SimpleSlideshowDisplay__ReleaseGhidraQ_adjustor{32}
// Address: 180054020   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@WCA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SimpleSlideshowDisplay>::ReleaseGh_adjustor_32 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SimpleSlideshowDisplay__Release_adjustor_32__
          (CComObject__SimpleSlideshowDisplay *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__SimpleSlideshowDisplay__Release((CComObject__SimpleSlideshowDisplay *)(self[-1].pad_0x30 + 0x28));
  return uVar1;
}

