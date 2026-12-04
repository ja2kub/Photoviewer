// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__AdaptToComObject<ImagingEngine__SystemImageReaderCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__SystemImageReaderCom>::GhidraQ_vector_deleting_destructor
// Address: 1800a5b40   Size: 66 bytes
// Mangled: ??_E?$AdaptToComObject@VSystemImageReaderCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__SystemImageReaderCom>::Gh_vector_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_SystemImageReaderCom___vector_deleting_destructor_
          (AdaptToComObject__ImagingEngine_SystemImageReaderCom *self,uint param_1)

{
  self->vftable =
       (AdaptToComObject__ImagingEngine_SystemImageReaderCom_vtbl *)
       &SystemImageWriterCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x20);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__SystemImageReaderCom>::QueryInterface
// Address: 1800a6300   Size: 135 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VSystemImageReaderCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__SystemImageReaderCom>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_SystemImageReaderCom__QueryInterface
          (AdaptToComObject__ImagingEngine_SystemImageReaderCom *self,_GUID *param_1,void **param_2
          )

{
  long lVar1;
  longlong lVar2;
  AdaptToComObject__ImagingEngine_SystemImageReaderCom *pAVar3;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar3 = (AdaptToComObject__ImagingEngine_SystemImageReaderCom *)self->field_0x18;
    }
    else {
      GhidraSub((void *)&(lVar2), 0, 4) = param_1->Data1;
      GhidraSub((void *)&(lVar2), 4, 2) = param_1->Data2;
      GhidraSub((void *)&(lVar2), 6, 2) = param_1->Data3;
      if (lVar2 == 0) {
        lVar2 = *(longlong *)param_1->Data4 + -0x46000000000000c0;
      }
      if (lVar2 == 0) {
        pAVar3 = self;
      }
      else {
        pAVar3 = MapInterface(self,(MapEntry *)
                                   &Gh_ha6a42211____l2___mapEntries,param_1);
      }
    }
    *param_2 = pAVar3;
    if (pAVar3 == (AdaptToComObject__ImagingEngine_SystemImageReaderCom *)0x0) {
      lVar1 = -0x7fffbffe;
    }
    else {
      (*self->vftable->AddRef)(self);
      lVar1 = 0;
    }
  }
  return lVar1;
}

