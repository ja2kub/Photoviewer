// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ContainerEffect<ImagingEngine__ColorExposureEffect,ImagingEngine__CurveEffect>
#include "../types.h"

// ==========================================================================
// ImagingEngine__ContainerEffect<ImagingEngine__ColorExposureEffect,ImagingEngine__CurveEffect>::HardwareRender
// Address: 180066d50   Size: 116 bytes
// Mangled: ?HardwareRender@?$ContainerEffect@VColorExposureEffect@ImagingEngine@@VCurveEffect@2@@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual bool __cdecl ImagingEngine__ContainerEffect<class
   ImagingEngine__ColorExposureEffect,class ImagingEngine__CurveEffect>::HardwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine__ContainerEffect__ImagingEngine_ColorExposureEffect_ImagingEngine_CurveEffect__HardwareRender(ContainerEffect__ImagingEngine_ColorExposureEffect_ImagingEngine_CurveEffect *self,
              BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
              SourceContext *param_5,ImageBuffer **param_6)

{
  undefined1 uVar1;
  
  ColorExposureEffect__EnsureBaseEffectData((ColorExposureEffect *)self);
  uVar1 = (**(code **)(*(longlong *)self->field_0x18 + 0x68))
                    ((longlong *)self->field_0x18,param_1,param_2,param_3,param_4,param_5,param_6);
  return (bool)uVar1;
}

// ==========================================================================
// ImagingEngine__ContainerEffect<ImagingEngine__ColorExposureEffect,ImagingEngine__CurveEffect>::SoftwareRender
// Address: 180066fe0   Size: 116 bytes
// Mangled: ?SoftwareRender@?$ContainerEffect@VColorExposureEffect@ImagingEngine@@VCurveEffect@2@@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__ContainerEffect<class
   ImagingEngine__ColorExposureEffect,class ImagingEngine__CurveEffect>::SoftwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__ContainerEffect__ImagingEngine_ColorExposureEffect_ImagingEngine_CurveEffect__SoftwareRender(ContainerEffect__ImagingEngine_ColorExposureEffect_ImagingEngine_CurveEffect *self,
              BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
              SourceContext *param_5,ImageBuffer **param_6)

{
  ColorExposureEffect__EnsureBaseEffectData((ColorExposureEffect *)self);
  (**(code **)(*(longlong *)self->field_0x18 + 0x70))
            ((longlong *)self->field_0x18,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

