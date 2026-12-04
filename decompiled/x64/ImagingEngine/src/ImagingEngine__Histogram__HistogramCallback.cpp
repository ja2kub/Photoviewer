// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Histogram::HistogramCallback
#include "../types.h"

// ==========================================================================
// ImagingEngine::Histogram::HistogramCallback::`scalar_deleting_destructor'
// Address: 18000be60   Size: 43 bytes
// Mangled: ??_GHistogramCallback@Histogram@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::Histogram::HistogramCallback::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::Histogram::HistogramCallback::_scalar_deleting_destructor_
          (HistogramCallback *this,uint param_1)

{
  this->vftable = (HistogramCallback_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x10);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::Histogram::HistogramCallback::Create
// Address: 18000c804   Size: 150 bytes
// Mangled: ?Create@HistogramCallback@Histogram@ImagingEngine@@SAXPEAV23@PEAPEAV123@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::Histogram::HistogramCallback::Create(class
   ImagingEngine::Histogram * __ptr64,class ImagingEngine::Histogram::HistogramCallback * __ptr64 *
   __ptr64) */

void __cdecl
ImagingEngine::Histogram::HistogramCallback::Create(Histogram *param_1,HistogramCallback **param_2)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  local_res8 = BasePrivate::New(0x20,true);
  if (local_res8 != (ColorManagementEffect *)0x0) {
    local_res8->field_0x8 = 0;
    *(undefined4 *)&local_res8->field_0x18 = 0;
    local_res8->vftable =
         (ColorManagementEffect_vtbl *)
         &CallbackObject<ImagingEngine::Histogram::HistogramCallback>::
          _vftable__for__ImagingEngine__Histogram__HistogramCallback__;
    local_res8->field_0x10 =
         &CallbackObject<ImagingEngine::Histogram::HistogramCallback>::
          _vftable__for__Base__RefCountBase__;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res8,local_res8);
  pCVar1 = local_res8;
  local_res8->field_0x8 = param_1;
  *param_2 = (HistogramCallback *)local_res8;
  (*local_res8->vftable->_o__purecall_0x8)(local_res8);
  (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  return;
}

// ==========================================================================
// ImagingEngine::Histogram::HistogramCallback::ProcessBuffer
// Address: 18000ce00   Size: 9 bytes
// Mangled: ?ProcessBuffer@HistogramCallback@Histogram@ImagingEngine@@UEAAXPEAVImageBuffer@3@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@3@AEBUSourceContext@3@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::Histogram::HistogramCallback::ProcessBuffer(class
   ImagingEngine::ImageBuffer * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,struct ImagingEngine::SourceContext const & __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::Histogram::HistogramCallback::ProcessBuffer
          (HistogramCallback *this,ImageBuffer *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          SourceContext *param_3)

{
  Histogram::ProcessBuffer((Histogram *)this->field_0x8,param_1,param_2);
  return;
}

// ==========================================================================
// ImagingEngine::Histogram::HistogramCallback::Reset
// Address: 18000d030   Size: 20 bytes
// Mangled: ?Reset@HistogramCallback@Histogram@ImagingEngine@@UEAA_N_N@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine::Histogram::HistogramCallback::Reset(bool) __ptr64 */

bool __thiscall
ImagingEngine::Histogram::HistogramCallback::Reset(HistogramCallback *this,bool param_1)

{
  Histogram::Reset((Histogram *)this->field_0x8);
  return true;
}

