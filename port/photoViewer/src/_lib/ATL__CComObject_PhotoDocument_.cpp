// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_PhotoDocument
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_PhotoDocument::AddRefGhidraQ_adjustor_4
// Address: 1003b6c0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoDocument@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_4(void) */

ulong ATL__CComObject_PhotoDocument__AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_SimpleSlideshowDisplay__AddRef
                    ((CComObject_SimpleSlideshowDisplay *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoDocument::AddRefGhidraQ_adjustor_16
// Address: 1003b6f0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoDocument@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_16(void) */

ulong ATL__CComObject_PhotoDocument__AddRef_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_SimpleSlideshowDisplay__AddRef
                    ((CComObject_SimpleSlideshowDisplay *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoDocument::QueryInterface
// Address: 10041e60   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocument@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* GhidraMethod_QueryInterface(struct _GUID
   const &,void * *) */

long ATL__CComObject_PhotoDocument__QueryInterface(CComObject_PhotoDocument *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// (void (*)(void))0
// Address: 10041e82   Size: 88 bytes
// Mangled: ??1?$CComObject@VPhotoDocument@@@ATL@@UAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CComObject(void) */

void __thiscall
ATL__CComObject_PhotoDocument__dtor_CComObject_PhotoDocument(CComObject_PhotoDocument *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IPhotoDocument);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_ICachedDocument);
  *(undefined ***)&self->field_0x8 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IRotateable);
  *(undefined ***)((int)&self->field_0x8 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IMultiPage);
  *(undefined ***)&self->field_0x10 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IEaselPhodeoDisplayState);
  *(undefined ***)((int)&self->field_0x10 + 4) =
       (undefined **)&GhidraVftable_vftable_for_ATL_CWindowImpl_PhotoDocument_ATL_CWindow_ATL_CWinTraits_1442840576_0
  ;
  *(undefined4 *)&self->field_0x38 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  PhotoDocument__dtor_PhotoDocument((PhotoDocument *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_PhotoDocument::CComObject_PhotoDocument
// Address: 10041ee0   Size: 84 bytes
// Mangled: ??0?$CComObject@VPhotoDocument@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* GhidraMethod_CComObject(void *)
    */

CComObject_PhotoDocument * __thiscall
ATL__CComObject_PhotoDocument__CComObject_PhotoDocument(CComObject_PhotoDocument *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  PhotoDocument_PhotoDocument((PhotoDocument *)self);
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IPhotoDocument);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_ICachedDocument);
  *(undefined ***)&self->field_0x8 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IRotateable);
  *(undefined ***)((int)&self->field_0x8 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IMultiPage);
  *(undefined ***)&self->field_0x10 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IEaselPhodeoDisplayState);
  *(undefined ***)((int)&self->field_0x10 + 4) =
       (undefined **)&GhidraVftable_vftable_for_ATL_CWindowImpl_PhotoDocument_ATL_CWindow_ATL_CWinTraits_1442840576_0
  ;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_PhotoDocument::GhidraQ_scalar_deleting_destructor
// Address: 10041f6d   Size: 39 bytes
// Mangled: ??_G?$CComObject@VPhotoDocument@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_PhotoDocument___scalar_deleting_destructor_(CComObject_PhotoDocument *self,uint param_1)

{
  dtor_CComObject_PhotoDocument(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,200);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject_PhotoDocument::QueryInterfaceGhidraQ_adjustor_4
// Address: 10042090   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocument@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_4(struct _GUID const &,void * *) */

long ATL__CComObject_PhotoDocument__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_PhotoDocument *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoDocument::QueryInterfaceGhidraQ_adjustor_8
// Address: 100420b0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocument@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_8(struct _GUID const &,void * *) */

long ATL__CComObject_PhotoDocument__QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_PhotoDocument *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoDocument::ReleaseGhidraQ_adjustor_12
// Address: 100420d0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VPhotoDocument@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_12(void) */

ulong ATL__CComObject_PhotoDocument__Release_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_SimpleSlideshowDisplay__Release
                    ((CComObject_SimpleSlideshowDisplay *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoDocument::QueryInterfaceGhidraQ_adjustor_12
// Address: 10042100   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocument@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_12(struct _GUID const &,void * *) */

long ATL__CComObject_PhotoDocument__QueryInterface_adjustor_12__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_PhotoDocument *)&param_1[-1].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoDocument::AddRefGhidraQ_adjustor_12
// Address: 10042110   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoDocument@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_12(void) */

ulong ATL__CComObject_PhotoDocument__AddRef_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_SimpleSlideshowDisplay__AddRef
                    ((CComObject_SimpleSlideshowDisplay *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoDocument::QueryInterfaceGhidraQ_adjustor_16
// Address: 10042130   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocument@@@ATL@@WBA@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_16(struct _GUID const &,void * *) */

long ATL__CComObject_PhotoDocument__QueryInterface_adjustor_16__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_PhotoDocument *)(param_1 + -1),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_PhotoDocument::GhidraQ_vector_deleting_destructorGhidraQ_adjustor_20
// Address: 100421e0   Size: 8 bytes
// Mangled: ??_E?$CComObject@VPhotoDocument@@@ATL@@WBE@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * GhidraMethod_GhidraQ_vector_deleting____destructorGhidraQ_adjustor_20(unsigned int) */

void * __thiscall
ATL__CComObject_PhotoDocument___vector_deleting_destructor__adjustor_20__(CComObject_PhotoDocument *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CComObject_PhotoDocument *)(self[-1].pad_0x18 + 0x14),param_1);
  return pvVar1;
}


