// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::AddRef`adjustor{8}'
// Address: 180028660   Size: 9 bytes
// Mangled: ?AddRef@?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   UIBase::AccPrivate::AccessibleProxy<class UIControls::ButtonEx> >::AddRef`adjustor{8}' (void)
   __ptr64 */

ulong __thiscall
ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::AddRef_adjustor_8__
          (CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_> *this)

{
  ulong uVar1;
  
  uVar1 = CComObject<PhotoProgressDialog>::AddRef
                    ((CComObject<PhotoProgressDialog> *)&this[-1].field_0x10);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::~CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>
// Address: 18004d558   Size: 47 bytes
// Mangled: ??1?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl ATL::CComObject<class UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx> >::~CComObject<class UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx> >(void) __ptr64 */

void __thiscall
ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::
~CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>
          (CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_> *this)

{
  *(undefined4 *)&this->field_0x10 = 0xc0000001;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>__
  ;
  this->field_0x8 = &_vftable__for__IAccIdentity__;
  (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
  return;
}

// ==========================================================================
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::`scalar_deleting_destructor'
// Address: 18004d840   Size: 52 bytes
// Mangled: ??_G?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CComObject<class
   UIBase::AccPrivate::AccessibleProxy<class UIControls::ButtonEx> >::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::
_scalar_deleting_destructor_
          (CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_> *this,uint param_1
          )

{
  ~CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x30);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::CreateInstance
// Address: 18004ded0   Size: 191 bytes
// Mangled: ?CreateInstance@?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@SAJPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComObject<class UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx> >::CreateInstance(class ATL::CComObject<class
   UIBase::AccPrivate::AccessibleProxy<class UIControls::ButtonEx> > * __ptr64 * __ptr64) */

long __cdecl
ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::CreateInstance
          (CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_UIControls::ButtonEx>_>
           **param_1)

{
  int iVar1;
  CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_UIControls::ButtonEx>_> *pCVar2;
  long lVar3;
  
  if (param_1 ==
      (CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_UIControls::ButtonEx>_> **)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    *param_1 = (CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_UIControls::ButtonEx>_> *
               )0x0;
    pCVar2 = BasePrivate::New(0x30,true);
    if (pCVar2 == (CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_UIControls::ButtonEx>_>
                   *)0x0) {
      pCVar2 = (CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_UIControls::ButtonEx>_> *
               )0x0;
    }
    else {
      *(undefined4 *)(pCVar2 + 0x10) = 0;
      LOCK();
      UNLOCK();
      iVar1 = UIBase::AccPrivate::IDCounter::s_uCounter + 1;
      UIBase::AccPrivate::IDCounter::s_uCounter = UIBase::AccPrivate::IDCounter::s_uCounter + 1;
      *(int *)(pCVar2 + 0x18) = iVar1;
      *(undefined8 *)(pCVar2 + 0x20) = 0;
      *(undefined4 *)(pCVar2 + 0x28) = 0;
      *(undefined ***)pCVar2 =
           &
           _vftable__for__ATL__IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>__
      ;
      *(undefined ***)(pCVar2 + 8) = &_vftable__for__IAccIdentity__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
    }
    lVar3 = -0x7ff8fff2;
    if (pCVar2 != (CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_UIControls::ButtonEx>_>
                   *)0x0) {
      lVar3 = 0;
    }
    *param_1 = pCVar2;
  }
  return lVar3;
}

// ==========================================================================
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::QueryInterface
// Address: 1800504d0   Size: 18 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl ATL::CComObject<class UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx> >::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::QueryInterface
          (CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_> *this,
          _GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = AtlInternalQueryInterface
                    (this,(_ATL_INTMAP_ENTRY *)
                          &`public:_static_struct_ATL::_ATL_INTMAP_ENTRY_const*___ptr64___cdecl_UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>::_GetEntries(void)'
                           ::__l2::_entries,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::QueryInterface`adjustor{8}'
// Address: 1800504f0   Size: 9 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ATL::CComObject<class
   UIBase::AccPrivate::AccessibleProxy<class UIControls::ButtonEx> >::QueryInterface`adjustor{8}'
   (struct _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::
QueryInterface_adjustor_8__
          (CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_> *this,
          _GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = QueryInterface((CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_> *)
                         &this[-1].field_0x10,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::Release
// Address: 180050520   Size: 109 bytes
// Mangled: ?Release@?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ATL::CComObject<class
   UIBase::AccPrivate::AccessibleProxy<class UIControls::ButtonEx> >::Release(void) __ptr64 */

ulong __thiscall
ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::Release
          (CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_> *this)

{
  ulong uVar1;
  ModuleLockHelper local_res8 [8];
  
  if (*(int *)&this->field_0x10 == 0x7fffffff) {
    uVar1 = 0x7ffffffe;
  }
  else {
    uVar1 = *(int *)&this->field_0x10 - 1;
    *(ulong *)&this->field_0x10 = uVar1;
    if (uVar1 == 0) {
      ModuleLockHelper::ModuleLockHelper(local_res8);
      if (this != (CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_> *)0x0) {
        (**(code **)(*(longlong *)this->pad_0x0 + 0xe0))(this,1);
      }
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 0x10))();
    }
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::Release`adjustor{8}'
// Address: 1800505a0   Size: 9 bytes
// Mangled: ?Release@?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ATL::CComObject<class
   UIBase::AccPrivate::AccessibleProxy<class UIControls::ButtonEx> >::Release`adjustor{8}' (void)
   __ptr64 */

ulong __thiscall
ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::Release_adjustor_8__
          (CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_> *this)

{
  ulong uVar1;
  
  uVar1 = Release((CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_> *)
                  &this[-1].field_0x10);
  return uVar1;
}

