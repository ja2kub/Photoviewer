// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__AdaptToComObject<ImagingEngine__MultiCurveLayerCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__MultiCurveLayerCom>::AddRef
// Address: 18000d7c0   Size: 16 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VMultiCurveLayerCom@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MultiCurveLayerCom>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MultiCurveLayerCom__AddRef
          (AdaptToComObject__ImagingEngine_MultiCurveLayerCom *self)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(*(longlong *)self->field_0x30 + 8))(self->field_0x30);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__MultiCurveLayerCom>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 18007b480   Size: 9 bytes
// Mangled: ??_E?$AdaptToComObject@VMultiCurveLayerCom@ImagingEngine@@@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MultiCurveLayerCom>::Gh_vector_deleting_destructorGh_adjustor_8 (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MultiCurveLayerCom___vector_deleting_destructor__adjustor_8__
          (AdaptToComObject__ImagingEngine_MultiCurveLayerCom *self,uint param_1)

{
  return ImagingEngine__AdaptToComObject__ImagingEngine_MultiCurveLayerCom___vector_deleting_destructor_((AdaptToComObject__ImagingEngine_MultiCurveLayerCom *)((char *)self - 8), param_1);
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__MultiCurveLayerCom>::GhidraQ_vector_deleting_destructor
// Address: 18007b4e0   Size: 73 bytes
// Mangled: ??_E?$AdaptToComObject@VMultiCurveLayerCom@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MultiCurveLayerCom>::Gh_vector_deleting_destructor(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MultiCurveLayerCom___vector_deleting_destructor_
          (AdaptToComObject__ImagingEngine_MultiCurveLayerCom *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_AdaptToComObject_ImagingEngine_MultiCurveLayerCom___vftable__for__API__IMultiCurveLayer__;
  self->field_0x8 = &ImagingEngine_AdaptToComObject_ImagingEngine_MultiCurveLayerCom___vftable__for__ImagingEngine__LayerToCom__;
  MultiCurveLayerCom__dtor_MultiCurveLayerCom((MultiCurveLayerCom *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x38);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject<ImagingEngine__MultiCurveLayerCom>::QueryInterface
// Address: 18007c0c0   Size: 267 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMultiCurveLayerCom@ImagingEngine@@@ImagingEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MultiCurveLayerCom>::QueryInterface(struct _GUID const & __ptr64,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MultiCurveLayerCom__QueryInterface
          (AdaptToComObject__ImagingEngine_MultiCurveLayerCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  longlong lVar2;
  AdaptToComObject__ImagingEngine_MultiCurveLayerCom *pAVar3;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2 = *(longlong *)param_1 + -0x433a46d2f16ca8b3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + 0x635cb4fd4b307555;
    }
    if (lVar2 == 0) {
      pAVar3 = (AdaptToComObject__ImagingEngine_MultiCurveLayerCom *)self->field_0x30;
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
            Gh_h1852b138____l2___thread_safe_static_guard_0__) {
          _Init_thread_header(&Gh_h1852b138____l2___thread_safe_static_guard_0__);
          if (Gh_h1852b138____l2___thread_safe_static_guard_0__ == -1) {
            _DAT_1801d4bd8 = 0;
            _DAT_1801d4bc8 = 8;
            uRam00000001801d4bd0 = 0;
            _Init_thread_footer(&Gh_h1852b138____l2___thread_safe_static_guard_0__);
          }
        }
        pAVar3 = MapInterface(self,(MapEntry *)
                                   &Gh_h1852b138____l2___mapEntries,param_1);
      }
    }
    *param_2 = pAVar3;
    if (pAVar3 == (AdaptToComObject__ImagingEngine_MultiCurveLayerCom *)0x0) {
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
// ImagingEngine__AdaptToComObject<ImagingEngine__MultiCurveLayerCom>::QueryInterfaceGhidraQ_adjustor{8}
// Address: 18007c1e0   Size: 9 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMultiCurveLayerCom@ImagingEngine@@@ImagingEngine@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__AdaptToComObject<class
   ImagingEngine__MultiCurveLayerCom>::QueryInterfaceGh_adjustor_8 (struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__AdaptToComObject__ImagingEngine_MultiCurveLayerCom__QueryInterface_adjustor_8__
          (AdaptToComObject__ImagingEngine_MultiCurveLayerCom *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ImagingEngine__AdaptToComObject__ImagingEngine_MultiCurveLayerCom__QueryInterface((AdaptToComObject__ImagingEngine_MultiCurveLayerCom *)&self[-1].field_0x30
                         ,param_1,param_2);
  return lVar1;
}

