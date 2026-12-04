// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComCreator<ATL::CComObject<PhotoDocument>_>
#include "../../types.h"

// ==========================================================================
// ATL::CComCreator<ATL::CComObject<PhotoDocument>_>::CreateInstance
// Address: 180058d80   Size: 278 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VPhotoDocument@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL::CComCreator<class ATL::CComObject<class PhotoDocument>
   >::CreateInstance(void * __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL::CComCreator<ATL::CComObject<PhotoDocument>_>::CreateInstance
          (void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  int iVar2;
  PhotoDocument *this;
  int iVar3;
  
  if (param_3 == (void **)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    iVar2 = -0x7ff8fff2;
    this = BasePrivate::New(0x160,true);
    if (this != (PhotoDocument *)0x0) {
      PhotoDocument::PhotoDocument(this);
      *(undefined ***)this->pad_0x0 = &CComObject<PhotoDocument>::_vftable__for__IPhotoDocument__;
      this->field_0x8 = &CComObject<PhotoDocument>::_vftable__for__ICachedDocument__;
      this->field_0x10 = &CComObject<PhotoDocument>::_vftable__for__IRotateable__;
      this->field_0x18 = &CComObject<PhotoDocument>::_vftable__for__IMultiPage__;
      this->field_0x20 = &CComObject<PhotoDocument>::_vftable__for__IEaselPhodeoDisplayState__;
      this->field_0x28 =
           &CComObject<PhotoDocument>::
            _vftable__for__ATL__CWindowImpl<PhotoDocument,ATL::CWindow,ATL::CWinTraits<1442840576,0>_>__
      ;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))();
      lVar1 = CComSafeDeleteCriticalSection::Init
                        ((CComSafeDeleteCriticalSection *)&this->field_0x78);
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
                            (this,&_GUID_e2c10a63_113c_46f3_86dd_fae67e722f30,param_3), iVar2 != 0))
      {
        (**(code **)(this->field_0x28 + 8))(&this->field_0x28,1);
      }
    }
  }
  return iVar2;
}

