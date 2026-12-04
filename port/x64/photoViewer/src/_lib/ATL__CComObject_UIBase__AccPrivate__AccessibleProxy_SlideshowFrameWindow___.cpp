// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<UIBase__AccPrivate__AccessibleProxy<SlideshowFrameWindow>_>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject<UIBase__AccPrivate__AccessibleProxy<SlideshowFrameWindow>_>::~CComObject<UIBase__AccPrivate__AccessibleProxy<SlideshowFrameWindow>_>
// Address: 180062bf8   Size: 69 bytes
// Mangled: ??1?$CComObject@V?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject<class UIBase__AccPrivate__AccessibleProxy<class
   SlideshowFrameWindow> >::~CComObject<class UIBase__AccPrivate__AccessibleProxy<class
   SlideshowFrameWindow> >(void) __ptr64 */

void __thiscall
ATL__CComObject__UIBase_AccPrivate_AccessibleProxy_SlideshowFrameWindow__dtor_CComObject__UIBase_AccPrivate_AccessibleProxy_SlideshowFrameWindow
          (CComObject__UIBase_AccPrivate_AccessibleProxy_SlideshowFrameWindow *self)

{
  *(undefined4 *)&self->field_0x10 = 0xc0000001;
  *(undefined ***)self->pad_0x0 =
       &CComObject__UIBase__AccPrivate__AccessibleProxy_SlideshowFrameWindow___vftable__for__ATL__IDispatchImpl__IAccessible_struct_s_GUID_const_GUID_618736e0_3c3d_11cf_810c_00aa00389b71_public_static_struct_GUID_ATL_CAtlModule_m_libid_1_0_ATL_CComTypeInfoHolder__
  ;
  self->field_0x8 = &CComObject__UIBase__AccPrivate__AccessibleProxy_SlideshowFrameWindow___vftable__for__IAccIdentity__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  CComObjectRootEx__ATL_CComMultiThreadModel__dtor_CComObjectRootEx__ATL_CComMultiThreadModel
            ((CComObjectRootEx__ATL_CComMultiThreadModel *)&self->field_0x10);
  return;
}

// ==========================================================================
// ATL__CComObject<UIBase__AccPrivate__AccessibleProxy<SlideshowFrameWindow>_>::GhidraQ_scalar_deleting_destructor
// Address: 180062f10   Size: 52 bytes
// Mangled: ??_G?$CComObject@V?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject<class
   UIBase__AccPrivate__AccessibleProxy__class_SlideshowFrameWindow >::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__UIBase_AccPrivate_AccessibleProxy_SlideshowFrameWindow___scalar_deleting_destructor_
          (CComObject__UIBase_AccPrivate_AccessibleProxy_SlideshowFrameWindow *self,uint param_1
          )

{
  CComObject__UIBase_AccPrivate_AccessibleProxy_SlideshowFrameWindow__dtor_CComObject__UIBase_AccPrivate_AccessibleProxy_SlideshowFrameWindow(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x60);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject<UIBase__AccPrivate__AccessibleProxy<SlideshowFrameWindow>_>::CreateInstance
// Address: 180063bfc   Size: 250 bytes
// Mangled: ?CreateInstance@?$CComObject@V?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComObject<class UIBase__AccPrivate__AccessibleProxy<class
   SlideshowFrameWindow> >::CreateInstance(class ATL__CComObject<class
   UIBase__AccPrivate__AccessibleProxy__class_SlideshowFrameWindow > * __ptr64 * __ptr64) */

long __cdecl
ATL__CComObject__UIBase_AccPrivate_AccessibleProxy_SlideshowFrameWindow__CreateInstance
          (CComObject__class_UIBase_AccPrivate_AccessibleProxy_class_SlideshowFrameWindow
           **param_1)

{
  int iVar1;
  long lVar2;
  CComObject__class_UIBase_AccPrivate_AccessibleProxy_class_SlideshowFrameWindow *pCVar3;
  int iVar4;
  
  if (param_1 ==
      (CComObject__class_UIBase_AccPrivate_AccessibleProxy_class_SlideshowFrameWindow **)0x0) {
    iVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject__class_UIBase_AccPrivate_AccessibleProxy_class_SlideshowFrameWindow *
               )0x0;
    iVar1 = -0x7ff8fff2;
    pCVar3 = BasePrivate__New(0x60,true);
    if (pCVar3 != (CComObject__class_UIBase_AccPrivate_AccessibleProxy_class_SlideshowFrameWindow
                   *)0x0) {
      *(undefined4 *)(pCVar3 + 0x10) = 0;
      *(longlong *)(pCVar3 + 0x18) = 0;
      *(longlong *)(pCVar3 + 0x20) = 0;
      *(longlong *)(pCVar3 + 0x28) = 0;
      *(longlong *)(pCVar3 + 0x30) = 0;
      *(longlong *)(pCVar3 + 0x38) = 0;
      pCVar3[0x40] = GhidraCast<CComObject__class_UIBase_AccPrivate_AccessibleProxy_class_SlideshowFrameWindow>(0x0);
      LOCK();
      UNLOCK();
      iVar1 = UIBase__AccPrivate__IDCounter__s_uCounter + 1;
      UIBase__AccPrivate__IDCounter__s_uCounter = UIBase__AccPrivate__IDCounter__s_uCounter + 1;
      *(int *)(pCVar3 + 0x48) = iVar1;
      *(longlong *)(pCVar3 + 0x50) = 0;
      *(undefined4 *)(pCVar3 + 0x58) = 0;
      *(undefined ***)pCVar3 =
           &CComObject__UIBase__AccPrivate__AccessibleProxy_SlideshowFrameWindow___vftable__for__ATL__IDispatchImpl__IAccessible_struct_s_GUID_const_GUID_618736e0_3c3d_11cf_810c_00aa00389b71_public_static_struct_GUID_ATL_CAtlModule_m_libid_1_0_ATL_CComTypeInfoHolder__
      ;
      *(undefined ***)(pCVar3 + 8) = &CComObject__UIBase__AccPrivate__AccessibleProxy_SlideshowFrameWindow___vftable__for__IAccIdentity__;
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
        pCVar3 = (CComObject__class_UIBase_AccPrivate_AccessibleProxy_class_SlideshowFrameWindow
                  *)0x0;
      }
    }
    *param_1 = pCVar3;
  }
  return iVar1;
}

// ==========================================================================
// ATL__CComObject<UIBase__AccPrivate__AccessibleProxy<SlideshowFrameWindow>_>::QueryInterface
// Address: 180066b10   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject<class UIBase__AccPrivate__AccessibleProxy<class
   SlideshowFrameWindow> >::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL__CComObject__UIBase_AccPrivate_AccessibleProxy_SlideshowFrameWindow__QueryInterface
          (CComObject__UIBase_AccPrivate_AccessibleProxy_SlideshowFrameWindow *self,
          _GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_h7eae5d5e____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<UIBase__AccPrivate__AccessibleProxy<SlideshowFrameWindow>_>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 180066b30   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   UIBase__AccPrivate__AccessibleProxy__class_SlideshowFrameWindow >::QueryInterfaceGh_adjustor_8
   (struct _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__UIBase_AccPrivate_AccessibleProxy_SlideshowFrameWindow__QueryInterface_adjustor_8__
          (CComObject__UIBase_AccPrivate_AccessibleProxy_SlideshowFrameWindow *self,
          _GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ATL__CComObject__UIBase_AccPrivate_AccessibleProxy_SlideshowFrameWindow__QueryInterface((CComObject__UIBase_AccPrivate_AccessibleProxy_SlideshowFrameWindow *)
                         &self[-1].field_0x10,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<UIBase__AccPrivate__AccessibleProxy<SlideshowFrameWindow>_>::Release
// Address: 180066bb0   Size: 96 bytes
// Mangled: ?Release@?$CComObject@V?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject<class
   UIBase__AccPrivate__AccessibleProxy__class_SlideshowFrameWindow >::Release(void) __ptr64 */

ulong __thiscall
ATL__CComObject__UIBase_AccPrivate_AccessibleProxy_SlideshowFrameWindow__Release
          (CComObject__UIBase_AccPrivate_AccessibleProxy_SlideshowFrameWindow *self)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&self->field_0x10);
  if (uVar1 == 0) {
    ModuleLockHelper__ModuleLockHelper(local_res8);
    if (self != (CComObject__UIBase_AccPrivate_AccessibleProxy_SlideshowFrameWindow *)0x0) {
      (**(code **)(*(longlong *)self->pad_0x0 + 0xe0))(self,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))(_pAtlModule);
  }
  return uVar1;
}

