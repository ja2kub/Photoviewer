// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ContainerEffect<ImagingEngine::ExposureEffect,ImagingEngine::ColorExposureEffect>
#include "../types.h"

// ==========================================================================
// ImagingEngine::ContainerEffect<ImagingEngine::ExposureEffect,ImagingEngine::ColorExposureEffect>::SetShader
// Address: 100a0050   Size: 36 bytes
// Mangled: ?SetShader@?$ContainerEffect@VExposureEffect@ImagingEngine@@VColorExposureEffect@2@@ImagingEngine@@UAEXPAVShader@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::ContainerEffect<class
   ImagingEngine::ExposureEffect,class ImagingEngine::ColorExposureEffect>::SetShader(class
   ImagingEngine::Shader *) */

void __thiscall
ImagingEngine::ContainerEffect<ImagingEngine::ExposureEffect,ImagingEngine::ColorExposureEffect>::
SetShader(ContainerEffect<ImagingEngine::ExposureEffect,ImagingEngine::ColorExposureEffect> *this,
         Shader *param_1)

{
  CNodeVariable *this_00;
  
  this_00 = *(CNodeVariable **)((int)(this[3].vftable)->__o__purecall + 0x3c);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(param_1);
  return;
}

// ==========================================================================
// ImagingEngine::ContainerEffect<ImagingEngine::ExposureEffect,ImagingEngine::ColorExposureEffect>::SoftwareRender
// Address: 100a12f0   Size: 51 bytes
// Mangled: ?SoftwareRender@?$ContainerEffect@VExposureEffect@ImagingEngine@@VColorExposureEffect@2@@ImagingEngine@@UAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::ContainerEffect<class
   ImagingEngine::ExposureEffect,class ImagingEngine::ColorExposureEffect>::SoftwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::ContainerEffect<ImagingEngine::ExposureEffect,ImagingEngine::ColorExposureEffect>::
SoftwareRender(ContainerEffect<ImagingEngine::ExposureEffect,ImagingEngine::ColorExposureEffect>
               *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
              SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *this_00;
  
  this_00 = *(CNodeVariable **)((int)(this[3].vftable)->__o__purecall + 0x38);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ContainerEffect<ImagingEngine::ExposureEffect,ImagingEngine::ColorExposureEffect>::HardwareRender
// Address: 100a1330   Size: 51 bytes
// Mangled: ?HardwareRender@?$ContainerEffect@VExposureEffect@ImagingEngine@@VColorExposureEffect@2@@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::ContainerEffect<class
   ImagingEngine::ExposureEffect,class ImagingEngine::ColorExposureEffect>::HardwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

bool __thiscall
ImagingEngine::ContainerEffect<ImagingEngine::ExposureEffect,ImagingEngine::ColorExposureEffect>::
HardwareRender(ContainerEffect<ImagingEngine::ExposureEffect,ImagingEngine::ColorExposureEffect>
               *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
              SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *this_00;
  undefined1 uVar1;
  
  this_00 = *(CNodeVariable **)((int)(this[3].vftable)->__o__purecall + 0x34);
  D3DXShader::CNodeVariable::Print(this_00);
  uVar1 = (*(code *)this_00)(param_1,param_2,param_3,param_4,param_5,param_6);
  return (bool)uVar1;
}

