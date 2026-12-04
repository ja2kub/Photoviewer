// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_ShellPhotoAcquireSource
#include "../../compat.h"

// ==========================================================================
// QueryInterface
// Address: 100613c0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellPhotoAcquireSource@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject<class
   ShellPhotoAcquireSource>QueryInterface(struct _GUID const &,void * *) */

long ATL__CComObject_ShellPhotoAcquireSource__QueryInterface
               (CComObject_ShellPhotoAcquireSource *self,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// Release
// Address: 100613f0   Size: 82 bytes
// Mangled: ?Release@?$CComObject@VShellPhotoAcquireSource@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class
   ShellPhotoAcquireSource>Release(void) */

ulong ATL__CComObject_ShellPhotoAcquireSource__Release(CComObject_ShellPhotoAcquireSource *self)

{
  int iVar1;
  code *pcVar2;
  uint unaff_ESI;
  ModuleLockHelper local_5;
  
  iVar1 = *(int *)((int)&self->field_0x8 + 4);
  if ((iVar1 != 0x7fffffff) && (*(int *)((int)&self->field_0x8 + 4) = iVar1 + -1, iVar1 + -1 == 0))
  {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_ShellPhotoAcquireSource *)0x0) {
      pcVar2 = *(code **)(*(int *)self->pad_0x0 + 0x34);
      CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar2)();
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return iVar1 - 1;
}

// ==========================================================================
// dtor_CComObject_ShellPhotoAcquireSource
// Address: 10061448   Size: 67 bytes
// Mangled: ??1?$CComObject@VShellPhotoAcquireSource@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL__CComObject<class ShellPhotoAcquireSource>dtor_CComObject<class
   ShellPhotoAcquireSource>(void) */

void __thiscall
ATL__CComObject_ShellPhotoAcquireSource__dtor_CComObject_ShellPhotoAcquireSource
          (CComObject_ShellPhotoAcquireSource *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = (CAtlModule *)&g_AtlModule;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_IPhotoAcquireSource2__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_INamespaceWalkCB__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_IPhotoAcquireDuplicateTrackingSession__;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  ShellPhotoAcquireSource__dtor_ShellPhotoAcquireSource((ShellPhotoAcquireSource *)self);
  return;
}

// ==========================================================================
// ATL__CComObject_ShellPhotoAcquireSource__GhidraQ_scalar_deleting_destructor
// Address: 100614a0   Size: 39 bytes
// Mangled: ??_G?$CComObject@VShellPhotoAcquireSource@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL__CComObject__GhidraQ_scalar____deleting_destructor(unsigned int) */

void * __thiscall
ATL__CComObject_ShellPhotoAcquireSource___scalar_deleting_destructor_
          (CComObject_ShellPhotoAcquireSource *self,uint param_1)

{
  dtor_CComObject_ShellPhotoAcquireSource(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,800);
  }
  return self;
}

// ==========================================================================
// CreateInstance
// Address: 1006153a   Size: 188 bytes
// Mangled: ?CreateInstance@?$CComObject@VShellPhotoAcquireSource@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL__CComObject<class
   ShellPhotoAcquireSource>CreateInstance(class ATL__CComObject<class ShellPhotoAcquireSource> *
   *) */

long ATL__CComObject_ShellPhotoAcquireSource__CreateInstance
               (CComObject_class_ShellPhotoAcquireSource **param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  ItemData *pIVar3;
  long lVar4;
  ShellPhotoAcquireSource *self;
  undefined4 *in_ECX;
  uint unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10093230;
  local_10 = ExceptionList;
  pIVar3 = (ItemData *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  if (in_ECX == (undefined4 *)0x0) {
    lVar4 = -0x7fffbffd;
  }
  else {
    *in_ECX = 0;
    local_8 = 0;
    self = BasePrivate__New(800,true);
    if (self == (ShellPhotoAcquireSource *)0x0) {
      self = (ShellPhotoAcquireSource *)0x0;
    }
    else {
      ShellPhotoAcquireSource_ShellPhotoAcquireSource(self);
      pCVar2 = (CAtlModule *)&g_AtlModule;
      *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_IPhotoAcquireSource2__;
      *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_INamespaceWalkCB__;
      *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_IPhotoAcquireDuplicateTrackingSession__;
      pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
      CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar3,unaff_EDI);
      (*pcVar1)();
    }
    if (self == (ShellPhotoAcquireSource *)0x0) {
      lVar4 = -0x7ff8fff2;
    }
    else {
      lVar4 = 0;
    }
    *in_ECX = self;
  }
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ATL__CComObject_ShellPhotoAcquireSource__ReleaseGhidraQ_adjustor_8
// Address: 10061d70   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellPhotoAcquireSource@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   ShellPhotoAcquireSource>ReleaseGhidraQ_adjustor_8 (void) */

ulong ATL__CComObject_ShellPhotoAcquireSource__Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_ShellPhotoAcquireSource *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_ShellPhotoAcquireSource__QueryInterfaceGhidraQ_adjustor_4
// Address: 10061d80   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellPhotoAcquireSource@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   ShellPhotoAcquireSource>QueryInterfaceGhidraQ_adjustor_4 (struct _GUID const &,void * *) */

long ATL__CComObject_ShellPhotoAcquireSource__QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_ShellPhotoAcquireSource *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_ShellPhotoAcquireSource__QueryInterfaceGhidraQ_adjustor_8
// Address: 10061d90   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VShellPhotoAcquireSource@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   ShellPhotoAcquireSource>QueryInterfaceGhidraQ_adjustor_8 (struct _GUID const &,void * *) */

long ATL__CComObject_ShellPhotoAcquireSource__QueryInterface_adjustor_8__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_ShellPhotoAcquireSource *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject_ShellPhotoAcquireSource__AddRefGhidraQ_adjustor_8
// Address: 10061da0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VShellPhotoAcquireSource@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   ShellPhotoAcquireSource>AddRefGhidraQ_adjustor_8 (void) */

ulong ATL__CComObject_ShellPhotoAcquireSource__AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject_AcquisitionWorker__AddRef
                    ((CComObject_AcquisitionWorker *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_ShellPhotoAcquireSource__ReleaseGhidraQ_adjustor_4
// Address: 10061db0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VShellPhotoAcquireSource@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   ShellPhotoAcquireSource>ReleaseGhidraQ_adjustor_4 (void) */

ulong ATL__CComObject_ShellPhotoAcquireSource__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_ShellPhotoAcquireSource *)(in_stack_00000004 + -4));
  return uVar1;
}

