// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PhotoDocumentSaveWorker>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PhotoDocumentSaveWorker>::AddRef
// Address: 1000c490   Size: 20 bytes
// Mangled: ?AddRef@?$CComObject@VPhotoDocumentSaveWorker@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class
   PhotoDocumentSaveWorker>::AddRef(void) */

ulong ATL::CComObject<PhotoDocumentSaveWorker>::AddRef(CComObject<PhotoDocumentSaveWorker> *this)

{
  ulong uVar1;
  
  uVar1 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalAddRef
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)((int)&this->field_0x10 + 4));
  return uVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocumentSaveWorker>::QueryInterface
// Address: 1004b8c0   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocumentSaveWorker@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class
   PhotoDocumentSaveWorker>::QueryInterface(struct _GUID const &,void * *) */

long ATL::CComObject<PhotoDocumentSaveWorker>::QueryInterface
               (CComObject<PhotoDocumentSaveWorker> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocumentSaveWorker>::~CComObject<PhotoDocumentSaveWorker>
// Address: 1004b941   Size: 67 bytes
// Mangled: ??1?$CComObject@VPhotoDocumentSaveWorker@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class PhotoDocumentSaveWorker>::~CComObject<class
   PhotoDocumentSaveWorker>(void) */

void __thiscall
ATL::CComObject<PhotoDocumentSaveWorker>::~CComObject<PhotoDocumentSaveWorker>
          (CComObject<PhotoDocumentSaveWorker> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoDocumentSaveWorker__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IProgressCallback__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__Base__Thread__;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  PhotoDocumentSaveWorker::~PhotoDocumentSaveWorker((PhotoDocumentSaveWorker *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<PhotoDocumentSaveWorker>::CComObject<PhotoDocumentSaveWorker>
// Address: 1004b98a   Size: 146 bytes
// Mangled: ??0?$CComObject@VPhotoDocumentSaveWorker@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class PhotoDocumentSaveWorker>::CComObject<class
   PhotoDocumentSaveWorker>(void *) */

CComObject<PhotoDocumentSaveWorker> * __thiscall
ATL::CComObject<PhotoDocumentSaveWorker>::CComObject<PhotoDocumentSaveWorker>
          (CComObject<PhotoDocumentSaveWorker> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  puVar4 = (undefined4 *)&this->field_0x18;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined1 *)&this->field_0x30 = 0;
  *(undefined ***)this->pad_0x0 =
       &PhotoDocumentSaveWorker::_vftable__for__IPhotoDocumentSaveWorker__;
  *(undefined ***)(this->pad_0x0 + 4) = &PhotoDocumentSaveWorker::_vftable__for__IProgressCallback__
  ;
  *(undefined ***)&this->field_0x8 = &PhotoDocumentSaveWorker::_vftable__for__Base__Thread__;
  Base::String::String((String *)((int)&this->field_0x30 + 4));
  Base::String::String((String *)&this->field_0x38);
  pCVar2 = _pAtlModule;
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
  *(undefined4 *)&this->field_0x40 = 0;
  *(undefined4 *)((int)&this->field_0x40 + 4) = 0;
  *(undefined4 *)&this->field_0x48 = 0;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
  *(undefined4 *)&this->field_0x60 = 1;
  *(undefined1 *)((int)&this->field_0x60 + 4) = 0;
  *(undefined1 *)((int)&this->field_0x60 + 5) = 0;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoDocumentSaveWorker__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IProgressCallback__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__Base__Thread__;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoDocumentSaveWorker>::`scalar_deleting_destructor'
// Address: 1004ba9b   Size: 36 bytes
// Mangled: ??_G?$CComObject@VPhotoDocumentSaveWorker@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class PhotoDocumentSaveWorker>::`scalar
   deleting destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<PhotoDocumentSaveWorker>::_scalar_deleting_destructor_
          (CComObject<PhotoDocumentSaveWorker> *this,uint param_1)

{
  ~CComObject<PhotoDocumentSaveWorker>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x68);
  }
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoDocumentSaveWorker>::QueryInterface`adjustor{4}'
// Address: 1004bbc0   Size: 10 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoDocumentSaveWorker@@@ATL@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ATL::CComObject<class
   PhotoDocumentSaveWorker>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ATL::CComObject<PhotoDocumentSaveWorker>::QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((CComObject<PhotoDocumentSaveWorker> *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoDocumentSaveWorker>::`vector_deleting_destructor'`adjustor{8}'
// Address: 1004bbe0   Size: 8 bytes
// Mangled: ??_E?$CComObject@VPhotoDocumentSaveWorker@@@ATL@@W7AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall ATL::CComObject<class PhotoDocumentSaveWorker>::`vector
   deleting destructor'`adjustor{8}' (unsigned int) */

void * __thiscall
ATL::CComObject<PhotoDocumentSaveWorker>::_vector_deleting_destructor__adjustor_8__
          (CComObject<PhotoDocumentSaveWorker> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((CComObject<PhotoDocumentSaveWorker> *)&this[-1].field_0x60,param_1);
  return pvVar1;
}

