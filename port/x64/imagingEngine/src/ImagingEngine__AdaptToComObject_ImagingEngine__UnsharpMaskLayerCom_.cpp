// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__AdaptToComObject<ImagingEngine__UnsharpMaskLayerCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__UnsharpMaskLayerCom>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 18007c4d0   Size: 9 bytes
// Mangled: ??_E?$AdaptToComObject@VUnsharpMaskLayerCom@ImagingEngine@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__UnsharpMaskLayerCom>::Gh_vector_deleting_destructorGh_adjustor_8 (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_UnsharpMaskLayerCom___vector_deleting_destructor__adjustor_8__
          (AdaptToComObject__ImagingEngine_UnsharpMaskLayerCom *self,uint param_1)

{
  return ImagingEngine__AdaptToComObject__ImagingEngine_UnsharpMaskLayerCom___scalar_deleting_destructor_((AdaptToComObject__ImagingEngine_UnsharpMaskLayerCom *)((char *)self - 8), param_1);
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__UnsharpMaskLayerCom>::GhidraQ_scalar_deleting_destructor
// Address: 18007c510   Size: 73 bytes
// Mangled: ??_G?$AdaptToComObject@VUnsharpMaskLayerCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__UnsharpMaskLayerCom>::Gh_scalar_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_UnsharpMaskLayerCom___scalar_deleting_destructor_
          (AdaptToComObject__ImagingEngine_UnsharpMaskLayerCom *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_AdaptToComObject_ImagingEngine_UnsharpMaskLayerCom___vftable__for__API__IUnsharpMaskLayer__;
  self->field_0x8 = &ImagingEngine_AdaptToComObject_ImagingEngine_UnsharpMaskLayerCom___vftable__for__ImagingEngine__LayerToCom__;
  UnsharpMaskLayerCom__dtor_UnsharpMaskLayerCom((UnsharpMaskLayerCom *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x38);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__UnsharpMaskLayerCom>::QueryInterface
// Address: 18007cb80   Size: 267 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VUnsharpMaskLayerCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__UnsharpMaskLayerCom>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_UnsharpMaskLayerCom__QueryInterface
          (AdaptToComObject__ImagingEngine_UnsharpMaskLayerCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  longlong lVar2;
  AdaptToComObject__ImagingEngine_UnsharpMaskLayerCom *pAVar3;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar3 = (AdaptToComObject__ImagingEngine_UnsharpMaskLayerCom *)self->field_0x30;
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
        if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 4) <
            Gh_h9b81c0d7____l2___thread_safe_static_guard_0__) {
          _Init_thread_header(&Gh_h9b81c0d7____l2___thread_safe_static_guard_0__);
          if (Gh_h9b81c0d7____l2___thread_safe_static_guard_0__ == -1) {
            _DAT_1801d4c08 = 0;
            _DAT_1801d4bf8 = 8;
            uRam00000001801d4c00 = 0;
            _Init_thread_footer(&Gh_h9b81c0d7____l2___thread_safe_static_guard_0__);
          }
        }
        pAVar3 = MapInterface(self,(MapEntry *)
                                   &Gh_h9b81c0d7____l2___mapEntries,param_1);
      }
    }
    *param_2 = pAVar3;
    if (pAVar3 == (AdaptToComObject__ImagingEngine_UnsharpMaskLayerCom *)0x0) {
      lVar1 = -0x7fffbffe;
    }
    else {
      (**(code **)(*(longlong *)self->pad_0x0 + 8))(self);
      lVar1 = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__UnsharpMaskLayerCom>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 18007cca0   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VUnsharpMaskLayerCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__UnsharpMaskLayerCom>::QueryInterfaceGh_adjustor_8 (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_UnsharpMaskLayerCom__QueryInterface_adjustor_8__
          (AdaptToComObject__ImagingEngine_UnsharpMaskLayerCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_UnsharpMaskLayerCom__QueryInterface((AdaptToComObject__ImagingEngine_UnsharpMaskLayerCom *)
                         &self[-1].field_0x30,param_1,param_2);
  return lVar1;
}

