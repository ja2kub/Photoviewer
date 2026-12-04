// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CLoggableDevice
#include "../compat.h"

// ==========================================================================
// SetCursorPosition
// Address: 100ed7c0   Size: 3 bytes
// Mangled: ?SetCursorPosition@CLoggableDevice@D3DXEffects@@UAGXHHK@Z
// ==========================================================================
/* public: virtual void __stdcall D3DXEffects_CLoggableDevice_SetCursorPosition(int,int,unsigned
   long) */

void D3DXEffects_CLoggableDevice_SetCursorPosition
               (CLoggableDevice *self,int param_2,int param_3,ulong param_4)

{
  return;
}

// ==========================================================================
// GetGammaRamp
// Address: 100ed7f0   Size: 3 bytes
// Mangled: ?GetGammaRamp@CLoggableDevice@D3DXEffects@@UAGXIPAU_D3DGAMMARAMP@@@Z
// ==========================================================================
/* public: virtual void __stdcall D3DXEffects_CLoggableDevice_GetGammaRamp(unsigned int,struct
   _D3DGAMMARAMP *) */

void __thiscall
D3DXEffects_CLoggableDevice_GetGammaRamp
          (CLoggableDevice *self,uint param_1,_D3DGAMMARAMP *param_2)

{
  return;
}

// ==========================================================================
// GetNPatchMode
// Address: 100ed850   Size: 5 bytes
// Mangled: ?GetNPatchMode@CLoggableDevice@D3DXEffects@@UAGMXZ
// ==========================================================================
/* public: virtual float __stdcall D3DXEffects_CLoggableDevice_GetNPatchMode(void) */

float D3DXEffects_CLoggableDevice_GetNPatchMode(CLoggableDevice *self)

{
  return 0.0;
}

// ==========================================================================
// CLoggableDevice__dtor_CLoggableDevice
// Address: 10161054   Size: 69 bytes
// Mangled: ??1CLoggableDevice@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects__CLoggableDevice__dtor_CLoggableDevice(void) */

void __thiscall D3DXEffects__CLoggableDevice__dtor_CLoggableDevice(CLoggableDevice *self)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&self->field_0x8 + 4);
  self->vftable = (CLoggableDevice_vtbl *)&_vftable_;
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar2);
    *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  }
  piVar2 = *(int **)&self->field_0x8;
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar2);
    *(undefined4 *)&self->field_0x8 = 0;
  }
  return;
}

// ==========================================================================
// SetTransform
// Address: 101610a0   Size: 39 bytes
// Mangled: ?SetTransform@CLoggableDevice@D3DXEffects@@UAGJW4_D3DTRANSFORMSTATETYPE@@PBU_D3DMATRIX@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CLoggableDevice_SetTransform(enum
   _D3DTRANSFORMSTATETYPE,struct _D3DMATRIX const *) */

long D3DXEffects_CLoggableDevice_SetTransform
               (CLoggableDevice *self,_D3DTRANSFORMSTATETYPE param_2,_D3DMATRIX *param_3)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&self->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0xc);
  D3DXShader_CNodeVariable_Print(this_00);
  lVar1 = ((code)this_00)(piVar2,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// SetMaterial
// Address: 101610d0   Size: 36 bytes
// Mangled: ?SetMaterial@CLoggableDevice@D3DXEffects@@UAGJPBU_D3DMATERIAL9@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CLoggableDevice_SetMaterial(struct _D3DMATERIAL9
   const *) */

long D3DXEffects_CLoggableDevice_SetMaterial(CLoggableDevice *self,_D3DMATERIAL9 *param_2)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&self->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x10);
  D3DXShader_CNodeVariable_Print(this_00);
  lVar1 = ((code)this_00)(piVar2,param_2);
  return lVar1;
}

// ==========================================================================
// SetLight
// Address: 10161100   Size: 39 bytes
// Mangled: ?SetLight@CLoggableDevice@D3DXEffects@@UAGJKPBU_D3DLIGHT9@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CLoggableDevice_SetLight(unsigned long,struct
   _D3DLIGHT9 const *) */

long D3DXEffects_CLoggableDevice_SetLight(CLoggableDevice *self,ulong param_2,_D3DLIGHT9 *param_3)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&self->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x14);
  D3DXShader_CNodeVariable_Print(this_00);
  lVar1 = ((code)this_00)(piVar2,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// LightEnable
// Address: 10161130   Size: 39 bytes
// Mangled: ?LightEnable@CLoggableDevice@D3DXEffects@@UAGJKH@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CLoggableDevice_LightEnable(unsigned long,int) */

long D3DXEffects_CLoggableDevice_LightEnable(CLoggableDevice *self,ulong param_2,int param_3)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&self->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x18);
  D3DXShader_CNodeVariable_Print(this_00);
  lVar1 = ((code)this_00)(piVar2,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// SetRenderState
// Address: 10161160   Size: 39 bytes
// Mangled: ?SetRenderState@CLoggableDevice@D3DXEffects@@UAGJW4_D3DRENDERSTATETYPE@@K@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CLoggableDevice_SetRenderState(enum
   _D3DRENDERSTATETYPE,unsigned long) */

long D3DXEffects_CLoggableDevice_SetRenderState
               (CLoggableDevice *self,_D3DRENDERSTATETYPE param_2,ulong param_3)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&self->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x1c);
  D3DXShader_CNodeVariable_Print(this_00);
  lVar1 = ((code)this_00)(piVar2,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// SetTexture
// Address: 10161190   Size: 39 bytes
// Mangled: ?SetTexture@CLoggableDevice@D3DXEffects@@UAGJKPAUIDirect3DBaseTexture9@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CLoggableDevice_SetTexture(unsigned long,struct
   IDirect3DBaseTexture9 *) */

long D3DXEffects_CLoggableDevice_SetTexture
               (CLoggableDevice *self,ulong param_2,IDirect3DBaseTexture9 *param_3)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&self->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x20);
  D3DXShader_CNodeVariable_Print(this_00);
  lVar1 = ((code)this_00)(piVar2,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// SetTextureStageState
// Address: 101611c0   Size: 42 bytes
// Mangled: ?SetTextureStageState@CLoggableDevice@D3DXEffects@@UAGJKW4_D3DTEXTURESTAGESTATETYPE@@K@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CLoggableDevice_SetTextureStageState(unsigned
   long,enum _D3DTEXTURESTAGESTATETYPE,unsigned long) */

long D3DXEffects_CLoggableDevice_SetTextureStageState
               (CLoggableDevice *self,ulong param_2,_D3DTEXTURESTAGESTATETYPE param_3,ulong param_4)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&self->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x24);
  D3DXShader_CNodeVariable_Print(this_00);
  lVar1 = ((code)this_00)(piVar2,param_2,param_3,param_4);
  return lVar1;
}

// ==========================================================================
// SetSamplerState
// Address: 101611f0   Size: 42 bytes
// Mangled: ?SetSamplerState@CLoggableDevice@D3DXEffects@@UAGJKW4_D3DSAMPLERSTATETYPE@@K@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CLoggableDevice_SetSamplerState(unsigned long,enum
   _D3DSAMPLERSTATETYPE,unsigned long) */

long D3DXEffects_CLoggableDevice_SetSamplerState
               (CLoggableDevice *self,ulong param_2,_D3DSAMPLERSTATETYPE param_3,ulong param_4)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&self->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x28);
  D3DXShader_CNodeVariable_Print(this_00);
  lVar1 = ((code)this_00)(piVar2,param_2,param_3,param_4);
  return lVar1;
}

// ==========================================================================
// SetNPatchMode
// Address: 10161220   Size: 44 bytes
// Mangled: ?SetNPatchMode@CLoggableDevice@D3DXEffects@@UAGJM@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CLoggableDevice_SetNPatchMode(float) */

long D3DXEffects_CLoggableDevice_SetNPatchMode(CLoggableDevice *self,float param_2)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&self->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x2c);
  D3DXShader_CNodeVariable_Print(this_00);
  lVar1 = ((code)this_00)(piVar2,param_2);
  return lVar1;
}

// ==========================================================================
// SetFVF
// Address: 10161260   Size: 36 bytes
// Mangled: ?SetFVF@CLoggableDevice@D3DXEffects@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CLoggableDevice_SetFVF(unsigned long) */

long D3DXEffects_CLoggableDevice_SetFVF(CLoggableDevice *self,ulong param_2)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&self->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x30);
  D3DXShader_CNodeVariable_Print(this_00);
  lVar1 = ((code)this_00)(piVar2,param_2);
  return lVar1;
}

// ==========================================================================
// SetVertexShader
// Address: 10161290   Size: 36 bytes
// Mangled: ?SetVertexShader@CLoggableDevice@D3DXEffects@@UAGJPAUIDirect3DVertexShader9@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CLoggableDevice_SetVertexShader(struct
   IDirect3DVertexShader9 *) */

long D3DXEffects_CLoggableDevice_SetVertexShader
               (CLoggableDevice *self,IDirect3DVertexShader9 *param_2)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&self->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x34);
  D3DXShader_CNodeVariable_Print(this_00);
  lVar1 = ((code)this_00)(piVar2,param_2);
  return lVar1;
}

// ==========================================================================
// SetPixelShader
// Address: 101612c0   Size: 36 bytes
// Mangled: ?SetPixelShader@CLoggableDevice@D3DXEffects@@UAGJPAUIDirect3DPixelShader9@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CLoggableDevice_SetPixelShader(struct
   IDirect3DPixelShader9 *) */

long D3DXEffects_CLoggableDevice_SetPixelShader
               (CLoggableDevice *self,IDirect3DPixelShader9 *param_2)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&self->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x44);
  D3DXShader_CNodeVariable_Print(this_00);
  lVar1 = ((code)this_00)(piVar2,param_2);
  return lVar1;
}

// ==========================================================================
// SetVertexShaderConstantF
// Address: 101612f0   Size: 42 bytes
// Mangled: ?SetVertexShaderConstantF@CLoggableDevice@D3DXEffects@@UAGJIPBMI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CLoggableDevice_SetVertexShaderConstantF(unsigned
   int,float const *,unsigned int) */

long D3DXEffects_CLoggableDevice_SetVertexShaderConstantF
               (CLoggableDevice *self,uint param_2,float *param_3,uint param_4)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&self->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x38);
  D3DXShader_CNodeVariable_Print(this_00);
  lVar1 = ((code)this_00)(piVar2,param_2,param_3,param_4);
  return lVar1;
}

// ==========================================================================
// SetVertexShaderConstantI
// Address: 10161320   Size: 42 bytes
// Mangled: ?SetVertexShaderConstantI@CLoggableDevice@D3DXEffects@@UAGJIPBHI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CLoggableDevice_SetVertexShaderConstantI(unsigned
   int,int const *,unsigned int) */

long D3DXEffects_CLoggableDevice_SetVertexShaderConstantI
               (CLoggableDevice *self,uint param_2,int *param_3,uint param_4)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&self->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x3c);
  D3DXShader_CNodeVariable_Print(this_00);
  lVar1 = ((code)this_00)(piVar2,param_2,param_3,param_4);
  return lVar1;
}

// ==========================================================================
// SetVertexShaderConstantB
// Address: 10161350   Size: 42 bytes
// Mangled: ?SetVertexShaderConstantB@CLoggableDevice@D3DXEffects@@UAGJIPBHI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CLoggableDevice_SetVertexShaderConstantB(unsigned
   int,int const *,unsigned int) */

long D3DXEffects_CLoggableDevice_SetVertexShaderConstantB
               (CLoggableDevice *self,uint param_2,int *param_3,uint param_4)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&self->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x40);
  D3DXShader_CNodeVariable_Print(this_00);
  lVar1 = ((code)this_00)(piVar2,param_2,param_3,param_4);
  return lVar1;
}

// ==========================================================================
// SetPixelShaderConstantF
// Address: 10161380   Size: 42 bytes
// Mangled: ?SetPixelShaderConstantF@CLoggableDevice@D3DXEffects@@UAGJIPBMI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CLoggableDevice_SetPixelShaderConstantF(unsigned
   int,float const *,unsigned int) */

long D3DXEffects_CLoggableDevice_SetPixelShaderConstantF
               (CLoggableDevice *self,uint param_2,float *param_3,uint param_4)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&self->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x48);
  D3DXShader_CNodeVariable_Print(this_00);
  lVar1 = ((code)this_00)(piVar2,param_2,param_3,param_4);
  return lVar1;
}

// ==========================================================================
// SetPixelShaderConstantI
// Address: 101613b0   Size: 42 bytes
// Mangled: ?SetPixelShaderConstantI@CLoggableDevice@D3DXEffects@@UAGJIPBHI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CLoggableDevice_SetPixelShaderConstantI(unsigned
   int,int const *,unsigned int) */

long D3DXEffects_CLoggableDevice_SetPixelShaderConstantI
               (CLoggableDevice *self,uint param_2,int *param_3,uint param_4)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&self->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x4c);
  D3DXShader_CNodeVariable_Print(this_00);
  lVar1 = ((code)this_00)(piVar2,param_2,param_3,param_4);
  return lVar1;
}

// ==========================================================================
// SetPixelShaderConstantB
// Address: 101613e0   Size: 42 bytes
// Mangled: ?SetPixelShaderConstantB@CLoggableDevice@D3DXEffects@@UAGJIPBHI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CLoggableDevice_SetPixelShaderConstantB(unsigned
   int,int const *,unsigned int) */

long D3DXEffects_CLoggableDevice_SetPixelShaderConstantB
               (CLoggableDevice *self,uint param_2,int *param_3,uint param_4)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&self->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0x50);
  D3DXShader_CNodeVariable_Print(this_00);
  lVar1 = ((code)this_00)(piVar2,param_2,param_3,param_4);
  return lVar1;
}

// ==========================================================================
// CreateStateBlock
// Address: 101628f0   Size: 8 bytes
// Mangled: ?CreateStateBlock@CLoggableDevice@D3DXEffects@@UAGJW4_D3DSTATEBLOCKTYPE@@PAPAUIDirect3DStateBlock9@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CLoggableDevice_CreateStateBlock(enum
   _D3DSTATEBLOCKTYPE,struct IDirect3DStateBlock9 * *) */

long D3DXEffects_CLoggableDevice_CreateStateBlock
               (CLoggableDevice *self,_D3DSTATEBLOCKTYPE param_2,IDirect3DStateBlock9 **param_3)

{
  return -0x7fffbffb;
}

// ==========================================================================
// CreateVolumeTexture
// Address: 10162900   Size: 8 bytes
// Mangled: ?CreateVolumeTexture@CLoggableDevice@D3DXEffects@@UAGJIIIIKW4_D3DFORMAT@@W4_D3DPOOL@@PAPAUIDirect3DVolumeTexture9@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CLoggableDevice_CreateVolumeTexture(unsigned
   int,unsigned int,unsigned int,unsigned int,unsigned long,enum _D3DFORMAT,enum _D3DPOOL,struct
   IDirect3DVolumeTexture9 * *,void * *) */

long D3DXEffects_CLoggableDevice_CreateVolumeTexture
               (CLoggableDevice *self,uint param_2,uint param_3,uint param_4,uint param_5,
               ulong param_6,_D3DFORMAT param_7,_D3DPOOL param_8,IDirect3DVolumeTexture9 **param_9,
               void **param_10)

{
  return -0x7fffbffb;
}

// ==========================================================================
// CreateCubeTexture
// Address: 10162910   Size: 8 bytes
// Mangled: ?CreateCubeTexture@CLoggableDevice@D3DXEffects@@UAGJIIKW4_D3DFORMAT@@W4_D3DPOOL@@PAPAUIDirect3DCubeTexture9@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CLoggableDevice_CreateCubeTexture(unsigned
   int,unsigned int,unsigned long,enum _D3DFORMAT,enum _D3DPOOL,struct IDirect3DCubeTexture9 *
   *,void * *) */

long D3DXEffects_CLoggableDevice_CreateCubeTexture
               (CLoggableDevice *self,uint param_2,uint param_3,ulong param_4,_D3DFORMAT param_5,
               _D3DPOOL param_6,IDirect3DCubeTexture9 **param_7,void **param_8)

{
  return -0x7fffbffb;
}

// ==========================================================================
// CreateDepthStencilSurface
// Address: 10162940   Size: 8 bytes
// Mangled: ?CreateDepthStencilSurface@CLoggableDevice@D3DXEffects@@UAGJIIW4_D3DFORMAT@@W4_D3DMULTISAMPLE_TYPE@@KHPAPAUIDirect3DSurface9@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CLoggableDevice_CreateDepthStencilSurface(unsigned
   int,unsigned int,enum _D3DFORMAT,enum _D3DMULTISAMPLE_TYPE,unsigned long,int,struct
   IDirect3DSurface9 * *,void * *) */

long D3DXEffects_CLoggableDevice_CreateDepthStencilSurface
               (CLoggableDevice *self,uint param_2,uint param_3,_D3DFORMAT param_4,
               _D3DMULTISAMPLE_TYPE param_5,ulong param_6,int param_7,IDirect3DSurface9 **param_8,
               void **param_9)

{
  return -0x7fffbffb;
}

// ==========================================================================
// Clear
// Address: 10162960   Size: 8 bytes
// Mangled: ?Clear@CLoggableDevice@D3DXEffects@@UAGJKPBU_D3DRECT@@KKMK@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CLoggableDevice_Clear(unsigned long,struct _D3DRECT
   const *,unsigned long,unsigned long,float,unsigned long) */

long D3DXEffects_CLoggableDevice_Clear
               (CLoggableDevice *self,ulong param_2,_D3DRECT *param_3,ulong param_4,ulong param_5,
               float param_6,ulong param_7)

{
  return -0x7fffbffb;
}

// ==========================================================================
// EndScene
// Address: 10162970   Size: 8 bytes
// Mangled: ?EndScene@CLoggableDevice@D3DXEffects@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CLoggableDevice_EndScene(void) */

long D3DXEffects_CLoggableDevice_EndScene(CLoggableDevice *self)

{
  return -0x7fffbffb;
}

// ==========================================================================
// QueryInterface
// Address: 10162980   Size: 20 bytes
// Mangled: ?QueryInterface@CLoggableDevice@D3DXEffects@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CLoggableDevice_QueryInterface(struct _GUID const
   &,void * *) */

long D3DXEffects_CLoggableDevice_QueryInterface
               (CLoggableDevice *self,_GUID *param_2,void **param_3)

{
  *param_3 = (void *)0x0;
  return -0x7fffbffb;
}

