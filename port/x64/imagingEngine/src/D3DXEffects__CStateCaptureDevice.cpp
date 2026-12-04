// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects__CStateCaptureDevice
#include "../types.h"

// ==========================================================================
// D3DXEffects__CStateCaptureDevice__SetVertexShader
// Address: 18009c9b0   Size: 3 bytes
// Mangled: ?SetVertexShader@CStateCaptureDevice@D3DXEffects@@UEAAJPEAUIDirect3DVertexShader9@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXEffects__CStateCaptureDevice__SetVertexShader(struct
   IDirect3DVertexShader9 * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CStateCaptureDevice__SetVertexShader
          (CStateCaptureDevice *self,IDirect3DVertexShader9 *param_1)

{
  return 0;
}

// ==========================================================================
// D3DXEffects__CStateCaptureDevice__CStateCaptureDevice
// Address: 18012452c   Size: 14 bytes
// Mangled: ??0CStateCaptureDevice@D3DXEffects@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXEffects__CStateCaptureDevice__CStateCaptureDevice(void) __ptr64 */

CStateCaptureDevice * __thiscall
D3DXEffects__CStateCaptureDevice__CStateCaptureDevice(CStateCaptureDevice *self)

{
  self->vftable = (CStateCaptureDevice_vtbl *)&D3DXEffects_CStateCaptureDevice___vftable_;
  return self;
}

// ==========================================================================
// D3DXEffects__CStateCaptureDevice__LightEnable
// Address: 180177c50   Size: 19 bytes
// Mangled: ?LightEnable@CStateCaptureDevice@D3DXEffects@@UEAAJKH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects__CStateCaptureDevice__LightEnable(unsigned long,int)
   __ptr64 */

long __thiscall
D3DXEffects__CStateCaptureDevice__LightEnable(CStateCaptureDevice *self,ulong param_1,int param_2)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)self->field_0x8 + 0x1a8))((void *)(self->field_0x8));
  return lVar1;
}

// ==========================================================================
// D3DXEffects__CStateCaptureDevice__SetFVF
// Address: 180177c70   Size: 24 bytes
// Mangled: ?SetFVF@CStateCaptureDevice@D3DXEffects@@UEAAJK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects__CStateCaptureDevice__SetFVF(unsigned long) __ptr64 */

long __thiscall D3DXEffects__CStateCaptureDevice__SetFVF(CStateCaptureDevice *self,ulong param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)self->field_0x8 + 0x2c8))((longlong *)self->field_0x8,2);
  return lVar1;
}

// ==========================================================================
// D3DXEffects__CStateCaptureDevice__SetLight
// Address: 180177c90   Size: 137 bytes
// Mangled: ?SetLight@CStateCaptureDevice@D3DXEffects@@UEAAJKPEBU_D3DLIGHT9@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl D3DXEffects__CStateCaptureDevice__SetLight(unsigned long,struct
   _D3DLIGHT9 const * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CStateCaptureDevice__SetLight
          (CStateCaptureDevice *self,ulong param_1,_D3DLIGHT9 *param_2)

{
  long lVar1;
  undefined1 auStack_a8[32];
  undefined4 local_88 [16];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_a8;
  memset(local_88,0,0x68);
  local_48 = 0;
  local_44 = 0;
  local_88[0] = 3;
  local_40 = 0x3f800000;
  lVar1 = (**(code **)(*(longlong *)self->field_0x8 + 0x198))
                    ((longlong *)self->field_0x8,param_1,local_88);
  return lVar1;
}

// ==========================================================================
// D3DXEffects__CStateCaptureDevice__SetMaterial
// Address: 180177d20   Size: 19 bytes
// Mangled: ?SetMaterial@CStateCaptureDevice@D3DXEffects@@UEAAJPEBU_D3DMATERIAL9@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects__CStateCaptureDevice__SetMaterial(struct _D3DMATERIAL9
   const * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CStateCaptureDevice__SetMaterial(CStateCaptureDevice *self,_D3DMATERIAL9 *param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)self->field_0x8 + 0x188))((void *)(self->field_0x8));
  return lVar1;
}

// ==========================================================================
// D3DXEffects__CStateCaptureDevice__SetNPatchMode
// Address: 180177d40   Size: 22 bytes
// Mangled: ?SetNPatchMode@CStateCaptureDevice@D3DXEffects@@UEAAJM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects__CStateCaptureDevice__SetNPatchMode(float) __ptr64 */

long __thiscall
D3DXEffects__CStateCaptureDevice__SetNPatchMode(CStateCaptureDevice *self,float param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)self->field_0x8 + 0x278))((longlong *)self->field_0x8,0);
  return lVar1;
}

// ==========================================================================
// D3DXEffects__CStateCaptureDevice__SetRenderState
// Address: 180177d60   Size: 388 bytes
// Mangled: ?SetRenderState@CStateCaptureDevice@D3DXEffects@@UEAAJW4_D3DRENDERSTATETYPE@@K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects__CStateCaptureDevice__SetRenderState(enum
   _D3DRENDERSTATETYPE,unsigned long) __ptr64 */

long __thiscall
D3DXEffects__CStateCaptureDevice__SetRenderState
          (CStateCaptureDevice *self,_D3DRENDERSTATETYPE param_1,ulong param_2)

{
  long lVar1;
  longlong *plVar2;
  undefined4 in_register_00000084;
  undefined8 uVar3;
  
  uVar3 = CONCAT44(in_register_00000084,param_2);
  if ((int)param_1 < 0xa8) {
    if (param_1 == 0xa7) {
LAB_180177dec:
      plVar2 = (longlong *)self->field_0x8;
      uVar3 = 0;
      goto LAB_180177ed5;
    }
    if ((int)param_1 < 0x31) {
      if (param_1 == 0x30) goto LAB_180177dec;
      if (param_1 != 7) {
        if (param_1 == 0x13) goto LAB_180177de1;
        if (param_1 != 0x14) {
          if (param_1 == 0x16) {
            uVar3 = 3;
          }
          else if (param_1 == 0x17) {
            uVar3 = 4;
          }
          else if (param_1 == 0x19) {
            uVar3 = 8;
          }
          else if (((param_1 == 0x1a) || (param_1 == 0x1c)) || (param_1 == 0x23))
          goto LAB_180177db8;
          goto LAB_180177ed1;
        }
        goto LAB_180177ec3;
      }
    }
    else {
      if (((param_1 == 0x35) || (param_1 == 0x36)) || (param_1 == 0x37)) {
LAB_180177ec3:
        uVar3 = 1;
        goto LAB_180177ed1;
      }
      if (((param_1 != 0x8e) && (param_1 != 0x97)) && (param_1 != 0x98)) {
        if (param_1 == 0x9b) goto LAB_180177e3e;
        if (param_1 == 0xa6) {
          uVar3 = 0x42800000;
        }
        goto LAB_180177ed1;
      }
    }
LAB_180177db8:
    uVar3 = 0;
  }
  else {
    if (0xbc < (int)param_1) {
      if (((param_1 == 0xbe) || (param_1 == 0xbf)) || (param_1 == 0xc0)) {
        uVar3 = 0xf;
      }
      else {
        if ((param_1 == 0xc3) || (param_1 == 0xce)) goto LAB_180177db8;
        if (param_1 == 0xcf) {
LAB_180177de1:
          uVar3 = 2;
        }
        else if ((param_1 == 0xd0) || (param_1 == 0xd1)) goto LAB_180177ec3;
      }
      goto LAB_180177ed1;
    }
    if ((param_1 == 0xbc) || ((param_1 == 0xac || (param_1 == 0xad)))) goto LAB_180177ec3;
    if (param_1 == 0xaf) goto LAB_180177db8;
    if ((param_1 == 0xb2) || (param_1 == 0xb3)) {
LAB_180177e3e:
      uVar3 = 0x3f800000;
    }
    else {
      if (param_1 == 0xb9) goto LAB_180177db8;
      if ((param_1 == 0xba) || (param_1 == 0xbb)) goto LAB_180177ec3;
    }
  }
LAB_180177ed1:
  plVar2 = (longlong *)self->field_0x8;
LAB_180177ed5:
  lVar1 = (**(code **)(*plVar2 + 0x1c8))(0x3f800000,param_1,uVar3);
  return lVar1;
}

// ==========================================================================
// D3DXEffects__CStateCaptureDevice__SetTexture
// Address: 180177ef0   Size: 19 bytes
// Mangled: ?SetTexture@CStateCaptureDevice@D3DXEffects@@UEAAJKPEAUIDirect3DBaseTexture9@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects__CStateCaptureDevice__SetTexture(unsigned long,struct
   IDirect3DBaseTexture9 * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CStateCaptureDevice__SetTexture
          (CStateCaptureDevice *self,ulong param_1,IDirect3DBaseTexture9 *param_2)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)self->field_0x8 + 0x208))((void *)(self->field_0x8));
  return lVar1;
}

// ==========================================================================
// D3DXEffects__CStateCaptureDevice__SetTextureStageState
// Address: 180177f10   Size: 28 bytes
// Mangled: ?SetTextureStageState@CStateCaptureDevice@D3DXEffects@@UEAAJKW4_D3DTEXTURESTAGESTATETYPE@@K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects__CStateCaptureDevice__SetTextureStageState(unsigned
   long,enum _D3DTEXTURESTAGESTATETYPE,unsigned long) __ptr64 */

long __thiscall
D3DXEffects__CStateCaptureDevice__SetTextureStageState
          (CStateCaptureDevice *self,ulong param_1,_D3DTEXTURESTAGESTATETYPE param_2,ulong param_3)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)self->field_0x8 + 0x218))((void *)(self->field_0x8));
  return lVar1;
}

// ==========================================================================
// D3DXEffects__CStateCaptureDevice__SetTransform
// Address: 180177f40   Size: 19 bytes
// Mangled: ?SetTransform@CStateCaptureDevice@D3DXEffects@@UEAAJW4_D3DTRANSFORMSTATETYPE@@PEBU_D3DMATRIX@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXEffects__CStateCaptureDevice__SetTransform(enum
   _D3DTRANSFORMSTATETYPE,struct _D3DMATRIX const * __ptr64) __ptr64 */

long __thiscall
D3DXEffects__CStateCaptureDevice__SetTransform
          (CStateCaptureDevice *self,_D3DTRANSFORMSTATETYPE param_1,_D3DMATRIX *param_2)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)self->field_0x8 + 0x160))((void *)(self->field_0x8));
  return lVar1;
}

