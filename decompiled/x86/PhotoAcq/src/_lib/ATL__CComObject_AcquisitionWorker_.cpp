// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<AcquisitionWorker>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<AcquisitionWorker>::QueryInterface
// Address: 1001a0e0   Size: 31 bytes
// Mangled: ?QueryInterface@?$CComObject@VAcquisitionWorker@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class AcquisitionWorker>::QueryInterface(struct
   _GUID const &,void * *) */

long ATL::CComObject<AcquisitionWorker>::QueryInterface
               (CComObject<AcquisitionWorker> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWorker>::Release
// Address: 1001a110   Size: 84 bytes
// Mangled: ?Release@?$CComObject@VAcquisitionWorker@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class AcquisitionWorker>::Release(void)
    */

ulong ATL::CComObject<AcquisitionWorker>::Release(CComObject<AcquisitionWorker> *this)

{
  int iVar1;
  code *pcVar2;
  uint unaff_EBX;
  ModuleLockHelper local_5;
  
  iVar1 = *(int *)(this->pad_0x0 + 0xc);
  if ((iVar1 != 0x7fffffff) && (*(int *)(this->pad_0x0 + 0xc) = iVar1 + -1, iVar1 + -1 == 0)) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if ((undefined4 *)(this[-1].pad_0x0 + 0x10) != (undefined4 *)0x0) {
      pcVar2 = (code *)**(undefined4 **)(this[-1].pad_0x0 + 0x10);
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors((ItemData *)0x1,unaff_EBX);
      (*pcVar2)();
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return iVar1 - 1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWorker>::AddRef
// Address: 1001a170   Size: 30 bytes
// Mangled: ?AddRef@?$CComObject@VAcquisitionWorker@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class AcquisitionWorker>::AddRef(void) */

ulong ATL::CComObject<AcquisitionWorker>::AddRef(CComObject<AcquisitionWorker> *this)

{
  ulong uVar1;
  
  uVar1 = 0x7fffffff;
  if (*(int *)(this->pad_0x0 + 0xc) != 0x7fffffff) {
    uVar1 = *(int *)(this->pad_0x0 + 0xc) + 1;
    *(ulong *)(this->pad_0x0 + 0xc) = uVar1;
  }
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWorker>::~CComObject<AcquisitionWorker>
// Address: 1001a194   Size: 93 bytes
// Mangled: ??1?$CComObject@VAcquisitionWorker@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class AcquisitionWorker>::~CComObject<class
   AcquisitionWorker>(void) */

void __thiscall
ATL::CComObject<AcquisitionWorker>::~CComObject<AcquisitionWorker>
          (CComObject<AcquisitionWorker> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__Base__Thread__;
  *(undefined ***)(this->pad_0x0 + 0xc) =
       &
       _vftable__for__ATL__CWindowImpl<PhotoPickerClientWorker,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
  ;
  *(undefined ***)&this->field_0x80 = &_vftable__for__IPhotoAcquireProgressCB2__;
  *(undefined ***)((int)&this->field_0x80 + 4) = &_vftable__for__IPhotoEnumProgressCB__;
  *(undefined ***)&this->field_0x88 =
       &AcquisitionWorker::_vftable__for__MiscUtil__IEventClustererCallback__;
  *(undefined4 *)((int)&this->field_0x88 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  AcquisitionWorker::~AcquisitionWorker((AcquisitionWorker *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWorker>::`scalar_deleting_destructor'
// Address: 1001a2e0   Size: 39 bytes
// Mangled: ??_G?$CComObject@VAcquisitionWorker@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class AcquisitionWorker>::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<AcquisitionWorker>::_scalar_deleting_destructor_
          (CComObject<AcquisitionWorker> *this,uint param_1)

{
  ~CComObject<AcquisitionWorker>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x1d0);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWorker>::CreateInstance
// Address: 1001a30d   Size: 146 bytes
// Mangled: ?CreateInstance@?$CComObject@VAcquisitionWorker@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL::CComObject<class AcquisitionWorker>::CreateInstance(class
   ATL::CComObject<class AcquisitionWorker> * *) */

long ATL::CComObject<AcquisitionWorker>::CreateInstance
               (CComObject<class_AcquisitionWorker> **param_1)

{
  long lVar1;
  CComObject<AcquisitionWorker> *this;
  int iVar2;
  int *in_ECX;
  void *pvVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008d751;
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
    this = BasePrivate::New(0x1d0,true);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (this == (CComObject<AcquisitionWorker> *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = CComObject<AcquisitionWorker>(this,pvVar3);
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
// ATL::CComObject<AcquisitionWorker>::CComObject<AcquisitionWorker>
// Address: 1001a501   Size: 94 bytes
// Mangled: ??0?$CComObject@VAcquisitionWorker@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class AcquisitionWorker>::CComObject<class
   AcquisitionWorker>(void *) */

CComObject<AcquisitionWorker> * __thiscall
ATL::CComObject<AcquisitionWorker>::CComObject<AcquisitionWorker>
          (CComObject<AcquisitionWorker> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  AcquisitionWorker::AcquisitionWorker((AcquisitionWorker *)this);
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__Base__Thread__;
  *(undefined ***)(this->pad_0x0 + 0xc) =
       &
       _vftable__for__ATL__CWindowImpl<PhotoPickerClientWorker,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
  ;
  *(undefined ***)&this->field_0x80 = &_vftable__for__IPhotoAcquireProgressCB2__;
  *(undefined ***)((int)&this->field_0x80 + 4) = &_vftable__for__IPhotoEnumProgressCB__;
  *(undefined ***)&this->field_0x88 =
       &AcquisitionWorker::_vftable__for__MiscUtil__IEventClustererCallback__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWorker>::`vector_deleting_destructor'`adjustor{12}'
// Address: 1001a920   Size: 8 bytes
// Mangled: ??_E?$CComObject@VAcquisitionWorker@@@ATL@@WM@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall ATL::CComObject<class AcquisitionWorker>::`vector
   deleting destructor'`adjustor{12}' (unsigned int) */

void * __thiscall
ATL::CComObject<AcquisitionWorker>::_vector_deleting_destructor__adjustor_12__
          (CComObject<AcquisitionWorker> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CComObject<AcquisitionWorker> *)((int)&this[-1].field_0x80 + 4),param_1);
  return pvVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWorker>::QueryInterface`adjustor{4}'
// Address: 1001a950   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VAcquisitionWorker@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   AcquisitionWorker>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<AcquisitionWorker>::QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<AcquisitionWorker> *)(param_1[-1].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWorker>::Release`adjustor{4}'
// Address: 1001aa70   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VAcquisitionWorker@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   AcquisitionWorker>::Release`adjustor{4}' (void) */

ulong ATL::CComObject<AcquisitionWorker>::Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<AcquisitionWorker> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWorker>::AddRef`adjustor{4}'
// Address: 1001aab0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VAcquisitionWorker@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   AcquisitionWorker>::AddRef`adjustor{4}' (void) */

ulong ATL::CComObject<AcquisitionWorker>::AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((CComObject<AcquisitionWorker> *)(in_stack_00000004 + -4));
  return uVar1;
}

