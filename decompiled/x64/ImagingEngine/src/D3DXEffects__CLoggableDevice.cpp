// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::CLoggableDevice
#include "../types.h"

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetTransform
// Address: 1800a0070   Size: 16 bytes
// Mangled: ?SetTransform@CLoggableDevice@D3DXEffects@@UEAAJW4_D3DTRANSFORMSTATETYPE@@PEBU_D3DMATRIX@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects::CLoggableDevice::SetTransform(enum
   _D3DTRANSFORMSTATETYPE,struct _D3DMATRIX const * __ptr64) __ptr64 */

long __thiscall
D3DXEffects::CLoggableDevice::SetTransform
          (CLoggableDevice *this,_D3DTRANSFORMSTATETYPE param_1,_D3DMATRIX *param_2)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)this->field_0x18 + 0x18))();
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::CLoggableDevice
// Address: 18011a0d8   Size: 28 bytes
// Mangled: ??0CLoggableDevice@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects::CLoggableDevice::CLoggableDevice(void) __ptr64 */

CLoggableDevice * __thiscall D3DXEffects::CLoggableDevice::CLoggableDevice(CLoggableDevice *this)

{
  this->vftable = (CLoggableDevice_vtbl *)&_vftable_;
  this->field_0x18 = 0;
  this->field_0x10 = 0;
  this->field_0x8 = 0;
  return this;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::~CLoggableDevice
// Address: 18011a1e8   Size: 77 bytes
// Mangled: ??1CLoggableDevice@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl D3DXEffects::CLoggableDevice::~CLoggableDevice(void) __ptr64 */

void __thiscall D3DXEffects::CLoggableDevice::~CLoggableDevice(CLoggableDevice *this)

{
  this->vftable = (CLoggableDevice_vtbl *)&_vftable_;
  if ((longlong *)this->field_0x18 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x18 + 0x10))();
    this->field_0x18 = 0;
  }
  if ((longlong *)this->field_0x10 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x10 + 0x10))();
    this->field_0x10 = 0;
  }
  return;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::GetRenderState
// Address: 18011a4d0   Size: 6 bytes
// Mangled: ?GetRenderState@CLoggableDevice@D3DXEffects@@UEAAJW4_D3DRENDERSTATETYPE@@PEAK@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects::CLoggableDevice::GetRenderState(enum
   _D3DRENDERSTATETYPE,unsigned long * __ptr64) __ptr64 */

long __thiscall
D3DXEffects::CLoggableDevice::GetRenderState
          (CLoggableDevice *this,_D3DRENDERSTATETYPE param_1,ulong *param_2)

{
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::LightEnable
// Address: 18011a710   Size: 16 bytes
// Mangled: ?LightEnable@CLoggableDevice@D3DXEffects@@UEAAJKH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects::CLoggableDevice::LightEnable(unsigned long,int) __ptr64
    */

long __thiscall
D3DXEffects::CLoggableDevice::LightEnable(CLoggableDevice *this,ulong param_1,int param_2)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)this->field_0x18 + 0x30))();
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::QueryInterface
// Address: 18011a730   Size: 10 bytes
// Mangled: ?QueryInterface@CLoggableDevice@D3DXEffects@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects::CLoggableDevice::QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
D3DXEffects::CLoggableDevice::QueryInterface(CLoggableDevice *this,_GUID *param_1,void **param_2)

{
  *param_2 = (void *)0x0;
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetFVF
// Address: 18011b7c0   Size: 16 bytes
// Mangled: ?SetFVF@CLoggableDevice@D3DXEffects@@UEAAJK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects::CLoggableDevice::SetFVF(unsigned long) __ptr64 */

long __thiscall D3DXEffects::CLoggableDevice::SetFVF(CLoggableDevice *this,ulong param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)this->field_0x18 + 0x60))();
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetLight
// Address: 18011b7e0   Size: 16 bytes
// Mangled: ?SetLight@CLoggableDevice@D3DXEffects@@UEAAJKPEBU_D3DLIGHT9@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects::CLoggableDevice::SetLight(unsigned long,struct
   _D3DLIGHT9 const * __ptr64) __ptr64 */

long __thiscall
D3DXEffects::CLoggableDevice::SetLight(CLoggableDevice *this,ulong param_1,_D3DLIGHT9 *param_2)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)this->field_0x18 + 0x28))();
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetMaterial
// Address: 18011b800   Size: 16 bytes
// Mangled: ?SetMaterial@CLoggableDevice@D3DXEffects@@UEAAJPEBU_D3DMATERIAL9@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects::CLoggableDevice::SetMaterial(struct _D3DMATERIAL9 const
   * __ptr64) __ptr64 */

long __thiscall
D3DXEffects::CLoggableDevice::SetMaterial(CLoggableDevice *this,_D3DMATERIAL9 *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)this->field_0x18 + 0x20))();
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetNPatchMode
// Address: 18011b820   Size: 16 bytes
// Mangled: ?SetNPatchMode@CLoggableDevice@D3DXEffects@@UEAAJM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects::CLoggableDevice::SetNPatchMode(float) __ptr64 */

long __thiscall D3DXEffects::CLoggableDevice::SetNPatchMode(CLoggableDevice *this,float param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)this->field_0x18 + 0x58))();
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetPixelShader
// Address: 18011b840   Size: 19 bytes
// Mangled: ?SetPixelShader@CLoggableDevice@D3DXEffects@@UEAAJPEAUIDirect3DPixelShader9@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects::CLoggableDevice::SetPixelShader(struct
   IDirect3DPixelShader9 * __ptr64) __ptr64 */

long __thiscall
D3DXEffects::CLoggableDevice::SetPixelShader(CLoggableDevice *this,IDirect3DPixelShader9 *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)this->field_0x18 + 0x88))();
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetPixelShaderConstantB
// Address: 18011b860   Size: 28 bytes
// Mangled: ?SetPixelShaderConstantB@CLoggableDevice@D3DXEffects@@UEAAJIPEBHI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects::CLoggableDevice::SetPixelShaderConstantB(unsigned
   int,int const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects::CLoggableDevice::SetPixelShaderConstantB
          (CLoggableDevice *this,uint param_1,int *param_2,uint param_3)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)this->field_0x18 + 0xa0))();
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetPixelShaderConstantF
// Address: 18011b890   Size: 28 bytes
// Mangled: ?SetPixelShaderConstantF@CLoggableDevice@D3DXEffects@@UEAAJIPEBMI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects::CLoggableDevice::SetPixelShaderConstantF(unsigned
   int,float const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects::CLoggableDevice::SetPixelShaderConstantF
          (CLoggableDevice *this,uint param_1,float *param_2,uint param_3)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)this->field_0x18 + 0x90))();
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetPixelShaderConstantI
// Address: 18011b8c0   Size: 28 bytes
// Mangled: ?SetPixelShaderConstantI@CLoggableDevice@D3DXEffects@@UEAAJIPEBHI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects::CLoggableDevice::SetPixelShaderConstantI(unsigned
   int,int const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects::CLoggableDevice::SetPixelShaderConstantI
          (CLoggableDevice *this,uint param_1,int *param_2,uint param_3)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)this->field_0x18 + 0x98))();
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetRenderState
// Address: 18011b8f0   Size: 16 bytes
// Mangled: ?SetRenderState@CLoggableDevice@D3DXEffects@@UEAAJW4_D3DRENDERSTATETYPE@@K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects::CLoggableDevice::SetRenderState(enum
   _D3DRENDERSTATETYPE,unsigned long) __ptr64 */

long __thiscall
D3DXEffects::CLoggableDevice::SetRenderState
          (CLoggableDevice *this,_D3DRENDERSTATETYPE param_1,ulong param_2)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)this->field_0x18 + 0x38))();
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetSamplerState
// Address: 18011b910   Size: 25 bytes
// Mangled: ?SetSamplerState@CLoggableDevice@D3DXEffects@@UEAAJKW4_D3DSAMPLERSTATETYPE@@K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects::CLoggableDevice::SetSamplerState(unsigned long,enum
   _D3DSAMPLERSTATETYPE,unsigned long) __ptr64 */

long __thiscall
D3DXEffects::CLoggableDevice::SetSamplerState
          (CLoggableDevice *this,ulong param_1,_D3DSAMPLERSTATETYPE param_2,ulong param_3)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)this->field_0x18 + 0x50))();
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetTexture
// Address: 18011b9a0   Size: 16 bytes
// Mangled: ?SetTexture@CLoggableDevice@D3DXEffects@@UEAAJKPEAUIDirect3DBaseTexture9@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects::CLoggableDevice::SetTexture(unsigned long,struct
   IDirect3DBaseTexture9 * __ptr64) __ptr64 */

long __thiscall
D3DXEffects::CLoggableDevice::SetTexture
          (CLoggableDevice *this,ulong param_1,IDirect3DBaseTexture9 *param_2)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)this->field_0x18 + 0x40))();
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetTextureStageState
// Address: 18011b9c0   Size: 25 bytes
// Mangled: ?SetTextureStageState@CLoggableDevice@D3DXEffects@@UEAAJKW4_D3DTEXTURESTAGESTATETYPE@@K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects::CLoggableDevice::SetTextureStageState(unsigned
   long,enum _D3DTEXTURESTAGESTATETYPE,unsigned long) __ptr64 */

long __thiscall
D3DXEffects::CLoggableDevice::SetTextureStageState
          (CLoggableDevice *this,ulong param_1,_D3DTEXTURESTAGESTATETYPE param_2,ulong param_3)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)this->field_0x18 + 0x48))();
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetVertexShader
// Address: 18011b9e0   Size: 16 bytes
// Mangled: ?SetVertexShader@CLoggableDevice@D3DXEffects@@UEAAJPEAUIDirect3DVertexShader9@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects::CLoggableDevice::SetVertexShader(struct
   IDirect3DVertexShader9 * __ptr64) __ptr64 */

long __thiscall
D3DXEffects::CLoggableDevice::SetVertexShader(CLoggableDevice *this,IDirect3DVertexShader9 *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)this->field_0x18 + 0x68))();
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetVertexShaderConstantB
// Address: 18011ba00   Size: 28 bytes
// Mangled: ?SetVertexShaderConstantB@CLoggableDevice@D3DXEffects@@UEAAJIPEBHI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects::CLoggableDevice::SetVertexShaderConstantB(unsigned
   int,int const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects::CLoggableDevice::SetVertexShaderConstantB
          (CLoggableDevice *this,uint param_1,int *param_2,uint param_3)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)this->field_0x18 + 0x80))();
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetVertexShaderConstantF
// Address: 18011ba30   Size: 25 bytes
// Mangled: ?SetVertexShaderConstantF@CLoggableDevice@D3DXEffects@@UEAAJIPEBMI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects::CLoggableDevice::SetVertexShaderConstantF(unsigned
   int,float const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects::CLoggableDevice::SetVertexShaderConstantF
          (CLoggableDevice *this,uint param_1,float *param_2,uint param_3)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)this->field_0x18 + 0x70))();
  return lVar1;
}

// ==========================================================================
// D3DXEffects::CLoggableDevice::SetVertexShaderConstantI
// Address: 18011ba50   Size: 25 bytes
// Mangled: ?SetVertexShaderConstantI@CLoggableDevice@D3DXEffects@@UEAAJIPEBHI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects::CLoggableDevice::SetVertexShaderConstantI(unsigned
   int,int const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXEffects::CLoggableDevice::SetVertexShaderConstantI
          (CLoggableDevice *this,uint param_1,int *param_2,uint param_3)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)this->field_0x18 + 0x78))();
  return lVar1;
}

