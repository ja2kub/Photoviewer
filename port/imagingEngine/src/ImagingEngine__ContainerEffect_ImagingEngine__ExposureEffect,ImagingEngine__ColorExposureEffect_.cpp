// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ContainerEffect_ImagingEngine_ExposureEffect_ImagingEngine_ColorExposureEffect
#include "../compat.h"

// ==========================================================================
// SetShader
// Address: 100a0050   Size: 36 bytes
// Mangled: ?SetShader@?$ContainerEffect@VExposureEffect@ImagingEngine@@VColorExposureEffect@2@@ImagingEngine@@UAEXPAVShader@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_ContainerEffect_class_ExposureEffect_class_ColorExposureEffect__SetShader(class
   Shader *) */

void ContainerEffect_ImagingEngine_ExposureEffect_ImagingEngine_ColorExposureEffect__SetShader(ContainerEffect_ImagingEngine_ExposureEffect_ImagingEngine_ColorExposureEffect *self,
         Shader *param_1)

{
  CNodeVariable *this_00;
  
  this_00 = *(CNodeVariable **)((int)(self[3].vftable)->__o__purecall + 0x3c);
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(param_1);
  return;
}

// ==========================================================================
// SoftwareRender
// Address: 100a12f0   Size: 51 bytes
// Mangled: ?SoftwareRender@?$ContainerEffect@VExposureEffect@ImagingEngine@@VColorExposureEffect@2@@ImagingEngine@@UAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_ContainerEffect_class_ExposureEffect_class_ColorExposureEffect__SoftwareRender(class
   BufferSource const *,struct ViewContext const &,enum
   PixelFormat,enum Mode,struct SourceContext
   *,class ImageBuffer * *) */

void ContainerEffect_ImagingEngine_ExposureEffect_ImagingEngine_ColorExposureEffect__SoftwareRender(ContainerEffect_ImagingEngine_ExposureEffect_ImagingEngine_ColorExposureEffect
               *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
              SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *this_00;
  
  this_00 = *(CNodeVariable **)((int)(self[3].vftable)->__o__purecall + 0x38);
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// HardwareRender
// Address: 100a1330   Size: 51 bytes
// Mangled: ?HardwareRender@?$ContainerEffect@VExposureEffect@ImagingEngine@@VColorExposureEffect@2@@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine_ContainerEffect_class_ExposureEffect_class_ColorExposureEffect__HardwareRender(class
   BufferSource const *,struct ViewContext const &,enum
   PixelFormat,enum Mode,struct SourceContext
   *,class ImageBuffer * *) */

bool __thiscall
ContainerEffect_ImagingEngine_ExposureEffect_ImagingEngine_ColorExposureEffect__HardwareRender(ContainerEffect_ImagingEngine_ExposureEffect_ImagingEngine_ColorExposureEffect
               *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
              SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *this_00;
  undefined1 uVar1;
  
  this_00 = *(CNodeVariable **)((int)(self[3].vftable)->__o__purecall + 0x34);
  D3DXShader_CNodeVariable_Print(this_00);
  uVar1 = ((code)this_00)(param_1,param_2,param_3,param_4,param_5,param_6);
  return (bool)uVar1;
}

