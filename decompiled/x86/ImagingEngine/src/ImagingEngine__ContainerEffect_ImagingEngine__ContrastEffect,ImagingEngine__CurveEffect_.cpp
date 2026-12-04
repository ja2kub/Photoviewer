// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>
#include "../types.h"

// ==========================================================================
// ImagingEngine::ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>::SoftwareRender
// Address: 100a0080   Size: 58 bytes
// Mangled: ?SoftwareRender@?$ContainerEffect@VContrastEffect@ImagingEngine@@VCurveEffect@2@@ImagingEngine@@UAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::ContainerEffect<class
   ImagingEngine::ContrastEffect,class ImagingEngine::CurveEffect>::SoftwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

void __thiscall
ImagingEngine::ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>::
SoftwareRender(ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect> *this,
              BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
              SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *this_00;
  
  ContrastEffect::EnsureBaseEffectData((ContrastEffect *)this);
  this_00 = *(CNodeVariable **)((int)(this[3].vftable)->__o__purecall + 0x38);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// ImagingEngine::ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>::HardwareRender
// Address: 100a00c0   Size: 58 bytes
// Mangled: ?HardwareRender@?$ContainerEffect@VContrastEffect@ImagingEngine@@VCurveEffect@2@@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::ContainerEffect<class
   ImagingEngine::ContrastEffect,class ImagingEngine::CurveEffect>::HardwareRender(class
   ImagingEngine::BufferSource const *,struct ImagingEngine::ViewContext const &,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct ImagingEngine::SourceContext
   *,class ImagingEngine::ImageBuffer * *) */

bool __thiscall
ImagingEngine::ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>::
HardwareRender(ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect> *this,
              BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
              SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *this_00;
  undefined1 uVar1;
  
  ContrastEffect::EnsureBaseEffectData((ContrastEffect *)this);
  this_00 = *(CNodeVariable **)((int)(this[3].vftable)->__o__purecall + 0x34);
  D3DXShader::CNodeVariable::Print(this_00);
  uVar1 = (*(code *)this_00)(param_1,param_2,param_3,param_4,param_5,param_6);
  return (bool)uVar1;
}

// ==========================================================================
// ImagingEngine::ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>::`vector_deleting_destructor'
// Address: 100a0260   Size: 70 bytes
// Mangled: ??_E?$ContainerEffect@VContrastEffect@ImagingEngine@@VCurveEffect@2@@ImagingEngine@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ImagingEngine::ContainerEffect<class
   ImagingEngine::ContrastEffect,class ImagingEngine::CurveEffect>::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>::
_vector_deleting_destructor_
          (ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect> *this,
          uint param_1)

{
  CNodeVariable *this_00;
  ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>_vtbl *pCVar1;
  
  pCVar1 = this[3].vftable;
  if (pCVar1 != (ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>_vtbl *)
                0x0) {
    this_00 = *(CNodeVariable **)((int)pCVar1->__o__purecall + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(pCVar1);
    this[3].vftable =
         (ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>_vtbl *)0x0;
  }
  this->vftable =
       (ContainerEffect<ImagingEngine::ContrastEffect,ImagingEngine::CurveEffect>_vtbl *)
       &Effect::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x10);
  }
  return this;
}

