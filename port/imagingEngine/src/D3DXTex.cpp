// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex
#include "../compat.h"

// ==========================================================================
// InternalCopy
// Address: 1010422f   Size: 318 bytes
// Mangled: ?InternalCopy@D3DXTex@@YGJPAUIDirect3DSurface9@@0@Z
// ==========================================================================
/* long __stdcall D3DXTex_InternalCopy(struct IDirect3DSurface9 *,struct IDirect3DSurface9 *) */

long D3DXTex_InternalCopy(IDirect3DSurface9 *param_1,IDirect3DSurface9 *param_2)

{
  CNodeVariable *pCVar1;
  int iVar2;
  long lVar3;
  int *in_ECX;
  int *in_EDX;
  uint uVar4;
  int *piVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  size_t local_40;
  undefined8 local_38;
  int *local_30;
  void *local_2c;
  int local_28;
  uint local_c;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  pCVar1 = *(CNodeVariable **)(*in_ECX + 0x30);
  local_38 = 0;
  local_30 = in_EDX;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)();
  uVar4 = 0;
  pCVar1 = *(CNodeVariable **)(*in_ECX + 0x34);
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar2 = ((code)pCVar1)();
  if (-1 < iVar2) {
    uVar8 = 0;
    uVar7 = 0;
    pCVar1 = *(CNodeVariable **)(*local_30 + 0x34);
    puVar6 = &local_38;
    piVar5 = local_30;
    D3DXShader_CNodeVariable_Print(pCVar1);
    local_2c = (void *)((code)pCVar1)(piVar5,puVar6,uVar7,uVar8);
    if ((int)local_2c < 0) {
      pCVar1 = *(CNodeVariable **)(*in_ECX + 0x38);
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)();
    }
    else {
      if ((((local_28 == 0x31545844) || (local_28 == 0x32545844)) || (local_28 == 0x33545844)) ||
         ((local_28 == 0x34545844 || (local_28 == 0x35545844)))) {
        local_c = local_c + 3 >> 2;
      }
      local_40 = 0;
      if ((int)(size_t)local_38 < 0) {
        local_40 = (size_t)local_38;
      }
      local_2c = GhidraSub(&(local_38), 4, 4);
      if (local_c != 0) {
        do {
          memcpy(local_2c,(void *)0x0,local_40);
          local_2c = (void *)((int)local_2c + (size_t)local_38);
          uVar4 = uVar4 + 1;
        } while (uVar4 < local_c);
      }
      pCVar1 = *(CNodeVariable **)(*local_30 + 0x38);
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(local_30);
      pCVar1 = *(CNodeVariable **)(*in_ECX + 0x38);
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(in_ECX);
    }
  }
  lVar3 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return lVar3;
}

// ==========================================================================
// LF_SetupLinear
// Address: 101060d6   Size: 313 bytes
// ==========================================================================
void * __fastcall D3DXTex_LF_SetupLinear(uint param_1,uint param_2,int param_3)

{
  double dVar1;
  double dVar2;
  void *pvVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  CD3DXNEW *unaff_EBX;
  uint uVar7;
  uint unaff_EDI;
  float fVar8;
  
  pvVar3 = operator_new(unaff_EDI,unaff_EBX);
  if ((pvVar3 != (void *)0x0) &&
     (dVar1 = (double)((GhidraExtAny *)&__xmm_41f00000000000000000000000000000)[-((int)param_1 >> 0x1f)],
     dVar2 = (double)((GhidraExtAny *)&__xmm_41f00000000000000000000000000000)[-((int)param_2 >> 0x1f)],
     param_2 != 0)) {
    puVar5 = (uint *)((int)pvVar3 + 8);
    uVar6 = 0;
    do {
      fVar8 = ((float)((double)(int)uVar6 +
                      (double)((GhidraExtAny *)&__xmm_41f00000000000000000000000000000)[-((int)uVar6 >> 0x1f)]) +
              0.5) * ((float)((double)(int)param_1 + dVar1) / (float)((double)(int)param_2 + dVar2))
              + 0.5;
      uVar4 = (uint)ROUND(fVar8);
      fVar8 = ((float)(int)uVar4 + 1.0) - fVar8;
      uVar7 = uVar4 - 1;
      if (((int)(uVar4 - 1) < 0) && (uVar7 = 0, param_3 != 0)) {
        uVar7 = param_1 - 1;
      }
      if (param_1 <= uVar4) {
        uVar4 = param_1 - 1;
        if (param_3 != 0) {
          uVar4 = 0;
        }
      }
      puVar5[-2] = uVar7;
      puVar5[-1] = (uint)fVar8;
      *puVar5 = uVar4;
      puVar5[1] = (uint)(1.0 - fVar8);
      puVar5 = puVar5 + 4;
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_2);
  }
  return pvVar3;
}

// ==========================================================================
// TF_SetupTriangle
// Address: 10106db0   Size: 837 bytes
// ==========================================================================
int * __fastcall D3DXTex_TF_SetupTriangle(uint param_1,int param_2,int param_3)

{
  int *piVar1;
  double dVar2;
  double dVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  CD3DXNEW *unaff_ESI;
  uint uVar9;
  int iVar10;
  uint unaff_EDI;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int iStackY_64;
  uint local_28;
  float local_20;
  float local_1c;
  uint local_14;
  float local_10;
  int local_c;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    fVar13 = (float)((double)param_2 +
                    (double)((GhidraExtAny *)&__xmm_41f00000000000000000000000000000)[-(param_2 >> 0x1f)]);
    dVar2 = (double)((GhidraExtAny *)&__xmm_41f00000000000000000000000000000)[-((int)param_1 >> 0x1f)];
    uVar9 = 0;
    fVar15 = fVar13 / (float)((double)(int)param_1 + dVar2);
    if (param_1 != 0) {
      do {
        __ftol3();
        uVar9 = uVar9 + 1;
      } while (uVar9 < param_1);
    }
    piVar5 = operator_new(unaff_EDI,unaff_ESI);
    if (piVar5 != (int *)0x0) {
      local_c = 0;
      local_28 = 0;
      iStackY_64 = 4;
      iVar10 = iStackY_64;
      if (param_1 != 0) {
        do {
          iStackY_64 = iVar10 + 4;
          local_14 = 0;
          local_10 = 0.0;
          dVar3 = (double)((GhidraExtAny *)&__xmm_41f00000000000000000000000000000)[-((int)local_28 >> 0x1f)];
          iVar8 = local_c;
          do {
            fVar12 = ((float)((double)(int)local_14 +
                             (double)(&__xmm_41f00000000000000000000000000000)
                                     [-((int)local_14 >> 0x1f)]) +
                     (float)((double)(int)local_28 + dVar3)) - 0.5;
            local_20 = fVar12 * fVar15;
            fVar14 = local_20 + fVar15;
            local_1c = fVar14;
            if (param_3 == 0) {
              fVar16 = 0.0;
              if (0.0 <= local_20) {
                fVar16 = local_20;
              }
              local_20 = fVar16;
              local_1c = fVar13;
              if (fVar14 <= fVar13) {
                local_1c = fVar14;
              }
            }
            fVar11 = (float10)floor();
            iVar7 = (int)fVar11;
            fVar14 = (float)iVar7;
            if (fVar14 < local_1c) {
              local_c = iVar7 - param_2;
              do {
                if (iVar7 < 0) {
                  iVar6 = iVar7 + param_2;
                }
                else {
                  iVar6 = iVar7;
                  if (param_2 <= iVar7) {
                    iVar6 = local_c;
                  }
                }
                if (iVar6 != iVar8) {
                  if (1e-05 < local_10) {
                    piVar1 = (int *)(iStackY_64 + (int)piVar5);
                    iStackY_64 = iStackY_64 + 8;
                    *piVar1 = iVar8;
                    piVar1[1] = (int)local_10;
                  }
                  local_10 = 0.0;
                  iVar8 = iVar6;
                }
                fVar16 = local_20;
                if (local_20 <= fVar14) {
                  fVar16 = fVar14;
                }
                fVar4 = local_1c;
                if (fVar14 + 1.0 <= local_1c) {
                  fVar4 = fVar14 + 1.0;
                }
                if (param_3 == 0) {
                  if (0.0 <= fVar12) {
                    if (fVar12 + 1.0 < (float)((double)(int)param_1 + dVar2)) goto LAB_1010704a;
                    fVar14 = 0.0;
                  }
                  else {
                    fVar14 = 1.0;
                  }
                }
                else {
LAB_1010704a:
                  fVar14 = (fVar4 + fVar16) * (0.5 / fVar15) - fVar12;
                }
                if (local_14 != 0) {
                  fVar14 = 1.0 - fVar14;
                }
                iVar7 = iVar7 + 1;
                local_c = local_c + 1;
                local_10 = local_10 + (fVar4 - fVar16) * fVar14;
                fVar14 = (float)iVar7;
              } while (fVar14 < local_1c);
              local_c = iVar8;
            }
            local_14 = local_14 + 1;
          } while (local_14 < 2);
          if (1e-05 < local_10) {
            piVar1 = (int *)(iStackY_64 + (int)piVar5);
            iStackY_64 = iStackY_64 + 8;
            *piVar1 = local_c;
            piVar1[1] = (int)local_10;
          }
          *(int *)(iVar10 + (int)piVar5) = iStackY_64 - iVar10;
          local_28 = local_28 + 1;
          iVar10 = iStackY_64;
        } while (local_28 < param_1);
      }
      *piVar5 = iStackY_64;
      return piVar5;
    }
  }
  return (int *)0x0;
}

// ==========================================================================
// c_BoxFilter2D_A8R8G8B8
// Address: 10107f60   Size: 262 bytes
// Mangled: ?c_BoxFilter2D_A8R8G8B8@D3DXTex@@YGJPAI0IIII@Z
// ==========================================================================
/* long __stdcall D3DXTex_c_BoxFilter2D_A8R8G8B8(unsigned int *,unsigned int *,unsigned
   int,unsigned int,unsigned int,unsigned int) */

long D3DXTex_c_BoxFilter2D_A8R8G8B8
               (uint *param_1,uint *param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint *local_14;
  int local_10;
  uint *local_c;
  uint *local_8;
  
  puVar5 = (uint *)(param_4 * param_5 + (int)param_2);
  if (param_2 < puVar5) {
    local_14 = param_2 + param_3;
    do {
      if (param_2 < local_14) {
        local_c = param_2 + 1;
        local_10 = ((uint)((int)local_14 + (-1 - (int)param_2)) >> 3) + 1;
        local_8 = param_1;
        do {
          puVar2 = (uint *)((int)local_c + param_5);
          uVar3 = *local_c;
          uVar4 = *(uint *)((param_5 - 4) + (int)local_c);
          uVar6 = (uVar3 >> 2 & 0x3fc03fc0) + (*puVar2 >> 2 & 0x3fc03fc0) +
                  (uVar4 >> 2 & 0x3fc03fc0) + (local_c[-1] >> 2 & 0x3fc03fc0) + 0x800080;
          puVar1 = local_c + -1;
          local_c = local_c + 2;
          *local_8 = ((uint)(&DAT_00020002 +
                            (uVar3 & 0xff00ff) + (*puVar2 & 0xff00ff) + (uVar4 & 0xff00ff) +
                            (*puVar1 & 0xff00ff)) >> 2 ^ uVar6) & 0xff00ff ^ uVar6;
          local_8 = local_8 + 1;
          local_10 = local_10 + -1;
        } while (local_10 != 0);
      }
      param_1 = (uint *)((int)param_1 + param_6);
      param_2 = (uint *)((int)param_2 + param_5 * 2);
      local_14 = (uint *)((int)local_14 + param_5 * 2);
    } while (param_2 < puVar5);
  }
  return 0;
}

// ==========================================================================
// c_BoxFilter2D_X8R8G8B8
// Address: 101080a0   Size: 259 bytes
// ==========================================================================
undefined4
D3DXTex_c_BoxFilter2D_X8R8G8B8
          (uint *param_1,uint param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  uint local_14;
  int local_10;
  uint *local_c;
  uint *local_8;
  
  uVar2 = param_4 * param_5 + param_2;
  if (param_2 < uVar2) {
    local_14 = param_2 + param_3 * 4;
    do {
      if (param_2 < local_14) {
        local_8 = (uint *)(param_2 + 4);
        local_10 = ((local_14 - param_2) - 1 >> 3) + 1;
        local_c = param_1;
        do {
          uVar1 = *(uint *)(param_5 + -4 + (int)local_8);
          *local_c = ((uint)(&DAT_00020002 +
                            (local_8[-1] & 0xff00ff) + (uVar1 & 0xff00ff) +
                            (*(uint *)((int)local_8 + param_5) & 0xff00ff) + (*local_8 & 0xff00ff))
                      & 0x3fc03fc |
                     (*local_8 & 0xff00) +
                     (local_8[-1] & 0xff00) + 0x200 + (uVar1 & 0xff00) +
                     (*(uint *)((int)local_8 + param_5) & 0xff00) & 0x3fc00) >> 2;
          local_c = local_c + 1;
          local_8 = local_8 + 2;
          local_10 = local_10 + -1;
        } while (local_10 != 0);
      }
      param_1 = (uint *)((int)param_1 + param_6);
      param_2 = param_2 + param_5 * 2;
      local_14 = local_14 + param_5 * 2;
    } while (param_2 < uVar2);
  }
  return 0;
}

// ==========================================================================
// mmx_BoxFilter2D_A8R8G8B8
// Address: 101081b0   Size: 282 bytes
// ==========================================================================
long D3DXTex_mmx_BoxFilter2D_A8R8G8B8
               (uint *param_1,uint *param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  uint *puVar11;
  long lVar12;
  uint *puVar13;
  undefined8 *puVar14;
  uint *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  if ((param_3 & 3) == 0) {
    puVar13 = (uint *)(param_4 * param_5 + (int)param_2);
    for (; (int)param_2 < (int)puVar13; param_2 = (uint *)((int)param_2 + param_5 * 2)) {
      puVar14 = (undefined8 *)((int)param_2 + param_5);
      puVar15 = param_2;
      puVar11 = param_1;
      while ((int)puVar15 < (int)(param_2 + param_3)) {
        uVar16 = *(undefined8 *)puVar15;
        uVar17 = *puVar14;
        uVar1 = *(undefined8 *)(puVar15 + 2);
        uVar2 = puVar14[1];
        puVar15 = puVar15 + 4;
        puVar14 = puVar14 + 2;
        uVar16 = psraw(CONCAT26((ushort)(byte)((ulonglong)uVar16 >> 0x18) +
                                (ushort)(byte)((ulonglong)uVar16 >> 0x38) +
                                (ushort)(byte)((ulonglong)uVar17 >> 0x18) +
                                (ushort)(byte)((ulonglong)uVar17 >> 0x38) + 2,
                                CONCAT24((ushort)(byte)((ulonglong)uVar16 >> 0x10) +
                                         (ushort)(byte)((ulonglong)uVar16 >> 0x30) +
                                         (ushort)(byte)((ulonglong)uVar17 >> 0x10) +
                                         (ushort)(byte)((ulonglong)uVar17 >> 0x30) + 2,
                                         CONCAT22((ushort)(byte)((ulonglong)uVar16 >> 8) +
                                                  (ushort)(byte)((ulonglong)uVar16 >> 0x28) +
                                                  (ushort)(byte)((ulonglong)uVar17 >> 8) +
                                                  (ushort)(byte)((ulonglong)uVar17 >> 0x28) + 2,
                                                  (ushort)(byte)uVar16 +
                                                  (ushort)(byte)((ulonglong)uVar16 >> 0x20) +
                                                  (ushort)(byte)uVar17 +
                                                  (ushort)(byte)((ulonglong)uVar17 >> 0x20) + 2))),2
                      );
        uVar17 = psraw(CONCAT26((ushort)(byte)((ulonglong)uVar1 >> 0x18) +
                                (ushort)(byte)((ulonglong)uVar1 >> 0x38) +
                                (ushort)(byte)((ulonglong)uVar2 >> 0x18) +
                                (ushort)(byte)((ulonglong)uVar2 >> 0x38) + 2,
                                CONCAT24((ushort)(byte)((ulonglong)uVar1 >> 0x10) +
                                         (ushort)(byte)((ulonglong)uVar1 >> 0x30) +
                                         (ushort)(byte)((ulonglong)uVar2 >> 0x10) +
                                         (ushort)(byte)((ulonglong)uVar2 >> 0x30) + 2,
                                         CONCAT22((ushort)(byte)((ulonglong)uVar1 >> 8) +
                                                  (ushort)(byte)((ulonglong)uVar1 >> 0x28) +
                                                  (ushort)(byte)((ulonglong)uVar2 >> 8) +
                                                  (ushort)(byte)((ulonglong)uVar2 >> 0x28) + 2,
                                                  (ushort)(byte)uVar1 +
                                                  (ushort)(byte)((ulonglong)uVar1 >> 0x20) +
                                                  (ushort)(byte)uVar2 +
                                                  (ushort)(byte)((ulonglong)uVar2 >> 0x20) + 2))),2)
        ;
        sVar3 = (short)uVar16;
        sVar4 = (short)((ulonglong)uVar16 >> 0x10);
        sVar5 = (short)((ulonglong)uVar16 >> 0x20);
        sVar6 = (short)((ulonglong)uVar16 >> 0x30);
        sVar7 = (short)uVar17;
        sVar8 = (short)((ulonglong)uVar17 >> 0x10);
        sVar9 = (short)((ulonglong)uVar17 >> 0x20);
        sVar10 = (short)((ulonglong)uVar17 >> 0x30);
        *(ulonglong *)puVar11 =
             CONCAT17((0 < sVar10) * (sVar10 < 0x100) * (char)((ulonglong)uVar17 >> 0x30) -
                      (0xff < sVar10),
                      CONCAT16((0 < sVar9) * (sVar9 < 0x100) * (char)((ulonglong)uVar17 >> 0x20) -
                               (0xff < sVar9),
                               CONCAT15((0 < sVar8) * (sVar8 < 0x100) *
                                        (char)((ulonglong)uVar17 >> 0x10) - (0xff < sVar8),
                                        CONCAT14((0 < sVar7) * (sVar7 < 0x100) * (char)uVar17 -
                                                 (0xff < sVar7),
                                                 CONCAT13((0 < sVar6) * (sVar6 < 0x100) *
                                                          (char)((ulonglong)uVar16 >> 0x30) -
                                                          (0xff < sVar6),
                                                          CONCAT12((0 < sVar5) * (sVar5 < 0x100) *
                                                                   (char)((ulonglong)uVar16 >> 0x20)
                                                                   - (0xff < sVar5),
                                                                   CONCAT11((0 < sVar4) *
                                                                            (sVar4 < 0x100) *
                                                                            (char)((ulonglong)uVar16
                                                                                  >> 0x10) -
                                                                            (0xff < sVar4),
                                                                            (0 < sVar3) *
                                                                            (sVar3 < 0x100) *
                                                                            (char)uVar16 -
                                                                            (0xff < sVar3))))))));
        puVar11 = puVar11 + 2;
      }
      param_1 = (uint *)((int)param_1 + param_6);
    }
    lVar12 = 0;
  }
  else {
    lVar12 = c_BoxFilter2D_A8R8G8B8(param_1,param_2,param_3,param_4,param_5,param_6);
  }
  return lVar12;
}

// ==========================================================================
// D3DXTex__init_BoxFilter2D_A8R8G8B8
// Address: 101082d0   Size: 84 bytes
// ==========================================================================
void D3DXTex_init_BoxFilter2D_A8R8G8B8
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  BOOL BVar1;
  code *pcVar2;
  code *self;
  
  BVar1 = IsProcessorFeaturePresent(3);
  pcVar2 = mmx_BoxFilter2D_A8R8G8B8;
  self = mmx_BoxFilter2D_A8R8G8B8;
  if (BVar1 == 0) {
    self = (long long unsigned int (**)(...))c_BoxFilter2D_A8R8G8B8;
    pcVar2 = c_BoxFilter2D_X8R8G8B8;
  }
  D3DXTex__g_pBoxFilter2D_X8R8G8B8 = pcVar2;
  D3DXTex__g_pBoxFilter2D_A8R8G8B8 = self;
  D3DXShader_CNodeVariable_Print((CNodeVariable *)self);
  (*self)(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// D3DXTex__init_BoxFilter2D_X8R8G8B8
// Address: 10108330   Size: 84 bytes
// ==========================================================================
void D3DXTex_init_BoxFilter2D_X8R8G8B8
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  BOOL BVar1;
  code *pcVar2;
  code *self;
  
  BVar1 = IsProcessorFeaturePresent(3);
  pcVar2 = mmx_BoxFilter2D_A8R8G8B8;
  self = mmx_BoxFilter2D_A8R8G8B8;
  if (BVar1 == 0) {
    self = c_BoxFilter2D_X8R8G8B8;
    pcVar2 = (long long unsigned int (**)(...))c_BoxFilter2D_A8R8G8B8;
  }
  D3DXTex__g_pBoxFilter2D_X8R8G8B8 = self;
  D3DXTex__g_pBoxFilter2D_A8R8G8B8 = pcVar2;
  D3DXShader_CNodeVariable_Print((CNodeVariable *)self);
  (*self)(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}

// ==========================================================================
// TableEncodeGamma22
// Address: 10108d85   Size: 109 bytes
// Mangled: ?TableEncodeGamma22@D3DXTex@@YGMM@Z
// ==========================================================================
/* float __stdcall D3DXTex_TableEncodeGamma22(float) */

float D3DXTex_TableEncodeGamma22(float param_1)

{
  float in_ECX;
  float10 extraout_ST1;
  
  TableInvSqrt(in_ECX);
  return (float)extraout_ST1;
}

// ==========================================================================
// TableDecodeGamma22
// Address: 10108df8   Size: 96 bytes
// Mangled: ?TableDecodeGamma22@D3DXTex@@YGMM@Z
// ==========================================================================
/* float __stdcall D3DXTex_TableDecodeGamma22(float) */

float D3DXTex_TableDecodeGamma22(float param_1)

{
  float10 in_ST0;
  
  return (float)in_ST0;
}

// ==========================================================================
// Decode565
// Address: 1014206e   Size: 88 bytes
// ==========================================================================
void __fastcall D3DXTex_Decode565(float *param_1,uint param_2)

{
  param_1[3] = 1.0;
  *param_1 = (float)(param_2 >> 0xb & 0x1f) * 0.032258064;
  param_1[1] = (float)(param_2 >> 5 & 0x3f) * 0.015873017;
  param_1[2] = (float)(param_2 & 0x1f) * 0.032258064;
  return;
}

// ==========================================================================
// Encode565
// Address: 101420cc   Size: 193 bytes
// ==========================================================================
uint __fastcall D3DXTex_Encode565(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (0.0 < *param_1 || *param_1 == 0.0) {
    fVar2 = 1.0;
    if (*param_1 <= 1.0) {
      fVar2 = *param_1;
    }
  }
  else {
    fVar2 = 0.0;
  }
  if (0.0 < param_1[1] || param_1[1] == 0.0) {
    fVar3 = 1.0;
    if (param_1[1] <= 1.0) {
      fVar3 = param_1[1];
    }
  }
  else {
    fVar3 = 0.0;
  }
  fVar1 = 0.0;
  if (0.0 < param_1[2] || param_1[2] == 0.0) {
    fVar1 = 1.0;
    if (param_1[2] <= 1.0) {
      fVar1 = param_1[2];
    }
  }
  return ((int)ROUND(fVar2 * 31.0 + 0.5) << 6 | (int)ROUND(fVar3 * 63.0 + 0.5)) << 5 |
         (int)ROUND(fVar1 * 31.0 + 0.5);
}

// ==========================================================================
// DecodePremult
// Address: 10142193   Size: 137 bytes
// ==========================================================================
undefined4 __fastcall D3DXTex_DecodePremult(int param_1)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  pfVar2 = (float *)(param_1 + 4);
  iVar3 = 0x10;
  do {
    fVar1 = pfVar2[2];
    if (fVar1 == 0.0) {
      pfVar2[-1] = 0.0;
      *pfVar2 = 0.0;
      pfVar2[1] = 0.0;
    }
    else if (fVar1 < 1.0) {
      fVar5 = 1.0 / fVar1;
      if (fVar1 <= pfVar2[-1]) {
        fVar4 = 1.0;
      }
      else {
        fVar4 = pfVar2[-1] * fVar5;
      }
      pfVar2[-1] = fVar4;
      if (fVar1 <= *pfVar2) {
        fVar4 = 1.0;
      }
      else {
        fVar4 = *pfVar2 * fVar5;
      }
      *pfVar2 = fVar4;
      if (fVar1 <= pfVar2[1]) {
        fVar5 = 1.0;
      }
      else {
        fVar5 = pfVar2[1] * fVar5;
      }
      pfVar2[1] = fVar5;
    }
    pfVar2 = pfVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 0;
}

// ==========================================================================
// EncodePremult
// Address: 10142222   Size: 78 bytes
// ==========================================================================
undefined4 __fastcall D3DXTex_EncodePremult(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  
  pfVar3 = (float *)(param_2 + 0xc);
  iVar2 = 0x10;
  pfVar4 = (float *)(param_1 + 8);
  do {
    pfVar4[-2] = *(float *)((param_2 - param_1) + -8 + (int)pfVar4) * *pfVar3;
    pfVar4[-1] = pfVar3[-2] * *pfVar3;
    *pfVar4 = pfVar3[-1] * *pfVar3;
    fVar1 = *pfVar3;
    pfVar3 = pfVar3 + 4;
    pfVar4[1] = fVar1;
    iVar2 = iVar2 + -1;
    pfVar4 = pfVar4 + 4;
  } while (iVar2 != 0);
  return 0;
}

// ==========================================================================
// OptimizeAlpha
// Address: 10142276   Size: 743 bytes
// ==========================================================================
void __fastcall D3DXTex_OptimizeAlpha(float *param_1,float *param_2,int param_3,uint param_4)

{
  uint uVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  uint uStack_6c;
  float local_3c;
  float local_38;
  float local_30;
  uint local_2c;
  float local_28 [6];
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  local_8 = (float)(___security_cookie ^ (uint)(local_28 + 9));
  pfVar4 = (float *)&LAB_1002ed48;
  puVar3 = (undefined4 *)&LAB_1002ed10;
  if (param_4 != 6) {
    pfVar4 = (float *)&DAT_1002ed28;
  }
  fVar9 = 1.0;
  fVar10 = 0.0;
  if (param_4 != 6) {
    puVar3 = &DAT_1002ecf0;
  }
  fVar7 = 0.0;
  uVar1 = 0;
  fVar6 = fVar7;
  if (param_4 == 8) {
    do {
      fVar11 = *(float *)(param_3 + uVar1 * 4);
      uVar1 = uVar1 + 1;
      fVar7 = fVar11;
      if (fVar11 <= fVar6) {
        fVar7 = fVar6;
      }
      if (fVar9 <= fVar11) {
        fVar11 = fVar9;
      }
      fVar9 = fVar11;
      fVar6 = fVar7;
    } while (uVar1 < 0x10);
  }
  else {
    do {
      fVar6 = *(float *)(param_3 + uVar1 * 4);
      if ((fVar6 < fVar9) && (0.0 < fVar6)) {
        fVar9 = fVar6;
      }
      if ((fVar7 < fVar6) && (fVar6 < 1.0)) {
        fVar7 = fVar6;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x10);
    if (fVar9 == fVar7) {
      fVar7 = 1.0;
    }
  }
  fVar6 = (float)((double)(int)(param_4 - 1) +
                 (double)((GhidraExtAny *)&__xmm_41f00000000000000000000000000000)[-((int)(param_4 - 1) >> 0x1f)]);
  local_2c = 0;
  while (0.00390625 <= fVar7 - fVar9) {
    if (param_4 != 0) {
      pfVar2 = pfVar4;
      uVar1 = param_4;
      do {
        *(float *)(((int)local_28 - (int)pfVar4) + (int)pfVar2) =
             fVar7 * *(float *)(((int)puVar3 - (int)pfVar4) + (int)pfVar2) + fVar9 * *pfVar2;
        pfVar2 = pfVar2 + 1;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (param_4 == 6) {
      local_10 = 0;
      local_c = 0x3f800000;
    }
    local_30 = 0.0;
    fVar11 = 0.0;
    local_38 = 0.0;
    uVar1 = 0;
    local_3c = 0.0;
    do {
      fVar8 = *(float *)(param_3 + uVar1 * 4);
      fVar5 = (fVar8 - fVar9) * (fVar6 / (fVar7 - fVar9));
      if (0.0 < fVar5) {
        if (fVar5 < fVar6) {
          uStack_6c = (uint)ROUND(fVar5 + 0.5);
          fVar8 = *(float *)(param_3 + uVar1 * 4);
        }
        else if ((param_4 != 6) || (fVar8 < (fVar7 + 1.0) * 0.5)) {
          uStack_6c = param_4 - 1;
        }
        else {
          uStack_6c = 7;
        }
      }
      else if ((param_4 != 6) || (fVar9 * 0.5 < fVar8)) {
        uStack_6c = 0;
      }
      else {
        uStack_6c = param_4;
      }
      if (uStack_6c < param_4) {
        fVar5 = pfVar4[uStack_6c];
        local_38 = fVar5 * fVar5 + local_38;
        local_30 = fVar5 * (fVar8 - local_28[uStack_6c]) + local_30;
        fVar5 = (float)puVar3[uStack_6c];
        local_3c = fVar5 * fVar5 + local_3c;
        fVar11 = fVar11 + fVar5 * (fVar8 - local_28[uStack_6c]);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0x10);
    if (0.0 < local_38) {
      fVar9 = fVar9 - local_30 / local_38;
    }
    fVar8 = fVar7;
    if (0.0 < local_3c) {
      fVar8 = fVar7 - fVar11 / local_3c;
    }
    fVar7 = fVar8;
    if (fVar8 < fVar9) {
      fVar7 = fVar9;
      fVar9 = fVar8;
    }
    if (((local_30 * local_30 < 0.015625) && (fVar11 * fVar11 < 0.015625)) ||
       (local_2c = local_2c + 1, 7 < local_2c)) break;
  }
  if (0.0 <= fVar9) {
    fVar6 = 1.0;
    if (fVar9 <= 1.0) {
      fVar6 = fVar9;
    }
  }
  else {
    fVar6 = 0.0;
  }
  *param_1 = fVar6;
  if ((0.0 <= fVar7) && (fVar10 = 1.0, fVar7 <= 1.0)) {
    fVar10 = fVar7;
  }
  *param_2 = fVar10;
  __security_check_cookie((uint)local_8 ^ (uint)(local_28 + 9));
  return;
}

// ==========================================================================
// OptimizeRGB
// Address: 10142563   Size: 2793 bytes
// ==========================================================================
void __fastcall D3DXTex_OptimizeRGB(float *param_1,float *param_2,int param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  double dVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  float *pfVar11;
  undefined4 *puVar12;
  RectT_ImagingEngine_IntegerTypes *self;
  float fVar13;
  float fVar14;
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
  float local_b4;
  float local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined1 local_5c [4];
  float local_58 [16];
  float local_18 [4];
  float local_8;
  
  local_8 = (float)(___security_cookie ^ (uint)(local_18 + 5));
  pfVar11 = (float *)&DAT_1002ece4;
  if (param_4 != 3) {
    pfVar11 = (float *)&DAT_1002ecd4;
  }
  puVar12 = (undefined4 *)&DAT_1002ecc8;
  if (param_4 != 3) {
    puVar12 = &DAT_1002ecb8;
  }
  local_64 = 0.0;
  local_18[0] = 0.29703665;
  local_18[1] = 1.0;
  local_18[2] = 0.10078278;
  local_84 = 0.0;
  local_18[3] = 1.0;
  fVar16 = 0.10078278;
  pfVar1 = (float *)(param_3 + 8);
  fVar18 = 1.0;
  local_90 = 0.29703665;
  iVar8 = 0x10;
  local_60 = 0.0;
  pfVar5 = pfVar1;
  iVar7 = iVar8;
  fVar13 = local_84;
  do {
    local_84 = fVar13;
    local_70 = local_60;
    if (pfVar5[-2] <= local_90 && local_90 != pfVar5[-2]) {
      local_90 = pfVar5[-2];
    }
    fVar13 = pfVar5[-1];
    local_88 = local_84;
    local_6c = local_70;
    if (fVar13 < fVar18) {
      fVar18 = fVar13;
    }
    local_84 = *pfVar5;
    if (local_84 < fVar16) {
      fVar16 = local_84;
    }
    local_80 = pfVar5[-2];
    if (local_84 <= local_6c) {
      local_84 = local_6c;
    }
    if (local_80 <= local_64) {
      local_80 = local_64;
    }
    local_70 = fVar13;
    if (fVar13 <= local_88) {
      local_70 = local_88;
    }
    pfVar5 = pfVar5 + 4;
    iVar7 = iVar7 + -1;
    fVar13 = local_70;
    local_64 = local_80;
    local_60 = local_84;
  } while (iVar7 != 0);
  fVar13 = local_80 - local_90;
  fVar20 = local_70 - fVar18;
  fVar24 = local_84 - fVar16;
  fVar21 = fVar20 * fVar20 + fVar13 * fVar13 + fVar24 * fVar24;
  if (1.1754944e-38 <= fVar21) {
    fVar14 = 1.0 / fVar21;
    fVar23 = 0.0;
    local_60 = 0.0;
    local_68 = 0.0;
    local_a0 = 0.0;
    pfVar5 = pfVar1;
    do {
      pfVar6 = pfVar5 + -1;
      fVar22 = (pfVar5[-2] - (local_80 + local_90) * 0.5) * fVar14 * fVar13;
      fVar15 = *pfVar5;
      pfVar5 = pfVar5 + 4;
      fVar19 = (*pfVar6 - (local_70 + fVar18) * 0.5) * fVar14 * fVar20;
      fVar17 = fVar22 + fVar19;
      fVar22 = fVar22 - fVar19;
      fVar19 = (fVar15 - (local_84 + fVar16) * 0.5) * fVar14 * fVar24;
      fVar15 = fVar17 + fVar19;
      fVar17 = fVar17 - fVar19;
      fVar23 = fVar23 + fVar15 * fVar15;
      local_60 = fVar17 * fVar17 + local_60;
      local_18[0] = fVar23;
      local_18[1] = local_60;
      fVar15 = fVar22 + fVar19;
      fVar22 = fVar22 - fVar19;
      local_68 = fVar15 * fVar15 + local_68;
      local_a0 = fVar22 * fVar22 + local_a0;
      local_18[2] = local_68;
      local_18[3] = local_a0;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    uVar4 = 0;
    uVar9 = 1;
    local_a0 = 0.0;
    do {
      if (fVar23 < local_18[uVar9]) {
        uVar4 = uVar9;
        fVar23 = local_18[uVar9];
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < 4);
    if ((uVar4 & 2) == 0) {
      local_78 = fVar18;
    }
    else {
      local_78 = local_70;
      local_70 = fVar18;
    }
    if ((uVar4 & 1) == 0) {
      local_8c = fVar16;
    }
    else {
      local_8c = local_84;
      local_84 = fVar16;
    }
    if (0.00024414062 <= fVar21) {
      iVar8 = param_4 + -1;
      dVar3 = (double)((GhidraExtAny *)&__xmm_41f00000000000000000000000000000)[-(iVar8 >> 0x1f)];
      while( true ) {
        iVar7 = 4;
        self = (RectT_ImagingEngine_IntegerTypes *)local_5c;
        do {
          ImagingEngine__RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes
                    (self);
          self = self + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        if (param_4 != 0) {
          pfVar5 = local_58;
          iVar10 = (int)puVar12 - (int)pfVar11;
          pfVar6 = pfVar11;
          iVar7 = param_4;
          do {
            fVar16 = *pfVar6;
            pfVar5[-1] = local_80 * *(float *)(iVar10 + (int)pfVar6) + fVar16 * local_90;
            pfVar2 = (float *)(iVar10 + (int)pfVar6);
            fVar18 = *(float *)(iVar10 + (int)pfVar6);
            pfVar6 = pfVar6 + 1;
            *pfVar5 = local_70 * *pfVar2 + fVar16 * local_78;
            pfVar5[1] = local_84 * fVar18 + fVar16 * local_8c;
            pfVar5 = pfVar5 + 4;
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        fVar16 = local_70 - local_78;
        fVar20 = local_80 - local_90;
        fVar13 = local_84 - local_8c;
        fVar18 = fVar16 * fVar16 + fVar20 * fVar20 + fVar13 * fVar13;
        if (fVar18 < 0.00024414062) break;
        fVar18 = (float)((double)iVar8 + dVar3) / fVar18;
        iVar7 = 0x10;
        local_94 = 0.0;
        local_6c = 0.0;
        local_64 = 0.0;
        local_88 = 0.0;
        local_7c = 0.0;
        local_a8 = 0.0;
        local_a4 = 0.0;
        local_74 = 0.0;
        pfVar5 = pfVar1;
        do {
          fVar21 = (pfVar5[-1] - local_78) * fVar18 * fVar16 +
                   (pfVar5[-2] - local_90) * fVar18 * fVar20 +
                   (*pfVar5 - local_8c) * fVar18 * fVar13;
          if (fVar21 < (float)((double)iVar8 + dVar3)) {
            iVar10 = (int)ROUND(fVar21 + 0.5);
            local_b4 = local_88;
            local_b0 = local_64;
            local_9c = local_7c;
          }
          else {
            local_b0 = local_64;
            local_b4 = local_88;
            local_9c = local_7c;
            iVar10 = iVar8;
          }
          pfVar6 = pfVar5 + -1;
          pfVar2 = pfVar5 + -2;
          fVar21 = *pfVar5;
          pfVar5 = pfVar5 + 4;
          fVar24 = pfVar11[iVar10] * 0.125;
          fVar23 = (float)puVar12[iVar10] * 0.125;
          local_94 = pfVar11[iVar10] * fVar24 + local_94;
          local_64 = (*(float *)(local_5c + iVar10 * 0x10) - *pfVar2) * fVar24 + local_b0;
          local_6c = (float)puVar12[iVar10] * fVar23 + local_6c;
          local_a8 = (*(float *)(local_5c + iVar10 * 0x10) - *pfVar2) * fVar23 + local_a8;
          local_88 = (local_58[iVar10 * 4] - *pfVar6) * fVar24 + local_b4;
          local_a4 = (local_58[iVar10 * 4] - *pfVar6) * fVar23 + local_a4;
          local_74 = (local_58[iVar10 * 4 + 1] - fVar21) * fVar23 + local_74;
          local_7c = (local_58[iVar10 * 4 + 1] - fVar21) * fVar24 + local_9c;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        if (0.0 < local_94) {
          local_94 = -1.0 / local_94;
          local_90 = local_64 * local_94 + local_90;
          local_78 = local_88 * local_94 + local_78;
          local_8c = local_8c + local_7c * local_94;
        }
        if (0.0 < local_6c) {
          local_6c = -1.0 / local_6c;
          local_80 = local_80 + local_a8 * local_6c;
          local_70 = local_70 + local_a4 * local_6c;
          local_84 = local_84 + local_6c * local_74;
        }
        if (((((local_64 * local_64 < 1.5258789e-05) && (local_88 * local_88 < 1.5258789e-05)) &&
             (local_7c * local_7c < 1.5258789e-05)) &&
            (((local_a8 * local_a8 < 1.5258789e-05 && (local_a4 * local_a4 < 1.5258789e-05)) &&
             (local_74 * local_74 < 1.5258789e-05)))) ||
           (local_a0 = (float)((int)local_a0 + 1), 7 < (uint)local_a0)) break;
      }
      *param_1 = local_90;
      param_1[1] = local_78;
      param_1[2] = local_8c;
    }
    else {
      *param_1 = local_90;
      param_1[1] = local_78;
      param_1[2] = local_8c;
    }
  }
  else {
    *param_1 = local_90;
    param_1[1] = fVar18;
    param_1[2] = fVar16;
  }
  *param_2 = local_80;
  param_2[1] = local_70;
  param_2[2] = local_84;
  __security_check_cookie((uint)local_8 ^ (uint)(local_18 + 5));
  return;
}

// ==========================================================================
// EncodeDXT1
// Address: 10143052   Size: 3197 bytes
// ==========================================================================
void __fastcall D3DXTex_EncodeDXT1(ushort *param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  ushort uVar3;
  ushort uVar2;
  float *pfVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  ushort uVar9;
  uint uVar10;
  RectT_ImagingEngine_IntegerTypes *pRVar11;
  undefined2 in_FPUControlWord;
  float fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  float fVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined1 *puVar20;
  float *local_2ec;
  float local_2e8;
  int local_2e4;
  undefined *local_2e0;
  undefined1 *local_2dc;
  undefined1 *local_2d8;
  undefined4 local_2d4;
  int local_2d0;
  int local_2cc;
  undefined1 *local_2c8;
  float local_2c4;
  ushort *local_2c0;
  int local_2bc;
  int local_2b8;
  float local_2b4;
  undefined1 *local_2b0;
  int local_2ac;
  int local_2a8;
  int local_2a4;
  int local_2a0;
  int local_29c;
  int local_298;
  int local_294;
  float local_290;
  float local_28c;
  float local_288;
  float fStack_284;
  float local_280;
  float local_27c;
  float local_278;
  float fStack_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_260;
  float local_25c;
  float local_258;
  undefined1 local_250 [4];
  float local_24c [4];
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  undefined1 local_210 [4];
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc [5];
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0 [44];
  undefined1 local_110 [4];
  float local_10c;
  float local_108 [63];
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&local_2ec;
  iVar8 = 4;
  local_2cc = param_2;
  local_2c0 = param_1;
  if (param_3 == 0) {
    local_2e4 = 4;
  }
  else {
    iVar15 = 0;
    iVar17 = 0;
    iVar18 = 0;
    iVar19 = 0;
    pfVar4 = (float *)(param_2 + 0x2c);
    do {
      iVar15 = iVar15 + (-(uint)(pfVar4[-8] < 0.5) & 1);
      iVar17 = iVar17 + (-(uint)(pfVar4[-4] < 0.5) & 1);
      iVar18 = iVar18 + (-(uint)(*pfVar4 < 0.5) & 1);
      iVar19 = iVar19 + (-(uint)(pfVar4[4] < 0.5) & 1);
      iVar8 = iVar8 + -1;
      pfVar4 = pfVar4 + 0x10;
    } while (iVar8 != 0);
    iVar8 = iVar15 + iVar18 + iVar17 + iVar19;
    if (iVar8 == 0x10) {
      param_1[2] = 0xffff;
      param_1[3] = 0xffff;
      param_1[0] = 0;
      param_1[1] = 0xffff;
      goto LAB_10143cb6;
    }
    local_2e4 = 4 - (uint)(iVar8 != 0);
  }
  pRVar11 = (RectT_ImagingEngine_IntegerTypes *)local_110;
  iVar8 = 0x10;
  do {
    ImagingEngine__RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes(pRVar11);
    iVar15 = local_2cc;
    pRVar11 = pRVar11 + 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  pRVar11 = (RectT_ImagingEngine_IntegerTypes *)local_210;
  local_2d0 = 0x10;
  do {
    local_2d0 = local_2d0 + -1;
    ImagingEngine__RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes(pRVar11);
    pRVar11 = pRVar11 + 1;
  } while (local_2d0 != 0);
  if (param_4 != 0) {
    memset(local_210,0,0x100);
  }
  local_2d4 = CONCAT22(GhidraSub(&(local_2d4), 2, 2),in_FPUControlWord);
  pfVar4 = (float *)(iVar15 + 8);
  local_2b0 = local_210 + -iVar15;
  local_2ec = (float *)0x0;
  local_2c8 = local_110 + (4 - iVar15);
  local_2dc = local_210 + (8 - iVar15);
  local_2ac = (int)local_1fc + (-8 - iVar15);
  local_2a8 = (int)local_1fc + (-4 - iVar15);
  iVar8 = (int)local_1fc + (0x14 - iVar15);
  local_2a4 = (int)local_1fc + (0x18 - iVar15);
  local_2a0 = (int)local_1c0 + (-0x20 - iVar15);
  local_2c4 = (float)((int)local_1c0 + (-0x18 - iVar15));
  local_29c = (int)local_1c0 + (-0x14 - iVar15);
  local_298 = (int)local_1c0 + (-0x10 - iVar15);
  local_2e8 = (float)((int)local_1c0 + (-8 - iVar15));
  local_294 = (int)local_1c0 + (-4 - iVar15);
  local_2d0 = (int)local_1c0 - iVar15;
  local_2d8 = local_110 + -iVar15;
  uVar10 = 0;
  do {
    fVar12 = pfVar4[-2];
    fVar13 = pfVar4[-1];
    fVar14 = *pfVar4;
    if (param_4 != 0) {
      fVar12 = fVar12 + *(float *)(local_210 + uVar10);
      fVar13 = fVar13 + *(float *)(local_210 + uVar10 + 4);
      fVar14 = fVar14 + *(float *)(local_2b0 + (int)pfVar4);
    }
    local_2bc = (int)ROUND(fVar12 * 31.0 + 0.5);
    *(float *)(local_110 + uVar10) = (float)local_2bc * 0.032258064;
    local_2b8 = (int)ROUND(fVar13 * 63.0 + 0.5);
    *(float *)(local_110 + uVar10 + 4) = (float)local_2b8 * 0.015873017;
    local_2e0 = (undefined *)(intptr_t)(fVar14 * 31.0 + 0.5);
    local_2b4 = (float)(intptr_t)(int)ROUND((float)(intptr_t)local_2e0);
    *(undefined4 *)(local_2c8 + (int)pfVar4) = 0x3f800000;
    if (param_4 != 0) {
      fVar14 = fVar14 - (float)(int)local_2b4 * 0.032258064;
      fVar12 = fVar12 - *(float *)(local_110 + uVar10);
      fVar13 = fVar13 - *(float *)(local_110 + uVar10 + 4);
      uVar5 = (uint)local_2ec & 3;
      if (uVar5 != 3) {
        *(float *)(local_2dc + (int)pfVar4) = fVar12 * 0.4375 + *(float *)(local_2dc + (int)pfVar4);
        *(float *)(local_2ac + (int)pfVar4) = fVar13 * 0.4375 + *(float *)(local_2ac + (int)pfVar4);
        *(float *)(local_2a8 + (int)pfVar4) = fVar14 * 0.4375 + *(float *)(local_2a8 + (int)pfVar4);
      }
      if (local_2ec < (float *)0xc) {
        if (uVar5 != 0) {
          *(float *)(iVar8 + (int)pfVar4) = fVar12 * 0.1875 + *(float *)(iVar8 + (int)pfVar4);
          *(float *)(local_2a4 + (int)pfVar4) =
               fVar13 * 0.1875 + *(float *)(local_2a4 + (int)pfVar4);
          *(float *)(local_2a0 + (int)pfVar4) =
               fVar14 * 0.1875 + *(float *)(local_2a0 + (int)pfVar4);
        }
        *(float *)((int)local_2c4 + (int)pfVar4) =
             fVar12 * 0.3125 + *(float *)((int)local_2c4 + (int)pfVar4);
        *(float *)(local_29c + (int)pfVar4) = fVar13 * 0.3125 + *(float *)(local_29c + (int)pfVar4);
        *(float *)(local_298 + (int)pfVar4) = fVar14 * 0.3125 + *(float *)(local_298 + (int)pfVar4);
        if (uVar5 != 3) {
          fVar16 = *(float *)((int)local_2e8 + (int)pfVar4);
          *(float *)(local_294 + (int)pfVar4) =
               fVar13 * 0.0625 + *(float *)(local_294 + (int)pfVar4);
          *(float *)((int)local_2e8 + (int)pfVar4) = fVar12 * 0.0625 + fVar16;
          *(float *)(local_2d0 + (int)pfVar4) =
               fVar14 * 0.0625 + *(float *)(local_2d0 + (int)pfVar4);
        }
      }
    }
    local_2ec = (float *)((int)local_2ec + 1);
    *(float *)(local_110 + uVar10) = *(float *)(local_110 + uVar10) * 0.29703665;
    *(float *)(local_110 + uVar10 + 4) = *(float *)(local_110 + uVar10 + 4) * 1.0;
    uVar10 = uVar10 + 0x10;
    *(float *)(local_2d8 + (int)pfVar4) = (float)(int)local_2b4 * 0.032258064 * 0.10078278;
    pfVar4 = pfVar4 + 4;
  } while (uVar10 < 0x100);
  OptimizeRGB(&local_280,&local_290,(int)local_110,local_2e4);
  local_270 = local_280 * 3.366588;
  local_26c = local_27c * 1.0;
  local_268 = local_278 * 9.92233;
  local_260 = local_290 * 3.366588;
  local_25c = local_28c * 1.0;
  local_258 = local_288 * 9.92233;
  uVar10 = Encode565(&local_270);
  local_2e8 = (float)(uVar10 & 0xffff);
  uVar10 = Encode565(&local_260);
  local_2ec = (float *)(uVar10 & 0xffff);
  iVar8 = 4;
  if (local_2e4 == 4) {
    if (SUB42(local_2e8,0) == (ushort)uVar10) {
      local_2c0[2] = 0;
      local_2c0[3] = 0;
      *local_2c0 = SUB42(local_2e8,0);
      local_2c0[1] = (ushort)uVar10;
      goto LAB_10143cb6;
    }
  }
  Decode565(&local_270,(uint)local_2e8);
  pfVar4 = local_2ec;
  Decode565(&local_260,(uint)local_2ec);
  pRVar11 = (RectT_ImagingEngine_IntegerTypes *)local_250;
  local_280 = local_270 * 0.29703665;
  local_27c = local_26c * 1.0;
  local_278 = local_268 * 0.10078278;
  local_290 = local_260 * 0.29703665;
  local_28c = local_25c * 1.0;
  local_288 = local_258 * 0.10078278;
  do {
    ImagingEngine__RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes(pRVar11);
    iVar15 = local_2cc;
    pRVar11 = pRVar11 + 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  uVar9 = SUB42(local_2e8,0);
  uVar1 = (ushort)local_2ec;
  if ((local_2e4 == 3) == uVar9 <= (ushort)pfVar4) {
    GhidraArrSet(local_250, local_280);
    local_24c[0] = local_27c;
    local_24c[1] = local_278;
    local_24c[2] = fStack_274;
    local_24c[3] = local_290;
    local_23c = local_28c;
    local_238 = local_288;
    local_234 = fStack_284;
    uVar2 = uVar1;
    uVar3 = uVar9;
  }
  else {
    GhidraArrSet(local_250, local_290);
    local_24c[0] = local_28c;
    local_24c[1] = local_288;
    local_24c[2] = fStack_284;
    local_24c[3] = local_280;
    local_23c = local_27c;
    local_238 = local_278;
    local_234 = fStack_274;
    uVar2 = uVar9;
    uVar3 = uVar1;
  }
  *local_2c0 = uVar3;
  local_2c0[1] = uVar2;
  if (local_2e4 == 3) {
    local_2e0 = &DAT_1002ecac;
    local_230 = (local_24c[3] - (float)(intptr_t)local_250) * 0.5 + (float)(intptr_t)local_250;
    local_22c = (local_23c - local_24c[0]) * 0.5 + local_24c[0];
    local_228 = (local_238 - local_24c[1]) * 0.5 + local_24c[1];
    local_224 = (local_234 - local_24c[2]) * 0.5 + local_24c[2];
  }
  else {
    local_2e0 = &DAT_1002ec9c;
    local_230 = (local_24c[3] - (float)(intptr_t)local_250) * 0.33333334 + (float)(intptr_t)local_250;
    local_22c = (local_23c - local_24c[0]) * 0.33333334 + local_24c[0];
    local_228 = (local_238 - local_24c[1]) * 0.33333334 + local_24c[1];
    local_224 = (local_234 - local_24c[2]) * 0.33333334 + local_24c[2];
    local_21c = (local_23c - local_24c[0]) * 0.6666667 + local_24c[0];
    local_220 = (local_24c[3] - (float)(intptr_t)local_250) * 0.6666667 + (float)(intptr_t)local_250;
    local_214 = (local_234 - local_24c[2]) * 0.6666667 + local_24c[2];
    local_218 = (local_238 - local_24c[1]) * 0.6666667 + local_24c[1];
  }
  fVar13 = local_24c[3] - (float)(intptr_t)local_250;
  local_2c4 = local_23c - local_24c[0];
  fVar12 = local_238 - local_24c[1];
  local_2b4 = (float)((double)(local_2e4 + -1) +
                     (double)((GhidraExtAny *)&__xmm_41f00000000000000000000000000000)[-(local_2e4 + -1 >> 0x1f)]);
  if (uVar9 == uVar1) {
    fVar14 = 0.0;
  }
  else {
    fVar14 = local_2b4 / (local_2c4 * local_2c4 + fVar13 * fVar13 + fVar12 * fVar12);
  }
  uVar10 = 0;
  local_2d8 = (undefined1 *)(long long)(fVar13 * fVar14);
  local_2c4 = local_2c4 * fVar14;
  local_2e8 = fVar12 * fVar14;
  puVar20 = local_2d8;
  if (param_4 != 0) {
    memset(local_210,0,0x100);
    puVar20 = local_2d8;
  }
  local_2dc = (undefined1 *)CONCAT22(GhidraSub(&(local_2dc), 2, 2),in_FPUControlWord);
  local_2d4 = local_2dc;
  pfVar4 = (float *)(iVar15 + 4);
  local_2d8 = (undefined1 *)0x0;
  local_2ec = (float *)local_210;
  local_2c8 = local_210 + (4 - iVar15);
  local_2b8 = (int)local_108 - iVar15;
  local_2bc = (int)local_1fc - iVar15;
  local_2dc = (undefined1 *)((int)local_1c0 + (-0x1c - iVar15));
  uVar6 = (int)local_1c0 + (-0xc - iVar15);
  iVar8 = (int)local_1c0 + (4 - iVar15);
  uVar5 = 0;
  do {
    if ((local_2e4 != 3) || (0.5 < pfVar4[2] || pfVar4[2] == 0.5)) {
      fVar13 = pfVar4[-1] * 0.29703665;
      fVar12 = *pfVar4 * 1.0;
      fVar14 = pfVar4[1] * 0.10078278;
      if (param_4 != 0) {
        fVar13 = fVar13 + *local_2ec;
        fVar12 = fVar12 + *(float *)(local_2b0 + (int)pfVar4);
        fVar14 = fVar14 + *(float *)(local_2c8 + (int)pfVar4);
      }
      fVar16 = (fVar13 - (float)(intptr_t)local_250) * (float)(intptr_t)puVar20 + (fVar12 - local_24c[0]) * local_2c4 +
               (fVar14 - local_24c[1]) * local_2e8;
      if (0.0 < fVar16) {
        if (fVar16 < local_2b4) {
          local_2d8 = (undefined1 *)(intptr_t)(fVar16 + 0.5);
          local_2cc = (int)ROUND((float)(intptr_t)local_2d8);
          iVar15 = *(int *)(local_2e0 + local_2cc * 4);
        }
        else {
          iVar15 = 1;
        }
      }
      else {
        iVar15 = 0;
      }
      uVar10 = uVar10 >> 2 | iVar15 << 0x1e;
      if (param_4 != 0) {
        fVar13 = (fVar13 - *(float *)(local_250 + iVar15 * 0x10)) *
                 *(float *)(local_2b8 + (int)pfVar4);
        fVar12 = (fVar12 - local_24c[iVar15 * 4]) * *(float *)(local_2b8 + (int)pfVar4);
        fVar14 = (fVar14 - local_24c[iVar15 * 4 + 1]) * *(float *)(local_2b8 + (int)pfVar4);
        uVar7 = uVar5 & 3;
        if (uVar7 != 3) {
          *(float *)(local_2ac + (int)pfVar4) =
               fVar13 * 0.4375 + *(float *)(local_2ac + (int)pfVar4);
          *(float *)(local_2a8 + (int)pfVar4) =
               fVar12 * 0.4375 + *(float *)(local_2a8 + (int)pfVar4);
          *(float *)(local_2bc + (int)pfVar4) =
               fVar14 * 0.4375 + *(float *)(local_2bc + (int)pfVar4);
        }
        if (uVar5 < 0xc) {
          if (uVar7 != 0) {
            *(float *)(local_2a4 + (int)pfVar4) =
                 fVar13 * 0.1875 + *(float *)(local_2a4 + (int)pfVar4);
            *(float *)(local_2a0 + (int)pfVar4) =
                 fVar12 * 0.1875 + *(float *)(local_2a0 + (int)pfVar4);
            *(float *)(local_2dc + (int)pfVar4) =
                 fVar14 * 0.1875 + *(float *)(local_2dc + (int)pfVar4);
          }
          *(float *)(local_29c + (int)pfVar4) =
               fVar13 * 0.3125 + *(float *)(local_29c + (int)pfVar4);
          *(float *)(local_298 + (int)pfVar4) =
               fVar12 * 0.3125 + *(float *)(local_298 + (int)pfVar4);
          *(float *)(uVar6 + (int)pfVar4) = fVar14 * 0.3125 + *(float *)(uVar6 + (int)pfVar4);
          if (uVar7 != 3) {
            fVar16 = *(float *)(iVar8 + (int)pfVar4);
            *(float *)(local_294 + (int)pfVar4) =
                 fVar13 * 0.0625 + *(float *)(local_294 + (int)pfVar4);
            *(float *)(iVar8 + (int)pfVar4) = fVar14 * 0.0625 + fVar16;
            *(float *)(local_2d0 + (int)pfVar4) =
                 fVar12 * 0.0625 + *(float *)(local_2d0 + (int)pfVar4);
          }
        }
      }
    }
    else {
      uVar10 = uVar10 >> 2 | 0xc0000000;
    }
    uVar5 = uVar5 + 1;
    local_2ec = local_2ec + 4;
    pfVar4 = pfVar4 + 4;
  } while (uVar5 < 0x10);
  *(uint *)(local_2c0 + 2) = uVar10;
  local_2e8 = (float)uVar6;
LAB_10143cb6:
  __security_check_cookie(local_c ^ (uint)&local_2ec);
  return;
}

// ==========================================================================
// D3DXDecodeDXT1
// Address: 10143ce0   Size: 440 bytes
// Mangled: ?D3DXDecodeDXT1@D3DXTex@@YGJPAUD3DXCOLOR@@PBE@Z
// ==========================================================================
/* long __stdcall D3DXTex_D3DXDecodeDXT1(struct D3DXCOLOR *,unsigned char const *) */

long D3DXTex_D3DXDecodeDXT1(D3DXCOLOR *param_1,uchar *param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  RectT_ImagingEngine_IntegerTypes *self;
  int iVar6;
  D3DXCOLOR *local_4c;
  undefined1 local_48 [4];
  float local_44 [4];
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float local_8;
  
  local_8 = (float)(___security_cookie ^ (uint)(local_44 + 0x10));
  local_4c = param_1;
  self = (RectT_ImagingEngine_IntegerTypes *)local_48;
  iVar6 = 4;
  do {
    ImagingEngine__RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes(self);
    self = self + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  uVar1 = *(ushort *)param_2;
  Decode565((float *)local_48,(uint)uVar1);
  uVar2 = *(ushort *)(param_2 + 2);
  Decode565(local_44 + 3,(uint)uVar2);
  if (uVar2 < uVar1) {
    local_28 = (local_44[3] - (float)(intptr_t)local_48) * 0.33333334 + (float)(intptr_t)local_48;
    local_24 = (local_34 - local_44[0]) * 0.33333334 + local_44[0];
    local_20 = (local_30 - local_44[1]) * 0.33333334 + local_44[1];
    local_1c = (local_2c - local_44[2]) * 0.33333334 + local_44[2];
    local_18 = (local_44[3] - (float)(intptr_t)local_48) * 0.6666667 + (float)(intptr_t)local_48;
    fStack_14 = (local_34 - local_44[0]) * 0.6666667 + local_44[0];
    fStack_10 = (local_30 - local_44[1]) * 0.6666667 + local_44[1];
    fStack_c = (local_2c - local_44[2]) * 0.6666667 + local_44[2];
  }
  else {
    local_28 = (local_44[3] - (float)(intptr_t)local_48) * 0.5 + (float)(intptr_t)local_48;
    local_24 = (local_34 - local_44[0]) * 0.5 + local_44[0];
    local_20 = (local_30 - local_44[1]) * 0.5 + local_44[1];
    local_1c = (local_2c - local_44[2]) * 0.5 + local_44[2];
    local_18 = 0.0;
    fStack_14 = 0.0;
    fStack_10 = 0.0;
    fStack_c = 0.0;
  }
  uVar5 = *(uint *)(param_2 + 4);
  iVar6 = 0x10;
  do {
    uVar3 = uVar5 & 3;
    uVar5 = uVar5 >> 2;
    *(undefined4 *)local_4c = *(undefined4 *)(local_48 + uVar3 * 0x10);
    *(float *)(local_4c + 4) = local_44[uVar3 * 4];
    *(float *)(local_4c + 8) = local_44[uVar3 * 4 + 1];
    *(float *)(local_4c + 0xc) = local_44[uVar3 * 4 + 2];
    iVar6 = iVar6 + -1;
    local_4c = local_4c + 0x10;
  } while (iVar6 != 0);
  lVar4 = __security_check_cookie((uint)local_8 ^ (uint)(local_44 + 0x10));
  return lVar4;
}

// ==========================================================================
// D3DXDecodeDXT2
// Address: 10143ea0   Size: 41 bytes
// Mangled: ?D3DXDecodeDXT2@D3DXTex@@YGJPAUD3DXCOLOR@@PBE@Z
// ==========================================================================
/* long __stdcall D3DXTex_D3DXDecodeDXT2(struct D3DXCOLOR *,unsigned char const *) */

long D3DXTex_D3DXDecodeDXT2(D3DXCOLOR *param_1,uchar *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = D3DXDecodeDXT3(param_1,param_2);
  if (-1 < iVar1) {
    iVar2 = DecodePremult((int)param_1);
    iVar1 = 0;
    if (iVar2 < 0) {
      iVar1 = iVar2;
    }
  }
  return iVar1;
}

// ==========================================================================
// D3DXDecodeDXT3
// Address: 10143ed0   Size: 167 bytes
// Mangled: ?D3DXDecodeDXT3@D3DXTex@@YGJPAUD3DXCOLOR@@PBE@Z
// ==========================================================================
/* long __stdcall D3DXTex_D3DXDecodeDXT3(struct D3DXCOLOR *,unsigned char const *) */

long D3DXTex_D3DXDecodeDXT3(D3DXCOLOR *param_1,uchar *param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  D3DXCOLOR *pDVar4;
  int iVar5;
  
  lVar1 = D3DXDecodeDXT1(param_1,param_2 + 8);
  if (-1 < lVar1) {
    iVar3 = 8;
    pDVar4 = param_1 + 0xc;
    uVar2 = *(uint *)param_2;
    iVar5 = iVar3;
    do {
      *(float *)pDVar4 = ((float)(uVar2 & 0xf) + 0.0) * 0.06666667;
      pDVar4 = pDVar4 + 0x10;
      iVar5 = iVar5 + -1;
      uVar2 = uVar2 >> 4;
    } while (iVar5 != 0);
    pDVar4 = param_1 + 0x8c;
    uVar2 = *(uint *)(param_2 + 4);
    do {
      *(float *)pDVar4 = ((float)(uVar2 & 0xf) + 0.0) * 0.06666667;
      pDVar4 = pDVar4 + 0x10;
      iVar3 = iVar3 + -1;
      uVar2 = uVar2 >> 4;
    } while (iVar3 != 0);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// D3DXDecodeDXT4
// Address: 10143f80   Size: 41 bytes
// Mangled: ?D3DXDecodeDXT4@D3DXTex@@YGJPAUD3DXCOLOR@@PBE@Z
// ==========================================================================
/* long __stdcall D3DXTex_D3DXDecodeDXT4(struct D3DXCOLOR *,unsigned char const *) */

long D3DXTex_D3DXDecodeDXT4(D3DXCOLOR *param_1,uchar *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = D3DXDecodeDXT5(param_1,param_2);
  if (-1 < iVar1) {
    iVar2 = DecodePremult((int)param_1);
    iVar1 = 0;
    if (iVar2 < 0) {
      iVar1 = iVar2;
    }
  }
  return iVar1;
}

// ==========================================================================
// D3DXDecodeDXT5
// Address: 10143fb0   Size: 439 bytes
// Mangled: ?D3DXDecodeDXT5@D3DXTex@@YGJPAUD3DXCOLOR@@PBE@Z
// ==========================================================================
/* long __stdcall D3DXTex_D3DXDecodeDXT5(struct D3DXCOLOR *,unsigned char const *) */

long D3DXTex_D3DXDecodeDXT5(D3DXCOLOR *param_1,uchar *param_2)

{
  long lVar1;
  uint uVar2;
  D3DXCOLOR *pDVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float local_28 [8];
  float local_8;
  
  local_8 = (float)(___security_cookie ^ (uint)(local_28 + 9));
  lVar1 = D3DXDecodeDXT1(param_1,param_2 + 8);
  if (-1 < lVar1) {
    uVar2 = 1;
    local_28[0] = (float)*param_2 * 0.003921569;
    local_28[1] = (float)param_2[1] * 0.003921569;
    fVar5 = local_28[0];
    fVar6 = local_28[1];
    if (param_2[1] < *param_2) {
      while( true ) {
        local_28[uVar2 + 1] =
             ((float)((double)(int)(7 - uVar2) +
                     (double)((GhidraExtAny *)&__xmm_41f00000000000000000000000000000)[-((int)(7 - uVar2) >> 0x1f)])
              * fVar5 +
             (float)((double)(int)uVar2 +
                    (double)((GhidraExtAny *)&__xmm_41f00000000000000000000000000000)[-((int)uVar2 >> 0x1f)]) *
             fVar6) * 0.14285715;
        uVar2 = uVar2 + 1;
        if (6 < uVar2) break;
        fVar5 = local_28[0];
        fVar6 = local_28[1];
      }
    }
    else {
      while( true ) {
        local_28[uVar2 + 1] =
             ((float)((double)(int)(5 - uVar2) +
                     (double)((GhidraExtAny *)&__xmm_41f00000000000000000000000000000)[-((int)(5 - uVar2) >> 0x1f)])
              * fVar5 +
             (float)((double)(int)uVar2 +
                    (double)((GhidraExtAny *)&__xmm_41f00000000000000000000000000000)[-((int)uVar2 >> 0x1f)]) *
             fVar6) * 0.2;
        uVar2 = uVar2 + 1;
        if (4 < uVar2) break;
        fVar5 = local_28[0];
        fVar6 = local_28[1];
      }
      local_28[6] = 0.0;
      local_28[7] = 1.0;
    }
    pDVar3 = param_1 + 0xc;
    iVar4 = 8;
    uVar2 = (uint)*(uint3 *)(param_2 + 2);
    do {
      *(float *)pDVar3 = local_28[uVar2 & 7];
      pDVar3 = pDVar3 + 0x10;
      iVar4 = iVar4 + -1;
      uVar2 = uVar2 >> 3;
    } while (iVar4 != 0);
    pDVar3 = param_1 + 0x8c;
    iVar4 = 8;
    uVar2 = (uint)*(uint3 *)(param_2 + 5);
    do {
      *(float *)pDVar3 = local_28[uVar2 & 7];
      pDVar3 = pDVar3 + 0x10;
      iVar4 = iVar4 + -1;
      uVar2 = uVar2 >> 3;
    } while (iVar4 != 0);
  }
  lVar1 = __security_check_cookie((uint)local_8 ^ (uint)(local_28 + 9));
  return lVar1;
}

// ==========================================================================
// D3DXEncodeDXT1
// Address: 10144170   Size: 450 bytes
// Mangled: ?D3DXEncodeDXT1@D3DXTex@@YGJPAEPBUD3DXCOLOR@@H@Z
// ==========================================================================
/* long __stdcall D3DXTex_D3DXEncodeDXT1(unsigned char *,struct D3DXCOLOR const *,int) */

long D3DXTex_D3DXEncodeDXT1(uchar *param_1,D3DXCOLOR *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  long lVar4;
  D3DXCOLOR *pDVar5;
  undefined4 *puVar6;
  int iVar7;
  RectT_ImagingEngine_IntegerTypes *self;
  uint uVar8;
  float fVar9;
  undefined1 local_148 [256];
  float local_48 [16];
  float local_8;
  
  local_8 = (float)(___security_cookie ^ (uint)(local_48 + 0x11));
  self = (RectT_ImagingEngine_IntegerTypes *)local_148;
  iVar7 = 0x10;
  do {
    ImagingEngine__RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes(self);
    self = self + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  if (param_3 != 0) {
    uVar8 = 0;
    memset(local_48,0,0x40);
    puVar6 = (undefined4 *)local_148;
    pDVar5 = param_2 + 4;
    iVar7 = (int)puVar6 - (int)param_2;
    do {
      fVar1 = local_48[uVar8];
      fVar2 = *(float *)(pDVar5 + 8);
      *puVar6 = *(undefined4 *)(pDVar5 + -4);
      *(undefined4 *)(pDVar5 + iVar7) = *(undefined4 *)pDVar5;
      *(undefined4 *)(pDVar5 + (int)(local_148 + (4 - (int)param_2))) = *(undefined4 *)(pDVar5 + 4);
      fVar9 = (float)(int)ROUND(fVar1 + fVar2 + 0.5);
      *(float *)(pDVar5 + (int)(local_148 + (8 - (int)param_2))) = fVar9;
      fVar9 = (fVar1 + fVar2) - fVar9;
      uVar3 = uVar8 & 3;
      if (uVar3 != 3) {
        local_48[uVar8 + 1] = fVar9 * 0.4375 + local_48[uVar8 + 1];
      }
      if (uVar8 < 0xc) {
        if (uVar3 != 0) {
          local_48[uVar8 + 3] = fVar9 * 0.1875 + local_48[uVar8 + 3];
        }
        local_48[uVar8 + 4] = fVar9 * 0.3125 + local_48[uVar8 + 4];
        if (uVar3 != 3) {
          local_48[uVar8 + 5] = fVar9 * 0.0625 + local_48[uVar8 + 5];
        }
      }
      uVar8 = uVar8 + 1;
      puVar6 = puVar6 + 4;
      pDVar5 = pDVar5 + 0x10;
    } while (uVar8 < 0x10);
    param_2 = (D3DXCOLOR *)local_148;
  }
  EncodeDXT1((ushort *)param_1,(int)param_2,1,param_3);
  lVar4 = __security_check_cookie((uint)local_8 ^ (uint)(local_48 + 0x11));
  return lVar4;
}

// ==========================================================================
// D3DXEncodeDXT2
// Address: 10144340   Size: 124 bytes
// Mangled: ?D3DXEncodeDXT2@D3DXTex@@YGJPAEPBUD3DXCOLOR@@H@Z
// ==========================================================================
/* long __stdcall D3DXTex_D3DXEncodeDXT2(unsigned char *,struct D3DXCOLOR const *,int) */

long D3DXTex_D3DXEncodeDXT2(uchar *param_1,D3DXCOLOR *param_2,int param_3)

{
  long lVar1;
  RectT_ImagingEngine_IntegerTypes *self;
  int iVar2;
  RectT_ImagingEngine_IntegerTypes local_108 [16];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_108[0x10].pad_0x0 + 4);
  self = local_108;
  iVar2 = 0x10;
  do {
    ImagingEngine__RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes(self);
    self = self + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = EncodePremult((int)local_108,(int)param_2);
  if (-1 < iVar2) {
    D3DXEncodeDXT3(param_1,(D3DXCOLOR *)local_108,param_3);
  }
  lVar1 = __security_check_cookie(local_8 ^ (uint)(local_108[0x10].pad_0x0 + 4));
  return lVar1;
}

// ==========================================================================
// D3DXEncodeDXT3
// Address: 101443d0   Size: 376 bytes
// Mangled: ?D3DXEncodeDXT3@D3DXTex@@YGJPAEPBUD3DXCOLOR@@H@Z
// ==========================================================================
/* long __stdcall D3DXTex_D3DXEncodeDXT3(unsigned char *,struct D3DXCOLOR const *,int) */

long D3DXTex_D3DXEncodeDXT3(uchar *param_1,D3DXCOLOR *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  float fVar5;
  D3DXCOLOR *local_4c;
  float local_48 [16];
  float local_8;
  
  local_8 = (float)(___security_cookie ^ (uint)(local_48 + 0x11));
  uVar4 = 0;
  param_1[0] = '\0';
  param_1[1] = '\0';
  param_1[2] = '\0';
  param_1[3] = '\0';
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  if (param_3 != 0) {
    memset(local_48,0,0x40);
  }
  local_4c = param_2 + 0xc;
  do {
    fVar5 = *(float *)local_4c;
    if (param_3 != 0) {
      fVar5 = fVar5 + local_48[uVar4];
    }
    iVar1 = (int)ROUND(fVar5 * 15.0 + 0.5);
    *(uint *)(param_1 + (uVar4 >> 3) * 4) =
         *(uint *)(param_1 + (uVar4 >> 3) * 4) >> 4 | iVar1 << 0x1c;
    if (param_3 != 0) {
      uVar2 = uVar4 & 3;
      fVar5 = fVar5 - (float)((double)iVar1 +
                             (double)((GhidraExtAny *)&__xmm_41f00000000000000000000000000000)[-(iVar1 >> 0x1f)]) *
                      0.06666667;
      if (uVar2 != 3) {
        local_48[uVar4 + 1] = fVar5 * 0.4375 + local_48[uVar4 + 1];
      }
      if (uVar4 < 0xc) {
        if (uVar2 != 0) {
          local_48[uVar4 + 3] = fVar5 * 0.1875 + local_48[uVar4 + 3];
        }
        local_48[uVar4 + 4] = fVar5 * 0.3125 + local_48[uVar4 + 4];
        if (uVar2 != 3) {
          local_48[uVar4 + 5] = fVar5 * 0.0625 + local_48[uVar4 + 5];
        }
      }
    }
    uVar4 = uVar4 + 1;
    local_4c = local_4c + 0x10;
  } while (uVar4 < 0x10);
  EncodeDXT1((ushort *)(param_1 + 8),(int)param_2,0,param_3);
  lVar3 = __security_check_cookie((uint)local_8 ^ (uint)(local_48 + 0x11));
  return lVar3;
}

// ==========================================================================
// D3DXEncodeDXT4
// Address: 10144550   Size: 124 bytes
// Mangled: ?D3DXEncodeDXT4@D3DXTex@@YGJPAEPBUD3DXCOLOR@@H@Z
// ==========================================================================
/* long __stdcall D3DXTex_D3DXEncodeDXT4(unsigned char *,struct D3DXCOLOR const *,int) */

long D3DXTex_D3DXEncodeDXT4(uchar *param_1,D3DXCOLOR *param_2,int param_3)

{
  long lVar1;
  RectT_ImagingEngine_IntegerTypes *self;
  int iVar2;
  RectT_ImagingEngine_IntegerTypes local_108 [16];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_108[0x10].pad_0x0 + 4);
  self = local_108;
  iVar2 = 0x10;
  do {
    ImagingEngine__RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes(self);
    self = self + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = EncodePremult((int)local_108,(int)param_2);
  if (-1 < iVar2) {
    D3DXEncodeDXT5(param_1,(D3DXCOLOR *)local_108,param_3);
  }
  lVar1 = __security_check_cookie(local_8 ^ (uint)(local_108[0x10].pad_0x0 + 4));
  return lVar1;
}

// ==========================================================================
// D3DXEncodeDXT5
// Address: 101445e0   Size: 1654 bytes
// Mangled: ?D3DXEncodeDXT5@D3DXTex@@YGJPAEPBUD3DXCOLOR@@H@Z
// ==========================================================================
/* long __stdcall D3DXTex_D3DXEncodeDXT5(unsigned char *,struct D3DXCOLOR const *,int) */

long D3DXTex_D3DXEncodeDXT5(uchar *param_1,D3DXCOLOR *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  uchar uVar5;
  uint uVar6;
  uint uVar7;
  uchar uVar8;
  D3DXCOLOR *pDVar9;
  undefined2 in_FPUControlWord;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_cc;
  float local_c8;
  D3DXCOLOR *local_c4;
  undefined *local_c0;
  D3DXCOLOR *local_bc;
  uchar *local_b8;
  float local_b4;
  D3DXCOLOR *local_b0;
  D3DXCOLOR *local_ac;
  float local_a8 [16];
  float local_68 [17];
  float local_24;
  float local_20 [6];
  float local_8;
  
  local_8 = (float)(___security_cookie ^ (uint)(local_68 + 0x19));
  pDVar9 = param_2 + 0xc;
  local_b4 = *(float *)pDVar9;
  if (param_3 != 0) {
    memset(local_68,0,0x40);
  }
  local_ac = (D3DXCOLOR *)CONCAT22(GhidraSub(&(local_ac), 2, 2),in_FPUControlWord);
  local_b0 = local_ac;
  uVar6 = 0;
  fVar13 = local_b4;
  do {
    fVar11 = *(float *)pDVar9;
    if (param_3 != 0) {
      fVar11 = fVar11 + local_68[uVar6];
    }
    local_b8 = (uchar *)(intptr_t)(fVar11 * 255.0 + 0.5);
    local_c4 = (D3DXCOLOR *)(int)ROUND((float)(intptr_t)local_b8);
    fVar12 = (float)(int)local_c4 * 0.003921569;
    local_a8[uVar6] = fVar12;
    if (fVar13 <= fVar12) {
      fVar10 = fVar12;
      if (fVar12 <= local_b4) {
        fVar10 = local_b4;
      }
      local_b4 = fVar10;
    }
    else {
      fVar13 = fVar12;
    }
    if (param_3 != 0) {
      fVar11 = fVar11 - fVar12;
      uVar1 = uVar6 & 3;
      if (uVar1 != 3) {
        local_68[uVar6 + 1] = fVar11 * 0.4375 + local_68[uVar6 + 1];
      }
      if (uVar6 < 0xc) {
        if (uVar1 != 0) {
          local_68[uVar6 + 3] = fVar11 * 0.1875 + local_68[uVar6 + 3];
        }
        local_68[uVar6 + 4] = fVar11 * 0.3125 + local_68[uVar6 + 4];
        if (uVar1 != 3) {
          local_68[uVar6 + 5] = fVar11 * 0.0625 + local_68[uVar6 + 5];
        }
      }
    }
    uVar6 = uVar6 + 1;
    pDVar9 = pDVar9 + 0x10;
  } while (uVar6 < 0x10);
  local_ac = (D3DXCOLOR *)(long long)local_b4;
  local_b4 = fVar13;
  iVar2 = EncodeDXT1((ushort *)(param_1 + 8),(int)param_2,0,param_3);
  if (-1 < iVar2) {
    if (local_b4 == 1.0) {
      param_1[0] = 0xff;
      param_1[1] = 0xff;
      param_1[2] = '\0';
      param_1[3] = '\0';
      param_1[4] = '\0';
      param_1[5] = '\0';
      param_1[6] = '\0';
      param_1[7] = '\0';
    }
    else {
      if ((local_b4 == 0.0) || ((float)(intptr_t)local_ac == 1.0)) {
        fVar13 = 8.40779e-45;
      }
      else {
        fVar13 = 1.12104e-44;
      }
      local_b4 = fVar13;
      OptimizeAlpha(&local_c8,&local_cc,(int)local_a8,(uint)fVar13);
      local_b0 = (D3DXCOLOR *)CONCAT22(GhidraSub(&(local_b0), 2, 2),in_FPUControlWord);
      local_c0 = (undefined *)((uint)local_b0 | 0xc00);
      local_c8 = local_c8 * 255.0 + 0.5;
      local_cc = local_cc * 255.0 + 0.5;
      fVar12 = (float)((int)ROUND(local_c8) & 0xff) * 0.003921569;
      fVar11 = (float)((int)ROUND(local_cc) & 0xff) * 0.003921569;
      uVar5 = (uchar)(int)ROUND(local_c8);
      uVar8 = (uchar)(int)ROUND(local_cc);
      if ((fVar13 == 1.12104e-44) && (uVar5 == uVar8)) {
        *param_1 = uVar5;
        param_1[1] = uVar8;
        param_1[2] = '\0';
        param_1[3] = '\0';
        param_1[4] = '\0';
        param_1[5] = '\0';
        param_1[6] = '\0';
        param_1[7] = '\0';
      }
      else {
        if (fVar13 == 8.40779e-45) {
          *param_1 = uVar5;
          param_1[1] = uVar8;
          uVar6 = 1;
          local_68[0x10] = fVar12;
          local_24 = fVar11;
          while( true ) {
            local_68[uVar6 + 0x11] =
                 ((float)((double)(int)(5 - uVar6) +
                         (double)(&__xmm_41f00000000000000000000000000000)
                                 [-((int)(5 - uVar6) >> 0x1f)]) * fVar12 +
                 (float)((double)(int)uVar6 +
                        (double)((GhidraExtAny *)&__xmm_41f00000000000000000000000000000)[-((int)uVar6 >> 0x1f)]) *
                 fVar11) * 0.2;
            uVar6 = uVar6 + 1;
            if (4 < uVar6) break;
            fVar11 = local_24;
            fVar12 = local_68[0x10];
          }
          local_20[4] = 0.0;
          local_20[5] = 1.0;
          local_c0 = &DAT_1002ec84;
        }
        else {
          param_1[1] = uVar5;
          *param_1 = uVar8;
          uVar6 = 1;
          local_68[0x10] = fVar11;
          local_24 = fVar12;
          while( true ) {
            local_68[uVar6 + 0x11] =
                 ((float)((double)(int)(7 - uVar6) +
                         (double)(&__xmm_41f00000000000000000000000000000)
                                 [-((int)(7 - uVar6) >> 0x1f)]) * fVar11 +
                 (float)((double)(int)uVar6 +
                        (double)((GhidraExtAny *)&__xmm_41f00000000000000000000000000000)[-((int)uVar6 >> 0x1f)]) *
                 fVar12) * 0.14285715;
            uVar6 = uVar6 + 1;
            if (6 < uVar6) break;
            fVar11 = local_68[0x10];
            fVar12 = local_24;
          }
          local_c0 = &DAT_1002ec64;
        }
        fVar13 = (float)((double)(int)((int)fVar13 - 1U) +
                        (double)(&__xmm_41f00000000000000000000000000000)
                                [-((int)((int)fVar13 - 1U) >> 0x1f)]);
        if (local_68[0x10] == local_24) {
          local_ac = (D3DXCOLOR *)0x0;
        }
        else {
          local_ac = (D3DXCOLOR *)(long long)(fVar13 / (local_24 - local_68[0x10]));
        }
        if (param_3 != 0) {
          memset(local_68,0,0x40);
        }
        local_bc = (D3DXCOLOR *)CONCAT22(GhidraSub(&(local_bc), 2, 2),in_FPUControlWord);
        local_b8 = param_1 + 3;
        uVar6 = 0;
        local_b0 = local_bc;
        local_c4 = param_2 + 0xc;
        fVar11 = local_68[0x10];
        do {
          uVar1 = 0;
          if (uVar6 < uVar6 + 8) {
            uVar7 = uVar6;
            local_bc = local_c4;
            do {
              fVar12 = *(float *)local_bc;
              if (param_3 != 0) {
                fVar12 = fVar12 + local_68[uVar7];
              }
              fVar10 = (fVar12 - fVar11) * (float)(intptr_t)local_ac;
              if (0.0 < fVar10) {
                if (fVar10 < fVar13) {
                  iVar2 = *(int *)(local_c0 + (int)ROUND(fVar10 + 0.5) * 4);
                  fVar11 = local_68[0x10];
                }
                else {
                  if ((local_b4 == 8.40779e-45) && ((local_24 + 1.0) * 0.5 <= fVar12)) {
                    iVar2 = 7;
                    goto LAB_10144af4;
                  }
                  iVar2 = 1;
                }
              }
              else if ((local_b4 != 8.40779e-45) || (fVar11 * 0.5 < fVar12)) {
                iVar2 = 0;
              }
              else {
                iVar2 = 6;
LAB_10144af4:
              }
              uVar1 = uVar1 >> 3 | iVar2 << 0x15;
              if (param_3 != 0) {
                fVar12 = fVar12 - local_68[iVar2 + 0x10];
                uVar3 = uVar7 & 3;
                if (uVar3 != 3) {
                  local_68[uVar7 + 1] = fVar12 * 0.4375 + local_68[uVar7 + 1];
                }
                if (uVar7 < 0xc) {
                  if (uVar3 != 0) {
                    local_68[uVar7 + 3] = fVar12 * 0.1875 + local_68[uVar7 + 3];
                  }
                  local_68[uVar7 + 4] = fVar12 * 0.3125 + local_68[uVar7 + 4];
                  if (uVar3 != 3) {
                    local_68[uVar7 + 5] = fVar12 * 0.0625 + local_68[uVar7 + 5];
                  }
                }
              }
              uVar7 = uVar7 + 1;
              local_bc = local_bc + 0x10;
            } while (uVar7 < uVar6 + 8);
          }
          uVar6 = uVar6 + 8;
          local_b8[-1] = (uchar)uVar1;
          *local_b8 = (uchar)(uVar1 >> 8);
          local_c4 = local_c4 + 0x80;
          local_b8[1] = (uchar)(uVar1 >> 0x10);
          local_b8 = local_b8 + 3;
        } while (uVar6 < 0x10);
      }
    }
  }
  lVar4 = __security_check_cookie((uint)local_8 ^ (uint)(local_68 + 0x19));
  return lVar4;
}

