// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::CLoggableDevice
#include "../types.h"

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetCursorPosition
// Address: 100ed7c0   Size: 3 bytes
// Mangled: ?SetCursorPosition@CLoggableDevice@D3DXEffects@@UAGXHHK@Z
// ==========================================================================
/* public: virtual void __stdcall D3DXEffects::CLoggableDevice::SetCursorPosition(int,int,unsigned
   long) */

void D3DXEffects::CLoggableDevice::SetCursorPosition
               (CLoggableDevice *this,int param_2,int param_3,ulong param_4)

{
  return;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::GetGammaRamp
// Address: 100ed7f0   Size: 3 bytes
// Mangled: ?GetGammaRamp@CLoggableDevice@D3DXEffects@@UAGXIPAU_D3DGAMMARAMP@@@Z
// ==========================================================================
/* public: virtual void __stdcall D3DXEffects::CLoggableDevice::GetGammaRamp(unsigned int,struct
   _D3DGAMMARAMP *) */

void __thiscall
D3DXEffects::CLoggableDevice::GetGammaRamp
          (CLoggableDevice *this,uint param_1,_D3DGAMMARAMP *param_2)

{
  return;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::GetNPatchMode
// Address: 100ed850   Size: 5 bytes
// Mangled: ?GetNPatchMode@CLoggableDevice@D3DXEffects@@UAGMXZ
// ==========================================================================
/* public: virtual float __stdcall D3DXEffects::CLoggableDevice::GetNPatchMode(void) */

float D3DXEffects::CLoggableDevice::GetNPatchMode(CLoggableDevice *this)

{
  return 0.0;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::~CLoggableDevice
// Address: 10161054   Size: 69 bytes
// Mangled: ??1CLoggableDevice@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::CLoggableDevice::~CLoggableDevice(void) */

void __thiscall D3DXEffects::CLoggableDevice::~CLoggableDevice(CLoggableDevice *this)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&this->field_0x8 + 4);
  this->vftable = (CLoggableDevice_vtbl *)&_vftable_;
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2);
    *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  }
  piVar2 = *(int **)&this->field_0x8;
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2);
    *(undefined4 *)&this->field_0x8 = 0;
  }
  return;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetTransform
// Address: 101610a0   Size: 39 bytes
// Mangled: ?SetTransform@CLoggableDevice@D3DXEffects@@UAGJW4_D3DTRANSFORMSTATETYPE@@PBU_D3DMATRIX@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::CLoggableDevice::SetTransform(enum
   _D3DTRANSFORMSTATETYPE,struct _D3DMATRIX const *) */

long D3DXEffects::CLoggableDevice::SetTransform
               (CLoggableDevice *this,_D3DTRANSFORMSTATETYPE param_2,_D3DMATRIX *param_3)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&this->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0xc);
  D3DXShader::CNodeVariable::Print(this_00);
  lVar1 = (*(code *)this_00)(piVar2,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetMaterial
// Address: 101610d0   Size: 36 bytes
// Mangled: ?SetMaterial@CLoggableDevice@D3DXEffects@@UAGJPBU_D3DMATERIAL9@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::CLoggableDevice::SetMaterial(struct _D3DMATERIAL9
   const *) */

long D3DXEffects::CLoggableDevice::SetMaterial(CLoggableDevice *this,_D3DMATERIAL9 *param_2)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&this->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x10);
  D3DXShader::CNodeVariable::Print(this_00);
  lVar1 = (*(code *)this_00)(piVar2,param_2);
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetLight
// Address: 10161100   Size: 39 bytes
// Mangled: ?SetLight@CLoggableDevice@D3DXEffects@@UAGJKPBU_D3DLIGHT9@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::CLoggableDevice::SetLight(unsigned long,struct
   _D3DLIGHT9 const *) */

long D3DXEffects::CLoggableDevice::SetLight(CLoggableDevice *this,ulong param_2,_D3DLIGHT9 *param_3)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&this->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x14);
  D3DXShader::CNodeVariable::Print(this_00);
  lVar1 = (*(code *)this_00)(piVar2,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::LightEnable
// Address: 10161130   Size: 39 bytes
// Mangled: ?LightEnable@CLoggableDevice@D3DXEffects@@UAGJKH@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::CLoggableDevice::LightEnable(unsigned long,int) */

long D3DXEffects::CLoggableDevice::LightEnable(CLoggableDevice *this,ulong param_2,int param_3)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&this->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x18);
  D3DXShader::CNodeVariable::Print(this_00);
  lVar1 = (*(code *)this_00)(piVar2,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetRenderState
// Address: 10161160   Size: 39 bytes
// Mangled: ?SetRenderState@CLoggableDevice@D3DXEffects@@UAGJW4_D3DRENDERSTATETYPE@@K@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::CLoggableDevice::SetRenderState(enum
   _D3DRENDERSTATETYPE,unsigned long) */

long D3DXEffects::CLoggableDevice::SetRenderState
               (CLoggableDevice *this,_D3DRENDERSTATETYPE param_2,ulong param_3)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&this->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x1c);
  D3DXShader::CNodeVariable::Print(this_00);
  lVar1 = (*(code *)this_00)(piVar2,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetTexture
// Address: 10161190   Size: 39 bytes
// Mangled: ?SetTexture@CLoggableDevice@D3DXEffects@@UAGJKPAUIDirect3DBaseTexture9@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::CLoggableDevice::SetTexture(unsigned long,struct
   IDirect3DBaseTexture9 *) */

long D3DXEffects::CLoggableDevice::SetTexture
               (CLoggableDevice *this,ulong param_2,IDirect3DBaseTexture9 *param_3)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&this->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x20);
  D3DXShader::CNodeVariable::Print(this_00);
  lVar1 = (*(code *)this_00)(piVar2,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetTextureStageState
// Address: 101611c0   Size: 42 bytes
// Mangled: ?SetTextureStageState@CLoggableDevice@D3DXEffects@@UAGJKW4_D3DTEXTURESTAGESTATETYPE@@K@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::CLoggableDevice::SetTextureStageState(unsigned
   long,enum _D3DTEXTURESTAGESTATETYPE,unsigned long) */

long D3DXEffects::CLoggableDevice::SetTextureStageState
               (CLoggableDevice *this,ulong param_2,_D3DTEXTURESTAGESTATETYPE param_3,ulong param_4)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&this->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x24);
  D3DXShader::CNodeVariable::Print(this_00);
  lVar1 = (*(code *)this_00)(piVar2,param_2,param_3,param_4);
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetSamplerState
// Address: 101611f0   Size: 42 bytes
// Mangled: ?SetSamplerState@CLoggableDevice@D3DXEffects@@UAGJKW4_D3DSAMPLERSTATETYPE@@K@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::CLoggableDevice::SetSamplerState(unsigned long,enum
   _D3DSAMPLERSTATETYPE,unsigned long) */

long D3DXEffects::CLoggableDevice::SetSamplerState
               (CLoggableDevice *this,ulong param_2,_D3DSAMPLERSTATETYPE param_3,ulong param_4)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&this->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x28);
  D3DXShader::CNodeVariable::Print(this_00);
  lVar1 = (*(code *)this_00)(piVar2,param_2,param_3,param_4);
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetNPatchMode
// Address: 10161220   Size: 44 bytes
// Mangled: ?SetNPatchMode@CLoggableDevice@D3DXEffects@@UAGJM@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::CLoggableDevice::SetNPatchMode(float) */

long D3DXEffects::CLoggableDevice::SetNPatchMode(CLoggableDevice *this,float param_2)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&this->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x2c);
  D3DXShader::CNodeVariable::Print(this_00);
  lVar1 = (*(code *)this_00)(piVar2,param_2);
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetFVF
// Address: 10161260   Size: 36 bytes
// Mangled: ?SetFVF@CLoggableDevice@D3DXEffects@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::CLoggableDevice::SetFVF(unsigned long) */

long D3DXEffects::CLoggableDevice::SetFVF(CLoggableDevice *this,ulong param_2)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&this->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x30);
  D3DXShader::CNodeVariable::Print(this_00);
  lVar1 = (*(code *)this_00)(piVar2,param_2);
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetVertexShader
// Address: 10161290   Size: 36 bytes
// Mangled: ?SetVertexShader@CLoggableDevice@D3DXEffects@@UAGJPAUIDirect3DVertexShader9@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::CLoggableDevice::SetVertexShader(struct
   IDirect3DVertexShader9 *) */

long D3DXEffects::CLoggableDevice::SetVertexShader
               (CLoggableDevice *this,IDirect3DVertexShader9 *param_2)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&this->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x34);
  D3DXShader::CNodeVariable::Print(this_00);
  lVar1 = (*(code *)this_00)(piVar2,param_2);
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetPixelShader
// Address: 101612c0   Size: 36 bytes
// Mangled: ?SetPixelShader@CLoggableDevice@D3DXEffects@@UAGJPAUIDirect3DPixelShader9@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::CLoggableDevice::SetPixelShader(struct
   IDirect3DPixelShader9 *) */

long D3DXEffects::CLoggableDevice::SetPixelShader
               (CLoggableDevice *this,IDirect3DPixelShader9 *param_2)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&this->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x44);
  D3DXShader::CNodeVariable::Print(this_00);
  lVar1 = (*(code *)this_00)(piVar2,param_2);
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetVertexShaderConstantF
// Address: 101612f0   Size: 42 bytes
// Mangled: ?SetVertexShaderConstantF@CLoggableDevice@D3DXEffects@@UAGJIPBMI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::CLoggableDevice::SetVertexShaderConstantF(unsigned
   int,float const *,unsigned int) */

long D3DXEffects::CLoggableDevice::SetVertexShaderConstantF
               (CLoggableDevice *this,uint param_2,float *param_3,uint param_4)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&this->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x38);
  D3DXShader::CNodeVariable::Print(this_00);
  lVar1 = (*(code *)this_00)(piVar2,param_2,param_3,param_4);
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetVertexShaderConstantI
// Address: 10161320   Size: 42 bytes
// Mangled: ?SetVertexShaderConstantI@CLoggableDevice@D3DXEffects@@UAGJIPBHI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::CLoggableDevice::SetVertexShaderConstantI(unsigned
   int,int const *,unsigned int) */

long D3DXEffects::CLoggableDevice::SetVertexShaderConstantI
               (CLoggableDevice *this,uint param_2,int *param_3,uint param_4)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&this->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x3c);
  D3DXShader::CNodeVariable::Print(this_00);
  lVar1 = (*(code *)this_00)(piVar2,param_2,param_3,param_4);
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetVertexShaderConstantB
// Address: 10161350   Size: 42 bytes
// Mangled: ?SetVertexShaderConstantB@CLoggableDevice@D3DXEffects@@UAGJIPBHI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::CLoggableDevice::SetVertexShaderConstantB(unsigned
   int,int const *,unsigned int) */

long D3DXEffects::CLoggableDevice::SetVertexShaderConstantB
               (CLoggableDevice *this,uint param_2,int *param_3,uint param_4)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&this->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x40);
  D3DXShader::CNodeVariable::Print(this_00);
  lVar1 = (*(code *)this_00)(piVar2,param_2,param_3,param_4);
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetPixelShaderConstantF
// Address: 10161380   Size: 42 bytes
// Mangled: ?SetPixelShaderConstantF@CLoggableDevice@D3DXEffects@@UAGJIPBMI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::CLoggableDevice::SetPixelShaderConstantF(unsigned
   int,float const *,unsigned int) */

long D3DXEffects::CLoggableDevice::SetPixelShaderConstantF
               (CLoggableDevice *this,uint param_2,float *param_3,uint param_4)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&this->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x48);
  D3DXShader::CNodeVariable::Print(this_00);
  lVar1 = (*(code *)this_00)(piVar2,param_2,param_3,param_4);
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetPixelShaderConstantI
// Address: 101613b0   Size: 42 bytes
// Mangled: ?SetPixelShaderConstantI@CLoggableDevice@D3DXEffects@@UAGJIPBHI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::CLoggableDevice::SetPixelShaderConstantI(unsigned
   int,int const *,unsigned int) */

long D3DXEffects::CLoggableDevice::SetPixelShaderConstantI
               (CLoggableDevice *this,uint param_2,int *param_3,uint param_4)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&this->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x4c);
  D3DXShader::CNodeVariable::Print(this_00);
  lVar1 = (*(code *)this_00)(piVar2,param_2,param_3,param_4);
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetPixelShaderConstantB
// Address: 101613e0   Size: 42 bytes
// Mangled: ?SetPixelShaderConstantB@CLoggableDevice@D3DXEffects@@UAGJIPBHI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::CLoggableDevice::SetPixelShaderConstantB(unsigned
   int,int const *,unsigned int) */

long D3DXEffects::CLoggableDevice::SetPixelShaderConstantB
               (CLoggableDevice *this,uint param_2,int *param_3,uint param_4)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&this->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x50);
  D3DXShader::CNodeVariable::Print(this_00);
  lVar1 = (*(code *)this_00)(piVar2,param_2,param_3,param_4);
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::CreateStateBlock
// Address: 101628f0   Size: 8 bytes
// Mangled: ?CreateStateBlock@CLoggableDevice@D3DXEffects@@UAGJW4_D3DSTATEBLOCKTYPE@@PAPAUIDirect3DStateBlock9@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::CLoggableDevice::CreateStateBlock(enum
   _D3DSTATEBLOCKTYPE,struct IDirect3DStateBlock9 * *) */

long D3DXEffects::CLoggableDevice::CreateStateBlock
               (CLoggableDevice *this,_D3DSTATEBLOCKTYPE param_2,IDirect3DStateBlock9 **param_3)

{
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::CreateVolumeTexture
// Address: 10162900   Size: 8 bytes
// Mangled: ?CreateVolumeTexture@CLoggableDevice@D3DXEffects@@UAGJIIIIKW4_D3DFORMAT@@W4_D3DPOOL@@PAPAUIDirect3DVolumeTexture9@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::CLoggableDevice::CreateVolumeTexture(unsigned
   int,unsigned int,unsigned int,unsigned int,unsigned long,enum _D3DFORMAT,enum _D3DPOOL,struct
   IDirect3DVolumeTexture9 * *,void * *) */

long D3DXEffects::CLoggableDevice::CreateVolumeTexture
               (CLoggableDevice *this,uint param_2,uint param_3,uint param_4,uint param_5,
               ulong param_6,_D3DFORMAT param_7,_D3DPOOL param_8,IDirect3DVolumeTexture9 **param_9,
               void **param_10)

{
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::CreateCubeTexture
// Address: 10162910   Size: 8 bytes
// Mangled: ?CreateCubeTexture@CLoggableDevice@D3DXEffects@@UAGJIIKW4_D3DFORMAT@@W4_D3DPOOL@@PAPAUIDirect3DCubeTexture9@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::CLoggableDevice::CreateCubeTexture(unsigned
   int,unsigned int,unsigned long,enum _D3DFORMAT,enum _D3DPOOL,struct IDirect3DCubeTexture9 *
   *,void * *) */

long D3DXEffects::CLoggableDevice::CreateCubeTexture
               (CLoggableDevice *this,uint param_2,uint param_3,ulong param_4,_D3DFORMAT param_5,
               _D3DPOOL param_6,IDirect3DCubeTexture9 **param_7,void **param_8)

{
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::CreateDepthStencilSurface
// Address: 10162940   Size: 8 bytes
// Mangled: ?CreateDepthStencilSurface@CLoggableDevice@D3DXEffects@@UAGJIIW4_D3DFORMAT@@W4_D3DMULTISAMPLE_TYPE@@KHPAPAUIDirect3DSurface9@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::CLoggableDevice::CreateDepthStencilSurface(unsigned
   int,unsigned int,enum _D3DFORMAT,enum _D3DMULTISAMPLE_TYPE,unsigned long,int,struct
   IDirect3DSurface9 * *,void * *) */

long D3DXEffects::CLoggableDevice::CreateDepthStencilSurface
               (CLoggableDevice *this,uint param_2,uint param_3,_D3DFORMAT param_4,
               _D3DMULTISAMPLE_TYPE param_5,ulong param_6,int param_7,IDirect3DSurface9 **param_8,
               void **param_9)

{
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::Clear
// Address: 10162960   Size: 8 bytes
// Mangled: ?Clear@CLoggableDevice@D3DXEffects@@UAGJKPBU_D3DRECT@@KKMK@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::CLoggableDevice::Clear(unsigned long,struct _D3DRECT
   const *,unsigned long,unsigned long,float,unsigned long) */

long D3DXEffects::CLoggableDevice::Clear
               (CLoggableDevice *this,ulong param_2,_D3DRECT *param_3,ulong param_4,ulong param_5,
               float param_6,ulong param_7)

{
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::EndScene
// Address: 10162970   Size: 8 bytes
// Mangled: ?EndScene@CLoggableDevice@D3DXEffects@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::CLoggableDevice::EndScene(void) */

long D3DXEffects::CLoggableDevice::EndScene(CLoggableDevice *this)

{
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::QueryInterface
// Address: 10162980   Size: 20 bytes
// Mangled: ?QueryInterface@CLoggableDevice@D3DXEffects@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::CLoggableDevice::QueryInterface(struct _GUID const
   &,void * *) */

long D3DXEffects::CLoggableDevice::QueryInterface
               (CLoggableDevice *this,_GUID *param_2,void **param_3)

{
  *param_3 = (void *)0x0;
  return -0x7fffbffb;
}

