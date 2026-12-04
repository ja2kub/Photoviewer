// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComCreator<ATL::CComObject<PhotoDocumentSaveWorker>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComCreator<ATL::CComObject<PhotoDocumentSaveWorker>_>::CreateInstance
// Address: 18005de50   Size: 244 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VPhotoDocumentSaveWorker@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComCreator<class ATL::CComObject<class PhotoDocumentSaveWorker>
   >::CreateInstance(void * __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL::CComCreator<ATL::CComObject<PhotoDocumentSaveWorker>_>::CreateInstance
          (void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  int iVar2;
  PhotoDocumentSaveWorker *this;
  int iVar3;
  
  if (param_3 == (void **)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    iVar2 = -0x7ff8fff2;
    this = BasePrivate::New(0xb0,true);
    if (this != (PhotoDocumentSaveWorker *)0x0) {
      PhotoDocumentSaveWorker::PhotoDocumentSaveWorker(this);
      *(undefined ***)this->pad_0x0 =
           &CComObject<PhotoDocumentSaveWorker>::_vftable__for__IPhotoDocumentSaveWorker__;
      this->field_0x8 = &CComObject<PhotoDocumentSaveWorker>::_vftable__for__IProgressCallback__;
      this->field_0x10 = &CComObject<PhotoDocumentSaveWorker>::_vftable__for__Base__Thread__;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
      lVar1 = CComSafeDeleteCriticalSection::Init
                        ((CComSafeDeleteCriticalSection *)&this->field_0x30);
      iVar3 = 0;
      if (lVar1 < 0) {
        iVar3 = lVar1;
      }
      iVar2 = 0;
      if (iVar3 < 0) {
        iVar2 = iVar3;
      }
      if ((iVar2 != 0) ||
         (iVar2 = (*(code *)**(undefined8 **)this->pad_0x0)
                            (this,&_GUID_dbfa699e_5669_4d81_8cda_6abd1c85b4f8,param_3), iVar2 != 0))
      {
        (**(code **)this->field_0x10)(&this->field_0x10,1);
      }
    }
  }
  return iVar2;
}

