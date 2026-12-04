// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex
#include "../types.h"

// ==========================================================================
// D3DXTex__InternalCopy
// Address: 1800b2c38   Size: 361 bytes
// Mangled: ?InternalCopy@D3DXTex@@YAJPEAUIDirect3DSurface9@@0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl D3DXTex__InternalCopy(struct IDirect3DSurface9 * __ptr64,struct IDirect3DSurface9 *
   __ptr64) */

long __cdecl D3DXTex__InternalCopy(IDirect3DSurface9 *param_1,IDirect3DSurface9 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  void *_Src;
  void *_Dst;
  undefined1 auStack_a8[48];
  undefined8 local_78;
  void *pvStack_70;
  undefined8 local_68;
  void *pvStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_a8;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_68 = 0;
  pvStack_60 = (void *)0x0;
  local_78 = 0;
  pvStack_70 = (void *)0x0;
  (**(code **)(*(longlong *)param_1 + 0x60))(0,&local_58);
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,&local_68,0,0);
  uVar4 = 0;
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*(longlong *)param_2 + 0x68))(param_2,&local_78,0,0);
    if (iVar1 < 0) {
      (**(code **)(*(longlong *)param_1 + 0x70))(param_1);
    }
    else {
      if (((((int)local_58 == 0x31545844) || ((int)local_58 == 0x32545844)) ||
          ((int)local_58 == 0x33545844)) ||
         (((int)local_58 == 0x34545844 || ((int)local_58 == 0x35545844)))) {
        uVar2 = GhidraSub((void *)&(uStack_40), 4, 4) + 3 >> 2;
        uStack_40 = CONCAT44(uVar2,(undefined4)uStack_40);
      }
      else {
        uVar2 = GhidraSub((void *)&(uStack_40), 4, 4);
      }
      uVar3 = (uint)local_68;
      if ((int)(uint)local_78 < (int)(uint)local_68) {
        uVar3 = (uint)local_78;
      }
      if (uVar2 != 0) {
        _Src = pvStack_60;
        _Dst = pvStack_70;
        do {
          memcpy(_Dst,_Src,(ulonglong)uVar3);
          uVar4 = uVar4 + 1;
          _Src = (void *)((longlong)_Src + (longlong)(int)(uint)local_68);
          _Dst = (void *)((longlong)_Dst + (longlong)(int)(uint)local_78);
        } while (uVar4 < GhidraSub((void *)&(uStack_40), 4, 4));
      }
      (**(code **)(*(longlong *)param_2 + 0x70))(param_2);
      (**(code **)(*(longlong *)param_1 + 0x70))(param_1);
      iVar1 = 0;
    }
  }
  return iVar1;
}

// ==========================================================================
// D3DXTex__LF_SetupLinear
// Address: 1800b7454   Size: 333 bytes
// ==========================================================================
void * D3DXTex__LF_SetupLinear(uint param_1,uint param_2,int param_3)

{
  undefined1 auVar1[16];
  __uint64 _Var2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  CD3DXNEW *pCVar6;
  uint *puVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  
  GhidraSub((void *)&(auVar1), 8, 8) = 0;
  GhidraSub((void *)&(auVar1), 0, 8) = CONCAT44(0,param_2);
  pCVar6 = SUB168(ZEXT816(0x10) * auVar1,8);
  _Var2 = SUB168(ZEXT816(0x10) * auVar1,0);
  if (pCVar6 != (CD3DXNEW *)0x0) {
    _Var2 = 0xffffffffffffffff;
  }
  pvVar3 = operator_new(_Var2,pCVar6);
  if (pvVar3 != (void *)0x0) {
    uVar8 = 0;
    fVar10 = (float)param_1 / (float)CONCAT44(0,param_2);
    if (param_2 != 0) {
      puVar7 = (uint *)((longlong)pvVar3 + 8);
      if (param_3 == 0) {
        do {
          fVar9 = ((float)uVar8 + 0.5) * fVar10 + 0.5;
          uVar5 = (uint)fVar9;
          uVar4 = 0;
          if (-1 < (int)(uVar5 - 1)) {
            uVar4 = uVar5 - 1;
          }
          puVar7[-2] = uVar4;
          uVar4 = param_1 - 1;
          if (uVar5 < param_1) {
            uVar4 = uVar5;
          }
          uVar8 = uVar8 + 1;
          *puVar7 = uVar4;
          fVar9 = ((float)(int)uVar5 + 1.0) - fVar9;
          puVar7[-1] = (uint)fVar9;
          puVar7[1] = (uint)(1.0 - fVar9);
          puVar7 = puVar7 + 4;
        } while (uVar8 < param_2);
      }
      else {
        do {
          fVar9 = ((float)uVar8 + 0.5) * fVar10 + 0.5;
          uVar5 = (uint)fVar9;
          uVar4 = param_1;
          if (-1 < (int)(uVar5 - 1)) {
            uVar4 = uVar5;
          }
          puVar7[-2] = uVar4 - 1;
          uVar8 = uVar8 + 1;
          *puVar7 = -(uint)(uVar5 < param_1) & uVar5;
          fVar9 = ((float)(int)uVar5 + 1.0) - fVar9;
          puVar7[-1] = (uint)fVar9;
          puVar7[1] = (uint)(1.0 - fVar9);
          puVar7 = puVar7 + 4;
        } while (uVar8 < param_2);
      }
    }
  }
  return pvVar3;
}

// ==========================================================================
// D3DXTex__TF_SetupTriangle
// Address: 1800b75a8   Size: 824 bytes
// ==========================================================================
uint * D3DXTex__TF_SetupTriangle(uint param_1,uint param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    fVar11 = (float)param_2;
    uVar5 = 0x10;
    fVar17 = fVar11 / (float)param_1;
    if (param_1 != 0) {
      uVar6 = 0;
      do {
        uVar2 = uVar6 + 1;
        fVar12 = ((float)uVar6 - 0.5) * fVar17;
        uVar5 = (ulonglong)
                (uint)((int)uVar5 +
                      (int)(longlong)(((fVar12 + fVar17) - fVar12) + (float)(param_3 != 0) + 1.0) *
                      0x10 + 0xc);
        uVar6 = uVar2;
      } while (uVar2 < param_1);
    }
    puVar1 = operator_new(uVar5,(CD3DXNEW *)uVar5);
    if (puVar1 != (uint *)0x0) {
      iVar9 = 0;
      uVar10 = 0;
      uVar6 = 4;
      uVar2 = uVar6;
      if (param_1 != 0) {
        do {
          fVar12 = 0.0;
          uVar2 = uVar6 + 4;
          uVar7 = 0;
          do {
            fVar18 = ((float)uVar7 + (float)uVar10) - 0.5;
            fVar20 = fVar18 * fVar17;
            fVar19 = fVar20 + fVar17;
            fVar13 = fVar20;
            if (param_3 == 0) {
              fVar13 = 0.0;
              if (0.0 <= fVar20) {
                fVar13 = fVar20;
              }
              fVar20 = fVar11;
              if (fVar19 <= fVar11) {
                fVar20 = fVar19;
              }
              fVar19 = fVar20;
            }
            fVar20 = (float)_o_floorf(fVar13);
            iVar4 = (int)fVar20;
            fVar20 = (float)iVar4;
            if (fVar20 < fVar19) {
              iVar8 = iVar4 - param_2;
              do {
                if (iVar4 < 0) {
                  iVar3 = param_2 * 2 + iVar8;
                }
                else {
                  iVar3 = iVar4;
                  if ((int)param_2 <= iVar4) {
                    iVar3 = iVar8;
                  }
                }
                if (iVar3 != iVar9) {
                  if (1e-05 < fVar12) {
                    uVar5 = (ulonglong)uVar2;
                    uVar2 = uVar2 + 8;
                    *(float *)(uVar5 + 4 + (longlong)puVar1) = fVar12;
                    *(int *)(uVar5 + (longlong)puVar1) = iVar9;
                  }
                  fVar12 = 0.0;
                  iVar9 = iVar3;
                }
                fVar16 = fVar13;
                if (fVar13 <= fVar20) {
                  fVar16 = fVar20;
                }
                fVar15 = fVar19;
                if (fVar20 + 1.0 <= fVar19) {
                  fVar15 = fVar20 + 1.0;
                }
                if (param_3 == 0) {
                  if (0.0 <= fVar18) {
                    if (fVar18 + 1.0 < (float)param_1) goto LAB_1800b77f1;
                    fVar14 = 0.0;
                  }
                  else {
                    fVar14 = 1.0;
                  }
                }
                else {
LAB_1800b77f1:
                  fVar14 = (fVar15 + fVar16) * (0.5 / fVar17) - fVar18;
                }
                if (uVar7 != 0) {
                  fVar14 = 1.0 - fVar14;
                }
                iVar4 = iVar4 + 1;
                iVar8 = iVar8 + 1;
                fVar20 = (float)iVar4;
                fVar12 = fVar12 + (fVar15 - fVar16) * fVar14;
              } while (fVar20 < fVar19);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < 2);
          if (1e-05 < fVar12) {
            uVar5 = (ulonglong)uVar2;
            uVar2 = uVar2 + 8;
            *(float *)(uVar5 + 4 + (longlong)puVar1) = fVar12;
            *(int *)(uVar5 + (longlong)puVar1) = iVar9;
          }
          uVar10 = uVar10 + 1;
          *(uint *)((ulonglong)uVar6 + (longlong)puVar1) = uVar2 - uVar6;
          uVar6 = uVar2;
        } while (uVar10 < param_1);
      }
      *puVar1 = uVar2;
      return puVar1;
    }
  }
  return (uint *)0x0;
}

// ==========================================================================
// D3DXTex__c_BoxFilter2D_A8R8G8B8
// Address: 1800b78f0   Size: 290 bytes
// Mangled: ?c_BoxFilter2D_A8R8G8B8@D3DXTex@@YAJPEAI0IIII@Z
// ==========================================================================
/* long __cdecl D3DXTex__c_BoxFilter2D_A8R8G8B8(unsigned int * __ptr64,unsigned int *
   __ptr64,unsigned int,unsigned int,unsigned int,unsigned int) */

long __cdecl
D3DXTex__c_BoxFilter2D_A8R8G8B8
          (uint *param_1,uint *param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  uint *puVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  ulonglong uVar7;
  uint *puVar8;
  uint *puVar9;
  
  puVar6 = (uint *)((ulonglong)(param_4 * param_5) + (longlong)param_2);
  if (param_2 < puVar6) {
    uVar7 = (ulonglong)param_5;
    uVar3 = (ulonglong)param_3;
    puVar5 = param_2 + uVar3;
    do {
      if (puVar5 + -uVar3 < puVar5) {
        puVar8 = param_1;
        puVar9 = puVar5 + (1 - uVar3);
        do {
          uVar2 = *(uint *)((uVar7 - 4) + (longlong)puVar9);
          uVar4 = (uVar2 >> 2 & 0x3fc03fc0) +
                  (*(uint *)((longlong)puVar9 + uVar7) >> 2 & 0x3fc03fc0) +
                  (*puVar9 >> 2 & 0x3fc03fc0) + (puVar9[-1] >> 2 & 0x3fc03fc0) + 0x800080;
          *puVar8 = ((uVar2 & 0xff00ff) + 0x20002 +
                     (*(uint *)((longlong)puVar9 + uVar7) & 0xff00ff) + (*puVar9 & 0xff00ff) +
                     (puVar9[-1] & 0xff00ff) >> 2 ^ uVar4) & 0xff00ff ^ uVar4;
          puVar1 = puVar9 + 1;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 2;
        } while (puVar1 < puVar5);
      }
      puVar5 = (uint *)((longlong)puVar5 + uVar7 * 2);
      param_1 = (uint *)((longlong)param_1 + (ulonglong)param_6);
    } while (puVar5 + -uVar3 < puVar6);
  }
  return 0;
}

// ==========================================================================
// D3DXTex__c_BoxFilter2D_X8R8G8B8
// Address: 1800b7a20   Size: 282 bytes
// ==========================================================================
undefined8
D3DXTex__c_BoxFilter2D_X8R8G8B8
          (uint *param_1,uint *param_2,ulonglong param_3,int param_4,uint param_5,uint param_6)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint *puVar7;
  uint *puVar8;
  
  puVar4 = (uint *)((ulonglong)(param_4 * param_5) + (longlong)param_2);
  if (param_2 < puVar4) {
    uVar6 = (ulonglong)param_5;
    uVar5 = param_3 & 0xffffffff;
    puVar3 = param_2 + uVar5;
    do {
      if (puVar3 + -uVar5 < puVar3) {
        puVar7 = param_1;
        puVar8 = puVar3 + (1 - uVar5);
        do {
          uVar2 = *(uint *)((uVar6 - 4) + (longlong)puVar8);
          puVar1 = puVar8 + 1;
          *puVar7 = ((*puVar8 & 0xff00ff) +
                     (puVar8[-1] & 0xff00ff) + (uVar2 & 0xff00ff) +
                     (*(uint *)((longlong)puVar8 + uVar6) & 0xff00ff) + 0x20002 & 0x3fc03fc |
                    (*puVar8 & 0xff00) + 0x200 +
                    (puVar8[-1] & 0xff00) + (uVar2 & 0xff00) +
                    (*(uint *)((longlong)puVar8 + uVar6) & 0xff00) & 0x3fc00) >> 2;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 2;
        } while (puVar1 < puVar3);
      }
      puVar3 = (uint *)((longlong)puVar3 + uVar6 * 2);
      param_1 = (uint *)((longlong)param_1 + (ulonglong)param_6);
    } while (puVar3 + -uVar5 < puVar4);
  }
  return 0;
}

// ==========================================================================
// D3DXTex__init_BoxFilter2D_A8R8G8B8
// Address: 1800b7b50   Size: 33 bytes
// ==========================================================================
void D3DXTex__init_BoxFilter2D_A8R8G8B8
               (uint *param_1,uint *param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  g_pBoxFilter2D_A8R8G8B8 = c_BoxFilter2D_A8R8G8B8;
  g_pBoxFilter2D_X8R8G8B8 = c_BoxFilter2D_X8R8G8B8;
  c_BoxFilter2D_A8R8G8B8(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// D3DXTex__init_BoxFilter2D_X8R8G8B8
// Address: 1800b7b80   Size: 33 bytes
// ==========================================================================
void D3DXTex__init_BoxFilter2D_X8R8G8B8
               (uint *param_1,uint *param_2,ulonglong param_3,int param_4,uint param_5,uint param_6)

{
  g_pBoxFilter2D_A8R8G8B8 = c_BoxFilter2D_A8R8G8B8;
  g_pBoxFilter2D_X8R8G8B8 = c_BoxFilter2D_X8R8G8B8;
  c_BoxFilter2D_X8R8G8B8(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// D3DXTex__D3DXDecodeDXT1
// Address: 1800f7540   Size: 474 bytes
// Mangled: ?D3DXDecodeDXT1@D3DXTex@@YAJPEAUD3DXCOLOR@@PEBE@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl D3DXTex__D3DXDecodeDXT1(struct D3DXCOLOR * __ptr64,unsigned char const * __ptr64) */

long __cdecl D3DXTex__D3DXDecodeDXT1(D3DXCOLOR *param_1,uchar *param_2)

{
  ushort uVar1;
  undefined8 uVar2;
  float *pfVar3;
  uint uVar4;
  longlong lVar5;
  undefined1 auStack_78[32];
  float local_58 [12];
  float local_28 [4];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_78;
  _vector_constructor_iterator_(local_58,0x10,4,ImagingEngine__PixelABGR16__PixelABGR16);
  uVar1 = *(ushort *)(param_2 + 2);
  local_58[3] = 1.0;
  local_58[7] = 1.0;
  local_58[0] = (float)(*(ushort *)param_2 >> 0xb) * 0.032258064;
  local_58[1] = (float)(*(ushort *)param_2 >> 5 & 0x3f) * 0.015873017;
  local_58[2] = (float)(*(ushort *)param_2 & 0x1f) * 0.032258064;
  local_58[4] = (float)(uVar1 >> 0xb) * 0.032258064;
  lVar5 = 4;
  local_58[5] = (float)(uVar1 >> 5 & 0x3f) * 0.015873017;
  pfVar3 = local_58;
  local_58[6] = (float)(uVar1 & 0x1f) * 0.032258064;
  if (uVar1 < *(ushort *)param_2) {
    do {
      pfVar3[8] = (pfVar3[4] - *pfVar3) * 0.33333334 + *pfVar3;
      pfVar3 = pfVar3 + 1;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    pfVar3 = local_58;
    lVar5 = 4;
    do {
      pfVar3[0xc] = (pfVar3[4] - *pfVar3) * 0.6666667 + *pfVar3;
      pfVar3 = pfVar3 + 1;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  else {
    do {
      pfVar3[8] = (pfVar3[4] - *pfVar3) * 0.5 + *pfVar3;
      pfVar3 = pfVar3 + 1;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    local_28[0] = 0.0;
    local_28[1] = 0.0;
    local_28[2] = 0.0;
    local_28[3] = 0.0;
  }
  lVar5 = 0x10;
  uVar4 = *(uint *)(param_2 + 4);
  do {
    uVar2 = *(undefined8 *)(local_58 + (ulonglong)(uVar4 & 3) * 4 + 2);
    *(undefined8 *)param_1 = *(undefined8 *)(local_58 + (ulonglong)(uVar4 & 3) * 4);
    *(undefined8 *)(param_1 + 8) = uVar2;
    param_1 = param_1 + 0x10;
    lVar5 = lVar5 + -1;
    uVar4 = uVar4 >> 2;
  } while (lVar5 != 0);
  return 0;
}

// ==========================================================================
// D3DXTex__D3DXDecodeDXT2
// Address: 1800f7730   Size: 44 bytes
// Mangled: ?D3DXDecodeDXT2@D3DXTex@@YAJPEAUD3DXCOLOR@@PEBE@Z
// ==========================================================================
/* long __cdecl D3DXTex__D3DXDecodeDXT2(struct D3DXCOLOR * __ptr64,unsigned char const * __ptr64) */

long __cdecl D3DXTex__D3DXDecodeDXT2(D3DXCOLOR *param_1,uchar *param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  lVar1 = D3DXDecodeDXT3(param_1,param_2);
  lVar3 = 0;
  if (-1 < lVar1) {
    iVar2 = DecodePremult((longlong)param_1);
    lVar1 = lVar3;
    if (iVar2 < 0) {
      lVar1 = iVar2;
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXTex__D3DXDecodeDXT3
// Address: 1800f7770   Size: 143 bytes
// Mangled: ?D3DXDecodeDXT3@D3DXTex@@YAJPEAUD3DXCOLOR@@PEBE@Z
// ==========================================================================
/* long __cdecl D3DXTex__D3DXDecodeDXT3(struct D3DXCOLOR * __ptr64,unsigned char const * __ptr64) */

long __cdecl D3DXTex__D3DXDecodeDXT3(D3DXCOLOR *param_1,uchar *param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  D3DXCOLOR *pDVar5;
  longlong lVar6;
  
  lVar1 = D3DXDecodeDXT1(param_1,param_2 + 8);
  if (-1 < lVar1) {
    uVar3 = *(uint *)param_2;
    pDVar5 = param_1 + 0xc;
    lVar4 = 8;
    lVar6 = 8;
    do {
      uVar2 = uVar3 & 0xf;
      uVar3 = uVar3 >> 4;
      *(float *)pDVar5 = (float)uVar2 * 0.06666667;
      pDVar5 = pDVar5 + 0x10;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
    uVar3 = *(uint *)(param_2 + 4);
    pDVar5 = param_1 + 0x8c;
    do {
      uVar2 = uVar3 & 0xf;
      uVar3 = uVar3 >> 4;
      *(float *)pDVar5 = (float)uVar2 * 0.06666667;
      pDVar5 = pDVar5 + 0x10;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// D3DXTex__D3DXDecodeDXT4
// Address: 1800f7810   Size: 44 bytes
// Mangled: ?D3DXDecodeDXT4@D3DXTex@@YAJPEAUD3DXCOLOR@@PEBE@Z
// ==========================================================================
/* long __cdecl D3DXTex__D3DXDecodeDXT4(struct D3DXCOLOR * __ptr64,unsigned char const * __ptr64) */

long __cdecl D3DXTex__D3DXDecodeDXT4(D3DXCOLOR *param_1,uchar *param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  lVar1 = D3DXDecodeDXT5(param_1,param_2);
  lVar3 = 0;
  if (-1 < lVar1) {
    iVar2 = DecodePremult((longlong)param_1);
    lVar1 = lVar3;
    if (iVar2 < 0) {
      lVar1 = iVar2;
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXTex__D3DXDecodeDXT5
// Address: 1800f7850   Size: 412 bytes
// Mangled: ?D3DXDecodeDXT5@D3DXTex@@YAJPEAUD3DXCOLOR@@PEBE@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl D3DXTex__D3DXDecodeDXT5(struct D3DXCOLOR * __ptr64,unsigned char const * __ptr64) */

long __cdecl D3DXTex__D3DXDecodeDXT5(D3DXCOLOR *param_1,uchar *param_2)

{
  long lVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  float *pfVar5;
  D3DXCOLOR *pDVar6;
  longlong lVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_58[32];
  float local_38 [6];
  undefined4 local_20;
  undefined4 local_1c;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  lVar1 = D3DXDecodeDXT1(param_1,param_2 + 8);
  if (-1 < lVar1) {
    pfVar5 = local_38 + 2;
    uVar4 = 1;
    local_38[0] = (float)*param_2 * 0.003921569;
    local_38[1] = (float)param_2[1] * 0.003921569;
    fVar9 = local_38[0];
    fVar10 = local_38[1];
    if (param_2[1] < *param_2) {
      while( true ) {
        uVar2 = 7 - uVar4;
        uVar3 = (ulonglong)uVar4;
        uVar4 = uVar4 + 1;
        *pfVar5 = ((float)uVar2 * fVar9 + (float)uVar3 * fVar10) * 0.14285715;
        pfVar5 = pfVar5 + 1;
        if (6 < uVar4) break;
        fVar9 = local_38[0];
        fVar10 = local_38[1];
      }
    }
    else {
      while( true ) {
        uVar2 = 5 - uVar4;
        uVar3 = (ulonglong)uVar4;
        uVar4 = uVar4 + 1;
        *pfVar5 = ((float)uVar2 * fVar9 + (float)uVar3 * fVar10) * 0.2;
        pfVar5 = pfVar5 + 1;
        if (4 < uVar4) break;
        fVar9 = local_38[0];
        fVar10 = local_38[1];
      }
      local_20 = 0;
      local_1c = 0x3f800000;
    }
    pDVar6 = param_1 + 0xc;
    lVar7 = 8;
    lVar8 = 8;
    uVar4 = (uint)*(uint3 *)(param_2 + 2);
    do {
      *(float *)pDVar6 = local_38[uVar4 & 7];
      pDVar6 = pDVar6 + 0x10;
      lVar8 = lVar8 + -1;
      uVar4 = uVar4 >> 3;
    } while (lVar8 != 0);
    pDVar6 = param_1 + 0x8c;
    uVar4 = (uint)*(uint3 *)(param_2 + 5);
    do {
      *(float *)pDVar6 = local_38[uVar4 & 7];
      pDVar6 = pDVar6 + 0x10;
      lVar7 = lVar7 + -1;
      uVar4 = uVar4 >> 3;
    } while (lVar7 != 0);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// D3DXTex__D3DXEncodeDXT1
// Address: 1800f7a00   Size: 420 bytes
// Mangled: ?D3DXEncodeDXT1@D3DXTex@@YAJPEAEPEBUD3DXCOLOR@@H@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl D3DXTex__D3DXEncodeDXT1(unsigned char * __ptr64,struct D3DXCOLOR const *
   __ptr64,int) */

long __cdecl D3DXTex__D3DXEncodeDXT1(uchar *param_1,D3DXCOLOR *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  D3DXCOLOR *pDVar8;
  float fVar9;
  undefined1 auStack_198[32];
  float local_178 [14];
  D3DXCOLOR aDStack_140 [4];
  D3DXCOLOR aDStack_13c [4];
  D3DXCOLOR local_138 [4];
  D3DXCOLOR local_134 [252];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_198;
  _vector_constructor_iterator_(local_138,0x10,0x10,ImagingEngine__PixelABGR16__PixelABGR16);
  if (param_3 != 0) {
    memset(local_178,0,0x40);
    pfVar7 = local_178;
    pDVar8 = param_2 + 8;
    uVar4 = 3;
    do {
      fVar1 = *(float *)(pDVar8 + 4);
      fVar2 = *pfVar7;
      *(undefined4 *)(pDVar8 + (longlong)(local_138 + -(longlong)param_2 + -8)) =
           *(undefined4 *)(pDVar8 + -8);
      uVar6 = uVar4 - 3 & 3;
      *(undefined4 *)(pDVar8 + (longlong)(aDStack_13c + -(longlong)param_2)) =
           *(undefined4 *)(pDVar8 + -4);
      *(undefined4 *)(pDVar8 + (longlong)(local_138 + -(longlong)param_2)) = *(undefined4 *)pDVar8;
      fVar9 = (float)(int)(fVar1 + fVar2 + 0.5);
      *(float *)(pDVar8 + (longlong)(local_134 + -(longlong)param_2)) = fVar9;
      fVar9 = (fVar1 + fVar2) - fVar9;
      if (uVar6 != 3) {
        local_178[uVar4 - 2] = fVar9 * 0.4375 + local_178[uVar4 - 2];
      }
      if (uVar4 - 3 < 0xc) {
        if (uVar6 != 0) {
          local_178[uVar4] = fVar9 * 0.1875 + local_178[uVar4];
        }
        local_178[uVar4 + 1] = fVar9 * 0.3125 + local_178[uVar4 + 1];
        if (uVar6 != 3) {
          local_178[uVar4 + 2] = fVar9 * 0.0625 + local_178[uVar4 + 2];
        }
      }
      pDVar8 = pDVar8 + 0x10;
      pfVar7 = pfVar7 + 1;
      uVar6 = uVar4 - 2;
      uVar4 = uVar4 + 1;
    } while (uVar6 < 0x10);
    param_2 = local_138;
  }
  uVar3 = EncodeDXT1((ushort *)param_1,(longlong)param_2,1,param_3);
  iVar5 = 0;
  if ((int)uVar3 < 0) {
    iVar5 = (int)uVar3;
  }
  return iVar5;
}

// ==========================================================================
// D3DXTex__D3DXEncodeDXT2
// Address: 1800f7bb0   Size: 132 bytes
// Mangled: ?D3DXEncodeDXT2@D3DXTex@@YAJPEAEPEBUD3DXCOLOR@@H@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl D3DXTex__D3DXEncodeDXT2(unsigned char * __ptr64,struct D3DXCOLOR const *
   __ptr64,int) */

long __cdecl D3DXTex__D3DXEncodeDXT2(uchar *param_1,D3DXCOLOR *param_2,int param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 auStack_148[32];
  D3DXCOLOR local_128 [256];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_148;
  _vector_constructor_iterator_(local_128,0x10,0x10,ImagingEngine__PixelABGR16__PixelABGR16);
  uVar3 = EncodePremult((longlong)local_128,(longlong)param_2);
  iVar1 = (int)uVar3;
  if (-1 < iVar1) {
    lVar2 = D3DXEncodeDXT3(param_1,local_128,param_3);
    iVar1 = 0;
    if (lVar2 < 0) {
      iVar1 = lVar2;
    }
  }
  return iVar1;
}

// ==========================================================================
// D3DXTex__D3DXEncodeDXT3
// Address: 1800f7c40   Size: 356 bytes
// Mangled: ?D3DXEncodeDXT3@D3DXTex@@YAJPEAEPEBUD3DXCOLOR@@H@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl D3DXTex__D3DXEncodeDXT3(unsigned char * __ptr64,struct D3DXCOLOR const *
   __ptr64,int) */

long __cdecl D3DXTex__D3DXEncodeDXT3(uchar *param_1,D3DXCOLOR *param_2,int param_3)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  float *pfVar4;
  uint uVar5;
  float *pfVar6;
  D3DXCOLOR *pDVar7;
  ulonglong uVar8;
  float fVar9;
  undefined1 auStack_98[32];
  float local_78 [16];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_98;
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  if (param_3 != 0) {
    memset(local_78,0,0x40);
  }
  uVar5 = 0;
  pfVar6 = local_78;
  uVar8 = 0;
  pDVar7 = param_2 + 0xc;
  pfVar4 = local_78 + 3;
  do {
    fVar9 = *(float *)pDVar7;
    if (param_3 != 0) {
      fVar9 = fVar9 + *pfVar6;
    }
    uVar3 = (uint)(fVar9 * 15.0 + 0.5);
    *(uint *)(param_1 + (uVar8 >> 3) * 4) =
         *(uint *)(param_1 + (uVar8 >> 3) * 4) >> 4 | uVar3 << 0x1c;
    if (param_3 != 0) {
      uVar1 = uVar5 & 3;
      fVar9 = fVar9 - (float)uVar3 * 0.06666667;
      if (uVar1 != 3) {
        pfVar4[-2] = fVar9 * 0.4375 + pfVar4[-2];
      }
      if (uVar5 < 0xc) {
        if (uVar1 != 0) {
          *pfVar4 = fVar9 * 0.1875 + *pfVar4;
        }
        pfVar4[1] = fVar9 * 0.3125 + pfVar4[1];
        if (uVar1 != 3) {
          pfVar4[2] = fVar9 * 0.0625 + pfVar4[2];
        }
      }
    }
    uVar5 = uVar5 + 1;
    uVar8 = uVar8 + 1;
    pfVar4 = pfVar4 + 1;
    pDVar7 = pDVar7 + 0x10;
    pfVar6 = pfVar6 + 1;
  } while (uVar5 < 0x10);
  uVar2 = EncodeDXT1((ushort *)(param_1 + 8),(longlong)param_2,0,param_3);
  return (long)uVar2;
}

// ==========================================================================
// D3DXTex__D3DXEncodeDXT4
// Address: 1800f7db0   Size: 132 bytes
// Mangled: ?D3DXEncodeDXT4@D3DXTex@@YAJPEAEPEBUD3DXCOLOR@@H@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl D3DXTex__D3DXEncodeDXT4(unsigned char * __ptr64,struct D3DXCOLOR const *
   __ptr64,int) */

long __cdecl D3DXTex__D3DXEncodeDXT4(uchar *param_1,D3DXCOLOR *param_2,int param_3)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 auStack_148[32];
  D3DXCOLOR local_128 [256];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_148;
  _vector_constructor_iterator_(local_128,0x10,0x10,ImagingEngine__PixelABGR16__PixelABGR16);
  uVar3 = EncodePremult((longlong)local_128,(longlong)param_2);
  iVar1 = (int)uVar3;
  if (-1 < iVar1) {
    lVar2 = D3DXEncodeDXT5(param_1,local_128,param_3);
    iVar1 = 0;
    if (lVar2 < 0) {
      iVar1 = lVar2;
    }
  }
  return iVar1;
}

// ==========================================================================
// D3DXTex__D3DXEncodeDXT5
// Address: 1800f7e40   Size: 1424 bytes
// Mangled: ?D3DXEncodeDXT5@D3DXTex@@YAJPEAEPEBUD3DXCOLOR@@H@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl D3DXTex__D3DXEncodeDXT5(unsigned char * __ptr64,struct D3DXCOLOR const *
   __ptr64,int) */

long __cdecl D3DXTex__D3DXEncodeDXT5(uchar *param_1,D3DXCOLOR *param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  uchar uVar3;
  uchar uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float *pfVar8;
  ulonglong uVar9;
  D3DXCOLOR *pDVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  uint uVar14;
  undefined *puVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auStack_178[32];
  float local_158;
  float local_154;
  D3DXCOLOR *local_150;
  float local_148 [6];
  undefined4 local_130;
  undefined4 local_12c;
  float local_128 [32];
  ulonglong local_a8;
  
  local_a8 = __security_cookie ^ (ulonglong)auStack_178;
  pDVar10 = param_2 + 0xc;
  fVar18 = *(float *)pDVar10;
  local_150 = param_2;
  if (param_3 != 0) {
    memset(local_128,0,0x40);
  }
  lVar13 = 0;
  fVar19 = fVar18;
  uVar5 = 3;
  do {
    fVar16 = *(float *)pDVar10;
    if (param_3 != 0) {
      fVar16 = fVar16 + *(float *)((longlong)local_128 + lVar13);
    }
    fVar17 = (float)(int)(fVar16 * 255.0 + 0.5) * 0.003921569;
    *(float *)((longlong)local_128 + lVar13 + 0x40) = fVar17;
    if (fVar18 <= fVar17) {
      fVar20 = fVar17;
      if (fVar17 <= fVar19) {
        fVar20 = fVar19;
      }
    }
    else {
      fVar18 = fVar17;
      fVar20 = fVar19;
    }
    if (param_3 != 0) {
      fVar16 = fVar16 - fVar17;
      uVar11 = uVar5 - 3 & 3;
      if (uVar11 != 3) {
        local_128[uVar5 - 2] = fVar16 * 0.4375 + local_128[uVar5 - 2];
      }
      if (uVar5 - 3 < 0xc) {
        if (uVar11 != 0) {
          local_128[uVar5] = fVar16 * 0.1875 + local_128[uVar5];
        }
        local_128[uVar5 + 1] = fVar16 * 0.3125 + local_128[uVar5 + 1];
        if (uVar11 != 3) {
          local_128[uVar5 + 2] = fVar16 * 0.0625 + local_128[uVar5 + 2];
        }
      }
    }
    pDVar10 = pDVar10 + 0x10;
    lVar13 = lVar13 + 4;
    uVar11 = uVar5 - 2;
    fVar19 = fVar20;
    uVar5 = uVar5 + 1;
  } while (uVar11 < 0x10);
  uVar2 = EncodeDXT1((ushort *)(param_1 + 8),(longlong)param_2,0,param_3);
  iVar1 = (int)uVar2;
  if (-1 < iVar1) {
    if (fVar18 == 1.0) {
      param_1[0] = 0xff;
      param_1[1] = 0xff;
    }
    else {
      if ((fVar18 == 0.0) || (fVar20 == 1.0)) {
        uVar5 = 6;
      }
      else {
        uVar5 = 8;
      }
      local_158 = 0.0;
      local_154 = 0.0;
      OptimizeAlpha(&local_158,&local_154,local_128 + 0x10,uVar5);
      uVar11 = (uint)(local_158 * 255.0 + 0.5);
      uVar6 = (uint)(local_154 * 255.0 + 0.5);
      fVar19 = (float)(uVar11 & 0xff) * 0.003921569;
      fVar18 = (float)(uVar6 & 0xff) * 0.003921569;
      uVar3 = (uchar)uVar11;
      uVar4 = (uchar)uVar6;
      if ((uVar5 != 8) || (uVar3 != uVar4)) {
        if (uVar5 == 6) {
          *param_1 = uVar3;
          uVar11 = 1;
          param_1[1] = uVar4;
          pfVar8 = local_148 + 2;
          local_148[0] = fVar19;
          local_148[1] = fVar18;
          while( true ) {
            uVar6 = 5 - uVar11;
            uVar9 = (ulonglong)uVar11;
            uVar11 = uVar11 + 1;
            *pfVar8 = ((float)uVar6 * fVar19 + (float)uVar9 * fVar18) * 0.2;
            pfVar8 = pfVar8 + 1;
            if (4 < uVar11) break;
            fVar18 = local_148[1];
            fVar19 = local_148[0];
          }
          local_130 = 0;
          puVar15 = &DAT_1801b8c88;
          local_12c = 0x3f800000;
        }
        else {
          *param_1 = uVar4;
          pfVar8 = local_148 + 2;
          param_1[1] = uVar3;
          uVar11 = 1;
          local_148[0] = fVar18;
          local_148[1] = fVar19;
          while( true ) {
            uVar6 = 7 - uVar11;
            uVar9 = (ulonglong)uVar11;
            uVar11 = uVar11 + 1;
            *pfVar8 = ((float)uVar6 * fVar18 + (float)uVar9 * fVar19) * 0.14285715;
            pfVar8 = pfVar8 + 1;
            if (6 < uVar11) break;
            fVar18 = local_148[0];
            fVar19 = local_148[1];
          }
          puVar15 = &DAT_1801b8ca0;
        }
        fVar18 = local_148[0];
        if (local_148[0] == local_148[1]) {
          fVar19 = 0.0;
        }
        else {
          fVar19 = (float)(uVar5 - 1) / (local_148[1] - local_148[0]);
        }
        if (param_3 != 0) {
          memset(local_128,0,0x40);
        }
        uVar11 = 0;
        do {
          uVar6 = uVar11 * 8;
          uVar14 = 0;
          if (uVar6 < uVar6 + 8) {
            pfVar8 = local_128 + uVar6;
            pDVar10 = param_2 + (ulonglong)uVar6 * 0x10 + 0xc;
            uVar12 = uVar6 + 3;
            do {
              fVar16 = *(float *)pDVar10;
              if (param_3 != 0) {
                fVar16 = fVar16 + *pfVar8;
              }
              fVar17 = (fVar16 - fVar18) * fVar19;
              if (0.0 < fVar17) {
                if (fVar17 < (float)(uVar5 - 1)) {
                  uVar9 = (ulonglong)*(uint *)(puVar15 + (longlong)(int)(fVar17 + 0.5) * 4);
                }
                else if ((uVar5 != 6) || (fVar16 < (local_148[1] + 1.0) * 0.5)) {
                  uVar9 = 1;
                }
                else {
                  uVar9 = 7;
                }
              }
              else if ((uVar5 != 6) || (fVar18 * 0.5 < fVar16)) {
                uVar9 = 0;
              }
              else {
                uVar9 = 6;
              }
              uVar14 = (int)uVar9 << 0x15 | uVar14 >> 3;
              if (param_3 != 0) {
                uVar7 = uVar12 - 3 & 3;
                fVar16 = fVar16 - local_148[uVar9];
                if (uVar7 != 3) {
                  local_128[uVar12 - 2] = fVar16 * 0.4375 + local_128[uVar12 - 2];
                }
                if (uVar12 - 3 < 0xc) {
                  if (uVar7 != 0) {
                    local_128[uVar12] = fVar16 * 0.1875 + local_128[uVar12];
                  }
                  local_128[uVar12 + 1] = fVar16 * 0.3125 + local_128[uVar12 + 1];
                  if (uVar7 != 3) {
                    local_128[uVar12 + 2] = fVar16 * 0.0625 + local_128[uVar12 + 2];
                  }
                }
              }
              pDVar10 = pDVar10 + 0x10;
              pfVar8 = pfVar8 + 1;
              uVar7 = uVar12 - 2;
              uVar12 = uVar12 + 1;
            } while (uVar7 < uVar6 + 8);
            param_2 = local_150;
          }
          uVar6 = uVar11 * 3;
          param_1[(ulonglong)uVar6 + 2] = (uchar)uVar14;
          uVar11 = uVar11 + 1;
          param_1[(ulonglong)(uVar6 + 1) + 2] = (uchar)(uVar14 >> 8);
          param_1[(ulonglong)(uVar6 + 2) + 2] = (uchar)(uVar14 >> 0x10);
        } while (uVar11 < 2);
        return 0;
      }
      *param_1 = uVar3;
      param_1[1] = uVar4;
    }
    iVar1 = 0;
    param_1[2] = '\0';
    param_1[3] = '\0';
    param_1[4] = '\0';
    param_1[5] = '\0';
    param_1[6] = '\0';
    param_1[7] = '\0';
  }
  return iVar1;
}

// ==========================================================================
// D3DXTex__DecodePremult
// Address: 1800f83d8   Size: 136 bytes
// ==========================================================================
void D3DXTex__DecodePremult(longlong param_1)

{
  float fVar1;
  longlong lVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  
  pfVar3 = (float *)(param_1 + 4);
  lVar2 = 0x10;
  do {
    fVar1 = pfVar3[2];
    if (fVar1 == 0.0) {
      pfVar3[-1] = 0.0;
      pfVar3[0] = 0.0;
      pfVar3[1] = 0.0;
    }
    else if (fVar1 < 1.0) {
      fVar5 = 1.0 / fVar1;
      if (fVar1 <= pfVar3[-1]) {
        fVar4 = 1.0;
      }
      else {
        fVar4 = pfVar3[-1] * fVar5;
      }
      pfVar3[-1] = fVar4;
      if (fVar1 <= *pfVar3) {
        fVar4 = 1.0;
      }
      else {
        fVar4 = *pfVar3 * fVar5;
      }
      *pfVar3 = fVar4;
      if (fVar1 <= pfVar3[1]) {
        fVar5 = 1.0;
      }
      else {
        fVar5 = pfVar3[1] * fVar5;
      }
      pfVar3[1] = fVar5;
    }
    pfVar3 = pfVar3 + 4;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  return;
}

// ==========================================================================
// D3DXTex__Encode565
// Address: 1800f8468   Size: 132 bytes
// ==========================================================================
undefined4 D3DXTex__Encode565(float *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (0.0 < *param_1 || *param_1 == 0.0) {
    fVar3 = 1.0;
    if (*param_1 <= 1.0) {
      fVar3 = *param_1;
    }
  }
  else {
    fVar3 = 0.0;
  }
  if (0.0 < param_1[1] || param_1[1] == 0.0) {
    fVar4 = 1.0;
    if (param_1[1] <= 1.0) {
      fVar4 = param_1[1];
    }
  }
  else {
    fVar4 = 0.0;
  }
  fVar2 = 0.0;
  if (0.0 < param_1[2] || param_1[2] == 0.0) {
    fVar2 = 1.0;
    if (param_1[2] <= 1.0) {
      fVar2 = param_1[2];
    }
  }
  iVar1 = (int)(fVar3 * 31.0 + 0.5);
  return CONCAT22((short)((uint)iVar1 >> 0x10),
                  ((short)iVar1 << 6 | (ushort)(int)(fVar4 * 63.0 + 0.5)) << 5 |
                  (ushort)(int)(fVar2 * 31.0 + 0.5));
}

// ==========================================================================
// D3DXTex__EncodeDXT1
// Address: 1800f84f4   Size: 2521 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 D3DXTex__EncodeDXT1(ushort *param_1,longlong param_2,int param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  ushort *puVar5;
  undefined8 uVar6;
  ushort uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float *pfVar10;
  longlong lVar11;
  longlong lVar12;
  uint uVar13;
  ushort uVar14;
  uint uVar15;
  uint uVar16;
  ulonglong uVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  int iVar21;
  float fVar22;
  float fVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auStack_398[32];
  ushort *local_378;
  float local_370;
  float fStack_36c;
  float fStack_368;
  undefined4 uStack_364;
  float local_360;
  float fStack_35c;
  float fStack_358;
  undefined4 uStack_354;
  longlong local_350;
  longlong local_348;
  longlong local_340;
  float local_338;
  float local_334;
  float local_330;
  float local_328;
  float local_324;
  float local_320;
  float local_318 [2];
  undefined8 uStack_310;
  float local_308 [4];
  float local_2f8 [4];
  float local_2e8 [4];
  float local_2d8;
  float local_2d4 [11];
  float afStack_2a8 [116];
  ulonglong local_d8;
  
  local_d8 = __security_cookie ^ (ulonglong)auStack_398;
  if (param_3 == 0) {
    uVar18 = 4;
  }
  else {
    iVar21 = 0;
    iVar24 = 0;
    iVar25 = 0;
    iVar26 = 0;
    pfVar10 = (float *)(param_2 + 0x2c);
    lVar11 = 4;
    do {
      pfVar1 = pfVar10 + 4;
      fVar19 = *pfVar10;
      pfVar2 = pfVar10 + -4;
      pfVar3 = pfVar10 + -8;
      pfVar10 = pfVar10 + 0x10;
      iVar21 = iVar21 + (-(uint)(*pfVar3 < 0.5) & 1);
      iVar24 = iVar24 + (-(uint)(*pfVar2 < 0.5) & 1);
      iVar25 = iVar25 + (-(uint)(fVar19 < 0.5) & 1);
      iVar26 = iVar26 + (-(uint)(*pfVar1 < 0.5) & 1);
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    iVar21 = iVar21 + iVar25 + iVar24 + iVar26;
    if (iVar21 == 0x10) {
      param_1[1] = 0xffff;
      param_1[2] = 0xffff;
      param_1[3] = 0xffff;
      *param_1 = 0;
      return 0;
    }
    uVar18 = 4 - (iVar21 != 0);
  }
  local_378 = param_1;
  local_348 = param_2;
  _vector_constructor_iterator_
            (afStack_2a8 + 0x34,0x10,0x10,ImagingEngine__PixelABGR16__PixelABGR16);
  _vector_constructor_iterator_(&local_2d8,0x10,0x10,ImagingEngine__PixelABGR16__PixelABGR16);
  if (param_4 != 0) {
    memset(&local_2d8,0,0x100);
  }
  pfVar10 = (float *)(param_2 + 8);
  local_340 = (longlong)local_2e8 + -param_2 + 0x10;
  local_350 = (longlong)local_2d4 - param_2;
  uVar13 = 3;
  do {
    fVar19 = pfVar10[-2];
    fVar20 = pfVar10[-1];
    fVar22 = *pfVar10;
    if (param_4 != 0) {
      fVar19 = fVar19 + *(float *)((longlong)local_2e8 + -param_2 + 8 + (longlong)pfVar10);
      fVar20 = fVar20 + *(float *)((longlong)pfVar10 + local_350 + -8);
      fVar22 = fVar22 + *(float *)((longlong)pfVar10 + local_340);
    }
    *(undefined4 *)((longlong)afStack_2a8 + -param_2 + 0xd4 + (longlong)pfVar10) = 0x3f800000;
    fVar27 = (float)(int)(fVar19 * 31.0 + 0.5) * 0.032258064;
    fVar29 = (float)(int)(fVar20 * 63.0 + 0.5) * 0.015873017;
    fVar30 = (float)(int)(fVar22 * 31.0 + 0.5) * 0.032258064;
    if (param_4 != 0) {
      fVar19 = fVar19 - fVar27;
      uVar15 = uVar13 - 3 & 3;
      fVar20 = fVar20 - fVar29;
      fVar22 = fVar22 - fVar30;
      if (uVar15 != 3) {
        uVar17 = (ulonglong)(uVar13 - 2);
        fVar23 = local_2d4[uVar17 * 4];
        local_2e8[uVar17 * 4 + 4] = fVar19 * 0.4375 + local_2e8[uVar17 * 4 + 4];
        local_2d4[uVar17 * 4] = fVar20 * 0.4375 + fVar23;
        local_2d4[uVar17 * 4 + 1] = fVar22 * 0.4375 + local_2d4[uVar17 * 4 + 1];
      }
      if (uVar13 - 3 < 0xc) {
        if (uVar15 != 0) {
          uVar17 = (ulonglong)uVar13;
          fVar23 = local_2d4[uVar17 * 4];
          local_2e8[uVar17 * 4 + 4] = fVar19 * 0.1875 + local_2e8[uVar17 * 4 + 4];
          local_2d4[uVar17 * 4] = fVar20 * 0.1875 + fVar23;
          local_2d4[uVar17 * 4 + 1] = fVar22 * 0.1875 + local_2d4[uVar17 * 4 + 1];
        }
        uVar17 = (ulonglong)(uVar13 + 1);
        fVar23 = local_2d4[uVar17 * 4];
        local_2e8[uVar17 * 4 + 4] = fVar19 * 0.3125 + local_2e8[uVar17 * 4 + 4];
        local_2d4[uVar17 * 4] = fVar20 * 0.3125 + fVar23;
        local_2d4[uVar17 * 4 + 1] = fVar22 * 0.3125 + local_2d4[uVar17 * 4 + 1];
        if (uVar15 != 3) {
          uVar17 = (ulonglong)(uVar13 + 2);
          fVar23 = local_2d4[uVar17 * 4];
          fVar28 = local_2d4[uVar17 * 4 + 1];
          local_2e8[uVar17 * 4 + 4] = fVar19 * 0.0625 + local_2e8[uVar17 * 4 + 4];
          local_2d4[uVar17 * 4] = fVar20 * 0.0625 + fVar23;
          local_2d4[uVar17 * 4 + 1] = fVar22 * 0.0625 + fVar28;
        }
      }
    }
    uVar15 = uVar13 - 2;
    *(float *)((longlong)afStack_2a8 + -param_2 + 200 + (longlong)pfVar10) = fVar27 * 0.29703665;
    *(float *)((longlong)afStack_2a8 + -param_2 + 0xcc + (longlong)pfVar10) = fVar29 * 1.0;
    *(float *)((longlong)pfVar10 + (longlong)afStack_2a8 + -param_2 + 0xd0) = fVar30 * 0.10078278;
    pfVar10 = pfVar10 + 4;
    uVar13 = uVar13 + 1;
  } while (uVar15 < 0x10);
  OptimizeRGB(&local_360,&local_370,(longlong)(afStack_2a8 + 0x34),uVar18);
  local_338 = local_360 * 3.366588;
  local_334 = fStack_35c * 1.0;
  local_330 = fStack_358 * 9.92233;
  local_324 = fStack_36c * 1.0;
  local_328 = local_370 * 3.366588;
  local_320 = fStack_368 * 9.92233;
  uVar8 = Encode565(&local_338);
  uVar9 = Encode565(&local_328);
  lVar11 = local_348;
  puVar5 = local_378;
  uVar7 = (ushort)uVar9;
  uVar14 = (ushort)uVar8;
  if ((uVar18 == 4) && (uVar14 == uVar7)) {
    local_378[2] = 0;
    local_378[3] = 0;
    *local_378 = uVar14;
    local_378[1] = uVar7;
  }
  else {
    local_360 = (float)(uVar14 >> 0xb) * 0.032258064 * 0.29703665;
    fStack_35c = (float)(uVar14 >> 5 & 0x3f) * 0.015873017 * 1.0;
    fStack_358 = (float)(uVar14 & 0x1f) * 0.032258064 * 0.10078278;
    local_370 = (float)(uVar7 >> 0xb) * 0.032258064 * 0.29703665;
    fStack_36c = (float)(uVar7 >> 5 & 0x3f) * 0.015873017 * 1.0;
    fStack_368 = (float)(uVar7 & 0x1f) * 0.032258064 * 0.10078278;
    _vector_constructor_iterator_(local_318,0x10,4,ImagingEngine__PixelABGR16__PixelABGR16);
    if ((uVar18 == 3) == uVar14 <= uVar7) {
      uStack_310 = CONCAT44(uStack_354,fStack_358);
      *puVar5 = uVar14;
      puVar5[1] = uVar7;
      local_308[0] = local_370;
      local_308[1] = fStack_36c;
      local_308[2] = fStack_368;
      local_318[0] = local_360;
      local_318[1] = fStack_35c;
    }
    else {
      uStack_310 = CONCAT44(uStack_364,fStack_368);
      *puVar5 = uVar7;
      puVar5[1] = uVar14;
      local_308[0] = local_360;
      local_308[1] = fStack_35c;
      local_308[2] = fStack_358;
      uStack_364 = uStack_354;
      local_318[0] = local_370;
      local_318[1] = fStack_36c;
    }
    local_308[3] = (float)uStack_364;
    lVar12 = 4;
    uVar6 = uStack_310;
    if (uVar18 == 3) {
      local_378 = (ushort *)&DAT_1801b8cd0;
      pfVar10 = local_318;
      do {
        pfVar10[8] = (pfVar10[4] - *pfVar10) * 0.5 + *pfVar10;
        pfVar10 = pfVar10 + 1;
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
    }
    else {
      local_378 = (ushort *)&DAT_1801b8cc0;
      pfVar10 = local_318;
      do {
        pfVar10[8] = (pfVar10[4] - *pfVar10) * 0.33333334 + *pfVar10;
        pfVar10 = pfVar10 + 1;
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
      pfVar10 = local_318;
      lVar12 = 4;
      do {
        pfVar10[0xc] = (pfVar10[4] - *pfVar10) * 0.6666667 + *pfVar10;
        pfVar10 = pfVar10 + 1;
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
    }
    fVar19 = local_308[0] - local_318[0];
    fVar20 = local_308[1] - local_318[1];
    fVar22 = local_308[2] - (float)uStack_310;
    if (uVar14 == uVar7) {
      fVar27 = 0.0;
    }
    else {
      fVar27 = (float)(uVar18 - 1) / (fVar20 * fVar20 + fVar19 * fVar19 + fVar22 * fVar22);
    }
    uVar13 = 0;
    uStack_310 = uVar6;
    if (param_4 != 0) {
      memset(&local_2d8,0,0x100);
    }
    pfVar10 = (float *)(lVar11 + 4);
    lVar11 = (longlong)afStack_2a8 + (0xd8 - lVar11);
    uVar15 = 3;
    do {
      if ((uVar18 != 3) || (0.5 < pfVar10[2] || pfVar10[2] == 0.5)) {
        fVar29 = pfVar10[-1] * 0.29703665;
        fVar30 = *pfVar10 * 1.0;
        fVar23 = pfVar10[1] * 0.10078278;
        if (param_4 != 0) {
          fVar29 = fVar29 + *(float *)(local_340 + -4 + (longlong)pfVar10);
          fVar30 = fVar30 + *(float *)((longlong)pfVar10 + local_340);
          fVar23 = fVar23 + *(float *)((longlong)pfVar10 + local_350);
        }
        fVar28 = (fVar29 - local_318[0]) * fVar19 * fVar27 +
                 (fVar30 - local_318[1]) * fVar20 * fVar27 +
                 (fVar23 - (float)uStack_310) * fVar22 * fVar27;
        if (0.0 < fVar28) {
          if (fVar28 < (float)(uVar18 - 1)) {
            uVar17 = (ulonglong)*(uint *)((longlong)local_378 + (longlong)(int)(fVar28 + 0.5) * 4);
          }
          else {
            uVar17 = 1;
          }
        }
        else {
          uVar17 = 0;
        }
        uVar13 = (int)uVar17 << 0x1e | uVar13 >> 2;
        if (param_4 != 0) {
          uVar16 = uVar15 - 3 & 3;
          fVar29 = (fVar29 - local_318[uVar17 * 4]) * *(float *)(lVar11 + (longlong)pfVar10);
          fVar30 = (fVar30 - local_318[uVar17 * 4 + 1]) * *(float *)(lVar11 + (longlong)pfVar10);
          fVar23 = (fVar23 - local_318[uVar17 * 4 + 2]) * *(float *)(lVar11 + (longlong)pfVar10);
          if (uVar16 != 3) {
            uVar17 = (ulonglong)(uVar15 - 2);
            fVar28 = local_2d4[uVar17 * 4];
            local_2e8[uVar17 * 4 + 4] = fVar29 * 0.4375 + local_2e8[uVar17 * 4 + 4];
            local_2d4[uVar17 * 4] = fVar30 * 0.4375 + fVar28;
            local_2d4[uVar17 * 4 + 1] = fVar23 * 0.4375 + local_2d4[uVar17 * 4 + 1];
          }
          if (uVar15 - 3 < 0xc) {
            if (uVar16 != 0) {
              uVar17 = (ulonglong)uVar15;
              fVar28 = local_2d4[uVar17 * 4];
              local_2e8[uVar17 * 4 + 4] = fVar29 * 0.1875 + local_2e8[uVar17 * 4 + 4];
              local_2d4[uVar17 * 4] = fVar30 * 0.1875 + fVar28;
              local_2d4[uVar17 * 4 + 1] = fVar23 * 0.1875 + local_2d4[uVar17 * 4 + 1];
            }
            uVar17 = (ulonglong)(uVar15 + 1);
            fVar28 = local_2d4[uVar17 * 4];
            local_2e8[uVar17 * 4 + 4] = fVar29 * 0.3125 + local_2e8[uVar17 * 4 + 4];
            local_2d4[uVar17 * 4] = fVar30 * 0.3125 + fVar28;
            local_2d4[uVar17 * 4 + 1] = fVar23 * 0.3125 + local_2d4[uVar17 * 4 + 1];
            if (uVar16 != 3) {
              uVar17 = (ulonglong)(uVar15 + 2);
              fVar28 = local_2d4[uVar17 * 4];
              fVar4 = local_2d4[uVar17 * 4 + 1];
              local_2e8[uVar17 * 4 + 4] = fVar29 * 0.0625 + local_2e8[uVar17 * 4 + 4];
              local_2d4[uVar17 * 4] = fVar30 * 0.0625 + fVar28;
              local_2d4[uVar17 * 4 + 1] = fVar23 * 0.0625 + fVar4;
            }
          }
        }
      }
      else {
        uVar13 = uVar13 >> 2 | 0xc0000000;
      }
      pfVar10 = pfVar10 + 4;
      uVar16 = uVar15 - 2;
      uVar15 = uVar15 + 1;
    } while (uVar16 < 0x10);
    *(uint *)(puVar5 + 2) = uVar13;
  }
  return 0;
}

// ==========================================================================
// D3DXTex__EncodePremult
// Address: 1800f8ed4   Size: 91 bytes
// ==========================================================================
undefined8 D3DXTex__EncodePremult(longlong param_1,longlong param_2)

{
  float fVar1;
  longlong lVar2;
  float *pfVar3;
  float *pfVar4;
  
  pfVar3 = (float *)(param_2 + 0xc);
  lVar2 = 0x10;
  pfVar4 = (float *)(param_1 + 8);
  do {
    pfVar4[-2] = *(float *)((param_2 - param_1) + -8 + (longlong)pfVar4) * *pfVar3;
    pfVar4[-1] = pfVar3[-2] * *pfVar3;
    *pfVar4 = pfVar3[-1] * *pfVar3;
    fVar1 = *pfVar3;
    pfVar3 = pfVar3 + 4;
    pfVar4[1] = fVar1;
    lVar2 = lVar2 + -1;
    pfVar4 = pfVar4 + 4;
  } while (lVar2 != 0);
  return 0;
}

// ==========================================================================
// D3DXTex__OptimizeAlpha
// Address: 1800f8f38   Size: 788 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void D3DXTex__OptimizeAlpha(float *param_1,float *param_2,float *param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  longlong lVar4;
  uint uVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_d8 [6];
  undefined4 local_c0;
  undefined4 local_bc;
  ulonglong local_b8;
  
  local_b8 = __security_cookie ^ (ulonglong)local_d8;
  pfVar8 = (float *)&DAT_1801b8d58;
  puVar6 = (undefined4 *)&DAT_1801b8d20;
  if (param_4 != 6) {
    pfVar8 = (float *)&DAT_1801b8d70;
    puVar6 = &DAT_1801b8d38;
  }
  fVar11 = 1.0;
  fVar12 = 0.0;
  fVar10 = 0.0;
  lVar4 = 0x10;
  pfVar3 = param_3;
  fVar17 = fVar10;
  fVar13 = fVar11;
  if (param_4 == 8) {
    do {
      fVar11 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      fVar10 = fVar11;
      if (fVar11 <= fVar17) {
        fVar10 = fVar17;
      }
      if (fVar13 <= fVar11) {
        fVar11 = fVar13;
      }
      lVar4 = lVar4 + -1;
      fVar17 = fVar10;
      fVar13 = fVar11;
    } while (lVar4 != 0);
  }
  else {
    do {
      fVar17 = *pfVar3;
      if ((fVar17 < fVar11) && (0.0 < fVar17)) {
        fVar11 = fVar17;
      }
      if ((fVar10 < fVar17) && (fVar17 < 1.0)) {
        fVar10 = fVar17;
      }
      pfVar3 = pfVar3 + 1;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
    if (fVar11 == fVar10) {
      fVar10 = 1.0;
    }
  }
  uVar5 = 0;
  fVar17 = (float)(param_4 - 1);
  while (0.00390625 <= fVar10 - fVar11) {
    if (param_4 != 0) {
      uVar7 = (ulonglong)param_4;
      pfVar3 = pfVar8;
      do {
        *(float *)(((longlong)local_d8 - (longlong)pfVar8) + (longlong)pfVar3) =
             fVar10 * *(float *)(((longlong)puVar6 - (longlong)pfVar8) + (longlong)pfVar3) +
             fVar11 * *pfVar3;
        pfVar3 = pfVar3 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    if (param_4 == 6) {
      local_c0 = 0;
      local_bc = 0x3f800000;
    }
    fVar13 = 0.0;
    fVar14 = 0.0;
    fVar15 = 0.0;
    fVar16 = 0.0;
    lVar4 = 0x10;
    pfVar3 = param_3;
    do {
      fVar1 = *pfVar3;
      fVar9 = (fVar1 - fVar11) * (fVar17 / (fVar10 - fVar11));
      if (0.0 < fVar9) {
        if (fVar9 < fVar17) {
          uVar7 = (ulonglong)(uint)(int)(fVar9 + 0.5);
        }
        else {
          if ((param_4 == 6) && ((fVar10 + 1.0) * 0.5 <= fVar1)) goto LAB_1800f915e;
          uVar7 = (ulonglong)(param_4 - 1);
        }
LAB_1800f9124:
        if ((uint)uVar7 < param_4) {
          fVar9 = (float)puVar6[uVar7];
          fVar2 = pfVar8[uVar7];
          fVar13 = fVar13 + fVar2 * (fVar1 - local_d8[uVar7]);
          fVar14 = fVar14 + fVar2 * fVar2;
          fVar15 = fVar15 + fVar9 * (fVar1 - local_d8[uVar7]);
          fVar16 = fVar16 + fVar9 * fVar9;
        }
      }
      else if ((param_4 != 6) || (fVar11 * 0.5 < fVar1)) {
        uVar7 = 0;
        goto LAB_1800f9124;
      }
LAB_1800f915e:
      pfVar3 = pfVar3 + 1;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
    if (0.0 < fVar14) {
      fVar11 = fVar11 - fVar13 / fVar14;
    }
    fVar14 = fVar10;
    if (0.0 < fVar16) {
      fVar14 = fVar10 - fVar15 / fVar16;
    }
    fVar10 = fVar14;
    if (fVar14 < fVar11) {
      fVar10 = fVar11;
      fVar11 = fVar14;
    }
    if (((fVar13 * fVar13 < 0.015625) && (fVar15 * fVar15 < 0.015625)) ||
       (uVar5 = uVar5 + 1, 7 < uVar5)) break;
  }
  if (0.0 <= fVar11) {
    fVar17 = 1.0;
    if (fVar11 <= 1.0) {
      fVar17 = fVar11;
    }
  }
  else {
    fVar17 = 0.0;
  }
  *param_1 = fVar17;
  if ((0.0 <= fVar10) && (fVar12 = 1.0, fVar10 <= 1.0)) {
    fVar12 = fVar10;
  }
  *param_2 = fVar12;
  return;
}

// ==========================================================================
// D3DXTex__OptimizeRGB
// Address: 1800f9254   Size: 1965 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void D3DXTex__OptimizeRGB(float *param_1,float *param_2,longlong param_3,uint param_4)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  float *pfVar12;
  ulonglong uVar13;
  float *pfVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auStack_198[32];
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float *local_150;
  undefined4 *local_148;
  float *local_140;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128 [16];
  ulonglong local_e8;
  
  local_e8 = __security_cookie ^ (ulonglong)auStack_198;
  fVar25 = 0.29703665;
  fVar23 = 1.0;
  pfVar14 = (float *)&DAT_1801b8d00;
  local_174 = 0.10078278;
  if (param_4 != 3) {
    pfVar14 = (float *)&DAT_1801b8d10;
  }
  pfVar1 = (float *)(param_3 + 8);
  local_148 = (undefined4 *)&DAT_1801b8ce0;
  if (param_4 != 3) {
    local_148 = &DAT_1801b8cf0;
  }
  pfVar12 = pfVar1;
  lVar5 = 0x10;
  fVar24 = 0.0;
  fVar18 = 0.0;
  fVar22 = 0.0;
  do {
    lVar6 = lVar5;
    fVar21 = pfVar12[-2];
    if (fVar21 < fVar25) {
      fVar25 = fVar21;
    }
    local_160 = pfVar12[-1];
    if (local_160 < fVar23) {
      fVar23 = local_160;
    }
    local_15c = *pfVar12;
    if (local_15c < local_174) {
      local_174 = local_15c;
    }
    if (fVar21 <= fVar22) {
      fVar21 = fVar22;
    }
    pfVar12 = pfVar12 + 4;
    if (local_160 <= fVar24) {
      local_160 = fVar24;
    }
    if (local_15c <= fVar18) {
      local_15c = fVar18;
    }
    lVar5 = lVar6 + -1;
    fVar24 = local_160;
    fVar18 = local_15c;
    fVar22 = fVar21;
  } while (lVar5 != 0);
  local_168 = fVar21 - fVar25;
  local_16c = local_160 - fVar23;
  fVar18 = local_15c - local_174;
  local_170 = local_16c * local_16c + local_168 * local_168 + fVar18 * fVar18;
  fVar24 = local_174;
  if (1.1754944e-38 <= local_170) {
    fVar22 = 1.0 / local_170;
    local_168 = fVar22 * local_168;
    local_16c = fVar22 * local_16c;
    local_12c = 0.0;
    local_130 = 0.0;
    local_138 = 0.0;
    local_134 = 0.0;
    pfVar12 = pfVar1;
    lVar5 = 0x10;
    do {
      lVar6 = lVar5;
      fVar16 = *pfVar12;
      pfVar7 = pfVar12 + -1;
      pfVar2 = pfVar12 + -2;
      pfVar12 = pfVar12 + 4;
      fVar17 = (fVar16 - (local_15c + local_174) * 0.5) * fVar22 * fVar18;
      fVar16 = (*pfVar7 - (local_160 + fVar23) * 0.5) * local_16c;
      fVar19 = (*pfVar2 - (fVar21 + fVar25) * 0.5) * local_168;
      fVar15 = fVar16 + fVar19;
      fVar19 = fVar19 - fVar16;
      fVar16 = fVar17 + fVar15;
      fVar15 = fVar15 - fVar17;
      local_138 = fVar16 * fVar16 + local_138;
      local_134 = local_134 + fVar15 * fVar15;
      fVar16 = fVar17 + fVar19;
      fVar19 = fVar19 - fVar17;
      local_130 = local_130 + fVar16 * fVar16;
      local_12c = local_12c + fVar19 * fVar19;
      lVar5 = lVar6 + -1;
    } while (lVar5 != 0);
    uVar8 = (uint)lVar6;
    pfVar12 = &local_134;
    uVar9 = uVar8 + 3;
    uVar10 = (ulonglong)uVar9;
    uVar4 = 0;
    fVar18 = local_138;
    do {
      if (fVar18 < *pfVar12) {
        uVar4 = uVar8;
        fVar18 = *pfVar12;
      }
      uVar8 = uVar8 + 1;
      pfVar12 = (float *)((longlong)pfVar12 + uVar10);
    } while (uVar8 < uVar9);
    fVar18 = fVar23;
    if ((uVar4 & 2) != 0) {
      fVar18 = local_160;
      local_160 = fVar23;
    }
    fVar23 = fVar18;
    if ((uVar4 & 1) != 0) {
      fVar24 = local_15c;
      local_15c = local_174;
    }
    uVar11 = 8;
    fVar18 = local_160;
    fVar22 = local_15c;
    if (0.00024414062 <= local_170) {
      uVar8 = 0;
      local_158 = (float)(param_4 - 1);
      local_178 = fVar25;
      local_154 = fVar21;
      local_150 = pfVar1;
      local_140 = param_2;
      while( true ) {
        fVar21 = local_154;
        fVar16 = local_158;
        fVar22 = local_15c;
        fVar18 = local_160;
        _vector_constructor_iterator_(local_128,0x10,uVar10,ImagingEngine__PixelABGR16__PixelABGR16)
        ;
        if (param_4 != 0) {
          pfVar12 = local_128 + 1;
          lVar5 = (longlong)local_148 - (longlong)pfVar14;
          pfVar7 = pfVar14;
          uVar13 = (ulonglong)param_4;
          do {
            fVar15 = *(float *)(lVar5 + (longlong)pfVar7);
            fVar17 = *pfVar7;
            pfVar12[-1] = fVar21 * *(float *)(lVar5 + (longlong)pfVar7) + fVar25 * *pfVar7;
            fVar19 = *pfVar7;
            fVar20 = *(float *)(lVar5 + (longlong)pfVar7);
            pfVar7 = (float *)((longlong)pfVar7 + uVar10);
            *pfVar12 = fVar18 * fVar15 + fVar23 * fVar17;
            pfVar12[1] = fVar22 * fVar20 + fVar24 * fVar19;
            pfVar12 = pfVar12 + 4;
            uVar13 = uVar13 - 1;
          } while (uVar13 != 0);
        }
        fVar15 = fVar18 - fVar23;
        fVar19 = fVar21 - fVar25;
        fVar20 = fVar22 - fVar24;
        fVar17 = fVar15 * fVar15 + fVar19 * fVar19 + fVar20 * fVar20;
        if (fVar17 < 0.00024414062) break;
        fVar17 = fVar16 / fVar17;
        lVar5 = 0x10;
        local_164 = 0.0;
        fVar26 = 0.0;
        fVar27 = 0.0;
        local_168 = 0.0;
        local_170 = 0.0;
        local_174 = 0.0;
        local_178 = 0.0;
        local_16c = 0.0;
        pfVar12 = pfVar1;
        do {
          fVar18 = (pfVar12[-2] - fVar25) * fVar19 * fVar17 +
                   (pfVar12[-1] - fVar23) * fVar15 * fVar17 + (*pfVar12 - fVar24) * fVar20 * fVar17;
          if (fVar18 < fVar16) {
            uVar4 = (uint)(fVar18 + 0.5);
          }
          else {
            uVar4 = param_4 - 1;
          }
          uVar13 = (ulonglong)uVar4;
          fVar22 = pfVar14[uVar4] * 0.125;
          fVar21 = (float)local_148[uVar4] * 0.125;
          pfVar7 = pfVar12 + -2;
          pfVar2 = pfVar12 + -1;
          fVar18 = *pfVar12;
          pfVar12 = pfVar12 + 4;
          local_178 = local_178 + pfVar14[uVar4] * fVar22;
          local_164 = local_164 + (local_128[uVar13 * 4] - *pfVar7) * fVar22;
          local_170 = local_170 + (local_128[uVar13 * 4 + 1] - *pfVar2) * fVar22;
          local_16c = local_16c + (local_128[uVar13 * 4 + 2] - fVar18) * fVar22;
          local_174 = local_174 + (float)local_148[uVar4] * fVar21;
          local_168 = local_168 + (local_128[uVar13 * 4] - *pfVar7) * fVar21;
          fVar26 = fVar26 + (local_128[uVar13 * 4 + 1] - *pfVar2) * fVar21;
          fVar27 = fVar27 + (local_128[uVar13 * 4 + 2] - fVar18) * fVar21;
          lVar5 = lVar5 + -1;
          fVar16 = local_158;
        } while (lVar5 != 0);
        if (0.0 < local_178) {
          fVar18 = -1.0 / local_178;
          fVar25 = fVar25 + local_164 * fVar18;
          fVar23 = fVar23 + local_170 * fVar18;
          fVar24 = fVar24 + local_16c * fVar18;
        }
        if (0.0 < local_174) {
          fVar18 = -1.0 / local_174;
          local_154 = local_154 + local_168 * fVar18;
          local_160 = local_160 + fVar26 * fVar18;
          local_15c = local_15c + fVar27 * fVar18;
        }
        fVar18 = local_160;
        fVar22 = local_15c;
        fVar21 = local_154;
        if (((((local_164 * local_164 < 1.5258789e-05) && (local_170 * local_170 < 1.5258789e-05))
             && (local_16c * local_16c < 1.5258789e-05)) &&
            (((local_168 * local_168 < 1.5258789e-05 && (fVar26 * fVar26 < 1.5258789e-05)) &&
             (fVar27 * fVar27 < 1.5258789e-05)))) || (uVar8 = uVar8 + 1, 7 < uVar8)) break;
      }
      param_2 = local_140;
    }
  }
  else {
    iVar3 = (int)lVar6;
    uVar11 = (ulonglong)(iVar3 + 7);
    uVar10 = (ulonglong)(iVar3 + 3);
    fVar18 = local_160;
    fVar22 = local_15c;
  }
  *param_1 = fVar25;
  *(float *)(uVar10 + (longlong)param_1) = fVar23;
  *(float *)(uVar11 + (longlong)param_1) = fVar24;
  *param_2 = fVar21;
  *(float *)(uVar10 + (longlong)param_2) = fVar18;
  *(float *)(uVar11 + (longlong)param_2) = fVar22;
  return;
}

