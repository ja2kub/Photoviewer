// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_TweakerDisplay
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_TweakerDisplay::QueryInterface
// Address: 100397a0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* GhidraMethod_QueryInterface(struct _GUID
   const &,void * *) */

long ATL__CComObject_TweakerDisplay__QueryInterface(CComObject_TweakerDisplay *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerDisplay::Release
// Address: 100397d0   Size: 76 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@UAGKXZ
// ==========================================================================
/* GhidraMethod_Release(void) */

ulong ATL__CComObject_TweakerDisplay__Release(CComObject_TweakerDisplay *self)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalRelease
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)&self->field_0x60);
  if (uVar2 == 0) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_TweakerDisplay *)0x0) {
      uVar3 = 1;
      pcVar1 = *(code **)(*(int *)(self->pad_0x20 + 4) + 4);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL__CComObject_TweakerDisplay::AddRef
// Address: 10039830   Size: 20 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@UAGKXZ
// ==========================================================================
/* GhidraMethod_AddRef(void) */

ulong ATL__CComObject_TweakerDisplay__AddRef(CComObject_TweakerDisplay *self)

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalAddRef
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)&self->field_0x60);
  return uVar1;
}

// ==========================================================================
// (void (*)(void))0
// Address: 1003984a   Size: 109 bytes
// Mangled: ??1?$CComObject@VTweakerDisplay@@@ATL@@UAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CComObject(void) */

void __thiscall
ATL__CComObject_TweakerDisplay__dtor_CComObject_TweakerDisplay(CComObject_TweakerDisplay *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_ITweakerDisplay);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IMultiPage);
  *(undefined ***)&self->field_0x8 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IDocumentEventSink);
  *(undefined ***)((int)&self->field_0x8 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IMultiPageEventSink);
  *(undefined ***)&self->field_0x10 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IEaselPhodeoEventSink);
  *(undefined ***)((int)(GhidraAnyPtr)&self->field_0x10 + 4) = (undefined **)&GhidraVftable_vftable_for_IListIteratorEventSink;
  *(undefined ***)(GhidraAnyPtr)&self->field_0x8 = (undefined **)&GhidraVftable_vftable_for_IMediaHandlerEventSink;
  *(undefined ***)((int)(GhidraAnyPtr)&self->field_0x8 + 4) = (undefined **)&GhidraVftable_vftable_for_IInitializable;
  *(undefined ***)(self->pad_0x20 + 4) =(undefined**)(
       &
       GhidraVftable_vftable_for_ATL_CWindowImpl_TweakerDisplay_ATL_CWindow_ATL_CWinTraits_1442840576_0
  );
  *(undefined4 *)&self->field_0x60 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  TweakerDisplay__dtor_TweakerDisplay((TweakerDisplay *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_TweakerDisplay::CComObject_TweakerDisplay
// Address: 100398bd   Size: 105 bytes
// Mangled: ??0?$CComObject@VTweakerDisplay@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* GhidraMethod_CComObject(void
   *) */

CComObject_TweakerDisplay * __thiscall
ATL__CComObject_TweakerDisplay__CComObject_TweakerDisplay(CComObject_TweakerDisplay *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  TweakerDisplay_TweakerDisplay((TweakerDisplay *)self);
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_ITweakerDisplay);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IMultiPage);
  *(undefined ***)&self->field_0x8 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IDocumentEventSink);
  *(undefined ***)((int)&self->field_0x8 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IMultiPageEventSink);
  *(undefined ***)&self->field_0x10 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IEaselPhodeoEventSink);
  *(undefined ***)((int)(GhidraAnyPtr)&self->field_0x10 + 4) = (undefined **)&GhidraVftable_vftable_for_IListIteratorEventSink;
  *(undefined ***)(GhidraAnyPtr)&self->field_0x8 = (undefined **)&GhidraVftable_vftable_for_IMediaHandlerEventSink;
  *(undefined ***)((int)(GhidraAnyPtr)&self->field_0x8 + 4) = (undefined **)&GhidraVftable_vftable_for_IInitializable;
  *(undefined ***)(self->pad_0x20 + 4) =(undefined**)(
       &
       GhidraVftable_vftable_for_ATL_CWindowImpl_TweakerDisplay_ATL_CWindow_ATL_CWinTraits_1442840576_0
  );
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_TweakerDisplay::GhidraQ_scalar_deleting_destructor
// Address: 1003992c   Size: 39 bytes
// Mangled: ??_G?$CComObject@VTweakerDisplay@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_TweakerDisplay___scalar_deleting_destructor_(CComObject_TweakerDisplay *self,uint param_1)

{
  dtor_CComObject_TweakerDisplay(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0xcc);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject_TweakerDisplay::ReleaseGhidraQ_adjustor_28
// Address: 10039960   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@WBM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_28(void) */

ulong ATL__CComObject_TweakerDisplay__Release_adjustor_28__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_TweakerDisplay *)(in_stack_00000004 + -0x1c));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerDisplay::QueryInterfaceGhidraQ_adjustor_4
// Address: 10039970   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_4(struct _GUID const &,void * *) */

long ATL__CComObject_TweakerDisplay__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_TweakerDisplay *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerDisplay::AddRefGhidraQ_adjustor_4
// Address: 10039980   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_4(void) */

ulong ATL__CComObject_TweakerDisplay__AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_TweakerDisplay *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerDisplay::QueryInterfaceGhidraQ_adjustor_8
// Address: 10039990   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_8(struct _GUID const &,void * *) */

long ATL__CComObject_TweakerDisplay__QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_TweakerDisplay *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerDisplay::ReleaseGhidraQ_adjustor_4
// Address: 100399a0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_4(void) */

ulong ATL__CComObject_TweakerDisplay__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_TweakerDisplay *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerDisplay::AddRefGhidraQ_adjustor_8
// Address: 100399b0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_8(void) */

ulong ATL__CComObject_TweakerDisplay__AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_TweakerDisplay *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerDisplay::QueryInterfaceGhidraQ_adjustor_12
// Address: 100399c0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_12(struct _GUID const &,void * *) */

long ATL__CComObject_TweakerDisplay__QueryInterface_adjustor_12__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_TweakerDisplay *)&param_1[-1].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerDisplay::ReleaseGhidraQ_adjustor_8
// Address: 100399d0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_8(void) */

ulong ATL__CComObject_TweakerDisplay__Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_TweakerDisplay *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerDisplay::AddRefGhidraQ_adjustor_12
// Address: 100399e0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_12(void) */

ulong ATL__CComObject_TweakerDisplay__AddRef_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_TweakerDisplay *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerDisplay::QueryInterfaceGhidraQ_adjustor_16
// Address: 100399f0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@WBA@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_16(struct _GUID const &,void * *) */

long ATL__CComObject_TweakerDisplay__QueryInterface_adjustor_16__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_TweakerDisplay *)(param_1 + -1),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerDisplay::ReleaseGhidraQ_adjustor_12
// Address: 10039a00   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_12(void) */

ulong ATL__CComObject_TweakerDisplay__Release_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_TweakerDisplay *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerDisplay::AddRefGhidraQ_adjustor_16
// Address: 10039a10   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_16(void) */

ulong ATL__CComObject_TweakerDisplay__AddRef_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_TweakerDisplay *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerDisplay::QueryInterfaceGhidraQ_adjustor_20
// Address: 10039a20   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@WBE@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_20(struct _GUID const &,void * *) */

long ATL__CComObject_TweakerDisplay__QueryInterface_adjustor_20__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_TweakerDisplay *)(param_1[-2].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerDisplay::ReleaseGhidraQ_adjustor_16
// Address: 10039a30   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_16(void) */

ulong ATL__CComObject_TweakerDisplay__Release_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_TweakerDisplay *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerDisplay::AddRefGhidraQ_adjustor_20
// Address: 10039a40   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@WBE@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_20(void) */

ulong ATL__CComObject_TweakerDisplay__AddRef_adjustor_20__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_TweakerDisplay *)(in_stack_00000004 + -0x14));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerDisplay::QueryInterfaceGhidraQ_adjustor_24
// Address: 10039a50   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@WBI@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_24(struct _GUID const &,void * *) */

long ATL__CComObject_TweakerDisplay__QueryInterface_adjustor_24__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_TweakerDisplay *)param_1[-2].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerDisplay::ReleaseGhidraQ_adjustor_20
// Address: 10039a60   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@WBE@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_20(void) */

ulong ATL__CComObject_TweakerDisplay__Release_adjustor_20__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_TweakerDisplay *)(in_stack_00000004 + -0x14));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerDisplay::GhidraQ_vector_deleting_destructorGhidraQ_adjustor_36
// Address: 10039a70   Size: 8 bytes
// Mangled: ??_E?$CComObject@VTweakerDisplay@@@ATL@@WCE@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * GhidraMethod_GhidraQ_vector_deleting____destructorGhidraQ_adjustor_36(unsigned int) */

void * __thiscall
ATL__CComObject_TweakerDisplay___vector_deleting_destructor__adjustor_36__(CComObject_TweakerDisplay *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CComObject_TweakerDisplay *)(self[-1].pad_0x20 + 0x24),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerDisplay::AddRefGhidraQ_adjustor_24
// Address: 10039a80   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@WBI@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_24(void) */

ulong ATL__CComObject_TweakerDisplay__AddRef_adjustor_24__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_TweakerDisplay *)(in_stack_00000004 + -0x18));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerDisplay::QueryInterfaceGhidraQ_adjustor_28
// Address: 10039a90   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerDisplay@@@ATL@@WBM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_28(struct _GUID const &,void * *) */

long ATL__CComObject_TweakerDisplay__QueryInterface_adjustor_28__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_TweakerDisplay *)&param_1[-2].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerDisplay::ReleaseGhidraQ_adjustor_24
// Address: 10039aa0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VTweakerDisplay@@@ATL@@WBI@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_24(void) */

ulong ATL__CComObject_TweakerDisplay__Release_adjustor_24__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_TweakerDisplay *)(in_stack_00000004 + -0x18));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerDisplay::AddRefGhidraQ_adjustor_28
// Address: 10039ab0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerDisplay@@@ATL@@WBM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_28(void) */

ulong ATL__CComObject_TweakerDisplay__AddRef_adjustor_28__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_TweakerDisplay *)(in_stack_00000004 + -0x1c));
  return uVar1;
}


