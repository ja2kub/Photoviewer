// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>
#include "../types.h"

// ==========================================================================
// ImagingEngine::ContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>::SoftwareRender
// Address: 100ada60   Size: 58 bytes
// Mangled: ?SoftwareRender@?$ContainerEffect@VColorExposureEffect@ImagingEngine@@VCurveEffect@2@@ImagingEngine@@UAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::ContainerEffect<class
   ImagingEngine::ColorExposureEffect,class ImagingEngine::CurveEffect>::SoftwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::ContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>::
SoftwareRender(ContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect> *this,
              BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
              SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *this_00;
  
  ColorExposureEffect::EnsureBaseEffectData((ColorExposureEffect *)this);
  this_00 = *(CNodeVariable **)((int)(this[3].vftable)->__o__purecall + 0x38);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>::HardwareRender
// Address: 100adaa0   Size: 58 bytes
// Mangled: ?HardwareRender@?$ContainerEffect@VColorExposureEffect@ImagingEngine@@VCurveEffect@2@@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::ContainerEffect<class
   ImagingEngine::ColorExposureEffect,class ImagingEngine::CurveEffect>::HardwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

bool __thiscall
ImagingEngine::ContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect>::
HardwareRender(ContainerEffect<ImagingEngine::ColorExposureEffect,ImagingEngine::CurveEffect> *this,
              BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
              SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *this_00;
  undefined1 uVar1;
  
  ColorExposureEffect::EnsureBaseEffectData((ColorExposureEffect *)this);
  this_00 = *(CNodeVariable **)((int)(this[3].vftable)->__o__purecall + 0x34);
  D3DXShader::CNodeVariable::Print(this_00);
  uVar1 = (*(code *)this_00)(param_1,param_2,param_3,param_4,param_5,param_6);
  return (bool)uVar1;
}

