// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ViewCallbackToNative
#include "../types.h"

// ==========================================================================
// ImagingEngine::ViewCallbackToNative::`vector_deleting_destructor'
// Address: 18000d730   Size: 43 bytes
// Mangled: ??_EViewCallbackToNative@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::ViewCallbackToNative::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ViewCallbackToNative::_vector_deleting_destructor_
          (ViewCallbackToNative *this,uint param_1)

{
  this->vftable = (ViewCallbackToNative_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(this,8);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ViewCallbackToNative::ProcessBuffer
// Address: 180016aa0   Size: 128 bytes
// Mangled: ?ProcessBuffer@ViewCallbackToNative@ImagingEngine@@UEAAXPEAVImageBuffer@2@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@AEBUSourceContext@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::ViewCallbackToNative::ProcessBuffer(class
   ImagingEngine::ImageBuffer * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,struct ImagingEngine::SourceContext const & __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::ViewCallbackToNative::ProcessBuffer
          (ViewCallbackToNative *this,ImageBuffer *param_1,
          RectT<ImagingEngine::IntegerTypes> *param_2,SourceContext *param_3)

{
  int iVar1;
  longlong *plVar2;
  IImageBuffer *local_res8;
  
  local_res8 = (IImageBuffer *)0x0;
  ToCom<ImagingEngine::ImageBuffer,API::IImageBuffer>(param_1,&local_res8);
  plVar2 = (longlong *)(*this->vftable->_o__purecall_0x38)(this);
  iVar1 = (**(code **)(*plVar2 + 0x20))(plVar2,local_res8,param_2,param_3);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&local_res8);
  return;
}

// ==========================================================================
// ImagingEngine::ViewCallbackToNative::Reset
// Address: 180016b30   Size: 63 bytes
// Mangled: ?Reset@ViewCallbackToNative@ImagingEngine@@UEAA_N_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual bool __cdecl ImagingEngine::ViewCallbackToNative::Reset(bool) __ptr64 */

bool __thiscall ImagingEngine::ViewCallbackToNative::Reset(ViewCallbackToNative *this,bool param_1)

{
  int iVar1;
  longlong *plVar2;
  
  plVar2 = (longlong *)(*this->vftable->_o__purecall_0x38)();
  iVar1 = (**(code **)(*plVar2 + 0x18))(plVar2,param_1);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  return iVar1 == 0;
}

