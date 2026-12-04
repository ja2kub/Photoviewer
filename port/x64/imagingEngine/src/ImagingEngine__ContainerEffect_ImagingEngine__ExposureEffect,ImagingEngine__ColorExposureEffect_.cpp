// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ContainerEffect<ImagingEngine__ExposureEffect,ImagingEngine__ColorExposureEffect>
#include "../types.h"

// ==========================================================================
// ImagingEngine__ContainerEffect<ImagingEngine__ExposureEffect,ImagingEngine__ColorExposureEffect>::HardwareRender
// Address: 18005b910   Size: 58 bytes
// Mangled: ?HardwareRender@?$ContainerEffect@VExposureEffect@ImagingEngine@@VColorExposureEffect@2@@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual bool __cdecl ImagingEngine__ContainerEffect<class
   ImagingEngine__ExposureEffect,class ImagingEngine__ColorExposureEffect>::HardwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine__ContainerEffect__ImagingEngine_ExposureEffect_ImagingEngine_ColorExposureEffect__HardwareRender(ContainerEffect__ImagingEngine_ExposureEffect_ImagingEngine_ColorExposureEffect
               *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
              SourceContext *param_5,ImageBuffer **param_6)

{
  undefined1 uVar1;
  
  uVar1 = (**(code **)(*(longlong *)self->field_0x18 + 0x68))((void *)(self->field_0x18));
  return (bool)uVar1;
}

// ==========================================================================
// ImagingEngine__ContainerEffect<ImagingEngine__ExposureEffect,ImagingEngine__ColorExposureEffect>::SoftwareRender
// Address: 18005bf00   Size: 58 bytes
// Mangled: ?SoftwareRender@?$ContainerEffect@VExposureEffect@ImagingEngine@@VColorExposureEffect@2@@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__ContainerEffect<class
   ImagingEngine__ExposureEffect,class ImagingEngine__ColorExposureEffect>::SoftwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__ContainerEffect__ImagingEngine_ExposureEffect_ImagingEngine_ColorExposureEffect__SoftwareRender(ContainerEffect__ImagingEngine_ExposureEffect_ImagingEngine_ColorExposureEffect
               *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
              SourceContext *param_5,ImageBuffer **param_6)

{
  (**(code **)(*(longlong *)self->field_0x18 + 0x70))((void *)(self->field_0x18));
  return;
}

