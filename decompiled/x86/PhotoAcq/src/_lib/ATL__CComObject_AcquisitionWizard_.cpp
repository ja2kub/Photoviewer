// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<AcquisitionWizard>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::QueryInterface
// Address: 10018600   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VAcquisitionWizard@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class AcquisitionWizard>::QueryInterface(struct
   _GUID const &,void * *) */

long ATL::CComObject<AcquisitionWizard>::QueryInterface
               (CComObject<AcquisitionWizard> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::Release
// Address: 10018630   Size: 82 bytes
// Mangled: ?Release@?$CComObject@VAcquisitionWizard@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class AcquisitionWizard>::Release(void)
    */

ulong ATL::CComObject<AcquisitionWizard>::Release(CComObject<AcquisitionWizard> *this)

{
  int iVar1;
  code *pcVar2;
  uint unaff_ESI;
  ModuleLockHelper local_5;
  
  iVar1 = *(int *)&this->field_0x18;
  if ((iVar1 != 0x7fffffff) && (*(int *)&this->field_0x18 = iVar1 + -1, iVar1 + -1 == 0)) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<AcquisitionWizard> *)0x0) {
      pcVar2 = *(code **)(*(int *)this->pad_0x0 + 0x14);
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar2)();
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return iVar1 - 1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::~CComObject<AcquisitionWizard>
// Address: 100186b4   Size: 88 bytes
// Mangled: ??1?$CComObject@VAcquisitionWizard@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class AcquisitionWizard>::~CComObject<class
   AcquisitionWizard>(void) */

void __thiscall
ATL::CComObject<AcquisitionWizard>::~CComObject<AcquisitionWizard>
          (CComObject<AcquisitionWizard> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoAcquisitionWizard__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IPhotoPickerClientWorkerCallback__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IPhotoPickerClientCallback__;
  *(undefined ***)((int)&this->field_0x8 + 4) =
       &_vftable__for__IPhotoPickerClientSelectionCallback__;
  *(undefined ***)&this->field_0x10 = &_vftable__for__IPhotoPickerClientEventCallback__;
  *(undefined ***)((int)&this->field_0x10 + 4) =
       &_vftable__for__IPhotoPickerClientReclusterableCallback__;
  *(undefined4 *)&this->field_0x18 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  AcquisitionWizard::~AcquisitionWizard((AcquisitionWizard *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::`scalar_deleting_destructor'
// Address: 10019b50   Size: 36 bytes
// Mangled: ??_G?$CComObject@VAcquisitionWizard@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class AcquisitionWizard>::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<AcquisitionWizard>::_scalar_deleting_destructor_
          (CComObject<AcquisitionWizard> *this,uint param_1)

{
  ~CComObject<AcquisitionWizard>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x48);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::CreateInstance
// Address: 10019dfd   Size: 136 bytes
// Mangled: ?CreateInstance@?$CComObject@VAcquisitionWizard@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL::CComObject<class AcquisitionWizard>::CreateInstance(class
   ATL::CComObject<class AcquisitionWizard> * *) */

long ATL::CComObject<AcquisitionWizard>::CreateInstance
               (CComObject<class_AcquisitionWizard> **param_1)

{
  long lVar1;
  CComObject<AcquisitionWizard> *this;
  int iVar2;
  int *in_ECX;
  void *pvVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008d6e9;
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
    this = BasePrivate::New(0x48,true);
    if (this == (CComObject<AcquisitionWizard> *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = CComObject<AcquisitionWizard>(this,pvVar3);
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
// ATL::CComObject<AcquisitionWizard>::CComObject<AcquisitionWizard>
// Address: 1001a1f7   Size: 115 bytes
// Mangled: ??0?$CComObject@VAcquisitionWizard@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class AcquisitionWizard>::CComObject<class
   AcquisitionWizard>(void *) */

CComObject<AcquisitionWizard> * __thiscall
ATL::CComObject<AcquisitionWizard>::CComObject<AcquisitionWizard>
          (CComObject<AcquisitionWizard> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = _pAtlModule;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  *(undefined4 *)&this->field_0x20 = 0;
  *(undefined4 *)((int)&this->field_0x20 + 4) = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  *(undefined4 *)((int)&this->field_0x30 + 4) = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
  *(undefined4 *)&this->field_0x40 = 0;
  *(undefined4 *)((int)&this->field_0x40 + 4) = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoAcquisitionWizard__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IPhotoPickerClientWorkerCallback__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IPhotoPickerClientCallback__;
  *(undefined ***)((int)&this->field_0x8 + 4) =
       &_vftable__for__IPhotoPickerClientSelectionCallback__;
  *(undefined ***)&this->field_0x10 = &_vftable__for__IPhotoPickerClientEventCallback__;
  *(undefined ***)((int)&this->field_0x10 + 4) =
       &_vftable__for__IPhotoPickerClientReclusterableCallback__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::AddRef`adjustor{8}'
// Address: 1001a930   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VAcquisitionWizard@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   AcquisitionWizard>::AddRef`adjustor{8}' (void) */

ulong ATL::CComObject<AcquisitionWizard>::AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
          ::AddRef((CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
                    *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::Release`adjustor{8}'
// Address: 1001a940   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VAcquisitionWizard@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   AcquisitionWizard>::Release`adjustor{8}' (void) */

ulong ATL::CComObject<AcquisitionWizard>::Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<AcquisitionWizard> *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::AddRef`adjustor{12}'
// Address: 1001a960   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VAcquisitionWizard@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   AcquisitionWizard>::AddRef`adjustor{12}' (void) */

ulong ATL::CComObject<AcquisitionWizard>::AddRef_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
          ::AddRef((CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
                    *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::Release`adjustor{12}'
// Address: 1001a970   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VAcquisitionWizard@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   AcquisitionWizard>::Release`adjustor{12}' (void) */

ulong ATL::CComObject<AcquisitionWizard>::Release_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<AcquisitionWizard> *)(in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::AddRef`adjustor{16}'
// Address: 1001a990   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VAcquisitionWizard@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   AcquisitionWizard>::AddRef`adjustor{16}' (void) */

ulong ATL::CComObject<AcquisitionWizard>::AddRef_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
          ::AddRef((CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
                    *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::Release`adjustor{16}'
// Address: 1001a9a0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VAcquisitionWizard@@@ATL@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   AcquisitionWizard>::Release`adjustor{16}' (void) */

ulong ATL::CComObject<AcquisitionWizard>::Release_adjustor_16__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<AcquisitionWizard> *)(in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::AddRef`adjustor{20}'
// Address: 1001a9c0   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VAcquisitionWizard@@@ATL@@WBE@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   AcquisitionWizard>::AddRef`adjustor{20}' (void) */

ulong ATL::CComObject<AcquisitionWizard>::AddRef_adjustor_20__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
          ::AddRef((CComObject<ATL::CComEnum<IEnumString,&struct__GUID_const_IID_IEnumString,unsigned_short*,ATL::_Copy<unsigned_short*>,ATL::CComSingleThreadModel>_>
                    *)(in_stack_00000004 + -0x14));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::QueryInterface`adjustor{8}'
// Address: 1001a9e0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VAcquisitionWizard@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   AcquisitionWizard>::QueryInterface`adjustor{8}' (struct _GUID const &,void * *) */

long ATL::CComObject<AcquisitionWizard>::QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<AcquisitionWizard> *)param_1[-1].Data4,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::Release`adjustor{20}'
// Address: 1001a9f0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VAcquisitionWizard@@@ATL@@WBE@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   AcquisitionWizard>::Release`adjustor{20}' (void) */

ulong ATL::CComObject<AcquisitionWizard>::Release_adjustor_20__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<AcquisitionWizard> *)(in_stack_00000004 + -0x14));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::QueryInterface`adjustor{12}'
// Address: 1001aa20   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VAcquisitionWizard@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   AcquisitionWizard>::QueryInterface`adjustor{12}' (struct _GUID const &,void * *) */

long ATL::CComObject<AcquisitionWizard>::QueryInterface_adjustor_12__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<AcquisitionWizard> *)&param_1[-1].Data2,(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::QueryInterface`adjustor{16}'
// Address: 1001aa50   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VAcquisitionWizard@@@ATL@@WBA@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   AcquisitionWizard>::QueryInterface`adjustor{16}' (struct _GUID const &,void * *) */

long ATL::CComObject<AcquisitionWizard>::QueryInterface_adjustor_16__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<AcquisitionWizard> *)(param_1 + -1),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<AcquisitionWizard>::QueryInterface`adjustor{20}'
// Address: 1001aa90   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VAcquisitionWizard@@@ATL@@WBE@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   AcquisitionWizard>::QueryInterface`adjustor{20}' (struct _GUID const &,void * *) */

long ATL::CComObject<AcquisitionWizard>::QueryInterface_adjustor_20__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<AcquisitionWizard> *)(param_1[-2].Data4 + 4),(_GUID *)param_2,
                         in_stack_0000000c);
  return lVar1;
}

