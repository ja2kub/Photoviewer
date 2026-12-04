// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::QueryInterface
// Address: 100187d0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> >::QueryInterface(struct _GUID const &,void * *) */

long ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::QueryInterface
               (CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *this,_GUID *param_2,
               void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::Release
// Address: 10018800   Size: 85 bytes
// Mangled: ?Release@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoPickerClientCallbackProxy<class AcquisitionWizard> >::Release(void) */

ulong ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::Release
                (CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *this)

{
  int iVar1;
  code *pcVar2;
  uint unaff_ESI;
  ModuleLockHelper local_5;
  
  iVar1 = *(int *)&this->field_0x10;
  if ((iVar1 != 0x7fffffff) && (*(int *)&this->field_0x10 = iVar1 + -1, iVar1 + -1 == 0)) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *)0x0) {
      pcVar2 = *(code **)(*(int *)this->pad_0x0 + 0x98);
      CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
      CallConstructors((ItemData *)0x1,unaff_ESI);
      (*pcVar2)();
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return iVar1 - 1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::~CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>
// Address: 10018884   Size: 64 bytes
// Mangled: ??1?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> >::~CComObject<class PhotoPickerClientCallbackProxy<class AcquisitionWizard>
   >(void) */

void __thiscall
ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::
~CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>
          (CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoPickerClientCallback__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IPhotoPickerClientSelectionCallback__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IPhotoPickerClientEventCallback__;
  *(undefined ***)((int)&this->field_0x8 + 4) =
       &_vftable__for__IPhotoPickerClientReclusterableCallback__;
  *(undefined4 *)&this->field_0x10 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::`scalar_deleting_destructor'
// Address: 10019b80   Size: 36 bytes
// Mangled: ??_G?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> >::`scalar deleting destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::_scalar_deleting_destructor_
          (CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *this,uint param_1)

{
  ~CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x18);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>
// Address: 10019baa   Size: 73 bytes
// Mangled: ??0?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class PhotoPickerClientCallbackProxy<class AcquisitionWizard>
   >::CComObject<class PhotoPickerClientCallbackProxy<class AcquisitionWizard> >(void *) */

CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> * __thiscall
ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::
CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>
          (CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  uint unaff_ESI;
  ItemData *unaff_EDI;
  
  pCVar2 = _pAtlModule;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoPickerClientCallback__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IPhotoPickerClientSelectionCallback__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__IPhotoPickerClientEventCallback__;
  *(undefined ***)((int)&this->field_0x8 + 4) =
       &_vftable__for__IPhotoPickerClientReclusterableCallback__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(unaff_EDI,unaff_ESI);
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::QueryInterface`adjustor{4}'
// Address: 1001a980   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> >::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::
     QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *)
                         (param_1[-1].Data4 + 4),(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::QueryInterface`adjustor{8}'
// Address: 1001a9b0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> >::QueryInterface`adjustor{8}' (struct _GUID const &,void * *) */

long ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::
     QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *)
                         param_1[-1].Data4,(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::QueryInterface`adjustor{12}'
// Address: 1001aa00   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class PhotoPickerClientCallbackProxy<class
   AcquisitionWizard> >::QueryInterface`adjustor{12}' (struct _GUID const &,void * *) */

long ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::
     QueryInterface_adjustor_12__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *)
                         &param_1[-1].Data2,(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::Release`adjustor{4}'
// Address: 1001aa30   Size: 10 bytes
// Mangled: ?Release@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoPickerClientCallbackProxy<class AcquisitionWizard> >::Release`adjustor{4}' (void) */

ulong ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::Release_adjustor_4__
                (void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *)
                  (in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::AddRef`adjustor{8}'
// Address: 1001aa40   Size: 10 bytes
// Mangled: ?AddRef@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoPickerClientCallbackProxy<class AcquisitionWizard> >::AddRef`adjustor{8}' (void) */

ulong ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = CComObject<DefaultPhotoAcquireProgressCB>::AddRef
                    ((CComObject<DefaultPhotoAcquireProgressCB> *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::Release`adjustor{8}'
// Address: 1001aa60   Size: 10 bytes
// Mangled: ?Release@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoPickerClientCallbackProxy<class AcquisitionWizard> >::Release`adjustor{8}' (void) */

ulong ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::Release_adjustor_8__
                (void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *)
                  (in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::Release`adjustor{12}'
// Address: 1001aaa0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@V?$PhotoPickerClientCallbackProxy@VAcquisitionWizard@@@@@ATL@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoPickerClientCallbackProxy<class AcquisitionWizard> >::Release`adjustor{12}' (void) */

ulong ATL::CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_>::Release_adjustor_12__
                (void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<PhotoPickerClientCallbackProxy<AcquisitionWizard>_> *)
                  (in_stack_00000004 + -0xc));
  return uVar1;
}

