// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine
#include "../types.h"

// ==========================================================================
// ImagingEngine::GhidraQ_dynamic_initializer_for_g_aBlendModeNameMap
// Address: 180001040   Size: 100 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ImagingEngine___dynamic_initializer_for__g_aBlendModeNameMap__(void)

{
  Base__String__String((String *)&DAT_1801d8b88,(ushort *)L"NormalBlendEffect");
  _DAT_1801d8b90 = 1;
  Base__String__String((String *)&DAT_1801d8b98,(ushort *)L"OverlayBlendEffect");
  _DAT_1801d8ba0 = 2;
  Base__String__String((String *)&DAT_1801d8ba8,(ushort *)L"DifferenceBlendEffect");
  atexit(_dynamic_atexit_destructor_for__g_aBlendModeNameMap__);
  return;
}

// ==========================================================================
// ImagingEngine::GhidraQ_dynamic_initializer_for_g_aBlendModeNameMap
// Address: 1800010b0   Size: 100 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ImagingEngine___dynamic_initializer_for__g_aBlendModeNameMap___1800010b0(void)

{
  Base__String__String((String *)&DAT_1801d8bb8,(ushort *)L"NormalBlendEffect");
  _DAT_1801d8bc0 = 1;
  Base__String__String((String *)&DAT_1801d8bc8,(ushort *)L"OverlayBlendEffect");
  _DAT_1801d8bd0 = 2;
  Base__String__String((String *)&DAT_1801d8bd8,(ushort *)L"DifferenceBlendEffect");
  atexit(_dynamic_atexit_destructor_for__g_aBlendModeNameMap__);
  return;
}

// ==========================================================================
// ImagingEngine::GhidraQ_dynamic_initializer_for_g_aBlendModeNameMap
// Address: 180001120   Size: 100 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ImagingEngine___dynamic_initializer_for__g_aBlendModeNameMap___180001120(void)

{
  Base__String__String((String *)&DAT_1801d8be8,(ushort *)L"NormalBlendEffect");
  _DAT_1801d8bf0 = 1;
  Base__String__String((String *)&DAT_1801d8bf8,(ushort *)L"OverlayBlendEffect");
  _DAT_1801d8c00 = 2;
  Base__String__String((String *)&DAT_1801d8c08,(ushort *)L"DifferenceBlendEffect");
  atexit(_dynamic_atexit_destructor_for__g_aBlendModeNameMap__);
  return;
}

// ==========================================================================
// ImagingEngine::GhidraQ_dynamic_initializer_for_g_aBlendModeNameMap
// Address: 180001190   Size: 100 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ImagingEngine___dynamic_initializer_for__g_aBlendModeNameMap___180001190(void)

{
  Base__String__String((String *)&DAT_1801d8c18,(ushort *)L"NormalBlendEffect");
  _DAT_1801d8c20 = 1;
  Base__String__String((String *)&DAT_1801d8c28,(ushort *)L"OverlayBlendEffect");
  _DAT_1801d8c30 = 2;
  Base__String__String((String *)&DAT_1801d8c38,(ushort *)L"DifferenceBlendEffect");
  atexit(_dynamic_atexit_destructor_for__g_aBlendModeNameMap__);
  return;
}

// ==========================================================================
// ImagingEngine::GhidraQ_dynamic_initializer_for_g_aBlendModeNameMap
// Address: 180001200   Size: 100 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ImagingEngine___dynamic_initializer_for__g_aBlendModeNameMap___180001200(void)

{
  Base__String__String((String *)&DAT_1801d8c48,(ushort *)L"NormalBlendEffect");
  _DAT_1801d8c50 = 1;
  Base__String__String((String *)&DAT_1801d8c58,(ushort *)L"OverlayBlendEffect");
  _DAT_1801d8c60 = 2;
  Base__String__String((String *)&DAT_1801d8c68,(ushort *)L"DifferenceBlendEffect");
  atexit(_dynamic_atexit_destructor_for__g_aBlendModeNameMap__);
  return;
}

// ==========================================================================
// ImagingEngine__CreateEffectInstance<ImagingEngine__BlendEffect,API__IBlendEffect>
// Address: 180003400   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VBlendEffect@ImagingEngine@@UIBlendEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__CreateEffectInstance<class ImagingEngine__BlendEffect,struct
   API__IBlendEffect>(struct ImagingEngine__IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__CreateEffectInstance__ImagingEngine_BlendEffect_API_IBlendEffect
          (IEffectNative **param_1)

{
  BlendEffect *local_res8 [4];
  
  local_res8[0] = (BlendEffect *)0x0;
  BlendEffect__Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine__CreateEffectInstance<ImagingEngine__ChannelMixerEffect,API__IChannelMixerEffect>
// Address: 180003430   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VChannelMixerEffect@ImagingEngine@@UIChannelMixerEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__CreateEffectInstance<class ImagingEngine__ChannelMixerEffect,struct
   API__IChannelMixerEffect>(struct ImagingEngine__IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__CreateEffectInstance__ImagingEngine_ChannelMixerEffect_API_IChannelMixerEffect
          (IEffectNative **param_1)

{
  ChannelMixerEffect *local_res8 [4];
  
  local_res8[0] = (ChannelMixerEffect *)0x0;
  ChannelMixerEffect__Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine__CreateEffectInstance<ImagingEngine__ColorFillEffect,API__IColorFillEffect>
// Address: 180003460   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VColorFillEffect@ImagingEngine@@UIColorFillEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__CreateEffectInstance<class ImagingEngine__ColorFillEffect,struct
   API__IColorFillEffect>(struct ImagingEngine__IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__CreateEffectInstance__ImagingEngine_ColorFillEffect_API_IColorFillEffect
          (IEffectNative **param_1)

{
  ColorFillEffect *local_res8 [4];
  
  local_res8[0] = (ColorFillEffect *)0x0;
  ColorFillEffect__Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine__CreateEffectInstance<ImagingEngine__ColorManagementEffect,API__IColorManagementEffect>
// Address: 180003490   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VColorManagementEffect@ImagingEngine@@UIColorManagementEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__CreateEffectInstance<class
   ImagingEngine__ColorManagementEffect,struct API__IColorManagementEffect>(struct
   ImagingEngine__IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__CreateEffectInstance__ImagingEngine_ColorManagementEffect_API_IColorManagementEffect
          (IEffectNative **param_1)

{
  ColorManagementEffect *local_res8 [4];
  
  local_res8[0] = (ColorManagementEffect *)0x0;
  ColorManagementEffect__Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine__CreateEffectInstance<ImagingEngine__ColorTemperatureEffect,API__IColorTemperatureEffect>
// Address: 1800034c0   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VColorTemperatureEffect@ImagingEngine@@UIColorTemperatureEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__CreateEffectInstance<class
   ImagingEngine__ColorTemperatureEffect,struct API__IColorTemperatureEffect>(struct
   ImagingEngine__IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__CreateEffectInstance__ImagingEngine_ColorTemperatureEffect_API_IColorTemperatureEffect
          (IEffectNative **param_1)

{
  ColorTemperatureEffect *local_res8 [4];
  
  local_res8[0] = (ColorTemperatureEffect *)0x0;
  ColorTemperatureEffect__Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine__CreateEffectInstance<ImagingEngine__ContrastEffect,API__IContrastEffect>
// Address: 1800034f0   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VContrastEffect@ImagingEngine@@UIContrastEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__CreateEffectInstance<class ImagingEngine__ContrastEffect,struct
   API__IContrastEffect>(struct ImagingEngine__IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__CreateEffectInstance__ImagingEngine_ContrastEffect_API_IContrastEffect
          (IEffectNative **param_1)

{
  ContrastEffect *local_res8 [4];
  
  local_res8[0] = (ContrastEffect *)0x0;
  ContrastEffect__Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine__CreateEffectInstance<ImagingEngine__CropEffect,API__ICropEffect>
// Address: 180003520   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VCropEffect@ImagingEngine@@UICropEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__CreateEffectInstance<class ImagingEngine__CropEffect,struct
   API__ICropEffect>(struct ImagingEngine__IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__CreateEffectInstance__ImagingEngine_CropEffect_API_ICropEffect
          (IEffectNative **param_1)

{
  CropEffect *local_res8 [4];
  
  local_res8[0] = (CropEffect *)0x0;
  CropEffect__Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine__CreateEffectInstance<ImagingEngine__CropUIEffect,API__ICropUIEffect>
// Address: 180003550   Size: 52 bytes
// Mangled: ??$CreateEffectInstance@VCropUIEffect@ImagingEngine@@UICropUIEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__CreateEffectInstance<class ImagingEngine__CropUIEffect,struct
   API__ICropUIEffect>(struct ImagingEngine__IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__CreateEffectInstance__ImagingEngine_CropUIEffect_API_ICropUIEffect
          (IEffectNative **param_1)

{
  CropUIEffect *local_res8 [4];
  
  local_res8[0] = (CropUIEffect *)0x0;
  CropUIEffect__Create(local_res8);
  *param_1 = (IEffectNative *)
             (-(ulonglong)(local_res8[0] != (CropUIEffect *)0x0) &
             (ulonglong)&local_res8[0]->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine__CreateEffectInstance<ImagingEngine__CurveEffect,API__ICurveEffect>
// Address: 180003590   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VCurveEffect@ImagingEngine@@UICurveEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__CreateEffectInstance<class ImagingEngine__CurveEffect,struct
   API__ICurveEffect>(struct ImagingEngine__IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__CreateEffectInstance__ImagingEngine_CurveEffect_API_ICurveEffect
          (IEffectNative **param_1)

{
  CurveEffect *local_res8 [4];
  
  local_res8[0] = (CurveEffect *)0x0;
  EffectT__ImagingEngine_CurveEffect__Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine__CreateEffectInstance<ImagingEngine__ExposureEffect,API__IExposureEffect>
// Address: 1800035c0   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VExposureEffect@ImagingEngine@@UIExposureEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__CreateEffectInstance<class ImagingEngine__ExposureEffect,struct
   API__IExposureEffect>(struct ImagingEngine__IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__CreateEffectInstance__ImagingEngine_ExposureEffect_API_IExposureEffect
          (IEffectNative **param_1)

{
  ExposureEffect *local_res8 [4];
  
  local_res8[0] = (ExposureEffect *)0x0;
  ExposureEffect__Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine__CreateEffectInstance<ImagingEngine__GaussianBlurEffect,API__IGaussianBlurEffect>
// Address: 1800035f0   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VGaussianBlurEffect@ImagingEngine@@UIGaussianBlurEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__CreateEffectInstance<class ImagingEngine__GaussianBlurEffect,struct
   API__IGaussianBlurEffect>(struct ImagingEngine__IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__CreateEffectInstance__ImagingEngine_GaussianBlurEffect_API_IGaussianBlurEffect
          (IEffectNative **param_1)

{
  GaussianBlurEffect *local_res8 [4];
  
  local_res8[0] = (GaussianBlurEffect *)0x0;
  GaussianBlurEffect__Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine__CreateEffectInstance<ImagingEngine__ImageEffect,API__IImageEffect>
// Address: 180003620   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VImageEffect@ImagingEngine@@UIImageEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__CreateEffectInstance<class ImagingEngine__ImageEffect,struct
   API__IImageEffect>(struct ImagingEngine__IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__CreateEffectInstance__ImagingEngine_ImageEffect_API_IImageEffect
          (IEffectNative **param_1)

{
  ImageEffect *local_res8 [4];
  
  local_res8[0] = (ImageEffect *)0x0;
  ImageEffect__Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine__CreateEffectInstance<ImagingEngine__MouseClickUIEffect,API__IMouseClickUIEffect>
// Address: 180003650   Size: 52 bytes
// Mangled: ??$CreateEffectInstance@VMouseClickUIEffect@ImagingEngine@@UIMouseClickUIEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__CreateEffectInstance<class ImagingEngine__MouseClickUIEffect,struct
   API__IMouseClickUIEffect>(struct ImagingEngine__IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__CreateEffectInstance__ImagingEngine_MouseClickUIEffect_API_IMouseClickUIEffect
          (IEffectNative **param_1)

{
  MouseClickUIEffect *local_res8 [4];
  
  local_res8[0] = (MouseClickUIEffect *)0x0;
  MouseClickUIEffect__Create(local_res8);
  *param_1 = (IEffectNative *)
             (-(ulonglong)(local_res8[0] != (MouseClickUIEffect *)0x0) &
             (ulonglong)&local_res8[0]->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine__CreateEffectInstance<ImagingEngine__MouseDragUIEffect,API__IMouseDragUIEffect>
// Address: 180003690   Size: 52 bytes
// Mangled: ??$CreateEffectInstance@VMouseDragUIEffect@ImagingEngine@@UIMouseDragUIEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__CreateEffectInstance<class ImagingEngine__MouseDragUIEffect,struct
   API__IMouseDragUIEffect>(struct ImagingEngine__IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__CreateEffectInstance__ImagingEngine_MouseDragUIEffect_API_IMouseDragUIEffect
          (IEffectNative **param_1)

{
  MouseDragUIEffect *local_res8 [4];
  
  local_res8[0] = (MouseDragUIEffect *)0x0;
  MouseDragUIEffect__Create(local_res8);
  *param_1 = (IEffectNative *)
             (-(ulonglong)(local_res8[0] != (MouseDragUIEffect *)0x0) &
             (ulonglong)&local_res8[0]->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine__CreateEffectInstance<ImagingEngine__NoOpEffect,API__INoOpEffect>
// Address: 1800036d0   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VNoOpEffect@ImagingEngine@@UINoOpEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__CreateEffectInstance<class ImagingEngine__NoOpEffect,struct
   API__INoOpEffect>(struct ImagingEngine__IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__CreateEffectInstance__ImagingEngine_NoOpEffect_API_INoOpEffect
          (IEffectNative **param_1)

{
  NoOpEffect *local_res8 [4];
  
  local_res8[0] = (NoOpEffect *)0x0;
  NoOpEffect__Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine__CreateEffectInstance<ImagingEngine__RedEyeFixEffect,API__IRedEyeFixEffect>
// Address: 180003700   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VRedEyeFixEffect@ImagingEngine@@UIRedEyeFixEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__CreateEffectInstance<class ImagingEngine__RedEyeFixEffect,struct
   API__IRedEyeFixEffect>(struct ImagingEngine__IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__CreateEffectInstance__ImagingEngine_RedEyeFixEffect_API_IRedEyeFixEffect
          (IEffectNative **param_1)

{
  RedEyeFixEffect *local_res8 [4];
  
  local_res8[0] = (RedEyeFixEffect *)0x0;
  RedEyeFixEffect__Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine__CreateEffectInstance<ImagingEngine__RedEyeMaskEffect,API__IRedEyeMaskEffect>
// Address: 180003730   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VRedEyeMaskEffect@ImagingEngine@@UIRedEyeMaskEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__CreateEffectInstance<class ImagingEngine__RedEyeMaskEffect,struct
   API__IRedEyeMaskEffect>(struct ImagingEngine__IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__CreateEffectInstance__ImagingEngine_RedEyeMaskEffect_API_IRedEyeMaskEffect
          (IEffectNative **param_1)

{
  RedEyeMaskEffect *local_res8 [4];
  
  local_res8[0] = (RedEyeMaskEffect *)0x0;
  RedEyeMaskEffect__Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine__CreateEffectInstance<ImagingEngine__SaturationEffect,API__ISaturationEffect>
// Address: 180003760   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VSaturationEffect@ImagingEngine@@UISaturationEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__CreateEffectInstance<class ImagingEngine__SaturationEffect,struct
   API__ISaturationEffect>(struct ImagingEngine__IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__CreateEffectInstance__ImagingEngine_SaturationEffect_API_ISaturationEffect
          (IEffectNative **param_1)

{
  SaturationEffect *local_res8 [4];
  
  local_res8[0] = (SaturationEffect *)0x0;
  SaturationEffect__Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine__CreateEffectInstance<ImagingEngine__TransformEffect,API__ITransformEffect>
// Address: 180003790   Size: 39 bytes
// Mangled: ??$CreateEffectInstance@VTransformEffect@ImagingEngine@@UITransformEffect@API@@@ImagingEngine@@YAXPEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__CreateEffectInstance<class ImagingEngine__TransformEffect,struct
   API__ITransformEffect>(struct ImagingEngine__IEffectNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__CreateEffectInstance__ImagingEngine_TransformEffect_API_ITransformEffect
          (IEffectNative **param_1)

{
  TransformEffect *local_res8 [4];
  
  local_res8[0] = (TransformEffect *)0x0;
  TransformEffect__Create(local_res8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine__CreateLayerInstance<ImagingEngine__CollectionLayer,API__ICollectionLayer>
// Address: 1800037c0   Size: 39 bytes
// Mangled: ??$CreateLayerInstance@VCollectionLayer@ImagingEngine@@UICollectionLayer@API@@@ImagingEngine@@YAXPEAPEAUILayerNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__CreateLayerInstance<class ImagingEngine__CollectionLayer,struct
   API__ICollectionLayer>(struct ImagingEngine__ILayerNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__CreateLayerInstance__ImagingEngine_CollectionLayer_API_ICollectionLayer
          (ILayerNative **param_1)

{
  CollectionLayer *local_res8 [4];
  
  local_res8[0] = (CollectionLayer *)0x0;
  CollectionLayer__Create(local_res8);
  *param_1 = (ILayerNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine__CreateLayerInstance<ImagingEngine__ColorTemperatureLayer,API__IColorTemperatureLayer>
// Address: 1800037f0   Size: 39 bytes
// Mangled: ??$CreateLayerInstance@VColorTemperatureLayer@ImagingEngine@@UIColorTemperatureLayer@API@@@ImagingEngine@@YAXPEAPEAUILayerNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__CreateLayerInstance<class ImagingEngine__ColorTemperatureLayer,struct
   API__IColorTemperatureLayer>(struct ImagingEngine__ILayerNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__CreateLayerInstance__ImagingEngine_ColorTemperatureLayer_API_IColorTemperatureLayer
          (ILayerNative **param_1)

{
  ColorTemperatureLayer *local_res8 [4];
  
  local_res8[0] = (ColorTemperatureLayer *)0x0;
  ColorTemperatureLayer__Create(local_res8);
  *param_1 = (ILayerNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine__CreateLayerInstance<ImagingEngine__EffectLayer,API__IEffectLayer>
// Address: 180003820   Size: 39 bytes
// Mangled: ??$CreateLayerInstance@VEffectLayer@ImagingEngine@@UIEffectLayer@API@@@ImagingEngine@@YAXPEAPEAUILayerNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__CreateLayerInstance<class ImagingEngine__EffectLayer,struct
   API__IEffectLayer>(struct ImagingEngine__ILayerNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__CreateLayerInstance__ImagingEngine_EffectLayer_API_IEffectLayer
          (ILayerNative **param_1)

{
  EffectLayer *local_res8 [4];
  
  local_res8[0] = (EffectLayer *)0x0;
  EffectLayer__Create(local_res8);
  *param_1 = (ILayerNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine__CreateLayerInstance<ImagingEngine__ExposureLayer,API__IExposureLayer>
// Address: 180003850   Size: 39 bytes
// Mangled: ??$CreateLayerInstance@VExposureLayer@ImagingEngine@@UIExposureLayer@API@@@ImagingEngine@@YAXPEAPEAUILayerNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__CreateLayerInstance<class ImagingEngine__ExposureLayer,struct
   API__IExposureLayer>(struct ImagingEngine__ILayerNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__CreateLayerInstance__ImagingEngine_ExposureLayer_API_IExposureLayer
          (ILayerNative **param_1)

{
  ExposureLayer *local_res8 [4];
  
  local_res8[0] = (ExposureLayer *)0x0;
  ExposureLayer__Create(local_res8);
  *param_1 = (ILayerNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine__CreateLayerInstance<ImagingEngine__ImageLayer,API__IImageLayer>
// Address: 180003880   Size: 39 bytes
// Mangled: ??$CreateLayerInstance@VImageLayer@ImagingEngine@@UIImageLayer@API@@@ImagingEngine@@YAXPEAPEAUILayerNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__CreateLayerInstance<class ImagingEngine__ImageLayer,struct
   API__IImageLayer>(struct ImagingEngine__ILayerNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__CreateLayerInstance__ImagingEngine_ImageLayer_API_IImageLayer
          (ILayerNative **param_1)

{
  ImageLayer *local_res8 [4];
  
  local_res8[0] = (ImageLayer *)0x0;
  ImageLayer__Create(local_res8);
  *param_1 = (ILayerNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine__CreateLayerInstance<ImagingEngine__MultiCurveLayer,API__IMultiCurveLayer>
// Address: 1800038b0   Size: 39 bytes
// Mangled: ??$CreateLayerInstance@VMultiCurveLayer@ImagingEngine@@UIMultiCurveLayer@API@@@ImagingEngine@@YAXPEAPEAUILayerNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__CreateLayerInstance<class ImagingEngine__MultiCurveLayer,struct
   API__IMultiCurveLayer>(struct ImagingEngine__ILayerNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__CreateLayerInstance__ImagingEngine_MultiCurveLayer_API_IMultiCurveLayer
          (ILayerNative **param_1)

{
  MultiCurveLayer *local_res8 [4];
  
  local_res8[0] = (MultiCurveLayer *)0x0;
  MultiCurveLayer__Create(local_res8);
  *param_1 = (ILayerNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine__CreateLayerInstance<ImagingEngine__RedEyeLayer,API__IRedEyeLayer>
// Address: 1800038e0   Size: 39 bytes
// Mangled: ??$CreateLayerInstance@VRedEyeLayer@ImagingEngine@@UIRedEyeLayer@API@@@ImagingEngine@@YAXPEAPEAUILayerNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__CreateLayerInstance<class ImagingEngine__RedEyeLayer,struct
   API__IRedEyeLayer>(struct ImagingEngine__ILayerNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__CreateLayerInstance__ImagingEngine_RedEyeLayer_API_IRedEyeLayer
          (ILayerNative **param_1)

{
  RedEyeLayer *local_res8 [4];
  
  local_res8[0] = (RedEyeLayer *)0x0;
  RedEyeLayer__Create(local_res8);
  *param_1 = (ILayerNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine__CreateLayerInstance<ImagingEngine__UnsharpMaskLayer,API__IUnsharpMaskLayer>
// Address: 180003910   Size: 39 bytes
// Mangled: ??$CreateLayerInstance@VUnsharpMaskLayer@ImagingEngine@@UIUnsharpMaskLayer@API@@@ImagingEngine@@YAXPEAPEAUILayerNative@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__CreateLayerInstance<class ImagingEngine__UnsharpMaskLayer,struct
   API__IUnsharpMaskLayer>(struct ImagingEngine__ILayerNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__CreateLayerInstance__ImagingEngine_UnsharpMaskLayer_API_IUnsharpMaskLayer
          (ILayerNative **param_1)

{
  UnsharpMaskLayer *local_res8 [4];
  
  local_res8[0] = (UnsharpMaskLayer *)0x0;
  UnsharpMaskLayer__Create(local_res8);
  *param_1 = (ILayerNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine__ToCom<ImagingEngine__IEffectNative,API__IEffect>
// Address: 180003940   Size: 39 bytes
// Mangled: ??$ToCom@UIEffectNative@ImagingEngine@@UIEffect@API@@@ImagingEngine@@YAXAEBV?$PtrRef@UIEffectNative@ImagingEngine@@@Base@@PEAPEAUIEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine__ToCom__struct_ImagingEngine_IEffectNative_struct_API_IEffect(class
   Base__PtrRef__struct_ImagingEngine_IEffectNative const & __ptr64,struct API__IEffect * __ptr64 *
   __ptr64) */

void __cdecl
ImagingEngine__ToCom__ImagingEngine_IEffectNative_API_IEffect
          (PtrRef__ImagingEngine_IEffectNative *param_1,IEffect **param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)param_1;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,param_2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ToCom<ImagingEngine__ILayerNative,API__ILayer>
// Address: 180003970   Size: 36 bytes
// Mangled: ??$ToCom@UILayerNative@ImagingEngine@@UILayer@API@@@ImagingEngine@@YAXPEAUILayerNative@0@PEAPEAUILayer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine__ToCom__struct_ImagingEngine_ILayerNative_struct_API_ILayer(struct
   ImagingEngine__ILayerNative * __ptr64,struct API__ILayer * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__ToCom__ImagingEngine_ILayerNative_API_ILayer
          (ILayerNative *param_1,ILayer **param_2)

{
  if (param_1 != (ILayerNative *)0x0) {
    (*(code *)**(undefined8 **)param_1)(param_1,&_GUID_0af15773_7266_46a8_8c4c_f6aa493b9059,param_2)
    ;
  }
  return;
}

// ==========================================================================
// ImagingEngine__ToCom<ImagingEngine__EffectLayer,API__IEffectLayer>
// Address: 18000399c   Size: 38 bytes
// Mangled: ??$ToCom@VEffectLayer@ImagingEngine@@UIEffectLayer@API@@@ImagingEngine@@YAXAEBV?$PtrRef@VEffectLayer@ImagingEngine@@@Base@@PEAPEAUIEffectLayer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine__ToCom<class ImagingEngine__EffectLayer,struct
   API__IEffectLayer>(class Base__PtrRef__class_ImagingEngine_EffectLayer const & __ptr64,struct
   API__IEffectLayer * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__ToCom__ImagingEngine_EffectLayer_API_IEffectLayer
          (PtrRef__ImagingEngine_EffectLayer *param_1,IEffectLayer **param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)param_1;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,&_GUID_3496e877_727f_44df_aa55_0c32424cb627,param_2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ToCom<ImagingEngine__Engine,API__IEngine>
// Address: 1800039cc   Size: 38 bytes
// Mangled: ??$ToCom@VEngine@ImagingEngine@@UIEngine@API@@@ImagingEngine@@YAXAEBV?$PtrRef@VEngine@ImagingEngine@@@Base@@PEAPEAUIEngine@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine__ToCom__class_ImagingEngine_Engine_struct_API_IEngine(class
   Base__PtrRef__class_ImagingEngine_Engine const & __ptr64,struct API__IEngine * __ptr64 *
   __ptr64) */

void __cdecl
ImagingEngine__ToCom__ImagingEngine_Engine_API_IEngine
          (PtrRef__ImagingEngine_Engine *param_1,IEngine **param_2)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)param_1;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,&_GUID_e87d4e9c_769e_4790_9bbb_9e4eda5f8f40,param_2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ToCom<ImagingEngine__Node,API__INode>
// Address: 1800039fc   Size: 35 bytes
// Mangled: ??$ToCom@VNode@ImagingEngine@@UINode@API@@@ImagingEngine@@YAXPEAVNode@0@PEAPEAUINode@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine__ToCom__class_ImagingEngine_Node_struct_API_INode(class
   ImagingEngine__Node * __ptr64,struct API__INode * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__ToCom__ImagingEngine_Node_API_INode(Node *param_1,INode **param_2)

{
  if (param_1 != (Node *)0x0) {
    (*(code *)**(undefined8 **)param_1->pad_0x0)
              (param_1,&_GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066,param_2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ToNative<API__INode,ImagingEngine__Node>
// Address: 180003a28   Size: 72 bytes
// Mangled: ??$ToNative@UINode@API@@VNode@ImagingEngine@@@ImagingEngine@@YAXPEAUINode@API@@PEAPEAVNode@0@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine__ToNative__struct_API_INode_class_ImagingEngine_Node(struct
   API__INode * __ptr64,class ImagingEngine__Node * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__ToNative__API_INode_ImagingEngine_Node(INode *param_1,Node **param_2)

{
  int iVar1;
  Node *local_res8 [4];
  
  if (param_1 != (INode *)0x0) {
    local_res8[0] = (Node *)0x0;
    iVar1 = (*(code *)**(undefined8 **)param_1)(param_1,&DAT_18019bfc8,local_res8);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eb0000);
    }
    *param_2 = local_res8[0];
  }
  return;
}

// ==========================================================================
// ImagingEngine__ToNative<API__IEffect,ImagingEngine__IEffectNative>
// Address: 180003a80   Size: 196 bytes
// Mangled: ??$ToNative@UIEffect@API@@UIEffectNative@ImagingEngine@@@ImagingEngine@@YAXPEAUIEffect@API@@PEAPEAUIEffectNative@0@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine__ToNative<struct API__IEffect,struct
   ImagingEngine__IEffectNative>(struct API__IEffect * __ptr64,struct ImagingEngine__IEffectNative *
   __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__ToNative__API_IEffect_ImagingEngine_IEffectNative
          (IEffect *param_1,IEffectNative **param_2)

{
  int iVar1;
  ILayerNative *pIVar2;
  longlong *local_res8;
  AdaptToNativeObject__ImagingEngine_EffectToNative *local_res18 [2];
  
  if (param_1 != (IEffect *)0x0) {
    local_res8 = (longlong *)0x0;
    iVar1 = (*(code *)**(undefined8 **)param_1)(param_1,&DAT_18019bfc8,&local_res8);
    if (iVar1 < 0) {
      local_res18[0] = BasePrivate__New(0x20,true);
      pIVar2 = (ILayerNative *)0x0;
      if (local_res18[0] != (AdaptToNativeObject__ImagingEngine_EffectToNative *)0x0) {
        pIVar2 = (ILayerNative *)
                 AdaptToNativeObject__ImagingEngine_EffectToNative__AdaptToNativeObject__ImagingEngine_EffectToNative(local_res18[0],param_1);
      }
      Base__PtrRef__ImagingEngine_IProgressCallbackNative__PtrRef__ImagingEngine_IProgressCallbackNative
                ((PtrRef__ImagingEngine_IProgressCallbackNative *)local_res18,pIVar2);
      Base__PtrRef__ImagingEngine_IEffectNative__CopyTo
                ((PtrRef__ImagingEngine_IEffectNative *)local_res18,param_2);
      Base__PtrRef__ImagingEngine_IEffectNative__Release
                ((PtrRef__ImagingEngine_IEffectNative *)local_res18);
    }
    else {
      (**(code **)(*local_res8 + 0x18))(local_res8,2,param_2);
    }
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x10))(local_res8);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__ToNative<API__IProgressCallback,ImagingEngine__IProgressCallbackNative>
// Address: 180003b4c   Size: 276 bytes
// Mangled: ??$ToNative@UIProgressCallback@API@@UIProgressCallbackNative@ImagingEngine@@@ImagingEngine@@YAXPEAUIProgressCallback@API@@PEAPEAUIProgressCallbackNative@0@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine__ToNative<struct API__IProgressCallback,struct
   ImagingEngine__IProgressCallbackNative>(struct API__IProgressCallback * __ptr64,struct
   ImagingEngine__IProgressCallbackNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__ToNative__API_IProgressCallback_ImagingEngine_IProgressCallbackNative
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
      pIVar2 = BasePrivate__New(0x20,true);
      local_res18 = pIVar2;
      if (pIVar2 == (IProgressCallbackNative *)0x0) {
        pIVar2 = (IProgressCallbackNative *)0x0;
      }
      else {
        *(undefined4 *)(pIVar2 + 0x10) = 0;
        *(undefined ***)pIVar2 =
             &ImagingEngine_AdaptToNativeObject_ImagingEngine_ProgressCallbackToNative___vftable__for__ImagingEngine__ProgressCallbackToNative__;
        *(undefined ***)(pIVar2 + 8) =
             &ImagingEngine_AdaptToNativeObject_ImagingEngine_ProgressCallbackToNative___vftable__for__Base__RefCountBase__;
        *(IProgressCallback **)(pIVar2 + 0x18) = param_1;
        (**(code **)(*(longlong *)param_1 + 8))(param_1);
      }
      Base__PtrRef__ImagingEngine_IProgressCallbackNative__PtrRef__ImagingEngine_IProgressCallbackNative
                ((PtrRef__ImagingEngine_IProgressCallbackNative *)&local_res18,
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
      (**(code **)(*local_res8 + 0x10))(local_res8);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__GetMasterAdapterOrdinalHelper
// Address: 180006d50   Size: 130 bytes
// Mangled: ?GetMasterAdapterOrdinalHelper@ImagingEngine@@YAII@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* unsigned int __cdecl ImagingEngine__GetMasterAdapterOrdinalHelper(unsigned int) */

uint __cdecl ImagingEngine__GetMasterAdapterOrdinalHelper(uint param_1)

{
  uint result = 0xffffffff;
  IDirect3D9 *local_160 [3];
  alignas(16) unsigned char d3dcaps[0x130];
  
  local_160[0] = (IDirect3D9 *)0x0;
  try {
    Device__GetIDirect3D9(local_160);
    memset(d3dcaps,0,0x130);
    Device__GetDeviceCaps(param_1,(_D3DCAPS9 *)d3dcaps);
    result = *(uint *)(d3dcaps + 0xe0);
  } catch (long) {
    result = 0xffffffff;
  }
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)local_160);
  return result;
}

// ==========================================================================
// ImagingEngine__MapInterface
// Address: 1800077fc   Size: 48 bytes
// Mangled: ?MapInterface@ImagingEngine@@YAPEAXPEAXPEBUMapEntry@1@AEBU_GUID@@@Z
// ==========================================================================
/* void * __ptr64 __cdecl ImagingEngine__MapInterface(void * __ptr64,struct ImagingEngine__MapEntry
   const * __ptr64,struct _GUID const & __ptr64) */

void * __cdecl ImagingEngine__MapInterface(void *param_1,MapEntry *param_2,_GUID *param_3)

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
// ImagingEngine__NativeMapInterface
// Address: 180007860   Size: 29 bytes
// Mangled: ?NativeMapInterface@ImagingEngine@@YAPEAXPEAXPEBUNativeMapEntry@1@W4NativeInterfaceId@NativeInterfaceIds@1@@Z
// ==========================================================================
/* void * __ptr64 __cdecl ImagingEngine__NativeMapInterface(void * __ptr64,struct
   ImagingEngine__NativeMapEntry const * __ptr64,enum
   ImagingEngine__NativeInterfaceIds__NativeInterfaceId) */

void * __cdecl
ImagingEngine__NativeMapInterface(void *param_1,NativeMapEntry *param_2,NativeInterfaceId param_3)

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
// ImagingEngine__ToCom<ImagingEngine__ImageBuffer,API__IImageBuffer>
// Address: 18000d084   Size: 35 bytes
// Mangled: ??$ToCom@VImageBuffer@ImagingEngine@@UIImageBuffer@API@@@ImagingEngine@@YAXPEAVImageBuffer@0@PEAPEAUIImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine__ToCom<class ImagingEngine__ImageBuffer,struct
   API__IImageBuffer>(class ImagingEngine__ImageBuffer * __ptr64,struct API__IImageBuffer * __ptr64
   * __ptr64) */

void __cdecl
ImagingEngine__ToCom__ImagingEngine_ImageBuffer_API_IImageBuffer
          (ImageBuffer *param_1,IImageBuffer **param_2)

{
  if (param_1 != (ImageBuffer *)0x0) {
    (*param_1->vftable->_o__purecall)(param_1,&_GUID_2a46fd13_636c_44c6_af27_347fdc4a1208,param_2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ToNative<API__IViewCallback,ImagingEngine__IViewCallbackNative>
// Address: 18000d0b0   Size: 276 bytes
// Mangled: ??$ToNative@UIViewCallback@API@@UIViewCallbackNative@ImagingEngine@@@ImagingEngine@@YAXPEAUIViewCallback@API@@PEAPEAUIViewCallbackNative@0@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine__ToNative<struct API__IViewCallback,struct
   ImagingEngine__IViewCallbackNative>(struct API__IViewCallback * __ptr64,struct
   ImagingEngine__IViewCallbackNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__ToNative__API_IViewCallback_ImagingEngine_IViewCallbackNative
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
      pIVar2 = BasePrivate__New(0x20,true);
      local_res18 = pIVar2;
      if (pIVar2 == (IViewCallbackNative *)0x0) {
        pIVar2 = (IViewCallbackNative *)0x0;
      }
      else {
        *(undefined4 *)(pIVar2 + 0x10) = 0;
        *(undefined ***)pIVar2 =
             &ImagingEngine_AdaptToNativeObject_ImagingEngine_ViewCallbackToNative___vftable__for__ImagingEngine__ViewCallbackToNative__;
        *(undefined ***)(pIVar2 + 8) =
             &ImagingEngine_AdaptToNativeObject_ImagingEngine_ViewCallbackToNative___vftable__for__Base__RefCountBase__;
        *(IViewCallback **)(pIVar2 + 0x18) = param_1;
        (**(code **)(*(longlong *)param_1 + 8))(param_1);
      }
      Base__PtrRef__ImagingEngine_IProgressCallbackNative__PtrRef__ImagingEngine_IProgressCallbackNative
                ((PtrRef__ImagingEngine_IProgressCallbackNative *)&local_res18,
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
      (**(code **)(*local_res8 + 0x10))(local_res8);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__RenderFormatToBufferPixelFormat
// Address: 18000e3b8   Size: 51 bytes
// Mangled: ?RenderFormatToBufferPixelFormat@ImagingEngine@@YA?AW4PixelFormat@IImageBuffer@API@@W4RenderFormat@IView@4@@Z
// ==========================================================================
/* enum API__IImageBuffer__PixelFormat __cdecl ImagingEngine__RenderFormatToBufferPixelFormat(enum
   API__IView__RenderFormat) */

PixelFormat __cdecl ImagingEngine__RenderFormatToBufferPixelFormat(RenderFormat param_1)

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
      Base__Throw(-0x7fff0001);
    }
    PVar1 = 3;
  }
  return PVar1;
}

// ==========================================================================
// ImagingEngine__CheckCoordinateOrThrow
// Address: 1800193fc   Size: 43 bytes
// Mangled: ?CheckCoordinateOrThrow@ImagingEngine@@YAXM@Z
// ==========================================================================
/* void __cdecl ImagingEngine__CheckCoordinateOrThrow(float) */

void __cdecl ImagingEngine__CheckCoordinateOrThrow(float param_1)

{
  if ((-16777216.0 <= param_1) && (param_1 <= 16777215.0)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x79eafef8);
}

// ==========================================================================
// ImagingEngine__ToNative<API__IBufferSource,ImagingEngine__BufferSource>
// Address: 18001bb34   Size: 72 bytes
// Mangled: ??$ToNative@UIBufferSource@API@@VBufferSource@ImagingEngine@@@ImagingEngine@@YAXPEBUIBufferSource@API@@PEAPEBVBufferSource@0@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine__ToNative<struct API__IBufferSource,class
   ImagingEngine__BufferSource>(struct API__IBufferSource const * __ptr64,class
   ImagingEngine__BufferSource const * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__ToNative__API_IBufferSource_ImagingEngine_BufferSource
          (IBufferSource *param_1,BufferSource **param_2)

{
  int iVar1;
  BufferSource *local_res8 [4];
  
  if (param_1 != (IBufferSource *)0x0) {
    local_res8[0] = (BufferSource *)0x0;
    iVar1 = (*(code *)**(undefined8 **)param_1)(param_1,&DAT_18019c858,local_res8);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eb0000);
    }
    *param_2 = local_res8[0];
  }
  return;
}

// ==========================================================================
// ImagingEngine__ToNative<API__IEffect,ImagingEngine__IEffectNative>
// Address: 18001bb8c   Size: 223 bytes
// Mangled: ??$ToNative@UIEffect@API@@UIEffectNative@ImagingEngine@@@ImagingEngine@@YAXPEBUIEffect@API@@PEAPEBUIEffectNative@0@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine__ToNative<struct API__IEffect,struct
   ImagingEngine__IEffectNative>(struct API__IEffect const * __ptr64,struct
   ImagingEngine__IEffectNative const * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__ToNative__API_IEffect_ImagingEngine_IEffectNative_18001bb8c
          (IEffect *param_1,IEffectNative **param_2)

{
  AdaptToNativeObject__ImagingEngine_EffectToNative *pAVar1;
  int iVar2;
  ILayerNative *pIVar3;
  longlong *local_res8;
  AdaptToNativeObject__ImagingEngine_EffectToNative *local_res18 [2];
  
  if (param_1 != (IEffect *)0x0) {
    local_res8 = (longlong *)0x0;
    iVar2 = (*(code *)**(undefined8 **)param_1)(param_1,&DAT_18019c858,&local_res8);
    if (iVar2 < 0) {
      local_res18[0] = BasePrivate__New(0x20,true);
      pIVar3 = (ILayerNative *)0x0;
      if (local_res18[0] != (AdaptToNativeObject__ImagingEngine_EffectToNative *)0x0) {
        pIVar3 = (ILayerNative *)
                 AdaptToNativeObject__ImagingEngine_EffectToNative__AdaptToNativeObject__ImagingEngine_EffectToNative(local_res18[0],param_1);
      }
      Base__PtrRef__ImagingEngine_IProgressCallbackNative__PtrRef__ImagingEngine_IProgressCallbackNative
                ((PtrRef__ImagingEngine_IProgressCallbackNative *)local_res18,pIVar3);
      pAVar1 = local_res18[0];
      *param_2 = (IEffectNative *)local_res18[0];
      if (local_res18[0] != (AdaptToNativeObject__ImagingEngine_EffectToNative *)0x0) {
        (**(code **)(*(longlong *)local_res18[0]->pad_0x0 + 8))(local_res18[0]);
        (**(code **)(*(longlong *)pAVar1->pad_0x0 + 0x10))(pAVar1);
      }
    }
    else {
      (**(code **)(*local_res8 + 0x18))(local_res8,2,param_2);
    }
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x10))(local_res8);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__ToCom<ImagingEngine__BufferSource,API__IBufferSource>
// Address: 18001c7a0   Size: 35 bytes
// Mangled: ??$ToCom@VBufferSource@ImagingEngine@@UIBufferSource@API@@@ImagingEngine@@YAXPEBVBufferSource@0@PEAPEAUIBufferSource@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine__ToCom<class ImagingEngine__BufferSource,struct
   API__IBufferSource>(class ImagingEngine__BufferSource const * __ptr64,struct API__IBufferSource *
   __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__ToCom__ImagingEngine_BufferSource_API_IBufferSource
          (BufferSource *param_1,IBufferSource **param_2)

{
  if (param_1 != (BufferSource *)0x0) {
    (*param_1->vftable->_o__purecall)(param_1,&_GUID_e2b8f849_05ff_4a93_8a43_f1a2e3649d46,param_2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ToNative<API__IImageBuffer,ImagingEngine__ImageBuffer>
// Address: 18001c7cc   Size: 72 bytes
// Mangled: ??$ToNative@UIImageBuffer@API@@VImageBuffer@ImagingEngine@@@ImagingEngine@@YAXPEAUIImageBuffer@API@@PEAPEAVImageBuffer@0@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine__ToNative<struct API__IImageBuffer,class
   ImagingEngine__ImageBuffer>(struct API__IImageBuffer * __ptr64,class ImagingEngine__ImageBuffer *
   __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__ToNative__API_IImageBuffer_ImagingEngine_ImageBuffer
          (IImageBuffer *param_1,ImageBuffer **param_2)

{
  int iVar1;
  ImageBuffer *local_res8 [4];
  
  if (param_1 != (IImageBuffer *)0x0) {
    local_res8[0] = (ImageBuffer *)0x0;
    iVar1 = (*(code *)**(undefined8 **)param_1)(param_1,&DAT_18019c868,local_res8);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eb0000);
    }
    *param_2 = local_res8[0];
  }
  return;
}

// ==========================================================================
// ImagingEngine__HrToBool
// Address: 18001cca8   Size: 23 bytes
// Mangled: ?HrToBool@ImagingEngine@@YA_NJ@Z
// ==========================================================================
/* bool __cdecl ImagingEngine__HrToBool(long) */

bool __cdecl ImagingEngine__HrToBool(long param_1)

{
  if (param_1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(param_1);
  }
  return param_1 == 0;
}

// ==========================================================================
// ImagingEngine__BSearch__PointF_cmp
// Address: 1800575a0   Size: 141 bytes
// Mangled: ??$BSearch@UPointF@API@@P6A_NAEBU12@0@_E@ImagingEngine@@YAPEAUPointF@API@@PEAU12@IPEBU12@P6A_NAEBU12@2@_E@Z
// ==========================================================================
/* struct API__PointF * __ptr64 __cdecl ImagingEngine__BSearch<struct API__PointF,bool
   (__cdecl*)(struct API__PointF const & __ptr64,struct API__PointF const & __ptr64)
   noexcept>(struct API__PointF * __ptr64,unsigned int,struct API__PointF const * __ptr64,bool
   (__cdecl*)(struct API__PointF const & __ptr64,struct API__PointF const & __ptr64) noexcept) */

PointF * __cdecl
ImagingEngine__BSearch__PointF_cmp
          (PointF *param_1,uint param_2,PointF *param_3,_func_bool_PointF_ptr_PointF_ptr *param_4)

{
  bool bVar1;
  uint uVar2;
  
  if (param_2 < 2) {
    if ((param_2 == 0) || (bVar1 = ImagingEngine__IsLessPointF(param_3,param_1), bVar1)) {
      param_1 = (PointF *)0x0;
    }
  }
  else {
    uVar2 = param_2 >> 1;
    bVar1 = ImagingEngine__IsLessPointF(param_3,param_1 + (ulonglong)uVar2 * 8);
    if (!bVar1) {
      param_1 = param_1 + (ulonglong)uVar2 * 8;
      uVar2 = param_2 - uVar2;
    }
    param_1 = ImagingEngine__BSearch__PointF_cmp
                        (param_1,uVar2,param_3,ImagingEngine__IsLessPointF);
  }
  return param_1;
}

// ==========================================================================
// ImagingEngine__IsStrictlySorted<ATL__CAtlArray<API__PointF,ATL__CElementTraits<API__PointF>_>,bool_(__cdecl*)(API__PointF_const&___ptr64,API__PointF_const&___ptr64)_noexcept>
// Address: 180057728   Size: 105 bytes
// Mangled: ??$IsStrictlySorted@V?$CAtlArray@UPointF@API@@V?$CElementTraits@UPointF@API@@@ATL@@@ATL@@P6A_NAEBUPointF@API@@0@_E@ImagingEngine@@YA_NAEBV?$CAtlArray@UPointF@API@@V?$CElementTraits@UPointF@API@@@ATL@@@ATL@@P6A_NAEBUPointF@API@@1@_E@Z
// ==========================================================================
/* bool __cdecl ImagingEngine__IsStrictlySorted<class ATL__CAtlArray<struct API__PointF,class
   ATL__CElementTraits__struct_API_PointF >,bool (__cdecl*)(struct API__PointF const &
   __ptr64,struct API__PointF const & __ptr64) noexcept>(class ATL__CAtlArray<struct
   API__PointF,class ATL__CElementTraits__struct_API_PointF > const & __ptr64,bool
   (__cdecl*)(struct API__PointF const & __ptr64,struct API__PointF const & __ptr64) noexcept) */

bool __cdecl
ImagingEngine__IsStrictlySorted__PointF_cmp
          (CAtlArray__API_PointF_ATL_CElementTraits_API_PointF *param_1,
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
             ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                           *)param_1,(ulonglong)uVar5);
    pPVar4 = (PointF *)
             ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                           *)param_1,(ulonglong)(uVar5 - 1));
    bVar2 = ImagingEngine__IsLessPointF(pPVar4,pPVar3);
    if (!bVar2) break;
    uVar5 = uVar5 + 1;
  }
  return false;
}

// ==========================================================================
// ImagingEngine__ComparePointF
// Address: 1800584a0   Size: 33 bytes
// Mangled: ?ComparePointF@ImagingEngine@@YAHAEBUPointF@API@@0@Z
// ==========================================================================
/* int __cdecl ImagingEngine__ComparePointF(struct API__PointF const & __ptr64,struct API__PointF
   const & __ptr64) */

int __cdecl ImagingEngine__ComparePointF(PointF *param_1,PointF *param_2)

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
// ImagingEngine__IsLessPointF
// Address: 180059280   Size: 11 bytes
// Mangled: ?IsLessPointF@ImagingEngine@@YA_NAEBUPointF@API@@0@Z
// ==========================================================================
/* bool __cdecl ImagingEngine__IsLessPointF(struct API__PointF const & __ptr64,struct API__PointF
   const & __ptr64) */

bool __cdecl ImagingEngine__IsLessPointF(PointF *param_1,PointF *param_2)

{
  return *(float *)param_1 <= *(float *)param_2 && *(float *)param_2 != *(float *)param_1;
}

// ==========================================================================
// ImagingEngine__InvertCurve
// Address: 18005aa8c   Size: 277 bytes
// Mangled: ?InvertCurve@ImagingEngine@@YAXPEBMKPEAMK@Z
// ==========================================================================
/* void __cdecl ImagingEngine__InvertCurve(float const * __ptr64,unsigned long,float *
   __ptr64,unsigned long) */

void __cdecl ImagingEngine__InvertCurve(float *param_1,ulong param_2,float *param_3,ulong param_4)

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
    Base__Throw(-0x7ff8ffa9);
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
// ImagingEngine__operator_ne
// Address: 18005b1e4   Size: 30 bytes
// Mangled: ??9ImagingEngine@@YA_NAEBUPointF@API@@0@Z
// ==========================================================================
/* bool __cdecl ImagingEngine__operator_ne(struct API__PointF const & __ptr64,struct API__PointF
   const & __ptr64) */

bool __cdecl ImagingEngine__operator_ne(PointF *param_1,PointF *param_2)

{
  if ((*(float *)param_1 == *(float *)param_2) &&
     (*(float *)(param_1 + 4) == *(float *)(param_2 + 4))) {
    return false;
  }
  return true;
}

// ==========================================================================
// ImagingEngine__CheckCoordinateOrThrow
// Address: 18005eed0   Size: 34 bytes
// Mangled: ?CheckCoordinateOrThrow@ImagingEngine@@YAXH@Z
// ==========================================================================
/* void __cdecl ImagingEngine__CheckCoordinateOrThrow(int) */

void __cdecl ImagingEngine__CheckCoordinateOrThrow_18005eed0(int param_1)

{
  if (0x1ffffff < param_1 + 0x1000000U) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafef8);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ClampTo<unsigned_char>
// Address: 1800613bc   Size: 64 bytes
// Mangled: ??$ClampTo@E@ImagingEngine@@YAEM@Z
// ==========================================================================
/* unsigned char __cdecl ImagingEngine__ClampTo__unsigned_char(float) */

uchar __cdecl ImagingEngine__ClampTo__unsigned_char(float param_1)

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
// ImagingEngine__GetSL<ImagingEngine__PixelABGR16>
// Address: 180063010   Size: 148 bytes
// Mangled: ??$GetSL@UPixelABGR16@ImagingEngine@@@ImagingEngine@@YA_NAEBUPixelABGR16@0@PEAM1@Z
// ==========================================================================
/* bool __cdecl ImagingEngine__GetSL__struct_ImagingEngine_PixelABGR16(struct
   ImagingEngine__PixelABGR16 const & __ptr64,float * __ptr64,float * __ptr64) */

bool __cdecl
ImagingEngine__GetSL__ImagingEngine_PixelABGR16(PixelABGR16 *param_1,float *param_2,float *param_3)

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
// ImagingEngine__GetSL<ImagingEngine__PixelABGR32F>
// Address: 1800630ac   Size: 111 bytes
// Mangled: ??$GetSL@UPixelABGR32F@ImagingEngine@@@ImagingEngine@@YA_NAEBUPixelABGR32F@0@PEAM1@Z
// ==========================================================================
/* bool __cdecl ImagingEngine__GetSL__struct_ImagingEngine_PixelABGR32F(struct
   ImagingEngine__PixelABGR32F const & __ptr64,float * __ptr64,float * __ptr64) */

bool __cdecl
ImagingEngine__GetSL__ImagingEngine_PixelABGR32F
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
// ImagingEngine__GetSL<ImagingEngine__PixelARGB8>
// Address: 180063124   Size: 161 bytes
// Mangled: ??$GetSL@UPixelARGB8@ImagingEngine@@@ImagingEngine@@YA_NAEBUPixelARGB8@0@PEAM1@Z
// ==========================================================================
/* bool __cdecl ImagingEngine__GetSL__struct_ImagingEngine_PixelARGB8(struct
   ImagingEngine__PixelARGB8 const & __ptr64,float * __ptr64,float * __ptr64) */

bool __cdecl
ImagingEngine__GetSL__ImagingEngine_PixelARGB8(PixelARGB8 *param_1,float *param_2,float *param_3)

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

// InterpolateRectFromChild (all 3 variants) moved to ie_hot_interp.cpp (compiled with -O2).

// ==========================================================================
// ImagingEngine__InterpolateTileTemplate<unsigned_char,unsigned_long,1>
// Address: 18006a1c0   Size: 1917 bytes
// Mangled: ??$InterpolateTileTemplate@EK$00@ImagingEngine@@YAXPEIAEIPEBE111IAEBVTileRef@0@AEBVImageLevelInfo@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__InterpolateTileTemplate__unsigned_char_unsigned_long_1(unsigned char
   * __ptr64 __restrict,unsigned int,unsigned char const * __ptr64,unsigned char const *
   __ptr64,unsigned char const * __ptr64,unsigned char const * __ptr64,unsigned int,class
   ImagingEngine__TileRef const & __ptr64,class ImagingEngine__ImageLevelInfo const & __ptr64) */

void __cdecl
ImagingEngine__InterpolateTileTemplate__unsigned_char_unsigned_long_1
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
  Base__Throw(-0x7ff8ffa9);
}

// ==========================================================================
// ImagingEngine__InterpolateTileTemplate<unsigned_char,unsigned_long,0>
// Address: 18006a94c   Size: 1923 bytes
// Mangled: ??$InterpolateTileTemplate@EK$0A@@ImagingEngine@@YAXPEIAEIPEBE111IAEBVTileRef@0@AEBVImageLevelInfo@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__InterpolateTileTemplate__unsigned_char_unsigned_long_0(unsigned char
   * __ptr64 __restrict,unsigned int,unsigned char const * __ptr64,unsigned char const *
   __ptr64,unsigned char const * __ptr64,unsigned char const * __ptr64,unsigned int,class
   ImagingEngine__TileRef const & __ptr64,class ImagingEngine__ImageLevelInfo const & __ptr64) */

void __cdecl
ImagingEngine__InterpolateTileTemplate__unsigned_char_unsigned_long_0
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
                               Gh_h76e22e09____l2___thread_safe_static_guard_0__) &&
                             (_Init_thread_header(&
                                                  Gh_h76e22e09____l2___thread_safe_static_guard_0__),
                             Gh_h76e22e09____l2___thread_safe_static_guard_0__ == -1)) {
                            Gh_h76e22e09____l2__kMaxValueForChannel = 0xff;
                            _Init_thread_footer(&Gh_h76e22e09____l2___thread_safe_static_guard_0__);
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
                          puVar31[3] = Gh_h76e22e09____l2__kMaxValueForChannel;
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
                             Gh_h76e22e09____l2___thread_safe_static_guard_0__) &&
                           (_Init_thread_header(&Gh_h76e22e09____l2___thread_safe_static_guard_0__),
                           Gh_h76e22e09____l2___thread_safe_static_guard_0__ == -1)) {
                          Gh_h76e22e09____l2__kMaxValueForChannel = 0xff;
                          _Init_thread_footer(&Gh_h76e22e09____l2___thread_safe_static_guard_0__);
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
                        puVar31[3] = Gh_h76e22e09____l2__kMaxValueForChannel;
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
  Base__Throw(-0x7ff8ffa9);
}

// ==========================================================================
// ImagingEngine__InterpolateTileTemplate<unsigned_short,unsigned_long,1>
// Address: 18006b0dc   Size: 2147 bytes
// Mangled: ??$InterpolateTileTemplate@GK$00@ImagingEngine@@YAXPEIAGIPEBG111IAEBVTileRef@0@AEBVImageLevelInfo@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__InterpolateTileTemplate__unsigned_short_unsigned_long_1(unsigned
   short * __ptr64 __restrict,unsigned int,unsigned short const * __ptr64,unsigned short const *
   __ptr64,unsigned short const * __ptr64,unsigned short const * __ptr64,unsigned int,class
   ImagingEngine__TileRef const & __ptr64,class ImagingEngine__ImageLevelInfo const & __ptr64) */

void __cdecl
ImagingEngine__InterpolateTileTemplate__unsigned_short_unsigned_long_1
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
  Base__Throw(-0x7ff8ffa9);
}

// ==========================================================================
// ImagingEngine__InterpolateTileTemplate<unsigned_short,unsigned_long,0>
// Address: 18006b94c   Size: 2024 bytes
// Mangled: ??$InterpolateTileTemplate@GK$0A@@ImagingEngine@@YAXPEIAGIPEBG111IAEBVTileRef@0@AEBVImageLevelInfo@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__InterpolateTileTemplate__unsigned_short_unsigned_long_0(unsigned
   short * __ptr64 __restrict,unsigned int,unsigned short const * __ptr64,unsigned short const *
   __ptr64,unsigned short const * __ptr64,unsigned short const * __ptr64,unsigned int,class
   ImagingEngine__TileRef const & __ptr64,class ImagingEngine__ImageLevelInfo const & __ptr64) */

void __cdecl
ImagingEngine__InterpolateTileTemplate__unsigned_short_unsigned_long_0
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
                               Gh_h9a0db8a4____l2___thread_safe_static_guard_0__) &&
                             (_Init_thread_header(&
                                                  Gh_h9a0db8a4____l2___thread_safe_static_guard_0__),
                             Gh_h9a0db8a4____l2___thread_safe_static_guard_0__ == -1)) {
                            Gh_h9a0db8a4____l2__kMaxValueForChannel = 0xffff;
                            _Init_thread_footer(&Gh_h9a0db8a4____l2___thread_safe_static_guard_0__);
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
                          local_98[3] = Gh_h9a0db8a4____l2__kMaxValueForChannel;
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
                             Gh_h9a0db8a4____l2___thread_safe_static_guard_0__) &&
                           (_Init_thread_header(&Gh_h9a0db8a4____l2___thread_safe_static_guard_0__),
                           Gh_h9a0db8a4____l2___thread_safe_static_guard_0__ == -1)) {
                          Gh_h9a0db8a4____l2__kMaxValueForChannel = 0xffff;
                          _Init_thread_footer(&Gh_h9a0db8a4____l2___thread_safe_static_guard_0__);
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
                        local_98[3] = Gh_h9a0db8a4____l2__kMaxValueForChannel;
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
  Base__Throw(-0x7ff8ffa9);
}

// ==========================================================================
// ImagingEngine__InterpolateTileTemplate<float,float,1>
// Address: 18006c144   Size: 2168 bytes
// Mangled: ??$InterpolateTileTemplate@MM$00@ImagingEngine@@YAXPEIAMIPEBM111IAEBVTileRef@0@AEBVImageLevelInfo@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__InterpolateTileTemplate__float_float_1(float * __ptr64
   __restrict,unsigned int,float const * __ptr64,float const * __ptr64,float const * __ptr64,float
   const * __ptr64,unsigned int,class ImagingEngine__TileRef const & __ptr64,class
   ImagingEngine__ImageLevelInfo const & __ptr64) */

void __cdecl
ImagingEngine__InterpolateTileTemplate__float_float_1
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
  Base__Throw(-0x7ff8ffa9);
}

// ==========================================================================
// ImagingEngine__InterpolateTileTemplate<float,float,0>
// Address: 18006c9cc   Size: 2015 bytes
// Mangled: ??$InterpolateTileTemplate@MM$0A@@ImagingEngine@@YAXPEIAMIPEBM111IAEBVTileRef@0@AEBVImageLevelInfo@0@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__InterpolateTileTemplate__float_float_0(float * __ptr64
   __restrict,unsigned int,float const * __ptr64,float const * __ptr64,float const * __ptr64,float
   const * __ptr64,unsigned int,class ImagingEngine__TileRef const & __ptr64,class
   ImagingEngine__ImageLevelInfo const & __ptr64) */

void __cdecl
ImagingEngine__InterpolateTileTemplate__float_float_0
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
                               Gh_h738a6d04____l2___thread_safe_static_guard_0__) &&
                             (_Init_thread_header(&
                                                  Gh_h738a6d04____l2___thread_safe_static_guard_0__),
                             Gh_h738a6d04____l2___thread_safe_static_guard_0__ == -1)) {
                            Gh_h738a6d04____l2__kMaxValueForChannel = 1.0;
                            _Init_thread_footer(&Gh_h738a6d04____l2___thread_safe_static_guard_0__);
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
                          fVar7 = Gh_h738a6d04____l2__kMaxValueForChannel;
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
                             Gh_h738a6d04____l2___thread_safe_static_guard_0__) &&
                           (_Init_thread_header(&Gh_h738a6d04____l2___thread_safe_static_guard_0__),
                           Gh_h738a6d04____l2___thread_safe_static_guard_0__ == -1)) {
                          Gh_h738a6d04____l2__kMaxValueForChannel = 1.0;
                          _Init_thread_footer(&Gh_h738a6d04____l2___thread_safe_static_guard_0__);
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
                        fVar7 = Gh_h738a6d04____l2__kMaxValueForChannel;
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
  Base__Throw(-0x7ff8ffa9);
}

// ==========================================================================
// ImagingEngine__FillDestRangeWithBlank<ImagingEngine__PixelABGR32F>
// Address: 180070070   Size: 40 bytes
// Mangled: ??$FillDestRangeWithBlank@UPixelABGR32F@ImagingEngine@@@ImagingEngine@@YAXPEAPEAUPixelABGR32F@0@PEAU10@PEAHI@Z
// ==========================================================================
/* void __cdecl ImagingEngine__FillDestRangeWithBlank__struct_ImagingEngine_PixelABGR32F(struct
   ImagingEngine__PixelABGR32F * __ptr64 * __ptr64,struct ImagingEngine__PixelABGR32F * __ptr64,int
   * __ptr64,unsigned int) */

void __cdecl
ImagingEngine__FillDestRangeWithBlank__ImagingEngine_PixelABGR32F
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
// ImagingEngine__FillDestRangeWithBlank<ImagingEngine__PixelARGB8>
// Address: 1800700a0   Size: 42 bytes
// Mangled: ??$FillDestRangeWithBlank@UPixelARGB8@ImagingEngine@@@ImagingEngine@@YAXPEAPEAUPixelARGB8@0@PEAU10@PEAHI@Z
// ==========================================================================
/* void __cdecl ImagingEngine__FillDestRangeWithBlank__struct_ImagingEngine_PixelARGB8(struct
   ImagingEngine__PixelARGB8 * __ptr64 * __ptr64,struct ImagingEngine__PixelARGB8 * __ptr64,int *
   __ptr64,unsigned int) */

void __cdecl
ImagingEngine__FillDestRangeWithBlank__ImagingEngine_PixelARGB8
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
// ImagingEngine__ToNative<API__ILayer,ImagingEngine__ILayerNative>
// Address: 1800741d0   Size: 223 bytes
// Mangled: ??$ToNative@UILayer@API@@UILayerNative@ImagingEngine@@@ImagingEngine@@YAXPEAUILayer@API@@PEAPEAUILayerNative@0@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine__ToNative<struct API__ILayer,struct
   ImagingEngine__ILayerNative>(struct API__ILayer * __ptr64,struct ImagingEngine__ILayerNative *
   __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__ToNative__API_ILayer_ImagingEngine_ILayerNative
          (ILayer *param_1,ILayerNative **param_2)

{
  AdaptToNativeObject__ImagingEngine_LayerToNative *pAVar1;
  int iVar2;
  ILayerNative *pIVar3;
  longlong *local_res8;
  AdaptToNativeObject__ImagingEngine_LayerToNative *local_res18 [2];
  
  if (param_1 != (ILayer *)0x0) {
    local_res8 = (longlong *)0x0;
    iVar2 = (*(code *)**(undefined8 **)param_1)(param_1,&DAT_1801a6780,&local_res8);
    if (iVar2 < 0) {
      local_res18[0] = BasePrivate__New(0x20,true);
      pIVar3 = (ILayerNative *)0x0;
      if (local_res18[0] != (AdaptToNativeObject__ImagingEngine_LayerToNative *)0x0) {
        pIVar3 = (ILayerNative *)
                 AdaptToNativeObject__ImagingEngine_LayerToNative__AdaptToNativeObject__ImagingEngine_LayerToNative(local_res18[0],param_1);
      }
      Base__PtrRef__ImagingEngine_IProgressCallbackNative__PtrRef__ImagingEngine_IProgressCallbackNative
                ((PtrRef__ImagingEngine_IProgressCallbackNative *)local_res18,pIVar3);
      pAVar1 = local_res18[0];
      *param_2 = (ILayerNative *)local_res18[0];
      if (local_res18[0] != (AdaptToNativeObject__ImagingEngine_LayerToNative *)0x0) {
        (**(code **)(*(longlong *)local_res18[0]->pad_0x0 + 8))(local_res18[0]);
        (**(code **)(*(longlong *)pAVar1->pad_0x0 + 0x10))(pAVar1);
      }
    }
    else {
      (**(code **)(*local_res8 + 0x18))(local_res8,4,param_2);
    }
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x10))(local_res8);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__ToCom<ImagingEngine__ColorTemperatureEffect,API__IColorTemperatureEffect>
// Address: 180077f5c   Size: 35 bytes
// Mangled: ??$ToCom@VColorTemperatureEffect@ImagingEngine@@UIColorTemperatureEffect@API@@@ImagingEngine@@YAXPEAVColorTemperatureEffect@0@PEAPEAUIColorTemperatureEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine__ToCom<class ImagingEngine__ColorTemperatureEffect,struct
   API__IColorTemperatureEffect>(class ImagingEngine__ColorTemperatureEffect * __ptr64,struct
   API__IColorTemperatureEffect * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__ToCom__ImagingEngine_ColorTemperatureEffect_API_IColorTemperatureEffect
          (ColorTemperatureEffect *param_1,IColorTemperatureEffect **param_2)

{
  if (param_1 != (ColorTemperatureEffect *)0x0) {
    (*param_1->vftable->_o__purecall)(param_1,&_GUID_a636333f_3b41_4c66_b087_6768333615c4,param_2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ToCom<ImagingEngine__ExposureEffect,API__IExposureEffect>
// Address: 180078844   Size: 35 bytes
// Mangled: ??$ToCom@VExposureEffect@ImagingEngine@@UIExposureEffect@API@@@ImagingEngine@@YAXPEAVExposureEffect@0@PEAPEAUIExposureEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine__ToCom<class ImagingEngine__ExposureEffect,struct
   API__IExposureEffect>(class ImagingEngine__ExposureEffect * __ptr64,struct API__IExposureEffect *
   __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__ToCom__ImagingEngine_ExposureEffect_API_IExposureEffect
          (ExposureEffect *param_1,IExposureEffect **param_2)

{
  if (param_1 != (ExposureEffect *)0x0) {
    (*param_1->vftable->_o__purecall)(param_1,&_GUID_724a3e7f_2b98_47df_bc0b_e06aa2aa99a7,param_2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ToCom<ImagingEngine__TransformEffect,API__ITransformEffect>
// Address: 18007d930   Size: 35 bytes
// Mangled: ??$ToCom@VTransformEffect@ImagingEngine@@UITransformEffect@API@@@ImagingEngine@@YAXPEAVTransformEffect@0@PEAPEAUITransformEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine__ToCom<class ImagingEngine__TransformEffect,struct
   API__ITransformEffect>(class ImagingEngine__TransformEffect * __ptr64,struct
   API__ITransformEffect * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__ToCom__ImagingEngine_TransformEffect_API_ITransformEffect
          (TransformEffect *param_1,ITransformEffect **param_2)

{
  if (param_1 != (TransformEffect *)0x0) {
    (*param_1->vftable->_o__purecall)(param_1,&_GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03,param_2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ToNative<API__ITransformEffect,ImagingEngine__TransformEffect>
// Address: 18007e200   Size: 76 bytes
// Mangled: ??$ToNative@UITransformEffect@API@@VTransformEffect@ImagingEngine@@@ImagingEngine@@YAXAEBV?$CComPtr@UITransformEffect@API@@@ATL@@PEAPEAVTransformEffect@0@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine__ToNative<struct API__ITransformEffect,class
   ImagingEngine__TransformEffect>(class ATL__CComPtr__struct_API_ITransformEffect const &
   __ptr64,class ImagingEngine__TransformEffect * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__ToNative__API_ITransformEffect_ImagingEngine_TransformEffect
          (CComPtr__API_ITransformEffect *param_1,TransformEffect **param_2)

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
      Base__Throw(-0x79eb0000);
    }
    *param_2 = local_res8[0];
  }
  return;
}

// ==========================================================================
// ImagingEngine__Get4RectComplement
// Address: 180097bc8   Size: 193 bytes
// Mangled: ?Get4RectComplement@ImagingEngine@@YAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@0PEAUFourRects@1@@Z
// ==========================================================================
/* void __cdecl ImagingEngine__Get4RectComplement(struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__FourRects * __ptr64) */

void __cdecl
ImagingEngine__Get4RectComplement
          (RectT__ImagingEngine_IntegerTypes *param_1,RectT__ImagingEngine_IntegerTypes *param_2,
          FourRects *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  bool bVar4;
  RectT__ImagingEngine_IntegerTypes *pRVar5;
  tagRECT local_18;
  
  pRVar5 = param_2;
  memcpy(&local_18, param_1, sizeof(local_18));
  ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect
            ((RectT__ImagingEngine_IntegerTypes *)&local_18,(tagRECT *)param_2);
  bVar4 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                    ((RectT__ImagingEngine_IntegerTypes *)&local_18);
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
// ImagingEngine__Convert32To16
// Address: 18009b328   Size: 296 bytes
// Mangled: ?Convert32To16@ImagingEngine@@YAXPEBEPEAEHHH@Z
// ==========================================================================
/* void __cdecl ImagingEngine__Convert32To16(unsigned char const * __ptr64,unsigned char *
   __ptr64,int,int,int) */

void __cdecl
ImagingEngine__Convert32To16(uchar *param_1,uchar *param_2,int param_3,int param_4,int param_5)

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
                           &Gh_h1152e2bc____l2__Saturate5Bit +
                          (ulonglong)
                          ((uVar1 & 0xff0000) +
                           *(int *)((longlong)
                                    &Gh_h1152e2bc____l2__Dither5BitR + (ulonglong)uVar3 * 4) >> 0x13) * 4) *
                0x40 + *(short *)((longlong)
                                  &Gh_h1152e2bc____l2__Saturate6Bit +
                                 (ulonglong)
                                 ((uVar1 & 0xff00) +
                                  *(int *)((longlong)
                                           &Gh_h1152e2bc____l2__Dither6BitG + (ulonglong)uVar3 * 4) >> 10) * 4))
               * 0x20 + *(short *)((longlong)
                                   &Gh_h1152e2bc____l2__Saturate5Bit +
                                  (ulonglong)
                                  ((uVar1 & 0xff) +
                                   *(int *)((longlong)
                                            &Gh_h1152e2bc____l2__Dither5BitB + (ulonglong)uVar3 * 4) >> 3) * 4);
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
// ImagingEngine__CreateDIBitmapWith16bppConversion
// Address: 18009b5cc   Size: 249 bytes
// Mangled: ?CreateDIBitmapWith16bppConversion@ImagingEngine@@YAPEAUHBITMAP__@@AEBVCClientDC@WTL@@PEAUtagBITMAPINFO@@HHPEBE_N@Z
// ==========================================================================
/* struct HBITMAP__ * __ptr64 __cdecl ImagingEngine__CreateDIBitmapWith16bppConversion(class
   WTL__CClientDC const & __ptr64,struct tagBITMAPINFO * __ptr64,int,int,unsigned char const *
   __ptr64,bool) */

HBITMAP__ * __cdecl
ImagingEngine__CreateDIBitmapWith16bppConversion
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
    puVar1 = BasePrivate__New((longlong)(int)uVar3,true);
    pjBits = (uchar *)0x0;
    if (puVar1 != (uchar *)0x0) {
      pjBits = puVar1;
    }
    local_res10 = pjBits;
    Convert32To16(param_5,pjBits,uVar3,param_3,param_4);
  }
  pHVar2 = CreateDIBitmap(*(HDC *)param_1->pad_0x0,&param_2->bmiHeader,4,pjBits,param_2,0);
LAB_18009b6a1:
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&local_res10);
  return pHVar2;
}

// ConvertPixelRun* (all 5 variants) moved to ie_hot_pixels.cpp (compiled with -O2).

// ==========================================================================
// ImagingEngine__GetSystemTimeTicks
// Address: 1800a03b0   Size: 37 bytes
// Mangled: ?GetSystemTimeTicks@ImagingEngine@@YA_JXZ
// ==========================================================================
/* __int64 __cdecl ImagingEngine__GetSystemTimeTicks(void) */

__int64 __cdecl ImagingEngine__GetSystemTimeTicks(void)

{
  _FILETIME local_res8 [4];
  
  local_res8[0].dwLowDateTime = 0;
  local_res8[0].dwHighDateTime = 0;
  GetSystemTimeAsFileTime(local_res8);
  return (__int64)local_res8[0];
}

// ==========================================================================
// ImagingEngine__ToNative<API__IImageBuffer,ImagingEngine__ImageBuffer>
// Address: 1800a0bf0   Size: 72 bytes
// Mangled: ??$ToNative@UIImageBuffer@API@@VImageBuffer@ImagingEngine@@@ImagingEngine@@YAXPEBUIImageBuffer@API@@PEAPEBVImageBuffer@0@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine__ToNative<struct API__IImageBuffer,class
   ImagingEngine__ImageBuffer>(struct API__IImageBuffer const * __ptr64,class
   ImagingEngine__ImageBuffer const * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__ToNative__API_IImageBuffer_ImagingEngine_ImageBuffer_1800a0bf0
          (IImageBuffer *param_1,ImageBuffer **param_2)

{
  int iVar1;
  ImageBuffer *local_res8 [4];
  
  if (param_1 != (IImageBuffer *)0x0) {
    local_res8[0] = (ImageBuffer *)0x0;
    iVar1 = (*(code *)**(undefined8 **)param_1)(param_1,&DAT_1801aab18,local_res8);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eb0000);
    }
    *param_2 = local_res8[0];
  }
  return;
}

// ==========================================================================
// ImagingEngine__ToNative<API__IHitTest,ImagingEngine__IHitTestNative>
// Address: 1800a7538   Size: 276 bytes
// Mangled: ??$ToNative@UIHitTest@API@@UIHitTestNative@ImagingEngine@@@ImagingEngine@@YAXPEAUIHitTest@API@@PEAPEAUIHitTestNative@0@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine__ToNative<struct API__IHitTest,struct
   ImagingEngine__IHitTestNative>(struct API__IHitTest * __ptr64,struct
   ImagingEngine__IHitTestNative * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__ToNative__API_IHitTest_ImagingEngine_IHitTestNative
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
      pIVar2 = BasePrivate__New(0x20,true);
      local_res18 = pIVar2;
      if (pIVar2 == (IHitTestNative *)0x0) {
        pIVar2 = (IHitTestNative *)0x0;
      }
      else {
        *(undefined4 *)(pIVar2 + 0x10) = 0;
        *(undefined ***)pIVar2 =
             &ImagingEngine_AdaptToNativeObject_ImagingEngine_HitTestToNative___vftable__for__ImagingEngine__HitTestToNative__;
        *(undefined ***)(pIVar2 + 8) =
             &ImagingEngine_AdaptToNativeObject_ImagingEngine_HitTestToNative___vftable__for__Base__RefCountBase__;
        *(IHitTest **)(pIVar2 + 0x18) = param_1;
        (**(code **)(*(longlong *)param_1 + 8))(param_1);
      }
      Base__PtrRef__ImagingEngine_IProgressCallbackNative__PtrRef__ImagingEngine_IProgressCallbackNative
                ((PtrRef__ImagingEngine_IProgressCallbackNative *)&local_res18,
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
      (**(code **)(*local_res8 + 0x10))(local_res8);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__CloneEffect
// Address: 1800a8600   Size: 96 bytes
// Mangled: ?CloneEffect@ImagingEngine@@YAXPEAUIEffectNative@1@PEAPEAU21@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl ImagingEngine__CloneEffect(struct ImagingEngine__IEffectNative * __ptr64,struct
   ImagingEngine__IEffectNative * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__CloneEffect(IEffectNative *param_1,IEffectNative **param_2)

{
  IEffectNative *pIVar1;
  IEffectNative *local_res8;
  
  local_res8 = (IEffectNative *)0x0;
  (**(code **)(*(longlong *)param_1 + 0x28))(param_1,&local_res8);
  pIVar1 = local_res8;
  if ((local_res8 == (IEffectNative *)0x0) || (local_res8 == param_1)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafcf9);
  }
  local_res8 = (IEffectNative *)0x0;
  *param_2 = pIVar1;
  Base__PtrRef__ImagingEngine_IEffectNative__Release
            ((PtrRef__ImagingEngine_IEffectNative *)&local_res8);
  return;
}

// ==========================================================================
// ImagingEngine::GhidraQ_dynamic_atexit_destructor_for_g_aBlendModeNameMap
// Address: 18017e050   Size: 28 bytes
// ==========================================================================
void ImagingEngine___dynamic_atexit_destructor_for__g_aBlendModeNameMap__(void)

{
  _eh_vector_destructor_iterator_(&DAT_1801d8b80,0x10,3,ImagingEngine__BlendModeNameMap__dtor_BlendModeNameMap);
  return;
}

// ==========================================================================
// ImagingEngine::GhidraQ_dynamic_atexit_destructor_for_g_aBlendModeNameMap
// Address: 18017e080   Size: 28 bytes
// ==========================================================================
void ImagingEngine___dynamic_atexit_destructor_for__g_aBlendModeNameMap___18017e080(void)

{
  _eh_vector_destructor_iterator_(&DAT_1801d8bb0,0x10,3,ImagingEngine__BlendModeNameMap__dtor_BlendModeNameMap);
  return;
}

// ==========================================================================
// ImagingEngine::GhidraQ_dynamic_atexit_destructor_for_g_aBlendModeNameMap
// Address: 18017e0b0   Size: 28 bytes
// ==========================================================================
void ImagingEngine___dynamic_atexit_destructor_for__g_aBlendModeNameMap___18017e0b0(void)

{
  _eh_vector_destructor_iterator_(&DAT_1801d8be0,0x10,3,ImagingEngine__BlendModeNameMap__dtor_BlendModeNameMap);
  return;
}

// ==========================================================================
// ImagingEngine::GhidraQ_dynamic_atexit_destructor_for_g_aBlendModeNameMap
// Address: 18017e0e0   Size: 28 bytes
// ==========================================================================
void ImagingEngine___dynamic_atexit_destructor_for__g_aBlendModeNameMap___18017e0e0(void)

{
  _eh_vector_destructor_iterator_(&DAT_1801d8c10,0x10,3,ImagingEngine__BlendModeNameMap__dtor_BlendModeNameMap);
  return;
}

// ==========================================================================
// ImagingEngine::GhidraQ_dynamic_atexit_destructor_for_g_aBlendModeNameMap
// Address: 18017e110   Size: 28 bytes
// ==========================================================================
void ImagingEngine___dynamic_atexit_destructor_for__g_aBlendModeNameMap___18017e110(void)

{
  _eh_vector_destructor_iterator_(&DAT_1801d8c40,0x10,3,ImagingEngine__BlendModeNameMap__dtor_BlendModeNameMap);
  return;
}

