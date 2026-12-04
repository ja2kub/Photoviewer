// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ColorExposureEffectCom
#include "../compat.h"

// ==========================================================================
// ImagingEngine__ColorExposureEffectCom__GetEffectName
// Address: 100acea0   Size: 52 bytes
// Mangled: ?GetEffectName@ColorExposureEffectCom@ImagingEngine@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorExposureEffectCom_GetEffectName(unsigned
   short * *) */

long ImagingEngine_ColorExposureEffectCom_GetEffectName
               (ColorExposureEffectCom *self,ushort **param_2)

{
  BSTR pOVar1;
  BSTR extraout_ECX;
  
  pOVar1 = SysAllocString(L"ColorExposureEffect");
  if (pOVar1 == (BSTR)0x0) {
    ATL__BaseAtlThrow(-0x7ff8fff2);
    pOVar1 = extraout_ECX;
  }
  *param_2 = (ushort *)pOVar1;
  SysFreeString((BSTR)0x0);
  return 0;
}

// ==========================================================================
// GetInputCount
// Address: 100acee0   Size: 11 bytes
// Mangled: ?GetInputCount@ColorExposureEffectCom@ImagingEngine@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorExposureEffectCom_GetInputCount(unsigned int
   *) */

long ImagingEngine_ColorExposureEffectCom_GetInputCount(uint *param_1)

{
  long lVar1;
  uint *in_stack_00000008;
  
  lVar1 = EffectToCom__GetInputCount((EffectToCom *)param_1,in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// Clone
// Address: 100acf00   Size: 11 bytes
// Mangled: ?Clone@ColorExposureEffectCom@ImagingEngine@@UAGJPAPAUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorExposureEffectCom_Clone(struct IEffect *
   *) */

long ImagingEngine_ColorExposureEffectCom_Clone(IEffect **param_1)

{
  long lVar1;
  IEffect **in_stack_00000008;
  
  lVar1 = EffectToCom__Clone((EffectToCom *)param_1,in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// CopyParameters
// Address: 100acf20   Size: 11 bytes
// Mangled: ?CopyParameters@ColorExposureEffectCom@ImagingEngine@@UAGJPBUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorExposureEffectCom_CopyParameters(struct
   IEffect const *) */

long ImagingEngine_ColorExposureEffectCom_CopyParameters(IEffect *param_1)

{
  long lVar1;
  IEffect *in_stack_00000008;
  
  lVar1 = EffectToCom__CopyParameters((EffectToCom *)param_1,in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// GetBounds
// Address: 100acf40   Size: 11 bytes
// Mangled: ?GetBounds@ColorExposureEffectCom@ImagingEngine@@UAGJPBUIBufferSource@API@@W4BoundsType@4@PAUQuadrilateral@4@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorExposureEffectCom_GetBounds(struct
   IBufferSource const *,enum BoundsType,struct Quadrilateral *) */

long ImagingEngine_ColorExposureEffectCom_GetBounds
               (IBufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  long lVar1;
  Quadrilateral *in_stack_00000010;
  
  lVar1 = EffectToCom__GetBounds
                    ((EffectToCom *)param_1,(IBufferSource *)param_2,(BoundsType)(intptr_t)param_3,
                     in_stack_00000010);
  return lVar1;
}

// ==========================================================================
// SetReceiver
// Address: 100acf60   Size: 11 bytes
// Mangled: ?SetReceiver@ColorExposureEffectCom@ImagingEngine@@UAGJPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorExposureEffectCom_SetReceiver(struct
   IEffectEventReceiver *) */

long ImagingEngine_ColorExposureEffectCom_SetReceiver(IEffectEventReceiver *param_1)

{
  long lVar1;
  IEffectEventReceiver *in_stack_00000008;
  
  lVar1 = EffectToCom__SetReceiver((EffectToCom *)param_1,in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// GetReceiver
// Address: 100acf80   Size: 11 bytes
// Mangled: ?GetReceiver@ColorExposureEffectCom@ImagingEngine@@UAGJPAPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorExposureEffectCom_GetReceiver(struct
   IEffectEventReceiver * *) */

long ImagingEngine_ColorExposureEffectCom_GetReceiver(IEffectEventReceiver **param_1)

{
  long lVar1;
  IEffectEventReceiver **in_stack_00000008;
  
  lVar1 = EffectToCom__GetReceiver((EffectToCom *)param_1,in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// DoesModifyContext
// Address: 100acfa0   Size: 11 bytes
// Mangled: ?DoesModifyContext@ColorExposureEffectCom@ImagingEngine@@UAGJIPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorExposureEffectCom_DoesModifyContext(unsigned
   int,int *) */

long ImagingEngine_ColorExposureEffectCom_DoesModifyContext(uint param_1,int *param_2)

{
  long lVar1;
  int *in_stack_0000000c;
  
  lVar1 = EffectToCom__DoesModifyContext((EffectToCom *)param_1,(uint)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ModifyContext
// Address: 100acfc0   Size: 11 bytes
// Mangled: ?ModifyContext@ColorExposureEffectCom@ImagingEngine@@UAGJPBUIBufferSource@API@@IPAUViewContext@4@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorExposureEffectCom_ModifyContext(struct
   IBufferSource const *,unsigned int,struct ViewContext *) */

long ImagingEngine_ColorExposureEffectCom_ModifyContext
               (IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  ViewContext *in_stack_00000010;
  
  lVar1 = EffectToCom__ModifyContext
                    ((EffectToCom *)param_1,(IBufferSource *)param_2,(uint)param_3,in_stack_00000010
                    );
  return lVar1;
}

// ==========================================================================
// GetTransformCapabilities
// Address: 100acfe0   Size: 11 bytes
// Mangled: ?GetTransformCapabilities@ColorExposureEffectCom@ImagingEngine@@UAGJPAK@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine_ColorExposureEffectCom_GetTransformCapabilities(unsigned long *) */

long ImagingEngine_ColorExposureEffectCom_GetTransformCapabilities(ulong *param_1)

{
  long lVar1;
  ulong *in_stack_00000008;
  
  lVar1 = EffectToCom__GetTransformCapabilities((EffectToCom *)param_1,in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// HardwareRender
// Address: 100ad000   Size: 11 bytes
// Mangled: ?HardwareRender@ColorExposureEffectCom@ImagingEngine@@UAGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorExposureEffectCom_HardwareRender(struct
   IBufferSource const *,struct ViewContext const *,enum
   PixelFormat,enum Mode,struct SourceContext *,struct
   IImageBuffer * *) */

long ImagingEngine_ColorExposureEffectCom_HardwareRender
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  IImageBuffer **in_stack_0000001c;
  
  lVar1 = EffectToCom__HardwareRender
                    ((EffectToCom *)param_1,(IBufferSource *)param_2,(ViewContext *)param_3,param_4,
                     (Mode)(intptr_t)param_5,(SourceContext *)param_6,in_stack_0000001c);
  return lVar1;
}

// ==========================================================================
// SoftwareRender
// Address: 100ad020   Size: 11 bytes
// Mangled: ?SoftwareRender@ColorExposureEffectCom@ImagingEngine@@UAGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorExposureEffectCom_SoftwareRender(struct
   IBufferSource const *,struct ViewContext const *,enum
   PixelFormat,enum Mode,struct SourceContext *,struct
   IImageBuffer * *) */

long ImagingEngine_ColorExposureEffectCom_SoftwareRender
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  IImageBuffer **in_stack_0000001c;
  
  lVar1 = EffectToCom__SoftwareRender
                    ((EffectToCom *)param_1,(IBufferSource *)param_2,(ViewContext *)param_3,param_4,
                     (Mode)(intptr_t)param_5,(SourceContext *)param_6,in_stack_0000001c);
  return lVar1;
}

// ==========================================================================
// SetShader
// Address: 100ad040   Size: 11 bytes
// Mangled: ?SetShader@ColorExposureEffectCom@ImagingEngine@@UAGJPAUIShader@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorExposureEffectCom_SetShader(struct
   IShader *) */

long ImagingEngine_ColorExposureEffectCom_SetShader(IShader *param_1)

{
  long lVar1;
  IShader *in_stack_00000008;
  
  lVar1 = EffectToCom__SetShader((EffectToCom *)param_1,in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// EndFrame
// Address: 100ad060   Size: 11 bytes
// Mangled: ?EndFrame@ColorExposureEffectCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ColorExposureEffectCom_EndFrame(void) */

long ImagingEngine_ColorExposureEffectCom_EndFrame(void)

{
  long lVar1;
  EffectToCom *in_stack_00000004;
  
  lVar1 = EffectToCom__EndFrame(in_stack_00000004);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorExposureEffectCom__GhidraQ_vector_deleting_destructor
// Address: 100ad080   Size: 82 bytes
// Mangled: ??_EColorExposureEffectCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__ColorExposureEffectCom__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__ColorExposureEffectCom___vector_deleting_destructor_
          (ColorExposureEffectCom *self,uint param_1)

{
  self->vftable = (ColorExposureEffectCom_vtbl *)&_vftable_;
  *(undefined ***)&self->field_0x4 = &GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x18);
  *(undefined ***)&self->field_0x4 = &EffectToCom__GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)&self->field_0x8 = &EffectToCom__GhidraVftable_vftable_for_API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x1c);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ColorExposureEffectCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 100adef0   Size: 8 bytes
// Mangled: ??_EColorExposureEffectCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__ColorExposureEffectCom__GhidraQ_vector____deleting_destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
ImagingEngine__ColorExposureEffectCom___vector_deleting_destructor__adjustor_4__
          (ColorExposureEffectCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((ColorExposureEffectCom *)((int)&self[-1].field_0x18 + 4),param_1);
  return pvVar1;
}

