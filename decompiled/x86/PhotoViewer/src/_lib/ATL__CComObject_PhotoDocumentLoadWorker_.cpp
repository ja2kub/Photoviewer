// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PhotoDocumentLoadWorker>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PhotoDocumentLoadWorker>::Release
// Address: 1004b8f0   Size: 75 bytes
// Mangled: ?Release@?$CComObject@VPhotoDocumentLoadWorker@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoDocumentLoadWorker>::Release(void) */

ulong ATL::CComObject<PhotoDocumentLoadWorker>::Release(CComObject<PhotoDocumentLoadWorker> *this)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalRelease
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(this[1].pad_0x0 + 4));
  if (uVar2 == 0) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<PhotoDocumentLoadWorker> *)0x0) {
      uVar3 = 1;
      pcVar1 = (code *)**(undefined4 **)&this->field_0x8;
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<PhotoDocumentLoadWorker>::QueryInterface
// Address: 1004ba30   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocumentLoadWorker@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class
   PhotoDocumentLoadWorker>::QueryInterface(struct _GUID const &,void * *) */

long ATL::CComObject<PhotoDocumentLoadWorker>::QueryInterface
               (CComObject<PhotoDocumentLoadWorker> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocumentLoadWorker>::~CComObject<PhotoDocumentLoadWorker>
// Address: 1004ba52   Size: 67 bytes
// Mangled: ??1?$CComObject@VPhotoDocumentLoadWorker@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class PhotoDocumentLoadWorker>::~CComObject<class
   PhotoDocumentLoadWorker>(void) */

void __thiscall
ATL::CComObject<PhotoDocumentLoadWorker>::~CComObject<PhotoDocumentLoadWorker>
          (CComObject<PhotoDocumentLoadWorker> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoDocumentLoadWorker__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IProgressCallback__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__Base__Thread__;
  *(undefined4 *)(this[1].pad_0x0 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  PhotoDocumentLoadWorker::~PhotoDocumentLoadWorker((PhotoDocumentLoadWorker *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<PhotoDocumentLoadWorker>::`scalar_deleting_destructor'
// Address: 1004bac5   Size: 39 bytes
// Mangled: ??_G?$CComObject@VPhotoDocumentLoadWorker@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class PhotoDocumentLoadWorker>::`scalar
   deleting destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<PhotoDocumentLoadWorker>::_scalar_deleting_destructor_
          (CComObject<PhotoDocumentLoadWorker> *this,uint param_1)

{
  ~CComObject<PhotoDocumentLoadWorker>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x150);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoDocumentLoadWorker>::Release`adjustor{4}'
// Address: 1004bbf0   Size: 10 bytes
// Mangled: ?Release@?$CComObject@VPhotoDocumentLoadWorker@@@ATL@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoDocumentLoadWorker>::Release`adjustor{4}' (void) */

ulong ATL::CComObject<PhotoDocumentLoadWorker>::Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((CComObject<PhotoDocumentLoadWorker> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocumentLoadWorker>::`vector_deleting_destructor'`adjustor{8}'
// Address: 1004bc00   Size: 8 bytes
// Mangled: ??_E?$CComObject@VPhotoDocumentLoadWorker@@@ATL@@W7AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall ATL::CComObject<class PhotoDocumentLoadWorker>::`vector
   deleting destructor'`adjustor{8}' (unsigned int) */

void * __thiscall
ATL::CComObject<PhotoDocumentLoadWorker>::_vector_deleting_destructor__adjustor_8__
          (CComObject<PhotoDocumentLoadWorker> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CComObject<PhotoDocumentLoadWorker> *)&this[-1].field_0x8,param_1);
  return pvVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocumentLoadWorker>::QueryInterface`adjustor{4}'
// Address: 1004bc10   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocumentLoadWorker@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   PhotoDocumentLoadWorker>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<PhotoDocumentLoadWorker>::QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<PhotoDocumentLoadWorker> *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

