// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>
#include "../types.h"

// ==========================================================================
// ImagingEngine::ContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>::HardwareRender
// Address: 180066d50   Size: 116 bytes
// Mangled: ?HardwareRender@?$ContainerEffect@VColorExposureEffect@ImagingEngine@@VCurveEffect@2@@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual bool __cdecl ImagingEngine::ContainerEffect<class
   ImagingEngine::ColorExposureEffect,class ImagingEngine::CurveEffect>::HardwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine::ContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>::
HardwareRender(ContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect> *this,
              BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
              SourceContext *param_5,ImageBuffer **param_6)

{
  undefined1 uVar1;
  
  ColorExposureEffect::EnsureBaseEffectData((ColorExposureEffect *)this);
  uVar1 = (**(code **)(*(longlong *)this->field_0x18 + 0x68))
                    ((longlong *)this->field_0x18,param_1,param_2,param_3,param_4,param_5,param_6);
  return (bool)uVar1;
}

// ==========================================================================
// ImagingEngine::ContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>::SoftwareRender
// Address: 180066fe0   Size: 116 bytes
// Mangled: ?SoftwareRender@?$ContainerEffect@VColorExposureEffect@ImagingEngine@@VCurveEffect@2@@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::ContainerEffect<class
   ImagingEngine::ColorExposureEffect,class ImagingEngine::CurveEffect>::SoftwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::ContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>::
SoftwareRender(ContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect> *this,
              BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
              SourceContext *param_5,ImageBuffer **param_6)

{
  ColorExposureEffect::EnsureBaseEffectData((ColorExposureEffect *)this);
  (**(code **)(*(longlong *)this->field_0x18 + 0x70))
            ((longlong *)this->field_0x18,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

