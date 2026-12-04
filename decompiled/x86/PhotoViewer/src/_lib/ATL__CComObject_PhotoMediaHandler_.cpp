// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComObject<PhotoMediaHandler>
#include "../../types.h"

// ==========================================================================
// ATL::CComObject<PhotoMediaHandler>::QueryInterface
// Address: 10040320   Size: 28 bytes
// Mangled: ?QueryInterface@?$CComObject@VPhotoMediaHandler@@@ATL@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ATL::CComObject<class PhotoMediaHandler>::QueryInterface(struct
   _GUID const &,void * *) */

long ATL::CComObject<PhotoMediaHandler>::QueryInterface
               (CComObject<PhotoMediaHandler> *this,_GUID *param_2,void **param_3)

{
  long lVar1;
  _GUID *unaff_EBP;
  void **unaff_retaddr;
  
  lVar1 = AtlInternalQueryInterface(param_2,(_ATL_INTMAP_ENTRY *)param_3,unaff_EBP,unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandler>::Release
// Address: 10040350   Size: 74 bytes
// Mangled: ?Release@?$CComObject@VPhotoMediaHandler@@@ATL@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ATL::CComObject<class PhotoMediaHandler>::Release(void)
    */

ulong ATL::CComObject<PhotoMediaHandler>::Release(CComObject<PhotoMediaHandler> *this)

{
  code *pcVar1;
  ulong uVar2;
  undefined4 uVar3;
  ModuleLockHelper local_5;
  
  uVar2 = CComObjectRootEx<ATL::CComMultiThreadModel>::InternalRelease
                    ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x4);
  if (uVar2 == 0) {
    ModuleLockHelper::ModuleLockHelper(&local_5);
    if (this != (CComObject<PhotoMediaHandler> *)0x0) {
      uVar3 = 1;
      pcVar1 = this->vftable->_vector_deleting_destructor_;
      __empty_global_delete();
      (*pcVar1)(uVar3);
    }
    ModuleLockHelper::~ModuleLockHelper(&local_5);
  }
  return uVar2;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandler>::~CComObject<PhotoMediaHandler>
// Address: 100403a0   Size: 53 bytes
// Mangled: ??1?$CComObject@VPhotoMediaHandler@@@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CComObject<class PhotoMediaHandler>::~CComObject<class
   PhotoMediaHandler>(void) */

void __thiscall
ATL::CComObject<PhotoMediaHandler>::~CComObject<PhotoMediaHandler>
          (CComObject<PhotoMediaHandler> *this)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  
  pCVar2 = _pAtlModule;
  this->vftable = (CComObject<PhotoMediaHandler>_vtbl *)&_vftable_;
  *(undefined4 *)&this->field_0x4 = 0xc0000001;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 8);
  __empty_global_delete();
  (*pcVar1)();
  PhotoMediaHandler::~PhotoMediaHandler((PhotoMediaHandler *)this);
  return;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandler>::CComObject<PhotoMediaHandler>
// Address: 100403db   Size: 100 bytes
// Mangled: ??0?$CComObject@VPhotoMediaHandler@@@ATL@@QAE@PAX@Z
// ==========================================================================
/* public: __thiscall ATL::CComObject<class PhotoMediaHandler>::CComObject<class
   PhotoMediaHandler>(void *) */

CComObject<PhotoMediaHandler> * __thiscall
ATL::CComObject<PhotoMediaHandler>::CComObject<PhotoMediaHandler>
          (CComObject<PhotoMediaHandler> *this,void *param_1)

{
  code *pcVar1;
  CAtlModule *pCVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *(undefined4 *)&this->field_0x4 = 0;
  puVar4 = (undefined4 *)&this->field_0x8;
  for (iVar3 = 6; pCVar2 = _pAtlModule, iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined1 *)&this->field_0x20 = 0;
  *(undefined4 *)((int)&this->field_0x20 + 4) = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  *(undefined4 *)((int)&this->field_0x30 + 4) = 0;
  *(undefined4 *)&this->field_0x38 = 10;
  *(undefined4 *)&this->field_0x48 = 0;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
  *(undefined4 *)&this->field_0x40 = 0;
  *(undefined2 *)((int)&this->field_0x40 + 4) = 0;
  *(undefined4 *)&this->field_0x50 = 0;
  this->vftable = (CComObject<PhotoMediaHandler>_vtbl *)&_vftable_;
  pcVar1 = *(code **)(*(int *)pCVar2->pad_0x0 + 4);
  __empty_global_delete();
  (*pcVar1)();
  return this;
}

// ==========================================================================
// ATL::CComObject<PhotoMediaHandler>::`vector_deleting_destructor'
// Address: 100404c0   Size: 36 bytes
// Mangled: ??_E?$CComObject@VPhotoMediaHandler@@@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CComObject<class PhotoMediaHandler>::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ATL::CComObject<PhotoMediaHandler>::_vector_deleting_destructor_
          (CComObject<PhotoMediaHandler> *this,uint param_1)

{
  ~CComObject<PhotoMediaHandler>(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x54);
  }
  return this;
}

