// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx
#include "../../compat.h"

// ==========================================================================
// QueryInterface
// Address: 10054f30   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject<class UIBase__AccPrivate__AccessibleProxy<class
   ButtonEx> >QueryInterface(struct _GUID const &,void * *) */

long ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx__QueryInterface
               (CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx *self,
               _GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// Release
// Address: 10054f60   Size: 82 bytes
// Mangled: ?Release@?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class
   UIBase__AccPrivate__AccessibleProxy<class ButtonEx> >Release(void) */

ulong ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx__Release
                (CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx *self)

{
  int iVar1;
  code *pcVar2;
  uint unaff_ESI;
  ModuleLockHelper local_5;
  
  iVar1 = *(int *)&self->field_0x8;
  if ((iVar1 != 0x7fffffff) && (*(int *)&self->field_0x8 = iVar1 + -1, iVar1 + -1 == 0)) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx *)0x0) {
      pcVar2 = *(code **)(*(int *)self->pad_0x0 + 0x70);
      CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar2)();
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return iVar1 - 1;
}

// ==========================================================================
// dtor_CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx
// Address: 10054fb8   Size: 50 bytes
// Mangled: ??1?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL__CComObject<class UIBase__AccPrivate__AccessibleProxy<class
   ButtonEx> >dtor_CComObject<class UIBase__AccPrivate__AccessibleProxy<class
   ButtonEx> >(void) */

void __thiscall__ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx__dtor_CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx(CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = (CAtlModule *)&g_AtlModule;
  *(undefined ***)self->pad_0x0 =
       &
       GhidraVftable_vftable_for_ATL__IDispatchImpl__
  ;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_IAccIdentity__;
  *(undefined4 *)&self->field_0x8 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return;
}

// ==========================================================================
// ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx__GhidraQ_scalar_deleting_destructor
// Address: 10054ff0   Size: 36 bytes
// Mangled: ??_G?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL__CComObject<class UIBase__AccPrivate__AccessibleProxy<class
   ButtonEx> >GhidraQ_scalar_deleting_destructor(unsigned int) */

void * __thiscall__ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx___scalar_deleting_destructor_(CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx *self,uint param_1
          )

{
  dtor_CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x18);
  }
  return self;
}

// ==========================================================================
// CreateInstance
// Address: 10055f65   Size: 136 bytes
// Mangled: ?CreateInstance@?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL__CComObject<class UIBase__AccPrivate__AccessibleProxy<class
   ButtonEx> >CreateInstance(class ATL__CComObject<class
   UIBase__AccPrivate__AccessibleProxy<class ButtonEx> > * *) */

long ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx__CreateInstance
               (CComObject_class_UIBase_AccPrivate_AccessibleProxy_class_UIControls_ButtonEx
                **param_1)

{
  long lVar1;
  CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx *self;
  int iVar2;
  int *in_ECX;
  void *pvVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10091fd2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_ECX == (int *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *in_ECX = 0;
    lVar1 = -0x7ff8fff2;
    local_8 = 0;
    pvVar3 = (void *)0x1;
    self = BasePrivate__New(0x18,true);
    if (self == (CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (int)GhidraToULL(CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx(self,pvVar3));
    }
    if (iVar2 != 0) {
      lVar1 = 0;
    }
    *in_ECX = iVar2;
  }
  ExceptionList = local_10;
  return lVar1;
}

// ==========================================================================
// CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx
// Address: 10056098   Size: 77 bytes
// Mangled: ??0?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL__CComObject<class UIBase__AccPrivate__AccessibleProxy<class
   ButtonEx> >CComObject<class UIBase__AccPrivate__AccessibleProxy<class
   ButtonEx> >(void *) */

CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx * __thiscall__ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx__CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx(CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx *self,
          void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  int iVar3;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  *(undefined4 *)&self->field_0x8 = 0;
  pCVar2 = (CAtlModule *)&g_AtlModule;
  LOCK();
  UNLOCK();
  iVar3 = UIBase__AccPrivate__IDCounter__s_uCounter + 1;
  UIBase__AccPrivate__IDCounter__s_uCounter = UIBase__AccPrivate__IDCounter__s_uCounter + 1;
  *(int *)((int)&self->field_0x8 + 4) = iVar3;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  *(undefined ***)self->pad_0x0 =
       &
       GhidraVftable_vftable_for_ATL__IDispatchImpl__
  ;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_IAccIdentity__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx__ReleaseGhidraQ_adjustor_4
// Address: 10056150   Size: 10 bytes
// Mangled: ?Release@?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   UIBase__AccPrivate__AccessibleProxy<class ButtonEx> >ReleaseGhidraQ_adjustor_4 (void) */

ulong ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx *)
                  (in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx__QueryInterfaceGhidraQ_adjustor_4
// Address: 10056170   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   UIBase__AccPrivate__AccessibleProxy<class ButtonEx> >QueryInterfaceGhidraQ_adjustor_4
   (struct _GUID const &,void * *) */

long ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx *)
                         (param_1[-1].Data4 + 4),(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

