// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_>::QueryInterface
// Address: 1007fc60   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class UIBase::AccPrivate::AccessibleProxy<class
   PicList::ListView> >::QueryInterface(struct _GUID const &,void * *) */

long ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_>::QueryInterface
               (CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_> *this,
               _GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_>::Release
// Address: 1007fc90   Size: 74 bytes
// Mangled: ?Release@?$CComObject@V?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class
   UIBase::AccPrivate::AccessibleProxy<class PicList::ListView> >::Release(void) */

ulong ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_>::Release
                (CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_> *this)

{
  code *pcVar1;
  ulong uVar2;
  uint unaff_ESI;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalRelease
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x8);
  if (uVar2 == 0) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_> *)0x0) {
      pcVar1 = *(code **)(*(int *)this->pad_0x0 + 0x70);
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar1)();
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_>::AddRef
// Address: 1007fce0   Size: 20 bytes
// Mangled: ?AddRef@?$CComObject@V?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class
   UIBase::AccPrivate::AccessibleProxy<class PicList::ListView> >::AddRef(void) */

ulong ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_>::AddRef
                (CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_> *this)

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalAddRef
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x8);
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_>::~CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_>
// Address: 1007fcfa   Size: 60 bytes
// Mangled: ??1?$CComObject@V?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class UIBase::AccPrivate::AccessibleProxy<class
   PicList::ListView> >::~CComObject<class UIBase::AccPrivate::AccessibleProxy<class
   PicList::ListView> >(void) */

void __thiscall
ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_>::
~CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_>
          (CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__IDispatchImpl<IAccessible,&struct___s_GUID_const__GUID_618736e0_3c3d_11cf_810c_00aa00389b71,&public:_static_struct__GUID_ATL::CAtlModule::m_libid,1,0,ATL::CComTypeInfoHolder>__
  ;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IAccIdentity__;
  *(undefined4 *)&this->field_0x8 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x8);
  return;
}

// ==========================================================================
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_>::`vector_deleting_destructor'
// Address: 1007fd40   Size: 36 bytes
// Mangled: ??_E?$CComObject@V?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class UIBase::AccPrivate::AccessibleProxy<class
   PicList::ListView> >::`vector deleting destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_>::
_vector_deleting_destructor_
          (CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_> *this,uint param_1)

{
  ~CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x34);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_>::CreateInstance
// Address: 100811ec   Size: 204 bytes
// Mangled: ?CreateInstance@?$CComObject@V?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL::CComObject<class UIBase::AccPrivate::AccessibleProxy<class
   PicList::ListView> >::CreateInstance(class ATL::CComObject<class
   UIBase::AccPrivate::AccessibleProxy<class PicList::ListView> > * *) */

long ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_>::CreateInstance
               (CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_PicList::ListView>_>
                **param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_> *this;
  long lVar4;
  int iVar5;
  undefined4 *in_ECX;
  int *piVar6;
  void *pvVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100954da;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (in_ECX == (undefined4 *)0x0) {
    iVar3 = -0x7fffbffd;
  }
  else {
    piVar6 = (int *)0x0;
    iVar3 = -0x7ff8fff2;
    pvVar7 = (void *)0x1;
    *in_ECX = 0;
    local_8 = 0;
    this = BasePrivate::New(0x34,true);
    if (this != (CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_> *)0x0) {
      piVar6 = (int *)CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_>
                                (this,pvVar7);
    }
    if (piVar6 != (int *)0x0) {
      lVar4 = CComCriticalSection::Init((CComCriticalSection *)(piVar6 + 3));
      if (-1 < lVar4) {
        *(undefined1 *)(piVar6 + 9) = 1;
      }
      iVar5 = 0;
      if (lVar4 < 0) {
        iVar5 = lVar4;
      }
      iVar3 = 0;
      if (iVar5 < 0) {
        iVar3 = iVar5;
      }
      if (iVar3 != 0) {
        pcVar1 = *(code **)(*piVar6 + 0x70);
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors((ItemData *)0x1,uVar2);
        (*pcVar1)();
        piVar6 = (int *)0x0;
      }
    }
    *in_ECX = piVar6;
  }
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_>::CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_>
// Address: 100813c8   Size: 89 bytes
// Mangled: ??0?$CComObject@V?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class UIBase::AccPrivate::AccessibleProxy<class
   PicList::ListView> >::CComObject<class UIBase::AccPrivate::AccessibleProxy<class
   PicList::ListView> >(void *) */

CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_> * __thiscall
ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_>::
CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_>
          (CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  int iVar3;
  uint unaff_ESI;
  ItemData *unaff_EDI;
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
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_>::Release`adjustor{4}'
// Address: 10081460   Size: 10 bytes
// Mangled: ?Release@?$CComObject@V?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   UIBase::AccPrivate::AccessibleProxy<class PicList::ListView> >::Release`adjustor{4}' (void) */

ulong ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_>::Release_adjustor_4__
                (void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_> *)
                  (in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_>::QueryInterface`adjustor{4}'
// Address: 100814a0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   UIBase::AccPrivate::AccessibleProxy<class PicList::ListView> >::QueryInterface`adjustor{4}'
   (struct _GUID const &,void * *) */

long ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_>::
     QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_> *)
                         (param_1[-1].Data4 + 4),(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_>::AddRef`adjustor{4}'
// Address: 100814c0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@V?$AccessibleProxy@VListView@PicList@@@AccPrivate@UIBase@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   UIBase::AccPrivate::AccessibleProxy<class PicList::ListView> >::AddRef`adjustor{4}' (void) */

ulong ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_>::AddRef_adjustor_4__
                (void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_> *)
                 (in_stack_00000004 + -4));
  return uVar1;
}

