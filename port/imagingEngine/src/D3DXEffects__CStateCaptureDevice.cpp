// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CStateCaptureDevice
#include "../compat.h"

// ==========================================================================
// ShowCursor
// Address: 100ed7d0   Size: 5 bytes
// Mangled: ?ShowCursor@CStateCaptureDevice@D3DXEffects@@UAGHH@Z
// ==========================================================================
/* public: virtual int __stdcall D3DXEffects_CStateCaptureDevice_ShowCursor(int) */

int D3DXEffects_CStateCaptureDevice_ShowCursor(CStateCaptureDevice *self,int param_2)

{
  return 0;
}

// ==========================================================================
// SetVertexShaderConstantB
// Address: 1011f0f0   Size: 5 bytes
// Mangled: ?SetVertexShaderConstantB@CStateCaptureDevice@D3DXEffects@@UAGJIPBHI@Z
// ==========================================================================
/* public: virtual long __stdcall
   D3DXEffects_CStateCaptureDevice_SetVertexShaderConstantB(unsigned int,int const *,unsigned int)
    */

long D3DXEffects_CStateCaptureDevice_SetVertexShaderConstantB
               (CStateCaptureDevice *self,uint param_2,int *param_3,uint param_4)

{
  return 0;
}

// ==========================================================================
// DrawPrimitive
// Address: 101628e0   Size: 8 bytes
// Mangled: ?DrawPrimitive@CStateCaptureDevice@D3DXEffects@@UAGJW4_D3DPRIMITIVETYPE@@II@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CStateCaptureDevice_DrawPrimitive(enum
   _D3DPRIMITIVETYPE,unsigned int,unsigned int) */

long D3DXEffects_CStateCaptureDevice_DrawPrimitive
               (CStateCaptureDevice *self,_D3DPRIMITIVETYPE param_2,uint param_3,uint param_4)

{
  return -0x7fffbffb;
}

// ==========================================================================
// GetVertexDeclaration
// Address: 10162920   Size: 8 bytes
// Mangled: ?GetVertexDeclaration@CStateCaptureDevice@D3DXEffects@@UAGJPAPAUIDirect3DVertexDeclaration9@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CStateCaptureDevice_GetVertexDeclaration(struct
   IDirect3DVertexDeclaration9 * *) */

long __thiscall
D3DXEffects_CStateCaptureDevice_GetVertexDeclaration
          (CStateCaptureDevice *self,IDirect3DVertexDeclaration9 **param_1)

{
  return -0x7fffbffb;
}

// ==========================================================================
// PresentEx
// Address: 10162930   Size: 8 bytes
// Mangled: ?PresentEx@CStateCaptureDevice@D3DXEffects@@UAGJPBUtagRECT@@0PAUHWND__@@PBU_RGNDATA@@K@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CStateCaptureDevice_PresentEx(struct tagRECT const
   *,struct tagRECT const *,struct HWND__ *,struct _RGNDATA const *,unsigned long) */

long D3DXEffects_CStateCaptureDevice_PresentEx
               (CStateCaptureDevice *self,tagRECT *param_2,tagRECT *param_3,HWND__ *param_4,
               _RGNDATA *param_5,ulong param_6)

{
  return -0x7fffbffb;
}

// ==========================================================================
// UpdateSurface
// Address: 10162950   Size: 8 bytes
// Mangled: ?UpdateSurface@CStateCaptureDevice@D3DXEffects@@UAGJPAUIDirect3DSurface9@@PBUtagRECT@@0PBUtagPOINT@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CStateCaptureDevice_UpdateSurface(struct
   IDirect3DSurface9 *,struct tagRECT const *,struct IDirect3DSurface9 *,struct tagPOINT const *) */

long D3DXEffects_CStateCaptureDevice_UpdateSurface
               (CStateCaptureDevice *self,IDirect3DSurface9 *param_2,tagRECT *param_3,
               IDirect3DSurface9 *param_4,tagPOINT *param_5)

{
  return -0x7fffbffb;
}

// ==========================================================================
// SetTexture
// Address: 101b9b40   Size: 42 bytes
// Mangled: ?SetTexture@CStateCaptureDevice@D3DXEffects@@UAGJKPAUIDirect3DBaseTexture9@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CStateCaptureDevice_SetTexture(unsigned long,struct
   IDirect3DBaseTexture9 *) */

long D3DXEffects_CStateCaptureDevice_SetTexture
               (CStateCaptureDevice *self,ulong param_2,IDirect3DBaseTexture9 *param_3)

{
  CNodeVariable *this_00;
  long lVar1;
  CStateCaptureDevice_vtbl *pCVar2;
  
  pCVar2 = self[1].vftable;
  this_00 = *(CNodeVariable **)((int)pCVar2->QueryInterface + 0x104);
  D3DXShader_CNodeVariable_Print(this_00);
  lVar1 = ((code)this_00)(pCVar2,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// SetTransform
// Address: 101b9b70   Size: 42 bytes
// Mangled: ?SetTransform@CStateCaptureDevice@D3DXEffects@@UAGJW4_D3DTRANSFORMSTATETYPE@@PBU_D3DMATRIX@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CStateCaptureDevice_SetTransform(enum
   _D3DTRANSFORMSTATETYPE,struct _D3DMATRIX const *) */

long D3DXEffects_CStateCaptureDevice_SetTransform
               (CStateCaptureDevice *self,_D3DTRANSFORMSTATETYPE param_2,_D3DMATRIX *param_3)

{
  CNodeVariable *this_00;
  long lVar1;
  CStateCaptureDevice_vtbl *pCVar2;
  
  pCVar2 = self[1].vftable;
  this_00 = *(CNodeVariable **)((int)pCVar2->QueryInterface + 0xb0);
  D3DXShader_CNodeVariable_Print(this_00);
  lVar1 = ((code)this_00)(pCVar2,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// SetMaterial
// Address: 101b9ba0   Size: 39 bytes
// Mangled: ?SetMaterial@CStateCaptureDevice@D3DXEffects@@UAGJPBU_D3DMATERIAL9@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CStateCaptureDevice_SetMaterial(struct _D3DMATERIAL9
   const *) */

long D3DXEffects_CStateCaptureDevice_SetMaterial(CStateCaptureDevice *self,_D3DMATERIAL9 *param_2)

{
  CNodeVariable *this_00;
  long lVar1;
  CStateCaptureDevice_vtbl *pCVar2;
  
  pCVar2 = self[1].vftable;
  this_00 = *(CNodeVariable **)((int)pCVar2->QueryInterface + 0xc4);
  D3DXShader_CNodeVariable_Print(this_00);
  lVar1 = ((code)this_00)(pCVar2,param_2);
  return lVar1;
}

// ==========================================================================
// SetLight
// Address: 101b9bd0   Size: 88 bytes
// Mangled: ?SetLight@CStateCaptureDevice@D3DXEffects@@UAGJKPBU_D3DLIGHT9@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CStateCaptureDevice_SetLight(unsigned long,struct
   _D3DLIGHT9 const *) */

long D3DXEffects_CStateCaptureDevice_SetLight
               (CStateCaptureDevice *self,ulong param_2,_D3DLIGHT9 *param_3)

{
  CNodeVariable *this_00;
  long lVar1;
  CStateCaptureDevice_vtbl *pCVar2;
  undefined4 *puVar3;
  undefined4 local_70 [16];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_70 + 0x1b);
  local_30 = 0;
  local_2c = 0;
  local_70[0] = 3;
  pCVar2 = self[1].vftable;
  local_28 = 0x3f800000;
  this_00 = *(CNodeVariable **)((int)pCVar2->QueryInterface + 0xcc);
  puVar3 = local_70;
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(pCVar2,param_2,puVar3);
  lVar1 = __security_check_cookie(local_8 ^ (uint)(local_70 + 0x1b));
  return lVar1;
}

// ==========================================================================
// LightEnable
// Address: 101b9c30   Size: 42 bytes
// Mangled: ?LightEnable@CStateCaptureDevice@D3DXEffects@@UAGJKH@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CStateCaptureDevice_LightEnable(unsigned long,int)
    */

long D3DXEffects_CStateCaptureDevice_LightEnable
               (CStateCaptureDevice *self,ulong param_2,int param_3)

{
  CNodeVariable *this_00;
  long lVar1;
  CStateCaptureDevice_vtbl *pCVar2;
  
  pCVar2 = self[1].vftable;
  this_00 = *(CNodeVariable **)((int)pCVar2->QueryInterface + 0xd4);
  D3DXShader_CNodeVariable_Print(this_00);
  lVar1 = ((code)this_00)(pCVar2,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// SetRenderState
// Address: 101b9c60   Size: 243 bytes
// Mangled: ?SetRenderState@CStateCaptureDevice@D3DXEffects@@UAGJW4_D3DRENDERSTATETYPE@@K@Z
#if 0 // funkcja z resztkami dekompilacji
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CStateCaptureDevice_SetRenderState(enum
   _D3DRENDERSTATETYPE,unsigned long) */

long D3DXEffects_CStateCaptureDevice_SetRenderState
               (CStateCaptureDevice *self,_D3DRENDERSTATETYPE param_2,ulong param_3)

{
  CNodeVariable *this_00;
  long lVar1;
  bool bVar2;
  CStateCaptureDevice_vtbl *pCVar3;
  ulong local_8;
  
  local_8 = 0x3f800000;
#if 0 // duplikat definicji: if
  if (0xa7 < (int)param_2) {
    switch(param_2) {
    case 0xac:
    case 0xad:
    case 0xba:
    case 0xbb:
    case 0xbc:
    case 0xd0:
    case 0xd1:
switchD_101b9d48_caseD_ac:
      param_3 = 1;
      goto LAB_101b9cd3;
    default:
      goto switchD_101b9d48_caseD_ae;
    case 0xaf:
    case 0xb9:
    case 0xc3:
    case 0xce:
      goto switchD_101b9d48_caseD_af;
    case 0xb2:
    case 0xb3:
switchD_101b9d48_caseD_b2:
      param_3 = local_8;
      goto LAB_101b9cd3;
    case 0xbe:
    case 0xbf:
    case 0xc0:
      param_3 = 0xf;
      goto LAB_101b9cd3;
    case 0xcf:
switchD_101b9d48_caseD_cf:
      param_3 = 2;
      goto LAB_101b9cd3;
    }
#endif
  }
  if (param_2 != 0xa7) {
    if ((int)param_2 < 0x31) {
      if (param_2 != 0x30) {
        if ((int)param_2 < 0x18) {
          if (param_2 == 0x17) {
            param_3 = 4;
            goto LAB_101b9cd3;
          }
          if (param_2 != 7) {
            if (param_2 == 0x13) goto switchD_101b9d48_caseD_cf;
            if (param_2 == 0x14) goto switchD_101b9d48_caseD_ac;
            if (param_2 == 0x16) {
              param_3 = 3;
              goto LAB_101b9cd3;
            }
            goto switchD_101b9d48_caseD_ae;
          }
        }
        else {
          if (param_2 == 0x19) {
            param_3 = 8;
            goto LAB_101b9cd3;
          }
          if ((param_2 != 0x1a) && (param_2 != 0x1c)) {
            bVar2 = param_2 == 0x23;
            goto LAB_101b9cce;
          }
        }
      }
    }
    else if ((int)param_2 < 0x98) {
      if (param_2 != 0x97) {
        if (((param_2 == 0x35) || (param_2 == 0x36)) || (param_2 == 0x37))
        goto switchD_101b9d48_caseD_ac;
        bVar2 = param_2 == 0x8e;
LAB_101b9cce:
        if (!bVar2) {
switchD_101b9d48_caseD_ae:
          goto LAB_101b9cd3;
        }
      }
    }
    else if (param_2 != 0x98) {
      if (param_2 != 0x9b) {
        if (param_2 != 0xa6) goto switchD_101b9d48_caseD_ae;
        local_8 = 0x42800000;
      }
      goto switchD_101b9d48_caseD_b2;
    }
  }
switchD_101b9d48_caseD_af:
  param_3 = 0;
LAB_101b9cd3:
  pCVar3 = self[1].vftable;
  this_00 = *(CNodeVariable **)((int)pCVar3->QueryInterface + 0xe4);
  D3DXShader_CNodeVariable_Print(this_00);
  lVar1 = ((code)this_00)(pCVar3,param_2,param_3);
  return lVar1;
}

#endif
// ==========================================================================
// SetTextureStageState
// Address: 101b9da0   Size: 45 bytes
// Mangled: ?SetTextureStageState@CStateCaptureDevice@D3DXEffects@@UAGJKW4_D3DTEXTURESTAGESTATETYPE@@K@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CStateCaptureDevice_SetTextureStageState(unsigned
   long,enum _D3DTEXTURESTAGESTATETYPE,unsigned long) */

long D3DXEffects_CStateCaptureDevice_SetTextureStageState
               (CStateCaptureDevice *self,ulong param_2,_D3DTEXTURESTAGESTATETYPE param_3,
               ulong param_4)

{
  CNodeVariable *this_00;
  long lVar1;
  CStateCaptureDevice_vtbl *pCVar2;
  
  pCVar2 = self[1].vftable;
  this_00 = *(CNodeVariable **)((int)pCVar2->QueryInterface + 0x10c);
  D3DXShader_CNodeVariable_Print(this_00);
  lVar1 = ((code)this_00)(pCVar2,param_2,param_3,param_4);
  return lVar1;
}

// ==========================================================================
// SetNPatchMode
// Address: 101b9de0   Size: 41 bytes
// Mangled: ?SetNPatchMode@CStateCaptureDevice@D3DXEffects@@UAGJM@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CStateCaptureDevice_SetNPatchMode(float) */

long D3DXEffects_CStateCaptureDevice_SetNPatchMode(CStateCaptureDevice *self,float param_2)

{
  CNodeVariable *this_00;
  long lVar1;
  CStateCaptureDevice_vtbl *pCVar2;
  undefined4 uVar3;
  
  pCVar2 = self[1].vftable;
  uVar3 = 0;
  this_00 = *(CNodeVariable **)((int)pCVar2->QueryInterface + 0x13c);
  D3DXShader_CNodeVariable_Print(this_00);
  lVar1 = ((code)this_00)(pCVar2,uVar3);
  return lVar1;
}

// ==========================================================================
// SetFVF
// Address: 101b9e10   Size: 38 bytes
// Mangled: ?SetFVF@CStateCaptureDevice@D3DXEffects@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects_CStateCaptureDevice_SetFVF(unsigned long) */

long D3DXEffects_CStateCaptureDevice_SetFVF(CStateCaptureDevice *self,ulong param_2)

{
  CNodeVariable *this_00;
  long lVar1;
  CStateCaptureDevice_vtbl *pCVar2;
  undefined4 uVar3;
  
  uVar3 = 2;
  pCVar2 = self[1].vftable;
  this_00 = *(CNodeVariable **)((int)pCVar2->QueryInterface + 0x164);
  D3DXShader_CNodeVariable_Print(this_00);
  lVar1 = ((code)this_00)(pCVar2,uVar3);
  return lVar1;
}

