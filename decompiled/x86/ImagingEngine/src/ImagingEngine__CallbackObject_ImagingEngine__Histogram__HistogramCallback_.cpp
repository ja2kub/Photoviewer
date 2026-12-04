// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::CallbackObject<ImagingEngine::Histogram::HistogramCallback>
#include "../types.h"

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::Histogram::HistogramCallback>::Release
// Address: 100409b0   Size: 49 bytes
// Mangled: ?Release@?$CallbackObject@VHistogramCallback@Histogram@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::CallbackObject<class
   ImagingEngine::Histogram::HistogramCallback>::Release(void) */

ulong ImagingEngine::CallbackObject<ImagingEngine::Histogram::HistogramCallback>::Release
                (CallbackObject<ImagingEngine::Histogram::HistogramCallback> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)((int)&this->field_0x8 + 4) - 1;
  *(ulong *)((int)&this->field_0x8 + 4) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)&this->field_0x8;
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::Histogram::HistogramCallback>::AddRef
// Address: 100409f0   Size: 19 bytes
// Mangled: ?AddRef@?$CallbackObject@VHistogramCallback@Histogram@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::CallbackObject<class
   ImagingEngine::Histogram::HistogramCallback>::AddRef(void) */

ulong ImagingEngine::CallbackObject<ImagingEngine::Histogram::HistogramCallback>::AddRef
                (CallbackObject<ImagingEngine::Histogram::HistogramCallback> *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)((int)&this->field_0x8 + 4) + 1;
  *(ulong *)((int)&this->field_0x8 + 4) = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::Histogram::HistogramCallback>::`vector_deleting_destructor'
// Address: 10040a80   Size: 45 bytes
// Mangled: ??_E?$CallbackObject@VHistogramCallback@Histogram@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::CallbackObject<class
   ImagingEngine::Histogram::HistogramCallback>::`vector deleting destructor'(unsigned int) */

void * __thiscall
ImagingEngine::CallbackObject<ImagingEngine::Histogram::HistogramCallback>::
_vector_deleting_destructor_
          (CallbackObject<ImagingEngine::Histogram::HistogramCallback> *this,uint param_1)

{
  *(undefined ***)&this->field_0x8 = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined ***)this->pad_0x0 = &Histogram::HistogramCallback::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x10);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::CallbackObject<ImagingEngine::Histogram::HistogramCallback>::`vector_deleting_destructor'`adjustor{8}'
// Address: 100450e0   Size: 8 bytes
// Mangled: ??_E?$CallbackObject@VHistogramCallback@Histogram@ImagingEngine@@@ImagingEngine@@O7AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::CallbackObject<class
   ImagingEngine::Histogram::HistogramCallback>::`vector deleting destructor'`adjustor{8}' (unsigned
   int) */

void * __thiscall
ImagingEngine::CallbackObject<ImagingEngine::Histogram::HistogramCallback>::
_vector_deleting_destructor__adjustor_8__
          (CallbackObject<ImagingEngine::Histogram::HistogramCallback> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((CallbackObject<ImagingEngine::Histogram::HistogramCallback> *)
                      &this[-1].field_0x8,param_1);
  return pvVar1;
}

