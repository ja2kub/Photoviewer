// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>_>::~CComObject<UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>_>
// Address: 180062bf8   Size: 69 bytes
// Mangled: ??1?$CComObject@V?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class UIBase::AccPrivate::AccessibleProxy<class
   SlideshowFrameWindow> >::~CComObject<class UIBase::AccPrivate::AccessibleProxy<class
   SlideshowFrameWindow> >(void) __ptr64 */

void __thiscall
ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>_>::
~CComObject<UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>_>
          (CComObject<UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>_> *this)

{
  *(undefined4 *)&this->field_0x10 = 0xc0000001;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>__
  ;
  this->field_0x8 = &_vftable__for__IAccIdentity__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x10);
  return;
}

// ==========================================================================
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>_>::`scalar_deleting_destructor'
// Address: 180062f10   Size: 52 bytes
// Mangled: ??_G?$CComObject@V?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class
   UIBase::AccPrivate::AccessibleProxy<class SlideshowFrameWindow> >::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>_>::
_scalar_deleting_destructor_
          (CComObject<UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>_> *this,uint param_1
          )

{
  ~CComObject<UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>_>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x60);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>_>::CreateInstance
// Address: 180063bfc   Size: 250 bytes
// Mangled: ?CreateInstance@?$CComObject@V?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComObject<class UIBase::AccPrivate::AccessibleProxy<class
   SlideshowFrameWindow> >::CreateInstance(class ATL::CComObject<class
   UIBase::AccPrivate::AccessibleProxy<class SlideshowFrameWindow> > * __ptr64 * __ptr64) */

long __cdecl
ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>_>::CreateInstance
          (CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_SlideshowFrameWindow>_>
           **param_1)

{
  int iVar1;
  long lVar2;
  CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_SlideshowFrameWindow>_> *pCVar3;
  int iVar4;
  
  if (param_1 ==
      (CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_SlideshowFrameWindow>_> **)0x0) {
    iVar1 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_SlideshowFrameWindow>_> *
               )0x0;
    iVar1 = -0x7ff8fff2;
    pCVar3 = BasePrivate::New(0x60,true);
    if (pCVar3 != (CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_SlideshowFrameWindow>_>
                   *)0x0) {
      *(undefined4 *)(pCVar3 + 0x10) = 0;
      *(longlong *)(pCVar3 + 0x18) = 0;
      *(longlong *)(pCVar3 + 0x20) = 0;
      *(longlong *)(pCVar3 + 0x28) = 0;
      *(longlong *)(pCVar3 + 0x30) = 0;
      *(longlong *)(pCVar3 + 0x38) = 0;
      pCVar3[0x40] = (CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_SlideshowFrameWindow>_>
                      )0x0;
      LOCK();
      UNLOCK();
      iVar1 = UIBase::AccPrivate::IDCounter::s_uCounter + 1;
      UIBase::AccPrivate::IDCounter::s_uCounter = UIBase::AccPrivate::IDCounter::s_uCounter + 1;
      *(int *)(pCVar3 + 0x48) = iVar1;
      *(longlong *)(pCVar3 + 0x50) = 0;
      *(undefined4 *)(pCVar3 + 0x58) = 0;
      *(undefined ***)pCVar3 =
           &
           _vftable__for__ATL__IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>__
      ;
      *(undefined ***)(pCVar3 + 8) = &_vftable__for__IAccIdentity__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
      lVar2 = CComSafeDeleteCriticalSection::Init((CComSafeDeleteCriticalSection *)(pCVar3 + 0x18));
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
        pCVar3 = (CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_SlideshowFrameWindow>_>
                  *)0x0;
      }
    }
    *param_1 = pCVar3;
  }
  return iVar1;
}

// ==========================================================================
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>_>::QueryInterface
// Address: 180066b10   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class UIBase::AccPrivate::AccessibleProxy<class
   SlideshowFrameWindow> >::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>_>::QueryInterface
          (CComObject<UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>_> *this,
          _GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>_>::QueryInterface`adjustor{8}'
// Address: 180066b30   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   UIBase::AccPrivate::AccessibleProxy<class SlideshowFrameWindow> >::QueryInterface`adjustor{8}'
   (struct _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>_>::
QueryInterface_adjustor_8__
          (CComObject<UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>_> *this,
          _GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>_> *)
                         &this[-1].field_0x10,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>_>::Release
// Address: 180066bb0   Size: 96 bytes
// Mangled: ?Release@?$CComObject@V?$AccessibleProxy@VSlideshowFrameWindow@@@AccPrivate@UIBase@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class
   UIBase::AccPrivate::AccessibleProxy<class SlideshowFrameWindow> >::Release(void) __ptr64 */

ulong __thiscall
ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>_>::Release
          (CComObject<UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>_> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  uVar1 = SafeDecrementReferenceMultiThread((long *)&this->field_0x10);
  if (uVar1 == 0) {
    ModuleLockHelper::ModuleLockHelper(local_res8);
    if (this != (CComObject<UIBase::AccPrivate::AccessibleProxy<SlideshowFrameWindow>_> *)0x0) {
      (**(code **)(*(longlong *)this->pad_0x0 + 0xe0))(this,1);
    }
    (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  }
  return uVar1;
}

