// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PhotoAcquireSettings>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PhotoAcquireSettings>::AddRef`adjustor{4}'
// Address: 10035960   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoAcquireSettings@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoAcquireSettings>::AddRef`adjustor{4}' (void) */

ulong ATL::CComObject<PhotoAcquireSettings>::AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<IntermediateProgressCB>::AddRef
                    ((CComObject<IntermediateProgressCB> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireSettings>::QueryInterface
// Address: 10043be0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireSettings@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class PhotoAcquireSettings>::QueryInterface(struct
   _GUID const &,void * *) */

long ATL::CComObject<PhotoAcquireSettings>::QueryInterface
               (CComObject<PhotoAcquireSettings> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireSettings>::Release
// Address: 10043c10   Size: 82 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireSettings@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoAcquireSettings>::Release(void) */

ulong ATL::CComObject<PhotoAcquireSettings>::Release(CComObject<PhotoAcquireSettings> *this)

{
  int iVar1;
  code *pcVar2;
  uint unaff_ESI;
  ModuleLockHelper local_5;
  
  iVar1 = *(int *)&this->field_0x8;
  if ((iVar1 != 0x7fffffff) && (*(int *)&this->field_0x8 = iVar1 + -1, iVar1 + -1 == 0)) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<PhotoAcquireSettings> *)0x0) {
      pcVar2 = *(code **)(*(int *)this->pad_0x0 + 0x4c);
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar2)();
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return iVar1 - 1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireSettings>::~CComObject<PhotoAcquireSettings>
// Address: 10043c68   Size: 60 bytes
// Mangled: ??1?$CComObject@VPhotoAcquireSettings@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class PhotoAcquireSettings>::~CComObject<class
   PhotoAcquireSettings>(void) */

void __thiscall
ATL::CComObject<PhotoAcquireSettings>::~CComObject<PhotoAcquireSettings>
          (CComObject<PhotoAcquireSettings> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoAcquireSettings2__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IPhotoAcquireSettingsEx__;
  *(undefined4 *)&this->field_0x8 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  PhotoAcquireSettings::~PhotoAcquireSettings((PhotoAcquireSettings *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireSettings>::`vector_deleting_destructor'
// Address: 10043cb0   Size: 39 bytes
// Mangled: ??_E?$CComObject@VPhotoAcquireSettings@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class PhotoAcquireSettings>::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<PhotoAcquireSettings>::_vector_deleting_destructor_
          (CComObject<PhotoAcquireSettings> *this,uint param_1)

{
  ~CComObject<PhotoAcquireSettings>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x484);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireSettings>::CreateInstance
// Address: 10043cdd   Size: 139 bytes
// Mangled: ?CreateInstance@?$CComObject@VPhotoAcquireSettings@@@ATL@@SGJPAPAV12@@Z
// ==========================================================================
/* public: static long __stdcall ATL::CComObject<class PhotoAcquireSettings>::CreateInstance(class
   ATL::CComObject<class PhotoAcquireSettings> * *) */

long ATL::CComObject<PhotoAcquireSettings>::CreateInstance
               (CComObject<class_PhotoAcquireSettings> **param_1)

{
  long lVar1;
  CComObject<PhotoAcquireSettings> *this;
  int iVar2;
  int *in_ECX;
  void *pvVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10090575;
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
    this = BasePrivate::New(0x484,true);
    if (this == (CComObject<PhotoAcquireSettings> *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = CComObject<PhotoAcquireSettings>(this,pvVar3);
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
// ATL::CComObject<PhotoAcquireSettings>::CComObject<PhotoAcquireSettings>
// Address: 10043d82   Size: 94 bytes
// Mangled: ??0?$CComObject@VPhotoAcquireSettings@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class PhotoAcquireSettings>::CComObject<class
   PhotoAcquireSettings>(void *) */

CComObject<PhotoAcquireSettings> * __thiscall
ATL::CComObject<PhotoAcquireSettings>::CComObject<PhotoAcquireSettings>
          (CComObject<PhotoAcquireSettings> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined ***)this->pad_0x0 = &PhotoAcquireSettings::_vftable__for__IPhotoAcquireSettings2__;
  *(undefined ***)(this->pad_0x0 + 4) =
       &PhotoAcquireSettings::_vftable__for__IPhotoAcquireSettingsEx__;
  TransferSettings::TransferSettings((TransferSettings *)((int)&this->field_0x8 + 4));
  Base::String::String((String *)&this->field_0x478);
  pCVar2 = _pAtlModule;
  *(undefined4 *)&this->field_0x480 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoAcquireSettings2__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IPhotoAcquireSettingsEx__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireSettings>::QueryInterface`adjustor{4}'
// Address: 10043df0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoAcquireSettings@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   PhotoAcquireSettings>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<PhotoAcquireSettings>::QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<PhotoAcquireSettings> *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoAcquireSettings>::Release`adjustor{4}'
// Address: 10043e00   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VPhotoAcquireSettings@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoAcquireSettings>::Release`adjustor{4}' (void) */

ulong ATL::CComObject<PhotoAcquireSettings>::Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<PhotoAcquireSettings> *)(in_stack_00000004 + -4));
  return uVar1;
}

