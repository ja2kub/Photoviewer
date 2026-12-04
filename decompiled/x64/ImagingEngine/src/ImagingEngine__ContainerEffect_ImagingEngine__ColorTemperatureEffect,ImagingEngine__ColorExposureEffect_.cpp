// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ContainerEffect<ImagingEngine::ColorTemperatureEffect,ImagingEngine::ColorExposureEffect>
#include "../types.h"

// ==========================================================================
// ImagingEngine::ContainerEffect<ImagingEngine::ColorTemperatureEffect,ImagingEngine::ColorExposureEffect>::SetShader
// Address: 18005af90   Size: 16 bytes
// Mangled: ?SetShader@?$ContainerEffect@VColorTemperatureEffect@ImagingEngine@@VColorExposureEffect@2@@ImagingEngine@@UEAAXPEAVShader@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::ContainerEffect<class
   ImagingEngine::ColorTemperatureEffect,class ImagingEngine::ColorExposureEffect>::SetShader(class
   ImagingEngine::Shader * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::
ContainerEffect<ImagingEngine::ColorTemperatureEffect,ImagingEngine::ColorExposureEffect>::SetShader
          (ContainerEffect<ImagingEngine::ColorTemperatureEffect,ImagingEngine::ColorExposureEffect>
           *this,Shader *param_1)

{
  (**(code **)(*(longlong *)this->field_0x18 + 0x78))();
  return;
}

// ==========================================================================
// ImagingEngine::ContainerEffect<ImagingEngine::ColorTemperatureEffect,ImagingEngine::ColorExposureEffect>::HardwareRender
// Address: 18005ccf0   Size: 116 bytes
// Mangled: ?HardwareRender@?$ContainerEffect@VColorTemperatureEffect@ImagingEngine@@VColorExposureEffect@2@@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual bool __cdecl ImagingEngine::ContainerEffect<class
   ImagingEngine::ColorTemperatureEffect,class
   ImagingEngine::ColorExposureEffect>::HardwareRender(class ImagingEngine::BufferSource const *
   __ptr64,struct ImagingEngine::ViewContext const & __ptr64,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64) __ptr64 */

bool __thiscall
ImagingEngine::
ContainerEffect<ImagingEngine::ColorTemperatureEffect,ImagingEngine::ColorExposureEffect>::
HardwareRender(ContainerEffect<ImagingEngine::ColorTemperatureEffect,ImagingEngine::ColorExposureEffect>
               *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
              SourceContext *param_5,ImageBuffer **param_6)

{
  undefined1 uVar1;
  
  ColorTemperatureEffect::EnsureBaseEffectData((ColorTemperatureEffect *)this);
  uVar1 = (**(code **)(*(longlong *)this->field_0x18 + 0x68))
                    ((longlong *)this->field_0x18,param_1,param_2,param_3,param_4,param_5,param_6);
  return (bool)uVar1;
}

// ==========================================================================
// ImagingEngine::ContainerEffect<ImagingEngine::ColorTemperatureEffect,ImagingEngine::ColorExposureEffect>::SoftwareRender
// Address: 18005d460   Size: 116 bytes
// Mangled: ?SoftwareRender@?$ContainerEffect@VColorTemperatureEffect@ImagingEngine@@VColorExposureEffect@2@@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::ContainerEffect<class
   ImagingEngine::ColorTemperatureEffect,class
   ImagingEngine::ColorExposureEffect>::SoftwareRender(class ImagingEngine::BufferSource const *
   __ptr64,struct ImagingEngine::ViewContext const & __ptr64,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::
ContainerEffect<ImagingEngine::ColorTemperatureEffect,ImagingEngine::ColorExposureEffect>::
SoftwareRender(ContainerEffect<ImagingEngine::ColorTemperatureEffect,ImagingEngine::ColorExposureEffect>
               *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
              SourceContext *param_5,ImageBuffer **param_6)

{
  ColorTemperatureEffect::EnsureBaseEffectData((ColorTemperatureEffect *)this);
  (**(code **)(*(longlong *)this->field_0x18 + 0x70))
            ((longlong *)this->field_0x18,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

