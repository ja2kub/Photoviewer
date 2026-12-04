// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<UIBase__AccPrivate__AccessibleProxy<UIControls__ButtonEx>_>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject<UIBase__AccPrivate__AccessibleProxy<UIControls__ButtonEx>_>::AddRefGhidraQ_adjustor{8}
// Address: 1800588e0   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   UIBase__AccPrivate__AccessibleProxy__class_UIControls_ButtonEx >::AddRefGh_adjustor_8 (void)
   __ptr64 */

ulong __thiscall
ATL__CComObject__UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx__AddRef_adjustor_8__
          (CComObject__UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx *self)

{
  ulong uVar1;
  
  uVar1 = CComObject__ModularWindow_CommandBar__AddRef
                    ((CComObject__ModularWindow_CommandBar *)&self[-1].field_0x10);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<UIBase__AccPrivate__AccessibleProxy<UIControls__ButtonEx>_>::ReleaseGhidraQ_adjustor{8}
// Address: 180066c20   Size: 9 bytes
// Mangled: ?Release@?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   UIBase__AccPrivate__AccessibleProxy__class_UIControls_ButtonEx >::ReleaseGh_adjustor_8 (void)
   __ptr64 */

ulong __thiscall
ATL__CComObject__UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx__Release_adjustor_8__
          (CComObject__UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx *self)

{
  ulong uVar1;
  
  uVar1 = CComObject__UIBase_AccPrivate_AccessibleProxy_SlideshowFrameWindow__Release
                    ((CComObject__UIBase_AccPrivate_AccessibleProxy_SlideshowFrameWindow *)
                     &self[-1].field_0x10);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<UIBase__AccPrivate__AccessibleProxy<UIControls__ButtonEx>_>::~CComObject<UIBase__AccPrivate__AccessibleProxy<UIControls__ButtonEx>_>
// Address: 18006e15c   Size: 69 bytes
// Mangled: ??1?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject<class UIBase__AccPrivate__AccessibleProxy<class
   UIControls__ButtonEx> >::~CComObject<class UIBase__AccPrivate__AccessibleProxy<class
   UIControls__ButtonEx> >(void) __ptr64 */

void __thiscall
ATL__CComObject__UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx__dtor_CComObject__UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx
          (CComObject__UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx *self)

{
  *(undefined4 *)&self->field_0x10 = 0xc0000001;
  *(undefined ***)self->pad_0x0 =
       &CComObject__UIBase__AccPrivate__AccessibleProxy_UIControls__ButtonEx___vftable__for__ATL__IDispatchImpl__IAccessible_struct_s_GUID_const_GUID_618736e0_3c3d_11cf_810c_00aa00389b71_public_static_struct_GUID_ATL_CAtlModule_m_libid_1_0_ATL_CComTypeInfoHolder__
  ;
  self->field_0x8 = &CComObject__UIBase__AccPrivate__AccessibleProxy_UIControls__ButtonEx___vftable__for__IAccIdentity__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  CComObjectRootEx__ATL_CComMultiThreadModel__dtor_CComObjectRootEx__ATL_CComMultiThreadModel
            ((CComObjectRootEx__ATL_CComMultiThreadModel *)&self->field_0x10);
  return;
}

// ==========================================================================
// ATL__CComObject<UIBase__AccPrivate__AccessibleProxy<UIControls__ButtonEx>_>::GhidraQ_scalar_deleting_destructor
// Address: 18006e350   Size: 52 bytes
// Mangled: ??_G?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject<class
   UIBase__AccPrivate__AccessibleProxy__class_UIControls_ButtonEx >::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx___scalar_deleting_destructor_
          (CComObject__UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx *self,uint param_1
          )

{
  CComObject__UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx__dtor_CComObject__UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x60);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject<UIBase__AccPrivate__AccessibleProxy<UIControls__ButtonEx>_>::CreateInstance
// Address: 18006e8ac   Size: 250 bytes
// Mangled: ?CreateInstance@?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComObject<class UIBase__AccPrivate__AccessibleProxy<class
   UIControls__ButtonEx> >::CreateInstance(class ATL__CComObject<class
   UIBase__AccPrivate__AccessibleProxy__class_UIControls_ButtonEx > * __ptr64 * __ptr64) */

long __cdecl
ATL__CComObject__UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx__CreateInstance
          (CComObject__class_UIBase_AccPrivate_AccessibleProxy_class_UIControls_ButtonEx
           **param_1)

{
  int iVar1;
  long lVar2;
  CComObject__class_UIBase_AccPrivate_AccessibleProxy_class_UIControls_ButtonEx *pCVar3;
  int iVar4;
  
  if (param_1 ==
      (CComObject__class_UIBase_AccPrivate_AccessibleProxy_class_UIControls_ButtonEx **)0x0) {
    iVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject__class_UIBase_AccPrivate_AccessibleProxy_class_UIControls_ButtonEx *
               )0x0;
    iVar1 = -0x7ff8fff2;
    pCVar3 = BasePrivate__New(0x60,true);
    if (pCVar3 != (CComObject__class_UIBase_AccPrivate_AccessibleProxy_class_UIControls_ButtonEx
                   *)0x0) {
      *(undefined4 *)(pCVar3 + 0x10) = 0;
      *(longlong *)(pCVar3 + 0x18) = 0;
      *(longlong *)(pCVar3 + 0x20) = 0;
      *(longlong *)(pCVar3 + 0x28) = 0;
      *(longlong *)(pCVar3 + 0x30) = 0;
      *(longlong *)(pCVar3 + 0x38) = 0;
      pCVar3[0x40] = GhidraCast<CComObject__class_UIBase_AccPrivate_AccessibleProxy_class_UIControls_ButtonEx>(0x0);
      LOCK();
      UNLOCK();
      iVar1 = UIBase__AccPrivate__IDCounter__s_uCounter + 1;
      UIBase__AccPrivate__IDCounter__s_uCounter = UIBase__AccPrivate__IDCounter__s_uCounter + 1;
      *(int *)(pCVar3 + 0x48) = iVar1;
      *(longlong *)(pCVar3 + 0x50) = 0;
      *(undefined4 *)(pCVar3 + 0x58) = 0;
      *(undefined ***)pCVar3 =
           &CComObject__UIBase__AccPrivate__AccessibleProxy_UIControls__ButtonEx___vftable__for__ATL__IDispatchImpl__IAccessible_struct_s_GUID_const_GUID_618736e0_3c3d_11cf_810c_00aa00389b71_public_static_struct_GUID_ATL_CAtlModule_m_libid_1_0_ATL_CComTypeInfoHolder__
      ;
      *(undefined ***)(pCVar3 + 8) = &CComObject__UIBase__AccPrivate__AccessibleProxy_UIControls__ButtonEx___vftable__for__IAccIdentity__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))(_pAtlModule);
      lVar2 = CComSafeDeleteCriticalSection__Init((CComSafeDeleteCriticalSection *)(pCVar3 + 0x18));
      iVar4 = 0;
      if (lVar2 < 0) {
        iVar4 = lVar2;
      }
      iVar1 = 0;
      if (iVar4 < 0) {
        iVar1 = iVar4;
      }
      if (iVar1 != 0) {
        (**(code **)(*(longlong *)pCVar3 + 0xe0))(pCVar3,1);
        pCVar3 = (CComObject__class_UIBase_AccPrivate_AccessibleProxy_class_UIControls_ButtonEx
                  *)0x0;
      }
    }
    *param_1 = pCVar3;
  }
  return iVar1;
}

// ==========================================================================
// ATL__CComObject<UIBase__AccPrivate__AccessibleProxy<UIControls__ButtonEx>_>::QueryInterface
// Address: 1800701a0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject<class UIBase__AccPrivate__AccessibleProxy<class
   UIControls__ButtonEx> >::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL__CComObject__UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx__QueryInterface
          (CComObject__UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx *self,
          _GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_h1ff8fdf1____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<UIBase__AccPrivate__AccessibleProxy<UIControls__ButtonEx>_>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 1800701c0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   UIBase__AccPrivate__AccessibleProxy__class_UIControls_ButtonEx >::QueryInterfaceGh_adjustor_8
   (struct _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx__QueryInterface_adjustor_8__
          (CComObject__UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx *self,
          _GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx__QueryInterface((CComObject__UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx *)
                         &self[-1].field_0x10,param_1,param_2);
  return lVar1;
}

