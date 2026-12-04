// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_SimpleSlideshowDisplay
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_SimpleSlideshowDisplay::QueryInterface
// Address: 1003b4e0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterface(struct _GUID const &,void * *) */

long ATL__CComObject_SimpleSlideshowDisplay__QueryInterface(CComObject_SimpleSlideshowDisplay *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_SimpleSlideshowDisplay::Release
// Address: 1003b510   Size: 76 bytes
// Mangled: ?Release@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_Release(void) */

ulong ATL__CComObject_SimpleSlideshowDisplay__Release(CComObject_SimpleSlideshowDisplay *self)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalRelease
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)&self->field_0x38);
  if (uVar2 == 0) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_SimpleSlideshowDisplay *)0x0) {
      uVar3 = 1;
      pcVar1 = *(code **)(*(int *)((int)&self->field_0x10 + 4) + 4);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL__CComObject_SimpleSlideshowDisplay::AddRef
// Address: 1003b570   Size: 20 bytes
// Mangled: ?AddRef@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRef(void) */

ulong ATL__CComObject_SimpleSlideshowDisplay__AddRef(CComObject_SimpleSlideshowDisplay *self)

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalAddRef
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)&self->field_0x38);
  return uVar1;
}

// ==========================================================================
// (void (*)(void))0
// Address: 1003b58a   Size: 81 bytes
// Mangled: ??1?$CComObject@VSimpleSlideshowDisplay@@@ATL@@UAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CComObject(void) */

void __thiscall
ATL__CComObject_SimpleSlideshowDisplay__dtor_CComObject_SimpleSlideshowDisplay(CComObject_SimpleSlideshowDisplay *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_ISlideshowDisplay);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_ICanvasView);
  *(undefined ***)(GhidraAnyPtr)&self->field_0x8 = (undefined **)&GhidraVftable_vftable_for_IInitializable;
  *(undefined ***)(GhidraAnyPtr)&self->field_0x10 = (undefined **)&GhidraVftable_vftable_for_IListIteratorEventSink;
  *(undefined ***)((int)&self->field_0x10 + 4) =(undefined**)(
       &
       GhidraVftable_vftable_for_ATL_CWindowImpl_SimpleSlideshowDisplay_ATL_CWindow_ATL_CWinTraits_1442840576_0
  );
  *(undefined4 *)&self->field_0x38 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  SimpleSlideshowDisplay__dtor_SimpleSlideshowDisplay((SimpleSlideshowDisplay *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_SimpleSlideshowDisplay::CComObject_SimpleSlideshowDisplay
// Address: 1003b5e1   Size: 77 bytes
// Mangled: ??0?$CComObject@VSimpleSlideshowDisplay@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* GhidraMethod_CComObject(void *) */

CComObject_SimpleSlideshowDisplay * __thiscall
ATL__CComObject_SimpleSlideshowDisplay__CComObject_SimpleSlideshowDisplay(CComObject_SimpleSlideshowDisplay *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  SimpleSlideshowDisplay_SimpleSlideshowDisplay((SimpleSlideshowDisplay *)self);
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_ISlideshowDisplay);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_ICanvasView);
  *(undefined ***)(GhidraAnyPtr)&self->field_0x8 = (undefined **)&GhidraVftable_vftable_for_IInitializable;
  *(undefined ***)(GhidraAnyPtr)&self->field_0x10 = (undefined **)&GhidraVftable_vftable_for_IListIteratorEventSink;
  *(undefined ***)((int)&self->field_0x10 + 4) =(undefined**)(
       &
       GhidraVftable_vftable_for_ATL_CWindowImpl_SimpleSlideshowDisplay_ATL_CWindow_ATL_CWinTraits_1442840576_0
  );
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_SimpleSlideshowDisplay::GhidraQ_scalar_deleting_destructor
// Address: 1003b634   Size: 39 bytes
// Mangled: ??_G?$CComObject@VSimpleSlideshowDisplay@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_SimpleSlideshowDisplay___scalar_deleting_destructor_(CComObject_SimpleSlideshowDisplay *self,uint param_1)

{
  dtor_CComObject_SimpleSlideshowDisplay(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0xa4);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject_SimpleSlideshowDisplay::QueryInterfaceGhidraQ_adjustor_8
// Address: 1003b670   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_8(struct _GUID const &,void * *) */

long ATL__CComObject_SimpleSlideshowDisplay__QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_SimpleSlideshowDisplay *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_SimpleSlideshowDisplay::GhidraQ_vector_deleting_destructorGhidraQ_adjustor_20
// Address: 1003b680   Size: 8 bytes
// Mangled: ??_E?$CComObject@VSimpleSlideshowDisplay@@@ATL@@WBE@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * GhidraMethod_GhidraQ_vector____deleting_destructorGhidraQ_adjustor_20(unsigned int) */

void * __thiscall
ATL__CComObject_SimpleSlideshowDisplay___vector_deleting_destructor__adjustor_20__(CComObject_SimpleSlideshowDisplay *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CComObject_SimpleSlideshowDisplay *)(self[-1].pad_0x18 + 0x14),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL__CComObject_SimpleSlideshowDisplay::QueryInterfaceGhidraQ_adjustor_16
// Address: 1003b690   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@WBA@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_16(struct _GUID const &,void * *) */

long ATL__CComObject_SimpleSlideshowDisplay__QueryInterface_adjustor_16__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_SimpleSlideshowDisplay *)(param_1 + -1),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_SimpleSlideshowDisplay::ReleaseGhidraQ_adjustor_4
// Address: 1003b6a0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_4(void) */

ulong ATL__CComObject_SimpleSlideshowDisplay__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_SimpleSlideshowDisplay *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SimpleSlideshowDisplay::ReleaseGhidraQ_adjustor_8
// Address: 1003b6b0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_8(void) */

ulong ATL__CComObject_SimpleSlideshowDisplay__Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_SimpleSlideshowDisplay *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SimpleSlideshowDisplay::AddRefGhidraQ_adjustor_8
// Address: 1003b6d0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_8(void) */

ulong ATL__CComObject_SimpleSlideshowDisplay__AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_SimpleSlideshowDisplay *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SimpleSlideshowDisplay::ReleaseGhidraQ_adjustor_16
// Address: 1003b6e0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_16(void) */

ulong ATL__CComObject_SimpleSlideshowDisplay__Release_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_SimpleSlideshowDisplay *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SimpleSlideshowDisplay::QueryInterfaceGhidraQ_adjustor_4
// Address: 1003b700   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSimpleSlideshowDisplay@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_4(struct _GUID const &,void * *) */

long ATL__CComObject_SimpleSlideshowDisplay__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_SimpleSlideshowDisplay *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}


