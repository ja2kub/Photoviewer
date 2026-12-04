// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ContainerEffect<ImagingEngine__ColorTemperatureEffect,ImagingEngine__ColorExposureEffect>
#include "../types.h"

// ==========================================================================
// ImagingEngine__ContainerEffect<ImagingEngine__ColorTemperatureEffect,ImagingEngine__ColorExposureEffect>::SetShader
// Address: 18005af90   Size: 16 bytes
// Mangled: ?SetShader@?$ContainerEffect@VColorTemperatureEffect@ImagingEngine@@VColorExposureEffect@2@@ImagingEngine@@UEAAXPEAVShader@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__ContainerEffect<class
   ImagingEngine__ColorTemperatureEffect,class ImagingEngine__ColorExposureEffect>::SetShader(class
   ImagingEngine__Shader * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ContainerEffect__ImagingEngine_ColorTemperatureEffect_ImagingEngine_ColorExposureEffect__SetShader
          (ContainerEffect__ImagingEngine_ColorTemperatureEffect_ImagingEngine_ColorExposureEffect
           *self,Shader *param_1)

{
  (**(code **)(*(longlong *)self->field_0x18 + 0x78))((void *)(self->field_0x18));
  return;
}

// ==========================================================================
// ImagingEngine__ContainerEffect<ImagingEngine__ColorTemperatureEffect,ImagingEngine__ColorExposureEffect>::HardwareRender
// Address: 18005ccf0   Size: 116 bytes
// Mangled: ?HardwareRender@?$ContainerEffect@VColorTemperatureEffect@ImagingEngine@@VColorExposureEffect@2@@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual bool __cdecl ImagingEngine__ContainerEffect<class
   ImagingEngine__ColorTemperatureEffect,class
   ImagingEngine__ColorExposureEffect>::HardwareRender(class ImagingEngine__BufferSource const *
   __ptr64,struct ImagingEngine__ViewContext const & __ptr64,enum
   API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct ImagingEngine__SourceContext
   * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64) __ptr64 */

bool __thiscall
ImagingEngine__ContainerEffect__ImagingEngine_ColorTemperatureEffect_ImagingEngine_ColorExposureEffect__HardwareRender(ContainerEffect__ImagingEngine_ColorTemperatureEffect_ImagingEngine_ColorExposureEffect
               *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
              SourceContext *param_5,ImageBuffer **param_6)

{
  undefined1 uVar1;
  
  ColorTemperatureEffect__EnsureBaseEffectData((ColorTemperatureEffect *)self);
  uVar1 = (**(code **)(*(longlong *)self->field_0x18 + 0x68))
                    ((longlong *)self->field_0x18,param_1,param_2,param_3,param_4,param_5,param_6);
  return (bool)uVar1;
}

// ==========================================================================
// ImagingEngine__ContainerEffect<ImagingEngine__ColorTemperatureEffect,ImagingEngine__ColorExposureEffect>::SoftwareRender
// Address: 18005d460   Size: 116 bytes
// Mangled: ?SoftwareRender@?$ContainerEffect@VColorTemperatureEffect@ImagingEngine@@VColorExposureEffect@2@@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__ContainerEffect<class
   ImagingEngine__ColorTemperatureEffect,class
   ImagingEngine__ColorExposureEffect>::SoftwareRender(class ImagingEngine__BufferSource const *
   __ptr64,struct ImagingEngine__ViewContext const & __ptr64,enum
   API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct ImagingEngine__SourceContext
   * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ContainerEffect__ImagingEngine_ColorTemperatureEffect_ImagingEngine_ColorExposureEffect__SoftwareRender(ContainerEffect__ImagingEngine_ColorTemperatureEffect_ImagingEngine_ColorExposureEffect
               *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
              SourceContext *param_5,ImageBuffer **param_6)

{
  ColorTemperatureEffect__EnsureBaseEffectData((ColorTemperatureEffect *)self);
  (**(code **)(*(longlong *)self->field_0x18 + 0x70))
            ((longlong *)self->field_0x18,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

