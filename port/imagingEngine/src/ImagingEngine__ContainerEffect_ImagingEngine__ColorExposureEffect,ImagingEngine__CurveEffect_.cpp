// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ContainerEffect_ImagingEngine_ColorExposureEffect_ImagingEngine_CurveEffect
#include "../compat.h"

// ==========================================================================
// SoftwareRender
// Address: 100ada60   Size: 58 bytes
// Mangled: ?SoftwareRender@?$ContainerEffect@VColorExposureEffect@ImagingEngine@@VCurveEffect@2@@ImagingEngine@@UAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_ContainerEffect_class_ColorExposureEffect_class_CurveEffect__SoftwareRender(class
   BufferSource const *,struct ViewContext const &,enum
   PixelFormat,enum Mode,struct SourceContext
   *,class ImageBuffer * *) */

void ContainerEffect_ImagingEngine_ColorExposureEffect_ImagingEngine_CurveEffect__SoftwareRender(ContainerEffect_ImagingEngine_ColorExposureEffect_ImagingEngine_CurveEffect *self,
              BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
              SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *this_00;
  
  ColorExposureEffect__EnsureBaseEffectData((ColorExposureEffect *)self);
  this_00 = *(CNodeVariable **)((int)(self[3].vftable)->__o__purecall + 0x38);
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// HardwareRender
// Address: 100adaa0   Size: 58 bytes
// Mangled: ?HardwareRender@?$ContainerEffect@VColorExposureEffect@ImagingEngine@@VCurveEffect@2@@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine_ContainerEffect_class_ColorExposureEffect_class_CurveEffect__HardwareRender(class
   BufferSource const *,struct ViewContext const &,enum
   PixelFormat,enum Mode,struct SourceContext
   *,class ImageBuffer * *) */

bool __thiscall
ContainerEffect_ImagingEngine_ColorExposureEffect_ImagingEngine_CurveEffect__HardwareRender(ContainerEffect_ImagingEngine_ColorExposureEffect_ImagingEngine_CurveEffect *self,
              BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
              SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *this_00;
  undefined1 uVar1;
  
  ColorExposureEffect__EnsureBaseEffectData((ColorExposureEffect *)self);
  this_00 = *(CNodeVariable **)((int)(self[3].vftable)->__o__purecall + 0x34);
  D3DXShader_CNodeVariable_Print(this_00);
  uVar1 = ((code)this_00)(param_1,param_2,param_3,param_4,param_5,param_6);
  return (bool)uVar1;
}

