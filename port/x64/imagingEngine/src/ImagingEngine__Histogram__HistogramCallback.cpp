// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__Histogram__HistogramCallback
#include "../types.h"

// ==========================================================================
// ImagingEngine__Histogram__HistogramCallback::GhidraQ_scalar_deleting_destructor
// Address: 18000be60   Size: 43 bytes
// Mangled: ??_GHistogramCallback@Histogram@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__Histogram__HistogramCallback::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__Histogram__HistogramCallback___scalar_deleting_destructor_
          (HistogramCallback *self,uint param_1)

{
  self->vftable = (HistogramCallback_vtbl *)&ImagingEngine_Histogram_HistogramCallback___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x10);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__Histogram__HistogramCallback__Create
// Address: 18000c804   Size: 150 bytes
// Mangled: ?Create@HistogramCallback@Histogram@ImagingEngine@@SAXPEAV23@PEAPEAV123@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__Histogram__HistogramCallback__Create(class
   ImagingEngine__Histogram * __ptr64,class ImagingEngine__Histogram__HistogramCallback * __ptr64 *
   __ptr64) */

void __cdecl
ImagingEngine__Histogram__HistogramCallback__Create(Histogram *param_1,HistogramCallback **param_2)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  local_res8 = BasePrivate__New(0x20,true);
  if (local_res8 != (ColorManagementEffect *)0x0) {
    local_res8->field_0x8 = 0;
    *(undefined4 *)&local_res8->field_0x18 = 0;
    local_res8->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_Histogram_HistogramCallback___vftable__for__ImagingEngine__Histogram__HistogramCallback__;
    local_res8->field_0x10 =
         &ImagingEngine_Histogram_HistogramCallback___vftable__for__Base__RefCountBase__;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res8,local_res8);
  pCVar1 = local_res8;
  local_res8->field_0x8 = param_1;
  *param_2 = (HistogramCallback *)local_res8;
  (*local_res8->vftable->_o__purecall_0x8)(local_res8);
  (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  return;
}

// ==========================================================================
// ImagingEngine__Histogram__HistogramCallback__ProcessBuffer
// Address: 18000ce00   Size: 9 bytes
// Mangled: ?ProcessBuffer@HistogramCallback@Histogram@ImagingEngine@@UEAAXPEAVImageBuffer@3@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@3@AEBUSourceContext@3@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__Histogram__HistogramCallback__ProcessBuffer(class
   ImagingEngine__ImageBuffer * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__SourceContext const & __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__Histogram__HistogramCallback__ProcessBuffer
          (HistogramCallback *self,ImageBuffer *param_1,RectT__ImagingEngine_IntegerTypes *param_2,
          SourceContext *param_3)

{
  Histogram__ProcessBuffer((Histogram *)self->field_0x8,param_1,param_2);
  return;
}

// ==========================================================================
// ImagingEngine__Histogram__HistogramCallback__Reset
// Address: 18000d030   Size: 20 bytes
// Mangled: ?Reset@HistogramCallback@Histogram@ImagingEngine@@UEAA_N_N@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine__Histogram__HistogramCallback__Reset(bool) __ptr64 */

bool __thiscall
ImagingEngine__Histogram__HistogramCallback__Reset(HistogramCallback *self,bool param_1)

{
  Histogram__Reset((Histogram *)self->field_0x8);
  return true;
}

