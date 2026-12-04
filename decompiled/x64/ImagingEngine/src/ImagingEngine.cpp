// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine
#include "../types.h"

// ==========================================================================
// ImagingEngine::`dynamic_initializer_for_'g_aBlendModeNameMap''
// Address: 180001040   Size: 100 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ImagingEngine::_dynamic_initializer_for__g_aBlendModeNameMap__(void)

{
  Base::String::String((String *)&DAT_1801d8b88,(ushort *)L"NormalBlendEffect");
  _DAT_1801d8b90 = 1;
  Base::String::String((String *)&DAT_1801d8b98,(ushort *)L"OverlayBlendEffect");
  _DAT_1801d8ba0 = 2;
  Base::String::String((String *)&DAT_1801d8ba8,(ushort *)L"DifferenceBlendEffect");
  atexit(_dynamic_atexit_destructor_for__g_aBlendModeNameMap__);
  return;
}

// ==========================================================================
// ImagingEngine::`dynamic_initializer_for_'g_aBlendModeNameMap''
// Address: 1800010b0   Size: 100 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ImagingEngine::_dynamic_initializer_for__g_aBlendModeNameMap__(void)

{
  Base::String::String((String *)&DAT_1801d8bb8,(ushort *)L"NormalBlendEffect");
  _DAT_1801d8bc0 = 1;
  Base::String::String((String *)&DAT_1801d8bc8,(ushort *)L"OverlayBlendEffect");
  _DAT_1801d8bd0 = 2;
  Base::String::String((String *)&DAT_1801d8bd8,(ushort *)L"DifferenceBlendEffect");
  atexit(_dynamic_atexit_destructor_for__g_aBlendModeNameMap__);
  return;
}

// ==========================================================================
// ImagingEngine::`dynamic_initializer_for_'g_aBlendModeNameMap''
// Address: 180001120   Size: 100 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ImagingEngine::_dynamic_initializer_for__g_aBlendModeNameMap__(void)

{
  Base::String::String((String *)&DAT_1801d8be8,(ushort *)L"NormalBlendEffect");
  _DAT_1801d8bf0 = 1;
  Base::String::String((String *)&DAT_1801d8bf8,(ushort *)L"OverlayBlendEffect");
  _DAT_1801d8c00 = 2;
  Base::String::String((String *)&DAT_1801d8c08,(ushort *)L"DifferenceBlendEffect");
  atexit(_dynamic_atexit_destructor_for__g_aBlendModeNameMap__);
  return;
}

// ==========================================================================
// ImagingEngine::`dynamic_initializer_for_'g_aBlendModeNameMap''
// Address: 180001190   Size: 100 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ImagingEngine::_dynamic_initializer_for__g_aBlendModeNameMap__(void)

{
  Base::String::String((String *)&DAT_1801d8c18,(ushort *)L"NormalBlendEffect");
  _DAT_1801d8c20 = 1;
  Base::String::String((String *)&DAT_1801d8c28,(ushort *)L"OverlayBlendEffect");
  _DAT_1801d8c30 = 2;
  Base::String::String((String *)&DAT_1801d8c38,(ushort *)L"DifferenceBlendEffect");
  atexit(_dynamic_atexit_destructor_for__g_aBlendModeNameMap__);
  return;
}

// ==========================================================================
// ImagingEngine::`dynamic_initializer_for_'g_aBlendModeNameMap''
// Address: 180001200   Size: 100 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ImagingEngine::_dynamic_initializer_for__g_aBlendModeNameMap__(void)

{
  Base::String::String((String *)&DAT_1801d8c48,(ushort *)L"NormalBlendEffect");
  _DAT_1801d8c50 = 1;
  Base::String::String((String *)&DAT_1801d8c58,(ushort *)L"OverlayBlendEffect");
  _DAT_1801d8c60 = 2;
  Base::String::String((String *)&DAT_1801d8c68,(ushort *)L"DifferenceBlendEffect");
  atexit(_dynamic_atexit_destructor_for__g_aBlendModeNameMap__);
  return;
}

// ==========================================================================
// ImagingEngine::CreateEffectInstance<ImagingEngine::BlendEffect,API::IBlendEffect>
// Address: 180003400   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VBlendEffect@ImagingEngine@@UIBlendEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::CreateEffectInstance<class ImagingEngine::BlendEffect,struct
   API::IBlendEffect>(struct ImagingEngine::IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::CreateEffectInstance<ImagingEngine::BlendEffect,API::IBlendEffect>
          (IEffectNative **param_1)

{
  BlendEffect *local_res8 [4];
  
  local_res8[0] = (BlendEffect *)0x0;
  BlendEffect::Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine::CreateEffectInstance<ImagingEngine::ChannelMixerEffect,API::IChannelMixerEffect>
// Address: 180003430   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VChannelMixerEffect@ImagingEngine@@UIChannelMixerEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::CreateEffectInstance<class ImagingEngine::ChannelMixerEffect,struct
   API::IChannelMixerEffect>(struct ImagingEngine::IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::CreateEffectInstance<ImagingEngine::ChannelMixerEffect,API::IChannelMixerEffect>
          (IEffectNative **param_1)

{
  ChannelMixerEffect *local_res8 [4];
  
  local_res8[0] = (ChannelMixerEffect *)0x0;
  ChannelMixerEffect::Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine::CreateEffectInstance<ImagingEngine::ColorFillEffect,API::IColorFillEffect>
// Address: 180003460   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VColorFillEffect@ImagingEngine@@UIColorFillEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::CreateEffectInstance<class ImagingEngine::ColorFillEffect,struct
   API::IColorFillEffect>(struct ImagingEngine::IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::CreateEffectInstance<ImagingEngine::ColorFillEffect,API::IColorFillEffect>
          (IEffectNative **param_1)

{
  ColorFillEffect *local_res8 [4];
  
  local_res8[0] = (ColorFillEffect *)0x0;
  ColorFillEffect::Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine::CreateEffectInstance<ImagingEngine::ColorManagementEffect,API::IColorManagementEffect>
// Address: 180003490   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VColorManagementEffect@ImagingEngine@@UIColorManagementEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::CreateEffectInstance<class
   ImagingEngine::ColorManagementEffect,struct API::IColorManagementEffect>(struct
   ImagingEngine::IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::
CreateEffectInstance<ImagingEngine::ColorManagementEffect,API::IColorManagementEffect>
          (IEffectNative **param_1)

{
  ColorManagementEffect *local_res8 [4];
  
  local_res8[0] = (ColorManagementEffect *)0x0;
  ColorManagementEffect::Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine::CreateEffectInstance<ImagingEngine::ColorTemperatureEffect,API::IColorTemperatureEffect>
// Address: 1800034c0   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VColorTemperatureEffect@ImagingEngine@@UIColorTemperatureEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::CreateEffectInstance<class
   ImagingEngine::ColorTemperatureEffect,struct API::IColorTemperatureEffect>(struct
   ImagingEngine::IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::
CreateEffectInstance<ImagingEngine::ColorTemperatureEffect,API::IColorTemperatureEffect>
          (IEffectNative **param_1)

{
  ColorTemperatureEffect *local_res8 [4];
  
  local_res8[0] = (ColorTemperatureEffect *)0x0;
  ColorTemperatureEffect::Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine::CreateEffectInstance<ImagingEngine::ContrastEffect,API::IContrastEffect>
// Address: 1800034f0   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VContrastEffect@ImagingEngine@@UIContrastEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::CreateEffectInstance<class ImagingEngine::ContrastEffect,struct
   API::IContrastEffect>(struct ImagingEngine::IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::CreateEffectInstance<ImagingEngine::ContrastEffect,API::IContrastEffect>
          (IEffectNative **param_1)

{
  ContrastEffect *local_res8 [4];
  
  local_res8[0] = (ContrastEffect *)0x0;
  ContrastEffect::Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine::CreateEffectInstance<ImagingEngine::CropEffect,API::ICropEffect>
// Address: 180003520   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VCropEffect@ImagingEngine@@UICropEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::CreateEffectInstance<class ImagingEngine::CropEffect,struct
   API::ICropEffect>(struct ImagingEngine::IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::CreateEffectInstance<ImagingEngine::CropEffect,API::ICropEffect>
          (IEffectNative **param_1)

{
  CropEffect *local_res8 [4];
  
  local_res8[0] = (CropEffect *)0x0;
  CropEffect::Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine::CreateEffectInstance<ImagingEngine::CropUIEffect,API::ICropUIEffect>
// Address: 180003550   Size: 52 bytes
// Mangled: ??$CreateEffectInstance@VCropUIEffect@ImagingEngine@@UICropUIEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::CreateEffectInstance<class ImagingEngine::CropUIEffect,struct
   API::ICropUIEffect>(struct ImagingEngine::IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::CreateEffectInstance<ImagingEngine::CropUIEffect,API::ICropUIEffect>
          (IEffectNative **param_1)

{
  CropUIEffect *local_res8 [4];
  
  local_res8[0] = (CropUIEffect *)0x0;
  CropUIEffect::Create(local_res8);
  *param_1 = (IEffectNative *)
             (-(ulonglong)(local_res8[0] != (CropUIEffect *)0x0) &
             (ulonglong)&local_res8[0]->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine::CreateEffectInstance<ImagingEngine::CurveEffect,API::ICurveEffect>
// Address: 180003590   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VCurveEffect@ImagingEngine@@UICurveEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::CreateEffectInstance<class ImagingEngine::CurveEffect,struct
   API::ICurveEffect>(struct ImagingEngine::IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::CreateEffectInstance<ImagingEngine::CurveEffect,API::ICurveEffect>
          (IEffectNative **param_1)

{
  CurveEffect *local_res8 [4];
  
  local_res8[0] = (CurveEffect *)0x0;
  EffectT<ImagingEngine::CurveEffect>::Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine::CreateEffectInstance<ImagingEngine::ExposureEffect,API::IExposureEffect>
// Address: 1800035c0   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VExposureEffect@ImagingEngine@@UIExposureEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::CreateEffectInstance<class ImagingEngine::ExposureEffect,struct
   API::IExposureEffect>(struct ImagingEngine::IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::CreateEffectInstance<ImagingEngine::ExposureEffect,API::IExposureEffect>
          (IEffectNative **param_1)

{
  ExposureEffect *local_res8 [4];
  
  local_res8[0] = (ExposureEffect *)0x0;
  ExposureEffect::Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine::CreateEffectInstance<ImagingEngine::GaussianBlurEffect,API::IGaussianBlurEffect>
// Address: 1800035f0   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VGaussianBlurEffect@ImagingEngine@@UIGaussianBlurEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::CreateEffectInstance<class ImagingEngine::GaussianBlurEffect,struct
   API::IGaussianBlurEffect>(struct ImagingEngine::IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::CreateEffectInstance<ImagingEngine::GaussianBlurEffect,API::IGaussianBlurEffect>
          (IEffectNative **param_1)

{
  GaussianBlurEffect *local_res8 [4];
  
  local_res8[0] = (GaussianBlurEffect *)0x0;
  GaussianBlurEffect::Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine::CreateEffectInstance<ImagingEngine::ImageEffect,API::IImageEffect>
// Address: 180003620   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VImageEffect@ImagingEngine@@UIImageEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::CreateEffectInstance<class ImagingEngine::ImageEffect,struct
   API::IImageEffect>(struct ImagingEngine::IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::CreateEffectInstance<ImagingEngine::ImageEffect,API::IImageEffect>
          (IEffectNative **param_1)

{
  ImageEffect *local_res8 [4];
  
  local_res8[0] = (ImageEffect *)0x0;
  ImageEffect::Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine::CreateEffectInstance<ImagingEngine::MouseClickUIEffect,API::IMouseClickUIEffect>
// Address: 180003650   Size: 52 bytes
// Mangled: ??$CreateEffectInstance@VMouseClickUIEffect@ImagingEngine@@UIMouseClickUIEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::CreateEffectInstance<class ImagingEngine::MouseClickUIEffect,struct
   API::IMouseClickUIEffect>(struct ImagingEngine::IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::CreateEffectInstance<ImagingEngine::MouseClickUIEffect,API::IMouseClickUIEffect>
          (IEffectNative **param_1)

{
  MouseClickUIEffect *local_res8 [4];
  
  local_res8[0] = (MouseClickUIEffect *)0x0;
  MouseClickUIEffect::Create(local_res8);
  *param_1 = (IEffectNative *)
             (-(ulonglong)(local_res8[0] != (MouseClickUIEffect *)0x0) &
             (ulonglong)&local_res8[0]->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine::CreateEffectInstance<ImagingEngine::MouseDragUIEffect,API::IMouseDragUIEffect>
// Address: 180003690   Size: 52 bytes
// Mangled: ??$CreateEffectInstance@VMouseDragUIEffect@ImagingEngine@@UIMouseDragUIEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::CreateEffectInstance<class ImagingEngine::MouseDragUIEffect,struct
   API::IMouseDragUIEffect>(struct ImagingEngine::IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::CreateEffectInstance<ImagingEngine::MouseDragUIEffect,API::IMouseDragUIEffect>
          (IEffectNative **param_1)

{
  MouseDragUIEffect *local_res8 [4];
  
  local_res8[0] = (MouseDragUIEffect *)0x0;
  MouseDragUIEffect::Create(local_res8);
  *param_1 = (IEffectNative *)
             (-(ulonglong)(local_res8[0] != (MouseDragUIEffect *)0x0) &
             (ulonglong)&local_res8[0]->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine::CreateEffectInstance<ImagingEngine::NoOpEffect,API::INoOpEffect>
// Address: 1800036d0   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VNoOpEffect@ImagingEngine@@UINoOpEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::CreateEffectInstance<class ImagingEngine::NoOpEffect,struct
   API::INoOpEffect>(struct ImagingEngine::IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::CreateEffectInstance<ImagingEngine::NoOpEffect,API::INoOpEffect>
          (IEffectNative **param_1)

{
  NoOpEffect *local_res8 [4];
  
  local_res8[0] = (NoOpEffect *)0x0;
  NoOpEffect::Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine::CreateEffectInstance<ImagingEngine::RedEyeFixEffect,API::IRedEyeFixEffect>
// Address: 180003700   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VRedEyeFixEffect@ImagingEngine@@UIRedEyeFixEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::CreateEffectInstance<class ImagingEngine::RedEyeFixEffect,struct
   API::IRedEyeFixEffect>(struct ImagingEngine::IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::CreateEffectInstance<ImagingEngine::RedEyeFixEffect,API::IRedEyeFixEffect>
          (IEffectNative **param_1)

{
  RedEyeFixEffect *local_res8 [4];
  
  local_res8[0] = (RedEyeFixEffect *)0x0;
  RedEyeFixEffect::Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine::CreateEffectInstance<ImagingEngine::RedEyeMaskEffect,API::IRedEyeMaskEffect>
// Address: 180003730   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VRedEyeMaskEffect@ImagingEngine@@UIRedEyeMaskEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::CreateEffectInstance<class ImagingEngine::RedEyeMaskEffect,struct
   API::IRedEyeMaskEffect>(struct ImagingEngine::IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::CreateEffectInstance<ImagingEngine::RedEyeMaskEffect,API::IRedEyeMaskEffect>
          (IEffectNative **param_1)

{
  RedEyeMaskEffect *local_res8 [4];
  
  local_res8[0] = (RedEyeMaskEffect *)0x0;
  RedEyeMaskEffect::Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine::CreateEffectInstance<ImagingEngine::SaturationEffect,API::ISaturationEffect>
// Address: 180003760   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VSaturationEffect@ImagingEngine@@UISaturationEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::CreateEffectInstance<class ImagingEngine::SaturationEffect,struct
   API::ISaturationEffect>(struct ImagingEngine::IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::CreateEffectInstance<ImagingEngine::SaturationEffect,API::ISaturationEffect>
          (IEffectNative **param_1)

{
  SaturationEffect *local_res8 [4];
  
  local_res8[0] = (SaturationEffect *)0x0;
  SaturationEffect::Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine::CreateEffectInstance<ImagingEngine::TransformEffect,API::ITransformEffect>
// Address: 180003790   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VTransformEffect@ImagingEngine@@UITransformEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::CreateEffectInstance<class ImagingEngine::TransformEffect,struct
   API::ITransformEffect>(struct ImagingEngine::IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::CreateEffectInstance<ImagingEngine::TransformEffect,API::ITransformEffect>
          (IEffectNative **param_1)

{
  TransformEffect *local_res8 [4];
  
  local_res8[0] = (TransformEffect *)0x0;
  TransformEffect::Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine::CreateLayerInstance<ImagingEngine::CollectionLayer,API::ICollectionLayer>
// Address: 1800037c0   Size: 39 bytes
// Mangled: ??$CreateLayerInstance@VCollectionLayer@ImagingEngine@@UICollectionLayer@API@@@ImagingEngine@@YAXPEAPEAUILayerNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::CreateLayerInstance<class ImagingEngine::CollectionLayer,struct
   API::ICollectionLayer>(struct ImagingEngine::ILayerNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::CreateLayerInstance<ImagingEngine::CollectionLayer,API::ICollectionLayer>
          (ILayerNative **param_1)

{
  CollectionLayer *local_res8 [4];
  
  local_res8[0] = (CollectionLayer *)0x0;
  CollectionLayer::Create(local_res8);
  *param_1 = (ILayerNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine::CreateLayerInstance<ImagingEngine::ColorTemperatureLayer,API::IColorTemperatureLayer>
// Address: 1800037f0   Size: 39 bytes
// Mangled: ??$CreateLayerInstance@VColorTemperatureLayer@ImagingEngine@@UIColorTemperatureLayer@API@@@ImagingEngine@@YAXPEAPEAUILayerNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::CreateLayerInstance<class ImagingEngine::ColorTemperatureLayer,struct
   API::IColorTemperatureLayer>(struct ImagingEngine::ILayerNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::CreateLayerInstance<ImagingEngine::ColorTemperatureLayer,API::IColorTemperatureLayer>
          (ILayerNative **param_1)

{
  ColorTemperatureLayer *local_res8 [4];
  
  local_res8[0] = (ColorTemperatureLayer *)0x0;
  ColorTemperatureLayer::Create(local_res8);
  *param_1 = (ILayerNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine::CreateLayerInstance<ImagingEngine::EffectLayer,API::IEffectLayer>
// Address: 180003820   Size: 39 bytes
// Mangled: ??$CreateLayerInstance@VEffectLayer@ImagingEngine@@UIEffectLayer@API@@@ImagingEngine@@YAXPEAPEAUILayerNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::CreateLayerInstance<class ImagingEngine::EffectLayer,struct
   API::IEffectLayer>(struct ImagingEngine::ILayerNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::CreateLayerInstance<ImagingEngine::EffectLayer,API::IEffectLayer>
          (ILayerNative **param_1)

{
  EffectLayer *local_res8 [4];
  
  local_res8[0] = (EffectLayer *)0x0;
  EffectLayer::Create(local_res8);
  *param_1 = (ILayerNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine::CreateLayerInstance<ImagingEngine::ExposureLayer,API::IExposureLayer>
// Address: 180003850   Size: 39 bytes
// Mangled: ??$CreateLayerInstance@VExposureLayer@ImagingEngine@@UIExposureLayer@API@@@ImagingEngine@@YAXPEAPEAUILayerNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::CreateLayerInstance<class ImagingEngine::ExposureLayer,struct
   API::IExposureLayer>(struct ImagingEngine::ILayerNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::CreateLayerInstance<ImagingEngine::ExposureLayer,API::IExposureLayer>
          (ILayerNative **param_1)

{
  ExposureLayer *local_res8 [4];
  
  local_res8[0] = (ExposureLayer *)0x0;
  ExposureLayer::Create(local_res8);
  *param_1 = (ILayerNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine::CreateLayerInstance<ImagingEngine::ImageLayer,API::IImageLayer>
// Address: 180003880   Size: 39 bytes
// Mangled: ??$CreateLayerInstance@VImageLayer@ImagingEngine@@UIImageLayer@API@@@ImagingEngine@@YAXPEAPEAUILayerNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::CreateLayerInstance<class ImagingEngine::ImageLayer,struct
   API::IImageLayer>(struct ImagingEngine::ILayerNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::CreateLayerInstance<ImagingEngine::ImageLayer,API::IImageLayer>
          (ILayerNative **param_1)

{
  ImageLayer *local_res8 [4];
  
  local_res8[0] = (ImageLayer *)0x0;
  ImageLayer::Create(local_res8);
  *param_1 = (ILayerNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine::CreateLayerInstance<ImagingEngine::MultiCurveLayer,API::IMultiCurveLayer>
// Address: 1800038b0   Size: 39 bytes
// Mangled: ??$CreateLayerInstance@VMultiCurveLayer@ImagingEngine@@UIMultiCurveLayer@API@@@ImagingEngine@@YAXPEAPEAUILayerNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::CreateLayerInstance<class ImagingEngine::MultiCurveLayer,struct
   API::IMultiCurveLayer>(struct ImagingEngine::ILayerNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::CreateLayerInstance<ImagingEngine::MultiCurveLayer,API::IMultiCurveLayer>
          (ILayerNative **param_1)

{
  MultiCurveLayer *local_res8 [4];
  
  local_res8[0] = (MultiCurveLayer *)0x0;
  MultiCurveLayer::Create(local_res8);
  *param_1 = (ILayerNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine::CreateLayerInstance<ImagingEngine::RedEyeLayer,API::IRedEyeLayer>
// Address: 1800038e0   Size: 39 bytes
// Mangled: ??$CreateLayerInstance@VRedEyeLayer@ImagingEngine@@UIRedEyeLayer@API@@@ImagingEngine@@YAXPEAPEAUILayerNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::CreateLayerInstance<class ImagingEngine::RedEyeLayer,struct
   API::IRedEyeLayer>(struct ImagingEngine::ILayerNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::CreateLayerInstance<ImagingEngine::RedEyeLayer,API::IRedEyeLayer>
          (ILayerNative **param_1)

{
  RedEyeLayer *local_res8 [4];
  
  local_res8[0] = (RedEyeLayer *)0x0;
  RedEyeLayer::Create(local_res8);
  *param_1 = (ILayerNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine::CreateLayerInstance<ImagingEngine::UnsharpMaskLayer,API::IUnsharpMaskLayer>
// Address: 180003910   Size: 39 bytes
// Mangled: ??$CreateLayerInstance@VUnsharpMaskLayer@ImagingEngine@@UIUnsharpMaskLayer@API@@@ImagingEngine@@YAXPEAPEAUILayerNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::CreateLayerInstance<class ImagingEngine::UnsharpMaskLayer,struct
   API::IUnsharpMaskLayer>(struct ImagingEngine::ILayerNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::CreateLayerInstance<ImagingEngine::UnsharpMaskLayer,API::IUnsharpMaskLayer>
          (ILayerNative **param_1)

{
  UnsharpMaskLayer *local_res8 [4];
  
  local_res8[0] = (UnsharpMaskLayer *)0x0;
  UnsharpMaskLayer::Create(local_res8);
  *param_1 = (ILayerNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine::ToCom<ImagingEngine::IEffectNative,API::IEffect>
// Address: 180003940   Size: 39 bytes
// Mangled: ??$ToCom@UIEffectNative@ImagingEngine@@UIEffect@API@@@ImagingEngine@@YAXAEBV?$PtrRef@UIEffectNative@ImagingEngine@@@Base@@PEAPEAUIEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine::ToCom<struct ImagingEngine::IEffectNative,struct API::IEffect>(class
   Base::PtrRef<struct ImagingEngine::IEffectNative> const & __ptr64,struct API::IEffect * __ptr64 *
   __ptr64) */

void __cdecl
ImagingEngine::ToCom<ImagingEngine::IEffectNative,API::IEffect>
          (PtrRef<ImagingEngine::IEffectNative> *param_1,IEffect **param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)param_1;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,param_2);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ToCom<ImagingEngine::ILayerNative,API::ILayer>
// Address: 180003970   Size: 36 bytes
// Mangled: ??$ToCom@UILayerNative@ImagingEngine@@UILayer@API@@@ImagingEngine@@YAXPEAUILayerNative@0@PEAPEAUILayer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine::ToCom<struct ImagingEngine::ILayerNative,struct API::ILayer>(struct
   ImagingEngine::ILayerNative * __ptr64,struct API::ILayer * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::ToCom<ImagingEngine::ILayerNative,API::ILayer>
          (ILayerNative *param_1,ILayer **param_2)

{
  if (param_1 != (ILayerNative *)0x0) {
    (*(code *)**(undefined8 **)param_1)(param_1,&_GUID_0af15773_7266_46a8_8c4c_f6aa493b9059,param_2)
    ;
  }
  return;
}

// ==========================================================================
// ImagingEngine::ToCom<ImagingEngine::EffectLayer,API::IEffectLayer>
// Address: 18000399c   Size: 38 bytes
// Mangled: ??$ToCom@VEffectLayer@ImagingEngine@@UIEffectLayer@API@@@ImagingEngine@@YAXAEBV?$PtrRef@VEffectLayer@ImagingEngine@@@Base@@PEAPEAUIEffectLayer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine::ToCom<class ImagingEngine::EffectLayer,struct
   API::IEffectLayer>(class Base::PtrRef<class ImagingEngine::EffectLayer> const & __ptr64,struct
   API::IEffectLayer * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::ToCom<ImagingEngine::EffectLayer,API::IEffectLayer>
          (PtrRef<ImagingEngine::EffectLayer> *param_1,IEffectLayer **param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)param_1;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,&_GUID_3496e877_727f_44df_aa55_0c32424cb627,param_2);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ToCom<ImagingEngine::Engine,API::IEngine>
// Address: 1800039cc   Size: 38 bytes
// Mangled: ??$ToCom@VEngine@ImagingEngine@@UIEngine@API@@@ImagingEngine@@YAXAEBV?$PtrRef@VEngine@ImagingEngine@@@Base@@PEAPEAUIEngine@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine::ToCom<class ImagingEngine::Engine,struct API::IEngine>(class
   Base::PtrRef<class ImagingEngine::Engine> const & __ptr64,struct API::IEngine * __ptr64 *
   __ptr64) */

void __cdecl
ImagingEngine::ToCom<ImagingEngine::Engine,API::IEngine>
          (PtrRef<ImagingEngine::Engine> *param_1,IEngine **param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)param_1;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,&_GUID_e87d4e9c_769e_4790_9bbb_9e4eda5f8f40,param_2);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ToCom<ImagingEngine::Node,API::INode>
// Address: 1800039fc   Size: 35 bytes
// Mangled: ??$ToCom@VNode@ImagingEngine@@UINode@API@@@ImagingEngine@@YAXPEAVNode@0@PEAPEAUINode@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine::ToCom<class ImagingEngine::Node,struct API::INode>(class
   ImagingEngine::Node * __ptr64,struct API::INode * __ptr64 * __ptr64) */

void __cdecl ImagingEngine::ToCom<ImagingEngine::Node,API::INode>(Node *param_1,INode **param_2)

{
  if (param_1 != (Node *)0x0) {
    (*(code *)**(undefined8 **)param_1->pad_0x0)
              (param_1,&_GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066,param_2);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ToNative<API::INode,ImagingEngine::Node>
// Address: 180003a28   Size: 72 bytes
// Mangled: ??$ToNative@UINode@API@@VNode@ImagingEngine@@@ImagingEngine@@YAXPEAUINode@API@@PEAPEAVNode@0@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine::ToNative<struct API::INode,class ImagingEngine::Node>(struct
   API::INode * __ptr64,class ImagingEngine::Node * __ptr64 * __ptr64) */

void __cdecl ImagingEngine::ToNative<API::INode,ImagingEngine::Node>(INode *param_1,Node **param_2)

{
  int iVar1;
  Node *local_res8 [4];
  
  if (param_1 != (INode *)0x0) {
    local_res8[0] = (Node *)0x0;
    iVar1 = (*(code *)**(undefined8 **)param_1)(param_1,&DAT_18019bfc8,local_res8);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eb0000);
    }
    *param_2 = local_res8[0];
  }
  return;
}

// ==========================================================================
// ImagingEngine::ToNative<API::IEffect,ImagingEngine::IEffectNative>
// Address: 180003a80   Size: 196 bytes
// Mangled: ??$ToNative@UIEffect@API@@UIEffectNative@ImagingEngine@@@ImagingEngine@@YAXPEAUIEffect@API@@PEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine::ToNative<struct API::IEffect,struct
   ImagingEngine::IEffectNative>(struct API::IEffect * __ptr64,struct ImagingEngine::IEffectNative *
   __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::ToNative<API::IEffect,ImagingEngine::IEffectNative>
          (IEffect *param_1,IEffectNative **param_2)

{
  int iVar1;
  ILayerNative *pIVar2;
  longlong *local_res8;
  AdaptToNativeObject<ImagingEngine::EffectToNative> *local_res18 [2];
  
  if (param_1 != (IEffect *)0x0) {
    local_res8 = (longlong *)0x0;
    iVar1 = (*(code *)**(undefined8 **)param_1)(param_1,&DAT_18019bfc8,&local_res8);
    if (iVar1 < 0) {
      local_res18[0] = BasePrivate::New(0x20,true);
      pIVar2 = (ILayerNative *)0x0;
      if (local_res18[0] != (AdaptToNativeObject<ImagingEngine::EffectToNative> *)0x0) {
        pIVar2 = (ILayerNative *)
                 AdaptToNativeObject<ImagingEngine::EffectToNative>::
                 AdaptToNativeObject<ImagingEngine::EffectToNative>(local_res18[0],param_1);
      }
      Base::PtrRef<ImagingEngine::IProgressCallbackNative>::
      PtrRef<ImagingEngine::IProgressCallbackNative>
                ((PtrRef<ImagingEngine::IProgressCallbackNative> *)local_res18,pIVar2);
      Base::PtrRef<ImagingEngine::IEffectNative>::CopyTo
                ((PtrRef<ImagingEngine::IEffectNative> *)local_res18,param_2);
      Base::PtrRef<ImagingEngine::IEffectNative>::Release
                ((PtrRef<ImagingEngine::IEffectNative> *)local_res18);
    }
    else {
      (**(code **)(*local_res8 + 0x18))(local_res8,2,param_2);
    }
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x10))();
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::ToNative<API::IProgressCallback,ImagingEngine::IProgressCallbackNative>
// Address: 180003b4c   Size: 276 bytes
// Mangled: ??$ToNative@UIProgressCallback@API@@UIProgressCallbackNative@ImagingEngine@@@ImagingEngine@@YAXPEAUIProgressCallback@API@@PEAPEAUIProgressCallbackNative@0@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine::ToNative<struct API::IProgressCallback,struct
   ImagingEngine::IProgressCallbackNative>(struct API::IProgressCallback * __ptr64,struct
   ImagingEngine::IProgressCallbackNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::ToNative<API::IProgressCallback,ImagingEngine::IProgressCallbackNative>
          (IProgressCallback *param_1,IProgressCallbackNative **param_2)

{
  int iVar1;
  IProgressCallbackNative *pIVar2;
  longlong *local_res8;
  IProgressCallbackNative *local_res18;
  
  if (param_1 != (IProgressCallback *)0x0) {
    local_res8 = (longlong *)0x0;
    iVar1 = (*(code *)**(undefined8 **)param_1)(param_1,&DAT_18019bfc8,&local_res8);
    if (iVar1 < 0) {
      pIVar2 = BasePrivate::New(0x20,true);
      local_res18 = pIVar2;
      if (pIVar2 == (IProgressCallbackNative *)0x0) {
        pIVar2 = (IProgressCallbackNative *)0x0;
      }
      else {
        *(undefined4 *)(pIVar2 + 0x10) = 0;
        *(undefined ***)pIVar2 =
             &AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative>::
              _vftable__for__ImagingEngine__ProgressCallbackToNative__;
        *(undefined ***)(pIVar2 + 8) =
             &AdaptToNativeObject<ImagingEngine::ProgressCallbackToNative>::
              _vftable__for__Base__RefCountBase__;
        *(IProgressCallback **)(pIVar2 + 0x18) = param_1;
        (**(code **)(*(longlong *)param_1 + 8))(param_1);
      }
      Base::PtrRef<ImagingEngine::IProgressCallbackNative>::
      PtrRef<ImagingEngine::IProgressCallbackNative>
                ((PtrRef<ImagingEngine::IProgressCallbackNative> *)&local_res18,
                 (ILayerNative *)pIVar2);
      pIVar2 = local_res18;
      *param_2 = local_res18;
      if (local_res18 != (IProgressCallbackNative *)0x0) {
        (**(code **)(*(longlong *)local_res18 + 8))(local_res18);
        (**(code **)(*(longlong *)pIVar2 + 0x10))(pIVar2);
      }
    }
    else {
      (**(code **)(*local_res8 + 0x18))(local_res8,7,param_2);
    }
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x10))();
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::GetMasterAdapterOrdinalHelper
// Address: 180006d50   Size: 130 bytes
// Mangled: ?GetMasterAdapterOrdinalHelper@ImagingEngine@@YAII@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* unsigned int __cdecl ImagingEngine::GetMasterAdapterOrdinalHelper(unsigned int) */

uint __cdecl ImagingEngine::GetMasterAdapterOrdinalHelper(uint param_1)

{
  undefined1 auStack_188 [32];
  undefined4 local_168;
  IDirect3D9 *local_160 [3];
  _D3DCAPS9 local_148 [224];
  uint local_68;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_188;
  local_168 = 0xffffffff;
  local_160[0] = (IDirect3D9 *)0x0;
  Device::GetIDirect3D9(local_160);
  memset(local_148,0,0x130);
  Device::GetDeviceCaps(param_1,local_148);
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)local_160);
  return local_68;
}

// ==========================================================================
// ImagingEngine::MapInterface
// Address: 1800077fc   Size: 48 bytes
// Mangled: ?MapInterface@ImagingEngine@@YAPEAXPEAXPEBUMapEntry@1@AEBU_GUID@@@Z
// ==========================================================================
/* void * __ptr64 __cdecl ImagingEngine::MapInterface(void * __ptr64,struct ImagingEngine::MapEntry
   const * __ptr64,struct _GUID const & __ptr64) */

void * __cdecl ImagingEngine::MapInterface(void *param_1,MapEntry *param_2,_GUID *param_3)

{
  longlong *plVar1;
  longlong lVar2;
  
  while( true ) {
    plVar1 = *(longlong **)param_2;
    if (plVar1 == (longlong *)0x0) {
      return (void *)0x0;
    }
    lVar2 = *plVar1 - *(longlong *)param_3;
    if (lVar2 == 0) {
      lVar2 = plVar1[1] - *(longlong *)param_3->Data4;
    }
    if (lVar2 == 0) break;
    param_2 = param_2 + 0x10;
  }
  return (void *)(*(longlong *)(param_2 + 8) + (longlong)param_1);
}

// ==========================================================================
// ImagingEngine::NativeMapInterface
// Address: 180007860   Size: 29 bytes
// Mangled: ?NativeMapInterface@ImagingEngine@@YAPEAXPEAXPEBUNativeMapEntry@1@W4NativeInterfaceId@NativeInterfaceIds@1@@Z
// ==========================================================================
/* void * __ptr64 __cdecl ImagingEngine::NativeMapInterface(void * __ptr64,struct
   ImagingEngine::NativeMapEntry const * __ptr64,enum
   ImagingEngine::NativeInterfaceIds::NativeInterfaceId) */

void * __cdecl
ImagingEngine::NativeMapInterface(void *param_1,NativeMapEntry *param_2,NativeInterfaceId param_3)

{
  while( true ) {
    if (*(int *)param_2 == 0) {
      return (void *)0x0;
    }
    if (*(NativeInterfaceId *)param_2 == param_3) break;
    param_2 = param_2 + 0x10;
  }
  return (void *)(*(longlong *)(param_2 + 8) + (longlong)param_1);
}

// ==========================================================================
// ImagingEngine::ToCom<ImagingEngine::ImageBuffer,API::IImageBuffer>
// Address: 18000d084   Size: 35 bytes
// Mangled: ??$ToCom@VImageBuffer@ImagingEngine@@UIImageBuffer@API@@@ImagingEngine@@YAXPEAVImageBuffer@0@PEAPEAUIImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine::ToCom<class ImagingEngine::ImageBuffer,struct
   API::IImageBuffer>(class ImagingEngine::ImageBuffer * __ptr64,struct API::IImageBuffer * __ptr64
   * __ptr64) */

void __cdecl
ImagingEngine::ToCom<ImagingEngine::ImageBuffer,API::IImageBuffer>
          (ImageBuffer *param_1,IImageBuffer **param_2)

{
  if (param_1 != (ImageBuffer *)0x0) {
    (*param_1->vftable->_o__purecall)(param_1,&_GUID_2a46fd13_636c_44c6_af27_347fdc4a1208,param_2);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ToNative<API::IViewCallback,ImagingEngine::IViewCallbackNative>
// Address: 18000d0b0   Size: 276 bytes
// Mangled: ??$ToNative@UIViewCallback@API@@UIViewCallbackNative@ImagingEngine@@@ImagingEngine@@YAXPEAUIViewCallback@API@@PEAPEAUIViewCallbackNative@0@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine::ToNative<struct API::IViewCallback,struct
   ImagingEngine::IViewCallbackNative>(struct API::IViewCallback * __ptr64,struct
   ImagingEngine::IViewCallbackNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::ToNative<API::IViewCallback,ImagingEngine::IViewCallbackNative>
          (IViewCallback *param_1,IViewCallbackNative **param_2)

{
  int iVar1;
  IViewCallbackNative *pIVar2;
  longlong *local_res8;
  IViewCallbackNative *local_res18;
  
  if (param_1 != (IViewCallback *)0x0) {
    local_res8 = (longlong *)0x0;
    iVar1 = (*(code *)**(undefined8 **)param_1)(param_1,&DAT_18019c4e0,&local_res8);
    if (iVar1 < 0) {
      pIVar2 = BasePrivate::New(0x20,true);
      local_res18 = pIVar2;
      if (pIVar2 == (IViewCallbackNative *)0x0) {
        pIVar2 = (IViewCallbackNative *)0x0;
      }
      else {
        *(undefined4 *)(pIVar2 + 0x10) = 0;
        *(undefined ***)pIVar2 =
             &AdaptToNativeObject<ImagingEngine::ViewCallbackToNative>::
              _vftable__for__ImagingEngine__ViewCallbackToNative__;
        *(undefined ***)(pIVar2 + 8) =
             &AdaptToNativeObject<ImagingEngine::ViewCallbackToNative>::
              _vftable__for__Base__RefCountBase__;
        *(IViewCallback **)(pIVar2 + 0x18) = param_1;
        (**(code **)(*(longlong *)param_1 + 8))(param_1);
      }
      Base::PtrRef<ImagingEngine::IProgressCallbackNative>::
      PtrRef<ImagingEngine::IProgressCallbackNative>
                ((PtrRef<ImagingEngine::IProgressCallbackNative> *)&local_res18,
                 (ILayerNative *)pIVar2);
      pIVar2 = local_res18;
      *param_2 = local_res18;
      if (local_res18 != (IViewCallbackNative *)0x0) {
        (**(code **)(*(longlong *)local_res18 + 8))(local_res18);
        (**(code **)(*(longlong *)pIVar2 + 0x10))(pIVar2);
      }
    }
    else {
      (**(code **)(*local_res8 + 0x18))(local_res8,6,param_2);
    }
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x10))();
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::RenderFormatToBufferPixelFormat
// Address: 18000e3b8   Size: 51 bytes
// Mangled: ?RenderFormatToBufferPixelFormat@ImagingEngine@@YA?AW4PixelFormat@IImageBuffer@API@@W4RenderFormat@IView@4@@Z
// ==========================================================================
/* enum API::IImageBuffer::PixelFormat __cdecl ImagingEngine::RenderFormatToBufferPixelFormat(enum
   API::IView::RenderFormat) */

PixelFormat __cdecl ImagingEngine::RenderFormatToBufferPixelFormat(RenderFormat param_1)

{
  PixelFormat PVar1;
  
  if (param_1 == 0) {
    PVar1 = 0;
  }
  else if (param_1 == 1) {
    PVar1 = 1;
  }
  else {
    if (param_1 != 2) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
    PVar1 = 3;
  }
  return PVar1;
}

// ==========================================================================
// ImagingEngine::CheckCoordinateOrThrow
// Address: 1800193fc   Size: 43 bytes
// Mangled: ?CheckCoordinateOrThrow@ImagingEngine@@YAXM@Z
// ==========================================================================
/* void __cdecl ImagingEngine::CheckCoordinateOrThrow(float) */

void __cdecl ImagingEngine::CheckCoordinateOrThrow(float param_1)

{
  if ((-16777216.0 <= param_1) && (param_1 <= 16777215.0)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x79eafef8);
}

// ==========================================================================
// ImagingEngine::ToNative<API::IBufferSource,ImagingEngine::BufferSource>
// Address: 18001bb34   Size: 72 bytes
// Mangled: ??$ToNative@UIBufferSource@API@@VBufferSource@ImagingEngine@@@ImagingEngine@@YAXPEBUIBufferSource@API@@PEAPEBVBufferSource@0@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine::ToNative<struct API::IBufferSource,class
   ImagingEngine::BufferSource>(struct API::IBufferSource const * __ptr64,class
   ImagingEngine::BufferSource const * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::ToNative<API::IBufferSource,ImagingEngine::BufferSource>
          (IBufferSource *param_1,BufferSource **param_2)

{
  int iVar1;
  BufferSource *local_res8 [4];
  
  if (param_1 != (IBufferSource *)0x0) {
    local_res8[0] = (BufferSource *)0x0;
    iVar1 = (*(code *)**(undefined8 **)param_1)(param_1,&DAT_18019c858,local_res8);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eb0000);
    }
    *param_2 = local_res8[0];
  }
  return;
}

// ==========================================================================
// ImagingEngine::ToNative<API::IEffect,ImagingEngine::IEffectNative>
// Address: 18001bb8c   Size: 223 bytes
// Mangled: ??$ToNative@UIEffect@API@@UIEffectNative@ImagingEngine@@@ImagingEngine@@YAXPEBUIEffect@API@@PEAPEBUIEffectNative@0@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine::ToNative<struct API::IEffect,struct
   ImagingEngine::IEffectNative>(struct API::IEffect const * __ptr64,struct
   ImagingEngine::IEffectNative const * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::ToNative<API::IEffect,ImagingEngine::IEffectNative>
          (IEffect *param_1,IEffectNative **param_2)

{
  AdaptToNativeObject<ImagingEngine::EffectToNative> *pAVar1;
  int iVar2;
  ILayerNative *pIVar3;
  longlong *local_res8;
  AdaptToNativeObject<ImagingEngine::EffectToNative> *local_res18 [2];
  
  if (param_1 != (IEffect *)0x0) {
    local_res8 = (longlong *)0x0;
    iVar2 = (*(code *)**(undefined8 **)param_1)(param_1,&DAT_18019c858,&local_res8);
    if (iVar2 < 0) {
      local_res18[0] = BasePrivate::New(0x20,true);
      pIVar3 = (ILayerNative *)0x0;
      if (local_res18[0] != (AdaptToNativeObject<ImagingEngine::EffectToNative> *)0x0) {
        pIVar3 = (ILayerNative *)
                 AdaptToNativeObject<ImagingEngine::EffectToNative>::
                 AdaptToNativeObject<ImagingEngine::EffectToNative>(local_res18[0],param_1);
      }
      Base::PtrRef<ImagingEngine::IProgressCallbackNative>::
      PtrRef<ImagingEngine::IProgressCallbackNative>
                ((PtrRef<ImagingEngine::IProgressCallbackNative> *)local_res18,pIVar3);
      pAVar1 = local_res18[0];
      *param_2 = (IEffectNative *)local_res18[0];
      if (local_res18[0] != (AdaptToNativeObject<ImagingEngine::EffectToNative> *)0x0) {
        (**(code **)(*(longlong *)local_res18[0]->pad_0x0 + 8))(local_res18[0]);
        (**(code **)(*(longlong *)pAVar1->pad_0x0 + 0x10))(pAVar1);
      }
    }
    else {
      (**(code **)(*local_res8 + 0x18))(local_res8,2,param_2);
    }
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x10))();
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::ToCom<ImagingEngine::BufferSource,API::IBufferSource>
// Address: 18001c7a0   Size: 35 bytes
// Mangled: ??$ToCom@VBufferSource@ImagingEngine@@UIBufferSource@API@@@ImagingEngine@@YAXPEBVBufferSource@0@PEAPEAUIBufferSource@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine::ToCom<class ImagingEngine::BufferSource,struct
   API::IBufferSource>(class ImagingEngine::BufferSource const * __ptr64,struct API::IBufferSource *
   __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::ToCom<ImagingEngine::BufferSource,API::IBufferSource>
          (BufferSource *param_1,IBufferSource **param_2)

{
  if (param_1 != (BufferSource *)0x0) {
    (*param_1->vftable->_o__purecall)(param_1,&_GUID_e2b8f849_05ff_4a93_8a43_f1a2e3649d46,param_2);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ToNative<API::IImageBuffer,ImagingEngine::ImageBuffer>
// Address: 18001c7cc   Size: 72 bytes
// Mangled: ??$ToNative@UIImageBuffer@API@@VImageBuffer@ImagingEngine@@@ImagingEngine@@YAXPEAUIImageBuffer@API@@PEAPEAVImageBuffer@0@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine::ToNative<struct API::IImageBuffer,class
   ImagingEngine::ImageBuffer>(struct API::IImageBuffer * __ptr64,class ImagingEngine::ImageBuffer *
   __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::ToNative<API::IImageBuffer,ImagingEngine::ImageBuffer>
          (IImageBuffer *param_1,ImageBuffer **param_2)

{
  int iVar1;
  ImageBuffer *local_res8 [4];
  
  if (param_1 != (IImageBuffer *)0x0) {
    local_res8[0] = (ImageBuffer *)0x0;
    iVar1 = (*(code *)**(undefined8 **)param_1)(param_1,&DAT_18019c868,local_res8);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eb0000);
    }
    *param_2 = local_res8[0];
  }
  return;
}

// ==========================================================================
// ImagingEngine::HrToBool
// Address: 18001cca8   Size: 23 bytes
// Mangled: ?HrToBool@ImagingEngine@@YA_NJ@Z
// ==========================================================================
/* bool __cdecl ImagingEngine::HrToBool(long) */

bool __cdecl ImagingEngine::HrToBool(long param_1)

{
  if (param_1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(param_1);
  }
  return param_1 == 0;
}

// ==========================================================================
// ImagingEngine::BSearch<API::PointF,bool_(__cdecl*)(API::PointF_const&___ptr64,API::PointF_const&___ptr64)_noexcept>
// Address: 1800575a0   Size: 141 bytes
// Mangled: ??$BSearch@UPointF@API@@P6A_NAEBU12@0@_E@ImagingEngine@@YAPEAUPointF@API@@PEAU12@IPEBU12@P6A_NAEBU12@2@_E@Z
// ==========================================================================
/* struct API::PointF * __ptr64 __cdecl ImagingEngine::BSearch<struct API::PointF,bool
   (__cdecl*)(struct API::PointF const & __ptr64,struct API::PointF const & __ptr64)
   noexcept>(struct API::PointF * __ptr64,unsigned int,struct API::PointF const * __ptr64,bool
   (__cdecl*)(struct API::PointF const & __ptr64,struct API::PointF const & __ptr64) noexcept) */

PointF * __cdecl
ImagingEngine::
BSearch<API::PointF,bool_(__cdecl*)(API::PointF_const&___ptr64,API::PointF_const&___ptr64)_noexcept>
          (PointF *param_1,uint param_2,PointF *param_3,_func_bool_PointF_ptr_PointF_ptr *param_4)

{
  bool bVar1;
  uint uVar2;
  
  if (param_2 < 2) {
    if ((param_2 == 0) || (bVar1 = IsLessPointF(param_3,param_1), bVar1)) {
      param_1 = (PointF *)0x0;
    }
  }
  else {
    uVar2 = param_2 >> 1;
    bVar1 = IsLessPointF(param_3,param_1 + (ulonglong)uVar2 * 8);
    if (!bVar1) {
      param_1 = param_1 + (ulonglong)uVar2 * 8;
      uVar2 = param_2 - uVar2;
    }
    param_1 = BSearch<API::PointF,bool_(__cdecl*)(API::PointF_const&___ptr64,API::PointF_const&___ptr64)_noexcept>
                        (param_1,uVar2,param_3,IsLessPointF);
  }
  return param_1;
}

// ==========================================================================
// ImagingEngine::IsStrictlySorted<ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>,bool_(__cdecl*)(API::PointF_const&___ptr64,API::PointF_const&___ptr64)_noexcept>
// Address: 180057728   Size: 105 bytes
// Mangled: ??$IsStrictlySorted@V?$CAtlArray@UPointF@API@@V?$CElementTraits@UPointF@API@@@ATL@@@ATL@@P6A_NAEBUPointF@API@@0@_E@ImagingEngine@@YA_NAEBV?$CAtlArray@UPointF@API@@V?$CElementTraits@UPointF@API@@@ATL@@@ATL@@P6A_NAEBUPointF@API@@1@_E@Z
// ==========================================================================
/* bool __cdecl ImagingEngine::IsStrictlySorted<class ATL::CAtlArray<struct API::PointF,class
   ATL::CElementTraits<struct API::PointF> >,bool (__cdecl*)(struct API::PointF const &
   __ptr64,struct API::PointF const & __ptr64) noexcept>(class ATL::CAtlArray<struct
   API::PointF,class ATL::CElementTraits<struct API::PointF> > const & __ptr64,bool
   (__cdecl*)(struct API::PointF const & __ptr64,struct API::PointF const & __ptr64) noexcept) */

bool __cdecl
ImagingEngine::
IsStrictlySorted<ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>,bool_(__cdecl*)(API::PointF_const&___ptr64,API::PointF_const&___ptr64)_noexcept>
          (CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_> *param_1,
          _func_bool_PointF_ptr_PointF_ptr *param_2)

{
  uint uVar1;
  bool bVar2;
  PointF *pPVar3;
  PointF *pPVar4;
  uint uVar5;
  
  uVar1 = *(uint *)&param_1->field_0x8;
  uVar5 = 1;
  while( true ) {
    if (uVar1 <= uVar5) {
      return true;
    }
    pPVar3 = (PointF *)
             ATL::
             CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
             ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                           *)param_1,(ulonglong)uVar5);
    pPVar4 = (PointF *)
             ATL::
             CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
             ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                           *)param_1,(ulonglong)(uVar5 - 1));
    bVar2 = IsLessPointF(pPVar4,pPVar3);
    if (!bVar2) break;
    uVar5 = uVar5 + 1;
  }
  return false;
}

// ==========================================================================
// ImagingEngine::ComparePointF
// Address: 1800584a0   Size: 33 bytes
// Mangled: ?ComparePointF@ImagingEngine@@YAHAEBUPointF@API@@0@Z
// ==========================================================================
/* int __cdecl ImagingEngine::ComparePointF(struct API::PointF const & __ptr64,struct API::PointF
   const & __ptr64) */

int __cdecl ImagingEngine::ComparePointF(PointF *param_1,PointF *param_2)

{
  if (*(float *)param_1 < *(float *)param_2) {
    return -1;
  }
  if (*(float *)param_1 == *(float *)param_2) {
    return 0;
  }
  return 1;
}

// ==========================================================================
// ImagingEngine::IsLessPointF
// Address: 180059280   Size: 11 bytes
// Mangled: ?IsLessPointF@ImagingEngine@@YA_NAEBUPointF@API@@0@Z
// ==========================================================================
/* bool __cdecl ImagingEngine::IsLessPointF(struct API::PointF const & __ptr64,struct API::PointF
   const & __ptr64) */

bool __cdecl ImagingEngine::IsLessPointF(PointF *param_1,PointF *param_2)

{
  return *(float *)param_1 <= *(float *)param_2 && *(float *)param_2 != *(float *)param_1;
}

// ==========================================================================
// ImagingEngine::InvertCurve
// Address: 18005aa8c   Size: 277 bytes
// Mangled: ?InvertCurve@ImagingEngine@@YAXPEBMKPEAMK@Z
// ==========================================================================
/* void __cdecl ImagingEngine::InvertCurve(float const * __ptr64,unsigned long,float *
   __ptr64,unsigned long) */

void __cdecl ImagingEngine::InvertCurve(float *param_1,ulong param_2,float *param_3,ulong param_4)

{
  float fVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if ((param_2 < 2) || (param_4 < 2)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  fVar8 = *param_1;
  fVar7 = 0.0;
  uVar5 = 0;
  do {
    if (fVar8 < fVar7) break;
    param_3[uVar5] = 0.0;
    uVar3 = (int)uVar5 + 1;
    uVar5 = (ulonglong)uVar3;
    fVar7 = (float)uVar5 / (float)(param_4 - 1);
  } while (uVar3 < param_4);
  uVar3 = 1;
  do {
    param_1 = param_1 + 1;
    fVar1 = *param_1;
    while ((uVar4 = (uint)uVar5, uVar4 < param_4 && (fVar7 <= fVar1))) {
      fVar9 = (float)uVar3;
      if (fVar1 != fVar8) {
        fVar9 = ((fVar7 - fVar8) / (fVar1 - fVar8) + fVar9) - 1.0;
      }
      param_3[uVar5] = fVar9 / (float)(param_2 - 1);
      uVar5 = (ulonglong)(uVar4 + 1);
      fVar7 = (float)uVar5 / (float)(param_4 - 1);
    }
    uVar3 = uVar3 + 1;
    fVar8 = fVar1;
  } while (uVar3 < param_2);
  if (uVar4 < param_4) {
    pfVar6 = param_3 + uVar5;
    for (uVar2 = (ulonglong)(param_4 - uVar4); uVar2 != 0; uVar2 = uVar2 - 1) {
      *pfVar6 = 1.0;
      pfVar6 = pfVar6 + 1;
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::operator!=
// Address: 18005b1e4   Size: 30 bytes
// Mangled: ??9ImagingEngine@@YA_NAEBUPointF@API@@0@Z
// ==========================================================================
/* bool __cdecl ImagingEngine::operator!=(struct API::PointF const & __ptr64,struct API::PointF
   const & __ptr64) */

bool __cdecl ImagingEngine::operator!=(PointF *param_1,PointF *param_2)

{
  if ((*(float *)param_1 == *(float *)param_2) &&
     (*(float *)(param_1 + 4) == *(float *)(param_2 + 4))) {
    return false;
  }
  return true;
}

// ==========================================================================
// ImagingEngine::CheckCoordinateOrThrow
// Address: 18005eed0   Size: 34 bytes
// Mangled: ?CheckCoordinateOrThrow@ImagingEngine@@YAXH@Z
// ==========================================================================
/* void __cdecl ImagingEngine::CheckCoordinateOrThrow(int) */

void __cdecl ImagingEngine::CheckCoordinateOrThrow(int param_1)

{
  if (0x1ffffff < param_1 + 0x1000000U) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafef8);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ClampTo<unsigned_char>
// Address: 1800613bc   Size: 64 bytes
// Mangled: ??$ClampTo@E@ImagingEngine@@YAEM@Z
// ==========================================================================
/* unsigned char __cdecl ImagingEngine::ClampTo<unsigned char>(float) */

uchar __cdecl ImagingEngine::ClampTo<unsigned_char>(float param_1)

{
  uint uVar1;
  double dVar2;
  
  dVar2 = (double)_o_floor((double)param_1 + 0.5);
  uVar1 = (uint)dVar2;
  if ((uVar1 & 0xffffff00) != 0) {
    uVar1 = (uint)(byte)((param_1 <= 0.0) - 1);
  }
  return (uchar)uVar1;
}

// ==========================================================================
// ImagingEngine::GetSL<ImagingEngine::PixelABGR16>
// Address: 180063010   Size: 148 bytes
// Mangled: ??$GetSL@UPixelABGR16@ImagingEngine@@@ImagingEngine@@YA_NAEBUPixelABGR16@0@PEAM1@Z
// ==========================================================================
/* bool __cdecl ImagingEngine::GetSL<struct ImagingEngine::PixelABGR16>(struct
   ImagingEngine::PixelABGR16 const & __ptr64,float * __ptr64,float * __ptr64) */

bool __cdecl
ImagingEngine::GetSL<ImagingEngine::PixelABGR16>(PixelABGR16 *param_1,float *param_2,float *param_3)

{
  ushort uVar1;
  bool bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  
  uVar6 = *(ushort *)(param_1 + 2);
  uVar1 = *(ushort *)(param_1 + 4);
  uVar3 = uVar6;
  if (uVar6 <= uVar1) {
    uVar3 = uVar1;
  }
  if (uVar3 < *(ushort *)param_1) {
    uVar3 = *(ushort *)param_1;
  }
  if (uVar1 <= uVar6) {
    uVar6 = uVar1;
  }
  if (*(ushort *)param_1 < uVar6) {
    uVar6 = *(ushort *)param_1;
  }
  iVar4 = (uint)uVar6 + (uint)uVar3;
  iVar5 = 0x1fffe - iVar4;
  if (iVar4 <= 0x1fffe - iVar4) {
    iVar5 = iVar4;
  }
  *param_3 = (float)iVar4 * 7.629511e-06;
  iVar4 = (uint)uVar3 - (uint)uVar6;
  if ((iVar4 == 0) || (iVar5 <= iVar4)) {
    *param_2 = 0.0;
    bVar2 = false;
  }
  else {
    bVar2 = true;
    *param_2 = (float)iVar4 / (float)iVar5;
  }
  return bVar2;
}

// ==========================================================================
// ImagingEngine::GetSL<ImagingEngine::PixelABGR32F>
// Address: 1800630ac   Size: 111 bytes
// Mangled: ??$GetSL@UPixelABGR32F@ImagingEngine@@@ImagingEngine@@YA_NAEBUPixelABGR32F@0@PEAM1@Z
// ==========================================================================
/* bool __cdecl ImagingEngine::GetSL<struct ImagingEngine::PixelABGR32F>(struct
   ImagingEngine::PixelABGR32F const & __ptr64,float * __ptr64,float * __ptr64) */

bool __cdecl
ImagingEngine::GetSL<ImagingEngine::PixelABGR32F>
          (PixelABGR32F *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)(param_1 + 4);
  fVar4 = *(float *)param_1;
  fVar3 = fVar1;
  if (fVar1 <= *(float *)(param_1 + 8)) {
    fVar3 = *(float *)(param_1 + 8);
  }
  if (fVar3 < fVar4) {
    fVar3 = fVar4;
  }
  if (*(float *)(param_1 + 8) <= fVar1) {
    fVar1 = *(float *)(param_1 + 8);
  }
  if (fVar1 <= fVar4) {
    fVar4 = fVar1;
  }
  fVar2 = fVar4 + fVar3;
  fVar3 = fVar3 - fVar4;
  fVar1 = 2.0 - fVar2;
  if (fVar2 <= 2.0 - fVar2) {
    fVar1 = fVar2;
  }
  *param_3 = fVar2 * 0.5;
  if ((fVar3 != 0.0) && (fVar3 < fVar1)) {
    *param_2 = fVar3 / fVar1;
    return true;
  }
  *param_2 = 0.0;
  return false;
}

// ==========================================================================
// ImagingEngine::GetSL<ImagingEngine::PixelARGB8>
// Address: 180063124   Size: 161 bytes
// Mangled: ??$GetSL@UPixelARGB8@ImagingEngine@@@ImagingEngine@@YA_NAEBUPixelARGB8@0@PEAM1@Z
// ==========================================================================
/* bool __cdecl ImagingEngine::GetSL<struct ImagingEngine::PixelARGB8>(struct
   ImagingEngine::PixelARGB8 const & __ptr64,float * __ptr64,float * __ptr64) */

bool __cdecl
ImagingEngine::GetSL<ImagingEngine::PixelARGB8>(PixelARGB8 *param_1,float *param_2,float *param_3)

{
  PixelARGB8 PVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  PixelARGB8 PVar7;
  
  PVar1 = param_1[2];
  PVar3 = param_1[1];
  PVar2 = *param_1;
  PVar7 = PVar3;
  if ((byte)PVar3 <= (byte)PVar2) {
    PVar7 = PVar2;
  }
  if ((byte)PVar7 < (byte)PVar1) {
    PVar7 = PVar1;
  }
  if ((byte)PVar2 <= (byte)PVar3) {
    PVar3 = PVar2;
  }
  if ((byte)PVar1 < (byte)PVar3) {
    PVar3 = PVar1;
  }
  iVar5 = (uint)(byte)PVar3 + (uint)(byte)PVar7;
  iVar6 = 0x1fe - iVar5;
  if (iVar5 <= 0x1fe - iVar5) {
    iVar6 = iVar5;
  }
  *param_3 = (float)iVar5 * 0.0019607844;
  iVar5 = (uint)(byte)PVar7 - (uint)(byte)PVar3;
  if ((iVar5 == 0) || (iVar6 <= iVar5)) {
    *param_2 = 0.0;
    bVar4 = false;
  }
  else {
    bVar4 = true;
    *param_2 = (float)iVar5 / (float)iVar6;
  }
  return bVar4;
}

// ==========================================================================
// ImagingEngine::InterpolateRectFromChild<unsigned_char,int>
// Address: 180069a3c   Size: 647 bytes
// Mangled: ??$InterpolateRectFromChild@EH@ImagingEngine@@YAXPEIAEIPEBEIAEBU?$RectT@UIntegerTypes@ImagingEngine@@@0@AEBVTileRef@0@AEBVImageLevelInfo@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::InterpolateRectFromChild<unsigned char,int>(unsigned char * __ptr64
   __restrict,unsigned int,unsigned char const * __ptr64,unsigned int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const & __ptr64,class
   ImagingEngine::TileRef const & __ptr64,class ImagingEngine::ImageLevelInfo const & __ptr64) */

void __cdecl
ImagingEngine::InterpolateRectFromChild<unsigned_char,int>
          (uchar *param_1,uint param_2,uchar *param_3,uint param_4,
          RectT<ImagingEngine::IntegerTypes> *param_5,TileRef *param_6,ImageLevelInfo *param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uchar *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int local_res20;
  int local_58;
  int local_54;
  
  uVar1 = RectT<ImagingEngine::IntegerTypes>::Width(param_5);
  uVar7 = *(uint *)&param_7->field_0x10;
  uVar1 = *(uint *)(param_7->pad_0x0 + 0xc) / uVar1;
  uVar2 = RectT<ImagingEngine::IntegerTypes>::Height(param_5);
  uVar13 = *(uint *)(param_7->pad_0x0 + 0xc);
  uVar2 = uVar7 / uVar2;
  bVar4 = (byte)*(undefined4 *)(param_6 + 8);
  iVar14 = 1 << (bVar4 & 0x1f);
  uVar12 = (uint)(*(int *)param_7->pad_0x0 + -1 + iVar14) >> (bVar4 & 0x1f);
  uVar3 = ((uVar13 - 1) + uVar12) / uVar13;
  if (uVar3 == 0) {
    uVar3 = 1;
  }
  if (uVar3 <= *(int *)param_6 + 1U) {
    if (uVar12 == 0) {
      uVar12 = 1;
    }
    uVar13 = (uVar12 - 1) % uVar13 + 1;
  }
  uVar12 = (uint)(*(int *)(param_7->pad_0x0 + 4) + -1 + iVar14) >> (bVar4 & 0x1f);
  uVar3 = ((uVar7 - 1) + uVar12) / uVar7;
  if (uVar3 == 0) {
    uVar3 = 1;
  }
  if (uVar3 <= *(int *)(param_6 + 4) + 1U) {
    if (uVar12 == 0) {
      uVar12 = 1;
    }
    uVar7 = (uVar12 - 1) % uVar7 + 1;
  }
  local_54 = *(int *)param_5->pad_0x0;
  iVar14 = 0;
  if (0 < (int)uVar13) {
    do {
      param_6._0_4_ = *(int *)(param_5->pad_0x0 + 4);
      local_58 = 0;
      if (0 < (int)uVar7) {
        local_res20 = 0;
        do {
          iVar8 = 0;
          iVar16 = 0;
          iVar17 = 0;
          iVar15 = 0;
          iVar9 = 0;
          if (0 < (int)uVar2) {
            iVar6 = local_58;
            do {
              if ((int)uVar7 <= iVar6) break;
              iVar10 = 0;
              pbVar5 = param_3 + (uint)((iVar14 + iVar6 * *(int *)(param_7->pad_0x0 + 0xc)) * 4);
              if (0 < (int)uVar1) {
                do {
                  if ((int)uVar13 <= iVar10 + iVar14) break;
                  iVar9 = iVar9 + 1;
                  iVar8 = iVar8 + (uint)*pbVar5;
                  iVar10 = iVar10 + 1;
                  iVar16 = iVar16 + (uint)pbVar5[1];
                  iVar17 = iVar17 + (uint)pbVar5[2];
                  iVar15 = iVar15 + (uint)pbVar5[3];
                  pbVar5 = pbVar5 + 4;
                } while (iVar10 < (int)uVar1);
              }
              iVar6 = iVar6 + 1;
            } while (local_res20 + iVar6 < (int)uVar2);
          }
          local_res20 = local_res20 - uVar2;
          iVar6 = (int)param_6 * *(int *)(param_7->pad_0x0 + 0xc);
          param_6._0_4_ = (int)param_6 + 1;
          puVar11 = param_1 + (uint)((local_54 + iVar6) * 4);
          *puVar11 = (uchar)(iVar8 / iVar9);
          puVar11[1] = (uchar)(iVar16 / iVar9);
          puVar11[2] = (uchar)(iVar17 / iVar9);
          puVar11[3] = (uchar)(iVar15 / iVar9);
          local_58 = local_58 + uVar2;
        } while (local_58 < (int)uVar7);
      }
      iVar14 = iVar14 + uVar1;
      local_54 = local_54 + 1;
    } while (iVar14 < (int)uVar13);
  }
  return;
}

// ==========================================================================
// ImagingEngine::InterpolateRectFromChild<unsigned_short,int>
// Address: 180069ccc   Size: 653 bytes
// Mangled: ??$InterpolateRectFromChild@GH@ImagingEngine@@YAXPEIAGIPEBGIAEBU?$RectT@UIntegerTypes@ImagingEngine@@@0@AEBVTileRef@0@AEBVImageLevelInfo@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::InterpolateRectFromChild<unsigned short,int>(unsigned short * __ptr64
   __restrict,unsigned int,unsigned short const * __ptr64,unsigned int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const & __ptr64,class
   ImagingEngine::TileRef const & __ptr64,class ImagingEngine::ImageLevelInfo const & __ptr64) */

void __cdecl
ImagingEngine::InterpolateRectFromChild<unsigned_short,int>
          (ushort *param_1,uint param_2,ushort *param_3,uint param_4,
          RectT<ImagingEngine::IntegerTypes> *param_5,TileRef *param_6,ImageLevelInfo *param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  ushort *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int local_res10;
  int local_58;
  int local_54;
  
  uVar1 = RectT<ImagingEngine::IntegerTypes>::Width(param_5);
  uVar7 = *(uint *)&param_7->field_0x10;
  uVar1 = *(uint *)(param_7->pad_0x0 + 0xc) / uVar1;
  uVar2 = RectT<ImagingEngine::IntegerTypes>::Height(param_5);
  uVar12 = *(uint *)(param_7->pad_0x0 + 0xc);
  uVar2 = uVar7 / uVar2;
  bVar4 = (byte)*(undefined4 *)(param_6 + 8);
  iVar13 = 1 << (bVar4 & 0x1f);
  uVar11 = (uint)(*(int *)param_7->pad_0x0 + -1 + iVar13) >> (bVar4 & 0x1f);
  uVar3 = ((uVar12 - 1) + uVar11) / uVar12;
  if (uVar3 == 0) {
    uVar3 = 1;
  }
  if (uVar3 <= *(int *)param_6 + 1U) {
    if (uVar11 == 0) {
      uVar11 = 1;
    }
    uVar12 = (uVar11 - 1) % uVar12 + 1;
  }
  uVar11 = (uint)(*(int *)(param_7->pad_0x0 + 4) + -1 + iVar13) >> (bVar4 & 0x1f);
  uVar3 = ((uVar7 - 1) + uVar11) / uVar7;
  if (uVar3 == 0) {
    uVar3 = 1;
  }
  if (uVar3 <= *(int *)(param_6 + 4) + 1U) {
    if (uVar11 == 0) {
      uVar11 = 1;
    }
    uVar7 = (uVar11 - 1) % uVar7 + 1;
  }
  local_54 = *(int *)param_5->pad_0x0;
  iVar13 = 0;
  if (0 < (int)uVar12) {
    do {
      param_6._0_4_ = *(int *)(param_5->pad_0x0 + 4);
      local_58 = 0;
      if (0 < (int)uVar7) {
        local_res10 = 0;
        do {
          iVar8 = 0;
          iVar15 = 0;
          iVar16 = 0;
          iVar14 = 0;
          iVar9 = 0;
          if (0 < (int)uVar2) {
            iVar6 = local_58;
            do {
              if ((int)uVar7 <= iVar6) break;
              iVar10 = 0;
              puVar5 = param_3 + (uint)((iVar6 * *(int *)(param_7->pad_0x0 + 0xc) + iVar13) * 4);
              if (0 < (int)uVar1) {
                do {
                  if ((int)uVar12 <= iVar10 + iVar13) break;
                  iVar9 = iVar9 + 1;
                  iVar8 = iVar8 + (uint)*puVar5;
                  iVar10 = iVar10 + 1;
                  iVar15 = iVar15 + (uint)puVar5[1];
                  iVar16 = iVar16 + (uint)puVar5[2];
                  iVar14 = iVar14 + (uint)puVar5[3];
                  puVar5 = puVar5 + 4;
                } while (iVar10 < (int)uVar1);
              }
              iVar6 = iVar6 + 1;
            } while (local_res10 + iVar6 < (int)uVar2);
          }
          local_res10 = local_res10 - uVar2;
          puVar5 = param_1 + (uint)(((int)param_6 * *(int *)(param_7->pad_0x0 + 0xc) + local_54) * 4
                                   );
          param_6._0_4_ = (int)param_6 + 1;
          *puVar5 = (ushort)(iVar8 / iVar9);
          puVar5[1] = (ushort)(iVar15 / iVar9);
          puVar5[2] = (ushort)(iVar16 / iVar9);
          puVar5[3] = (ushort)(iVar14 / iVar9);
          local_58 = local_58 + uVar2;
        } while (local_58 < (int)uVar7);
      }
      iVar13 = iVar13 + uVar1;
      local_54 = local_54 + 1;
    } while (iVar13 < (int)uVar12);
  }
  return;
}

// ==========================================================================
// ImagingEngine::InterpolateRectFromChild<float,float>
// Address: 180069f60   Size: 601 bytes
// Mangled: ??$InterpolateRectFromChild@MM@ImagingEngine@@YAXPEIAMIPEBMIAEBU?$RectT@UIntegerTypes@ImagingEngine@@@0@AEBVTileRef@0@AEBVImageLevelInfo@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::InterpolateRectFromChild<float,float>(float * __ptr64
   __restrict,unsigned int,float const * __ptr64,unsigned int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,class ImagingEngine::TileRef const & __ptr64,class
   ImagingEngine::ImageLevelInfo const & __ptr64) */

void __cdecl
ImagingEngine::InterpolateRectFromChild<float,float>
          (float *param_1,uint param_2,float *param_3,uint param_4,
          RectT<ImagingEngine::IntegerTypes> *param_5,TileRef *param_6,ImageLevelInfo *param_7)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  int local_res10;
  
  uVar2 = RectT<ImagingEngine::IntegerTypes>::Width(param_5);
  uVar7 = *(uint *)&param_7->field_0x10;
  uVar2 = *(uint *)(param_7->pad_0x0 + 0xc) / uVar2;
  uVar3 = RectT<ImagingEngine::IntegerTypes>::Height(param_5);
  uVar13 = *(uint *)(param_7->pad_0x0 + 0xc);
  uVar3 = uVar7 / uVar3;
  bVar5 = (byte)*(undefined4 *)(param_6 + 8);
  iVar14 = 1 << (bVar5 & 0x1f);
  uVar11 = (uint)(*(int *)param_7->pad_0x0 + -1 + iVar14) >> (bVar5 & 0x1f);
  uVar4 = ((uVar13 - 1) + uVar11) / uVar13;
  if (uVar4 == 0) {
    uVar4 = 1;
  }
  if (uVar4 <= *(int *)param_6 + 1U) {
    if (uVar11 == 0) {
      uVar11 = 1;
    }
    uVar13 = (uVar11 - 1) % uVar13 + 1;
  }
  uVar11 = (uint)(*(int *)(param_7->pad_0x0 + 4) + -1 + iVar14) >> (bVar5 & 0x1f);
  uVar4 = ((uVar7 - 1) + uVar11) / uVar7;
  if (uVar4 == 0) {
    uVar4 = 1;
  }
  if (uVar4 <= *(int *)(param_6 + 4) + 1U) {
    if (uVar11 == 0) {
      uVar11 = 1;
    }
    uVar7 = (uVar11 - 1) % uVar7 + 1;
  }
  local_res10 = *(int *)param_5->pad_0x0;
  iVar14 = 0;
  if (0 < (int)uVar13) {
    do {
      iVar15 = *(int *)(param_5->pad_0x0 + 4);
      iVar9 = 0;
      if (0 < (int)uVar7) {
        iVar16 = 0;
        do {
          iVar8 = 0;
          fVar18 = 0.0;
          fVar19 = 0.0;
          fVar20 = 0.0;
          fVar21 = 0.0;
          if (0 < (int)uVar3) {
            iVar10 = iVar9;
            do {
              if ((int)uVar7 <= iVar10) break;
              iVar12 = 0;
              pfVar6 = param_3 + (uint)((iVar10 * *(int *)(param_7->pad_0x0 + 0xc) + iVar14) * 4);
              if (0 < (int)uVar2) {
                do {
                  if ((int)uVar13 <= iVar12 + iVar14) break;
                  pfVar1 = pfVar6 + 3;
                  iVar8 = iVar8 + 1;
                  fVar18 = fVar18 + *pfVar6;
                  fVar19 = fVar19 + pfVar6[1];
                  fVar20 = fVar20 + pfVar6[2];
                  pfVar6 = pfVar6 + 4;
                  fVar21 = fVar21 + *pfVar1;
                  iVar12 = iVar12 + 1;
                } while (iVar12 < (int)uVar2);
              }
              iVar10 = iVar10 + 1;
            } while (iVar16 + iVar10 < (int)uVar3);
          }
          iVar10 = iVar15 * *(int *)(param_7->pad_0x0 + 0xc);
          iVar9 = iVar9 + uVar3;
          iVar16 = iVar16 - uVar3;
          fVar17 = (float)iVar8;
          iVar15 = iVar15 + 1;
          pfVar6 = param_1 + (uint)((iVar10 + local_res10) * 4);
          *pfVar6 = fVar18 / fVar17;
          pfVar6[1] = fVar19 / fVar17;
          pfVar6[2] = fVar20 / fVar17;
          pfVar6[3] = fVar21 / fVar17;
        } while (iVar9 < (int)uVar7);
      }
      local_res10 = local_res10 + 1;
      iVar14 = iVar14 + uVar2;
    } while (iVar14 < (int)uVar13);
  }
  return;
}

// ==========================================================================
// ImagingEngine::InterpolateTileTemplate<unsigned_char,unsigned_long,1>
// Address: 18006a1c0   Size: 1917 bytes
// Mangled: ??$InterpolateTileTemplate@EK$00@ImagingEngine@@YAXPEIAEIPEBE111IAEBVTileRef@0@AEBVImageLevelInfo@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::InterpolateTileTemplate<unsigned char,unsigned long,1>(unsigned char
   * __ptr64 __restrict,unsigned int,unsigned char const * __ptr64,unsigned char const *
   __ptr64,unsigned char const * __ptr64,unsigned char const * __ptr64,unsigned int,class
   ImagingEngine::TileRef const & __ptr64,class ImagingEngine::ImageLevelInfo const & __ptr64) */

void __cdecl
ImagingEngine::InterpolateTileTemplate<unsigned_char,unsigned_long,1>
          (uchar *param_1,uint param_2,uchar *param_3,uchar *param_4,uchar *param_5,uchar *param_6,
          uint param_7,TileRef *param_8,ImageLevelInfo *param_9)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  byte bVar14;
  uchar uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  longlong lVar19;
  uchar *puVar20;
  uint uVar21;
  uchar uVar22;
  uint uVar23;
  uchar uVar24;
  uint uVar25;
  uint uVar26;
  uchar uVar27;
  uint uVar28;
  uint uVar29;
  ulonglong uVar30;
  byte *pbVar31;
  byte *pbVar32;
  uint local_8c;
  uint local_78;
  ulonglong local_60;
  
  if (param_2 == param_7) {
    uVar13 = *(uint *)(param_9->pad_0x0 + 0xc);
    uVar16 = *(uint *)&param_9->field_0x10;
    if (param_2 == uVar13 * *(int *)param_9[1].pad_0x0 * uVar16) {
      uVar17 = uVar13 >> 1;
      iVar4 = *(int *)param_8;
      uVar29 = uVar16 >> 1;
      bVar1 = (byte)*(undefined4 *)(param_8 + 8);
      bVar14 = bVar1 - 1;
      iVar8 = 1 << (bVar14 & 0x1f);
      uVar23 = (uint)(*(int *)param_9->pad_0x0 + -1 + iVar8) >> (bVar14 & 0x1f);
      if (uVar23 == 0) {
        uVar23 = 1;
      }
      uVar9 = (uint)(iVar8 + -1 + *(int *)(param_9->pad_0x0 + 4)) >> (bVar14 & 0x1f);
      if (uVar9 == 0) {
        uVar9 = 1;
      }
      iVar8 = 1 << (bVar1 & 0x1f);
      uVar10 = ((((uint)(*(int *)param_9->pad_0x0 + -1 + iVar8) >> (bVar1 & 0x1f)) - 1) + uVar13) /
               uVar13;
      if (uVar10 == 0) {
        uVar10 = 1;
      }
      iVar5 = *(int *)(param_8 + 4);
      uVar11 = ((((uint)(*(int *)(param_9->pad_0x0 + 4) + -1 + iVar8) >> (bVar1 & 0x1f)) - 1) +
               uVar16) / uVar16;
      if (uVar11 == 0) {
        uVar11 = 1;
      }
      uVar21 = 0;
      if (uVar13 != 0) {
        do {
          if (uVar21 == 0) {
            if (uVar10 <= iVar4 + 1U) {
              uVar12 = (uint)(*(int *)param_9->pad_0x0 +
                             (1 << ((byte)*(undefined4 *)(param_8 + 8) & 0x1f)) + -1) >>
                       ((byte)*(undefined4 *)(param_8 + 8) & 0x1f);
              if (uVar12 == 0) {
                uVar12 = 1;
              }
              if (uVar12 % uVar13 <= uVar17) {
                bVar7 = true;
                goto LAB_18006a33e;
              }
            }
            bVar7 = false;
          }
          else {
            bVar7 = uVar10 <= iVar4 + 1U;
          }
LAB_18006a33e:
          local_78 = 0;
          uVar13 = uVar17;
          local_8c = uVar29;
          if (uVar16 != 0) {
            do {
              bVar6 = uVar11 <= iVar5 + 1U;
              if (local_78 == 0) {
                if (uVar11 <= iVar5 + 1U) {
                  uVar12 = (uint)(*(int *)(param_9->pad_0x0 + 4) +
                                 (1 << ((byte)*(undefined4 *)(param_8 + 8) & 0x1f)) + -1) >>
                           ((byte)*(undefined4 *)(param_8 + 8) & 0x1f);
                  if (uVar12 == 0) {
                    uVar12 = 1;
                  }
                  if (uVar12 % uVar16 <= uVar29) {
                    bVar6 = true;
                    goto LAB_18006a38d;
                  }
                }
                bVar6 = false;
              }
LAB_18006a38d:
              if (uVar21 == 0) {
                pbVar32 = param_3;
                if (local_78 != 0) {
                  pbVar32 = param_5;
                }
              }
              else {
                pbVar32 = param_6;
                if (local_78 == 0) {
                  pbVar32 = param_4;
                }
              }
              if (bVar7) {
                uVar13 = (uint)(*(int *)param_9->pad_0x0 +
                               (1 << ((byte)*(undefined4 *)(param_8 + 8) & 0x1f)) + -1) >>
                         ((byte)*(undefined4 *)(param_8 + 8) & 0x1f);
                if (uVar13 == 0) {
                  uVar13 = 1;
                }
                uVar16 = (uVar13 - 1) % uVar17;
                uVar13 = uVar16 + 1;
                if ((uVar23 & 1) != 0) {
                  uVar13 = uVar16;
                }
              }
              if (bVar6) {
                uVar16 = (uint)(*(int *)(param_9->pad_0x0 + 4) +
                               (1 << ((byte)*(undefined4 *)(param_8 + 8) & 0x1f)) + -1) >>
                         ((byte)*(undefined4 *)(param_8 + 8) & 0x1f);
                if (uVar16 == 0) {
                  uVar16 = 1;
                }
                uVar16 = (uVar16 - 1) % uVar29;
                local_8c = uVar16 + 1;
                if ((uVar9 & 1) != 0) {
                  local_8c = uVar16;
                }
              }
              if (pbVar32 != (byte *)0x0) {
                if (local_8c != 0) {
                  local_60 = (ulonglong)local_8c;
                  uVar16 = local_78;
                  do {
                    iVar8 = *(int *)(param_9->pad_0x0 + 0xc);
                    lVar19 = (longlong)iVar8;
                    if ((int)uVar21 < (int)(uVar13 + uVar21)) {
                      pbVar31 = pbVar32 + 7;
                      puVar20 = param_1 + (longlong)(int)((uVar16 * iVar8 + uVar21) * 4) + 1;
                      uVar30 = (ulonglong)((uVar13 + uVar21) - uVar21);
                      do {
                        uVar12 = (uint)*pbVar31;
                        uVar26 = (uint)pbVar31[-4];
                        bVar1 = pbVar31[lVar19 * 4 + -4];
                        bVar14 = pbVar31[lVar19 * 4];
                        uVar18 = (uint)*pbVar31 + (uint)pbVar31[-4] + (uint)bVar1 + (uint)bVar14;
                        uVar22 = (uchar)(uVar18 + 2 >> 2);
                        uVar28 = pbVar31[-7] * uVar26 + pbVar31[-3] * uVar12 +
                                 (uint)pbVar31[lVar19 * 4 + -7] * (uint)bVar1 +
                                 (uint)pbVar31[lVar19 * 4 + -3] * (uint)bVar14 + 2;
                        uVar25 = pbVar31[-6] * uVar26 + pbVar31[-2] * uVar12 +
                                 (uint)pbVar31[lVar19 * 4 + -6] * (uint)bVar1 +
                                 (uint)pbVar31[lVar19 * 4 + -2] * (uint)bVar14 + 2;
                        uVar12 = pbVar31[-5] * uVar26 + pbVar31[-1] * uVar12 +
                                 (uint)pbVar31[lVar19 * 4 + -5] * (uint)bVar1 + 2 +
                                 (uint)pbVar31[lVar19 * 4 + -1] * (uint)bVar14;
                        if (uVar22 == '\0') {
                          uVar22 = '\0';
                          uVar15 = (uchar)(uVar12 >> 2);
                          uVar24 = (uchar)(uVar25 >> 2);
                          uVar27 = (uchar)(uVar28 >> 2);
                        }
                        else {
                          uVar15 = (uchar)(uVar12 / uVar18);
                          uVar24 = (uchar)(uVar25 / uVar18);
                          uVar27 = (uchar)(uVar28 / uVar18);
                        }
                        puVar20[-1] = uVar27;
                        pbVar31 = pbVar31 + 8;
                        *puVar20 = uVar24;
                        puVar20[1] = uVar15;
                        puVar20[2] = uVar22;
                        puVar20 = puVar20 + 4;
                        uVar30 = uVar30 - 1;
                      } while (uVar30 != 0);
                      iVar8 = *(int *)(param_9->pad_0x0 + 0xc);
                    }
                    pbVar32 = pbVar32 + uVar13 * 8;
                    if (((uVar23 & 1) != 0) && (bVar7)) {
                      bVar1 = pbVar32[3];
                      bVar14 = pbVar32[3];
                      pbVar31 = pbVar32 + iVar8 * 4;
                      bVar2 = pbVar31[3];
                      uVar12 = (uint)bVar1 + (uint)bVar2;
                      bVar3 = pbVar31[3];
                      puVar20 = param_1 + (int)((uVar16 * iVar8 + uVar13 + uVar21) * 4);
                      uVar25 = (uint)*pbVar32 * (uint)bVar1 + (uint)*pbVar31 * (uint)bVar2 + 1;
                      uVar26 = (uint)pbVar32[1] * (uint)bVar1 + (uint)pbVar31[1] * (uint)bVar2 + 1;
                      uVar18 = (uint)pbVar32[2] * (uint)bVar1 + (uint)pbVar31[2] * (uint)bVar2 + 1;
                      if ((char)(uVar12 + 1 >> 1) == '\0') {
                        *puVar20 = (uchar)(uVar25 >> 1);
                        puVar20[1] = (uchar)(uVar26 >> 1);
                        puVar20[2] = (uchar)(uVar18 >> 1);
                        puVar20[3] = '\0';
                      }
                      else {
                        *puVar20 = (uchar)(uVar25 / uVar12);
                        puVar20[1] = (uchar)(uVar26 / uVar12);
                        puVar20[2] = (uchar)(uVar18 / uVar12);
                        puVar20[3] = (uchar)((uint)bVar14 + (uint)bVar3 + 1 >> 1);
                      }
                    }
                    uVar16 = uVar16 + 1;
                    pbVar32 = pbVar32 + ((uVar17 - uVar13) * 2 + *(int *)(param_9->pad_0x0 + 0xc)) *
                                        4;
                    local_60 = local_60 - 1;
                  } while (local_60 != 0);
                }
                if (((uVar9 & 1) != 0) && (bVar6)) {
                  if ((int)uVar21 < (int)(uVar13 + uVar21)) {
                    pbVar31 = pbVar32 + 3;
                    puVar20 = param_1 + (longlong)
                                        (int)(((local_78 + local_8c) *
                                               *(int *)(param_9->pad_0x0 + 0xc) + uVar21) * 4) + 1;
                    uVar30 = (ulonglong)((uVar13 + uVar21) - uVar21);
                    do {
                      uVar12 = (uint)*pbVar31 + (uint)pbVar31[4];
                      uVar16 = (uint)pbVar31[4];
                      uVar18 = (uint)*pbVar31;
                      uVar22 = (uchar)(uVar12 + 1 >> 1);
                      uVar25 = pbVar31[-3] * uVar18 + pbVar31[1] * uVar16 + 1;
                      uVar26 = pbVar31[-2] * uVar18 + pbVar31[2] * uVar16 + 1;
                      uVar16 = pbVar31[-1] * uVar18 + 1 + pbVar31[3] * uVar16;
                      if (uVar22 == '\0') {
                        uVar22 = '\0';
                        uVar15 = (uchar)(uVar16 >> 1);
                        uVar24 = (uchar)(uVar26 >> 1);
                        uVar27 = (uchar)(uVar25 >> 1);
                      }
                      else {
                        uVar15 = (uchar)(uVar16 / uVar12);
                        uVar24 = (uchar)(uVar26 / uVar12);
                        uVar27 = (uchar)(uVar25 / uVar12);
                      }
                      puVar20[-1] = uVar27;
                      pbVar31 = pbVar31 + 8;
                      *puVar20 = uVar24;
                      puVar20[1] = uVar15;
                      puVar20[2] = uVar22;
                      puVar20 = puVar20 + 4;
                      uVar30 = uVar30 - 1;
                    } while (uVar30 != 0);
                  }
                  pbVar32 = pbVar32 + uVar13 * 8;
                }
                if ((((uVar9 & uVar23 & 1) != 0) && (bVar7)) && (bVar6)) {
                  bVar1 = pbVar32[3];
                  bVar14 = pbVar32[2];
                  bVar2 = pbVar32[3];
                  uVar12 = (uint)*pbVar32 * (uint)bVar1;
                  uVar18 = (uint)pbVar32[1] * (uint)bVar1;
                  uVar16 = (uint)bVar1;
                  puVar20 = param_1 + (int)(((local_8c + local_78) *
                                             *(int *)(param_9->pad_0x0 + 0xc) + uVar13 + uVar21) * 4
                                           );
                  if (bVar1 == 0) {
                    *puVar20 = (uchar)uVar12;
                    puVar20[1] = (uchar)uVar18;
                    puVar20[2] = (uchar)(bVar14 * uVar16);
                    puVar20[3] = '\0';
                  }
                  else {
                    *puVar20 = (uchar)(uVar12 / uVar16);
                    puVar20[1] = (uchar)(uVar18 / uVar16);
                    puVar20[2] = (uchar)((bVar14 * uVar16) / uVar16);
                    puVar20[3] = bVar2;
                  }
                }
              }
              local_78 = local_78 + uVar29;
              uVar16 = *(uint *)&param_9->field_0x10;
            } while (local_78 < uVar16);
          }
          uVar13 = *(uint *)(param_9->pad_0x0 + 0xc);
          uVar21 = uVar21 + uVar17;
        } while (uVar21 < uVar13);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7ff8ffa9);
}

// ==========================================================================
// ImagingEngine::InterpolateTileTemplate<unsigned_char,unsigned_long,0>
// Address: 18006a94c   Size: 1923 bytes
// Mangled: ??$InterpolateTileTemplate@EK$0A@@ImagingEngine@@YAXPEIAEIPEBE111IAEBVTileRef@0@AEBVImageLevelInfo@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::InterpolateTileTemplate<unsigned char,unsigned long,0>(unsigned char
   * __ptr64 __restrict,unsigned int,unsigned char const * __ptr64,unsigned char const *
   __ptr64,unsigned char const * __ptr64,unsigned char const * __ptr64,unsigned int,class
   ImagingEngine::TileRef const & __ptr64,class ImagingEngine::ImageLevelInfo const & __ptr64) */

void __cdecl
ImagingEngine::InterpolateTileTemplate<unsigned_char,unsigned_long,0>
          (uchar *param_1,uint param_2,uchar *param_3,uchar *param_4,uchar *param_5,uchar *param_6,
          uint param_7,TileRef *param_8,ImageLevelInfo *param_9)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  bool bVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  byte bVar24;
  longlong lVar25;
  uint uVar26;
  byte *pbVar27;
  uint uVar28;
  byte *pbVar29;
  ulonglong uVar30;
  uchar *puVar31;
  uint uVar32;
  byte *pbVar33;
  byte local_res8;
  uint local_b0;
  byte local_ac;
  uint local_a4;
  byte *local_a0;
  uint local_98;
  uint local_90;
  ulonglong local_88;
  ulonglong local_80;
  
  if (param_2 == param_7) {
    uVar23 = *(uint *)(param_9->pad_0x0 + 0xc);
    uVar22 = *(uint *)&param_9->field_0x10;
    if (param_2 == uVar23 * *(int *)param_9[1].pad_0x0 * uVar22) {
      uVar32 = uVar23 >> 1;
      iVar12 = *(int *)param_8;
      uVar26 = uVar22 >> 1;
      bVar3 = (byte)*(undefined4 *)(param_8 + 8);
      bVar24 = bVar3 - 1;
      iVar16 = 1 << (bVar24 & 0x1f);
      uVar28 = (uint)(*(int *)param_9->pad_0x0 + -1 + iVar16) >> (bVar24 & 0x1f);
      if (uVar28 == 0) {
        uVar28 = 1;
      }
      uVar17 = (uint)(iVar16 + -1 + *(int *)(param_9->pad_0x0 + 4)) >> (bVar24 & 0x1f);
      if (uVar17 == 0) {
        uVar17 = 1;
      }
      iVar16 = 1 << (bVar3 & 0x1f);
      uVar18 = ((((uint)(*(int *)param_9->pad_0x0 + -1 + iVar16) >> (bVar3 & 0x1f)) - 1) + uVar23) /
               uVar23;
      if (uVar18 == 0) {
        uVar18 = 1;
      }
      iVar13 = *(int *)(param_8 + 4);
      uVar19 = ((((uint)(*(int *)(param_9->pad_0x0 + 4) + -1 + iVar16) >> (bVar3 & 0x1f)) - 1) +
               uVar22) / uVar22;
      if (uVar19 == 0) {
        uVar19 = 1;
      }
      local_a4 = 0;
      if (uVar23 != 0) {
        do {
          bVar14 = uVar18 <= iVar12 + 1U;
          if (local_a4 == 0) {
            if (uVar18 <= iVar12 + 1U) {
              uVar20 = (uint)((1 << ((byte)*(undefined4 *)(param_8 + 8) & 0x1f)) +
                             *(int *)param_9->pad_0x0 + -1) >>
                       ((byte)*(undefined4 *)(param_8 + 8) & 0x1f);
              if (uVar20 == 0) {
                uVar20 = 1;
              }
              if (uVar20 % uVar23 <= uVar32) {
                bVar14 = true;
                goto LAB_18006aabe;
              }
            }
            bVar14 = false;
          }
LAB_18006aabe:
          local_90 = 0;
          uVar23 = uVar26;
          uVar20 = uVar32;
          local_98 = uVar26;
          if (uVar22 != 0) {
            do {
              bVar15 = uVar19 <= iVar13 + 1U;
              if (local_90 == 0) {
                if (uVar19 <= iVar13 + 1U) {
                  uVar21 = (uint)((1 << ((byte)*(undefined4 *)(param_8 + 8) & 0x1f)) + -1 +
                                 *(int *)(param_9->pad_0x0 + 4)) >>
                           ((byte)*(undefined4 *)(param_8 + 8) & 0x1f);
                  if (uVar21 == 0) {
                    uVar21 = 1;
                  }
                  if (uVar21 % uVar22 <= uVar26) {
                    bVar15 = true;
                    goto LAB_18006ab1c;
                  }
                }
                bVar15 = false;
              }
LAB_18006ab1c:
              if (local_a4 == 0) {
                pbVar29 = param_3;
                if (local_90 != 0) {
                  pbVar29 = param_5;
                }
              }
              else {
                pbVar29 = param_6;
                if (local_90 == 0) {
                  pbVar29 = param_4;
                }
              }
              if (bVar14) {
                uVar22 = (uint)((1 << ((byte)*(undefined4 *)(param_8 + 8) & 0x1f)) + -1 +
                               *(int *)param_9->pad_0x0) >>
                         ((byte)*(undefined4 *)(param_8 + 8) & 0x1f);
                if (uVar22 == 0) {
                  uVar22 = 1;
                }
                uVar22 = (uVar22 - 1) % uVar32;
                uVar20 = uVar22 + 1;
                if ((uVar28 & 1) != 0) {
                  uVar20 = uVar22;
                }
              }
              local_ac = (byte)uVar17;
              if (bVar15) {
                uVar23 = (uint)((1 << ((byte)*(undefined4 *)(param_8 + 8) & 0x1f)) +
                               *(int *)(param_9->pad_0x0 + 4) + -1) >>
                         ((byte)*(undefined4 *)(param_8 + 8) & 0x1f);
                if (uVar23 == 0) {
                  uVar23 = 1;
                }
                uVar22 = (uVar23 - 1) % uVar26;
                uVar23 = uVar22 + 1;
                if ((uVar17 & 1) != 0) {
                  uVar23 = uVar22;
                }
                local_98 = uVar23;
              }
              if (pbVar29 != (byte *)0x0) {
                if (uVar23 != 0) {
                  local_80 = (ulonglong)uVar23;
                  local_b0 = local_90;
                  do {
                    iVar16 = uVar20 + local_a4;
                    pbVar27 = pbVar29 + *(int *)(param_9->pad_0x0 + 0xc) * 4;
                    local_a0 = pbVar27 + 4;
                    puVar31 = param_1 + (int)((local_a4 +
                                              *(int *)(param_9->pad_0x0 + 0xc) * local_b0) * 4);
                    local_res8 = (byte)param_1;
                    if ((((byte)pbVar29 | local_res8) & 0xf) == 0) {
                      if ((int)local_a4 < iVar16) {
                        pbVar33 = pbVar29 + 5;
                        lVar25 = *(longlong *)
                                  ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
                        local_88 = (ulonglong)(iVar16 - local_a4);
                        do {
                          if ((*(int *)(lVar25 + 4) <
                               `void___cdecl_ImagingEngine::InterpolatePixel4<unsigned_char,unsigned_long,0>(unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_int,unsigned_char*___ptr64___restrict)'
                               ::__l2::_thread_safe_static_guard_0__) &&
                             (_Init_thread_header(&
                                                  `void___cdecl_ImagingEngine::InterpolatePixel4<unsigned_char,unsigned_long,0>(unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_int,unsigned_char*___ptr64___restrict)'
                                                  ::__l2::_thread_safe_static_guard_0__),
                             `void___cdecl_ImagingEngine::InterpolatePixel4<unsigned_char,unsigned_long,0>(unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_int,unsigned_char*___ptr64___restrict)'
                             ::__l2::_thread_safe_static_guard_0__ == -1)) {
                            `void___cdecl_ImagingEngine::InterpolatePixel4<unsigned_char,unsigned_long,0>(unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_int,unsigned_char*___ptr64___restrict)'
                            ::__l2::kMaxValueForChannel = 0xff;
                            _Init_thread_footer(&`void___cdecl_ImagingEngine::InterpolatePixel4<unsigned_char,unsigned_long,0>(unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_int,unsigned_char*___ptr64___restrict)'
                                                 ::__l2::_thread_safe_static_guard_0__);
                          }
                          bVar3 = pbVar33[1];
                          bVar24 = pbVar33[-3];
                          bVar4 = pbVar33[-4];
                          bVar5 = local_a0[2];
                          pbVar1 = pbVar33 + -5;
                          bVar6 = pbVar27[2];
                          bVar7 = local_a0[1];
                          bVar8 = pbVar27[1];
                          bVar9 = *pbVar33;
                          pbVar2 = pbVar33 + -1;
                          pbVar33 = pbVar33 + 8;
                          bVar10 = *pbVar27;
                          pbVar27 = pbVar27 + 8;
                          bVar11 = *local_a0;
                          local_a0 = local_a0 + 8;
                          *puVar31 = (uchar)((uint)*pbVar1 + (uint)*pbVar2 + (uint)bVar10 +
                                             bVar11 + 2 >> 2);
                          puVar31[1] = (uchar)((uint)bVar4 + (uint)bVar7 + (uint)bVar8 + (uint)bVar9
                                               + 2 >> 2);
                          puVar31[2] = (uchar)((uint)bVar24 + (uint)bVar3 + (uint)bVar5 +
                                               (uint)bVar6 + 2 >> 2);
                          puVar31[3] = `void___cdecl_ImagingEngine::InterpolatePixel4<unsigned_char,unsigned_long,0>(unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_int,unsigned_char*___ptr64___restrict)'
                                       ::__l2::kMaxValueForChannel;
                          puVar31 = puVar31 + 4;
                          local_88 = local_88 - 1;
                        } while (local_88 != 0);
                      }
                    }
                    else if ((int)local_a4 < iVar16) {
                      pbVar33 = pbVar29 + 5;
                      lVar25 = *(longlong *)
                                ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
                      local_88 = (ulonglong)(iVar16 - local_a4);
                      do {
                        if ((*(int *)(lVar25 + 4) <
                             `void___cdecl_ImagingEngine::InterpolatePixel4<unsigned_char,unsigned_long,0>(unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_int,unsigned_char*___ptr64___restrict)'
                             ::__l2::_thread_safe_static_guard_0__) &&
                           (_Init_thread_header(&`void___cdecl_ImagingEngine::InterpolatePixel4<unsigned_char,unsigned_long,0>(unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_int,unsigned_char*___ptr64___restrict)'
                                                 ::__l2::_thread_safe_static_guard_0__),
                           `void___cdecl_ImagingEngine::InterpolatePixel4<unsigned_char,unsigned_long,0>(unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_int,unsigned_char*___ptr64___restrict)'
                           ::__l2::_thread_safe_static_guard_0__ == -1)) {
                          `void___cdecl_ImagingEngine::InterpolatePixel4<unsigned_char,unsigned_long,0>(unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_int,unsigned_char*___ptr64___restrict)'
                          ::__l2::kMaxValueForChannel = 0xff;
                          _Init_thread_footer(&`void___cdecl_ImagingEngine::InterpolatePixel4<unsigned_char,unsigned_long,0>(unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_int,unsigned_char*___ptr64___restrict)'
                                               ::__l2::_thread_safe_static_guard_0__);
                        }
                        bVar3 = pbVar33[1];
                        bVar24 = pbVar33[-3];
                        bVar4 = pbVar33[-4];
                        bVar5 = local_a0[2];
                        pbVar1 = pbVar33 + -5;
                        bVar6 = pbVar27[2];
                        bVar7 = local_a0[1];
                        bVar8 = pbVar27[1];
                        bVar9 = *pbVar33;
                        pbVar2 = pbVar33 + -1;
                        pbVar33 = pbVar33 + 8;
                        bVar10 = *local_a0;
                        local_a0 = local_a0 + 8;
                        bVar11 = *pbVar27;
                        pbVar27 = pbVar27 + 8;
                        *puVar31 = (uchar)((uint)*pbVar1 + (uint)*pbVar2 + (uint)bVar10 + bVar11 + 2
                                          >> 2);
                        puVar31[1] = (uchar)((uint)bVar4 + (uint)bVar7 + (uint)bVar8 + (uint)bVar9 +
                                             2 >> 2);
                        puVar31[2] = (uchar)((uint)bVar24 + (uint)bVar3 + (uint)bVar5 + (uint)bVar6
                                             + 2 >> 2);
                        puVar31[3] = `void___cdecl_ImagingEngine::InterpolatePixel4<unsigned_char,unsigned_long,0>(unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_char_const*___ptr64,unsigned_int,unsigned_char*___ptr64___restrict)'
                                     ::__l2::kMaxValueForChannel;
                        puVar31 = puVar31 + 4;
                        local_88 = local_88 - 1;
                      } while (local_88 != 0);
                    }
                    pbVar29 = pbVar29 + uVar20 * 8;
                    if (((uVar28 & 1) != 0) && (bVar14)) {
                      bVar3 = pbVar29[1];
                      bVar24 = pbVar29[2];
                      lVar25 = (longlong)(*(int *)(param_9->pad_0x0 + 0xc) * 4);
                      bVar4 = pbVar29[lVar25 + 1];
                      bVar5 = pbVar29[lVar25 + 2];
                      puVar31 = param_1 + (int)((*(int *)(param_9->pad_0x0 + 0xc) * local_b0 +
                                                 uVar20 + local_a4) * 4);
                      *puVar31 = (uchar)((uint)*pbVar29 + (uint)pbVar29[lVar25] + 1 >> 1);
                      puVar31[1] = (uchar)((uint)bVar3 + (uint)bVar4 + 1 >> 1);
                      puVar31[2] = (uchar)((uint)bVar24 + (uint)bVar5 + 1 >> 1);
                      puVar31[3] = 0xff;
                    }
                    local_b0 = local_b0 + 1;
                    pbVar29 = pbVar29 + ((uVar32 - uVar20) * 2 + *(int *)(param_9->pad_0x0 + 0xc)) *
                                        4;
                    local_80 = local_80 - 1;
                  } while (local_80 != 0);
                  uVar23 = local_98;
                }
                if (((uVar17 & 1) != 0) && (bVar15)) {
                  if ((int)local_a4 < (int)(uVar20 + local_a4)) {
                    pbVar27 = pbVar29 + 2;
                    puVar31 = param_1 + (longlong)
                                        (int)(((local_90 + uVar23) *
                                               *(int *)(param_9->pad_0x0 + 0xc) + local_a4) * 4) + 1
                    ;
                    uVar30 = (ulonglong)((uVar20 + local_a4) - local_a4);
                    do {
                      pbVar33 = pbVar27 + 2;
                      pbVar1 = pbVar27 + -2;
                      bVar3 = pbVar27[-1];
                      bVar24 = pbVar27[3];
                      bVar4 = *pbVar27;
                      bVar5 = pbVar27[4];
                      pbVar27 = pbVar27 + 8;
                      puVar31[-1] = (uchar)((uint)*pbVar1 + (uint)*pbVar33 + 1 >> 1);
                      *puVar31 = (uchar)((uint)bVar3 + (uint)bVar24 + 1 >> 1);
                      puVar31[1] = (uchar)((uint)bVar4 + (uint)bVar5 + 1 >> 1);
                      puVar31[2] = 0xff;
                      puVar31 = puVar31 + 4;
                      uVar30 = uVar30 - 1;
                    } while (uVar30 != 0);
                  }
                  pbVar29 = pbVar29 + uVar20 * 8;
                }
                if ((((local_ac & (byte)uVar28 & 1) != 0) && (bVar14)) && (bVar15)) {
                  bVar3 = pbVar29[1];
                  bVar24 = pbVar29[2];
                  pbVar27 = param_1 + (int)(((local_90 + uVar23) * *(int *)(param_9->pad_0x0 + 0xc)
                                             + uVar20 + local_a4) * 4);
                  *pbVar27 = *pbVar29;
                  pbVar27[1] = bVar3;
                  pbVar27[2] = bVar24;
                  pbVar27[3] = 0xff;
                }
              }
              local_90 = local_90 + uVar26;
              uVar22 = *(uint *)&param_9->field_0x10;
            } while (local_90 < uVar22);
          }
          uVar23 = *(uint *)(param_9->pad_0x0 + 0xc);
          local_a4 = local_a4 + uVar32;
        } while (local_a4 < uVar23);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7ff8ffa9);
}

// ==========================================================================
// ImagingEngine::InterpolateTileTemplate<unsigned_short,unsigned_long,1>
// Address: 18006b0dc   Size: 2147 bytes
// Mangled: ??$InterpolateTileTemplate@GK$00@ImagingEngine@@YAXPEIAGIPEBG111IAEBVTileRef@0@AEBVImageLevelInfo@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::InterpolateTileTemplate<unsigned short,unsigned long,1>(unsigned
   short * __ptr64 __restrict,unsigned int,unsigned short const * __ptr64,unsigned short const *
   __ptr64,unsigned short const * __ptr64,unsigned short const * __ptr64,unsigned int,class
   ImagingEngine::TileRef const & __ptr64,class ImagingEngine::ImageLevelInfo const & __ptr64) */

void __cdecl
ImagingEngine::InterpolateTileTemplate<unsigned_short,unsigned_long,1>
          (ushort *param_1,uint param_2,ushort *param_3,ushort *param_4,ushort *param_5,
          ushort *param_6,uint param_7,TileRef *param_8,ImageLevelInfo *param_9)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  ushort uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
  uint uVar19;
  ushort *puVar20;
  longlong lVar21;
  ushort uVar22;
  uint uVar23;
  ushort uVar24;
  uint uVar25;
  ushort uVar26;
  uint uVar27;
  ushort *puVar28;
  uint uVar29;
  uint uVar30;
  ushort *puVar31;
  ushort *puVar32;
  uint local_84;
  uint local_7c;
  uint local_70;
  ulonglong local_48;
  
  if (param_2 == param_7) {
    uVar11 = *(uint *)(param_9->pad_0x0 + 0xc);
    uVar14 = *(uint *)&param_9->field_0x10;
    if (param_2 == uVar11 * *(int *)param_9[1].pad_0x0 * uVar14) {
      uVar30 = uVar11 >> 1;
      iVar1 = *(int *)param_8;
      uVar29 = uVar14 >> 1;
      bVar3 = (byte)*(undefined4 *)(param_8 + 8);
      bVar12 = bVar3 - 1;
      iVar6 = 1 << (bVar12 & 0x1f);
      uVar23 = (uint)(*(int *)param_9->pad_0x0 + -1 + iVar6) >> (bVar12 & 0x1f);
      if (uVar23 == 0) {
        uVar23 = 1;
      }
      uVar7 = (uint)(iVar6 + -1 + *(int *)(param_9->pad_0x0 + 4)) >> (bVar12 & 0x1f);
      if (uVar7 == 0) {
        uVar7 = 1;
      }
      iVar6 = 1 << (bVar3 & 0x1f);
      uVar8 = ((((uint)(*(int *)param_9->pad_0x0 + -1 + iVar6) >> (bVar3 & 0x1f)) - 1) + uVar11) /
              uVar11;
      if (uVar8 == 0) {
        uVar8 = 1;
      }
      iVar2 = *(int *)(param_8 + 4);
      uVar9 = ((((uint)(*(int *)(param_9->pad_0x0 + 4) + -1 + iVar6) >> (bVar3 & 0x1f)) - 1) +
              uVar14) / uVar14;
      if (uVar9 == 0) {
        uVar9 = 1;
      }
      uVar19 = 0;
      if (uVar11 != 0) {
        do {
          bVar5 = uVar8 <= iVar1 + 1U;
          if (uVar19 == 0) {
            if (uVar8 <= iVar1 + 1U) {
              bVar5 = true;
              uVar10 = (uint)(*(int *)param_9->pad_0x0 +
                             (1 << ((byte)*(undefined4 *)(param_8 + 8) & 0x1f)) + -1) >>
                       ((byte)*(undefined4 *)(param_8 + 8) & 0x1f);
              if (uVar10 == 0) {
                uVar10 = 1;
              }
              if (uVar10 % uVar11 <= uVar30) goto LAB_18006b261;
            }
            bVar5 = false;
          }
LAB_18006b261:
          local_70 = 0;
          uVar11 = uVar30;
          local_84 = uVar29;
          if (uVar14 != 0) {
            do {
              bVar4 = uVar9 <= iVar2 + 1U;
              if (local_70 == 0) {
                if (uVar9 <= iVar2 + 1U) {
                  uVar10 = (uint)(*(int *)(param_9->pad_0x0 + 4) +
                                 (1 << ((byte)*(undefined4 *)(param_8 + 8) & 0x1f)) + -1) >>
                           ((byte)*(undefined4 *)(param_8 + 8) & 0x1f);
                  if (uVar10 == 0) {
                    uVar10 = 1;
                  }
                  if (uVar10 % uVar14 <= uVar29) {
                    bVar4 = true;
                    goto LAB_18006b2cd;
                  }
                }
                bVar4 = false;
              }
LAB_18006b2cd:
              if (uVar19 == 0) {
                puVar28 = param_3;
                if (local_70 != 0) {
                  puVar28 = param_5;
                }
              }
              else {
                puVar28 = param_6;
                if (local_70 == 0) {
                  puVar28 = param_4;
                }
              }
              if (bVar5) {
                uVar11 = (uint)(*(int *)param_9->pad_0x0 +
                               (1 << ((byte)*(undefined4 *)(param_8 + 8) & 0x1f)) + -1) >>
                         ((byte)*(undefined4 *)(param_8 + 8) & 0x1f);
                if (uVar11 == 0) {
                  uVar11 = 1;
                }
                uVar14 = (uVar11 - 1) % uVar30;
                uVar11 = uVar14 + 1;
                if ((uVar23 & 1) != 0) {
                  uVar11 = uVar14;
                }
              }
              if (bVar4) {
                uVar14 = (uint)(*(int *)(param_9->pad_0x0 + 4) +
                               (1 << ((byte)*(undefined4 *)(param_8 + 8) & 0x1f)) + -1) >>
                         ((byte)*(undefined4 *)(param_8 + 8) & 0x1f);
                if (uVar14 == 0) {
                  uVar14 = 1;
                }
                uVar14 = (uVar14 - 1) % uVar29;
                local_84 = uVar14 + 1;
                if ((uVar7 & 1) != 0) {
                  local_84 = uVar14;
                }
              }
              if (puVar28 != (ushort *)0x0) {
                if (local_84 != 0) {
                  local_48 = (ulonglong)local_84;
                  local_7c = local_70;
                  do {
                    iVar6 = *(int *)(param_9->pad_0x0 + 0xc);
                    if ((int)uVar19 < (int)(uVar11 + uVar19)) {
                      puVar31 = puVar28 + 3;
                      puVar32 = puVar28 + (longlong)iVar6 * 4 + 7;
                      uVar18 = (ulonglong)((uVar11 + uVar19) - uVar19);
                      puVar20 = param_1 + (longlong)(int)((iVar6 * local_7c + uVar19) * 4) + 1;
                      do {
                        uVar14 = (uint)(*puVar31 >> 2);
                        uVar15 = (uint)(puVar31[4] >> 2);
                        uVar16 = (uint)(puVar32[-4] >> 2);
                        uVar17 = (uint)(*puVar32 >> 2);
                        uVar27 = puVar31[-3] * uVar14 + puVar31[1] * uVar15 + puVar32[-7] * uVar16 +
                                 puVar32[-3] * uVar17 + 2;
                        uVar25 = puVar31[-2] * uVar14 + puVar31[2] * uVar15 + puVar32[-6] * uVar16 +
                                 puVar32[-2] * uVar17 + 2;
                        uVar10 = uVar14 + uVar15 + uVar16 + uVar17;
                        uVar14 = puVar31[-1] * uVar14 + puVar31[3] * uVar15 + puVar32[-5] * uVar16 +
                                 puVar32[-1] * uVar17 + 2;
                        if ((short)(uVar10 + 2 >> 2) == 0) {
                          uVar22 = (ushort)(uVar14 >> 2);
                          uVar13 = 0;
                          uVar24 = (ushort)(uVar25 >> 2);
                          uVar26 = (ushort)(uVar27 >> 2);
                        }
                        else {
                          uVar13 = (ushort)((uint)*puVar31 + (uint)puVar31[4] + (uint)puVar32[-4] +
                                            (uint)*puVar32 + 2 >> 2);
                          uVar22 = (ushort)(uVar14 / uVar10);
                          uVar24 = (ushort)(uVar25 / uVar10);
                          uVar26 = (ushort)(uVar27 / uVar10);
                        }
                        puVar20[-1] = uVar26;
                        puVar31 = puVar31 + 8;
                        *puVar20 = uVar24;
                        puVar32 = puVar32 + 8;
                        puVar20[1] = uVar22;
                        puVar20[2] = uVar13;
                        puVar20 = puVar20 + 4;
                        uVar18 = uVar18 - 1;
                      } while (uVar18 != 0);
                      iVar6 = *(int *)(param_9->pad_0x0 + 0xc);
                    }
                    puVar28 = puVar28 + uVar11 * 8;
                    if (((uVar23 & 1) != 0) && (bVar5)) {
                      uVar26 = puVar28[3];
                      uVar16 = (uint)(puVar28[3] >> 2);
                      puVar31 = puVar28 + iVar6 * 4;
                      uVar14 = (uint)(puVar31[3] >> 2);
                      uVar17 = uVar16 + uVar14;
                      lVar21 = (longlong)(int)((iVar6 * local_7c + uVar11 + uVar19) * 4);
                      uVar22 = puVar31[3];
                      uVar15 = *puVar28 * uVar16 + *puVar31 * uVar14 + 1;
                      uVar10 = puVar28[1] * uVar16 + puVar31[1] * uVar14 + 1;
                      uVar14 = puVar28[2] * uVar16 + puVar31[2] * uVar14 + 1;
                      if ((short)(uVar17 + 1 >> 1) == 0) {
                        param_1[lVar21] = (ushort)(uVar15 >> 1);
                        param_1[lVar21 + 1] = (ushort)(uVar10 >> 1);
                        param_1[lVar21 + 2] = (ushort)(uVar14 >> 1);
                        param_1[lVar21 + 3] = 0;
                      }
                      else {
                        param_1[lVar21] = (ushort)(uVar15 / uVar17);
                        param_1[lVar21 + 1] = (ushort)(uVar10 / uVar17);
                        param_1[lVar21 + 2] = (ushort)(uVar14 / uVar17);
                        param_1[lVar21 + 3] = (ushort)((uint)uVar26 + (uint)uVar22 + 1 >> 1);
                      }
                    }
                    local_7c = local_7c + 1;
                    local_48 = local_48 - 1;
                    puVar28 = puVar28 + ((uVar30 - uVar11) * 2 + *(int *)(param_9->pad_0x0 + 0xc)) *
                                        4;
                  } while (local_48 != 0);
                }
                if (((uVar7 & 1) != 0) && (bVar4)) {
                  if ((int)uVar19 < (int)(uVar11 + uVar19)) {
                    puVar31 = puVar28 + 3;
                    uVar18 = (ulonglong)((uVar11 + uVar19) - uVar19);
                    puVar20 = param_1 + (longlong)
                                        (int)(((local_70 + local_84) *
                                               *(int *)(param_9->pad_0x0 + 0xc) + uVar19) * 4) + 1;
                    do {
                      uVar14 = (uint)(puVar31[4] >> 2);
                      uVar10 = (uint)(*puVar31 >> 2);
                      uVar15 = uVar10 + uVar14;
                      uVar17 = puVar31[-3] * uVar10 + puVar31[1] * uVar14 + 1;
                      uVar16 = puVar31[-2] * uVar10 + puVar31[2] * uVar14 + 1;
                      uVar14 = puVar31[-1] * uVar10 + puVar31[3] * uVar14 + 1;
                      if ((short)(uVar15 + 1 >> 1) == 0) {
                        uVar22 = (ushort)(uVar14 >> 1);
                        uVar13 = 0;
                        uVar24 = (ushort)(uVar16 >> 1);
                        uVar26 = (ushort)(uVar17 >> 1);
                      }
                      else {
                        uVar13 = (ushort)((uint)*puVar31 + (uint)puVar31[4] + 1 >> 1);
                        uVar22 = (ushort)(uVar14 / uVar15);
                        uVar24 = (ushort)(uVar16 / uVar15);
                        uVar26 = (ushort)(uVar17 / uVar15);
                      }
                      puVar20[-1] = uVar26;
                      puVar31 = puVar31 + 8;
                      *puVar20 = uVar24;
                      puVar20[1] = uVar22;
                      puVar20[2] = uVar13;
                      puVar20 = puVar20 + 4;
                      uVar18 = uVar18 - 1;
                    } while (uVar18 != 0);
                  }
                  puVar28 = puVar28 + uVar11 * 8;
                }
                if ((((uVar7 & uVar23 & 1) != 0) && (bVar5)) && (bVar4)) {
                  uVar26 = puVar28[1];
                  uVar22 = puVar28[2];
                  uVar24 = puVar28[3];
                  uVar14 = (uint)(puVar28[3] >> 2);
                  lVar21 = (longlong)
                           (int)(((local_84 + local_70) * *(int *)(param_9->pad_0x0 + 0xc) + uVar11
                                 + uVar19) * 4);
                  if (puVar28[3] >> 2 == 0) {
                    param_1[lVar21] = (ushort)(*puVar28 * uVar14);
                    param_1[lVar21 + 1] = (ushort)(uVar26 * uVar14);
                    param_1[lVar21 + 2] = (ushort)(uVar22 * uVar14);
                    param_1[lVar21 + 3] = 0;
                  }
                  else {
                    param_1[lVar21] = (ushort)((*puVar28 * uVar14) / uVar14);
                    param_1[lVar21 + 1] = (ushort)((uVar26 * uVar14) / uVar14);
                    param_1[lVar21 + 2] = (ushort)((uVar22 * uVar14) / uVar14);
                    param_1[lVar21 + 3] = uVar24;
                  }
                }
              }
              local_70 = local_70 + uVar29;
              uVar14 = *(uint *)&param_9->field_0x10;
            } while (local_70 < uVar14);
          }
          uVar11 = *(uint *)(param_9->pad_0x0 + 0xc);
          uVar19 = uVar19 + uVar30;
        } while (uVar19 < uVar11);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7ff8ffa9);
}

// ==========================================================================
// ImagingEngine::InterpolateTileTemplate<unsigned_short,unsigned_long,0>
// Address: 18006b94c   Size: 2024 bytes
// Mangled: ??$InterpolateTileTemplate@GK$0A@@ImagingEngine@@YAXPEIAGIPEBG111IAEBVTileRef@0@AEBVImageLevelInfo@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::InterpolateTileTemplate<unsigned short,unsigned long,0>(unsigned
   short * __ptr64 __restrict,unsigned int,unsigned short const * __ptr64,unsigned short const *
   __ptr64,unsigned short const * __ptr64,unsigned short const * __ptr64,unsigned int,class
   ImagingEngine::TileRef const & __ptr64,class ImagingEngine::ImageLevelInfo const & __ptr64) */

void __cdecl
ImagingEngine::InterpolateTileTemplate<unsigned_short,unsigned_long,0>
          (ushort *param_1,uint param_2,ushort *param_3,ushort *param_4,ushort *param_5,
          ushort *param_6,uint param_7,TileRef *param_8,ImageLevelInfo *param_9)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  int iVar13;
  int iVar14;
  byte bVar15;
  bool bVar16;
  bool bVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  byte bVar26;
  longlong lVar27;
  ushort *puVar28;
  uint uVar29;
  ushort *puVar30;
  uint uVar31;
  ushort *puVar32;
  ulonglong uVar33;
  uint uVar34;
  ushort *puVar35;
  uint local_b0;
  uint local_ac;
  byte local_a8;
  uint local_a0;
  ushort *local_98;
  uint local_90;
  uint local_88;
  ulonglong local_80;
  ulonglong local_78;
  
  if (param_2 == param_7) {
    uVar25 = *(uint *)(param_9->pad_0x0 + 0xc);
    uVar24 = *(uint *)&param_9->field_0x10;
    if (param_2 == uVar25 * *(int *)param_9[1].pad_0x0 * uVar24) {
      uVar34 = uVar25 >> 1;
      iVar13 = *(int *)param_8;
      uVar29 = uVar24 >> 1;
      bVar15 = (byte)*(undefined4 *)(param_8 + 8);
      bVar26 = bVar15 - 1;
      iVar18 = 1 << (bVar26 & 0x1f);
      uVar31 = (uint)(*(int *)param_9->pad_0x0 + -1 + iVar18) >> (bVar26 & 0x1f);
      if (uVar31 == 0) {
        uVar31 = 1;
      }
      uVar19 = (uint)(iVar18 + -1 + *(int *)(param_9->pad_0x0 + 4)) >> (bVar26 & 0x1f);
      if (uVar19 == 0) {
        uVar19 = 1;
      }
      iVar18 = 1 << (bVar15 & 0x1f);
      uVar20 = ((((uint)(*(int *)param_9->pad_0x0 + -1 + iVar18) >> (bVar15 & 0x1f)) - 1) + uVar25)
               / uVar25;
      if (uVar20 == 0) {
        uVar20 = 1;
      }
      iVar14 = *(int *)(param_8 + 4);
      uVar21 = ((((uint)(*(int *)(param_9->pad_0x0 + 4) + -1 + iVar18) >> (bVar15 & 0x1f)) - 1) +
               uVar24) / uVar24;
      if (uVar21 == 0) {
        uVar21 = 1;
      }
      local_a0 = 0;
      if (uVar25 != 0) {
        do {
          bVar16 = uVar20 <= iVar13 + 1U;
          if (local_a0 == 0) {
            if (uVar20 <= iVar13 + 1U) {
              uVar22 = (uint)((1 << ((byte)*(undefined4 *)(param_8 + 8) & 0x1f)) +
                             *(int *)param_9->pad_0x0 + -1) >>
                       ((byte)*(undefined4 *)(param_8 + 8) & 0x1f);
              if (uVar22 == 0) {
                uVar22 = 1;
              }
              if (uVar22 % uVar25 <= uVar34) {
                bVar16 = true;
                goto LAB_18006bac3;
              }
            }
            bVar16 = false;
          }
LAB_18006bac3:
          local_88 = 0;
          uVar25 = uVar29;
          uVar22 = uVar34;
          local_b0 = uVar34;
          local_90 = uVar29;
          if (uVar24 != 0) {
            do {
              bVar17 = uVar21 <= iVar14 + 1U;
              if (local_88 == 0) {
                if (uVar21 <= iVar14 + 1U) {
                  uVar23 = (uint)((1 << ((byte)*(undefined4 *)(param_8 + 8) & 0x1f)) + -1 +
                                 *(int *)(param_9->pad_0x0 + 4)) >>
                           ((byte)*(undefined4 *)(param_8 + 8) & 0x1f);
                  if (uVar23 == 0) {
                    uVar23 = 1;
                  }
                  if (uVar23 % uVar24 <= uVar29) {
                    bVar17 = true;
                    goto LAB_18006bb21;
                  }
                }
                bVar17 = false;
              }
LAB_18006bb21:
              if (local_a0 == 0) {
                puVar28 = param_3;
                if (local_88 != 0) {
                  puVar28 = param_5;
                }
              }
              else {
                puVar28 = param_6;
                if (local_88 == 0) {
                  puVar28 = param_4;
                }
              }
              uVar24 = uVar22;
              if (bVar16) {
                uVar24 = (uint)((1 << ((byte)*(undefined4 *)(param_8 + 8) & 0x1f)) + -1 +
                               *(int *)param_9->pad_0x0) >>
                         ((byte)*(undefined4 *)(param_8 + 8) & 0x1f);
                if (uVar24 == 0) {
                  uVar24 = 1;
                }
                uVar22 = (uVar24 - 1) % uVar34;
                uVar24 = uVar22 + 1;
                if ((uVar31 & 1) != 0) {
                  uVar24 = uVar22;
                }
                local_b0 = uVar24;
              }
              local_a8 = (byte)uVar19;
              if (bVar17) {
                uVar25 = (uint)((1 << ((byte)*(undefined4 *)(param_8 + 8) & 0x1f)) +
                               *(int *)(param_9->pad_0x0 + 4) + -1) >>
                         ((byte)*(undefined4 *)(param_8 + 8) & 0x1f);
                if (uVar25 == 0) {
                  uVar25 = 1;
                }
                uVar22 = (uVar25 - 1) % uVar29;
                uVar25 = uVar22 + 1;
                if ((uVar19 & 1) != 0) {
                  uVar25 = uVar22;
                }
                local_90 = uVar25;
              }
              uVar22 = uVar24;
              if (puVar28 != (ushort *)0x0) {
                if (uVar25 != 0) {
                  local_78 = (ulonglong)uVar25;
                  iVar18 = uVar24 + local_a0;
                  local_ac = local_88;
                  do {
                    local_98 = param_1 + (int)((*(int *)(param_9->pad_0x0 + 0xc) * local_ac +
                                               local_a0) * 4);
                    puVar30 = puVar28 + *(int *)(param_9->pad_0x0 + 0xc) * 4;
                    puVar32 = puVar30 + 4;
                    if ((((byte)puVar28 | (byte)param_1) & 0xf) == 0) {
                      if ((int)local_a0 < iVar18) {
                        puVar35 = puVar28 + 5;
                        lVar27 = *(longlong *)
                                  ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
                        local_80 = (ulonglong)(iVar18 - local_a0);
                        do {
                          if ((*(int *)(lVar27 + 4) <
                               `void___cdecl_ImagingEngine::InterpolatePixel4<unsigned_short,unsigned_long,0>(unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_int,unsigned_short*___ptr64___restrict)'
                               ::__l2::_thread_safe_static_guard_0__) &&
                             (_Init_thread_header(&
                                                  `void___cdecl_ImagingEngine::InterpolatePixel4<unsigned_short,unsigned_long,0>(unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_int,unsigned_short*___ptr64___restrict)'
                                                  ::__l2::_thread_safe_static_guard_0__),
                             `void___cdecl_ImagingEngine::InterpolatePixel4<unsigned_short,unsigned_long,0>(unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_int,unsigned_short*___ptr64___restrict)'
                             ::__l2::_thread_safe_static_guard_0__ == -1)) {
                            `void___cdecl_ImagingEngine::InterpolatePixel4<unsigned_short,unsigned_long,0>(unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_int,unsigned_short*___ptr64___restrict)'
                            ::__l2::kMaxValueForChannel = 0xffff;
                            _Init_thread_footer(&`void___cdecl_ImagingEngine::InterpolatePixel4<unsigned_short,unsigned_long,0>(unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_int,unsigned_short*___ptr64___restrict)'
                                                 ::__l2::_thread_safe_static_guard_0__);
                          }
                          uVar3 = puVar35[1];
                          uVar4 = puVar35[-4];
                          uVar5 = puVar35[-3];
                          puVar1 = puVar35 + -5;
                          uVar6 = puVar32[2];
                          uVar7 = puVar30[2];
                          uVar8 = puVar32[1];
                          uVar9 = puVar30[1];
                          uVar10 = *puVar35;
                          puVar2 = puVar35 + -1;
                          puVar35 = puVar35 + 8;
                          uVar11 = *puVar30;
                          puVar30 = puVar30 + 8;
                          uVar12 = *puVar32;
                          puVar32 = puVar32 + 8;
                          *local_98 = (ushort)((uint)*puVar1 + (uint)*puVar2 + (uint)uVar11 +
                                               uVar12 + 2 >> 2);
                          local_98[1] = (ushort)((uint)uVar4 + (uint)uVar8 + (uint)uVar9 +
                                                 (uint)uVar10 + 2 >> 2);
                          local_98[2] = (ushort)((uint)uVar5 + (uint)uVar3 + (uint)uVar6 +
                                                 (uint)uVar7 + 2 >> 2);
                          local_98[3] = `void___cdecl_ImagingEngine::InterpolatePixel4<unsigned_short,unsigned_long,0>(unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_int,unsigned_short*___ptr64___restrict)'
                                        ::__l2::kMaxValueForChannel;
                          local_98 = local_98 + 4;
                          local_80 = local_80 - 1;
                          uVar25 = local_b0;
                        } while (local_80 != 0);
LAB_18006beb8:
                        iVar18 = uVar25 + local_a0;
                        uVar22 = local_b0;
                      }
                    }
                    else if ((int)local_a0 < iVar18) {
                      puVar35 = puVar28 + 5;
                      lVar27 = *(longlong *)
                                ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
                      local_80 = (ulonglong)(iVar18 - local_a0);
                      do {
                        if ((*(int *)(lVar27 + 4) <
                             `void___cdecl_ImagingEngine::InterpolatePixel4<unsigned_short,unsigned_long,0>(unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_int,unsigned_short*___ptr64___restrict)'
                             ::__l2::_thread_safe_static_guard_0__) &&
                           (_Init_thread_header(&`void___cdecl_ImagingEngine::InterpolatePixel4<unsigned_short,unsigned_long,0>(unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_int,unsigned_short*___ptr64___restrict)'
                                                 ::__l2::_thread_safe_static_guard_0__),
                           `void___cdecl_ImagingEngine::InterpolatePixel4<unsigned_short,unsigned_long,0>(unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_int,unsigned_short*___ptr64___restrict)'
                           ::__l2::_thread_safe_static_guard_0__ == -1)) {
                          `void___cdecl_ImagingEngine::InterpolatePixel4<unsigned_short,unsigned_long,0>(unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_int,unsigned_short*___ptr64___restrict)'
                          ::__l2::kMaxValueForChannel = 0xffff;
                          _Init_thread_footer(&`void___cdecl_ImagingEngine::InterpolatePixel4<unsigned_short,unsigned_long,0>(unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_int,unsigned_short*___ptr64___restrict)'
                                               ::__l2::_thread_safe_static_guard_0__);
                        }
                        uVar3 = puVar30[2];
                        uVar4 = puVar32[1];
                        uVar5 = puVar32[2];
                        puVar1 = puVar35 + -5;
                        uVar6 = puVar35[-3];
                        uVar7 = puVar35[1];
                        uVar8 = puVar30[1];
                        uVar9 = puVar35[-4];
                        uVar10 = *puVar35;
                        puVar2 = puVar35 + -1;
                        puVar35 = puVar35 + 8;
                        uVar11 = *puVar32;
                        puVar32 = puVar32 + 8;
                        uVar12 = *puVar30;
                        puVar30 = puVar30 + 8;
                        *local_98 = (ushort)((uint)*puVar1 + (uint)*puVar2 + (uint)uVar11 +
                                             uVar12 + 2 >> 2);
                        local_98[1] = (ushort)((uint)uVar4 + (uint)uVar8 + (uint)uVar9 +
                                               (uint)uVar10 + 2 >> 2);
                        local_98[2] = (ushort)((uint)uVar5 + (uint)uVar3 + (uint)uVar6 + (uint)uVar7
                                               + 2 >> 2);
                        local_98[3] = `void___cdecl_ImagingEngine::InterpolatePixel4<unsigned_short,unsigned_long,0>(unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_short_const*___ptr64,unsigned_int,unsigned_short*___ptr64___restrict)'
                                      ::__l2::kMaxValueForChannel;
                        local_98 = local_98 + 4;
                        local_80 = local_80 - 1;
                        uVar25 = uVar24;
                      } while (local_80 != 0);
                      goto LAB_18006beb8;
                    }
                    puVar28 = puVar28 + uVar24 * 8;
                    if (((uVar31 & 1) != 0) && (bVar16)) {
                      uVar3 = puVar28[1];
                      uVar4 = puVar28[2];
                      puVar32 = puVar28 + *(int *)(param_9->pad_0x0 + 0xc) * 4;
                      uVar5 = puVar32[1];
                      lVar27 = (longlong)
                               (int)((*(int *)(param_9->pad_0x0 + 0xc) * local_ac + uVar22 +
                                     local_a0) * 4);
                      uVar6 = puVar32[2];
                      param_1[lVar27] = (ushort)((uint)*puVar28 + (uint)*puVar32 + 1 >> 1);
                      param_1[lVar27 + 1] = (ushort)((uint)uVar3 + (uint)uVar5 + 1 >> 1);
                      param_1[lVar27 + 2] = (ushort)((uint)uVar4 + (uint)uVar6 + 1 >> 1);
                      param_1[lVar27 + 3] = 0xffff;
                    }
                    puVar28 = puVar28 + ((uVar34 - uVar24) * 2 + *(int *)(param_9->pad_0x0 + 0xc)) *
                                        4;
                    local_ac = local_ac + 1;
                    local_78 = local_78 - 1;
                  } while (local_78 != 0);
                  uVar25 = local_90;
                }
                if (((uVar19 & 1) != 0) && (bVar17)) {
                  if ((int)local_a0 < (int)(uVar22 + local_a0)) {
                    puVar32 = puVar28 + 2;
                    puVar30 = param_1 + (longlong)
                                        (int)(((local_88 + uVar25) *
                                               *(int *)(param_9->pad_0x0 + 0xc) + local_a0) * 4) + 1
                    ;
                    uVar33 = (ulonglong)((uVar22 + local_a0) - local_a0);
                    do {
                      puVar35 = puVar32 + 2;
                      puVar1 = puVar32 + -2;
                      uVar3 = puVar32[-1];
                      uVar4 = puVar32[3];
                      uVar5 = *puVar32;
                      uVar6 = puVar32[4];
                      puVar32 = puVar32 + 8;
                      puVar30[-1] = (ushort)((uint)*puVar1 + (uint)*puVar35 + 1 >> 1);
                      *puVar30 = (ushort)((uint)uVar3 + (uint)uVar4 + 1 >> 1);
                      puVar30[1] = (ushort)((uint)uVar5 + (uint)uVar6 + 1 >> 1);
                      puVar30[2] = 0xffff;
                      puVar30 = puVar30 + 4;
                      uVar33 = uVar33 - 1;
                    } while (uVar33 != 0);
                  }
                  puVar28 = puVar28 + uVar22 * 8;
                }
                if ((((local_a8 & (byte)uVar31 & 1) != 0) && (bVar16)) && (bVar17)) {
                  uVar3 = puVar28[1];
                  uVar4 = puVar28[2];
                  lVar27 = (longlong)
                           (int)(((local_88 + uVar25) * *(int *)(param_9->pad_0x0 + 0xc) + uVar22 +
                                 local_a0) * 4);
                  param_1[lVar27] = *puVar28;
                  param_1[lVar27 + 1] = uVar3;
                  param_1[lVar27 + 2] = uVar4;
                  param_1[lVar27 + 3] = 0xffff;
                }
              }
              local_88 = local_88 + uVar29;
              uVar24 = *(uint *)&param_9->field_0x10;
            } while (local_88 < uVar24);
          }
          uVar25 = *(uint *)(param_9->pad_0x0 + 0xc);
          local_a0 = local_a0 + uVar34;
        } while (local_a0 < uVar25);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7ff8ffa9);
}

// ==========================================================================
// ImagingEngine::InterpolateTileTemplate<float,float,1>
// Address: 18006c144   Size: 2168 bytes
// Mangled: ??$InterpolateTileTemplate@MM$00@ImagingEngine@@YAXPEIAMIPEBM111IAEBVTileRef@0@AEBVImageLevelInfo@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::InterpolateTileTemplate<float,float,1>(float * __ptr64
   __restrict,unsigned int,float const * __ptr64,float const * __ptr64,float const * __ptr64,float
   const * __ptr64,unsigned int,class ImagingEngine::TileRef const & __ptr64,class
   ImagingEngine::ImageLevelInfo const & __ptr64) */

void __cdecl
ImagingEngine::InterpolateTileTemplate<float,float,1>
          (float *param_1,uint param_2,float *param_3,float *param_4,float *param_5,float *param_6,
          uint param_7,TileRef *param_8,ImageLevelInfo *param_9)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte bVar13;
  longlong lVar14;
  float *pfVar15;
  uint uVar16;
  ulonglong uVar17;
  float *pfVar18;
  float *pfVar19;
  uint uVar20;
  float *pfVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  uint local_d8;
  uint local_cc;
  ulonglong local_b0;
  
  if (param_2 == param_7) {
    uVar12 = *(uint *)(param_9->pad_0x0 + 0xc);
    uVar16 = *(uint *)&param_9->field_0x10;
    if (param_2 == uVar12 * *(int *)param_9[1].pad_0x0 * uVar16) {
      uVar23 = uVar12 >> 1;
      iVar1 = *(int *)param_8;
      uVar24 = uVar16 >> 1;
      bVar3 = (byte)*(undefined4 *)(param_8 + 8);
      bVar13 = bVar3 - 1;
      iVar6 = 1 << (bVar13 & 0x1f);
      uVar20 = (uint)(*(int *)param_9->pad_0x0 + -1 + iVar6) >> (bVar13 & 0x1f);
      if (uVar20 == 0) {
        uVar20 = 1;
      }
      uVar7 = (uint)(iVar6 + -1 + *(int *)(param_9->pad_0x0 + 4)) >> (bVar13 & 0x1f);
      if (uVar7 == 0) {
        uVar7 = 1;
      }
      iVar6 = 1 << (bVar3 & 0x1f);
      uVar8 = ((((uint)(*(int *)param_9->pad_0x0 + -1 + iVar6) >> (bVar3 & 0x1f)) - 1) + uVar12) /
              uVar12;
      if (uVar8 == 0) {
        uVar8 = 1;
      }
      iVar2 = *(int *)(param_8 + 4);
      uVar9 = ((((uint)(*(int *)(param_9->pad_0x0 + 4) + -1 + iVar6) >> (bVar3 & 0x1f)) - 1) +
              uVar16) / uVar16;
      if (uVar9 == 0) {
        uVar9 = 1;
      }
      uVar22 = 0;
      if (uVar12 != 0) {
        do {
          bVar5 = uVar8 <= iVar1 + 1U;
          if (uVar22 == 0) {
            if (uVar8 <= iVar1 + 1U) {
              bVar5 = true;
              uVar10 = (uint)(*(int *)param_9->pad_0x0 + -1 +
                             (1 << ((byte)*(undefined4 *)(param_8 + 8) & 0x1f))) >>
                       ((byte)*(undefined4 *)(param_8 + 8) & 0x1f);
              if (uVar10 == 0) {
                uVar10 = 1;
              }
              if (uVar10 % uVar12 <= uVar23) goto LAB_18006c30d;
            }
            bVar5 = false;
          }
LAB_18006c30d:
          local_cc = 0;
          uVar12 = uVar23;
          uVar10 = uVar24;
          local_d8 = uVar24;
          if (uVar16 != 0) {
            do {
              bVar4 = uVar9 <= iVar2 + 1U;
              if (local_cc == 0) {
                if (uVar9 <= iVar2 + 1U) {
                  uVar11 = (uint)(*(int *)(param_9->pad_0x0 + 4) + -1 +
                                 (1 << ((byte)*(undefined4 *)(param_8 + 8) & 0x1f))) >>
                           ((byte)*(undefined4 *)(param_8 + 8) & 0x1f);
                  if (uVar11 == 0) {
                    uVar11 = 1;
                  }
                  if (uVar11 % uVar16 <= uVar24) {
                    bVar4 = true;
                    goto LAB_18006c36a;
                  }
                }
                bVar4 = false;
              }
LAB_18006c36a:
              if (uVar22 == 0) {
                pfVar21 = param_3;
                if (local_cc != 0) {
                  pfVar21 = param_5;
                }
              }
              else {
                pfVar21 = param_6;
                if (local_cc == 0) {
                  pfVar21 = param_4;
                }
              }
              if (bVar5) {
                uVar12 = (uint)(*(int *)param_9->pad_0x0 + -1 +
                               (1 << ((byte)*(undefined4 *)(param_8 + 8) & 0x1f))) >>
                         ((byte)*(undefined4 *)(param_8 + 8) & 0x1f);
                if (uVar12 == 0) {
                  uVar12 = 1;
                }
                uVar16 = (uVar12 - 1) % uVar23;
                uVar12 = uVar16 + 1;
                if ((uVar20 & 1) != 0) {
                  uVar12 = uVar16;
                }
              }
              if (bVar4) {
                uVar16 = (uint)(*(int *)(param_9->pad_0x0 + 4) + -1 +
                               (1 << ((byte)*(undefined4 *)(param_8 + 8) & 0x1f))) >>
                         ((byte)*(undefined4 *)(param_8 + 8) & 0x1f);
                if (uVar16 == 0) {
                  uVar16 = 1;
                }
                uVar16 = (uVar16 - 1) % uVar24;
                uVar10 = uVar16 + 1;
                if ((uVar7 & 1) != 0) {
                  uVar10 = uVar16;
                }
                local_d8 = uVar10;
              }
              if (pfVar21 != (float *)0x0) {
                if (uVar10 != 0) {
                  local_b0 = (ulonglong)uVar10;
                  uVar16 = local_cc;
                  do {
                    iVar6 = *(int *)(param_9->pad_0x0 + 0xc);
                    if ((int)uVar22 < (int)(uVar12 + uVar22)) {
                      pfVar18 = pfVar21 + 3;
                      pfVar19 = pfVar21 + (longlong)iVar6 * 4 + 7;
                      uVar17 = (ulonglong)uVar12;
                      pfVar15 = param_1 + (longlong)(int)((uVar16 * iVar6 + uVar22) * 4) + 1;
                      do {
                        fVar27 = pfVar19[-4];
                        fVar25 = *pfVar18;
                        fVar30 = pfVar18[4];
                        fVar26 = *pfVar19;
                        fVar28 = fVar25 * pfVar18[-2] + 0.0 + fVar30 * pfVar18[2] +
                                 fVar27 * pfVar19[-6] + fVar26 * pfVar19[-2];
                        fVar29 = fVar25 * pfVar18[-3] + 0.0 + fVar30 * pfVar18[1] +
                                 fVar27 * pfVar19[-7] + fVar26 * pfVar19[-3];
                        fVar31 = fVar26 + fVar25 + 0.0 + fVar30 + fVar27;
                        fVar27 = fVar25 * pfVar18[-1] + 0.0 + fVar30 * pfVar18[3] +
                                 fVar27 * pfVar19[-5] + fVar26 * pfVar19[-1];
                        fVar25 = fVar31 * 0.25;
                        if (fVar25 == 0.0) {
                          fVar25 = 0.0;
                          fVar27 = fVar27 * 0.25;
                          fVar28 = fVar28 * 0.25;
                          fVar29 = fVar29 * 0.25;
                        }
                        else {
                          fVar31 = 1.0 / fVar31;
                          fVar27 = fVar31 * fVar27;
                          fVar28 = fVar31 * fVar28;
                          fVar29 = fVar31 * fVar29;
                        }
                        pfVar15[-1] = fVar29;
                        pfVar18 = pfVar18 + 8;
                        *pfVar15 = fVar28;
                        pfVar19 = pfVar19 + 8;
                        pfVar15[1] = fVar27;
                        pfVar15[2] = fVar25;
                        pfVar15 = pfVar15 + 4;
                        uVar17 = uVar17 - 1;
                      } while (uVar17 != 0);
                      iVar6 = *(int *)(param_9->pad_0x0 + 0xc);
                    }
                    pfVar21 = pfVar21 + uVar12 * 8;
                    if (((uVar20 & 1) != 0) && (bVar5)) {
                      fVar27 = pfVar21[3];
                      pfVar18 = pfVar21 + iVar6 * 4;
                      fVar25 = pfVar18[3];
                      fVar26 = fVar27 * *pfVar21 + 0.0 + fVar25 * *pfVar18;
                      fVar30 = fVar27 + 0.0 + fVar25;
                      fVar28 = fVar27 * pfVar21[1] + 0.0 + fVar25 * pfVar18[1];
                      fVar31 = fVar27 * pfVar21[2] + 0.0 + fVar25 * pfVar18[2];
                      lVar14 = (longlong)(int)((uVar16 * iVar6 + uVar12 + uVar22) * 4);
                      if (fVar30 * 0.5 == 0.0) {
                        param_1[lVar14] = fVar26 * 0.5;
                        param_1[lVar14 + 1] = fVar28 * 0.5;
                        param_1[lVar14 + 2] = fVar31 * 0.5;
                        param_1[lVar14 + 3] = 0.0;
                      }
                      else {
                        fVar30 = 1.0 / fVar30;
                        param_1[lVar14] = fVar30 * fVar26;
                        param_1[lVar14 + 1] = fVar30 * fVar28;
                        param_1[lVar14 + 2] = fVar30 * fVar31;
                        param_1[lVar14 + 3] = (fVar27 + 0.0 + fVar25) * 0.5;
                      }
                    }
                    pfVar21 = pfVar21 + (*(int *)(param_9->pad_0x0 + 0xc) + (uVar23 - uVar12) * 2) *
                                        4;
                    uVar16 = uVar16 + 1;
                    local_b0 = local_b0 - 1;
                  } while (local_b0 != 0);
                  uVar10 = local_d8;
                }
                if (((uVar7 & 1) != 0) && (bVar4)) {
                  if ((int)uVar22 < (int)(uVar12 + uVar22)) {
                    pfVar18 = pfVar21 + 3;
                    pfVar15 = param_1 + (longlong)
                                        (int)(((local_cc + uVar10) *
                                               *(int *)(param_9->pad_0x0 + 0xc) + uVar22) * 4) + 1;
                    uVar17 = (ulonglong)((uVar12 + uVar22) - uVar22);
                    do {
                      fVar27 = *pfVar18;
                      fVar25 = pfVar18[4];
                      fVar26 = fVar27 + 0.0 + fVar25;
                      fVar28 = fVar27 * pfVar18[-3] + 0.0 + fVar25 * pfVar18[1];
                      fVar30 = fVar27 * pfVar18[-2] + 0.0 + fVar25 * pfVar18[2];
                      fVar31 = fVar26 * 0.5;
                      fVar27 = fVar27 * pfVar18[-1] + 0.0 + fVar25 * pfVar18[3];
                      if (fVar31 == 0.0) {
                        fVar31 = 0.0;
                        fVar27 = fVar27 * 0.5;
                        fVar30 = fVar30 * 0.5;
                        fVar28 = fVar28 * 0.5;
                      }
                      else {
                        fVar26 = 1.0 / fVar26;
                        fVar27 = fVar26 * fVar27;
                        fVar30 = fVar26 * fVar30;
                        fVar28 = fVar26 * fVar28;
                      }
                      pfVar15[-1] = fVar28;
                      pfVar18 = pfVar18 + 8;
                      *pfVar15 = fVar30;
                      pfVar15[1] = fVar27;
                      pfVar15[2] = fVar31;
                      pfVar15 = pfVar15 + 4;
                      uVar17 = uVar17 - 1;
                    } while (uVar17 != 0);
                  }
                  pfVar21 = pfVar21 + uVar12 * 8;
                }
                if ((((uVar7 & uVar20 & 1) != 0) && (bVar5)) && (bVar4)) {
                  fVar27 = pfVar21[3];
                  fVar25 = fVar27 * *pfVar21 + 0.0;
                  fVar30 = fVar27 * pfVar21[1] + 0.0;
                  lVar14 = (longlong)
                           (int)(((local_cc + uVar10) * *(int *)(param_9->pad_0x0 + 0xc) + uVar12 +
                                 uVar22) * 4);
                  fVar26 = fVar27 * pfVar21[2] + 0.0;
                  if (fVar27 + 0.0 == 0.0) {
                    param_1[lVar14] = fVar25;
                    param_1[lVar14 + 1] = fVar30;
                    param_1[lVar14 + 2] = fVar26;
                    param_1[lVar14 + 3] = 0.0;
                  }
                  else {
                    fVar28 = 1.0 / (fVar27 + 0.0);
                    param_1[lVar14] = fVar28 * fVar25;
                    param_1[lVar14 + 1] = fVar28 * fVar30;
                    param_1[lVar14 + 2] = fVar28 * fVar26;
                    param_1[lVar14 + 3] = fVar27 + 0.0;
                  }
                }
              }
              local_cc = local_cc + uVar24;
              uVar16 = *(uint *)&param_9->field_0x10;
            } while (local_cc < uVar16);
          }
          uVar12 = *(uint *)(param_9->pad_0x0 + 0xc);
          uVar22 = uVar22 + uVar23;
        } while (uVar22 < uVar12);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7ff8ffa9);
}

// ==========================================================================
// ImagingEngine::InterpolateTileTemplate<float,float,0>
// Address: 18006c9cc   Size: 2015 bytes
// Mangled: ??$InterpolateTileTemplate@MM$0A@@ImagingEngine@@YAXPEIAMIPEBM111IAEBVTileRef@0@AEBVImageLevelInfo@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::InterpolateTileTemplate<float,float,0>(float * __ptr64
   __restrict,unsigned int,float const * __ptr64,float const * __ptr64,float const * __ptr64,float
   const * __ptr64,unsigned int,class ImagingEngine::TileRef const & __ptr64,class
   ImagingEngine::ImageLevelInfo const & __ptr64) */

void __cdecl
ImagingEngine::InterpolateTileTemplate<float,float,0>
          (float *param_1,uint param_2,float *param_3,float *param_4,float *param_5,float *param_6,
          uint param_7,TileRef *param_8,ImageLevelInfo *param_9)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  byte bVar15;
  bool bVar16;
  bool bVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  byte bVar25;
  longlong lVar26;
  float *pfVar27;
  uint uVar28;
  float *pfVar29;
  uint uVar30;
  float *pfVar31;
  uint uVar32;
  ulonglong uVar33;
  uint uVar34;
  int iVar35;
  float *pfVar36;
  uint uVar37;
  float *pfVar38;
  uint local_e0;
  uint local_dc;
  uint local_c8;
  uint local_c4;
  ulonglong local_88;
  
  if (param_2 == param_7) {
    uVar28 = *(uint *)(param_9->pad_0x0 + 0xc);
    uVar24 = *(uint *)&param_9->field_0x10;
    if (param_2 == uVar28 * *(int *)param_9[1].pad_0x0 * uVar24) {
      uVar37 = uVar28 >> 1;
      iVar13 = *(int *)param_8;
      uVar30 = uVar24 >> 1;
      bVar15 = (byte)*(undefined4 *)(param_8 + 8);
      bVar25 = bVar15 - 1;
      iVar18 = 1 << (bVar25 & 0x1f);
      uVar34 = (uint)(*(int *)param_9->pad_0x0 + -1 + iVar18) >> (bVar25 & 0x1f);
      if (uVar34 == 0) {
        uVar34 = 1;
      }
      uVar19 = (uint)(iVar18 + -1 + *(int *)(param_9->pad_0x0 + 4)) >> (bVar25 & 0x1f);
      if (uVar19 == 0) {
        uVar19 = 1;
      }
      iVar18 = 1 << (bVar15 & 0x1f);
      uVar20 = ((((uint)(*(int *)param_9->pad_0x0 + -1 + iVar18) >> (bVar15 & 0x1f)) - 1) + uVar28)
               / uVar28;
      if (uVar20 == 0) {
        uVar20 = 1;
      }
      iVar14 = *(int *)(param_8 + 4);
      uVar21 = ((((uint)(*(int *)(param_9->pad_0x0 + 4) + -1 + iVar18) >> (bVar15 & 0x1f)) - 1) +
               uVar24) / uVar24;
      if (uVar21 == 0) {
        uVar21 = 1;
      }
      uVar32 = 0;
      if (uVar28 != 0) {
        do {
          bVar16 = uVar20 <= iVar13 + 1U;
          if (uVar32 == 0) {
            if (uVar20 <= iVar13 + 1U) {
              uVar22 = (uint)((1 << ((byte)*(undefined4 *)(param_8 + 8) & 0x1f)) +
                             *(int *)param_9->pad_0x0 + -1) >>
                       ((byte)*(undefined4 *)(param_8 + 8) & 0x1f);
              if (uVar22 == 0) {
                uVar22 = 1;
              }
              if (uVar22 % uVar28 <= uVar37) {
                bVar16 = true;
                goto LAB_18006cb64;
              }
            }
            bVar16 = false;
          }
LAB_18006cb64:
          local_c4 = 0;
          uVar28 = uVar30;
          uVar22 = uVar37;
          local_e0 = uVar37;
          local_c8 = uVar30;
          if (uVar24 != 0) {
            do {
              bVar17 = uVar21 <= iVar14 + 1U;
              if (local_c4 == 0) {
                if (uVar21 <= iVar14 + 1U) {
                  uVar23 = (uint)((1 << ((byte)*(undefined4 *)(param_8 + 8) & 0x1f)) + -1 +
                                 *(int *)(param_9->pad_0x0 + 4)) >>
                           ((byte)*(undefined4 *)(param_8 + 8) & 0x1f);
                  if (uVar23 == 0) {
                    uVar23 = 1;
                  }
                  if (uVar23 % uVar24 <= uVar30) {
                    bVar17 = true;
                    goto LAB_18006cbc4;
                  }
                }
                bVar17 = false;
              }
LAB_18006cbc4:
              if (uVar32 == 0) {
                pfVar29 = param_3;
                if (local_c4 != 0) {
                  pfVar29 = param_5;
                }
              }
              else {
                pfVar29 = param_6;
                if (local_c4 == 0) {
                  pfVar29 = param_4;
                }
              }
              if (bVar16) {
                uVar24 = (uint)((1 << ((byte)*(undefined4 *)(param_8 + 8) & 0x1f)) + -1 +
                               *(int *)param_9->pad_0x0) >>
                         ((byte)*(undefined4 *)(param_8 + 8) & 0x1f);
                if (uVar24 == 0) {
                  uVar24 = 1;
                }
                uVar24 = (uVar24 - 1) % uVar37;
                uVar22 = uVar24 + 1;
                if ((uVar34 & 1) != 0) {
                  uVar22 = uVar24;
                }
                local_e0 = uVar22;
              }
              if (bVar17) {
                uVar24 = (uint)((1 << ((byte)*(undefined4 *)(param_8 + 8) & 0x1f)) +
                               *(int *)(param_9->pad_0x0 + 4) + -1) >>
                         ((byte)*(undefined4 *)(param_8 + 8) & 0x1f);
                if (uVar24 == 0) {
                  uVar24 = 1;
                }
                uVar24 = (uVar24 - 1) % uVar30;
                uVar28 = uVar24 + 1;
                if ((uVar19 & 1) != 0) {
                  uVar28 = uVar24;
                }
                local_c8 = uVar28;
              }
              if (pfVar29 != (float *)0x0) {
                if (uVar28 != 0) {
                  uVar24 = uVar22 * 8;
                  iVar18 = uVar22 + uVar32;
                  local_88 = (ulonglong)uVar28;
                  iVar35 = uVar37 - uVar22;
                  local_dc = local_c4;
                  do {
                    pfVar38 = param_1 + (int)((*(int *)(param_9->pad_0x0 + 0xc) * local_dc + uVar32)
                                             * 4);
                    pfVar31 = pfVar29 + *(int *)(param_9->pad_0x0 + 0xc) * 4;
                    pfVar27 = pfVar31 + 4;
                    if ((((byte)pfVar29 | (byte)param_1) & 0xf) == 0) {
                      if ((int)uVar32 < iVar18) {
                        pfVar36 = pfVar29 + 5;
                        uVar33 = (ulonglong)(iVar18 - uVar32);
                        lVar26 = *(longlong *)
                                  ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
                        do {
                          if ((*(int *)(lVar26 + 4) <
                               `void___cdecl_ImagingEngine::InterpolatePixel4<float,float,0>(float_const*___ptr64,float_const*___ptr64,float_const*___ptr64,float_const*___ptr64,unsigned_int,float*___ptr64___restrict)'
                               ::__l2::_thread_safe_static_guard_0__) &&
                             (_Init_thread_header(&
                                                  `void___cdecl_ImagingEngine::InterpolatePixel4<float,float,0>(float_const*___ptr64,float_const*___ptr64,float_const*___ptr64,float_const*___ptr64,unsigned_int,float*___ptr64___restrict)'
                                                  ::__l2::_thread_safe_static_guard_0__),
                             `void___cdecl_ImagingEngine::InterpolatePixel4<float,float,0>(float_const*___ptr64,float_const*___ptr64,float_const*___ptr64,float_const*___ptr64,unsigned_int,float*___ptr64___restrict)'
                             ::__l2::_thread_safe_static_guard_0__ == -1)) {
                            `void___cdecl_ImagingEngine::InterpolatePixel4<float,float,0>(float_const*___ptr64,float_const*___ptr64,float_const*___ptr64,float_const*___ptr64,unsigned_int,float*___ptr64___restrict)'
                            ::__l2::kMaxValueForChannel = 1.0;
                            _Init_thread_footer(&`void___cdecl_ImagingEngine::InterpolatePixel4<float,float,0>(float_const*___ptr64,float_const*___ptr64,float_const*___ptr64,float_const*___ptr64,unsigned_int,float*___ptr64___restrict)'
                                                 ::__l2::_thread_safe_static_guard_0__);
                          }
                          pfVar1 = pfVar36 + -5;
                          pfVar2 = pfVar36 + -1;
                          fVar3 = pfVar36[-4];
                          fVar4 = *pfVar36;
                          fVar5 = pfVar36[-3];
                          fVar6 = pfVar36[1];
                          fVar7 = *pfVar31;
                          pfVar36 = pfVar36 + 8;
                          fVar8 = pfVar31[1];
                          fVar9 = pfVar31[2];
                          fVar10 = *pfVar27;
                          pfVar31 = pfVar31 + 8;
                          fVar11 = pfVar27[1];
                          fVar12 = pfVar27[2];
                          pfVar27 = pfVar27 + 8;
                          *pfVar38 = (*pfVar1 + *pfVar2 + fVar7 + fVar10) * 0.25;
                          fVar7 = `void___cdecl_ImagingEngine::InterpolatePixel4<float,float,0>(float_const*___ptr64,float_const*___ptr64,float_const*___ptr64,float_const*___ptr64,unsigned_int,float*___ptr64___restrict)'
                                  ::__l2::kMaxValueForChannel;
                          pfVar38[1] = (fVar3 + fVar4 + fVar8 + fVar11) * 0.25;
                          pfVar38[2] = (fVar5 + fVar6 + fVar9 + fVar12) * 0.25;
                          pfVar38[3] = fVar7;
                          pfVar38 = pfVar38 + 4;
                          uVar33 = uVar33 - 1;
                        } while (uVar33 != 0);
                        goto LAB_18006cf22;
                      }
                    }
                    else if ((int)uVar32 < iVar18) {
                      pfVar36 = pfVar29 + 5;
                      uVar33 = (ulonglong)(iVar18 - uVar32);
                      lVar26 = *(longlong *)
                                ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
                      do {
                        if ((*(int *)(lVar26 + 4) <
                             `void___cdecl_ImagingEngine::InterpolatePixel4<float,float,0>(float_const*___ptr64,float_const*___ptr64,float_const*___ptr64,float_const*___ptr64,unsigned_int,float*___ptr64___restrict)'
                             ::__l2::_thread_safe_static_guard_0__) &&
                           (_Init_thread_header(&`void___cdecl_ImagingEngine::InterpolatePixel4<float,float,0>(float_const*___ptr64,float_const*___ptr64,float_const*___ptr64,float_const*___ptr64,unsigned_int,float*___ptr64___restrict)'
                                                 ::__l2::_thread_safe_static_guard_0__),
                           `void___cdecl_ImagingEngine::InterpolatePixel4<float,float,0>(float_const*___ptr64,float_const*___ptr64,float_const*___ptr64,float_const*___ptr64,unsigned_int,float*___ptr64___restrict)'
                           ::__l2::_thread_safe_static_guard_0__ == -1)) {
                          `void___cdecl_ImagingEngine::InterpolatePixel4<float,float,0>(float_const*___ptr64,float_const*___ptr64,float_const*___ptr64,float_const*___ptr64,unsigned_int,float*___ptr64___restrict)'
                          ::__l2::kMaxValueForChannel = 1.0;
                          _Init_thread_footer(&`void___cdecl_ImagingEngine::InterpolatePixel4<float,float,0>(float_const*___ptr64,float_const*___ptr64,float_const*___ptr64,float_const*___ptr64,unsigned_int,float*___ptr64___restrict)'
                                               ::__l2::_thread_safe_static_guard_0__);
                        }
                        pfVar1 = pfVar36 + -5;
                        pfVar2 = pfVar36 + -1;
                        fVar3 = pfVar36[-4];
                        fVar4 = *pfVar36;
                        fVar5 = pfVar36[-3];
                        fVar6 = pfVar36[1];
                        fVar7 = *pfVar31;
                        pfVar36 = pfVar36 + 8;
                        fVar8 = pfVar31[1];
                        fVar9 = pfVar31[2];
                        fVar10 = *pfVar27;
                        pfVar31 = pfVar31 + 8;
                        fVar11 = pfVar27[1];
                        fVar12 = pfVar27[2];
                        pfVar27 = pfVar27 + 8;
                        *pfVar38 = (*pfVar1 + *pfVar2 + fVar7 + fVar10) * 0.25;
                        fVar7 = `void___cdecl_ImagingEngine::InterpolatePixel4<float,float,0>(float_const*___ptr64,float_const*___ptr64,float_const*___ptr64,float_const*___ptr64,unsigned_int,float*___ptr64___restrict)'
                                ::__l2::kMaxValueForChannel;
                        pfVar38[1] = (fVar3 + fVar4 + fVar8 + fVar11) * 0.25;
                        pfVar38[2] = (fVar5 + fVar6 + fVar9 + fVar12) * 0.25;
                        pfVar38[3] = fVar7;
                        pfVar38 = pfVar38 + 4;
                        uVar33 = uVar33 - 1;
                      } while (uVar33 != 0);
LAB_18006cf22:
                      uVar22 = local_e0;
                    }
                    pfVar29 = pfVar29 + uVar24;
                    if (((uVar34 & 1) != 0) && (bVar16)) {
                      fVar3 = pfVar29[1];
                      fVar4 = pfVar29[2];
                      pfVar27 = pfVar29 + *(int *)(param_9->pad_0x0 + 0xc) * 4;
                      fVar5 = pfVar27[1];
                      fVar6 = pfVar27[2];
                      lVar26 = (longlong)
                               (int)((local_dc * *(int *)(param_9->pad_0x0 + 0xc) + uVar22 + uVar32)
                                    * 4);
                      param_1[lVar26] = (*pfVar29 + 0.0 + *pfVar27) * 0.5;
                      param_1[lVar26 + 1] = (fVar3 + 0.0 + fVar5) * 0.5;
                      param_1[lVar26 + 2] = (fVar4 + 0.0 + fVar6) * 0.5;
                      param_1[lVar26 + 3] = 1.0;
                    }
                    local_dc = local_dc + 1;
                    local_88 = local_88 - 1;
                    pfVar29 = pfVar29 + (uint)((*(int *)(param_9->pad_0x0 + 0xc) + iVar35 * 2) * 4);
                  } while (local_88 != 0);
                  uVar28 = local_c8;
                }
                if (((uVar19 & 1) != 0) && (bVar17)) {
                  if ((int)uVar32 < (int)(uVar22 + uVar32)) {
                    pfVar27 = pfVar29 + 2;
                    pfVar31 = param_1 + (longlong)
                                        (int)(((local_c4 + uVar28) *
                                               *(int *)(param_9->pad_0x0 + 0xc) + uVar32) * 4) + 1;
                    uVar33 = (ulonglong)((uVar22 + uVar32) - uVar32);
                    do {
                      pfVar38 = pfVar27 + -2;
                      fVar3 = pfVar27[-1];
                      fVar4 = *pfVar27;
                      pfVar36 = pfVar27 + 2;
                      fVar5 = pfVar27[3];
                      fVar6 = pfVar27[4];
                      pfVar27 = pfVar27 + 8;
                      pfVar31[-1] = (*pfVar38 + 0.0 + *pfVar36) * 0.5;
                      *pfVar31 = (fVar3 + 0.0 + fVar5) * 0.5;
                      pfVar31[1] = (fVar4 + 0.0 + fVar6) * 0.5;
                      pfVar31[2] = 1.0;
                      pfVar31 = pfVar31 + 4;
                      uVar33 = uVar33 - 1;
                    } while (uVar33 != 0);
                  }
                  pfVar29 = pfVar29 + uVar22 * 8;
                }
                if (((((byte)uVar19 & (byte)uVar34 & 1) != 0) && (bVar16)) && (bVar17)) {
                  fVar3 = pfVar29[1];
                  fVar4 = pfVar29[2];
                  lVar26 = (longlong)
                           (int)(((local_c4 + uVar28) * *(int *)(param_9->pad_0x0 + 0xc) + uVar22 +
                                 uVar32) * 4);
                  param_1[lVar26] = *pfVar29 + 0.0;
                  param_1[lVar26 + 1] = fVar3 + 0.0;
                  param_1[lVar26 + 2] = fVar4 + 0.0;
                  param_1[lVar26 + 3] = 1.0;
                }
              }
              local_c4 = local_c4 + uVar30;
              uVar24 = *(uint *)&param_9->field_0x10;
            } while (local_c4 < uVar24);
          }
          uVar28 = *(uint *)(param_9->pad_0x0 + 0xc);
          uVar32 = uVar32 + uVar37;
        } while (uVar32 < uVar28);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7ff8ffa9);
}

// ==========================================================================
// ImagingEngine::FillDestRangeWithBlank<ImagingEngine::PixelABGR32F>
// Address: 180070070   Size: 40 bytes
// Mangled: ??$FillDestRangeWithBlank@UPixelABGR32F@ImagingEngine@@@ImagingEngine@@YAXPEAPEAUPixelABGR32F@0@PEAU10@PEAHI@Z
// ==========================================================================
/* void __cdecl ImagingEngine::FillDestRangeWithBlank<struct ImagingEngine::PixelABGR32F>(struct
   ImagingEngine::PixelABGR32F * __ptr64 * __ptr64,struct ImagingEngine::PixelABGR32F * __ptr64,int
   * __ptr64,unsigned int) */

void __cdecl
ImagingEngine::FillDestRangeWithBlank<ImagingEngine::PixelABGR32F>
          (PixelABGR32F **param_1,PixelABGR32F *param_2,int *param_3,uint param_4)

{
  PixelABGR32F *pPVar1;
  
  pPVar1 = *param_1;
  if (pPVar1 < param_2) {
    do {
      *param_3 = *param_3 + 1;
      *(undefined8 *)pPVar1 = 0;
      *(undefined8 *)(pPVar1 + 8) = 0;
      pPVar1 = pPVar1 + (ulonglong)param_4 * 0x10;
      *param_1 = pPVar1;
    } while (pPVar1 < param_2);
  }
  return;
}

// ==========================================================================
// ImagingEngine::FillDestRangeWithBlank<ImagingEngine::PixelARGB8>
// Address: 1800700a0   Size: 42 bytes
// Mangled: ??$FillDestRangeWithBlank@UPixelARGB8@ImagingEngine@@@ImagingEngine@@YAXPEAPEAUPixelARGB8@0@PEAU10@PEAHI@Z
// ==========================================================================
/* void __cdecl ImagingEngine::FillDestRangeWithBlank<struct ImagingEngine::PixelARGB8>(struct
   ImagingEngine::PixelARGB8 * __ptr64 * __ptr64,struct ImagingEngine::PixelARGB8 * __ptr64,int *
   __ptr64,unsigned int) */

void __cdecl
ImagingEngine::FillDestRangeWithBlank<ImagingEngine::PixelARGB8>
          (PixelARGB8 **param_1,PixelARGB8 *param_2,int *param_3,uint param_4)

{
  PixelARGB8 *pPVar1;
  
  pPVar1 = *param_1;
  if (pPVar1 < param_2) {
    do {
      *param_3 = *param_3 + 1;
      *(undefined2 *)(pPVar1 + 1) = 0;
      *pPVar1 = (PixelARGB8)0x0;
      pPVar1[3] = (PixelARGB8)0x0;
      pPVar1 = pPVar1 + (ulonglong)param_4 * 4;
      *param_1 = pPVar1;
    } while (pPVar1 < param_2);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ToNative<API::ILayer,ImagingEngine::ILayerNative>
// Address: 1800741d0   Size: 223 bytes
// Mangled: ??$ToNative@UILayer@API@@UILayerNative@ImagingEngine@@@ImagingEngine@@YAXPEAUILayer@API@@PEAPEAUILayerNative@0@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine::ToNative<struct API::ILayer,struct
   ImagingEngine::ILayerNative>(struct API::ILayer * __ptr64,struct ImagingEngine::ILayerNative *
   __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::ToNative<API::ILayer,ImagingEngine::ILayerNative>
          (ILayer *param_1,ILayerNative **param_2)

{
  AdaptToNativeObject<ImagingEngine::LayerToNative> *pAVar1;
  int iVar2;
  ILayerNative *pIVar3;
  longlong *local_res8;
  AdaptToNativeObject<ImagingEngine::LayerToNative> *local_res18 [2];
  
  if (param_1 != (ILayer *)0x0) {
    local_res8 = (longlong *)0x0;
    iVar2 = (*(code *)**(undefined8 **)param_1)(param_1,&DAT_1801a6780,&local_res8);
    if (iVar2 < 0) {
      local_res18[0] = BasePrivate::New(0x20,true);
      pIVar3 = (ILayerNative *)0x0;
      if (local_res18[0] != (AdaptToNativeObject<ImagingEngine::LayerToNative> *)0x0) {
        pIVar3 = (ILayerNative *)
                 AdaptToNativeObject<ImagingEngine::LayerToNative>::
                 AdaptToNativeObject<ImagingEngine::LayerToNative>(local_res18[0],param_1);
      }
      Base::PtrRef<ImagingEngine::IProgressCallbackNative>::
      PtrRef<ImagingEngine::IProgressCallbackNative>
                ((PtrRef<ImagingEngine::IProgressCallbackNative> *)local_res18,pIVar3);
      pAVar1 = local_res18[0];
      *param_2 = (ILayerNative *)local_res18[0];
      if (local_res18[0] != (AdaptToNativeObject<ImagingEngine::LayerToNative> *)0x0) {
        (**(code **)(*(longlong *)local_res18[0]->pad_0x0 + 8))(local_res18[0]);
        (**(code **)(*(longlong *)pAVar1->pad_0x0 + 0x10))(pAVar1);
      }
    }
    else {
      (**(code **)(*local_res8 + 0x18))(local_res8,4,param_2);
    }
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x10))();
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::ToCom<ImagingEngine::ColorTemperatureEffect,API::IColorTemperatureEffect>
// Address: 180077f5c   Size: 35 bytes
// Mangled: ??$ToCom@VColorTemperatureEffect@ImagingEngine@@UIColorTemperatureEffect@API@@@ImagingEngine@@YAXPEAVColorTemperatureEffect@0@PEAPEAUIColorTemperatureEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine::ToCom<class ImagingEngine::ColorTemperatureEffect,struct
   API::IColorTemperatureEffect>(class ImagingEngine::ColorTemperatureEffect * __ptr64,struct
   API::IColorTemperatureEffect * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::ToCom<ImagingEngine::ColorTemperatureEffect,API::IColorTemperatureEffect>
          (ColorTemperatureEffect *param_1,IColorTemperatureEffect **param_2)

{
  if (param_1 != (ColorTemperatureEffect *)0x0) {
    (*param_1->vftable->_o__purecall)(param_1,&_GUID_a636333f_3b41_4c66_b087_6768333615c4,param_2);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ToCom<ImagingEngine::ExposureEffect,API::IExposureEffect>
// Address: 180078844   Size: 35 bytes
// Mangled: ??$ToCom@VExposureEffect@ImagingEngine@@UIExposureEffect@API@@@ImagingEngine@@YAXPEAVExposureEffect@0@PEAPEAUIExposureEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine::ToCom<class ImagingEngine::ExposureEffect,struct
   API::IExposureEffect>(class ImagingEngine::ExposureEffect * __ptr64,struct API::IExposureEffect *
   __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::ToCom<ImagingEngine::ExposureEffect,API::IExposureEffect>
          (ExposureEffect *param_1,IExposureEffect **param_2)

{
  if (param_1 != (ExposureEffect *)0x0) {
    (*param_1->vftable->_o__purecall)(param_1,&_GUID_724a3e7f_2b98_47df_bc0b_e06aa2aa99a7,param_2);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ToCom<ImagingEngine::TransformEffect,API::ITransformEffect>
// Address: 18007d930   Size: 35 bytes
// Mangled: ??$ToCom@VTransformEffect@ImagingEngine@@UITransformEffect@API@@@ImagingEngine@@YAXPEAVTransformEffect@0@PEAPEAUITransformEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine::ToCom<class ImagingEngine::TransformEffect,struct
   API::ITransformEffect>(class ImagingEngine::TransformEffect * __ptr64,struct
   API::ITransformEffect * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::ToCom<ImagingEngine::TransformEffect,API::ITransformEffect>
          (TransformEffect *param_1,ITransformEffect **param_2)

{
  if (param_1 != (TransformEffect *)0x0) {
    (*param_1->vftable->_o__purecall)(param_1,&_GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03,param_2);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ToNative<API::ITransformEffect,ImagingEngine::TransformEffect>
// Address: 18007e200   Size: 76 bytes
// Mangled: ??$ToNative@UITransformEffect@API@@VTransformEffect@ImagingEngine@@@ImagingEngine@@YAXAEBV?$CComPtr@UITransformEffect@API@@@ATL@@PEAPEAVTransformEffect@0@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine::ToNative<struct API::ITransformEffect,class
   ImagingEngine::TransformEffect>(class ATL::CComPtr<struct API::ITransformEffect> const &
   __ptr64,class ImagingEngine::TransformEffect * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::ToNative<API::ITransformEffect,ImagingEngine::TransformEffect>
          (CComPtr<API::ITransformEffect> *param_1,TransformEffect **param_2)

{
  undefined8 *puVar1;
  int iVar2;
  TransformEffect *local_res8 [4];
  
  puVar1 = *(undefined8 **)param_1;
  if (puVar1 != (undefined8 *)0x0) {
    local_res8[0] = (TransformEffect *)0x0;
    iVar2 = (**(code **)*puVar1)(puVar1,&DAT_1801a6df0,local_res8);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eb0000);
    }
    *param_2 = local_res8[0];
  }
  return;
}

// ==========================================================================
// ImagingEngine::Get4RectComplement
// Address: 180097bc8   Size: 193 bytes
// Mangled: ?Get4RectComplement@ImagingEngine@@YAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@0PEAUFourRects@1@@Z
// ==========================================================================
/* void __cdecl ImagingEngine::Get4RectComplement(struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,struct ImagingEngine::FourRects * __ptr64) */

void __cdecl
ImagingEngine::Get4RectComplement
          (RectT<ImagingEngine::IntegerTypes> *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          FourRects *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  bool bVar4;
  RectT<ImagingEngine::IntegerTypes> *pRVar5;
  tagRECT local_18;
  
  pRVar5 = param_2;
  RectT<ImagingEngine::IntegerTypes>::Intersect(&local_18,(tagRECT *)param_1);
  bVar4 = RectT<ImagingEngine::IntegerTypes>::IsEmpty
                    ((RectT<ImagingEngine::IntegerTypes> *)&local_18);
  if (bVar4) {
    uVar3 = param_2->field_0x8;
    *(undefined8 *)param_3 = *(undefined8 *)param_2->pad_0x0;
    *(undefined8 *)(param_3 + 8) = uVar3;
    *(undefined8 *)(param_3 + 0x30) = 0;
    *(undefined8 *)(param_3 + 0x38) = 0;
    *(undefined8 *)(param_3 + 0x20) = *(undefined8 *)(param_3 + 0x30);
    *(undefined8 *)(param_3 + 0x28) = *(undefined8 *)(param_3 + 0x38);
    *(undefined8 *)(param_3 + 0x10) = *(undefined8 *)(param_3 + 0x30);
    *(undefined8 *)(param_3 + 0x18) = *(undefined8 *)(param_3 + 0x38);
  }
  else {
    uVar1 = *(undefined4 *)(pRVar5->pad_0x0 + 4);
    uVar2 = *(undefined4 *)&pRVar5->field_0x8;
    *(undefined4 *)param_3 = *(undefined4 *)pRVar5->pad_0x0;
    *(undefined4 *)(param_3 + 4) = uVar1;
    *(undefined4 *)(param_3 + 8) = uVar2;
    *(LONG *)(param_3 + 0xc) = local_18.top;
    uVar1 = *(undefined4 *)&pRVar5->field_0x8;
    uVar2 = *(undefined4 *)((longlong)&pRVar5->field_0x8 + 4);
    *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)pRVar5->pad_0x0;
    *(LONG *)(param_3 + 0x14) = local_18.bottom;
    *(undefined4 *)(param_3 + 0x18) = uVar1;
    *(undefined4 *)(param_3 + 0x1c) = uVar2;
    *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)pRVar5->pad_0x0;
    *(LONG *)(param_3 + 0x24) = local_18.top;
    *(LONG *)(param_3 + 0x28) = local_18.left;
    *(LONG *)(param_3 + 0x2c) = local_18.bottom;
    uVar1 = *(undefined4 *)&pRVar5->field_0x8;
    *(LONG *)(param_3 + 0x30) = local_18.right;
    *(LONG *)(param_3 + 0x34) = local_18.top;
    *(undefined4 *)(param_3 + 0x38) = uVar1;
    *(LONG *)(param_3 + 0x3c) = local_18.bottom;
  }
  return;
}

// ==========================================================================
// ImagingEngine::Convert32To16
// Address: 18009b328   Size: 296 bytes
// Mangled: ?Convert32To16@ImagingEngine@@YAXPEBEPEAEHHH@Z
// ==========================================================================
/* void __cdecl ImagingEngine::Convert32To16(unsigned char const * __ptr64,unsigned char *
   __ptr64,int,int,int) */

void __cdecl
ImagingEngine::Convert32To16(uchar *param_1,uchar *param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = 0;
  if (0 < param_5) {
    do {
      uVar6 = 0;
      if (0 < param_4) {
        do {
          iVar4 = param_3 + -1;
          bVar2 = param_3 < 1;
          param_3 = iVar4;
          if (bVar2) break;
          uVar1 = *(uint *)param_1;
          uVar3 = (uVar6 & 3) + (uVar5 & 3) * 4;
          param_1 = (uchar *)((longlong)param_1 + 4);
          uVar6 = uVar6 + 1;
          *(short *)param_2 =
               (*(short *)((longlong)
                           &`void___cdecl_ImagingEngine::Convert32To16(unsigned_char_const*___ptr64,unsigned_char*___ptr64,int,int,int)'
                            ::__l2::Saturate5Bit +
                          (ulonglong)
                          ((uVar1 & 0xff0000) +
                           *(int *)((longlong)
                                    &`void___cdecl_ImagingEngine::Convert32To16(unsigned_char_const*___ptr64,unsigned_char*___ptr64,int,int,int)'
                                     ::__l2::Dither5BitR + (ulonglong)uVar3 * 4) >> 0x13) * 4) *
                0x40 + *(short *)((longlong)
                                  &`void___cdecl_ImagingEngine::Convert32To16(unsigned_char_const*___ptr64,unsigned_char*___ptr64,int,int,int)'
                                   ::__l2::Saturate6Bit +
                                 (ulonglong)
                                 ((uVar1 & 0xff00) +
                                  *(int *)((longlong)
                                           &`void___cdecl_ImagingEngine::Convert32To16(unsigned_char_const*___ptr64,unsigned_char*___ptr64,int,int,int)'
                                            ::__l2::Dither6BitG + (ulonglong)uVar3 * 4) >> 10) * 4))
               * 0x20 + *(short *)((longlong)
                                   &`void___cdecl_ImagingEngine::Convert32To16(unsigned_char_const*___ptr64,unsigned_char*___ptr64,int,int,int)'
                                    ::__l2::Saturate5Bit +
                                  (ulonglong)
                                  ((uVar1 & 0xff) +
                                   *(int *)((longlong)
                                            &`void___cdecl_ImagingEngine::Convert32To16(unsigned_char_const*___ptr64,unsigned_char*___ptr64,int,int,int)'
                                             ::__l2::Dither5BitB + (ulonglong)uVar3 * 4) >> 3) * 4);
          param_2 = (uchar *)((longlong)param_2 + 2);
        } while ((int)uVar6 < param_4);
      }
      param_2 = (uchar *)((longlong)param_2 + (longlong)(param_4 % 2) * 2);
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < param_5);
  }
  return;
}

// ==========================================================================
// ImagingEngine::CreateDIBitmapWith16bppConversion
// Address: 18009b5cc   Size: 249 bytes
// Mangled: ?CreateDIBitmapWith16bppConversion@ImagingEngine@@YAPEAUHBITMAP__@@AEBVCClientDC@WTL@@PEAUtagBITMAPINFO@@HHPEBE_N@Z
// ==========================================================================
/* struct HBITMAP__ * __ptr64 __cdecl ImagingEngine::CreateDIBitmapWith16bppConversion(class
   WTL::CClientDC const & __ptr64,struct tagBITMAPINFO * __ptr64,int,int,unsigned char const *
   __ptr64,bool) */

HBITMAP__ * __cdecl
ImagingEngine::CreateDIBitmapWith16bppConversion
          (CClientDC *param_1,tagBITMAPINFO *param_2,int param_3,int param_4,uchar *param_5,
          bool param_6)

{
  uchar *puVar1;
  HBITMAP pHVar2;
  uchar *pjBits;
  uint uVar3;
  ulonglong uVar4;
  uchar *local_res10;
  
  (param_2->bmiHeader).biWidth = param_3;
  (param_2->bmiHeader).biHeight = -param_4;
  pHVar2 = (HBITMAP)0x0;
  local_res10 = (uchar *)0x0;
  pjBits = param_5;
  if (param_6) {
    uVar4 = (ulonglong)(uint)(param_3 + param_3 % 2) * 2;
    if (((0xffffffff < uVar4) ||
        (uVar4 = (uVar4 & 0xffffffff) * (ulonglong)(uint)param_4, 0xffffffff < uVar4)) ||
       (uVar3 = (uint)uVar4, 0x7fffffff < uVar3)) goto LAB_18009b6a1;
    puVar1 = BasePrivate::New((longlong)(int)uVar3,true);
    pjBits = (uchar *)0x0;
    if (puVar1 != (uchar *)0x0) {
      pjBits = puVar1;
    }
    local_res10 = pjBits;
    Convert32To16(param_5,pjBits,uVar3,param_3,param_4);
  }
  pHVar2 = CreateDIBitmap(*(HDC *)param_1->pad_0x0,&param_2->bmiHeader,4,pjBits,param_2,0);
LAB_18009b6a1:
  Base::PtrArray<ImagingEngine::PixelARGB8>::~PtrArray<ImagingEngine::PixelARGB8>
            ((PtrArray<ImagingEngine::PixelARGB8> *)&local_res10);
  return pHVar2;
}

// ==========================================================================
// ImagingEngine::ConvertPixelRun<ImagingEngine::PixelABGR16,ImagingEngine::PixelABGR32F>
// Address: 18009f118   Size: 119 bytes
// Mangled: ??$ConvertPixelRun@UPixelABGR16@ImagingEngine@@UPixelABGR32F@2@@ImagingEngine@@YAXPEBXIPEAXI@Z
// ==========================================================================
/* void __cdecl ImagingEngine::ConvertPixelRun<struct ImagingEngine::PixelABGR16,struct
   ImagingEngine::PixelABGR32F>(void const * __ptr64,unsigned int,void * __ptr64,unsigned int) */

void __cdecl
ImagingEngine::ConvertPixelRun<ImagingEngine::PixelABGR16,ImagingEngine::PixelABGR32F>
          (void *param_1,uint param_2,void *param_3,uint param_4)

{
  uint uVar1;
  
  for (uVar1 = param_4 >> 4; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(float *)((longlong)param_3 + 0xc) = (float)*(ushort *)((longlong)param_1 + 6) * 1.5259022e-05;
    *(float *)param_3 = (float)*(ushort *)param_1 * 1.5259022e-05;
    *(float *)((longlong)param_3 + 4) = (float)*(ushort *)((longlong)param_1 + 2) * 1.5259022e-05;
    *(float *)((longlong)param_3 + 8) = (float)*(ushort *)((longlong)param_1 + 4) * 1.5259022e-05;
    param_1 = (ushort *)((longlong)param_1 + 8);
    param_3 = (float *)((longlong)param_3 + 0x10);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ConvertPixelRun_Generic<ImagingEngine::PixelABGR16,ImagingEngine::PixelARGB8>
// Address: 18009f198   Size: 146 bytes
// Mangled: ??$ConvertPixelRun_Generic@UPixelABGR16@ImagingEngine@@UPixelARGB8@2@@ImagingEngine@@YAXPEBXPEAXI@Z
// ==========================================================================
/* void __cdecl ImagingEngine::ConvertPixelRun_Generic<struct ImagingEngine::PixelABGR16,struct
   ImagingEngine::PixelARGB8>(void const * __ptr64,void * __ptr64,unsigned int) */

void __cdecl
ImagingEngine::ConvertPixelRun_Generic<ImagingEngine::PixelABGR16,ImagingEngine::PixelARGB8>
          (void *param_1,void *param_2,uint param_3)

{
  if (param_3 != 0) {
    do {
      *(char *)((longlong)param_2 + 3) =
           (char)((ulonglong)(*(ushort *)((longlong)param_1 + 6) + 0x80) / 0x101);
      *(char *)((longlong)param_2 + 2) = (char)((ulonglong)(*(ushort *)param_1 + 0x80) / 0x101);
      *(char *)((longlong)param_2 + 1) =
           (char)((ulonglong)(*(ushort *)((longlong)param_1 + 2) + 0x80) / 0x101);
      *(char *)param_2 = (char)((ulonglong)(*(ushort *)((longlong)param_1 + 4) + 0x80) / 0x101);
      param_3 = param_3 - 1;
      param_2 = (undefined1 *)((longlong)param_2 + 4);
      param_1 = (ushort *)((longlong)param_1 + 8);
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ConvertPixelRun_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR16>
// Address: 18009f234   Size: 346 bytes
// Mangled: ??$ConvertPixelRun_Generic@UPixelABGR32F@ImagingEngine@@UPixelABGR16@2@@ImagingEngine@@YAXPEBXPEAXI@Z
// ==========================================================================
/* void __cdecl ImagingEngine::ConvertPixelRun_Generic<struct ImagingEngine::PixelABGR32F,struct
   ImagingEngine::PixelABGR16>(void const * __ptr64,void * __ptr64,unsigned int) */

void __cdecl
ImagingEngine::ConvertPixelRun_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR16>
          (void *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  double dVar2;
  
  if (param_3 != 0) {
    do {
      dVar2 = (double)_o_floor((double)(*(float *)((longlong)param_1 + 0xc) * 65535.0) + 0.5);
      uVar1 = (uint)dVar2;
      if (((uVar1 & 0xffff0000) != 0) && (uVar1 = 0, 0.0 < *(float *)((longlong)param_1 + 0xc))) {
        uVar1 = 0xffff;
      }
      *(short *)((longlong)param_2 + 6) = (short)uVar1;
      dVar2 = (double)_o_floor((double)(*(float *)param_1 * 65535.0) + 0.5);
      uVar1 = (uint)dVar2;
      if (((uVar1 & 0xffff0000) != 0) && (uVar1 = 0, 0.0 < *(float *)param_1)) {
        uVar1 = 0xffff;
      }
      *(short *)param_2 = (short)uVar1;
      dVar2 = (double)_o_floor((double)(*(float *)((longlong)param_1 + 4) * 65535.0) + 0.5);
      uVar1 = (uint)dVar2;
      if (((uVar1 & 0xffff0000) != 0) && (uVar1 = 0, 0.0 < *(float *)((longlong)param_1 + 4))) {
        uVar1 = 0xffff;
      }
      *(short *)((longlong)param_2 + 2) = (short)uVar1;
      dVar2 = (double)_o_floor((double)(*(float *)((longlong)param_1 + 8) * 65535.0) + 0.5);
      uVar1 = (uint)dVar2;
      if (((uVar1 & 0xffff0000) != 0) && (uVar1 = 0, 0.0 < *(float *)((longlong)param_1 + 8))) {
        uVar1 = 0xffff;
      }
      *(short *)((longlong)param_2 + 4) = (short)uVar1;
      param_3 = param_3 - 1;
      param_1 = (float *)((longlong)param_1 + 0x10);
      param_2 = (undefined2 *)((longlong)param_2 + 8);
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ConvertPixelRun_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
// Address: 18009f398   Size: 305 bytes
// Mangled: ??$ConvertPixelRun_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@@ImagingEngine@@YAXPEBXPEAXI@Z
// ==========================================================================
/* void __cdecl ImagingEngine::ConvertPixelRun_Generic<struct ImagingEngine::PixelABGR32F,struct
   ImagingEngine::PixelARGB8>(void const * __ptr64,void * __ptr64,unsigned int) */

void __cdecl
ImagingEngine::ConvertPixelRun_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
          (void *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  double dVar2;
  
  if (param_3 != 0) {
    do {
      dVar2 = (double)_o_floor((double)(*(float *)((longlong)param_1 + 0xc) * 255.0) + 0.5);
      uVar1 = (uint)dVar2;
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (uint)(byte)((*(float *)((longlong)param_1 + 0xc) <= 0.0) - 1);
      }
      *(char *)((longlong)param_2 + 3) = (char)uVar1;
      dVar2 = (double)_o_floor((double)(*(float *)param_1 * 255.0) + 0.5);
      uVar1 = (uint)dVar2;
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (uint)(byte)((*(float *)param_1 <= 0.0) - 1);
      }
      *(char *)((longlong)param_2 + 2) = (char)uVar1;
      dVar2 = (double)_o_floor((double)(*(float *)((longlong)param_1 + 4) * 255.0) + 0.5);
      uVar1 = (uint)dVar2;
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (uint)(byte)((*(float *)((longlong)param_1 + 4) <= 0.0) - 1);
      }
      *(char *)((longlong)param_2 + 1) = (char)uVar1;
      dVar2 = (double)_o_floor((double)(*(float *)((longlong)param_1 + 8) * 255.0) + 0.5);
      uVar1 = (uint)dVar2;
      if ((uVar1 & 0xffffff00) != 0) {
        uVar1 = (uint)(byte)((*(float *)((longlong)param_1 + 8) <= 0.0) - 1);
      }
      *(char *)param_2 = (char)uVar1;
      param_3 = param_3 - 1;
      param_1 = (float *)((longlong)param_1 + 0x10);
      param_2 = (undefined1 *)((longlong)param_2 + 4);
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ConvertPixelRun
// Address: 18009f4d0   Size: 432 bytes
// Mangled: ?ConvertPixelRun@ImagingEngine@@YAXW4PixelFormat@IImageBuffer@API@@0PEBXIPEAXI@Z
// ==========================================================================
/* void __cdecl ImagingEngine::ConvertPixelRun(enum API::IImageBuffer::PixelFormat,enum
   API::IImageBuffer::PixelFormat,void const * __ptr64,unsigned int,void * __ptr64,unsigned int) */

void __cdecl
ImagingEngine::ConvertPixelRun
          (PixelFormat param_1,PixelFormat param_2,void *param_3,uint param_4,void *param_5,
          uint param_6)

{
  uint uVar1;
  
  if (param_2 == param_1) {
    memcpy(param_5,param_3,(ulonglong)param_6);
  }
  else if (param_1 == 0) {
    if (param_2 == 2) {
      uVar1 = param_6 >> 3;
      if (uVar1 != 0) {
        do {
          *(ushort *)((longlong)param_5 + 6) = (ushort)*(byte *)((longlong)param_3 + 3) * 0x101;
          *(ushort *)param_5 = (ushort)*(byte *)((longlong)param_3 + 2) * 0x101;
          *(ushort *)((longlong)param_5 + 2) = (ushort)*(byte *)((longlong)param_3 + 1) * 0x101;
          *(ushort *)((longlong)param_5 + 4) = (ushort)*(byte *)param_3 * 0x101;
          uVar1 = uVar1 - 1;
          param_5 = (short *)((longlong)param_5 + 8);
          param_3 = (byte *)((longlong)param_3 + 4);
        } while (uVar1 != 0);
      }
    }
    else if ((param_2 == 3) && (uVar1 = param_6 >> 4, uVar1 != 0)) {
      do {
        *(undefined4 *)((longlong)param_5 + 0xc) =
             (&DAT_18019c0e0)[*(byte *)((longlong)param_3 + 3)];
        *(undefined4 *)param_5 = (&DAT_18019c0e0)[*(byte *)((longlong)param_3 + 2)];
        *(undefined4 *)((longlong)param_5 + 4) = (&DAT_18019c0e0)[*(byte *)((longlong)param_3 + 1)];
        *(undefined4 *)((longlong)param_5 + 8) = (&DAT_18019c0e0)[*(byte *)param_3];
        uVar1 = uVar1 - 1;
        param_5 = (undefined4 *)((longlong)param_5 + 0x10);
        param_3 = (byte *)((longlong)param_3 + 4);
      } while (uVar1 != 0);
    }
  }
  else if (param_1 == 2) {
    if (param_2 == 0) {
      if (param_6 >> 2 != 0) {
        ConvertPixelRun_Generic<ImagingEngine::PixelABGR16,ImagingEngine::PixelARGB8>
                  (param_3,param_5,param_6 >> 2);
      }
    }
    else if (param_2 == 3) {
      ConvertPixelRun<ImagingEngine::PixelABGR16,ImagingEngine::PixelABGR32F>
                (param_3,3,param_5,param_6);
    }
  }
  else if (param_1 == 3) {
    if (param_2 == 0) {
      if (param_6 >> 2 != 0) {
        ConvertPixelRun_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
                  (param_3,param_5,param_6 >> 2);
      }
    }
    else if ((param_2 == 2) && (param_6 >> 3 != 0)) {
      ConvertPixelRun_Generic<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR16>
                (param_3,param_5,param_6 >> 3);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::GetSystemTimeTicks
// Address: 1800a03b0   Size: 37 bytes
// Mangled: ?GetSystemTimeTicks@ImagingEngine@@YA_JXZ
// ==========================================================================
/* __int64 __cdecl ImagingEngine::GetSystemTimeTicks(void) */

__int64 __cdecl ImagingEngine::GetSystemTimeTicks(void)

{
  _FILETIME local_res8 [4];
  
  local_res8[0].dwLowDateTime = 0;
  local_res8[0].dwHighDateTime = 0;
  GetSystemTimeAsFileTime(local_res8);
  return (__int64)local_res8[0];
}

// ==========================================================================
// ImagingEngine::ToNative<API::IImageBuffer,ImagingEngine::ImageBuffer>
// Address: 1800a0bf0   Size: 72 bytes
// Mangled: ??$ToNative@UIImageBuffer@API@@VImageBuffer@ImagingEngine@@@ImagingEngine@@YAXPEBUIImageBuffer@API@@PEAPEBVImageBuffer@0@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine::ToNative<struct API::IImageBuffer,class
   ImagingEngine::ImageBuffer>(struct API::IImageBuffer const * __ptr64,class
   ImagingEngine::ImageBuffer const * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::ToNative<API::IImageBuffer,ImagingEngine::ImageBuffer>
          (IImageBuffer *param_1,ImageBuffer **param_2)

{
  int iVar1;
  ImageBuffer *local_res8 [4];
  
  if (param_1 != (IImageBuffer *)0x0) {
    local_res8[0] = (ImageBuffer *)0x0;
    iVar1 = (*(code *)**(undefined8 **)param_1)(param_1,&DAT_1801aab18,local_res8);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eb0000);
    }
    *param_2 = local_res8[0];
  }
  return;
}

// ==========================================================================
// ImagingEngine::ToNative<API::IHitTest,ImagingEngine::IHitTestNative>
// Address: 1800a7538   Size: 276 bytes
// Mangled: ??$ToNative@UIHitTest@API@@UIHitTestNative@ImagingEngine@@@ImagingEngine@@YAXPEAUIHitTest@API@@PEAPEAUIHitTestNative@0@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine::ToNative<struct API::IHitTest,struct
   ImagingEngine::IHitTestNative>(struct API::IHitTest * __ptr64,struct
   ImagingEngine::IHitTestNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::ToNative<API::IHitTest,ImagingEngine::IHitTestNative>
          (IHitTest *param_1,IHitTestNative **param_2)

{
  int iVar1;
  IHitTestNative *pIVar2;
  longlong *local_res8;
  IHitTestNative *local_res18;
  
  if (param_1 != (IHitTest *)0x0) {
    local_res8 = (longlong *)0x0;
    iVar1 = (*(code *)**(undefined8 **)param_1)(param_1,&DAT_1801aaba8,&local_res8);
    if (iVar1 < 0) {
      pIVar2 = BasePrivate::New(0x20,true);
      local_res18 = pIVar2;
      if (pIVar2 == (IHitTestNative *)0x0) {
        pIVar2 = (IHitTestNative *)0x0;
      }
      else {
        *(undefined4 *)(pIVar2 + 0x10) = 0;
        *(undefined ***)pIVar2 =
             &AdaptToNativeObject<ImagingEngine::HitTestToNative>::
              _vftable__for__ImagingEngine__HitTestToNative__;
        *(undefined ***)(pIVar2 + 8) =
             &AdaptToNativeObject<ImagingEngine::HitTestToNative>::
              _vftable__for__Base__RefCountBase__;
        *(IHitTest **)(pIVar2 + 0x18) = param_1;
        (**(code **)(*(longlong *)param_1 + 8))(param_1);
      }
      Base::PtrRef<ImagingEngine::IProgressCallbackNative>::
      PtrRef<ImagingEngine::IProgressCallbackNative>
                ((PtrRef<ImagingEngine::IProgressCallbackNative> *)&local_res18,
                 (ILayerNative *)pIVar2);
      pIVar2 = local_res18;
      *param_2 = local_res18;
      if (local_res18 != (IHitTestNative *)0x0) {
        (**(code **)(*(longlong *)local_res18 + 8))(local_res18);
        (**(code **)(*(longlong *)pIVar2 + 0x10))(pIVar2);
      }
    }
    else {
      (**(code **)(*local_res8 + 0x18))(local_res8,3,param_2);
    }
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x10))();
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::CloneEffect
// Address: 1800a8600   Size: 96 bytes
// Mangled: ?CloneEffect@ImagingEngine@@YAXPEAUIEffectNative@1@PEAPEAU21@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine::CloneEffect(struct ImagingEngine::IEffectNative * __ptr64,struct
   ImagingEngine::IEffectNative * __ptr64 * __ptr64) */

void __cdecl ImagingEngine::CloneEffect(IEffectNative *param_1,IEffectNative **param_2)

{
  IEffectNative *pIVar1;
  IEffectNative *local_res8;
  
  local_res8 = (IEffectNative *)0x0;
  (**(code **)(*(longlong *)param_1 + 0x28))(param_1,&local_res8);
  pIVar1 = local_res8;
  if ((local_res8 == (IEffectNative *)0x0) || (local_res8 == param_1)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcf9);
  }
  local_res8 = (IEffectNative *)0x0;
  *param_2 = pIVar1;
  Base::PtrRef<ImagingEngine::IEffectNative>::Release
            ((PtrRef<ImagingEngine::IEffectNative> *)&local_res8);
  return;
}

// ==========================================================================
// ImagingEngine::`dynamic_atexit_destructor_for_'g_aBlendModeNameMap''
// Address: 18017e050   Size: 28 bytes
// ==========================================================================
void ImagingEngine::_dynamic_atexit_destructor_for__g_aBlendModeNameMap__(void)

{
  _eh_vector_destructor_iterator_(&DAT_1801d8b80,0x10,3,BlendModeNameMap::~BlendModeNameMap);
  return;
}

// ==========================================================================
// ImagingEngine::`dynamic_atexit_destructor_for_'g_aBlendModeNameMap''
// Address: 18017e080   Size: 28 bytes
// ==========================================================================
void ImagingEngine::_dynamic_atexit_destructor_for__g_aBlendModeNameMap__(void)

{
  _eh_vector_destructor_iterator_(&DAT_1801d8bb0,0x10,3,BlendModeNameMap::~BlendModeNameMap);
  return;
}

// ==========================================================================
// ImagingEngine::`dynamic_atexit_destructor_for_'g_aBlendModeNameMap''
// Address: 18017e0b0   Size: 28 bytes
// ==========================================================================
void ImagingEngine::_dynamic_atexit_destructor_for__g_aBlendModeNameMap__(void)

{
  _eh_vector_destructor_iterator_(&DAT_1801d8be0,0x10,3,BlendModeNameMap::~BlendModeNameMap);
  return;
}

// ==========================================================================
// ImagingEngine::`dynamic_atexit_destructor_for_'g_aBlendModeNameMap''
// Address: 18017e0e0   Size: 28 bytes
// ==========================================================================
void ImagingEngine::_dynamic_atexit_destructor_for__g_aBlendModeNameMap__(void)

{
  _eh_vector_destructor_iterator_(&DAT_1801d8c10,0x10,3,BlendModeNameMap::~BlendModeNameMap);
  return;
}

// ==========================================================================
// ImagingEngine::`dynamic_atexit_destructor_for_'g_aBlendModeNameMap''
// Address: 18017e110   Size: 28 bytes
// ==========================================================================
void ImagingEngine::_dynamic_atexit_destructor_for__g_aBlendModeNameMap__(void)

{
  _eh_vector_destructor_iterator_(&DAT_1801d8c40,0x10,3,BlendModeNameMap::~BlendModeNameMap);
  return;
}

