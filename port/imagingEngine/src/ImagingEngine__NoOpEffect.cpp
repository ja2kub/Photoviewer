// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NoOpEffect
#include "../compat.h"

// ==========================================================================
// NoOpEffect__Create
// Address: 100a2de0   Size: 157 bytes
// Mangled: ?Create@NoOpEffect@ImagingEngine@@SGXPAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine_NoOpEffect_Create(class NoOpEffect *
   *) */

void ImagingEngine_NoOpEffect_Create(NoOpEffect **param_1)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  undefined4 *in_ECX;
  int *piVar3;
  
  piVar2 = BasePrivate__New(0x18,true);
  if (piVar2 == (int *)0x0) {
    *in_ECX = 0;
    return;
  }
  piVar2[1] = 0;
  piVar2[2] = 0;
  piVar2[1] = 1;
  piVar2[3] = (int)&Base__RefCountBaseMultiThreaded___vftable_;
  piVar2[4] = 0;
  *piVar2 = (int)&_vftable_;
  piVar2[3] = (int)&_vftable_;
  piVar2[5] = 0;
  pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
  piVar3 = piVar2;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(piVar3);
  *in_ECX = piVar2;
  pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
  piVar3 = piVar2;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(piVar3);
  pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(piVar2);
  return;
}

// ==========================================================================
// HardwareRender
// Address: 100a2e90   Size: 46 bytes
// Mangled: ?HardwareRender@NoOpEffect@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine_NoOpEffect_HardwareRender(class
   BufferSource const *,struct ViewContext const &,enum
   PixelFormat,enum Mode,struct SourceContext
   *,class ImageBuffer * *) */

bool __thiscall
ImagingEngine_NoOpEffect_HardwareRender
          (NoOpEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  uVar1 = 0;
  this_00 = param_1->vftable->GetInputBuffer;
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(uVar1,param_2,param_5,param_6);
  return true;
}

// ==========================================================================
// SoftwareRender
// Address: 100a2ed0   Size: 44 bytes
// Mangled: ?SoftwareRender@NoOpEffect@ImagingEngine@@UAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_NoOpEffect_SoftwareRender(class
   BufferSource const *,struct ViewContext const &,enum
   PixelFormat,enum Mode,struct SourceContext
   *,class ImageBuffer * *) */

void __thiscall
ImagingEngine_NoOpEffect_SoftwareRender
          (NoOpEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  uVar1 = 0;
  this_00 = param_1->vftable->GetInputBuffer;
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(uVar1,param_2,param_5,param_6);
  return;
}

