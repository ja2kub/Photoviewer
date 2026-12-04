// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComCreator<ATL__CComObject<PhotoDocument>_>
#include "../../types.h"

// ==========================================================================
// ATL__CComCreator__ATL_CComObject_PhotoDocument__CreateInstance
// Address: 180058d80   Size: 278 bytes
// Mangled: ?CreateInstance@?$CComCreator@V?$CComObject@VPhotoDocument@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl ATL__CComCreator<class ATL__CComObject__class_PhotoDocument
   >::CreateInstance(void * __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) */

long __cdecl
ATL__CComCreator__ATL_CComObject_PhotoDocument__CreateInstance
          (void *param_1,_GUID *param_2,void **param_3)

{
  long lVar1;
  int iVar2;
  PhotoDocument *self;
  int iVar3;
  
  if (param_3 == (void **)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    iVar2 = -0x7ff8fff2;
    self = BasePrivate__New(0x160,true);
    if (self != (PhotoDocument *)0x0) {
      PhotoDocument__PhotoDocument(self);
      *(undefined ***)self->pad_0x0 = &CComObject__PhotoDocument___vftable__for__IPhotoDocument__;
      self->field_0x8 = &CComObject__PhotoDocument___vftable__for__ICachedDocument__;
      self->field_0x10 = &CComObject__PhotoDocument___vftable__for__IRotateable__;
      self->field_0x18 = &CComObject__PhotoDocument___vftable__for__IMultiPage__;
      self->field_0x20 = &CComObject__PhotoDocument___vftable__for__IEaselPhodeoDisplayState__;
      self->field_0x28 =
           &CComObject__PhotoDocument___vftable__for__ATL__CWindowImpl__PhotoDocument_ATL_CWindow_ATL_CWinTraits_1442840576_0__
      ;
      (**(code **)(*(longlong *)_pAtlModule->pad_0x0 + 8))(_pAtlModule);
      lVar1 = CComSafeDeleteCriticalSection__Init
                        ((CComSafeDeleteCriticalSection *)&self->field_0x78);
      iVar3 = 0;
      if (lVar1 < 0) {
        iVar3 = lVar1;
      }
      iVar2 = 0;
      if (iVar3 < 0) {
        iVar2 = iVar3;
      }
      if ((iVar2 != 0) ||
         (iVar2 = (*(code *)**(undefined8 **)self->pad_0x0)
                            (self,&_GUID_e2c10a63_113c_46f3_86dd_fae67e722f30,param_3), iVar2 != 0))
      {
        (**(code **)(self->field_0x28 + 8))(&self->field_0x28,1);
      }
    }
  }
  return iVar2;
}

