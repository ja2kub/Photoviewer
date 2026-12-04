// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::Release
// Address: 10053080   Size: 74 bytes
// Mangled: ?Release@?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class
   UIBase::AccPrivate::AccessibleProxy<class UIControls::ButtonEx> >::Release(void) */

ulong ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::Release
                (CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_> *this)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalRelease
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x8);
  if (uVar2 == 0) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_> *)0x0) {
      uVar3 = 1;
      pcVar1 = *(code **)(*(int *)this->pad_0x0 + 0x70);
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::Release`adjustor{4}'
// Address: 10054560   Size: 10 bytes
// Mangled: ?Release@?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   UIBase::AccPrivate::AccessibleProxy<class UIControls::ButtonEx> >::Release`adjustor{4}' (void) */

ulong ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::
      Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_> *)
                  (in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::QueryInterface
// Address: 1005f8d0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx> >::QueryInterface(struct _GUID const &,void * *) */

long ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::QueryInterface
               (CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_> *this,
               _GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::~CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>
// Address: 1005f8f2   Size: 60 bytes
// Mangled: ??1?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx> >::~CComObject<class UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx> >(void) */

void __thiscall
ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::
~CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>
          (CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>__
  ;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IAccIdentity__;
  *(undefined4 *)&this->field_0x8 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x8);
  return;
}

// ==========================================================================
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::`scalar_deleting_destructor'
// Address: 1005f940   Size: 36 bytes
// Mangled: ??_G?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx> >::`scalar deleting destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::
_scalar_deleting_destructor_
          (CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_> *this,uint param_1
          )

{
  ~CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x34);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::CreateInstance
// Address: 100603d5   Size: 194 bytes
// Mangled: ?CreateInstance@?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL::CComObject<class UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx> >::CreateInstance(class ATL::CComObject<class
   UIBase::AccPrivate::AccessibleProxy<class UIControls::ButtonEx> > * *) */

long ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::CreateInstance
               (CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_UIControls::ButtonEx>_>
                **param_1)

{
  code *pcVar1;
  int iVar2;
  CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_> *this;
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
    this = BasePrivate::New(0x34,true);
    if (this != (CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_> *)0x0) {
      piVar5 = (int *)CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>
                                (this,pvVar6);
    }
    if (piVar5 != (int *)0x0) {
      lVar3 = CComObjectRootEx<ATL::CComMultiThreadModel>::_AtlInitialConstruct
                        ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(piVar5 + 2));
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
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>
// Address: 1006067c   Size: 89 bytes
// Mangled: ??0?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx> >::CComObject<class UIBase::AccPrivate::AccessibleProxy<class
   UIControls::ButtonEx> >(void *) */

CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_> * __thiscall
ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::
CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>
          (CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_> *this,
          void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *(undefined4 *)&this->field_0x8 = 0;
  puVar4 = (undefined4 *)((int)&this->field_0x8 + 4);
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  this->pad_0x10[0x14] = 0;
  pCVar2 = _pAtlModule;
  LOCK();
  UNLOCK();
  iVar3 = UIBase::AccPrivate::IDCounter::s_uCounter + 1;
  UIBase::AccPrivate::IDCounter::s_uCounter = UIBase::AccPrivate::IDCounter::s_uCounter + 1;
  *(int *)&this->field_0x28 = iVar3;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>__
  ;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IAccIdentity__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::QueryInterface`adjustor{4}'
// Address: 100606f0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$AccessibleProxy@VButtonEx@UIControls@@@AccPrivate@UIBase@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   UIBase::AccPrivate::AccessibleProxy<class UIControls::ButtonEx> >::QueryInterface`adjustor{4}'
   (struct _GUID const &,void * *) */

long ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::
     QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_> *)
                         (param_1[-1].Data4 + 4),(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

