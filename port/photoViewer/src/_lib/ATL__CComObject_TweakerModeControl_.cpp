// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_TweakerModeControl
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_TweakerModeControl::QueryInterface
// Address: 1000c960   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerModeControl@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* GhidraMethod_QueryInterface(struct
   _GUID const &,void * *) */

long ATL__CComObject_TweakerModeControl__QueryInterface(CComObject_TweakerModeControl *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerModeControl::Release
// Address: 1000c990   Size: 74 bytes
// Mangled: ?Release@?$CComObject@VTweakerModeControl@@@ATL@@UAGKXZ
// ==========================================================================
/* GhidraMethod_Release(void)
    */

ulong ATL__CComObject_TweakerModeControl__Release(CComObject_TweakerModeControl *self)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalRelease
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self->pad_0x10 + 4));
  if (uVar2 == 0) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_TweakerModeControl *)0x0) {
      uVar3 = 1;
      pcVar1 = *(code **)(*(int *)self->pad_0x0 + 0x2c);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// (void (*)(void))0
// Address: 1000c9e0   Size: 88 bytes
// Mangled: ??1?$CComObject@VTweakerModeControl@@@ATL@@UAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CComObject(void) */

void __thiscall
ATL__CComObject_TweakerModeControl__dtor_CComObject_TweakerModeControl(CComObject_TweakerModeControl *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_ITweakerEasel);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined **)&GhidraVftable_vftable_for_IModeControlCommon;
  *(undefined ***)&self->field_0x8 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IDisplayControlEventSink);
  *(undefined ***)((int)(GhidraAnyPtr)&self->field_0x8 + 4) = (undefined **)&GhidraVftable_vftable_for_IInitializable;
  *(undefined ***)&self->field_0x40 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IMultiPageEventSink);
  *(undefined ***)((int)&self->field_0x40 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_ITweakerDisplayEventSink);
  *(undefined4 *)(self->pad_0x10 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  TweakerModeControl__dtor_TweakerModeControl((TweakerModeControl *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_TweakerModeControl::CComObject_TweakerModeControl
// Address: 1000ca3e   Size: 92 bytes
// Mangled: ??0?$CComObject@VTweakerModeControl@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* GhidraMethod_CComObject(void *) */

CComObject_TweakerModeControl * __thiscall
ATL__CComObject_TweakerModeControl__CComObject_TweakerModeControl(CComObject_TweakerModeControl *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  TweakerModeControl_TweakerModeControl((TweakerModeControl *)self);
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_ITweakerEasel);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined **)&GhidraVftable_vftable_for_IModeControlCommon;
  *(undefined ***)&self->field_0x8 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IDisplayControlEventSink);
  *(undefined ***)((int)(GhidraAnyPtr)&self->field_0x8 + 4) = (undefined **)&GhidraVftable_vftable_for_IInitializable;
  *(undefined ***)&self->field_0x40 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IMultiPageEventSink);
  *(undefined ***)((int)&self->field_0x40 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_ITweakerDisplayEventSink);
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_TweakerModeControl::GhidraQ_vector_deleting_destructor
// Address: 1000ce10   Size: 39 bytes
// Mangled: ??_E?$CComObject@VTweakerModeControl@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_TweakerModeControl___vector_deleting_destructor_(CComObject_TweakerModeControl *self,uint param_1)

{
  dtor_CComObject_TweakerModeControl(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x90c);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject_TweakerModeControl::QueryInterfaceGhidraQ_adjustor_8
// Address: 1000d050   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerModeControl@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_8(struct _GUID const &,void * *) */

long ATL__CComObject_TweakerModeControl__QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_TweakerModeControl *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerModeControl::AddRefGhidraQ_adjustor_64
// Address: 1000d0c0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerModeControl@@@ATL@@WEA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_64(void) */

ulong ATL__CComObject_TweakerModeControl__AddRef_adjustor_64__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_PhotoDocumentSaveWorker__AddRef
                    ((CComObject_PhotoDocumentSaveWorker *)(in_stack_00000004 + -0x40));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerModeControl::QueryInterfaceGhidraQ_adjustor_12
// Address: 1000d110   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerModeControl@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_12(struct _GUID const &,void * *) */

long ATL__CComObject_TweakerModeControl__QueryInterface_adjustor_12__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_TweakerModeControl *)&param_1[-1].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerModeControl::AddRefGhidraQ_adjustor_68
// Address: 1000d170   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerModeControl@@@ATL@@WEE@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_68(void) */

ulong ATL__CComObject_TweakerModeControl__AddRef_adjustor_68__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_PhotoDocumentSaveWorker__AddRef
                    ((CComObject_PhotoDocumentSaveWorker *)(in_stack_00000004 + -0x44));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerModeControl::AddRefGhidraQ_adjustor_8
// Address: 1000d1a0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VTweakerModeControl@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_8(void) */

ulong ATL__CComObject_TweakerModeControl__AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_PhotoDocumentSaveWorker__AddRef
                    ((CComObject_PhotoDocumentSaveWorker *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerModeControl::ReleaseGhidraQ_adjustor_64
// Address: 1000d1f0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VTweakerModeControl@@@ATL@@WEA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_64(void) */

ulong ATL__CComObject_TweakerModeControl__Release_adjustor_64__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_TweakerModeControl *)(in_stack_00000004 + -0x40));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerModeControl::ReleaseGhidraQ_adjustor_4
// Address: 1000d220   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VTweakerModeControl@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_4(void) */

ulong ATL__CComObject_TweakerModeControl__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_TweakerModeControl *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerModeControl::ReleaseGhidraQ_adjustor_68
// Address: 1000d270   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VTweakerModeControl@@@ATL@@WEE@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_68(void) */

ulong ATL__CComObject_TweakerModeControl__Release_adjustor_68__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_TweakerModeControl *)(in_stack_00000004 + -0x44));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerModeControl::ReleaseGhidraQ_adjustor_8
// Address: 1000d2a0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VTweakerModeControl@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_8(void) */

ulong ATL__CComObject_TweakerModeControl__Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_TweakerModeControl *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerModeControl::ReleaseGhidraQ_adjustor_12
// Address: 1000d330   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VTweakerModeControl@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_12(void) */

ulong ATL__CComObject_TweakerModeControl__Release_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_TweakerModeControl *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerModeControl::QueryInterfaceGhidraQ_adjustor_64
// Address: 1000d3e0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerModeControl@@@ATL@@WEA@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_64(struct _GUID const &,void * *) */

long ATL__CComObject_TweakerModeControl__QueryInterface_adjustor_64__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_TweakerModeControl *)(param_1 + -4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerModeControl::QueryInterfaceGhidraQ_adjustor_4
// Address: 1000d430   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerModeControl@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_4(struct _GUID const &,void * *) */

long ATL__CComObject_TweakerModeControl__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_TweakerModeControl *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_TweakerModeControl::QueryInterfaceGhidraQ_adjustor_68
// Address: 1000d470   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VTweakerModeControl@@@ATL@@WEE@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_68(struct _GUID const &,void * *) */

long ATL__CComObject_TweakerModeControl__QueryInterface_adjustor_68__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_TweakerModeControl *)(param_1[-5].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}


