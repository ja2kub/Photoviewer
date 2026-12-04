// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_PhotoMediaHandlerCanvas
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_PhotoMediaHandlerCanvas::QueryInterface
// Address: 10041cd0   Size: 31 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterface(struct _GUID const &,void * *) */

long ATL__CComObject_PhotoMediaHandlerCanvas__QueryInterface(CComObject_PhotoMediaHandlerCanvas *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoMediaHandlerCanvas::Release
// Address: 10041d00   Size: 75 bytes
// Mangled: ?Release@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_Release(void) */

ulong ATL__CComObject_PhotoMediaHandlerCanvas__Release(CComObject_PhotoMediaHandlerCanvas *self)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalRelease
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self->pad_0x0 + 8));
  if (uVar2 == 0) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if ((int *)(self[-1].pad_0x30 + 0xc) != (int *)0x0) {
      uVar3 = 1;
      pcVar1 = *(code **)(*(int *)(self[-1].pad_0x30 + 0xc) + 4);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// (void (*)(void))0
// Address: 10041d7a   Size: 102 bytes
// Mangled: ??1?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@UAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CComObject(void) */

void __thiscall
ATL__CComObject_PhotoMediaHandlerCanvas__dtor_CComObject_PhotoMediaHandlerCanvas(CComObject_PhotoMediaHandlerCanvas *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 =(undefined**)(
       &
       GhidraVftable_vftable_for_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0
  );
  *(undefined ***)(self->pad_0x0 + 0x24) = (undefined **)&GhidraVftable_vftable_for_IModularWindowBaseChild;
  *(undefined ***)(GhidraAnyPtr)&self->field_0x20 = (undefined **)&GhidraVftable_vftable_for_IModularWindowHwnd;
  *(undefined ***)(self->pad_0x30 + 0x1c) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IPhotoMediaHandlerCanvas);
  *(undefined ***)&self->field_0x50 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IZoomable);
  *(undefined ***)((int)&self->field_0x50 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IDocumentEventSink);
  *(undefined ***)&self->field_0x58 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IPhotoDocumentEventSink);
  *(undefined ***)((int)&self->field_0x58 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IMultiPageEventSink);
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  PhotoMediaHandlerCanvas__dtor_PhotoMediaHandlerCanvas((PhotoMediaHandlerCanvas *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_PhotoMediaHandlerCanvas::CComObject_PhotoMediaHandlerCanvas
// Address: 10041de6   Size: 106 bytes
// Mangled: ??0?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* GhidraMethod_CComObject(void *) */

CComObject_PhotoMediaHandlerCanvas * __thiscall
ATL__CComObject_PhotoMediaHandlerCanvas__CComObject_PhotoMediaHandlerCanvas(CComObject_PhotoMediaHandlerCanvas *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  PhotoMediaHandlerCanvas_PhotoMediaHandlerCanvas((PhotoMediaHandlerCanvas *)self);
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 =(undefined**)(
       &
       GhidraVftable_vftable_for_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0
  );
  *(undefined ***)(self->pad_0x0 + 0x24) = (undefined **)&GhidraVftable_vftable_for_IModularWindowBaseChild;
  *(undefined ***)(GhidraAnyPtr)&self->field_0x20 = (undefined **)&GhidraVftable_vftable_for_IModularWindowHwnd;
  *(undefined ***)(self->pad_0x30 + 0x1c) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IPhotoMediaHandlerCanvas);
  *(undefined ***)&self->field_0x50 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IZoomable);
  *(undefined ***)((int)&self->field_0x50 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IDocumentEventSink);
  *(undefined ***)&self->field_0x58 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IPhotoDocumentEventSink);
  *(undefined ***)((int)&self->field_0x58 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IMultiPageEventSink);
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_PhotoMediaHandlerCanvas::GhidraQ_scalar_deleting_destructor
// Address: 10041f40   Size: 39 bytes
// Mangled: ??_G?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_scalar____deleting_destructor(unsigned int) */

void * __thiscall
ATL__CComObject_PhotoMediaHandlerCanvas___scalar_deleting_destructor_(CComObject_PhotoMediaHandlerCanvas *self,uint param_1)

{
  dtor_CComObject_PhotoMediaHandlerCanvas(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x990);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject_PhotoMediaHandlerCanvas::QueryInterfaceGhidraQ_adjustor_56
// Address: 10042050   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WDI@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_56(struct _GUID const &,void * *) */

long ATL__CComObject_PhotoMediaHandlerCanvas__QueryInterface_adjustor_56__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_PhotoMediaHandlerCanvas *)param_1[-4].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoMediaHandlerCanvas::AddRefGhidraQ_adjustor_56
// Address: 10042060   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WDI@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_56(void) */

ulong ATL__CComObject_PhotoMediaHandlerCanvas__AddRef_adjustor_56__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_NavigationBar__AddRef
                    ((CComObject_NavigationBar *)(in_stack_00000004 + -0x38));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoMediaHandlerCanvas::ReleaseGhidraQ_adjustor_56
// Address: 100420a0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WDI@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_56(void) */

ulong ATL__CComObject_PhotoMediaHandlerCanvas__Release_adjustor_56__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_PhotoMediaHandlerCanvas *)(in_stack_00000004 + -0x38));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoMediaHandlerCanvas::QueryInterfaceGhidraQ_adjustor_4
// Address: 100420c0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_4(struct _GUID const &,void * *) */

long ATL__CComObject_PhotoMediaHandlerCanvas__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_PhotoMediaHandlerCanvas *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoMediaHandlerCanvas::QueryInterfaceGhidraQ_adjustor_40
// Address: 10042120   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WCI@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_40(struct _GUID const &,void * *) */

long ATL__CComObject_PhotoMediaHandlerCanvas__QueryInterface_adjustor_40__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_PhotoMediaHandlerCanvas *)param_1[-3].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoMediaHandlerCanvas::QueryInterfaceGhidraQ_adjustor_44
// Address: 10042160   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WCM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_44(struct _GUID const &,void * *) */

long ATL__CComObject_PhotoMediaHandlerCanvas__QueryInterface_adjustor_44__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_PhotoMediaHandlerCanvas *)&param_1[-3].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoMediaHandlerCanvas::AddRefGhidraQ_adjustor_44
// Address: 10042170   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WCM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_44(void) */

ulong ATL__CComObject_PhotoMediaHandlerCanvas__AddRef_adjustor_44__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_NavigationBar__AddRef
                    ((CComObject_NavigationBar *)(in_stack_00000004 + -0x2c));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoMediaHandlerCanvas::QueryInterfaceGhidraQ_adjustor_48
// Address: 10042190   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WDA@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_48(struct _GUID const &,void * *) */

long ATL__CComObject_PhotoMediaHandlerCanvas__QueryInterface_adjustor_48__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_PhotoMediaHandlerCanvas *)(param_1 + -3),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoMediaHandlerCanvas::AddRefGhidraQ_adjustor_48
// Address: 100421a0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WDA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_48(void) */

ulong ATL__CComObject_PhotoMediaHandlerCanvas__AddRef_adjustor_48__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_NavigationBar__AddRef
                    ((CComObject_NavigationBar *)(in_stack_00000004 + -0x30));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoMediaHandlerCanvas::QueryInterfaceGhidraQ_adjustor_52
// Address: 100421f0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandlerCanvas@@@ATL@@WDE@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_52(struct _GUID const &,void * *) */

long ATL__CComObject_PhotoMediaHandlerCanvas__QueryInterface_adjustor_52__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_PhotoMediaHandlerCanvas *)(param_1[-4].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}


