// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComCreator<ATL::CComObject<PhotoDocumentLoadWorker>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComCreator<ATL::CComObject<PhotoDocumentLoadWorker>_>::CreateInstance
// Address: 18000d088   Size: 244 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VPhotoDocumentLoadWorker@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComCreator<class ATL::CComObject<class PhotoDocumentLoadWorker>
   >::CreateInstance(void * __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL::CComCreator<ATL::CComObject<PhotoDocumentLoadWorker>_>::CreateInstance
          (void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  int iVar2;
  PhotoDocumentLoadWorker *this;
  int iVar3;
  
  if (param_3 == (void **)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    iVar2 = -0x7ff8fff2;
    this = BasePrivate::New(0x1f0,true);
    if (this != (PhotoDocumentLoadWorker *)0x0) {
      PhotoDocumentLoadWorker::PhotoDocumentLoadWorker(this);
      *(undefined ***)this->pad_0x0 =
           &CComObject<PhotoDocumentLoadWorker>::_vftable__for__IPhotoDocumentLoadWorker__;
      this->field_0x8 = &CComObject<PhotoDocumentLoadWorker>::_vftable__for__IProgressCallback__;
      this->field_0x10 = &CComObject<PhotoDocumentLoadWorker>::_vftable__for__Base__Thread__;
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
                            (this,&_GUID_91d12eb7_5fdd_49ba_ad91_1ad5f5827123,param_3), iVar2 != 0))
      {
        (**(code **)this->field_0x10)(&this->field_0x10,1);
      }
    }
  }
  return iVar2;
}

