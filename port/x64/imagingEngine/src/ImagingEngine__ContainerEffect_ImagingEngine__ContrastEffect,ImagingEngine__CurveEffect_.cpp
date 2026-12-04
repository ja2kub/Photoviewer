// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ContainerEffect<ImagingEngine__ContrastEffect,ImagingEngine__CurveEffect>
#include "../types.h"

// ==========================================================================
// ImagingEngine__ContainerEffect<ImagingEngine__ContrastEffect,ImagingEngine__CurveEffect>::GhidraQ_vector_deleting_destructor
// Address: 18005a220   Size: 52 bytes
// Mangled: ??_E?$ContainerEffect@VContrastEffect@ImagingEngine@@VCurveEffect@2@@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine__ContainerEffect<class
   ImagingEngine__ContrastEffect,class ImagingEngine__CurveEffect>::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ContainerEffect__ImagingEngine_ContrastEffect_ImagingEngine_CurveEffect___vector_deleting_destructor_
          (ContainerEffect__ImagingEngine_ContrastEffect_ImagingEngine_CurveEffect *self,
          uint param_1)

{
  HardwareEffectT__ImagingEngine_CurveSourceEffect__dtor_HardwareEffectT__ImagingEngine_CurveSourceEffect
            ((HardwareEffectT__ImagingEngine_CurveSourceEffect *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x20);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ContainerEffect<ImagingEngine__ContrastEffect,ImagingEngine__CurveEffect>::HardwareRender
// Address: 18005aa10   Size: 116 bytes
// Mangled: ?HardwareRender@?$ContainerEffect@VContrastEffect@ImagingEngine@@VCurveEffect@2@@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual bool __cdecl ImagingEngine__ContainerEffect<class
   ImagingEngine__ContrastEffect,class ImagingEngine__CurveEffect>::HardwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine__ContainerEffect__ImagingEngine_ContrastEffect_ImagingEngine_CurveEffect__HardwareRender(ContainerEffect__ImagingEngine_ContrastEffect_ImagingEngine_CurveEffect *self,
              BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
              SourceContext *param_5,ImageBuffer **param_6)

{
  undefined1 uVar1;
  
  ContrastEffect__EnsureBaseEffectData((ContrastEffect *)self);
  uVar1 = (**(code **)(*(longlong *)self->field_0x18 + 0x68))
                    ((longlong *)self->field_0x18,param_1,param_2,param_3,param_4,param_5,param_6);
  return (bool)uVar1;
}

// ==========================================================================
// ImagingEngine__ContainerEffect<ImagingEngine__ContrastEffect,ImagingEngine__CurveEffect>::SoftwareRender
// Address: 18005afb0   Size: 116 bytes
// Mangled: ?SoftwareRender@?$ContainerEffect@VContrastEffect@ImagingEngine@@VCurveEffect@2@@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__ContainerEffect<class
   ImagingEngine__ContrastEffect,class ImagingEngine__CurveEffect>::SoftwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__ContainerEffect__ImagingEngine_ContrastEffect_ImagingEngine_CurveEffect__SoftwareRender(ContainerEffect__ImagingEngine_ContrastEffect_ImagingEngine_CurveEffect *self,
              BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
              SourceContext *param_5,ImageBuffer **param_6)

{
  ContrastEffect__EnsureBaseEffectData((ContrastEffect *)self);
  (**(code **)(*(longlong *)self->field_0x18 + 0x70))
            ((longlong *)self->field_0x18,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

