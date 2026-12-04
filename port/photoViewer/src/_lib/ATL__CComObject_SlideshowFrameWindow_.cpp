// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_SlideshowFrameWindow
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_SlideshowFrameWindow::AddRef
// Address: 10026940   Size: 20 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowFrameWindow@@@ATL@@UAGKXZ
// ==========================================================================
/* GhidraMethod_AddRef(void)
    */

ulong ATL__CComObject_SlideshowFrameWindow__AddRef(CComObject_SlideshowFrameWindow *self)

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalAddRef
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self->pad_0x0 + 0x18));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowFrameWindow::AddRefGhidraQ_adjustor_12
// Address: 10028e10   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowFrameWindow@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_12(void) */

ulong ATL__CComObject_SlideshowFrameWindow__AddRef_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_SlideshowFrameWindow *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowFrameWindow::AddRefGhidraQ_adjustor_4
// Address: 10029010   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VSlideshowFrameWindow@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_AddRefGhidraQ_adjustor_4(void) */

ulong ATL__CComObject_SlideshowFrameWindow__AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject_SlideshowFrameWindow *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowFrameWindow::QueryInterface
// Address: 10053210   Size: 31 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowFrameWindow@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* GhidraMethod_QueryInterface(struct
   _GUID const &,void * *) */

long ATL__CComObject_SlideshowFrameWindow__QueryInterface(CComObject_SlideshowFrameWindow *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowFrameWindow::Release
// Address: 10053240   Size: 75 bytes
// Mangled: ?Release@?$CComObject@VSlideshowFrameWindow@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_Release(void) */

ulong ATL__CComObject_SlideshowFrameWindow__Release(CComObject_SlideshowFrameWindow *self)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalRelease
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)(self->pad_0x0 + 0x18));
  if (uVar2 == 0) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if ((int *)(self[-1].pad_0x0 + 0x1c) != (int *)0x0) {
      uVar3 = 1;
      pcVar1 = *(code **)(*(int *)(self[-1].pad_0x0 + 0x1c) + 4);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// (void (*)(void))0
// Address: 10053291   Size: 88 bytes
// Mangled: ??1?$CComObject@VSlideshowFrameWindow@@@ATL@@UAE@XZ
// ==========================================================================
/* GhidraMethod_dtor_CComObject(void) */

void __thiscall
ATL__CComObject_SlideshowFrameWindow__dtor_CComObject_SlideshowFrameWindow(CComObject_SlideshowFrameWindow *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 =(undefined**)(
       &
       GhidraVftable_vftable_for_WTL_CFrameWindowImpl_SlideshowFrameWindow_ATL_CWindow_ATL_CWinTraits_114229248_262400
  );
  *(undefined ***)(self->pad_0x0 + 0x34) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IEaselSlideshowFrame);
  *(undefined ***)&self->field_0x38 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IEaselFrameHWnd);
  *(undefined ***)((int)&self->field_0x38 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IEaselFrameInternal);
  *(undefined ***)(GhidraAnyPtr)&self->field_0x40 = (undefined **)&GhidraVftable_vftable_for_IInitializable;
  *(undefined ***)&self->field_0x48 = (undefined**)((undefined **)&GhidraVftable_vftable_for_WTL_CMessageFilter);
  *(undefined4 *)((int)&self->field_0x48 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  SlideshowFrameWindow__dtor_SlideshowFrameWindow((SlideshowFrameWindow *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_SlideshowFrameWindow::CComObject_SlideshowFrameWindow
// Address: 100532ef   Size: 84 bytes
// Mangled: ??0?$CComObject@VSlideshowFrameWindow@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* GhidraMethod_CComObject(void *) */

CComObject_SlideshowFrameWindow * __thiscall
ATL__CComObject_SlideshowFrameWindow__CComObject_SlideshowFrameWindow(CComObject_SlideshowFrameWindow *self,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  SlideshowFrameWindow_SlideshowFrameWindow((SlideshowFrameWindow *)self);
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 =(undefined**)(
       &
       GhidraVftable_vftable_for_WTL_CFrameWindowImpl_SlideshowFrameWindow_ATL_CWindow_ATL_CWinTraits_114229248_262400
  );
  *(undefined ***)(self->pad_0x0 + 0x34) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IEaselSlideshowFrame);
  *(undefined ***)&self->field_0x38 = (undefined**)((undefined **)&GhidraVftable_vftable_for_IEaselFrameHWnd);
  *(undefined ***)((int)&self->field_0x38 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IEaselFrameInternal);
  *(undefined ***)(GhidraAnyPtr)&self->field_0x40 = (undefined **)&GhidraVftable_vftable_for_IInitializable;
  *(undefined ***)&self->field_0x48 = (undefined**)((undefined **)&GhidraVftable_vftable_for_WTL_CMessageFilter);
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_SlideshowFrameWindow::GhidraQ_vector_deleting_destructor
// Address: 10053350   Size: 39 bytes
// Mangled: ??_E?$CComObject@VSlideshowFrameWindow@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ATL__CComObject_SlideshowFrameWindow___vector_deleting_destructor_(CComObject_SlideshowFrameWindow *self,uint param_1)

{
  dtor_CComObject_SlideshowFrameWindow(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0xe0);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject_SlideshowFrameWindow::ReleaseGhidraQ_adjustor_4
// Address: 100544d0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSlideshowFrameWindow@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_4(void) */

ulong ATL__CComObject_SlideshowFrameWindow__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_SlideshowFrameWindow *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowFrameWindow::ReleaseGhidraQ_adjustor_8
// Address: 10054520   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSlideshowFrameWindow@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_8(void) */

ulong ATL__CComObject_SlideshowFrameWindow__Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_SlideshowFrameWindow *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowFrameWindow::QueryInterfaceGhidraQ_adjustor_4
// Address: 10054530   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowFrameWindow@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_4(struct _GUID const &,void * *) */

long ATL__CComObject_SlideshowFrameWindow__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_SlideshowFrameWindow *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowFrameWindow::ReleaseGhidraQ_adjustor_12
// Address: 10054590   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VSlideshowFrameWindow@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_12(void) */

ulong ATL__CComObject_SlideshowFrameWindow__Release_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_SlideshowFrameWindow *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowFrameWindow::QueryInterfaceGhidraQ_adjustor_8
// Address: 100545a0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowFrameWindow@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_8(struct _GUID const &,void * *) */

long ATL__CComObject_SlideshowFrameWindow__QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_SlideshowFrameWindow *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_SlideshowFrameWindow::QueryInterfaceGhidraQ_adjustor_12
// Address: 10054610   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VSlideshowFrameWindow@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_12(struct _GUID const &,void * *) */

long ATL__CComObject_SlideshowFrameWindow__QueryInterface_adjustor_12__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_SlideshowFrameWindow *)&param_1[-1].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}


