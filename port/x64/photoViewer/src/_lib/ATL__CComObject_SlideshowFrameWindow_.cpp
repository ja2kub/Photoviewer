// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<SlideshowFrameWindow>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject__SlideshowFrameWindow__~CComObject<SlideshowFrameWindow>
// Address: 180062c44   Size: 122 bytes
// Mangled: ??1?$CComObject@VSlideshowFrameWindow@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject__class_SlideshowFrameWindow__dtor_CComObject<class
   SlideshowFrameWindow>(void) __ptr64 */

void __thiscall
ATL__CComObject__SlideshowFrameWindow__dtor_CComObject__SlideshowFrameWindow
          (CComObject__SlideshowFrameWindow *self)

{
  *(undefined4 *)&self->field_0x98 = 0xc0000001;
  *(undefined ***)self->pad_0x0 =
       &CComObject__SlideshowFrameWindow___vftable__for__WTL__CFrameWindowImpl__SlideshowFrameWindow_ATL_CWindow_ATL_CWinTraits_114229248_262400__
  ;
  self->field_0x68 = &CComObject__SlideshowFrameWindow___vftable__for__IEaselSlideshowFrame__;
  self->field_0x70 = &CComObject__SlideshowFrameWindow___vftable__for__IEaselFrameHWnd__;
  self->field_0x78 = &CComObject__SlideshowFrameWindow___vftable__for__IEaselFrameInternal__;
  self->field_0x80 = &CComObject__SlideshowFrameWindow___vftable__for__IInitializable__;
  self->field_0x90 = &CComObject__SlideshowFrameWindow___vftable__for__WTL__CMessageFilter__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  SlideshowFrameWindow__dtor_SlideshowFrameWindow((SlideshowFrameWindow *)self);
  return;
}

// ==========================================================================
// ATL__CComObject__SlideshowFrameWindow__GhidraQ_vector_deleting_destructor
// Address: 180062f50   Size: 52 bytes
// Mangled: ??_E?$CComObject@VSlideshowFrameWindow@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject__class_SlideshowFrameWindow::`vector
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__SlideshowFrameWindow___vector_deleting_destructor_
          (CComObject__SlideshowFrameWindow *self,uint param_1)

{
  CComObject__SlideshowFrameWindow__dtor_CComObject__SlideshowFrameWindow(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x198);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject__SlideshowFrameWindow__QueryInterface
// Address: 180066b40   Size: 22 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowFrameWindow@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject__class_SlideshowFrameWindow__QueryInterface(struct
   _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__SlideshowFrameWindow__QueryInterface
          (CComObject__SlideshowFrameWindow *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self[-1].pad_0x38,
                     (_ATL_INTMAP_ENTRY *)
                     &Gh_hfb6ee0ea____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowFrameWindow__QueryInterfaceGhidraQ_adjustor{8}
// Address: 180066b60   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowFrameWindow@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   SlideshowFrameWindow>::QueryInterfaceGh_adjustor_8 (struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__SlideshowFrameWindow__QueryInterface_adjustor_8__
          (CComObject__SlideshowFrameWindow *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__SlideshowFrameWindow__QueryInterface((CComObject__SlideshowFrameWindow *)&self[-1].field_0x98,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowFrameWindow__QueryInterfaceGhidraQ_adjustor{16}
// Address: 180066b70   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowFrameWindow@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   SlideshowFrameWindow>::QueryInterfaceGh_adjustor_16 (struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__SlideshowFrameWindow__QueryInterface_adjustor_16__
          (CComObject__SlideshowFrameWindow *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__SlideshowFrameWindow__QueryInterface((CComObject__SlideshowFrameWindow *)&self[-1].field_0x90,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowFrameWindow__QueryInterfaceGhidraQ_adjustor{24}
// Address: 180066b80   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowFrameWindow@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   SlideshowFrameWindow>::QueryInterfaceGh_adjustor_24 (struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__SlideshowFrameWindow__QueryInterface_adjustor_24__
          (CComObject__SlideshowFrameWindow *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__SlideshowFrameWindow__QueryInterface((CComObject__SlideshowFrameWindow *)self[-1].pad_0x88,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowFrameWindow__Release
// Address: 180066c30   Size: 94 bytes
// Mangled: ?Release@?$CComObject@VSlideshowFrameWindow@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject__class_SlideshowFrameWindow__Release(void)
   __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowFrameWindow__Release(CComObject__SlideshowFrameWindow *self)

{
  undefined1 *puVar1;
  ulong uVar2;
  ModuleLockHelper local_res8 [8];
  
  uVar2 = SafeDecrementReferenceMultiThread((long *)&self->field_0x30);
  if (uVar2 == 0) {
    ModuleLockHelper__ModuleLockHelper(local_res8);
    puVar1 = self[-1].pad_0x38;
    if (puVar1 != (undefined1 *)0x0) {
      (**(code **)(*(longlong *)puVar1 + 8))(puVar1,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  }
  return uVar2;
}

// ==========================================================================
// ATL__CComObject__SlideshowFrameWindow__ReleaseGhidraQ_adjustor{8}
// Address: 180066ca0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSlideshowFrameWindow@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SlideshowFrameWindow>::ReleaseGh_adjustor_8 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowFrameWindow__Release_adjustor_8__(CComObject__SlideshowFrameWindow *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__SlideshowFrameWindow__Release((CComObject__SlideshowFrameWindow *)&self[-1].field_0x98);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowFrameWindow__ReleaseGhidraQ_adjustor{16}
// Address: 180066cb0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSlideshowFrameWindow@@@ATL@@WBA@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SlideshowFrameWindow>::ReleaseGh_adjustor_16 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowFrameWindow__Release_adjustor_16__(CComObject__SlideshowFrameWindow *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__SlideshowFrameWindow__Release((CComObject__SlideshowFrameWindow *)&self[-1].field_0x90);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject__SlideshowFrameWindow__ReleaseGhidraQ_adjustor{24}
// Address: 180066cc0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@VSlideshowFrameWindow@@@ATL@@WBI@EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   SlideshowFrameWindow>::ReleaseGh_adjustor_24 (void) __ptr64 */

ulong __thiscall
ATL__CComObject__SlideshowFrameWindow__Release_adjustor_24__(CComObject__SlideshowFrameWindow *self)

{
  ulong uVar1;
  
  uVar1 = ATL__CComObject__SlideshowFrameWindow__Release((CComObject__SlideshowFrameWindow *)self[-1].pad_0x88);
  return uVar1;
}

