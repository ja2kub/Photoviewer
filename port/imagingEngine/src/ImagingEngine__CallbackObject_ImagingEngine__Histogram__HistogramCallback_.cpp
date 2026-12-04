// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CallbackObject_ImagingEngine_Histogram_HistogramCallback
#include "../compat.h"

// ==========================================================================
// Release
// Address: 100409b0   Size: 49 bytes
// Mangled: ?Release@?$CallbackObject@VHistogramCallback@Histogram@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_CallbackObject_class_HistogramCallback__Release(void) */

ulong ImagingEngine__CallbackObject_ImagingEngine_Histogram_HistogramCallback__Release
                (CallbackObject_ImagingEngine_Histogram_HistogramCallback *self)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)((int)&self->field_0x8 + 4) - 1;
  *(ulong *)((int)&self->field_0x8 + 4) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)&self->field_0x8;
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// AddRef
// Address: 100409f0   Size: 19 bytes
// Mangled: ?AddRef@?$CallbackObject@VHistogramCallback@Histogram@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_CallbackObject_class_HistogramCallback__AddRef(void) */

ulong ImagingEngine__CallbackObject_ImagingEngine_Histogram_HistogramCallback__AddRef
                (CallbackObject_ImagingEngine_Histogram_HistogramCallback *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)((int)&self->field_0x8 + 4) + 1;
  *(ulong *)((int)&self->field_0x8 + 4) = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__CallbackObject_ImagingEngine_Histogram_HistogramCallback__GhidraQ_vector_deleting_destructor
// Address: 10040a80   Size: 45 bytes
// Mangled: ??_E?$CallbackObject@VHistogramCallback@Histogram@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine_CallbackObject_class_HistogramCallback__GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall
CallbackObject_ImagingEngine_Histogram_HistogramCallback___vector_deleting_destructor_(CallbackObject_ImagingEngine_Histogram_HistogramCallback *self,uint param_1)

{
  *(undefined ***)&self->field_0x8 = &Base__RefCountBaseMultiThreaded___vftable_;
  *(undefined ***)self->pad_0x0 = &Histogram__HistogramCallback___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x10);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__CallbackObject_ImagingEngine_Histogram_HistogramCallback__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_8
// Address: 100450e0   Size: 8 bytes
// Mangled: ??_E?$CallbackObject@VHistogramCallback@Histogram@ImagingEngine@@@ImagingEngine@@O7AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_CallbackObject_class_HistogramCallback__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_8 (unsigned
   int) */

void * __thiscall
CallbackObject_ImagingEngine_Histogram_HistogramCallback___vector_deleting_destructor__adjustor_8__(CallbackObject_ImagingEngine_Histogram_HistogramCallback *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((CallbackObject_ImagingEngine_Histogram_HistogramCallback *)
                      &self[-1].field_0x8,param_1);
  return pvVar1;
}

