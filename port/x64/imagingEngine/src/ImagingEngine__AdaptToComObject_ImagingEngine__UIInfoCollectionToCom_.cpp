// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__AdaptToComObject<ImagingEngine__UIInfoCollectionToCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__UIInfoCollectionToCom>::AddRef
// Address: 18000bef0   Size: 16 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VUIInfoCollectionToCom@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__UIInfoCollectionToCom>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_UIInfoCollectionToCom__AddRef
          (AdaptToComObject__ImagingEngine_UIInfoCollectionToCom *self)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*(longlong *)self->field_0x18 + 8))(self->field_0x18);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__UIInfoCollectionToCom>::GhidraQ_vector_deleting_destructor
// Address: 18001a390   Size: 66 bytes
// Mangled: ??_E?$AdaptToComObject@VUIInfoCollectionToCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__UIInfoCollectionToCom>::Gh_vector_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_UIInfoCollectionToCom___vector_deleting_destructor_
          (AdaptToComObject__ImagingEngine_UIInfoCollectionToCom *self,uint param_1)

{
  self->vftable =
       (AdaptToComObject__ImagingEngine_UIInfoCollectionToCom_vtbl *)
       &UIInfoCollectionToCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x20);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__UIInfoCollectionToCom>::QueryInterface
// Address: 18001aaa0   Size: 135 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VUIInfoCollectionToCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__UIInfoCollectionToCom>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_UIInfoCollectionToCom__QueryInterface
          (AdaptToComObject__ImagingEngine_UIInfoCollectionToCom *self,_GUID *param_1,
          void **param_2)

{
  long lVar1;
  longlong lVar2;
  AdaptToComObject__ImagingEngine_UIInfoCollectionToCom *pAVar3;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar3 = (AdaptToComObject__ImagingEngine_UIInfoCollectionToCom *)self->field_0x18;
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
                                   &Gh_hde4c7b7f____l2___mapEntries,param_1);
      }
    }
    *param_2 = pAVar3;
    if (pAVar3 == (AdaptToComObject__ImagingEngine_UIInfoCollectionToCom *)0x0) {
      lVar1 = -0x7fffbffe;
    }
    else {
      (*self->vftable->AddRef)(self);
      lVar1 = 0;
    }
  }
  return lVar1;
}

