// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComObject<UIBase__AccPrivate__AccessibleProxy<PicList__ListView>_>
#include "../../types.h"

// ==========================================================================
// ATL__CComObject<UIBase__AccPrivate__AccessibleProxy<PicList__ListView>_>::~CComObject<UIBase__AccPrivate__AccessibleProxy<PicList__ListView>_>
// Address: 180079da8   Size: 70 bytes
// Mangled: ??1?$CComObject@V?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL__CComObject<class UIBase__AccPrivate__AccessibleProxy<class
   PicList__ListView> >::~CComObject<class UIBase__AccPrivate__AccessibleProxy<class
   PicList__ListView> >(void) __ptr64 */

void __thiscall
ATL__CComObject__UIBase_AccPrivate_AccessibleProxy_PicList_ListView__dtor_CComObject__UIBase_AccPrivate_AccessibleProxy_PicList_ListView
          (CComObject__UIBase_AccPrivate_AccessibleProxy_PicList_ListView *self)

{
  *(undefined4 *)&self->field_0x10 = 0xc0000001;
  *(undefined ***)self->pad_0x0 =
       &
       _vftable__for__ATL__IDispatchImpl__IAccessible_struct_s_GUID_const_GUID_618736e0_3c3d_11cf_810c_00aa00389b71_public_static_struct_GUID_ATL_CAtlModule_m_libid_1_0_ATL_CComTypeInfoHolder__
  ;
  self->field_0x8 = &_vftable__for__IAccIdentity__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  CComSafeDeleteCriticalSection__dtor_CComSafeDeleteCriticalSection
            ((CComSafeDeleteCriticalSection *)&self->field_0x18);
  return;
}

// ==========================================================================
// ATL__CComObject<UIBase__AccPrivate__AccessibleProxy<PicList__ListView>_>::GhidraQ_scalar_deleting_destructor
// Address: 18007a250   Size: 52 bytes
// Mangled: ??_G?$CComObject@V?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CComObject<class
   UIBase__AccPrivate__AccessibleProxy__class_PicList_ListView >::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL__CComObject__UIBase_AccPrivate_AccessibleProxy_PicList_ListView___scalar_deleting_destructor_
          (CComObject__UIBase_AccPrivate_AccessibleProxy_PicList_ListView *self,uint param_1)

{
  ATL__CComObject__UIBase_AccPrivate_AccessibleProxy_PicList_ListView__dtor_CComObject__UIBase_AccPrivate_AccessibleProxy_PicList_ListView(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x60);
  }
  return self;
}

// ==========================================================================
// ATL__CComObject<UIBase__AccPrivate__AccessibleProxy<PicList__ListView>_>::AddRef
// Address: 18007b170   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@V?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ATL__CComObject<class
   UIBase__AccPrivate__AccessibleProxy__class_PicList_ListView >::AddRef(void) __ptr64 */

ulong __thiscall
ATL__CComObject__UIBase_AccPrivate_AccessibleProxy_PicList_ListView__AddRef
          (CComObject__UIBase_AccPrivate_AccessibleProxy_PicList_ListView *self)

{
  ulong uVar1;
  
  uVar1 = SafeIncrementReferenceMultiThread((long *)&self->field_0x10);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<UIBase__AccPrivate__AccessibleProxy<PicList__ListView>_>::AddRefGhidraQ_adjustor{8}
// Address: 18007b180   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@V?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   UIBase__AccPrivate__AccessibleProxy__class_PicList_ListView >::AddRefGh_adjustor_8 (void)
   __ptr64 */

ulong __thiscall
ATL__CComObject__UIBase_AccPrivate_AccessibleProxy_PicList_ListView__AddRef_adjustor_8__
          (CComObject__UIBase_AccPrivate_AccessibleProxy_PicList_ListView *self)

{
  ulong uVar1;
  
  uVar1 = AddRef((CComObject__UIBase_AccPrivate_AccessibleProxy_PicList_ListView *)
                 &self[-1].field_0x18);
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<UIBase__AccPrivate__AccessibleProxy<PicList__ListView>_>::CreateInstance
// Address: 18007c424   Size: 258 bytes
// Mangled: ?CreateInstance@?$CComObject@V?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComObject<class UIBase__AccPrivate__AccessibleProxy<class
   PicList__ListView> >::CreateInstance(class ATL__CComObject<class
   UIBase__AccPrivate__AccessibleProxy__class_PicList_ListView > * __ptr64 * __ptr64) */

long __cdecl
ATL__CComObject__UIBase_AccPrivate_AccessibleProxy_PicList_ListView__CreateInstance
          (CComObject__class_UIBase_AccPrivate_AccessibleProxy_class_PicList_ListView **param_1
          )

{
  int iVar1;
  long lVar2;
  CComObject__class_UIBase_AccPrivate_AccessibleProxy_class_PicList_ListView *pCVar3;
  int iVar4;
  
  if (param_1 ==
      (CComObject__class_UIBase_AccPrivate_AccessibleProxy_class_PicList_ListView **)0x0) {
    iVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject__class_UIBase_AccPrivate_AccessibleProxy_class_PicList_ListView *)
               0x0;
    iVar1 = -0x7ff8fff2;
    pCVar3 = BasePrivate__New(0x60,true);
    if (pCVar3 != (CComObject__class_UIBase_AccPrivate_AccessibleProxy_class_PicList_ListView *
                  )0x0) {
      *(undefined4 *)(pCVar3 + 0x10) = 0;
      *(longlong *)(pCVar3 + 0x18) = 0;
      *(longlong *)(pCVar3 + 0x20) = 0;
      *(longlong *)(pCVar3 + 0x28) = 0;
      *(longlong *)(pCVar3 + 0x30) = 0;
      *(longlong *)(pCVar3 + 0x38) = 0;
      *(undefined1 *)(pCVar3 + 0x40) = 0x0;
      LOCK();
      UNLOCK();
      iVar1 = UIBase__AccPrivate__IDCounter__s_uCounter + 1;
      UIBase__AccPrivate__IDCounter__s_uCounter = UIBase__AccPrivate__IDCounter__s_uCounter + 1;
      *(int *)(pCVar3 + 0x48) = iVar1;
      *(longlong *)(pCVar3 + 0x50) = 0;
      *(undefined4 *)(pCVar3 + 0x58) = 0;
      *(undefined ***)pCVar3 =
           &
           _vftable__for__ATL__IDispatchImpl__IAccessible_struct_s_GUID_const_GUID_618736e0_3c3d_11cf_810c_00aa00389b71_public_static_struct_GUID_ATL_CAtlModule_m_libid_1_0_ATL_CComTypeInfoHolder__
      ;
      *(undefined ***)(pCVar3 + 8) = &_vftable__for__IAccIdentity__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
      lVar2 = CComCriticalSection__Init((CComCriticalSection *)(pCVar3 + 0x18));
      if (-1 < lVar2) {
        *(undefined1 *)(pCVar3 + 0x40) = 0x1;
      }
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
        pCVar3 = (CComObject__class_UIBase_AccPrivate_AccessibleProxy_class_PicList_ListView *)
                 0x0;
      }
    }
    *param_1 = pCVar3;
  }
  return iVar1;
}

// ==========================================================================
// ATL__CComObject<UIBase__AccPrivate__AccessibleProxy<PicList__ListView>_>::QueryInterface
// Address: 180083440   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL__CComObject<class UIBase__AccPrivate__AccessibleProxy<class
   PicList__ListView> >::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL__CComObject__UIBase_AccPrivate_AccessibleProxy_PicList_ListView__QueryInterface
          (CComObject__UIBase_AccPrivate_AccessibleProxy_PicList_ListView *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (self,(_ATL_INTMAP_ENTRY *)
                          &Gh_h427b3cf6____l2___entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<UIBase__AccPrivate__AccessibleProxy<PicList__ListView>_>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 180083460   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL__CComObject<class
   UIBase__AccPrivate__AccessibleProxy__class_PicList_ListView >::QueryInterfaceGh_adjustor_8
   (struct _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL__CComObject__UIBase_AccPrivate_AccessibleProxy_PicList_ListView__QueryInterface_adjustor_8__
          (CComObject__UIBase_AccPrivate_AccessibleProxy_PicList_ListView *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject__UIBase_AccPrivate_AccessibleProxy_PicList_ListView *)
                         &self[-1].field_0x18,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL__CComObject<UIBase__AccPrivate__AccessibleProxy<PicList__ListView>_>::Release
// Address: 180083490   Size: 96 bytes
// Mangled: ?Release@?$CComObject@V?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL__CComObject<class
   UIBase__AccPrivate__AccessibleProxy__class_PicList_ListView >::Release(void) __ptr64 */

ulong __thiscall
ATL__CComObject__UIBase_AccPrivate_AccessibleProxy_PicList_ListView__Release
          (CComObject__UIBase_AccPrivate_AccessibleProxy_PicList_ListView *self)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&self->field_0x10);
  if (uVar1 == 0) {
    ModuleLockHelper__ModuleLockHelper(local_res8);
    if (self != (CComObject__UIBase_AccPrivate_AccessibleProxy_PicList_ListView *)0x0) {
      (**(code **)(*(longlong *)self->pad_0x0 + 0xe0))(self,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar1;
}

// ==========================================================================
// ATL__CComObject<UIBase__AccPrivate__AccessibleProxy<PicList__ListView>_>::ReleaseGhidraQ_adjustor{8}
// Address: 180083500   Size: 9 bytes
// Mangled: ?Release@?$CComObject@V?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL__CComObject<class
   UIBase__AccPrivate__AccessibleProxy__class_PicList_ListView >::ReleaseGh_adjustor_8 (void)
   __ptr64 */

ulong __thiscall
ATL__CComObject__UIBase_AccPrivate_AccessibleProxy_PicList_ListView__Release_adjustor_8__
          (CComObject__UIBase_AccPrivate_AccessibleProxy_PicList_ListView *self)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject__UIBase_AccPrivate_AccessibleProxy_PicList_ListView *)
                  &self[-1].field_0x18);
  return uVar1;
}

