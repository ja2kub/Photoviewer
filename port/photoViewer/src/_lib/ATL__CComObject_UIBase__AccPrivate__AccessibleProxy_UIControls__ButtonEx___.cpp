// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx
#include "../../compat.h"

// ==========================================================================
// ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx::Release
// Address: 10053080   Size: 74 bytes
// Mangled: ?Release@?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_Release(void) */

ulong ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx__Release(CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx *self)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx_ATL_CComMultiThreadModel__InternalRelease
                    ((CComObjectRootEx_ATL_CComMultiThreadModel *)&self->field_0x8);
  if (uVar2 == 0) {
    ModuleLockHelper__ModuleLockHelper(&local_5);
    if (self != (CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx *)0x0) {
      uVar3 = 1;
      pcVar1 = *(code **)(*(int *)self->pad_0x0 + 0x70);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper__dtor_ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx::ReleaseGhidraQ_adjustor_4
// Address: 10054560   Size: 10 bytes
// Mangled: ?Release@?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL__CComObject<class
   GhidraMethod_ReleaseGhidraQ_adjustor_4(void) */

ulong ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx *)
                  (in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx::QueryInterface
// Address: 1005f8d0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL__CComObject<class AccPrivate::AccessibleProxy<class
   GhidraMethod_QueryInterface(struct _GUID const &,void * *) */

long ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx__QueryInterface(CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx *self,
               _GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// (void (*)(void))0
// Address: 1005f8f2   Size: 60 bytes
// Mangled: ??1?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL__CComObject<class AccPrivate::AccessibleProxy<class
   ButtonEx> >::dtor_CComObject<class AccPrivate::AccessibleProxy<class
   ButtonEx> >(void) */

void __thiscall
ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx__dtor_CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx(CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx *self)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)self->pad_0x0 =(undefined**)(
       &
       GhidraVftable_vftable_for_ATL_IDispatchImpl_IAccessible_struct_s_GUID_const_GUID_618736e0_3c3d_11cf_810c_00aa00389b71_public_static_struct_GUID_ATL_GhidraStatic_CAtlModule_m_libid_1_0_ATL_CComTypeInfoHolder
  );
  *(undefined ***)(self->pad_0x0 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IAccIdentity);
  *(undefined4 *)&self->field_0x8 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  CComObjectRootEx_ATL_CComMultiThreadModel__dtor_CComObjectRootEx_ATL_CComMultiThreadModel
            ((CComObjectRootEx_ATL_CComMultiThreadModel *)&self->field_0x8);
  return;
}

// ==========================================================================
// ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx::GhidraQ_scalar_deleting_destructor
// Address: 1005f940   Size: 36 bytes
// Mangled: ??_G?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL__CComObject<class AccPrivate::AccessibleProxy<class
   GhidraMethod_GhidraQ_scalar_deleting_destructor(unsigned int) */

void * __thiscall
ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx___scalar_deleting_destructor_(CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx *self,uint param_1
          )

{
  dtor_CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x34);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx::CreateInstance
// Address: 100603d5   Size: 194 bytes
// Mangled: ?CreateInstance@?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL__CComObject<class AccPrivate::AccessibleProxy<class
   GhidraMethod_CreateInstance(class ATL__CComObject<class
   AccPrivate::AccessibleProxy<class ButtonEx> > * *) */

long ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx__CreateInstance(CComObject_class_UIBase_AccPrivate_AccessibleProxy_class_UIControls_ButtonEx
                **param_1)

{
  code *pcVar1;
  int iVar2;
  CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx *self;
  long lVar3;
  undefined4 *in_ECX;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  undefined4 uVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10081071;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (in_ECX == (undefined4 *)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    piVar5 = (int *)0x0;
    iVar2 = -0x7ff8fff2;
    pvVar6 = (void *)0x1;
    *in_ECX = 0;
    local_8 = 0;
    self = BasePrivate__New(0x34,true);
    if (self != (CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx *)0x0) {
      piVar5 = (int *)GhidraCall_CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx(self,pvVar6);
    }
    if (piVar5 != (int *)0x0) {
      lVar3 = CComObjectRootEx_ATL_CComMultiThreadModel___AtlInitialConstruct
                        ((CComObjectRootEx_ATL_CComMultiThreadModel *)(piVar5 + 2));
      iVar4 = 0;
      if (lVar3 < 0) {
        iVar4 = lVar3;
      }
      iVar2 = 0;
      if (iVar4 < 0) {
        iVar2 = iVar4;
      }
      if (iVar2 != 0) {
        uVar7 = 1;
        pcVar1 = *(code **)(*piVar5 + 0x70);
        __empty_global_delete();
        (*pcVar1)(uVar7);
        piVar5 = (int *)0x0;
      }
    }
    *in_ECX = piVar5;
  }
  ExceptionList = local_10;
  return iVar2;
}

// ==========================================================================
// ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx::CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx
// Address: 1006067c   Size: 89 bytes
// Mangled: ??0?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL__CComObject<class AccPrivate::AccessibleProxy<class
   ButtonEx> >::CComObject<class AccPrivate::AccessibleProxy<class
   ButtonEx> >(void *) */

CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx * __thiscall
ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx__CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx(CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx *self,
          void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *(undefined4 *)&self->field_0x8 = 0;
  puVar4 = (undefined4 *)((int)&self->field_0x8 + 4);
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  self->pad_0x10[0x14] = 0;
  pCVar2 = _pAtlModule;
  LOCK();
  UNLOCK();
  iVar3 = AccPrivate::IDCounter::s_uCounter + 1;
  AccPrivate::IDCounter::s_uCounter = AccPrivate::IDCounter::s_uCounter + 1;
  *(int *)&self->field_0x8 = iVar3;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)&self->field_0x30 = 0;
  *(undefined ***)self->pad_0x0 =(undefined**)(
       &
       GhidraVftable_vftable_for_ATL_IDispatchImpl_IAccessible_struct_s_GUID_const_GUID_618736e0_3c3d_11cf_810c_00aa00389b71_public_static_struct_GUID_ATL_GhidraStatic_CAtlModule_m_libid_1_0_ATL_CComTypeInfoHolder
  );
  *(undefined ***)(self->pad_0x0 + 4) = (undefined**)((undefined **)&GhidraVftable_vftable_for_IAccIdentity);
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return self;
}

// ==========================================================================
// ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx::QueryInterfaceGhidraQ_adjustor_4
// Address: 100606f0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL__CComObject<class
   GhidraMethod_QueryInterfaceGhidraQ_adjustor_4(struct _GUID const &,void * *) */

long ATL__CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject_UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx *)
                         (param_1[-1].Data4 + 4),(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}


