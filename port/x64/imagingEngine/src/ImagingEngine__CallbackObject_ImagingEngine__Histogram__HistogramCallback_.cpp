// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__CallbackObject<ImagingEngine__Histogram__HistogramCallback>
#include "../types.h"

// ==========================================================================
// ImagingEngine__CallbackObject<ImagingEngine__Histogram__HistogramCallback>::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{16}
// Address: 18000bd20   Size: 9 bytes
// Mangled: ??_E?$CallbackObject@VHistogramCallback@Histogram@ImagingEngine@@@ImagingEngine@@OBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__CallbackObject<class
   ImagingEngine__Histogram__HistogramCallback>::Gh_vector_deleting_destructorGh_adjustor_16
   (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__CallbackObject__ImagingEngine_Histogram_HistogramCallback___vector_deleting_destructor__adjustor_16__
          (CallbackObject__ImagingEngine_Histogram_HistogramCallback *self,uint param_1)

{
  return ImagingEngine__CallbackObject__ImagingEngine_Histogram_HistogramCallback___scalar_deleting_destructor_((CallbackObject__ImagingEngine_Histogram_HistogramCallback *)((char *)self - 16), param_1);
}

// ==========================================================================
// ImagingEngine__CallbackObject<ImagingEngine__Histogram__HistogramCallback>::GhidraQ_scalar_deleting_destructor
// Address: 18000bda0   Size: 54 bytes
// Mangled: ??_G?$CallbackObject@VHistogramCallback@Histogram@ImagingEngine@@@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__CallbackObject<class
   ImagingEngine__Histogram__HistogramCallback>::Gh_scalar_deleting_destructor(unsigned int) __ptr64
    */

void * __thiscall
ImagingEngine__CallbackObject__ImagingEngine_Histogram_HistogramCallback___scalar_deleting_destructor_
          (CallbackObject__ImagingEngine_Histogram_HistogramCallback *self,uint param_1)

{
  self->field_0x10 = &Base__RefCountBase___vftable_;
  *(undefined ***)self->pad_0x0 = &Histogram__HistogramCallback___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x20);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__CallbackObject<ImagingEngine__Histogram__HistogramCallback>::AddRef
// Address: 18000bf10   Size: 9 bytes
// Mangled: ?AddRef@?$CallbackObject@VHistogramCallback@Histogram@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__CallbackObject<class
   ImagingEngine__Histogram__HistogramCallback>::AddRef(void) __ptr64 */

ulong __thiscall
ImagingEngine__CallbackObject__ImagingEngine_Histogram_HistogramCallback__AddRef
          (CallbackObject__ImagingEngine_Histogram_HistogramCallback *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)&self->field_0x18 + 1;
  *(ulong *)&self->field_0x18 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__CallbackObject<ImagingEngine__Histogram__HistogramCallback>::Release
// Address: 18000cf80   Size: 9 bytes
// Mangled: ?Release@?$CallbackObject@VHistogramCallback@Histogram@ImagingEngine@@@ImagingEngine@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ImagingEngine__CallbackObject<class
   ImagingEngine__Histogram__HistogramCallback>::Release(void) __ptr64 */

ulong __thiscall
ImagingEngine__CallbackObject__ImagingEngine_Histogram_HistogramCallback__Release
          (CallbackObject__ImagingEngine_Histogram_HistogramCallback *self)

{
  ulong uVar1;
  
  uVar1 = Base__RefCountBase__BaseRelease((RefCountBase *)&self->field_0x10);
  return uVar1;
}

