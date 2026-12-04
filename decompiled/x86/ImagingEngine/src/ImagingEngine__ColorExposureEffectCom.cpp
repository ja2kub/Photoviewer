// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ColorExposureEffectCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::GetEffectName
// Address: 100acea0   Size: 52 bytes
// Mangled: ?GetEffectName@ColorExposureEffectCom@ImagingEngine@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorExposureEffectCom::GetEffectName(unsigned
   short * *) */

long ImagingEngine::ColorExposureEffectCom::GetEffectName
               (ColorExposureEffectCom *this,ushort **param_2)

{
  BSTR pOVar1;
  BSTR extraout_ECX;
  
  pOVar1 = SysAllocString(L"ColorExposureEffect");
  if (pOVar1 == (BSTR)0x0) {
    ATL::BaseAtlThrow(-0x7ff8fff2);
    pOVar1 = extraout_ECX;
  }
  *param_2 = (ushort *)pOVar1;
  SysFreeString((BSTR)0x0);
  return 0;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::GetInputCount
// Address: 100acee0   Size: 11 bytes
// Mangled: ?GetInputCount@ColorExposureEffectCom@ImagingEngine@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorExposureEffectCom::GetInputCount(unsigned int
   *) */

long ImagingEngine::ColorExposureEffectCom::GetInputCount(uint *param_1)

{
  long lVar1;
  uint *in_stack_00000008;
  
  lVar1 = EffectToCom::GetInputCount((EffectToCom *)param_1,in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::Clone
// Address: 100acf00   Size: 11 bytes
// Mangled: ?Clone@ColorExposureEffectCom@ImagingEngine@@UAGJPAPAUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorExposureEffectCom::Clone(struct API::IEffect *
   *) */

long ImagingEngine::ColorExposureEffectCom::Clone(IEffect **param_1)

{
  long lVar1;
  IEffect **in_stack_00000008;
  
  lVar1 = EffectToCom::Clone((EffectToCom *)param_1,in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::CopyParameters
// Address: 100acf20   Size: 11 bytes
// Mangled: ?CopyParameters@ColorExposureEffectCom@ImagingEngine@@UAGJPBUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorExposureEffectCom::CopyParameters(struct
   API::IEffect const *) */

long ImagingEngine::ColorExposureEffectCom::CopyParameters(IEffect *param_1)

{
  long lVar1;
  IEffect *in_stack_00000008;
  
  lVar1 = EffectToCom::CopyParameters((EffectToCom *)param_1,in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::GetBounds
// Address: 100acf40   Size: 11 bytes
// Mangled: ?GetBounds@ColorExposureEffectCom@ImagingEngine@@UAGJPBUIBufferSource@API@@W4BoundsType@4@PAUQuadrilateral@4@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorExposureEffectCom::GetBounds(struct
   API::IBufferSource const *,enum API::BoundsType,struct API::Quadrilateral *) */

long ImagingEngine::ColorExposureEffectCom::GetBounds
               (IBufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  long lVar1;
  Quadrilateral *in_stack_00000010;
  
  lVar1 = EffectToCom::GetBounds
                    ((EffectToCom *)param_1,(IBufferSource *)param_2,(BoundsType)param_3,
                     in_stack_00000010);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::SetReceiver
// Address: 100acf60   Size: 11 bytes
// Mangled: ?SetReceiver@ColorExposureEffectCom@ImagingEngine@@UAGJPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorExposureEffectCom::SetReceiver(struct
   API::IEffectEventReceiver *) */

long ImagingEngine::ColorExposureEffectCom::SetReceiver(IEffectEventReceiver *param_1)

{
  long lVar1;
  IEffectEventReceiver *in_stack_00000008;
  
  lVar1 = EffectToCom::SetReceiver((EffectToCom *)param_1,in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::GetReceiver
// Address: 100acf80   Size: 11 bytes
// Mangled: ?GetReceiver@ColorExposureEffectCom@ImagingEngine@@UAGJPAPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorExposureEffectCom::GetReceiver(struct
   API::IEffectEventReceiver * *) */

long ImagingEngine::ColorExposureEffectCom::GetReceiver(IEffectEventReceiver **param_1)

{
  long lVar1;
  IEffectEventReceiver **in_stack_00000008;
  
  lVar1 = EffectToCom::GetReceiver((EffectToCom *)param_1,in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::DoesModifyContext
// Address: 100acfa0   Size: 11 bytes
// Mangled: ?DoesModifyContext@ColorExposureEffectCom@ImagingEngine@@UAGJIPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorExposureEffectCom::DoesModifyContext(unsigned
   int,int *) */

long ImagingEngine::ColorExposureEffectCom::DoesModifyContext(uint param_1,int *param_2)

{
  long lVar1;
  int *in_stack_0000000c;
  
  lVar1 = EffectToCom::DoesModifyContext((EffectToCom *)param_1,(uint)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::ModifyContext
// Address: 100acfc0   Size: 11 bytes
// Mangled: ?ModifyContext@ColorExposureEffectCom@ImagingEngine@@UAGJPBUIBufferSource@API@@IPAUViewContext@4@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorExposureEffectCom::ModifyContext(struct
   API::IBufferSource const *,unsigned int,struct API::ViewContext *) */

long ImagingEngine::ColorExposureEffectCom::ModifyContext
               (IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  ViewContext *in_stack_00000010;
  
  lVar1 = EffectToCom::ModifyContext
                    ((EffectToCom *)param_1,(IBufferSource *)param_2,(uint)param_3,in_stack_00000010
                    );
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::GetTransformCapabilities
// Address: 100acfe0   Size: 11 bytes
// Mangled: ?GetTransformCapabilities@ColorExposureEffectCom@ImagingEngine@@UAGJPAK@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine::ColorExposureEffectCom::GetTransformCapabilities(unsigned long *) */

long ImagingEngine::ColorExposureEffectCom::GetTransformCapabilities(ulong *param_1)

{
  long lVar1;
  ulong *in_stack_00000008;
  
  lVar1 = EffectToCom::GetTransformCapabilities((EffectToCom *)param_1,in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::HardwareRender
// Address: 100ad000   Size: 11 bytes
// Mangled: ?HardwareRender@ColorExposureEffectCom@ImagingEngine@@UAGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorExposureEffectCom::HardwareRender(struct
   API::IBufferSource const *,struct API::ViewContext const *,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct API::SourceContext *,struct
   API::IImageBuffer * *) */

long ImagingEngine::ColorExposureEffectCom::HardwareRender
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  IImageBuffer **in_stack_0000001c;
  
  lVar1 = EffectToCom::HardwareRender
                    ((EffectToCom *)param_1,(IBufferSource *)param_2,(ViewContext *)param_3,param_4,
                     (Mode)param_5,(SourceContext *)param_6,in_stack_0000001c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::SoftwareRender
// Address: 100ad020   Size: 11 bytes
// Mangled: ?SoftwareRender@ColorExposureEffectCom@ImagingEngine@@UAGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorExposureEffectCom::SoftwareRender(struct
   API::IBufferSource const *,struct API::ViewContext const *,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct API::SourceContext *,struct
   API::IImageBuffer * *) */

long ImagingEngine::ColorExposureEffectCom::SoftwareRender
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  IImageBuffer **in_stack_0000001c;
  
  lVar1 = EffectToCom::SoftwareRender
                    ((EffectToCom *)param_1,(IBufferSource *)param_2,(ViewContext *)param_3,param_4,
                     (Mode)param_5,(SourceContext *)param_6,in_stack_0000001c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::SetShader
// Address: 100ad040   Size: 11 bytes
// Mangled: ?SetShader@ColorExposureEffectCom@ImagingEngine@@UAGJPAUIShader@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorExposureEffectCom::SetShader(struct
   API::IShader *) */

long ImagingEngine::ColorExposureEffectCom::SetShader(IShader *param_1)

{
  long lVar1;
  IShader *in_stack_00000008;
  
  lVar1 = EffectToCom::SetShader((EffectToCom *)param_1,in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::EndFrame
// Address: 100ad060   Size: 11 bytes
// Mangled: ?EndFrame@ColorExposureEffectCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ColorExposureEffectCom::EndFrame(void) */

long ImagingEngine::ColorExposureEffectCom::EndFrame(void)

{
  long lVar1;
  EffectToCom *in_stack_00000004;
  
  lVar1 = EffectToCom::EndFrame(in_stack_00000004);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::`vector_deleting_destructor'
// Address: 100ad080   Size: 82 bytes
// Mangled: ??_EColorExposureEffectCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::ColorExposureEffectCom::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::ColorExposureEffectCom::_vector_deleting_destructor_
          (ColorExposureEffectCom *this,uint param_1)

{
  this->vftable = (ColorExposureEffectCom_vtbl *)&_vftable_;
  *(undefined ***)&this->field_0x4 = &_vftable__for__API__IEffect__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x18);
  *(undefined ***)&this->field_0x4 = &EffectToCom::_vftable__for__API__IEffect__;
  *(undefined ***)&this->field_0x8 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x1c);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::`vector_deleting_destructor'`adjustor{4}'
// Address: 100adef0   Size: 8 bytes
// Mangled: ??_EColorExposureEffectCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::ColorExposureEffectCom::`vector
   deleting destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::ColorExposureEffectCom::_vector_deleting_destructor__adjustor_4__
          (ColorExposureEffectCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((ColorExposureEffectCom *)((int)&this[-1].field_0x18 + 4),param_1);
  return pvVar1;
}

