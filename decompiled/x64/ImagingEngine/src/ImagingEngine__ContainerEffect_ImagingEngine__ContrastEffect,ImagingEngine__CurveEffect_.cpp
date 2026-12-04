// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>
#include "../types.h"

// ==========================================================================
// ImagingEngine::ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>::`vector_deleting_destructor'
// Address: 18005a220   Size: 52 bytes
// Mangled: ??_E?$ContainerEffect@VContrastEffect@ImagingEngine@@VCurveEffect@2@@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine::ContainerEffect<class
   ImagingEngine::ContrastEffect,class ImagingEngine::CurveEffect>::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>::
_vector_deleting_destructor_
          (ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect> *this,
          uint param_1)

{
  HardwareEffectT<ImagingEngine::CurveSourceEffect>::
  ~HardwareEffectT<ImagingEngine::CurveSourceEffect>
            ((HardwareEffectT<ImagingEngine::CurveSourceEffect> *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x20);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>::HardwareRender
// Address: 18005aa10   Size: 116 bytes
// Mangled: ?HardwareRender@?$ContainerEffect@VContrastEffect@ImagingEngine@@VCurveEffect@2@@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual bool __cdecl ImagingEngine::ContainerEffect<class
   ImagingEngine::ContrastEffect,class ImagingEngine::CurveEffect>::HardwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine::ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>::
HardwareRender(ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect> *this,
              BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
              SourceContext *param_5,ImageBuffer **param_6)

{
  undefined1 uVar1;
  
  ContrastEffect::EnsureBaseEffectData((ContrastEffect *)this);
  uVar1 = (**(code **)(*(longlong *)this->field_0x18 + 0x68))
                    ((longlong *)this->field_0x18,param_1,param_2,param_3,param_4,param_5,param_6);
  return (bool)uVar1;
}

// ==========================================================================
// ImagingEngine::ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>::SoftwareRender
// Address: 18005afb0   Size: 116 bytes
// Mangled: ?SoftwareRender@?$ContainerEffect@VContrastEffect@ImagingEngine@@VCurveEffect@2@@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::ContainerEffect<class
   ImagingEngine::ContrastEffect,class ImagingEngine::CurveEffect>::SoftwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>::
SoftwareRender(ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect> *this,
              BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
              SourceContext *param_5,ImageBuffer **param_6)

{
  ContrastEffect::EnsureBaseEffectData((ContrastEffect *)this);
  (**(code **)(*(longlong *)this->field_0x18 + 0x70))
            ((longlong *)this->field_0x18,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

