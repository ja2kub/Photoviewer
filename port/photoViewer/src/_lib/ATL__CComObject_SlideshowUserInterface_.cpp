// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_SlideshowUserInterface
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_SlideshowUserInterface::QueryInterface
// Address: 1000c660   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterface(struct _GUID const &,void * *) */

long ATL__CComObject_SlideshowUserInterface__QueryInterface(CComObject_SlideshowUserInterface *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowUserInterface::Release
// Address: 1000c690   Size: 74 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_Release(void) */

ulong ATL__CComObject_SlideshowUserInterface__Release(CComObject_SlideshowUserInterface *self)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalRelease
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self[1].pad_0x0 + 4));
  if (uVar2 == 0) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_SlideshowUserInterface *)0x0) {
      uVar3 = 1;
      pcVar1 = *(code **)(*(int *)self->pad_0x0 + 0x30);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL__CComObject_SlideshowUserInterface::AddRef
// Address: 1000c6e0   Size: 20 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRef(void) */

ulong ATL__CComObject_SlideshowUserInterface__AddRef(CComObject_SlideshowUserInterface *self)

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalAddRef
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self[1].pad_0x0 + 4));
  return uVar1;
}

// ==========================================================================
// (void (*)(void))0
// Address: 1000c6fa   Size: 102 bytes
// Mangled: ??1?$CComObject@VSlideshowUserInterface@@@ATL@@UAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CComObject(void) */

void __thiscall
ATL__CComObject_SlideshowUserInterface__dtor_CComObject_SlideshowUserInterface(CComObject_SlideshowUserInterface *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IUserInterfaceCommon);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_ISlideshowUserInterface);
  *(undefined ***)&self->field_0x8 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IUserInterfaceAudioVideo);
  *(undefined ***)((int)&self->field_0x8 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IUserInterfaceSlideshowSettings);
  *(undefined ***)&self->field_0x10 = (undefined**)((undefined **)&GhidraVftable_vftable_for_ISlideshowFrameController);
  *(undefined ***)((int)&self->field_0x10 + 4) = (undefined **)&GhidraVftable_vftable_for_ISlideshowCustomAccessibleHandler
  ;
  *(undefined ***)&self->field_0x8 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IModularWindowUIControl);
  *(undefined ***)((int)(GhidraAnyPtr)&self->field_0x8 + 4) = (undefined **)&GhidraVftable_vftable_for_IInitializable;
  *(undefined4 *)(self[1].pad_0x0 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  SlideshowUserInterface__dtor_SlideshowUserInterface((SlideshowUserInterface *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_SlideshowUserInterface::CComObject_SlideshowUserInterface
// Address: 1000c766   Size: 98 bytes
// Mangled: ??0?$CComObject@VSlideshowUserInterface@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* GhidraMethod_CComObject(void *) */

CComObject_SlideshowUserInterface * __thiscall
ATL__CComObject_SlideshowUserInterface__CComObject_SlideshowUserInterface(CComObject_SlideshowUserInterface *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  SlideshowUserInterface_SlideshowUserInterface((SlideshowUserInterface *)self);
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IUserInterfaceCommon);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_ISlideshowUserInterface);
  *(undefined ***)&self->field_0x8 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IUserInterfaceAudioVideo);
  *(undefined ***)((int)&self->field_0x8 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IUserInterfaceSlideshowSettings);
  *(undefined ***)&self->field_0x10 = (undefined**)((undefined **)&GhidraVftable_vftable_for_ISlideshowFrameController);
  *(undefined ***)((int)&self->field_0x10 + 4) = (undefined **)&GhidraVftable_vftable_for_ISlideshowCustomAccessibleHandler
  ;
  *(undefined ***)&self->field_0x8 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IModularWindowUIControl);
  *(undefined ***)((int)(GhidraAnyPtr)&self->field_0x8 + 4) = (undefined **)&GhidraVftable_vftable_for_IInitializable;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_SlideshowUserInterface::GhidraQ_scalar_deleting_destructor
// Address: 1000cd70   Size: 39 bytes
// Mangled: ??_G?$CComObject@VSlideshowUserInterface@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_SlideshowUserInterface___scalar_deleting_destructor_(CComObject_SlideshowUserInterface *self,uint param_1)

{
  dtor_CComObject_SlideshowUserInterface(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x88);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject_SlideshowUserInterface::ReleaseGhidraQ_adjustor_24
// Address: 1000d030   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@WBI@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_24(void) */

ulong ATL__CComObject_SlideshowUserInterface__Release_adjustor_24__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_SlideshowUserInterface *)(in_stack_00000004 + -0x18));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowUserInterface::QueryInterfaceGhidraQ_adjustor_24
// Address: 1000d090   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@WBI@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_24(struct _GUID const &,void * *) */

long ATL__CComObject_SlideshowUserInterface__QueryInterface_adjustor_24__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_SlideshowUserInterface *)param_1[-2].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowUserInterface::AddRefGhidraQ_adjustor_8
// Address: 1000d0a0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_8(void) */

ulong ATL__CComObject_SlideshowUserInterface__AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_SlideshowUserInterface *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowUserInterface::ReleaseGhidraQ_adjustor_28
// Address: 1000d0f0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@WBM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_28(void) */

ulong ATL__CComObject_SlideshowUserInterface__Release_adjustor_28__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_SlideshowUserInterface *)(in_stack_00000004 + -0x1c));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowUserInterface::QueryInterfaceGhidraQ_adjustor_28
// Address: 1000d140   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@WBM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_28(struct _GUID const &,void * *) */

long ATL__CComObject_SlideshowUserInterface__QueryInterface_adjustor_28__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_SlideshowUserInterface *)&param_1[-2].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowUserInterface::AddRefGhidraQ_adjustor_12
// Address: 1000d150   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_12(void) */

ulong ATL__CComObject_SlideshowUserInterface__AddRef_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_SlideshowUserInterface *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowUserInterface::AddRefGhidraQ_adjustor_16
// Address: 1000d1d0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_16(void) */

ulong ATL__CComObject_SlideshowUserInterface__AddRef_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_SlideshowUserInterface *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowUserInterface::ReleaseGhidraQ_adjustor_4
// Address: 1000d1e0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_4(void) */

ulong ATL__CComObject_SlideshowUserInterface__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_SlideshowUserInterface *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowUserInterface::QueryInterfaceGhidraQ_adjustor_4
// Address: 1000d200   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_4(struct _GUID const &,void * *) */

long ATL__CComObject_SlideshowUserInterface__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_SlideshowUserInterface *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowUserInterface::AddRefGhidraQ_adjustor_20
// Address: 1000d250   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@WBE@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_20(void) */

ulong ATL__CComObject_SlideshowUserInterface__AddRef_adjustor_20__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_SlideshowUserInterface *)(in_stack_00000004 + -0x14));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowUserInterface::ReleaseGhidraQ_adjustor_8
// Address: 1000d260   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_8(void) */

ulong ATL__CComObject_SlideshowUserInterface__Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_SlideshowUserInterface *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowUserInterface::QueryInterfaceGhidraQ_adjustor_8
// Address: 1000d280   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_8(struct _GUID const &,void * *) */

long ATL__CComObject_SlideshowUserInterface__QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_SlideshowUserInterface *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowUserInterface::AddRefGhidraQ_adjustor_24
// Address: 1000d2d0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@WBI@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_24(void) */

ulong ATL__CComObject_SlideshowUserInterface__AddRef_adjustor_24__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_SlideshowUserInterface *)(in_stack_00000004 + -0x18));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowUserInterface::ReleaseGhidraQ_adjustor_12
// Address: 1000d2e0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_12(void) */

ulong ATL__CComObject_SlideshowUserInterface__Release_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_SlideshowUserInterface *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowUserInterface::QueryInterfaceGhidraQ_adjustor_12
// Address: 1000d300   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_12(struct _GUID const &,void * *) */

long ATL__CComObject_SlideshowUserInterface__QueryInterface_adjustor_12__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_SlideshowUserInterface *)&param_1[-1].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowUserInterface::AddRefGhidraQ_adjustor_28
// Address: 1000d370   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@WBM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_28(void) */

ulong ATL__CComObject_SlideshowUserInterface__AddRef_adjustor_28__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_SlideshowUserInterface *)(in_stack_00000004 + -0x1c));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowUserInterface::ReleaseGhidraQ_adjustor_16
// Address: 1000d380   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_16(void) */

ulong ATL__CComObject_SlideshowUserInterface__Release_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_SlideshowUserInterface *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowUserInterface::QueryInterfaceGhidraQ_adjustor_16
// Address: 1000d3b0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@WBA@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_16(struct _GUID const &,void * *) */

long ATL__CComObject_SlideshowUserInterface__QueryInterface_adjustor_16__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_SlideshowUserInterface *)(param_1 + -1),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowUserInterface::ReleaseGhidraQ_adjustor_20
// Address: 1000d410   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSlideshowUserInterface@@@ATL@@WBE@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_20(void) */

ulong ATL__CComObject_SlideshowUserInterface__Release_adjustor_20__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_SlideshowUserInterface *)(in_stack_00000004 + -0x14));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowUserInterface::QueryInterfaceGhidraQ_adjustor_20
// Address: 1000d440   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowUserInterface@@@ATL@@WBE@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_20(struct _GUID const &,void * *) */

long ATL__CComObject_SlideshowUserInterface__QueryInterface_adjustor_20__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_SlideshowUserInterface *)(param_1[-2].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowUserInterface::AddRefGhidraQ_adjustor_4
// Address: 1000d450   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowUserInterface@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_4(void) */

ulong ATL__CComObject_SlideshowUserInterface__AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_SlideshowUserInterface *)(in_stack_00000004 + -4));
  return uVar1;
}


