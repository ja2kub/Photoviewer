// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ViewCallbackToNative
#include "../types.h"

// ==========================================================================
// ImagingEngine__ViewCallbackToNative::GhidraQ_vector_deleting_destructor
// Address: 18000d730   Size: 43 bytes
// Mangled: ??_EViewCallbackToNative@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__ViewCallbackToNative::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ViewCallbackToNative___vector_deleting_destructor_
          (ViewCallbackToNative *self,uint param_1)

{
  self->vftable = (ViewCallbackToNative_vtbl *)&ImagingEngine_ViewCallbackToNative___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(self,8);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ViewCallbackToNative__ProcessBuffer
// Address: 180016aa0   Size: 128 bytes
// Mangled: ?ProcessBuffer@ViewCallbackToNative@ImagingEngine@@UEAAXPEAVImageBuffer@2@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@AEBUSourceContext@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__ViewCallbackToNative__ProcessBuffer(class
   ImagingEngine__ImageBuffer * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__SourceContext const & __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__ViewCallbackToNative__ProcessBuffer
          (ViewCallbackToNative *self,ImageBuffer *param_1,
          RectT__ImagingEngine_IntegerTypes *param_2,SourceContext *param_3)

{
  int iVar1;
  longlong *plVar2;
  IImageBuffer *local_res8;
  
  local_res8 = (IImageBuffer *)0x0;
  ToCom__ImagingEngine_ImageBuffer_API_IImageBuffer(param_1,&local_res8);
  plVar2 = (longlong *)(*self->vftable->_o__purecall_0x38)(self);
  iVar1 = (**(code **)(*plVar2 + 0x20))(plVar2,local_res8,param_2,param_3);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&local_res8);
  return;
}

// ==========================================================================
// ImagingEngine__ViewCallbackToNative__Reset
// Address: 180016b30   Size: 63 bytes
// Mangled: ?Reset@ViewCallbackToNative@ImagingEngine@@UEAA_N_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual bool __cdecl ImagingEngine__ViewCallbackToNative__Reset(bool) __ptr64 */

bool __thiscall ImagingEngine__ViewCallbackToNative__Reset(ViewCallbackToNative *self,bool param_1)

{
  int iVar1;
  longlong *plVar2;
  
  plVar2 = (longlong *)(*self->vftable->_o__purecall_0x38)(self);
  iVar1 = (**(code **)(*plVar2 + 0x18))(plVar2,param_1);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  return iVar1 == 0;
}

