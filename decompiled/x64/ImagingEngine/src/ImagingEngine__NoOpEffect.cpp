// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NoOpEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::NoOpEffect::Clone
// Address: 18005d780   Size: 39 bytes
// Mangled: ?Clone@NoOpEffect@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::NoOpEffect::Clone(struct ImagingEngine::IEffectNative
   * __ptr64 * __ptr64)const __ptr64 */

void __thiscall ImagingEngine::NoOpEffect::Clone(NoOpEffect *this,IEffectNative **param_1)

{
  NoOpEffect *local_res10 [3];
  
  local_res10[0] = (NoOpEffect *)0x0;
  Create(local_res10);
  *param_1 = (IEffectNative *)local_res10[0];
  return;
}

// ==========================================================================
// ImagingEngine::NoOpEffect::Create
// Address: 18005d7b0   Size: 151 bytes
// Mangled: ?Create@NoOpEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::NoOpEffect::Create(class ImagingEngine::NoOpEffect *
   __ptr64 * __ptr64) */

void __cdecl ImagingEngine::NoOpEffect::Create(NoOpEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  local_res8 = BasePrivate::New(0x30,true);
  if (local_res8 != (ColorManagementEffect *)0x0) {
    local_res8->field_0x10 = 0;
    *(undefined4 *)&local_res8->field_0x8 = 1;
    *(undefined4 *)&local_res8->field_0x20 = 0;
    local_res8->field_0x28 = 0;
    local_res8->vftable =
         (ColorManagementEffect_vtbl *)
         &NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase>::
          _vftable__for__ImagingEngine__NoOpEffect__;
    local_res8->field_0x18 =
         &NativeObject<ImagingEngine::NoOpEffect,Base::RefCountBase>::
          _vftable__for__Base__RefCountBase__;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res8,local_res8);
  pCVar1 = local_res8;
  *param_1 = (NoOpEffect *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::NoOpEffect::HardwareRender
// Address: 18005d8a0   Size: 46 bytes
// Mangled: ?HardwareRender@NoOpEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual bool __cdecl ImagingEngine::NoOpEffect::HardwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine::NoOpEffect::HardwareRender
          (NoOpEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  (*param_1->vftable->GetInputBuffer)(param_1,0,param_2,param_5,param_6);
  return true;
}

// ==========================================================================
// ImagingEngine::NoOpEffect::SoftwareRender
// Address: 18005dac0   Size: 44 bytes
// Mangled: ?SoftwareRender@NoOpEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::NoOpEffect::SoftwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::NoOpEffect::SoftwareRender
          (NoOpEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  (*param_1->vftable->GetInputBuffer)(param_1,0,param_2,param_5,param_6);
  return;
}

