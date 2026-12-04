// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NoOpEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine__NoOpEffect__Clone
// Address: 18005d780   Size: 39 bytes
// Mangled: ?Clone@NoOpEffect@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__NoOpEffect__Clone(struct ImagingEngine__IEffectNative
   * __ptr64 * __ptr64)const __ptr64 */

void __thiscall ImagingEngine__NoOpEffect__Clone(NoOpEffect *self,IEffectNative **param_1)

{
  NoOpEffect *local_res10 [3];
  
  local_res10[0] = (NoOpEffect *)0x0;
  ImagingEngine__NoOpEffect__Create(local_res10);
  *param_1 = (IEffectNative *)local_res10[0];
  return;
}

// ==========================================================================
// ImagingEngine__NoOpEffect__Create
// Address: 18005d7b0   Size: 151 bytes
// Mangled: ?Create@NoOpEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__NoOpEffect__Create(class ImagingEngine__NoOpEffect *
   __ptr64 * __ptr64) */

void __cdecl ImagingEngine__NoOpEffect__Create(NoOpEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  local_res8 = BasePrivate__New(0x30,true);
  if (local_res8 != (ColorManagementEffect *)0x0) {
    local_res8->field_0x10 = 0;
    *(undefined4 *)&local_res8->field_0x8 = 1;
    *(undefined4 *)&local_res8->field_0x20 = 0;
    local_res8->field_0x28 = 0;
    local_res8->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_NoOpEffect___vftable__for__ImagingEngine__NoOpEffect__;
    local_res8->field_0x18 =
         &ImagingEngine_NoOpEffect___vftable__for__Base__RefCountBase__;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res8,local_res8);
  pCVar1 = local_res8;
  *param_1 = (NoOpEffect *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__NoOpEffect__HardwareRender
// Address: 18005d8a0   Size: 46 bytes
// Mangled: ?HardwareRender@NoOpEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual bool __cdecl ImagingEngine__NoOpEffect__HardwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine__NoOpEffect__HardwareRender
          (NoOpEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  (*param_1->vftable->GetInputBuffer)(param_1,0,param_2,param_5,param_6);
  return true;
}

// ==========================================================================
// ImagingEngine__NoOpEffect__SoftwareRender
// Address: 18005dac0   Size: 44 bytes
// Mangled: ?SoftwareRender@NoOpEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__NoOpEffect__SoftwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__NoOpEffect__SoftwareRender
          (NoOpEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  (*param_1->vftable->GetInputBuffer)(param_1,0,param_2,param_5,param_6);
  return;
}

