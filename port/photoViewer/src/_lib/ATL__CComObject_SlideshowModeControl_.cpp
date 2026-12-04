// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_SlideshowModeControl
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_SlideshowModeControl::QueryInterface
// Address: 1000c7d0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowModeControl@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* GhidraMethod_QueryInterface(struct
   _GUID const &,void * *) */

long ATL__CComObject_SlideshowModeControl__QueryInterface(CComObject_SlideshowModeControl *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowModeControl::Release
// Address: 1000c800   Size: 74 bytes
// Mangled: ?Release@?$CComObject@VSlideshowModeControl@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_Release(void) */

ulong ATL__CComObject_SlideshowModeControl__Release(CComObject_SlideshowModeControl *self)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalRelease
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self->pad_0x18 + 4));
  if (uVar2 == 0) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_SlideshowModeControl *)0x0) {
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
// ATL__CComObject_SlideshowModeControl::AddRef
// Address: 1000c850   Size: 20 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowModeControl@@@ATL@@UAGKXZ
// ==========================================================================
/* GhidraMethod_AddRef(void)
    */

ulong ATL__CComObject_SlideshowModeControl__AddRef(CComObject_SlideshowModeControl *self)

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalAddRef
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self->pad_0x18 + 4));
  return uVar1;
}

// ==========================================================================
// (void (*)(void))0
// Address: 1000c86a   Size: 88 bytes
// Mangled: ??1?$CComObject@VSlideshowModeControl@@@ATL@@UAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CComObject(void) */

void __thiscall
ATL__CComObject_SlideshowModeControl__dtor_CComObject_SlideshowModeControl(CComObject_SlideshowModeControl *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_ISlideshowEasel);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined **)&GhidraVftable_vftable_for_IModeControlAudioVideo;
  *(undefined ***)(GhidraAnyPtr)&self->field_0x8 = (undefined **)&GhidraVftable_vftable_for_IModeControlSlideshowSettings;
  *(undefined ***)((int)(GhidraAnyPtr)&self->field_0x8 + 4) = (undefined **)&GhidraVftable_vftable_for_IModeControlCommon;
  *(undefined ***)&self->field_0x10 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IDisplayControlEventSink);
  *(undefined ***)((int)(GhidraAnyPtr)&self->field_0x10 + 4) = (undefined **)&GhidraVftable_vftable_for_IInitializable;
  *(undefined4 *)(self->pad_0x18 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  SlideshowModeControl__dtor_SlideshowModeControl((SlideshowModeControl *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_SlideshowModeControl::CComObject_SlideshowModeControl
// Address: 1000c8c8   Size: 132 bytes
// Mangled: ??0?$CComObject@VSlideshowModeControl@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* GhidraMethod_CComObject(void *) */

CComObject_SlideshowModeControl * __thiscall
ATL__CComObject_SlideshowModeControl__CComObject_SlideshowModeControl(CComObject_SlideshowModeControl *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  ModeControlCommon_ModeControlCommon((ModeControlCommon *)((int)&self->field_0x8 + 4));
  pCVar2 = _pAtlModule;
  *(undefined4 *)&self->field_0x48 = 0;
  *(undefined4 *)((int)&self->field_0x48 + 4) = 0;
  *(undefined4 *)&self->field_0x50 = 0;
  *(undefined4 *)((int)&self->field_0x50 + 4) = 0;
  *(undefined4 *)&self->field_0x58 = 0;
  *(undefined4 *)((int)&self->field_0x58 + 4) = 0;
  *(undefined2 *)&self->field_0x60 = 0x100;
  *(undefined1 *)((int)&self->field_0x60 + 2) = 0;
  *(undefined4 *)((int)&self->field_0x60 + 4) = 1;
  *(undefined4 *)&self->field_0x68 = 0;
  *(undefined1 *)((int)&self->field_0x68 + 4) = 0;
  *(undefined4 *)&self->field_0x70 = 0;
  *(undefined ***)self->pad_0x0 = (undefined**)((undefined **)&GhidraVftable_vftable_for_ISlideshowEasel);
  *(undefined ***)(self->pad_0x0 + 4) = (undefined **)&GhidraVftable_vftable_for_IModeControlAudioVideo;
  *(undefined ***)(GhidraAnyPtr)&self->field_0x8 = (undefined **)&GhidraVftable_vftable_for_IModeControlSlideshowSettings;
  *(undefined ***)((int)(GhidraAnyPtr)&self->field_0x8 + 4) = (undefined **)&GhidraVftable_vftable_for_IModeControlCommon;
  *(undefined ***)&self->field_0x10 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IDisplayControlEventSink);
  *(undefined ***)((int)(GhidraAnyPtr)&self->field_0x10 + 4) = (undefined **)&GhidraVftable_vftable_for_IInitializable;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_SlideshowModeControl::GhidraQ_scalar_deleting_destructor
// Address: 1000cda0   Size: 36 bytes
// Mangled: ??_G?$CComObject@VSlideshowModeControl@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_SlideshowModeControl___scalar_deleting_destructor_(CComObject_SlideshowModeControl *self,uint param_1)

{
  dtor_CComObject_SlideshowModeControl(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x74);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject_SlideshowModeControl::QueryInterfaceGhidraQ_adjustor_16
// Address: 1000d040   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowModeControl@@@ATL@@WBA@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_16(struct _GUID const &,void * *) */

long ATL__CComObject_SlideshowModeControl__QueryInterface_adjustor_16__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_SlideshowModeControl *)(param_1 + -1),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowModeControl::AddRefGhidraQ_adjustor_16
// Address: 1000d0b0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowModeControl@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_16(void) */

ulong ATL__CComObject_SlideshowModeControl__AddRef_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_SlideshowModeControl *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowModeControl::QueryInterfaceGhidraQ_adjustor_20
// Address: 1000d100   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowModeControl@@@ATL@@WBE@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_20(struct _GUID const &,void * *) */

long ATL__CComObject_SlideshowModeControl__QueryInterface_adjustor_20__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_SlideshowModeControl *)(param_1[-2].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowModeControl::AddRefGhidraQ_adjustor_20
// Address: 1000d160   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowModeControl@@@ATL@@WBE@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_20(void) */

ulong ATL__CComObject_SlideshowModeControl__AddRef_adjustor_20__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_SlideshowModeControl *)(in_stack_00000004 + -0x14));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowModeControl::ReleaseGhidraQ_adjustor_4
// Address: 1000d1b0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSlideshowModeControl@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_4(void) */

ulong ATL__CComObject_SlideshowModeControl__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_SlideshowModeControl *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowModeControl::ReleaseGhidraQ_adjustor_8
// Address: 1000d210   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSlideshowModeControl@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_8(void) */

ulong ATL__CComObject_SlideshowModeControl__Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_SlideshowModeControl *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowModeControl::ReleaseGhidraQ_adjustor_12
// Address: 1000d290   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSlideshowModeControl@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_12(void) */

ulong ATL__CComObject_SlideshowModeControl__Release_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_SlideshowModeControl *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowModeControl::QueryInterfaceGhidraQ_adjustor_4
// Address: 1000d2f0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowModeControl@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_4(struct _GUID const &,void * *) */

long ATL__CComObject_SlideshowModeControl__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_SlideshowModeControl *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowModeControl::ReleaseGhidraQ_adjustor_16
// Address: 1000d310   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSlideshowModeControl@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_16(void) */

ulong ATL__CComObject_SlideshowModeControl__Release_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_SlideshowModeControl *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowModeControl::AddRefGhidraQ_adjustor_4
// Address: 1000d320   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowModeControl@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_4(void) */

ulong ATL__CComObject_SlideshowModeControl__AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_SlideshowModeControl *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowModeControl::QueryInterfaceGhidraQ_adjustor_8
// Address: 1000d390   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowModeControl@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_8(struct _GUID const &,void * *) */

long ATL__CComObject_SlideshowModeControl__QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_SlideshowModeControl *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowModeControl::ReleaseGhidraQ_adjustor_20
// Address: 1000d3c0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSlideshowModeControl@@@ATL@@WBE@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_20(void) */

ulong ATL__CComObject_SlideshowModeControl__Release_adjustor_20__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_SlideshowModeControl *)(in_stack_00000004 + -0x14));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowModeControl::AddRefGhidraQ_adjustor_8
// Address: 1000d3d0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowModeControl@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_8(void) */

ulong ATL__CComObject_SlideshowModeControl__AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_SlideshowModeControl *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowModeControl::QueryInterfaceGhidraQ_adjustor_12
// Address: 1000d420   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowModeControl@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_12(struct _GUID const &,void * *) */

long ATL__CComObject_SlideshowModeControl__QueryInterface_adjustor_12__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_SlideshowModeControl *)&param_1[-1].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowModeControl::AddRefGhidraQ_adjustor_12
// Address: 1000d460   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowModeControl@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_12(void) */

ulong ATL__CComObject_SlideshowModeControl__AddRef_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_SlideshowModeControl *)(in_stack_00000004 + -0xc));
  return uVar1;
}


