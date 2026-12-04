// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader
#include "../types.h"

// ==========================================================================
// D3DXShader::FXLACos
// Address: 1800c4868   Size: 70 bytes
// ==========================================================================
void D3DXShader::FXLACos(uint param_1,longlong *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if (param_1 != 0) {
    lVar2 = *param_2 - (longlong)param_3;
    uVar1 = (ulonglong)param_1;
    do {
      uVar3 = acos(*(undefined8 *)(lVar2 + (longlong)param_3));
      *param_3 = uVar3;
      param_3 = param_3 + 1;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return;
}

// ==========================================================================
// D3DXShader::FXLASin
// Address: 1800c48b8   Size: 70 bytes
// ==========================================================================
void D3DXShader::FXLASin(uint param_1,longlong *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if (param_1 != 0) {
    lVar2 = *param_2 - (longlong)param_3;
    uVar1 = (ulonglong)param_1;
    do {
      uVar3 = asin(*(undefined8 *)(lVar2 + (longlong)param_3));
      *param_3 = uVar3;
      param_3 = param_3 + 1;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return;
}

// ==========================================================================
// D3DXShader::FXLATan2
// Address: 1800c4908   Size: 92 bytes
// ==========================================================================
void D3DXShader::FXLATan2(uint param_1,longlong *param_2,longlong param_3)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  if (param_1 != 0) {
    puVar1 = (undefined8 *)param_2[1];
    lVar3 = *param_2 - (longlong)puVar1;
    uVar2 = (ulonglong)param_1;
    lVar4 = param_3 - (longlong)puVar1;
    do {
      uVar5 = atan2(*(undefined8 *)(lVar3 + (longlong)puVar1),*puVar1);
      *(undefined8 *)(lVar4 + (longlong)puVar1) = uVar5;
      puVar1 = puVar1 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return;
}

// ==========================================================================
// D3DXShader::FXLATan2R
// Address: 1800c496c   Size: 89 bytes
// ==========================================================================
void D3DXShader::FXLATan2R(uint param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if (param_1 != 0) {
    puVar1 = (undefined8 *)*param_2;
    lVar3 = param_2[1] - (longlong)param_3;
    uVar2 = (ulonglong)param_1;
    do {
      uVar4 = atan2(*puVar1,*(undefined8 *)(lVar3 + (longlong)param_3));
      *param_3 = uVar4;
      param_3 = param_3 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return;
}

// ==========================================================================
// D3DXShader::FXLATan
// Address: 1800c49cc   Size: 70 bytes
// ==========================================================================
void D3DXShader::FXLATan(uint param_1,longlong *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if (param_1 != 0) {
    lVar2 = *param_2 - (longlong)param_3;
    uVar1 = (ulonglong)param_1;
    do {
      uVar3 = _o_atan(*(undefined8 *)(lVar2 + (longlong)param_3));
      *param_3 = uVar3;
      param_3 = param_3 + 1;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return;
}

// ==========================================================================
// D3DXShader::FXLCos
// Address: 1800c4a1c   Size: 70 bytes
// ==========================================================================
void D3DXShader::FXLCos(uint param_1,longlong *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if (param_1 != 0) {
    lVar2 = *param_2 - (longlong)param_3;
    uVar1 = (ulonglong)param_1;
    do {
      uVar3 = _o_cos(*(undefined8 *)(lVar2 + (longlong)param_3));
      *param_3 = uVar3;
      param_3 = param_3 + 1;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return;
}

// ==========================================================================
// D3DXShader::FXLExecutePreSortVM
// Address: 1800c4a6c   Size: 2580 bytes
// Mangled: ?FXLExecutePreSortVM@D3DXShader@@YAJPEAK0PEAN1PEAPEAX111KKKKKK@Z
// ==========================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl D3DXShader::FXLExecutePreSortVM(unsigned long * __ptr64,unsigned long *
   __ptr64,double * __ptr64,double * __ptr64,void * __ptr64 * __ptr64,double * __ptr64,double *
   __ptr64,double * __ptr64,unsigned long,unsigned long,unsigned long,unsigned long,unsigned
   long,unsigned long) */

long __cdecl
D3DXShader::FXLExecutePreSortVM
          (ulong *param_1,ulong *param_2,double *param_3,double *param_4,void **param_5,
          double *param_6,double *param_7,double *param_8,ulong param_9,ulong param_10,
          ulong param_11,ulong param_12,ulong param_13,ulong param_14)

{
  uint uVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  int iVar5;
  ulonglong uVar6;
  double **ppdVar7;
  double *_Src;
  uint uVar8;
  ulonglong uVar9;
  uint *puVar10;
  uint *puVar11;
  double *pdVar12;
  double dVar13;
  double dVar14;
  undefined8 uVar15;
  undefined1 auStack_10a8 [32];
  uint local_1088;
  uint local_1084;
  double *local_1080;
  uint local_1078;
  uint local_1074;
  uint local_1070;
  ulong local_106c;
  double *local_1068;
  ulonglong local_1060;
  double *local_1058;
  double *local_1048 [2];
  longlong local_1038;
  double local_848 [256];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_10a8;
  local_1068 = param_3;
  local_1058 = param_4;
  memset(local_1048,0,0x800);
  local_106c = *param_1;
  pdVar2 = (double *)0x0;
  local_1084 = 0;
  puVar11 = param_1 + 1;
  local_1088 = *param_2;
  local_1080 = (double *)0x0;
  if (local_106c != 0) {
    _Src = local_1048[0];
    pdVar12 = local_1048[1];
    do {
      local_1074 = *puVar11;
      local_1070 = puVar11[1];
      local_1078 = local_1074 & 0xfffff;
      puVar11 = puVar11 + 2;
      if (local_1070 != 0) {
        ppdVar7 = local_1048;
        local_1060 = (ulonglong)local_1070;
        do {
          uVar6 = 0;
          iVar5 = 0;
          puVar10 = puVar11 + 1;
          if (*puVar11 != 0) {
            uVar9 = (ulonglong)*puVar11;
            do {
              puVar11 = puVar10 + 1;
              uVar1 = *puVar10;
              puVar10 = puVar10 + 2;
              uVar8 = *puVar11 + (int)uVar6 * 4;
              if (uVar1 == 7) {
                uVar6 = (ulonglong)local_848[uVar8 & 0xff];
              }
              else if (uVar1 == 1) {
                uVar6 = (ulonglong)
                        *(double *)(param_2 + ((ulonglong)uVar8 % (ulonglong)local_1088) * 2 + 1);
              }
              else if (uVar1 == 2) {
                uVar6 = (ulonglong)local_1058[uVar8 & param_10];
              }
              else if (uVar1 == 3) {
                uVar6 = (ulonglong)local_1068[uVar8 & param_9];
              }
              else if (uVar1 == 4) {
                uVar6 = (ulonglong)param_6[uVar8 & param_12];
              }
              else if (uVar1 == 5) {
                uVar6 = (ulonglong)param_8[uVar8 & param_14];
              }
              else {
                uVar6 = (ulonglong)uVar8;
                if (uVar1 == 6) {
                  uVar6 = (ulonglong)param_7[uVar8 & param_13];
                }
              }
              iVar5 = (int)uVar6;
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
          }
          uVar1 = *puVar10;
          puVar11 = puVar10 + 2;
          uVar8 = puVar10[1] + iVar5 * 4;
          if (uVar1 == 7) {
            uVar8 = uVar8 & 0xff;
            pdVar2 = local_848;
LAB_1800c4c71:
            pdVar2 = pdVar2 + uVar8;
LAB_1800c4d0e:
            *ppdVar7 = pdVar2;
          }
          else {
            if (uVar1 == 2) {
              pdVar2 = local_1058 + (uVar8 & param_10);
              goto LAB_1800c4d0e;
            }
            if (uVar1 == 3) {
              uVar8 = uVar8 & param_9;
              pdVar2 = local_1068;
              goto LAB_1800c4c71;
            }
            if (uVar1 == 1) {
              pdVar2 = (double *)(param_2 + ((ulonglong)uVar8 % (ulonglong)local_1088) * 2 + 1);
              goto LAB_1800c4d0e;
            }
            if (uVar1 != 9) {
              if (uVar1 == 4) {
                pdVar2 = param_6 + (uVar8 & param_12);
              }
              else if (uVar1 == 5) {
                pdVar2 = param_8 + (uVar8 & param_14);
              }
              else {
                if (uVar1 != 6) goto LAB_1800c4d11;
                pdVar2 = param_7 + (uVar8 & param_13);
              }
              goto LAB_1800c4d0e;
            }
            *ppdVar7 = (double *)0x0;
          }
LAB_1800c4d11:
          ppdVar7 = ppdVar7 + 1;
          local_1060 = local_1060 - 1;
        } while (local_1060 != 0);
        local_1060 = 0;
        _Src = local_1048[0];
        pdVar2 = local_1080;
        pdVar12 = local_1048[1];
      }
      uVar1 = puVar11[1];
      uVar8 = puVar11[2];
      puVar11 = puVar11 + 3;
      if (uVar1 == 7) {
        pdVar2 = local_848 + ((ulonglong)uVar8 & 0xff);
LAB_1800c4dac:
        local_1080 = pdVar2;
      }
      else {
        if (uVar1 == 4) {
          uVar6 = (ulonglong)(param_12 & uVar8);
          pdVar2 = param_6;
LAB_1800c4da8:
          pdVar2 = pdVar2 + uVar6;
          goto LAB_1800c4dac;
        }
        if (uVar1 == 5) {
          uVar6 = (ulonglong)(uVar8 & param_14);
          pdVar2 = param_8;
          goto LAB_1800c4da8;
        }
        if (uVar1 == 6) {
          uVar6 = (ulonglong)(uVar8 & param_13);
          pdVar2 = param_7;
          goto LAB_1800c4da8;
        }
      }
      uVar1 = local_1074 & 0x7ff00000;
      if ((int)local_1074 < 0) {
        if (uVar1 == 0x20000000) {
          if (local_1078 != 0) {
            uVar6 = (ulonglong)local_1078;
            pdVar3 = pdVar2;
            do {
              dVar13 = *(double *)((longlong)pdVar3 + ((longlong)pdVar12 - (longlong)pdVar2));
              dVar14 = *_Src;
              if (dVar13 <= *_Src) {
                dVar14 = dVar13;
              }
              *pdVar3 = dVar14;
              pdVar3 = pdVar3 + 1;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
        }
        else if (uVar1 == 0x20100000) {
          if (local_1078 != 0) {
            uVar6 = (ulonglong)local_1078;
            pdVar3 = pdVar2;
            do {
              dVar13 = *(double *)((longlong)pdVar3 + ((longlong)pdVar12 - (longlong)pdVar2));
              dVar14 = *_Src;
              if (*_Src <= dVar13) {
                dVar14 = dVar13;
              }
              *pdVar3 = dVar14;
              pdVar3 = pdVar3 + 1;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
        }
        else if (uVar1 == 0x20200000) {
          if (local_1078 != 0) {
            uVar6 = (ulonglong)local_1078;
            pdVar3 = pdVar2;
            do {
              dVar13 = *(double *)((longlong)pdVar3 + ((longlong)pdVar12 - (longlong)pdVar2));
              if (dVar13 < *_Src || dVar13 == *_Src) {
                dVar13 = 0.0;
              }
              else {
                dVar13 = 1.0;
              }
              *pdVar3 = dVar13;
              pdVar3 = pdVar3 + 1;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
        }
        else if (uVar1 == 0x20300000) {
          if (local_1078 != 0) {
            uVar6 = (ulonglong)local_1078;
            pdVar3 = pdVar2;
            do {
              if (*_Src < *(double *)((longlong)pdVar3 + ((longlong)pdVar12 - (longlong)pdVar2))) {
                dVar13 = 0.0;
              }
              else {
                dVar13 = 1.0;
              }
              *pdVar3 = dVar13;
              pdVar3 = pdVar3 + 1;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
        }
        else if (uVar1 == 0x20400000) {
          if (local_1078 != 0) {
            uVar6 = (ulonglong)local_1078;
            pdVar3 = pdVar2;
            do {
              *pdVar3 = *(double *)((longlong)pdVar3 + ((longlong)pdVar12 - (longlong)pdVar2)) +
                        *_Src;
              pdVar3 = pdVar3 + 1;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
        }
        else if (uVar1 == 0x20500000) {
          if (local_1078 != 0) {
            uVar6 = (ulonglong)local_1078;
            pdVar3 = pdVar2;
            do {
              *pdVar3 = *(double *)(((longlong)pdVar12 - (longlong)pdVar2) + (longlong)pdVar3) *
                        *_Src;
              pdVar3 = pdVar3 + 1;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
        }
        else if (uVar1 == 0x20600000) {
          FXLATan2R(local_1078,local_1048,pdVar2);
        }
        else if ((uVar1 == 0x50000000) && (*pdVar2 = 0.0, local_1078 != 0)) {
          dVar13 = 0.0;
          uVar6 = (ulonglong)local_1078;
          pdVar3 = pdVar12;
          do {
            dVar14 = *pdVar3;
            pdVar3 = pdVar3 + 1;
            dVar13 = dVar14 * *_Src + dVar13;
            *pdVar2 = dVar13;
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
      }
      else if (uVar1 < 0x20000001) {
        if (uVar1 == 0x20000000) {
          if (local_1078 != 0) {
            uVar6 = (ulonglong)local_1078;
            pdVar3 = pdVar12;
            do {
              dVar13 = *(double *)((longlong)pdVar3 + ((longlong)_Src - (longlong)pdVar12));
              if (*pdVar3 <= dVar13) {
                dVar13 = *pdVar3;
              }
              *(double *)((longlong)pdVar3 + ((longlong)pdVar2 - (longlong)pdVar12)) = dVar13;
              pdVar3 = pdVar3 + 1;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
        }
        else if (uVar1 < 0x10700001) {
          if (uVar1 == 0x10700000) {
            FXLRsq(local_1078,(longlong *)local_1048,pdVar2);
          }
          else if (uVar1 == 0x10000000) {
            memcpy(pdVar2,_Src,(ulonglong)local_1078 << 3);
          }
          else if (uVar1 == 0x10100000) {
            if (local_1078 != 0) {
              uVar6 = (ulonglong)local_1078;
              pdVar3 = pdVar2;
              do {
                *pdVar3 = -*(double *)((longlong)pdVar3 + ((longlong)_Src - (longlong)pdVar2));
                pdVar3 = pdVar3 + 1;
                uVar6 = uVar6 - 1;
              } while (uVar6 != 0);
            }
          }
          else if (uVar1 == 0x10300000) {
            if (local_1078 != 0) {
              uVar6 = (ulonglong)local_1078;
              pdVar3 = pdVar2;
              do {
                *pdVar3 = 1.0 / *(double *)(((longlong)_Src - (longlong)pdVar2) + (longlong)pdVar3);
                pdVar3 = pdVar3 + 1;
                uVar6 = uVar6 - 1;
              } while (uVar6 != 0);
            }
          }
          else if (uVar1 == 0x10400000) {
            FXLFrc(local_1078,(longlong *)local_1048,pdVar2);
          }
          else if (uVar1 == 0x10500000) {
            FXLExp(local_1078,(longlong *)local_1048,pdVar2);
          }
          else if (uVar1 == 0x10600000) {
            FXLLog(local_1078,(longlong *)local_1048,pdVar2);
          }
        }
        else if (uVar1 == 0x10800000) {
          FXLSin(local_1078,(longlong *)local_1048,pdVar2);
        }
        else if (uVar1 == 0x10900000) {
          FXLCos(local_1078,(longlong *)local_1048,pdVar2);
        }
        else if (uVar1 == 0x10a00000) {
          FXLASin(local_1078,(longlong *)local_1048,pdVar2);
        }
        else if (uVar1 == 0x10b00000) {
          FXLACos(local_1078,(longlong *)local_1048,pdVar2);
        }
        else if (uVar1 == 0x10c00000) {
          FXLATan(local_1078,(longlong *)local_1048,pdVar2);
        }
      }
      else if (uVar1 < 0x20600001) {
        if (uVar1 == 0x20600000) {
          FXLATan2(local_1078,(longlong *)local_1048,(longlong)pdVar2);
        }
        else if (uVar1 == 0x20100000) {
          if (local_1078 != 0) {
            uVar6 = (ulonglong)local_1078;
            pdVar3 = pdVar12;
            do {
              dVar13 = *(double *)((longlong)pdVar3 + ((longlong)_Src - (longlong)pdVar12));
              if (dVar13 <= *pdVar3) {
                dVar13 = *pdVar3;
              }
              *(double *)((longlong)pdVar3 + ((longlong)pdVar2 - (longlong)pdVar12)) = dVar13;
              pdVar3 = pdVar3 + 1;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
        }
        else if (uVar1 == 0x20200000) {
          if (local_1078 != 0) {
            uVar6 = (ulonglong)local_1078;
            pdVar3 = pdVar12;
            do {
              pdVar4 = (double *)((longlong)pdVar3 + ((longlong)_Src - (longlong)pdVar12));
              if (*pdVar3 < *pdVar4 || *pdVar3 == *pdVar4) {
                uVar15 = 0;
              }
              else {
                uVar15 = 0x3ff0000000000000;
              }
              *(undefined8 *)((longlong)pdVar3 + ((longlong)pdVar2 - (longlong)pdVar12)) = uVar15;
              pdVar3 = pdVar3 + 1;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
        }
        else if (uVar1 == 0x20300000) {
          if (local_1078 != 0) {
            uVar6 = (ulonglong)local_1078;
            pdVar3 = pdVar12;
            do {
              if (*(double *)((longlong)pdVar3 + ((longlong)_Src - (longlong)pdVar12)) < *pdVar3) {
                uVar15 = 0;
              }
              else {
                uVar15 = 0x3ff0000000000000;
              }
              *(undefined8 *)((longlong)pdVar3 + ((longlong)pdVar2 - (longlong)pdVar12)) = uVar15;
              pdVar3 = pdVar3 + 1;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
        }
        else if (uVar1 == 0x20400000) {
          if (local_1078 != 0) {
            uVar6 = (ulonglong)local_1078;
            pdVar3 = pdVar12;
            do {
              *(double *)((longlong)pdVar3 + ((longlong)pdVar2 - (longlong)pdVar12)) =
                   *(double *)((longlong)pdVar3 + ((longlong)_Src - (longlong)pdVar12)) + *pdVar3;
              pdVar3 = pdVar3 + 1;
              uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
          }
        }
        else if ((uVar1 == 0x20500000) && (local_1078 != 0)) {
          uVar6 = (ulonglong)local_1078;
          pdVar3 = pdVar12;
          do {
            *(double *)((longlong)pdVar3 + ((longlong)pdVar2 - (longlong)pdVar12)) =
                 *(double *)((longlong)pdVar3 + ((longlong)_Src - (longlong)pdVar12)) * *pdVar3;
            pdVar3 = pdVar3 + 1;
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
      }
      else if (uVar1 == 0x30000000) {
        if (local_1078 != 0) {
          uVar6 = (ulonglong)local_1078;
          pdVar3 = pdVar12;
          do {
            pdVar4 = pdVar3;
            if (*(double *)(((longlong)_Src - (longlong)pdVar12) + (longlong)pdVar3) < 0.0) {
              pdVar4 = (double *)((local_1038 - (longlong)pdVar12) + (longlong)pdVar3);
            }
            *(double *)(((longlong)pdVar2 - (longlong)pdVar12) + (longlong)pdVar3) = *pdVar4;
            pdVar3 = pdVar3 + 1;
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
      }
      else if (uVar1 == 0x50000000) {
        *pdVar2 = 0.0;
        if (local_1078 != 0) {
          uVar6 = (ulonglong)local_1078;
          dVar13 = 0.0;
          pdVar3 = pdVar12;
          do {
            pdVar4 = (double *)(((longlong)_Src - (longlong)pdVar12) + (longlong)pdVar3);
            dVar14 = *pdVar3;
            pdVar3 = pdVar3 + 1;
            dVar13 = dVar13 + *pdVar4 * dVar14;
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
          *pdVar2 = dVar13;
        }
      }
      else if (uVar1 == 0x50200000) {
        FXLNoise(local_1078,(longlong *)local_1048,pdVar2);
LAB_1800c53a7:
        _Src = local_1048[0];
        pdVar12 = local_1048[1];
      }
      else if (uVar1 == 0x70e00000) {
        *pdVar2 = 0.0;
        uVar1 = 0;
        local_1070 = local_1070 >> 1;
        if (local_1070 != 0) {
          dVar13 = 0.0;
          ppdVar7 = local_1048;
          do {
            pdVar3 = *ppdVar7;
            uVar8 = uVar1 + local_1070;
            uVar1 = uVar1 + 1;
            ppdVar7 = ppdVar7 + 1;
            dVar13 = *local_1048[uVar8] * *pdVar3 + dVar13;
            *pdVar2 = dVar13;
          } while (uVar1 < local_1070);
        }
      }
      else if (uVar1 == 0x71100000) {
        FXLNoiseSwiz(local_1070,local_1048,pdVar2);
        goto LAB_1800c53a7;
      }
      local_1084 = local_1084 + 1;
    } while (local_1084 < local_106c);
  }
  return 0;
}

// ==========================================================================
// D3DXShader::FXLExp
// Address: 1800c5488   Size: 78 bytes
// ==========================================================================
void D3DXShader::FXLExp(uint param_1,longlong *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if (param_1 != 0) {
    lVar2 = *param_2 - (longlong)param_3;
    uVar1 = (ulonglong)param_1;
    do {
      uVar3 = _o_pow(0x4000000000000000,*(undefined8 *)(lVar2 + (longlong)param_3));
      *param_3 = uVar3;
      param_3 = param_3 + 1;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return;
}

// ==========================================================================
// D3DXShader::FXLFrc
// Address: 1800c54e0   Size: 87 bytes
// ==========================================================================
void D3DXShader::FXLFrc(uint param_1,longlong *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  if (param_1 != 0) {
    lVar4 = *param_2 - (longlong)param_3;
    uVar3 = (ulonglong)param_1;
    do {
      dVar1 = *(double *)(lVar4 + (longlong)param_3);
      dVar2 = (double)_o_floor(SUB84(dVar1,0));
      *param_3 = dVar1 - dVar2;
      param_3 = param_3 + 1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return;
}

// ==========================================================================
// D3DXShader::FXLLog
// Address: 1800c5540   Size: 184 bytes
// ==========================================================================
void D3DXShader::FXLLog(uint param_1,longlong *param_2,double *param_3)

{
  double *pdVar1;
  ulonglong uVar2;
  double dVar3;
  
  if (param_1 != 0) {
    uVar2 = (ulonglong)param_1;
    pdVar1 = param_3;
    do {
      if (**(double **)(((longlong)param_2 - (longlong)param_3) + (longlong)pdVar1) == 0.0) {
        dVar3 = 0.0;
      }
      else {
        dVar3 = (double)log(*(ulonglong *)((*param_2 - (longlong)param_3) + (longlong)pdVar1) &
                            0x7fffffffffffffff);
        dVar3 = dVar3 * 1.4426950408889634;
      }
      *pdVar1 = dVar3;
      pdVar1 = pdVar1 + 1;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  return;
}

// ==========================================================================
// D3DXShader::FXLNoise
// Address: 1800c5600   Size: 139 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void D3DXShader::FXLNoise(uint param_1,longlong *param_2,double *param_3)

{
  uint uVar1;
  ulonglong uVar2;
  float fVar3;
  undefined1 auStack_48 [32];
  D3DXVECTOR3 local_28 [16];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  uVar2 = 0;
  if (param_1 != 0) {
    do {
      if (2 < (uint)uVar2) goto LAB_1800c5663;
      *(float *)(local_28 + uVar2 * 4) = (float)*(double *)(*param_2 + uVar2 * 8);
      uVar1 = (uint)uVar2 + 1;
      uVar2 = (ulonglong)uVar1;
    } while (uVar1 < param_1);
    if (2 < uVar1) goto LAB_1800c5663;
  }
  memset(local_28 + uVar2 * 4,0,(ulonglong)(3 - (int)uVar2) << 2);
LAB_1800c5663:
  fVar3 = D3DXPerlinNoise(local_28);
  *param_3 = (double)fVar3;
  return;
}

// ==========================================================================
// D3DXShader::FXLNoiseSwiz
// Address: 1800c5694   Size: 148 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void D3DXShader::FXLNoiseSwiz(uint param_1,undefined8 *param_2,double *param_3)

{
  double *pdVar1;
  uint uVar2;
  ulonglong uVar3;
  D3DXVECTOR3 *pDVar4;
  float fVar5;
  undefined1 auStack_48 [32];
  D3DXVECTOR3 local_28 [16];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  uVar3 = 0;
  if (param_1 != 0) {
    pDVar4 = local_28;
    do {
      if (2 < (uint)uVar3) goto LAB_1800c5700;
      pdVar1 = (double *)*param_2;
      uVar2 = (uint)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
      param_2 = param_2 + 1;
      *(float *)pDVar4 = (float)*pdVar1;
      pDVar4 = pDVar4 + 4;
    } while (uVar2 < param_1);
    if (2 < uVar2) goto LAB_1800c5700;
  }
  memset(local_28 + uVar3 * 4,0,(ulonglong)(3 - (int)uVar3) << 2);
LAB_1800c5700:
  fVar5 = D3DXPerlinNoise(local_28);
  *param_3 = (double)fVar5;
  return;
}

// ==========================================================================
// D3DXShader::FXLRsq
// Address: 1800c5730   Size: 89 bytes
// ==========================================================================
void D3DXShader::FXLRsq(uint param_1,longlong *param_2,double *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  double dVar3;
  
  if (param_1 != 0) {
    lVar2 = *param_2 - (longlong)param_3;
    uVar1 = (ulonglong)param_1;
    do {
      dVar3 = (double)_o_sqrt(*(ulonglong *)(lVar2 + (longlong)param_3) & 0x7fffffffffffffff);
      *param_3 = 1.0 / dVar3;
      param_3 = param_3 + 1;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return;
}

// ==========================================================================
// D3DXShader::FXLSin
// Address: 1800c5790   Size: 70 bytes
// ==========================================================================
void D3DXShader::FXLSin(uint param_1,longlong *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if (param_1 != 0) {
    lVar2 = *param_2 - (longlong)param_3;
    uVar1 = (ulonglong)param_1;
    do {
      uVar3 = sin(*(undefined8 *)(lVar2 + (longlong)param_3));
      *param_3 = uVar3;
      param_3 = param_3 + 1;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return;
}

// ==========================================================================
// D3DXShader::FXLJitValidate
// Address: 1800c57e0   Size: 320 bytes
// Mangled: ?FXLJitValidate@D3DXShader@@YAJPEAXKPEAPEAK1@Z
// ==========================================================================
/* long __cdecl D3DXShader::FXLJitValidate(void * __ptr64,unsigned long,unsigned long * __ptr64 *
   __ptr64,unsigned long * __ptr64 * __ptr64) */

long __cdecl D3DXShader::FXLJitValidate(void *param_1,ulong param_2,ulong **param_3,ulong **param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulong *puVar4;
  uint uVar5;
  undefined8 uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  ulong *puVar13;
  
  iVar1 = *(int *)param_1;
  puVar10 = (uint *)((ulonglong)param_2 + (longlong)param_1);
  if (((iVar1 == 0x46580200) || (iVar1 == 0x46580201)) || (iVar1 == 0x54580100)) {
    puVar13 = (ulong *)0x0;
    uVar6 = D3DXFindShaderComment(param_1,0x434c5846,(longlong *)param_3,(int *)0x0);
    if ((-1 < (int)uVar6) && ((int)uVar6 != 1)) {
      uVar6 = D3DXFindShaderComment(param_1,0x54494c43,(longlong *)param_4,(int *)puVar13);
      if (((-1 < (int)uVar6) && (((int)uVar6 != 1 && (*param_3 != puVar13)))) &&
         (puVar4 = *param_4, puVar4 != (ulong *)0x0)) {
        if (*puVar4 == (ulong)puVar13) {
          *puVar4 = 1;
        }
        puVar7 = *param_3 + 1;
        uVar11 = 0;
        while( true ) {
          if (**param_3 <= uVar11) {
            return 0;
          }
          if (puVar10 <= puVar7) break;
          puVar8 = puVar7 + 2;
          uVar12 = 0;
          while( true ) {
            uVar2 = *puVar8;
            puVar9 = puVar8 + 1;
            if (puVar7[1] <= uVar12) break;
            if (puVar10 <= puVar9) {
              return -0x7fffbffb;
            }
            if (uVar2 != 0) {
              for (uVar5 = 0; uVar5 < uVar2; uVar5 = uVar5 + 1) {
                uVar3 = *puVar9;
                puVar9 = puVar9 + 2;
                if (puVar10 <= puVar9) {
                  return -0x7fffbffb;
                }
                if (uVar3 == 9) {
                  return -0x7fffbffb;
                }
              }
            }
            puVar8 = puVar9 + 2;
            if (puVar10 < puVar8) {
              return -0x7fffbffb;
            }
            if (8 < *puVar9 - 1) {
              return -0x7fffbffb;
            }
            uVar12 = uVar12 + 1;
          }
          if (uVar2 != 0) {
            return -0x7fffbffb;
          }
          puVar7 = puVar8 + 3;
          if (puVar10 <= puVar7) {
            return -0x7fffbffb;
          }
          if (3 < *puVar9 - 4) {
            return -0x7fffbffb;
          }
          uVar11 = uVar11 + 1;
        }
      }
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXShader::Enter
// Address: 1800db580   Size: 120 bytes
// Mangled: ?Enter@D3DXShader@@YAXXZ
// ==========================================================================
/* void __cdecl D3DXShader::Enter(void) */

void __cdecl D3DXShader::Enter(void)

{
  long lVar1;
  
  while( true ) {
    lVar1 = 0;
    LOCK();
    if (g_SpinLock == 0) {
      g_SpinLock = 1;
    }
    else {
      lVar1 = g_SpinLock;
    }
    UNLOCK();
    if (lVar1 != 1) break;
    Sleep(1);
  }
  if (g_NumContenders == 0) {
    InitializeCriticalSection(&g_CriticalSection);
  }
  g_NumContenders = g_NumContenders + 1;
  LOCK();
  g_SpinLock = 0;
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x0001800db5f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnterCriticalSection(&g_CriticalSection);
  return;
}

// ==========================================================================
// D3DXShader::d3dxtok_parse
// Address: 1800dd190   Size: 1883 bytes
// Mangled: ?d3dxtok_parse@D3DXShader@@YAHXZ
// ==========================================================================
/* int __cdecl D3DXShader::d3dxtok_parse(void) */

int __cdecl D3DXShader::d3dxtok_parse(void)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  longlong lVar8;
  uint uVar9;
  bool bVar10;
  
  d3dxtok_char = -1;
  d3dxtok_ssp = (short *)&d3dxtok_ss;
  iVar4 = 0;
  d3dxtok_nerrs = 0;
  d3dxtok_vsp = (int *)&d3dxtok_vs;
  d3dxtok_errflag = 0;
  d3dxtok_ss._0_2_ = 0;
  do {
    while( true ) {
      lVar8 = (longlong)iVar4;
      iVar7 = (int)*(short *)((longlong)&d3dxtok_defred + lVar8 * 2);
      if (iVar7 != 0) break;
      if ((d3dxtok_char < 0) &&
         (d3dxtok_char = CPreProcessor::Token(CPreProcessor::s_pPP), d3dxtok_char < 0)) {
        d3dxtok_char = 0;
      }
      iVar7 = d3dxtok_errflag;
      iVar2 = (int)*(short *)((longlong)&d3dxtok_sindex + lVar8 * 2);
      if (((iVar2 == 0) || (uVar3 = iVar2 + d3dxtok_char, 0x171 < uVar3)) ||
         (*(short *)((longlong)&d3dxtok_check + (longlong)(int)uVar3 * 2) != d3dxtok_char)) {
        iVar7 = (int)*(short *)((longlong)&d3dxtok_rindex + lVar8 * 2);
        if (((iVar7 != 0) && (uVar3 = iVar7 + d3dxtok_char, uVar3 < 0x172)) &&
           (*(short *)((longlong)&d3dxtok_check + (longlong)(int)uVar3 * 2) == d3dxtok_char)) {
          iVar7 = (int)*(short *)((longlong)&d3dxtok_table + (longlong)(int)uVar3 * 2);
          break;
        }
        if (d3dxtok_errflag == 0) {
          CPreProcessor::Error(CPreProcessor::s_pPP,"syntax error");
          d3dxtok_nerrs = d3dxtok_nerrs + 1;
        }
        if (d3dxtok_errflag < 3) {
          d3dxtok_errflag = 3;
          while( true ) {
            sVar1 = *(short *)((longlong)&d3dxtok_sindex + (longlong)*d3dxtok_ssp * 2);
            if (((sVar1 != 0) && ((int)sVar1 + 0x100U < 0x172)) &&
               (*(short *)(&DAT_1801b2240 + (longlong)sVar1 * 2) == 0x100)) break;
            if (d3dxtok_ssp < (short *)((longlong)&d3dxtok_ss + 1U)) {
              d3dxtok_errflag = 3;
              return 1;
            }
            d3dxtok_ssp = d3dxtok_ssp + -1;
            d3dxtok_vsp = d3dxtok_vsp + -1;
          }
          if ((short *)0x1801d6bb5 < d3dxtok_ssp) goto LAB_1800dd8b7;
          sVar1 = *(short *)(&UNK_1801b2550 + (longlong)sVar1 * 2);
          d3dxtok_ssp = d3dxtok_ssp + 1;
          *d3dxtok_ssp = sVar1;
          iVar5 = d3dxtok_lval;
LAB_1800dd891:
          iVar4 = (int)sVar1;
          d3dxtok_vsp = d3dxtok_vsp + 1;
          *d3dxtok_vsp = iVar5;
        }
        else {
          if (d3dxtok_char == 0) {
            return 1;
          }
          d3dxtok_char = -1;
        }
      }
      else {
        if ((short *)0x1801d6bb5 < d3dxtok_ssp) goto LAB_1800dd8b7;
        sVar1 = *(short *)((longlong)&d3dxtok_table + (longlong)(int)uVar3 * 2);
        iVar4 = (int)sVar1;
        d3dxtok_ssp = d3dxtok_ssp + 1;
        d3dxtok_char = -1;
        d3dxtok_vsp = d3dxtok_vsp + 1;
        *d3dxtok_ssp = sVar1;
        *d3dxtok_vsp = d3dxtok_lval;
        if (0 < iVar7) {
          d3dxtok_errflag = d3dxtok_errflag + -1;
        }
      }
    }
    uVar3 = 0xf;
    sVar1 = *(short *)((longlong)&d3dxtok_len + (longlong)iVar7 * 2);
    d3dxtok_val = d3dxtok_vsp[1 - sVar1];
    if (iVar7 < 0x19) {
      if (iVar7 == 0x18) {
        uVar9 = 1;
        uVar3 = 0x17;
      }
      else if (iVar7 < 0xd) {
        if (iVar7 == 0xc) {
          uVar9 = 0;
          uVar3 = 0xb;
        }
        else if (iVar7 < 7) {
          if (iVar7 == 6) {
            uVar9 = 0;
            uVar3 = 5;
          }
          else if (iVar7 == 1) {
            uVar9 = 1;
            uVar3 = 0;
          }
          else if (iVar7 == 2) {
            uVar9 = 1;
            uVar3 = 1;
          }
          else if (iVar7 == 3) {
            uVar9 = 1;
            uVar3 = 2;
          }
          else if (iVar7 == 4) {
            uVar9 = 2;
            uVar3 = 3;
          }
          else {
            if (iVar7 != 5) goto LAB_1800dd785;
            uVar9 = 0;
            uVar3 = 4;
          }
        }
        else if (iVar7 == 7) {
          uVar9 = 1;
          uVar3 = 6;
        }
        else if (iVar7 == 8) {
          uVar9 = 1;
          uVar3 = 7;
        }
        else if (iVar7 == 9) {
          uVar9 = 1;
          uVar3 = 8;
        }
        else if (iVar7 == 10) {
          uVar9 = 1;
          uVar3 = 9;
        }
        else {
          if (iVar7 != 0xb) goto LAB_1800dd785;
          uVar9 = 0;
          uVar3 = 10;
        }
      }
      else if (iVar7 < 0x13) {
        if (iVar7 == 0x12) {
          uVar9 = 1;
          uVar3 = 0x11;
        }
        else if (iVar7 == 0xd) {
          uVar9 = 0;
          uVar3 = 0xc;
        }
        else if (iVar7 == 0xe) {
          uVar9 = 0;
          uVar3 = 0xd;
        }
        else if (iVar7 == 0xf) {
          uVar9 = 0;
          uVar3 = 0xe;
        }
        else if (iVar7 == 0x10) {
          uVar9 = 1;
        }
        else {
          if (iVar7 != 0x11) goto LAB_1800dd785;
          uVar9 = 1;
          uVar3 = 0x10;
        }
      }
      else if (iVar7 == 0x13) {
        uVar9 = 1;
        uVar3 = 0x12;
      }
      else if (iVar7 == 0x14) {
        uVar9 = 1;
        uVar3 = 0x13;
      }
      else if (iVar7 == 0x15) {
        uVar9 = 1;
        uVar3 = 0x14;
      }
      else if (iVar7 == 0x16) {
        uVar9 = 1;
        uVar3 = 0x15;
      }
      else {
        if (iVar7 != 0x17) goto LAB_1800dd785;
        uVar9 = 1;
        uVar3 = 0x16;
      }
LAB_1800dd779:
      CPreProcessor::Production(CPreProcessor::s_pPP,uVar3,uVar9);
    }
    else {
      if (iVar7 < 0x25) {
        if (iVar7 == 0x24) {
          uVar9 = 2;
          uVar3 = 0x23;
        }
        else if (iVar7 < 0x1f) {
          if (iVar7 == 0x1e) {
            uVar9 = 1;
            uVar3 = 0x1d;
          }
          else if (iVar7 == 0x19) {
            uVar9 = 2;
            uVar3 = 0x18;
          }
          else if (iVar7 == 0x1a) {
            uVar9 = 2;
            uVar3 = 0x19;
          }
          else if (iVar7 == 0x1b) {
            uVar9 = 1;
            uVar3 = 0x1a;
          }
          else if (iVar7 == 0x1c) {
            uVar9 = 2;
            uVar3 = 0x1b;
          }
          else {
            if (iVar7 != 0x1d) goto LAB_1800dd785;
            uVar9 = 2;
            uVar3 = 0x1c;
          }
        }
        else if (iVar7 == 0x1f) {
          uVar9 = 2;
          uVar3 = 0x1e;
        }
        else if (iVar7 == 0x20) {
          uVar9 = 2;
          uVar3 = 0x1f;
        }
        else if (iVar7 == 0x21) {
          uVar9 = 2;
          uVar3 = 0x20;
        }
        else if (iVar7 == 0x22) {
          uVar9 = 2;
          uVar3 = 0x21;
        }
        else {
          if (iVar7 != 0x23) goto LAB_1800dd785;
          uVar9 = 1;
          uVar3 = 0x22;
        }
        goto LAB_1800dd779;
      }
      if (iVar7 < 0x2b) {
        if (iVar7 == 0x2a) {
          uVar9 = 1;
          uVar3 = 0x29;
        }
        else if (iVar7 == 0x25) {
          uVar9 = 2;
          uVar3 = 0x24;
        }
        else if (iVar7 == 0x26) {
          uVar9 = 1;
          uVar3 = 0x25;
        }
        else if (iVar7 == 0x27) {
          uVar9 = 2;
          uVar3 = 0x26;
        }
        else if (iVar7 == 0x28) {
          uVar9 = 1;
          uVar3 = 0x27;
        }
        else {
          if (iVar7 != 0x29) goto LAB_1800dd785;
          uVar9 = 2;
          uVar3 = 0x28;
        }
        goto LAB_1800dd779;
      }
      if (iVar7 == 0x2b) {
        uVar3 = 0x2a;
        uVar9 = 3;
        goto LAB_1800dd779;
      }
      if (iVar7 == 0x2c) {
        uVar9 = 1;
        uVar3 = 0x2b;
        goto LAB_1800dd779;
      }
      if (iVar7 == 0x2d) {
        uVar9 = 0;
        uVar3 = 0x2c;
        goto LAB_1800dd779;
      }
      if (iVar7 == 0x2e) {
        uVar9 = 0;
        uVar3 = 0x2d;
        goto LAB_1800dd779;
      }
      if (iVar7 == 0x2f) {
        uVar9 = 0;
        uVar3 = 0x2e;
        goto LAB_1800dd779;
      }
    }
LAB_1800dd785:
    iVar5 = d3dxtok_val;
    iVar2 = d3dxtok_char;
    d3dxtok_ssp = d3dxtok_ssp + -(longlong)sVar1;
    d3dxtok_vsp = d3dxtok_vsp + -(longlong)sVar1;
    sVar1 = *(short *)((longlong)&d3dxtok_lhs + (longlong)iVar7 * 2);
    iVar4 = (int)*d3dxtok_ssp;
    if ((iVar4 != 0) || (sVar1 != 0)) {
      iVar7 = (int)*(short *)((longlong)&d3dxtok_gindex + (longlong)sVar1 * 2);
      if ((iVar7 == 0) ||
         ((uVar3 = iVar7 + iVar4, 0x171 < uVar3 ||
          (*(short *)((longlong)&d3dxtok_check + (longlong)(int)uVar3 * 2) != iVar4)))) {
        sVar1 = *(short *)((longlong)&d3dxtok_dgoto + (longlong)sVar1 * 2);
      }
      else {
        sVar1 = *(short *)((longlong)&d3dxtok_table + (longlong)(int)uVar3 * 2);
      }
      if ((short *)0x1801d6bb5 < d3dxtok_ssp) {
LAB_1800dd8b7:
        CPreProcessor::Error(CPreProcessor::s_pPP,"yacc stack overflow");
        return 1;
      }
      d3dxtok_ssp = d3dxtok_ssp + 1;
      *d3dxtok_ssp = sVar1;
      goto LAB_1800dd891;
    }
    iVar4 = 0xf;
    d3dxtok_ssp = d3dxtok_ssp + 1;
    piVar6 = d3dxtok_vsp + 1;
    bVar10 = d3dxtok_char < 0;
    d3dxtok_vsp = piVar6;
    *d3dxtok_ssp = 0xf;
    *piVar6 = iVar5;
    if (bVar10) {
      d3dxtok_char = CPreProcessor::Token(CPreProcessor::s_pPP);
      if (d3dxtok_char < 0) {
        d3dxtok_char = 0;
      }
      iVar2 = d3dxtok_char;
    }
    if (iVar2 == 0) {
      return 0;
    }
  } while( true );
}

// ==========================================================================
// D3DXShader::d3dxshader_parse
// Address: 1800eb640   Size: 5998 bytes
// Mangled: ?d3dxshader_parse@D3DXShader@@YAHXZ
// ==========================================================================
/* int __cdecl D3DXShader::d3dxshader_parse(void) */

int __cdecl D3DXShader::d3dxshader_parse(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  longlong lVar8;
  uint uVar9;
  bool bVar10;
  
  d3dxshader_char = -1;
  d3dxshader_ssp = (short *)&d3dxshader_ss;
  d3dxshader_nerrs = 0;
  d3dxshader_errflag = 0;
  d3dxshader_vsp = (int *)&d3dxshader_vs;
  iVar5 = 0;
  d3dxshader_ss._0_2_ = 0;
LAB_1800eb6c1:
  lVar8 = (longlong)iVar5;
  iVar7 = (int)*(short *)((longlong)&d3dxshader_defred + lVar8 * 2);
  if (iVar7 == 0) {
    if ((d3dxshader_char < 0) &&
       (d3dxshader_char = CParse::Token(CParse::s_pParse), d3dxshader_char < 0)) {
      d3dxshader_char = 0;
    }
    iVar7 = d3dxshader_errflag;
    iVar3 = (int)*(short *)((longlong)&d3dxshader_sindex + lVar8 * 2);
    if (((iVar3 != 0) && (uVar4 = iVar3 + d3dxshader_char, uVar4 < 0xd89)) &&
       (*(short *)((longlong)&d3dxshader_check + (longlong)(int)uVar4 * 2) == d3dxshader_char)) {
      if ((short *)0x1801d77b5 < d3dxshader_ssp) goto LAB_1800ecd7e;
      sVar1 = *(short *)((longlong)&d3dxshader_table + (longlong)(int)uVar4 * 2);
      iVar5 = (int)sVar1;
      d3dxshader_ssp = d3dxshader_ssp + 1;
      d3dxshader_char = -1;
      d3dxshader_vsp = d3dxshader_vsp + 1;
      *d3dxshader_ssp = sVar1;
      *d3dxshader_vsp = d3dxshader_lval;
      if (0 < iVar7) {
        d3dxshader_errflag = d3dxshader_errflag + -1;
      }
      goto LAB_1800eb6c1;
    }
    iVar7 = (int)*(short *)((longlong)&d3dxshader_rindex + lVar8 * 2);
    if (((iVar7 == 0) || (uVar4 = iVar7 + d3dxshader_char, 0xd88 < uVar4)) ||
       (*(short *)((longlong)&d3dxshader_check + (longlong)(int)uVar4 * 2) != d3dxshader_char)) {
      if (d3dxshader_errflag == 0) {
        CParse::Error(CParse::s_pParse,"syntax error");
        d3dxshader_nerrs = d3dxshader_nerrs + 1;
      }
      if (d3dxshader_errflag < 3) {
        d3dxshader_errflag = 3;
        while( true ) {
          sVar1 = *(short *)((longlong)&d3dxshader_sindex + (longlong)*d3dxshader_ssp * 2);
          if (((sVar1 != 0) && ((int)sVar1 + 0x100U < 0xd89)) &&
             (*(short *)(&DAT_1801b43b0 + (longlong)sVar1 * 2) == 0x100)) break;
          if (d3dxshader_ssp < (short *)((longlong)&d3dxshader_ss + 1U)) {
            d3dxshader_errflag = 3;
            return 1;
          }
          d3dxshader_ssp = d3dxshader_ssp + -1;
          d3dxshader_vsp = d3dxshader_vsp + -1;
        }
        if ((short *)0x1801d77b5 < d3dxshader_ssp) goto LAB_1800ecd7e;
        iVar5 = (int)*(short *)(&UNK_1801b5fc0 + (longlong)sVar1 * 2);
        d3dxshader_ssp = d3dxshader_ssp + 1;
        piVar6 = d3dxshader_vsp + 1;
        d3dxshader_vsp = piVar6;
        *d3dxshader_ssp = *(short *)(&UNK_1801b5fc0 + (longlong)sVar1 * 2);
        *piVar6 = d3dxshader_lval;
      }
      else {
        if (d3dxshader_char == 0) {
          return 1;
        }
        d3dxshader_char = -1;
      }
      goto LAB_1800eb6c1;
    }
    iVar7 = (int)*(short *)((longlong)&d3dxshader_table + (longlong)(int)uVar4 * 2);
  }
  uVar4 = 0x28;
  sVar1 = *(short *)((longlong)&d3dxshader_len + (longlong)iVar7 * 2);
  d3dxshader_val = d3dxshader_vsp[1 - sVar1];
  if (iVar7 < 0x94) {
    if (iVar7 == 0x93) {
      uVar4 = 0x96;
      goto LAB_1800ecc29;
    }
    if (iVar7 < 0x4b) {
      if (iVar7 == 0x4a) {
        uVar9 = 3;
        uVar4 = 0x4b;
      }
      else if (iVar7 < 0x26) {
        if (iVar7 == 0x25) {
          uVar9 = 1;
          uVar4 = 0x26;
        }
        else if (iVar7 < 0x14) {
          if (iVar7 == 0x13) {
            uVar9 = 1;
            uVar4 = 0x12;
          }
          else if (iVar7 < 0xb) {
            if (iVar7 == 10) {
              uVar9 = 1;
              uVar4 = 9;
            }
            else {
              if (iVar7 == 1) {
                uVar4 = 0;
                goto LAB_1800ecc29;
              }
              if (iVar7 == 2) {
                uVar9 = 1;
                uVar4 = 1;
              }
              else if (iVar7 == 3) {
                uVar9 = 1;
                uVar4 = 2;
              }
              else if (iVar7 == 4) {
                uVar9 = 2;
                uVar4 = 3;
              }
              else {
                if (iVar7 == 5) {
                  uVar4 = 4;
                  goto LAB_1800ecc29;
                }
                if (iVar7 == 6) {
                  uVar9 = 1;
                  uVar4 = 5;
                }
                else if (iVar7 == 7) {
                  uVar9 = 1;
                  uVar4 = 6;
                }
                else if (iVar7 == 8) {
                  uVar9 = 1;
                  uVar4 = 7;
                }
                else {
                  if (iVar7 != 9) goto switchD_1800ec8e8_default;
                  uVar9 = 1;
                  uVar4 = 8;
                }
              }
            }
          }
          else if (iVar7 == 0xb) {
            uVar9 = 1;
            uVar4 = 10;
          }
          else {
            if (iVar7 != 0xc) {
              if (iVar7 == 0xd) {
                uVar4 = 0xc;
              }
              else if (iVar7 == 0xe) {
                uVar4 = 0xd;
              }
              else if (iVar7 == 0xf) {
                uVar4 = 0xe;
              }
              else if (iVar7 == 0x10) {
                uVar4 = 0xf;
              }
              else if (iVar7 == 0x11) {
                uVar4 = 0x10;
              }
              else {
                if (iVar7 != 0x12) goto switchD_1800ec8e8_default;
                uVar4 = 0x11;
              }
              goto LAB_1800ecc29;
            }
            uVar9 = 2;
            uVar4 = 0xb;
          }
        }
        else if (iVar7 < 0x1d) {
          if (iVar7 == 0x1c) {
            uVar9 = 1;
            uVar4 = 0x1d;
          }
          else if (iVar7 == 0x14) {
            uVar9 = 1;
            uVar4 = 0x13;
          }
          else if (iVar7 == 0x15) {
            uVar9 = 1;
            uVar4 = 0x14;
          }
          else {
            if (iVar7 != 0x16) {
              if (iVar7 == 0x17) {
                uVar4 = 0x16;
              }
              else if (iVar7 == 0x18) {
                uVar4 = 0x17;
              }
              else {
                if (iVar7 != 0x19) {
                  if (iVar7 == 0x1a) {
                    uVar9 = 1;
                    uVar4 = 0x19;
                  }
                  else {
                    if (iVar7 != 0x1b) goto switchD_1800ec8e8_default;
                    uVar9 = 2;
                    uVar4 = 0x1a;
                  }
                  goto LAB_1800ecc2c;
                }
                uVar4 = 0x18;
              }
              goto LAB_1800ecc29;
            }
            uVar9 = 2;
            uVar4 = 0x15;
          }
        }
        else if (iVar7 == 0x1d) {
          uVar9 = 2;
          uVar4 = 0x1e;
        }
        else if (iVar7 == 0x1e) {
          uVar9 = 2;
          uVar4 = 0x1f;
        }
        else if (iVar7 == 0x1f) {
          uVar9 = 2;
          uVar4 = 0x20;
        }
        else if (iVar7 == 0x20) {
          uVar9 = 1;
          uVar4 = 0x21;
        }
        else if (iVar7 == 0x21) {
          uVar9 = 1;
          uVar4 = 0x22;
        }
        else if (iVar7 == 0x22) {
          uVar9 = 2;
          uVar4 = 0x23;
        }
        else if (iVar7 == 0x23) {
          uVar9 = 1;
          uVar4 = 0x24;
        }
        else {
          if (iVar7 != 0x24) goto switchD_1800ec8e8_default;
          uVar9 = 1;
          uVar4 = 0x25;
        }
      }
      else {
        if (0x38 < iVar7) {
          if (iVar7 < 0x42) {
            if (iVar7 == 0x41) {
              uVar4 = 0x42;
            }
            else if (iVar7 == 0x39) {
              uVar4 = 0x3a;
            }
            else if (iVar7 == 0x3a) {
              uVar4 = 0x3b;
            }
            else if (iVar7 == 0x3b) {
              uVar4 = 0x3c;
            }
            else if (iVar7 == 0x3c) {
              uVar4 = 0x3d;
            }
            else if (iVar7 == 0x3d) {
              uVar4 = 0x3e;
            }
            else if (iVar7 == 0x3e) {
              uVar4 = 0x3f;
            }
            else if (iVar7 == 0x3f) {
              uVar4 = 0x40;
            }
            else {
              if (iVar7 != 0x40) goto switchD_1800ec8e8_default;
              uVar4 = 0x41;
            }
          }
          else if (iVar7 == 0x42) {
            uVar4 = 0x43;
          }
          else if (iVar7 == 0x43) {
            uVar4 = 0x44;
          }
          else if (iVar7 == 0x44) {
            uVar4 = 0x45;
          }
          else if (iVar7 == 0x45) {
            uVar4 = 0x46;
          }
          else if (iVar7 == 0x46) {
            uVar4 = 0x47;
          }
          else if (iVar7 == 0x47) {
            uVar4 = 0x48;
          }
          else {
            if (iVar7 != 0x48) {
              if (iVar7 != 0x49) goto switchD_1800ec8e8_default;
              uVar9 = 2;
              uVar4 = 0x4a;
              goto LAB_1800ecc2c;
            }
            uVar4 = 0x49;
          }
          goto LAB_1800ecc29;
        }
        if (iVar7 == 0x38) {
          uVar9 = 3;
          uVar4 = 0x39;
        }
        else {
          if (0x2f < iVar7) {
            if (iVar7 == 0x30) {
              uVar4 = 0x31;
            }
            else if (iVar7 == 0x31) {
              uVar4 = 0x32;
            }
            else if (iVar7 == 0x32) {
              uVar4 = 0x33;
            }
            else if (iVar7 == 0x33) {
              uVar4 = 0x34;
            }
            else if (iVar7 == 0x34) {
              uVar4 = 0x35;
            }
            else if (iVar7 == 0x35) {
              uVar4 = 0x36;
            }
            else {
              if (iVar7 == 0x36) {
                uVar9 = 2;
                uVar4 = 0x37;
                goto LAB_1800ecc2c;
              }
              if (iVar7 != 0x37) goto switchD_1800ec8e8_default;
              uVar4 = 0x38;
            }
            goto LAB_1800ecc29;
          }
          if (iVar7 == 0x2f) {
            uVar9 = 1;
            uVar4 = 0x30;
          }
          else if (iVar7 == 0x26) {
            uVar9 = 1;
            uVar4 = 0x27;
          }
          else if (iVar7 == 0x27) {
            uVar9 = 1;
          }
          else if (iVar7 == 0x28) {
            uVar9 = 2;
            uVar4 = 0x29;
          }
          else if (iVar7 == 0x29) {
            uVar9 = 1;
            uVar4 = 0x2a;
          }
          else if (iVar7 == 0x2a) {
            uVar9 = 2;
            uVar4 = 0x2b;
          }
          else {
            if (iVar7 == 0x2b) {
              uVar4 = 0x2c;
              goto LAB_1800ecc29;
            }
            if (iVar7 == 0x2c) {
              uVar9 = 1;
              uVar4 = 0x2d;
            }
            else if (iVar7 == 0x2d) {
              uVar9 = 1;
              uVar4 = 0x2e;
            }
            else {
              if (iVar7 != 0x2e) goto switchD_1800ec8e8_default;
              uVar9 = 1;
              uVar4 = 0x2f;
            }
          }
        }
      }
    }
    else if (iVar7 < 0x70) {
      if (iVar7 == 0x6f) {
        uVar9 = 2;
        uVar4 = 0x70;
      }
      else if (iVar7 < 0x5e) {
        if (iVar7 == 0x5d) {
          uVar4 = 0x5e;
          goto LAB_1800ecc29;
        }
        if (iVar7 < 0x55) {
          if (iVar7 == 0x54) {
            uVar9 = 1;
            uVar4 = 0x55;
          }
          else if (iVar7 == 0x4b) {
            uVar9 = 3;
            uVar4 = 0x4c;
          }
          else if (iVar7 == 0x4c) {
            uVar4 = 0x4d;
LAB_1800ebee6:
            uVar9 = 4;
          }
          else if (iVar7 == 0x4d) {
            uVar9 = 1;
            uVar4 = 0x4e;
          }
          else if (iVar7 == 0x4e) {
            uVar9 = 2;
            uVar4 = 0x4f;
          }
          else {
            if (iVar7 == 0x4f) {
              uVar4 = 0x50;
              goto LAB_1800ecc29;
            }
            if (iVar7 == 0x50) {
              uVar9 = 1;
              uVar4 = 0x51;
            }
            else if (iVar7 == 0x51) {
              uVar9 = 2;
              uVar4 = 0x52;
            }
            else {
              if (iVar7 == 0x52) {
                uVar4 = 0x53;
                goto LAB_1800ecc29;
              }
              if (iVar7 != 0x53) goto switchD_1800ec8e8_default;
              uVar9 = 1;
              uVar4 = 0x54;
            }
          }
        }
        else if (iVar7 == 0x55) {
          uVar9 = 1;
          uVar4 = 0x56;
        }
        else if (iVar7 == 0x56) {
          uVar9 = 2;
          uVar4 = 0x57;
        }
        else {
          if (iVar7 == 0x57) {
            uVar4 = 0x58;
            goto LAB_1800ecc29;
          }
          if (iVar7 == 0x58) {
            uVar9 = 1;
            uVar4 = 0x59;
          }
          else if (iVar7 == 0x59) {
            uVar9 = 1;
            uVar4 = 0x5a;
          }
          else if (iVar7 == 0x5a) {
            uVar9 = 2;
            uVar4 = 0x5b;
          }
          else if (iVar7 == 0x5b) {
            uVar9 = 2;
            uVar4 = 0x5c;
          }
          else {
            if (iVar7 != 0x5c) goto switchD_1800ec8e8_default;
            uVar9 = 3;
            uVar4 = 0x5d;
          }
        }
      }
      else if (iVar7 < 0x67) {
        if (iVar7 == 0x66) {
          uVar4 = 0x67;
          goto LAB_1800ecc29;
        }
        if (iVar7 == 0x5e) {
          uVar9 = 1;
          uVar4 = 0x5f;
        }
        else {
          if (iVar7 == 0x5f) {
            uVar4 = 0x60;
            goto LAB_1800ecc29;
          }
          if (iVar7 == 0x60) {
            uVar9 = 1;
            uVar4 = 0x61;
          }
          else if (iVar7 == 0x61) {
            uVar9 = 2;
            uVar4 = 0x62;
          }
          else {
            if (iVar7 == 0x62) {
              uVar4 = 99;
              goto LAB_1800ecc29;
            }
            if (iVar7 == 99) {
              uVar9 = 1;
              uVar4 = 100;
            }
            else if (iVar7 == 100) {
              uVar9 = 1;
              uVar4 = 0x65;
            }
            else {
              if (iVar7 != 0x65) goto switchD_1800ec8e8_default;
              uVar9 = 1;
              uVar4 = 0x66;
            }
          }
        }
      }
      else if (iVar7 == 0x67) {
        uVar9 = 1;
        uVar4 = 0x68;
      }
      else if (iVar7 == 0x68) {
        uVar9 = 2;
        uVar4 = 0x69;
      }
      else if (iVar7 == 0x69) {
        uVar9 = 2;
        uVar4 = 0x6a;
      }
      else if (iVar7 == 0x6a) {
        uVar9 = 1;
        uVar4 = 0x6b;
      }
      else if (iVar7 == 0x6b) {
        uVar9 = 2;
        uVar4 = 0x6c;
      }
      else {
        if (iVar7 == 0x6c) {
          uVar4 = 0x6d;
          goto LAB_1800ebee6;
        }
        if (iVar7 == 0x6d) {
          uVar9 = 1;
          uVar4 = 0x6e;
        }
        else {
          if (iVar7 != 0x6e) goto switchD_1800ec8e8_default;
          uVar9 = 1;
          uVar4 = 0x6f;
        }
      }
    }
    else if (iVar7 < 0x82) {
      if (iVar7 == 0x81) {
        uVar4 = 0x84;
        goto LAB_1800ecc29;
      }
      if (iVar7 < 0x79) {
        if (iVar7 == 0x78) {
          uVar9 = 1;
          uVar4 = 0x79;
        }
        else if (iVar7 == 0x70) {
          uVar9 = 1;
          uVar4 = 0x71;
        }
        else if (iVar7 == 0x71) {
          uVar9 = 3;
          uVar4 = 0x72;
        }
        else {
          if (iVar7 == 0x72) {
            uVar4 = 0x73;
            goto LAB_1800ebee6;
          }
          if (iVar7 == 0x73) {
            uVar9 = 2;
            uVar4 = 0x74;
          }
          else if (iVar7 == 0x74) {
            uVar9 = 2;
            uVar4 = 0x75;
          }
          else {
            if (iVar7 != 0x75) {
              if (iVar7 == 0x76) {
                uVar4 = 0x77;
              }
              else {
                if (iVar7 != 0x77) goto switchD_1800ec8e8_default;
                uVar4 = 0x78;
              }
              goto LAB_1800ecc29;
            }
            uVar9 = 3;
            uVar4 = 0x76;
          }
        }
      }
      else if (iVar7 == 0x79) {
        uVar9 = 2;
        uVar4 = 0x7a;
      }
      else if (iVar7 == 0x7a) {
        uVar9 = 2;
        uVar4 = 0x7b;
      }
      else if (iVar7 == 0x7b) {
        uVar9 = 1;
        uVar4 = 0x7c;
      }
      else if (iVar7 == 0x7c) {
        uVar9 = 2;
        uVar4 = 0x7d;
      }
      else if (iVar7 == 0x7d) {
        uVar9 = 1;
        uVar4 = 0x80;
      }
      else {
        if (iVar7 != 0x7e) {
          if (iVar7 == 0x7f) {
            uVar4 = 0x82;
          }
          else {
            if (iVar7 != 0x80) goto switchD_1800ec8e8_default;
            uVar4 = 0x83;
          }
          goto LAB_1800ecc29;
        }
        uVar9 = 2;
        uVar4 = 0x81;
      }
    }
    else if (iVar7 < 0x8b) {
      if (iVar7 == 0x8a) {
        uVar9 = 2;
        uVar4 = 0x8d;
      }
      else {
        if (iVar7 == 0x82) {
          uVar4 = 0x85;
          goto LAB_1800ecc29;
        }
        if (iVar7 == 0x83) {
          uVar9 = 1;
          uVar4 = 0x86;
        }
        else if (iVar7 == 0x84) {
          uVar9 = 3;
          uVar4 = 0x87;
        }
        else if (iVar7 == 0x85) {
          uVar9 = 2;
          uVar4 = 0x88;
        }
        else {
          if (iVar7 != 0x86) {
            if (iVar7 == 0x87) {
              uVar4 = 0x8a;
            }
            else {
              if (iVar7 != 0x88) {
                if (iVar7 != 0x89) goto switchD_1800ec8e8_default;
                uVar9 = 1;
                uVar4 = 0x8c;
                goto LAB_1800ecc2c;
              }
              uVar4 = 0x8b;
            }
            goto LAB_1800ecc29;
          }
          uVar9 = 3;
          uVar4 = 0x89;
        }
      }
    }
    else if (iVar7 == 0x8b) {
      uVar9 = 3;
      uVar4 = 0x8e;
    }
    else if (iVar7 == 0x8c) {
      uVar9 = 2;
      uVar4 = 0x8f;
    }
    else {
      if (iVar7 != 0x8d) {
        if (iVar7 == 0x8e) {
          uVar4 = 0x91;
        }
        else {
          if (iVar7 != 0x8f) {
            if (iVar7 == 0x90) {
              uVar9 = 1;
              uVar4 = 0x93;
            }
            else {
              if (iVar7 != 0x91) {
                if (iVar7 == 0x92) {
                  uVar4 = 0x95;
                  goto LAB_1800ec2ec;
                }
                goto switchD_1800ec8e8_default;
              }
              uVar9 = 2;
              uVar4 = 0x94;
            }
            goto LAB_1800ecc2c;
          }
          uVar4 = 0x92;
        }
        goto LAB_1800ecc29;
      }
      uVar9 = 3;
      uVar4 = 0x90;
    }
    goto LAB_1800ecc2c;
  }
  if (iVar7 < 0xde) {
    if (iVar7 == 0xdd) {
      uVar9 = 1;
      uVar4 = 0xe0;
    }
    else if (iVar7 < 0xb9) {
      if (iVar7 == 0xb8) {
        uVar9 = 2;
        uVar4 = 0xbb;
      }
      else {
        if (0xa6 < iVar7) {
          if (iVar7 < 0xb0) {
            if (iVar7 != 0xaf) {
              if (iVar7 == 0xa7) {
                uVar9 = 1;
                uVar4 = 0xaa;
              }
              else if (iVar7 == 0xa8) {
                uVar9 = 2;
                uVar4 = 0xab;
              }
              else if (iVar7 == 0xa9) {
                uVar4 = 0xac;
LAB_1800ec2ec:
                uVar9 = 5;
              }
              else if (iVar7 == 0xaa) {
                uVar9 = 1;
                uVar4 = 0xad;
              }
              else if (iVar7 == 0xab) {
                uVar9 = 2;
                uVar4 = 0xae;
              }
              else {
                if (iVar7 == 0xac) {
                  uVar4 = 0xaf;
                  goto LAB_1800ec2ec;
                }
                if (iVar7 == 0xad) {
                  uVar9 = 2;
                  uVar4 = 0xb0;
                }
                else {
                  if (iVar7 != 0xae) goto switchD_1800ec8e8_default;
                  uVar9 = 3;
                  uVar4 = 0xb1;
                }
              }
              goto LAB_1800ecc2c;
            }
            uVar4 = 0xb2;
          }
          else {
            if (iVar7 != 0xb0) {
              if (iVar7 == 0xb1) {
                uVar9 = 1;
                uVar4 = 0xb4;
              }
              else if (iVar7 == 0xb2) {
                uVar9 = 1;
                uVar4 = 0xb5;
              }
              else {
                if (iVar7 == 0xb3) {
                  uVar4 = 0xb6;
                  goto LAB_1800ecc29;
                }
                if (iVar7 == 0xb4) {
                  uVar9 = 1;
                  uVar4 = 0xb7;
                }
                else {
                  if (iVar7 == 0xb5) {
                    uVar4 = 0xb8;
                    goto LAB_1800ecc29;
                  }
                  if (iVar7 == 0xb6) {
                    uVar9 = 1;
                    uVar4 = 0xb9;
                  }
                  else {
                    if (iVar7 != 0xb7) goto switchD_1800ec8e8_default;
                    uVar9 = 1;
                    uVar4 = 0xba;
                  }
                }
              }
              goto LAB_1800ecc2c;
            }
            uVar4 = 0xb3;
          }
          goto LAB_1800ecc29;
        }
        if (iVar7 == 0xa6) {
          uVar9 = 1;
          uVar4 = 0xa9;
        }
        else {
          if (iVar7 < 0x9e) {
            if (iVar7 == 0x9d) {
              uVar4 = 0xa0;
            }
            else {
              if (iVar7 == 0x94) {
                uVar9 = 1;
                uVar4 = 0x97;
                goto LAB_1800ecc2c;
              }
              if (iVar7 == 0x95) {
                uVar4 = 0x98;
              }
              else {
                if (iVar7 != 0x96) {
                  if (iVar7 == 0x97) {
                    uVar9 = 2;
                    uVar4 = 0x9a;
                  }
                  else {
                    if (iVar7 != 0x98) {
                      if (iVar7 == 0x99) {
                        uVar4 = 0x9c;
                      }
                      else {
                        if (iVar7 != 0x9a) {
                          if (iVar7 == 0x9b) {
                            uVar9 = 1;
                            uVar4 = 0x9e;
                          }
                          else {
                            if (iVar7 != 0x9c) goto switchD_1800ec8e8_default;
                            uVar9 = 2;
                            uVar4 = 0x9f;
                          }
                          goto LAB_1800ecc2c;
                        }
                        uVar4 = 0x9d;
                      }
                      goto LAB_1800ecc29;
                    }
                    uVar9 = 3;
                    uVar4 = 0x9b;
                  }
                  goto LAB_1800ecc2c;
                }
                uVar4 = 0x99;
              }
            }
            goto LAB_1800ecc29;
          }
          if (iVar7 == 0x9e) {
            uVar9 = 1;
            uVar4 = 0xa1;
          }
          else {
            if (iVar7 == 0x9f) {
              uVar4 = 0xa2;
              goto LAB_1800ecc29;
            }
            if (iVar7 == 0xa0) {
              uVar9 = 1;
              uVar4 = 0xa3;
            }
            else if (iVar7 == 0xa1) {
              uVar9 = 2;
              uVar4 = 0xa4;
            }
            else if (iVar7 == 0xa2) {
              uVar9 = 1;
              uVar4 = 0xa5;
            }
            else {
              if (iVar7 == 0xa3) {
                uVar4 = 0xa6;
                goto LAB_1800ecc29;
              }
              if (iVar7 == 0xa4) {
                uVar9 = 1;
                uVar4 = 0xa7;
              }
              else {
                if (iVar7 != 0xa5) goto switchD_1800ec8e8_default;
                uVar9 = 1;
                uVar4 = 0xa8;
              }
            }
          }
        }
      }
    }
    else if (iVar7 < 0xcc) {
      if (iVar7 == 0xcb) {
        uVar9 = 1;
        uVar4 = 0xce;
      }
      else if (iVar7 < 0xc3) {
        if (iVar7 == 0xc2) {
          uVar9 = 1;
          uVar4 = 0xc5;
        }
        else if (iVar7 == 0xb9) {
          uVar9 = 1;
          uVar4 = 0xbc;
        }
        else if (iVar7 == 0xba) {
          uVar9 = 1;
          uVar4 = 0xbd;
        }
        else if (iVar7 == 0xbb) {
          uVar9 = 1;
          uVar4 = 0xbe;
        }
        else if (iVar7 == 0xbc) {
          uVar9 = 1;
          uVar4 = 0xbf;
        }
        else {
          if (iVar7 != 0xbd) {
            if (iVar7 == 0xbe) {
              uVar4 = 0xc1;
            }
            else {
              if (iVar7 != 0xbf) {
                if (iVar7 == 0xc0) {
                  uVar9 = 1;
                  uVar4 = 0xc3;
                }
                else {
                  if (iVar7 != 0xc1) goto switchD_1800ec8e8_default;
                  uVar9 = 1;
                  uVar4 = 0xc4;
                }
                goto LAB_1800ecc2c;
              }
              uVar4 = 0xc2;
            }
            goto LAB_1800ecc29;
          }
          uVar9 = 1;
          uVar4 = 0xc0;
        }
      }
      else if (iVar7 == 0xc3) {
        uVar9 = 1;
        uVar4 = 0xc6;
      }
      else if (iVar7 == 0xc4) {
        uVar9 = 1;
        uVar4 = 199;
      }
      else if (iVar7 == 0xc5) {
        uVar9 = 2;
        uVar4 = 200;
      }
      else if (iVar7 == 0xc6) {
        uVar9 = 2;
        uVar4 = 0xc9;
      }
      else if (iVar7 == 199) {
        uVar9 = 2;
        uVar4 = 0xca;
      }
      else if (iVar7 == 200) {
        uVar9 = 1;
        uVar4 = 0xcb;
      }
      else if (iVar7 == 0xc9) {
        uVar9 = 1;
        uVar4 = 0xcc;
      }
      else {
        if (iVar7 != 0xca) goto switchD_1800ec8e8_default;
        uVar9 = 2;
        uVar4 = 0xcd;
      }
    }
    else if (iVar7 < 0xd5) {
      if (iVar7 == 0xd4) {
        uVar9 = 2;
        uVar4 = 0xd7;
      }
      else if (iVar7 == 0xcc) {
        uVar9 = 1;
        uVar4 = 0xcf;
      }
      else if (iVar7 == 0xcd) {
        uVar9 = 3;
        uVar4 = 0xd0;
      }
      else if (iVar7 == 0xce) {
        uVar9 = 1;
        uVar4 = 0xd1;
      }
      else if (iVar7 == 0xcf) {
        uVar9 = 3;
        uVar4 = 0xd2;
      }
      else if (iVar7 == 0xd0) {
        uVar9 = 1;
        uVar4 = 0xd3;
      }
      else if (iVar7 == 0xd1) {
        uVar9 = 1;
        uVar4 = 0xd4;
      }
      else if (iVar7 == 0xd2) {
        uVar9 = 1;
        uVar4 = 0xd5;
      }
      else {
        if (iVar7 != 0xd3) goto switchD_1800ec8e8_default;
        uVar9 = 1;
        uVar4 = 0xd6;
      }
    }
    else if (iVar7 == 0xd5) {
      uVar9 = 2;
      uVar4 = 0xd8;
    }
    else if (iVar7 == 0xd6) {
      uVar9 = 1;
      uVar4 = 0xd9;
    }
    else if (iVar7 == 0xd7) {
      uVar9 = 1;
      uVar4 = 0xda;
    }
    else if (iVar7 == 0xd8) {
      uVar9 = 1;
      uVar4 = 0xdb;
    }
    else if (iVar7 == 0xd9) {
      uVar9 = 1;
      uVar4 = 0xdc;
    }
    else if (iVar7 == 0xda) {
      uVar9 = 1;
      uVar4 = 0xdd;
    }
    else if (iVar7 == 0xdb) {
      uVar9 = 1;
      uVar4 = 0xde;
    }
    else {
      if (iVar7 != 0xdc) goto switchD_1800ec8e8_default;
      uVar9 = 1;
      uVar4 = 0xdf;
    }
    goto LAB_1800ecc2c;
  }
  switch(iVar7) {
  case 0xde:
    uVar9 = 1;
    uVar4 = 0xe1;
    break;
  case 0xdf:
    uVar9 = 2;
    uVar4 = 0xe2;
    break;
  case 0xe0:
    uVar9 = 1;
    uVar4 = 0xe3;
    break;
  case 0xe1:
    uVar9 = 2;
    uVar4 = 0xe4;
    break;
  case 0xe2:
    uVar9 = 2;
    uVar4 = 0xe5;
    break;
  case 0xe3:
    uVar9 = 2;
    uVar4 = 0xe6;
    break;
  case 0xe4:
    uVar9 = 1;
    uVar4 = 0xe7;
    break;
  case 0xe5:
    uVar9 = 2;
    uVar4 = 0xe8;
    break;
  case 0xe6:
    uVar9 = 2;
    uVar4 = 0xe9;
    break;
  case 0xe7:
    uVar9 = 1;
    uVar4 = 0xea;
    break;
  case 0xe8:
    uVar9 = 2;
    uVar4 = 0xeb;
    break;
  case 0xe9:
    uVar9 = 2;
    uVar4 = 0xec;
    break;
  case 0xea:
    uVar9 = 2;
    uVar4 = 0xed;
    break;
  case 0xeb:
    uVar9 = 2;
    uVar4 = 0xee;
    break;
  case 0xec:
    uVar9 = 1;
    uVar4 = 0xef;
    break;
  case 0xed:
    uVar9 = 2;
    uVar4 = 0xf0;
    break;
  case 0xee:
    uVar9 = 2;
    uVar4 = 0xf1;
    break;
  case 0xef:
    uVar9 = 1;
    uVar4 = 0xf2;
    break;
  case 0xf0:
    uVar9 = 2;
    uVar4 = 0xf3;
    break;
  case 0xf1:
    uVar9 = 1;
    uVar4 = 0xf4;
    break;
  case 0xf2:
    uVar9 = 2;
    uVar4 = 0xf5;
    break;
  case 0xf3:
    uVar9 = 1;
    uVar4 = 0xfd;
    break;
  case 0xf4:
    uVar9 = 3;
    uVar4 = 0xfe;
    break;
  case 0xf5:
    uVar9 = 1;
    uVar4 = 0xf6;
    break;
  case 0xf6:
    uVar9 = 2;
    uVar4 = 0xf7;
    break;
  case 0xf7:
    uVar9 = 2;
    uVar4 = 0xf8;
    break;
  case 0xf8:
    uVar9 = 2;
    uVar4 = 0xf9;
    break;
  case 0xf9:
    uVar9 = 2;
    uVar4 = 0xfa;
    break;
  case 0xfa:
    uVar9 = 2;
    uVar4 = 0xfb;
    break;
  case 0xfb:
    uVar9 = 2;
    uVar4 = 0xfc;
    break;
  case 0xfc:
    uVar9 = 1;
    uVar4 = 0xff;
    break;
  case 0xfd:
    uVar9 = 2;
    uVar4 = 0x100;
    break;
  case 0xfe:
    uVar4 = 0x101;
    goto LAB_1800ecc29;
  case 0xff:
    uVar9 = 1;
    uVar4 = 0x102;
    break;
  case 0x100:
    uVar9 = 1;
    uVar4 = 0x103;
    break;
  case 0x101:
    uVar9 = 1;
    uVar4 = 0x104;
    break;
  case 0x102:
    uVar9 = 1;
    uVar4 = 0x105;
    break;
  case 0x103:
    uVar9 = 1;
    uVar4 = 0x106;
    break;
  case 0x104:
    uVar9 = 2;
    uVar4 = 0x107;
    break;
  case 0x105:
    uVar9 = 1;
    uVar4 = 0x108;
    break;
  case 0x106:
    uVar9 = 1;
    uVar4 = 0x109;
    break;
  case 0x107:
    uVar9 = 2;
    uVar4 = 0x10a;
    break;
  case 0x108:
    uVar9 = 1;
    uVar4 = 0x10b;
    break;
  case 0x109:
    uVar9 = 1;
    uVar4 = 0x10c;
    break;
  case 0x10a:
    uVar9 = 1;
    uVar4 = 0x10d;
    break;
  case 0x10b:
    uVar9 = 1;
    uVar4 = 0x10e;
    break;
  case 0x10c:
    uVar9 = 1;
    uVar4 = 0x10f;
    break;
  case 0x10d:
    uVar9 = 2;
    uVar4 = 0x110;
    break;
  case 0x10e:
    uVar9 = 1;
    uVar4 = 0x111;
    break;
  case 0x10f:
    uVar4 = 0x112;
    goto LAB_1800ecc29;
  case 0x110:
    uVar4 = 0x113;
    goto LAB_1800ecc29;
  case 0x111:
    uVar4 = 0x114;
    goto LAB_1800ecc29;
  case 0x112:
    uVar9 = 1;
    uVar4 = 0x115;
    break;
  case 0x113:
    uVar9 = 1;
    uVar4 = 0x116;
    break;
  case 0x114:
    uVar4 = 0x117;
    goto LAB_1800ecc29;
  case 0x115:
    uVar9 = 1;
    uVar4 = 0x118;
    break;
  case 0x116:
    uVar9 = 1;
    uVar4 = 0x119;
    break;
  case 0x117:
    uVar4 = 0x11a;
    goto LAB_1800ecc29;
  case 0x118:
    uVar4 = 0x11b;
    goto LAB_1800ecc29;
  case 0x119:
    uVar4 = 0x11c;
    goto LAB_1800ecc29;
  case 0x11a:
    uVar4 = 0x11d;
    goto LAB_1800ecc29;
  case 0x11b:
    uVar4 = 0x11e;
    goto LAB_1800ecc29;
  case 0x11c:
    uVar4 = 0x11f;
    goto LAB_1800ecc29;
  case 0x11d:
    uVar4 = 0x120;
    goto LAB_1800ecc29;
  case 0x11e:
    uVar9 = 1;
    uVar4 = 0x121;
    break;
  case 0x11f:
    uVar9 = 2;
    uVar4 = 0x122;
    break;
  case 0x120:
    uVar4 = 0x123;
    goto LAB_1800ecc29;
  case 0x121:
    uVar4 = 0x124;
    goto LAB_1800ecc29;
  case 0x122:
    uVar4 = 0x125;
    goto LAB_1800ecc29;
  case 0x123:
    uVar4 = 0x126;
    goto LAB_1800ecc29;
  case 0x124:
    uVar4 = 0x127;
    goto LAB_1800ecc29;
  case 0x125:
    uVar4 = 0x128;
LAB_1800ecc29:
    uVar9 = 0;
    break;
  default:
    goto switchD_1800ec8e8_default;
  }
LAB_1800ecc2c:
  CParse::Production(CParse::s_pParse,uVar4,uVar9);
switchD_1800ec8e8_default:
  iVar2 = d3dxshader_val;
  iVar3 = d3dxshader_char;
  d3dxshader_ssp = d3dxshader_ssp + -(longlong)sVar1;
  d3dxshader_vsp = d3dxshader_vsp + -(longlong)sVar1;
  sVar1 = *(short *)((longlong)&d3dxshader_lhs + (longlong)iVar7 * 2);
  iVar5 = (int)*d3dxshader_ssp;
  if ((iVar5 == 0) && (sVar1 == 0)) {
    iVar5 = 0x28;
    d3dxshader_ssp = d3dxshader_ssp + 1;
    piVar6 = d3dxshader_vsp + 1;
    bVar10 = d3dxshader_char < 0;
    d3dxshader_vsp = piVar6;
    *d3dxshader_ssp = 0x28;
    *piVar6 = iVar2;
    if (bVar10) {
      d3dxshader_char = CParse::Token(CParse::s_pParse);
      if (d3dxshader_char < 0) {
        d3dxshader_char = 0;
      }
      iVar3 = d3dxshader_char;
    }
    if (iVar3 == 0) {
      return 0;
    }
  }
  else {
    iVar7 = (int)*(short *)((longlong)&d3dxshader_gindex + (longlong)sVar1 * 2);
    if (((iVar7 == 0) || (uVar4 = iVar7 + iVar5, 0xd88 < uVar4)) ||
       (*(short *)((longlong)&d3dxshader_check + (longlong)(int)uVar4 * 2) != iVar5)) {
      sVar1 = *(short *)((longlong)&d3dxshader_dgoto + (longlong)sVar1 * 2);
    }
    else {
      sVar1 = *(short *)((longlong)&d3dxshader_table + (longlong)(int)uVar4 * 2);
    }
    if ((short *)0x1801d77b5 < d3dxshader_ssp) {
LAB_1800ecd7e:
      CParse::Error(CParse::s_pParse,"yacc stack overflow");
      return 1;
    }
    d3dxshader_ssp = d3dxshader_ssp + 1;
    piVar6 = d3dxshader_vsp + 1;
    d3dxshader_vsp = piVar6;
    *d3dxshader_ssp = sVar1;
    *piVar6 = iVar2;
    iVar5 = (int)sVar1;
  }
  goto LAB_1800eb6c1;
}

// ==========================================================================
// D3DXShader::TokenEqual
// Address: 1800fc6d4   Size: 221 bytes
// ==========================================================================
undefined8 D3DXShader::TokenEqual(int *param_1,int *param_2)

{
  byte *pbVar1;
  char cVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  longlong lVar6;
  bool bVar7;
  
  iVar4 = *param_1;
  if (iVar4 != *param_2) {
    return 0;
  }
  if (iVar4 < 6) {
    if (iVar4 != 5) {
      if (iVar4 != 0) {
        if (iVar4 == 1) {
          piVar5 = param_1 + 2;
          lVar6 = 8 - (longlong)piVar5;
          do {
            iVar4 = *piVar5;
            cVar2 = *(char *)((longlong)piVar5 + (longlong)param_2 + lVar6);
            if ((char)iVar4 != cVar2) break;
            piVar5 = (int *)((longlong)piVar5 + 1);
          } while (cVar2 != '\0');
          bVar7 = (char)iVar4 == cVar2;
          goto LAB_1800fc7a6;
        }
        if (((iVar4 != 2) && (iVar4 != 3)) && (iVar4 != 4)) {
          return 1;
        }
      }
      bVar7 = param_1[2] == param_2[2];
      goto LAB_1800fc7a6;
    }
  }
  else if (((iVar4 != 6) && (iVar4 != 7)) && (iVar4 != 8)) {
    if (iVar4 == 9) {
      pbVar3 = *(byte **)(param_1 + 2);
      lVar6 = *(longlong *)(param_2 + 2) - (longlong)pbVar3;
      do {
        pbVar1 = pbVar3 + lVar6;
        iVar4 = (uint)*pbVar3 - (uint)*pbVar1;
        if (iVar4 != 0) break;
        pbVar3 = pbVar3 + 1;
      } while (*pbVar1 != 0);
    }
    else {
      if (iVar4 != 10) {
        return 1;
      }
      pbVar3 = *(byte **)(param_1 + 2);
      lVar6 = *(longlong *)(param_2 + 2) - (longlong)pbVar3;
      do {
        pbVar1 = pbVar3 + lVar6;
        iVar4 = (uint)*pbVar3 - (uint)*pbVar1;
        if (iVar4 != 0) break;
        pbVar3 = pbVar3 + 1;
      } while (*pbVar1 != 0);
    }
    bVar7 = iVar4 == 0;
    goto LAB_1800fc7a6;
  }
  bVar7 = *(double *)(param_1 + 2) == *(double *)(param_2 + 2);
  if (NAN(*(double *)(param_1 + 2)) || NAN(*(double *)(param_2 + 2))) {
    return 0;
  }
LAB_1800fc7a6:
  if (bVar7) {
    return 1;
  }
  return 0;
}

// ==========================================================================
// D3DXShader::GetUsageAndIndex
// Address: 180117ff4   Size: 743 bytes
// Mangled: ?GetUsageAndIndex@D3DXShader@@YAJPEBDPEAE1@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl D3DXShader::GetUsageAndIndex(char const * __ptr64,unsigned char * __ptr64,unsigned
   char * __ptr64) */

long __cdecl D3DXShader::GetUsageAndIndex(char *param_1,uchar *param_2,uchar *param_3)

{
  longlong lVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  uchar uVar5;
  char *pcVar6;
  uint uVar7;
  undefined1 auStack_78 [32];
  char local_58 [24];
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStack_78;
  cVar3 = *param_1;
  pcVar6 = param_1;
  while ((cVar3 != '\0' && (iVar4 = _o_isalpha(*pcVar6), iVar4 != 0))) {
    pcVar6 = pcVar6 + 1;
    cVar3 = *pcVar6;
  }
  uVar5 = '\x0f';
  if (*pcVar6 == '\0') {
    bVar2 = 0;
  }
  else {
    bVar2 = atoi(pcVar6);
    if (0xf < bVar2) {
      *param_2 = '\0';
      *param_3 = 0xff;
      return -0x7fffbffb;
    }
  }
  uVar7 = (int)pcVar6 - (int)param_1;
  if (0x13 < uVar7 - 1) {
    return -0x7fffbffb;
  }
  if (*pcVar6 != '\0') {
    do {
      iVar4 = _o_isdigit(*pcVar6);
      if (iVar4 == 0) break;
      pcVar6 = pcVar6 + 1;
    } while (*pcVar6 != '\0');
    if (*pcVar6 != '\0') {
      return -0x7fffbffb;
    }
  }
  if (*param_1 != '\0') {
    lVar1 = -(longlong)param_1;
    do {
      iVar4 = _o_isalpha(*param_1);
      if (iVar4 == 0) break;
      cVar3 = toupper((int)*param_1);
      param_1[(longlong)(local_58 + lVar1)] = cVar3;
      param_1 = param_1 + 1;
    } while (*param_1 != '\0');
  }
  if (0x14 < uVar7) {
                    /* WARNING: Subroutine does not return */
    __report_rangecheckfailure();
  }
  local_58[uVar7] = '\0';
  iVar4 = strcmp(local_58,"POSITION");
  if (iVar4 == 0) {
    uVar5 = '\0';
  }
  else {
    iVar4 = strcmp(local_58,"BLENDWEIGHT");
    if (iVar4 == 0) {
      uVar5 = '\x01';
    }
    else {
      iVar4 = strcmp(local_58,"BLENDINDICES");
      if (iVar4 == 0) {
        uVar5 = '\x02';
      }
      else {
        iVar4 = strcmp(local_58,"NORMAL");
        if (iVar4 == 0) {
          uVar5 = '\x03';
        }
        else {
          iVar4 = strcmp(local_58,"PSIZE");
          if (iVar4 == 0) {
            uVar5 = '\x04';
          }
          else {
            iVar4 = strcmp(local_58,"TEXCOORD");
            if (iVar4 == 0) {
              uVar5 = '\x05';
            }
            else {
              iVar4 = strcmp(local_58,"TANGENT");
              if (iVar4 == 0) {
                uVar5 = '\x06';
              }
              else {
                iVar4 = strcmp(local_58,"BINORMAL");
                if (iVar4 == 0) {
                  uVar5 = '\a';
                }
                else {
                  iVar4 = strcmp(local_58,"TESSFACTOR");
                  if (iVar4 == 0) {
                    uVar5 = '\b';
                  }
                  else {
                    iVar4 = strcmp(local_58,"POSITIONT");
                    if (iVar4 == 0) {
                      uVar5 = '\t';
                    }
                    else {
                      iVar4 = strcmp(local_58,"COLOR");
                      if (iVar4 != 0) {
                        iVar4 = strcmp(local_58,"FOG");
                        if (iVar4 == 0) {
                          uVar5 = '\v';
                          goto LAB_1801182c8;
                        }
                        iVar4 = strcmp(local_58,"DEPTH");
                        if (iVar4 == 0) {
                          uVar5 = '\f';
                          goto LAB_1801182c8;
                        }
                        iVar4 = strcmp(local_58,"SAMPLE");
                        if (iVar4 == 0) {
                          uVar5 = '\r';
                          goto LAB_1801182c8;
                        }
                        iVar4 = strcmp(local_58,"VFACE");
                        if (iVar4 == 0) {
                          uVar5 = '\x0e';
                          goto LAB_1801182c8;
                        }
                        iVar4 = strcmp(local_58,"VPOS");
                        if (iVar4 == 0) goto LAB_1801182c8;
                        iVar4 = strcmp(local_58,"DIFFUSE");
                        if (iVar4 == 0) {
                          bVar2 = 0;
                        }
                        else {
                          iVar4 = strcmp(local_58,"SPECULAR");
                          if (iVar4 != 0) {
                            return -0x7fffbffb;
                          }
                          bVar2 = 1;
                        }
                      }
                      uVar5 = '\n';
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1801182c8:
  *param_2 = uVar5;
  *param_3 = bVar2;
  return 0;
}

// ==========================================================================
// D3DXShader::RegisterHash
// Address: 180118cac   Size: 90 bytes
// Mangled: ?RegisterHash@D3DXShader@@YAIPEBD@Z
// ==========================================================================
/* unsigned int __cdecl D3DXShader::RegisterHash(char const * __ptr64) */

uint __cdecl D3DXShader::RegisterHash(char *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if ((param_1 == (char *)0x0) || (cVar1 = *param_1, cVar1 == '\0')) {
    uVar3 = 0;
  }
  else {
    do {
      param_1 = param_1 + 1;
      iVar2 = toupper((int)cVar1);
      uVar3 = iVar2 + uVar3 * 0x13;
      cVar1 = *param_1;
    } while (cVar1 != '\0');
    uVar3 = uVar3 % 7;
  }
  return uVar3;
}

// ==========================================================================
// D3DXShader::compare
// Address: 180118f60   Size: 178 bytes
// Mangled: ?compare@D3DXShader@@YAHPEBX0@Z
// ==========================================================================
/* int __cdecl D3DXShader::compare(void const * __ptr64,void const * __ptr64) */

int __cdecl D3DXShader::compare(void *param_1,void *param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  longlong lVar5;
  byte *pbVar6;
  bool bVar7;
  
  pbVar6 = (byte *)**(undefined8 **)param_1;
  if (((((*(short *)pbVar6 == 0x5f76) || (*(short *)pbVar6 == 0x5f72)) ||
       (*(short *)pbVar6 == 0x5f6f)) ||
      ((pbVar2 = (byte *)**(longlong **)param_2, *(short *)pbVar2 == 0x5f76 ||
       (*(short *)pbVar2 == 0x5f72)))) || (*(short *)pbVar2 == 0x5f6f)) {
    lVar5 = **(longlong **)param_2 - (longlong)pbVar6;
    do {
      bVar1 = *pbVar6;
      if (bVar1 != pbVar6[lVar5]) {
        return -(uint)(bVar1 < pbVar6[lVar5]) | 1;
      }
      pbVar6 = pbVar6 + 1;
    } while (bVar1 != 0);
  }
  else {
    pbVar4 = pbVar6 + 2;
    lVar5 = 2 - (longlong)pbVar4;
    do {
      bVar1 = *pbVar4;
      if (bVar1 != pbVar4[(longlong)(pbVar2 + lVar5)]) {
        uVar3 = -(uint)(bVar1 < pbVar4[(longlong)(pbVar2 + lVar5)]) | 1;
        goto LAB_180118fcb;
      }
      pbVar4 = pbVar4 + 1;
    } while (bVar1 != 0);
    uVar3 = 0;
LAB_180118fcb:
    if (uVar3 != 0) {
      return uVar3;
    }
    bVar7 = *pbVar6 < *pbVar2;
    if ((*pbVar6 != *pbVar2) || (bVar7 = pbVar6[1] < pbVar2[1], pbVar6[1] != pbVar2[1])) {
      return -(uint)bVar7 | 1;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader::d3dxasm_parse
// Address: 18011901c   Size: 2089 bytes
// Mangled: ?d3dxasm_parse@D3DXShader@@YAHXZ
// ==========================================================================
/* int __cdecl D3DXShader::d3dxasm_parse(void) */

int __cdecl D3DXShader::d3dxasm_parse(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  longlong lVar8;
  uint uVar9;
  bool bVar10;
  
  d3dxasm_ssp = (short *)&d3dxasm_ss;
  d3dxasm_nerrs = 0;
  d3dxasm_vsp = (int *)&d3dxasm_vs;
  iVar5 = 0;
  d3dxasm_errflag = 0;
  d3dxasm_ss._0_2_ = 0;
  do {
    d3dxasm_char = -1;
LAB_180119092:
    while( true ) {
      lVar8 = (longlong)iVar5;
      iVar7 = (int)*(short *)((longlong)&d3dxasm_defred + lVar8 * 2);
      if (iVar7 == 0) break;
LAB_1801191af:
      sVar1 = *(short *)((longlong)&d3dxasm_len + (longlong)iVar7 * 2);
      d3dxasm_val = d3dxasm_vsp[1 - sVar1];
      if (iVar7 < 0x21) {
        if (iVar7 == 0x20) {
          uVar9 = 1;
          uVar4 = 0x21;
        }
        else {
          uVar4 = 0x10;
          if (iVar7 < 0x11) {
            if (iVar7 == 0x10) {
              uVar4 = 0xf;
              uVar9 = 4;
            }
            else if (iVar7 < 9) {
              if (iVar7 == 8) {
                uVar9 = 1;
                uVar4 = 7;
              }
              else {
                if (iVar7 == 1) {
                  uVar4 = 0;
                  goto LAB_1801196cc;
                }
                if (iVar7 == 2) {
                  uVar9 = 1;
                  uVar4 = 1;
                }
                else if (iVar7 == 3) {
                  uVar9 = 1;
                  uVar4 = 2;
                }
                else if (iVar7 == 4) {
                  uVar9 = 2;
                  uVar4 = 3;
                }
                else if (iVar7 == 5) {
                  uVar9 = 1;
                  uVar4 = 4;
                }
                else {
                  if (iVar7 != 6) {
                    if (iVar7 != 7) goto LAB_1801196db;
                    uVar4 = 6;
                    goto LAB_1801196cc;
                  }
                  uVar9 = 1;
                  uVar4 = 5;
                }
              }
            }
            else if (iVar7 == 9) {
              uVar9 = 1;
              uVar4 = 8;
            }
            else if (iVar7 == 10) {
              uVar9 = 1;
              uVar4 = 9;
            }
            else if (iVar7 == 0xb) {
              uVar9 = 1;
              uVar4 = 10;
            }
            else if (iVar7 == 0xc) {
              uVar9 = 2;
              uVar4 = 0xb;
            }
            else if (iVar7 == 0xd) {
              uVar9 = 1;
              uVar4 = 0xc;
            }
            else if (iVar7 == 0xe) {
              uVar9 = 2;
              uVar4 = 0xd;
            }
            else {
              if (iVar7 != 0xf) goto LAB_1801196db;
              uVar9 = 3;
              uVar4 = 0xe;
            }
          }
          else if (iVar7 < 0x19) {
            if (iVar7 == 0x18) {
              uVar9 = 1;
              uVar4 = 0x17;
            }
            else if (iVar7 == 0x11) {
              uVar9 = 5;
            }
            else {
              if (iVar7 == 0x12) {
                uVar4 = 0x11;
              }
              else if (iVar7 == 0x13) {
                uVar4 = 0x12;
              }
              else {
                if (iVar7 != 0x14) {
                  if (iVar7 == 0x15) {
                    uVar9 = 3;
                    uVar4 = 0x14;
                  }
                  else if (iVar7 == 0x16) {
                    uVar9 = 2;
                    uVar4 = 0x15;
                  }
                  else {
                    if (iVar7 != 0x17) goto LAB_1801196db;
                    uVar9 = 3;
                    uVar4 = 0x16;
                  }
                  goto LAB_1801196cf;
                }
                uVar4 = 0x13;
              }
              uVar9 = 6;
            }
          }
          else if (iVar7 == 0x19) {
            uVar9 = 2;
            uVar4 = 0x18;
          }
          else if (iVar7 == 0x1a) {
            uVar9 = 1;
            uVar4 = 0x19;
          }
          else if (iVar7 == 0x1b) {
            uVar9 = 1;
            uVar4 = 0x1a;
          }
          else if (iVar7 == 0x1c) {
            uVar9 = 1;
            uVar4 = 0x1b;
          }
          else if (iVar7 == 0x1d) {
            uVar9 = 2;
            uVar4 = 0x1c;
          }
          else if (iVar7 == 0x1e) {
            uVar9 = 1;
            uVar4 = 0x1d;
          }
          else {
            if (iVar7 != 0x1f) goto LAB_1801196db;
            uVar9 = 2;
            uVar4 = 0x1e;
          }
        }
LAB_1801196cf:
        CAssembler::Production(CAssembler::s_pAsm,uVar4,uVar9);
      }
      else {
        if (iVar7 < 0x31) {
          if (iVar7 == 0x30) {
            uVar9 = 1;
            uVar4 = 0x31;
          }
          else if (iVar7 < 0x29) {
            if (iVar7 == 0x28) {
              uVar9 = 1;
              uVar4 = 0x29;
            }
            else if (iVar7 == 0x21) {
              uVar9 = 2;
              uVar4 = 0x22;
            }
            else if (iVar7 == 0x22) {
              uVar9 = 1;
              uVar4 = 0x23;
            }
            else if (iVar7 == 0x23) {
              uVar9 = 2;
              uVar4 = 0x24;
            }
            else if (iVar7 == 0x24) {
              uVar9 = 1;
              uVar4 = 0x25;
            }
            else {
              if (iVar7 != 0x25) {
                if (iVar7 == 0x26) {
                  uVar4 = 0x27;
                }
                else {
                  if (iVar7 != 0x27) goto LAB_1801196db;
                  uVar4 = 0x28;
                }
                goto LAB_1801196cc;
              }
              uVar9 = 1;
              uVar4 = 0x26;
            }
          }
          else if (iVar7 == 0x29) {
            uVar9 = 1;
            uVar4 = 0x2a;
          }
          else if (iVar7 == 0x2a) {
            uVar9 = 1;
            uVar4 = 0x2b;
          }
          else if (iVar7 == 0x2b) {
            uVar9 = 1;
            uVar4 = 0x2c;
          }
          else if (iVar7 == 0x2c) {
            uVar9 = 1;
            uVar4 = 0x2d;
          }
          else if (iVar7 == 0x2d) {
            uVar9 = 1;
            uVar4 = 0x2e;
          }
          else if (iVar7 == 0x2e) {
            uVar9 = 1;
            uVar4 = 0x2f;
          }
          else {
            if (iVar7 != 0x2f) goto LAB_1801196db;
            uVar9 = 1;
            uVar4 = 0x30;
          }
          goto LAB_1801196cf;
        }
        if (iVar7 < 0x39) {
          if (iVar7 == 0x38) {
            uVar4 = 0x39;
          }
          else if (iVar7 == 0x31) {
            uVar4 = 0x32;
          }
          else if (iVar7 == 0x32) {
            uVar4 = 0x33;
          }
          else if (iVar7 == 0x33) {
            uVar4 = 0x34;
          }
          else if (iVar7 == 0x34) {
            uVar4 = 0x35;
          }
          else if (iVar7 == 0x35) {
            uVar4 = 0x36;
          }
          else if (iVar7 == 0x36) {
            uVar4 = 0x37;
          }
          else {
            if (iVar7 != 0x37) goto LAB_1801196db;
            uVar4 = 0x38;
          }
LAB_1801196cc:
          uVar9 = 0;
          goto LAB_1801196cf;
        }
        if (iVar7 == 0x39) {
          uVar4 = 0x3a;
          goto LAB_1801196cc;
        }
        if (iVar7 == 0x3a) {
          uVar4 = 0x3b;
          goto LAB_1801196cc;
        }
        if (iVar7 == 0x3b) {
          uVar4 = 0x3c;
          goto LAB_1801196cc;
        }
        if (iVar7 == 0x3c) {
          uVar4 = 0x3d;
          goto LAB_1801196cc;
        }
        if (iVar7 == 0x3d) {
          uVar4 = 0x3e;
          goto LAB_1801196cc;
        }
        if (iVar7 == 0x3e) {
          uVar4 = 0x3f;
          goto LAB_1801196cc;
        }
      }
LAB_1801196db:
      iVar2 = d3dxasm_char;
      iVar3 = d3dxasm_val;
      d3dxasm_ssp = d3dxasm_ssp + -(longlong)sVar1;
      d3dxasm_vsp = d3dxasm_vsp + -(longlong)sVar1;
      sVar1 = *(short *)((longlong)&d3dxasm_lhs + (longlong)iVar7 * 2);
      iVar5 = (int)*d3dxasm_ssp;
      if ((iVar5 == 0) && (sVar1 == 0)) {
        d3dxasm_ssp = d3dxasm_ssp + 1;
        piVar6 = d3dxasm_vsp + 1;
        bVar10 = d3dxasm_char < 0;
        iVar5 = 0x10;
        d3dxasm_vsp = piVar6;
        *d3dxasm_ssp = 0x10;
        *piVar6 = iVar3;
        if (bVar10) {
          d3dxasm_char = CAssembler::Token(CAssembler::s_pAsm);
          if (d3dxasm_char < 0) {
            d3dxasm_char = 0;
          }
          iVar2 = d3dxasm_char;
        }
        if (iVar2 == 0) {
          return 0;
        }
      }
      else {
        iVar7 = (int)*(short *)((longlong)&d3dxasm_gindex + (longlong)sVar1 * 2);
        if ((iVar7 == 0) ||
           ((uVar4 = iVar7 + iVar5, 0x127 < uVar4 ||
            (*(short *)((longlong)&d3dxasm_check + (longlong)(int)uVar4 * 2) != iVar5)))) {
          sVar1 = *(short *)((longlong)&d3dxasm_dgoto + (longlong)sVar1 * 2);
        }
        else {
          sVar1 = *(short *)((longlong)&d3dxasm_table + (longlong)(int)uVar4 * 2);
        }
        if (&DAT_1801d8386 <= d3dxasm_ssp) {
LAB_180119811:
          CAssembler::Error(CAssembler::s_pAsm,"yacc stack overflow");
          return 1;
        }
        d3dxasm_ssp = d3dxasm_ssp + 1;
        *d3dxasm_ssp = sVar1;
LAB_1801197eb:
        iVar5 = (int)sVar1;
        d3dxasm_vsp = d3dxasm_vsp + 1;
        *d3dxasm_vsp = iVar3;
      }
    }
    if ((d3dxasm_char < 0) &&
       (d3dxasm_char = CAssembler::Token(CAssembler::s_pAsm), d3dxasm_char < 0)) {
      d3dxasm_char = 0;
    }
    iVar7 = d3dxasm_errflag;
    iVar3 = (int)*(short *)((longlong)&d3dxasm_sindex + lVar8 * 2);
    if (((iVar3 != 0) && (uVar4 = iVar3 + d3dxasm_char, uVar4 < 0x128)) &&
       (*(short *)((longlong)&d3dxasm_check + (longlong)(int)uVar4 * 2) == d3dxasm_char)) {
      if ((short *)0x1801d8385 < d3dxasm_ssp) goto LAB_180119811;
      sVar1 = *(short *)((longlong)&d3dxasm_table + (longlong)(int)uVar4 * 2);
      iVar5 = (int)sVar1;
      d3dxasm_ssp = d3dxasm_ssp + 1;
      d3dxasm_char = -1;
      d3dxasm_vsp = d3dxasm_vsp + 1;
      *d3dxasm_ssp = sVar1;
      *d3dxasm_vsp = d3dxasm_lval;
      if (0 < iVar7) {
        d3dxasm_errflag = d3dxasm_errflag + -1;
      }
      goto LAB_180119092;
    }
    iVar7 = (int)*(short *)((longlong)&d3dxasm_rindex + lVar8 * 2);
    if (((iVar7 != 0) && (uVar4 = iVar7 + d3dxasm_char, uVar4 < 0x128)) &&
       (*(short *)((longlong)&d3dxasm_check + (longlong)(int)uVar4 * 2) == d3dxasm_char)) {
      iVar7 = (int)*(short *)((longlong)&d3dxasm_table + (longlong)(int)uVar4 * 2);
      goto LAB_1801191af;
    }
    if (d3dxasm_errflag == 0) {
      CAssembler::Error(CAssembler::s_pAsm,"syntax error");
      d3dxasm_nerrs = d3dxasm_nerrs + 1;
    }
    if (d3dxasm_errflag < 3) {
      d3dxasm_errflag = 3;
      while( true ) {
        sVar1 = *(short *)((longlong)&d3dxasm_sindex + (longlong)*d3dxasm_ssp * 2);
        if (((sVar1 != 0) && ((int)sVar1 + 0x100U < 0x128)) &&
           (*(short *)(&DAT_1801ba760 + (longlong)sVar1 * 2) == 0x100)) break;
        if (d3dxasm_ssp < (short *)((longlong)&d3dxasm_ss + 1U)) {
          d3dxasm_errflag = 3;
          return 1;
        }
        d3dxasm_ssp = d3dxasm_ssp + -1;
        d3dxasm_vsp = d3dxasm_vsp + -1;
      }
      if ((short *)0x1801d8385 < d3dxasm_ssp) goto LAB_180119811;
      sVar1 = *(short *)(&UNK_1801ba510 + (longlong)sVar1 * 2);
      d3dxasm_ssp = d3dxasm_ssp + 1;
      *d3dxasm_ssp = sVar1;
      iVar3 = d3dxasm_lval;
      goto LAB_1801197eb;
    }
    if (d3dxasm_char == 0) {
      return 1;
    }
  } while( true );
}

// ==========================================================================
// D3DXShader::CalcNumRegisters
// Address: 180119c84   Size: 232 bytes
// Mangled: ?CalcNumRegisters@D3DXShader@@YAJPEAVCNode@1@PEAI1@Z
// ==========================================================================
/* long __cdecl D3DXShader::CalcNumRegisters(class D3DXShader::CNode * __ptr64,unsigned int *
   __ptr64,unsigned int * __ptr64) */

long __cdecl D3DXShader::CalcNumRegisters(CNode *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint *puVar4;
  uint local_res8 [2];
  uint local_res18 [2];
  uint local_18 [4];
  
  local_18[0] = 0;
  puVar4 = local_18;
  if (param_3 != (uint *)0x0) {
    puVar4 = param_3;
  }
  if (*(int *)&param_1->field_0x8 == 9) {
    uVar1 = 1;
    if (*(uint *)param_1[2].pad_0x0 < 2) {
      uVar3 = *(uint *)((longlong)&param_1[2].field_0x8 + 4);
    }
    else if (*(int *)param_1[2].pad_0x0 == 2) {
      uVar3 = *(uint *)&param_1[2].field_0x8;
      uVar1 = *(uint *)((longlong)&param_1[2].field_0x8 + 4);
    }
    else {
      if (*(int *)param_1[2].pad_0x0 != 3) {
        return -0x7fffbffb;
      }
      uVar3 = 1;
    }
    *param_2 = uVar1;
    *puVar4 = uVar3;
  }
  else if (*(int *)&param_1->field_0x8 == 8) {
    lVar2 = CalcNumRegisters(*(CNode **)param_1[2].pad_0x0,param_2,puVar4);
    if (lVar2 < 0) {
      return lVar2;
    }
    *param_2 = *param_2 * *(int *)&param_1[2].field_0x8;
  }
  else {
    if (*(int *)&param_1->field_0x8 != 1) {
      return -0x7fffbffb;
    }
    local_res18[0] = 0;
    local_res8[0] = 0;
    *param_2 = 0;
    *puVar4 = 0;
    for (; param_1 != (CNode *)0x0; param_1 = (CNode *)param_1[1].field_0x8) {
      lVar2 = CalcNumRegisters(*(CNode **)
                                (*(longlong *)(*(longlong *)param_1[1].pad_0x0 + 0x30) + 0x30),
                               local_res18,local_res8);
      if (lVar2 < 0) {
        return lVar2;
      }
      *param_2 = *param_2 + local_res18[0];
      uVar1 = *puVar4;
      if (*puVar4 < local_res8[0]) {
        uVar1 = local_res8[0];
      }
      *puVar4 = uVar1;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader::EmitDefaultValue
// Address: 180119d74   Size: 274 bytes
// Mangled: ?EmitDefaultValue@D3DXShader@@YAJPEAVCCommentBlock@1@IIPEAVCNode@1@PEAK@Z
// ==========================================================================
/* long __cdecl D3DXShader::EmitDefaultValue(class D3DXShader::CCommentBlock * __ptr64,unsigned
   int,unsigned int,class D3DXShader::CNode * __ptr64,unsigned long * __ptr64) */

long __cdecl
D3DXShader::EmitDefaultValue
          (CCommentBlock *param_1,uint param_2,uint param_3,CNode *param_4,ulong *param_5)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  long lVar3;
  __uint64 _Var4;
  void *_Dst;
  uint uVar5;
  uint uVar6;
  CD3DXNEW *pCVar7;
  longlong lVar8;
  ulonglong uVar9;
  
  lVar3 = 0;
  _Dst = (void *)0x0;
  if (*(int *)&param_4->field_0x8 == 0xd) {
    lVar8 = param_4[3].field_0x8;
    if (*(int *)(lVar8 + 8) == 1) {
      auVar2 = ZEXT816(4) * ZEXT416(param_2 * 4);
      pCVar7 = auVar2._8_8_;
      _Var4 = auVar2._0_8_;
      if (pCVar7 != (CD3DXNEW *)0x0) {
        _Var4 = 0xffffffffffffffff;
      }
      _Dst = operator_new(_Var4,pCVar7);
      if (_Dst == (void *)0x0) {
        lVar3 = -0x7ff8fff2;
      }
      else {
        memset(_Dst,0,(ulonglong)param_2 << 4);
        uVar5 = 0;
        if (param_2 != 0) {
          do {
            if (param_3 != 0) {
              uVar6 = uVar5 * 4;
              uVar9 = (ulonglong)param_3;
              do {
                lVar1 = *(longlong *)(lVar8 + 0x10);
                if (*(int *)(lVar1 + 0x20) == 3) {
                  *(float *)((longlong)_Dst + (ulonglong)uVar6 * 4) =
                       (float)*(double *)(lVar1 + 0x28);
                }
                else {
                  *(undefined4 *)((longlong)_Dst + (ulonglong)uVar6 * 4) =
                       *(undefined4 *)(lVar1 + 0x28);
                }
                lVar8 = *(longlong *)(lVar8 + 0x18);
                uVar6 = uVar6 + 1;
                uVar9 = uVar9 - 1;
              } while (uVar9 != 0);
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < param_2);
        }
        lVar3 = CCommentBlock::Add(param_1,_Dst,param_2 << 4,6,param_5);
      }
    }
    BasePrivate::Delete(_Dst);
  }
  else {
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader::EmitZeroDefaultValue
// Address: 180119e90   Size: 172 bytes
// Mangled: ?EmitZeroDefaultValue@D3DXShader@@YAJPEAVCCommentBlock@1@IPEAK@Z
// ==========================================================================
/* long __cdecl D3DXShader::EmitZeroDefaultValue(class D3DXShader::CCommentBlock * __ptr64,unsigned
   int,unsigned long * __ptr64) */

long __cdecl D3DXShader::EmitZeroDefaultValue(CCommentBlock *param_1,uint param_2,ulong *param_3)

{
  undefined1 auVar1 [16];
  long lVar2;
  __uint64 _Var3;
  void *_Dst;
  CD3DXNEW *pCVar4;
  
  _Dst = (void *)0x0;
  if (param_2 < 0x10000000) {
    auVar1 = ZEXT816(4) * ZEXT416(param_2 * 4);
    pCVar4 = auVar1._8_8_;
    _Var3 = auVar1._0_8_;
    if (pCVar4 != (CD3DXNEW *)0x0) {
      _Var3 = 0xffffffffffffffff;
    }
    _Dst = operator_new(_Var3,pCVar4);
    if (_Dst != (void *)0x0) {
      memset(_Dst,0,(ulonglong)param_2 << 4);
      lVar2 = CCommentBlock::Add(param_1,_Dst,param_2 << 4,6,param_3);
      goto LAB_180119f16;
    }
  }
  lVar2 = -0x7ff8fff2;
LAB_180119f16:
  BasePrivate::Delete(_Dst);
  return lVar2;
}

// ==========================================================================
// D3DXShader::CompareStringA
// Address: 18012d8dc   Size: 77 bytes
// ==========================================================================
int __stdcall
D3DXShader::CompareStringA
          (LCID Locale,DWORD dwCmpFlags,PCNZCH lpString1,int cchCount1,PCNZCH lpString2,
          int cchCount2)

{
  char cVar1;
  char cVar2;
  undefined4 in_register_0000000c;
  undefined4 in_register_00000014;
  uint uVar3;
  
  uVar3 = 0;
  while( true ) {
    if ((uint)lpString1 <= uVar3) {
      if (uVar3 == (uint)lpString1) {
        uVar3 = (uint)(*(char *)((ulonglong)uVar3 + CONCAT44(in_register_0000000c,Locale)) != '\0');
      }
      else {
        uVar3 = 0;
      }
      return uVar3;
    }
    cVar1 = *(char *)((ulonglong)uVar3 + CONCAT44(in_register_00000014,dwCmpFlags));
    cVar2 = *(char *)((ulonglong)uVar3 + CONCAT44(in_register_0000000c,Locale));
    if (cVar2 < cVar1) break;
    if (cVar1 < cVar2) {
      return 1;
    }
    uVar3 = uVar3 + 1;
  }
  return -1;
}

// ==========================================================================
// D3DXShader::TypeSize
// Address: 180131c80   Size: 278 bytes
// ==========================================================================
void D3DXShader::TypeSize
               (longlong param_1,longlong param_2,short *param_3,int param_4,int *param_5,
               int *param_6)

{
  ushort uVar1;
  ushort uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  short *psVar7;
  
  if (param_3[5] == 0) {
    if (*(short *)(param_2 + 4) == 0) {
      uVar4 = (uint)(ushort)param_3[3];
      uVar1 = param_3[2];
    }
    else {
      if (*param_3 == 3) {
        uVar2 = param_3[2];
        uVar1 = param_3[3];
      }
      else {
        uVar2 = param_3[3];
        uVar1 = param_3[2];
      }
      uVar4 = uVar2 + 3 >> 2;
    }
    *param_5 = *param_5 + uVar4 * uVar1 * param_4;
    *param_6 = *param_6 + (uint)(ushort)param_3[2] * (uint)(ushort)param_3[3] * param_4;
  }
  else {
    uVar4 = *(uint *)(param_3 + 6);
    uVar6 = 0;
    lVar3 = *(longlong *)(param_1 + 0x10);
    if (param_3[5] != 0) {
      do {
        uVar5 = *(uint *)((ulonglong)uVar4 + lVar3 + 4 + uVar6 * 8);
        if (uVar5 != 0) {
          psVar7 = (short *)((ulonglong)uVar5 + *(longlong *)(param_1 + 0x10));
          TypeSize(param_1,param_2,psVar7,(uint)(ushort)psVar7[4] * param_4,param_5,param_6);
        }
        uVar5 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar5;
      } while (uVar5 < (ushort)param_3[5]);
    }
  }
  return;
}

// ==========================================================================
// D3DXShader::AddChild
// Address: 1801363f0   Size: 132 bytes
// Mangled: ?AddChild@D3DXShader@@YAJPEAVCInstruction@1@I@Z
// ==========================================================================
/* long __cdecl D3DXShader::AddChild(class D3DXShader::CInstruction * __ptr64,unsigned int) */

long __cdecl D3DXShader::AddChild(CInstruction *param_1,uint param_2)

{
  uint uVar1;
  uchar *_Dst;
  
  uVar1 = *(uint *)(param_1->pad_0x20 + 0x10);
  if ((uVar1 & 7) == 0) {
    if (uVar1 + 8 < uVar1) {
      return -0x7fffbffb;
    }
    _Dst = D3DXCore::CAlloc::Alloc(CInstruction::s_pAlloc,(uVar1 + 8) * 4,0x10);
    if (_Dst == (uchar *)0x0) {
      return -0x7ff8fff2;
    }
    memcpy(_Dst,*(void **)(param_1->pad_0x20 + 0x18),
           (ulonglong)*(uint *)(param_1->pad_0x20 + 0x10) << 2);
    *(uchar **)(param_1->pad_0x20 + 0x18) = _Dst;
  }
  *(uint *)(*(longlong *)(param_1->pad_0x20 + 0x18) +
           (ulonglong)*(uint *)(param_1->pad_0x20 + 0x10) * 4) = param_2;
  *(int *)(param_1->pad_0x20 + 0x10) = *(int *)(param_1->pad_0x20 + 0x10) + 1;
  return 0;
}

// ==========================================================================
// D3DXShader::IsTextureInst
// Address: 18013e3e4   Size: 58 bytes
// Mangled: ?IsTextureInst@D3DXShader@@YAHI@Z
// ==========================================================================
/* int __cdecl D3DXShader::IsTextureInst(unsigned int) */

int __cdecl D3DXShader::IsTextureInst(uint param_1)

{
  if ((((param_1 == 0x60500000) || (param_1 == 0x60a00000)) || (param_1 == 0x60000000)) ||
     ((param_1 == 0x72e00000 || (param_1 == 0x60700000)))) {
    return 1;
  }
  return (int)(param_1 == 0x60f00000);
}

// ==========================================================================
// D3DXShader::IsValidSwizzle
// Address: 18013e428   Size: 149 bytes
// Mangled: ?IsValidSwizzle@D3DXShader@@YAHPEAI0I@Z
// ==========================================================================
/* int __cdecl D3DXShader::IsValidSwizzle(unsigned int * __ptr64,unsigned int * __ptr64,unsigned
   int) */

int __cdecl D3DXShader::IsValidSwizzle(uint *param_1,uint *param_2,uint param_3)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  while( true ) {
    if (param_3 <= uVar4) {
      return 0;
    }
    bVar1 = true;
    uVar3 = 0;
    puVar2 = param_2;
    do {
      if ((*(int *)(((longlong)param_1 - (longlong)param_2) + (longlong)puVar2) !=
           *(int *)((longlong)&g_SwizzleL + (ulonglong)(uVar4 * 4 + uVar3) * 4)) &&
         (*puVar2 != 0xffffffff)) {
        bVar1 = false;
      }
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar3 < 4);
    if (bVar1) break;
    uVar4 = uVar4 + 1;
  }
  return 1;
}

// ==========================================================================
// D3DXShader::IsValidSwizzle
// Address: 180146380   Size: 142 bytes
// Mangled: ?IsValidSwizzle@D3DXShader@@YAHPEAI0@Z
// ==========================================================================
/* int __cdecl D3DXShader::IsValidSwizzle(unsigned int * __ptr64,unsigned int * __ptr64) */

int __cdecl D3DXShader::IsValidSwizzle(uint *param_1,uint *param_2)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  while( true ) {
    if (7 < uVar3) {
      return 0;
    }
    bVar1 = true;
    uVar4 = 0;
    puVar2 = param_2;
    do {
      if ((*(int *)(((longlong)param_1 - (longlong)param_2) + (longlong)puVar2) !=
           *(int *)((longlong)&g_Swizzle + (ulonglong)(uVar3 * 4 + uVar4) * 4)) &&
         (*puVar2 != 0xffffffff)) {
        bVar1 = false;
      }
      uVar4 = uVar4 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar4 < 4);
    if (bVar1) break;
    uVar3 = uVar3 + 1;
  }
  return 1;
}

// ==========================================================================
// D3DXShader::CompareDependency
// Address: 180151640   Size: 50 bytes
// ==========================================================================
ulonglong D3DXShader::CompareDependency(uint param_1,uint param_2,longlong param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(longlong *)(*(longlong *)(param_3 + 0x28) + (ulonglong)param_1 * 8) + 0x4c);
  iVar1 = *(int *)(*(longlong *)(*(longlong *)(param_3 + 0x28) + (ulonglong)param_2 * 8) + 0x4c);
  if (iVar1 <= iVar2) {
    if (iVar1 < iVar2) {
      return 1;
    }
    if (param_2 <= param_1) {
      return (ulonglong)(param_2 < param_1);
    }
  }
  return 0xffffffff;
}

// ==========================================================================
// D3DXShader::CompareDuplicateInstructions
// Address: 18015167c   Size: 415 bytes
// ==========================================================================
undefined8
D3DXShader::CompareDuplicateInstructions(ulonglong param_1,ulonglong param_2,longlong param_3)

{
  uint uVar1;
  CInstruction *this;
  uint *puVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  
  this = *(CInstruction **)(*(longlong *)(param_3 + 0x28) + (param_1 & 0xffffffff) * 8);
  puVar2 = *(uint **)(*(longlong *)(param_3 + 0x28) + (param_2 & 0xffffffff) * 8);
  uVar9 = *(uint *)this->pad_0x0 & 0xfff00000;
  uVar7 = *puVar2 & 0xfff00000;
  if (uVar9 < uVar7) {
LAB_1801517ff:
    uVar6 = 0xffffffff;
  }
  else {
    if (uVar9 <= uVar7) {
      uVar7 = *puVar2 & 0xfffff;
      uVar9 = *(uint *)this->pad_0x0 & 0xfffff;
      if (uVar7 <= uVar9) {
        if (uVar9 <= uVar7) {
          uVar11 = 0;
          for (uVar7 = 0; uVar7 < *(uint *)&this->field_0x10; uVar7 = uVar7 + 1) {
            lVar3 = *(longlong *)
                     (*(longlong *)(param_3 + 0x20) +
                     (ulonglong)*(uint *)(this->field_0x18 + (ulonglong)uVar7 * 4) * 8);
            lVar4 = *(longlong *)
                     (*(longlong *)(param_3 + 0x20) +
                     (ulonglong)*(uint *)(*(longlong *)(puVar2 + 6) + (ulonglong)uVar7 * 4) * 8);
            if (*(uint *)(lVar3 + 4) < *(uint *)(lVar4 + 4)) goto LAB_1801517ff;
            if (*(uint *)(lVar4 + 4) < *(uint *)(lVar3 + 4)) goto LAB_1801517f8;
            if (*(uint *)(lVar3 + 0x14) < *(uint *)(lVar4 + 0x14)) goto LAB_1801517ff;
            if (*(uint *)(lVar4 + 0x14) < *(uint *)(lVar3 + 0x14)) goto LAB_1801517f8;
            if (*(int *)(lVar3 + 0x18) < *(int *)(lVar4 + 0x18)) goto LAB_1801517ff;
            if (*(int *)(lVar4 + 0x18) < *(int *)(lVar3 + 0x18)) goto LAB_1801517f8;
          }
          iVar5 = CInstruction::IsSymetric(this);
          if (iVar5 == 0) {
            for (; (uint)uVar11 < *(uint *)(this->pad_0x0 + 4);
                uVar11 = (ulonglong)((uint)uVar11 + 1)) {
              uVar9 = *(uint *)(*(longlong *)
                                 (*(longlong *)(param_3 + 0x20) +
                                 (ulonglong)*(uint *)(this->field_0x8 + uVar11 * 4) * 8) + 0x30);
              uVar7 = *(uint *)(*(longlong *)
                                 (*(longlong *)(param_3 + 0x20) +
                                 (ulonglong)*(uint *)(*(longlong *)(puVar2 + 2) + uVar11 * 4) * 8) +
                               0x30);
              if (uVar9 < uVar7) goto LAB_1801517ff;
              if (uVar7 < uVar9) goto LAB_1801517f8;
            }
          }
          else {
            while (uVar7 = (uint)uVar11, uVar7 < uVar9) {
              lVar3 = *(longlong *)(param_3 + 0x20);
              uVar12 = *(uint *)(*(longlong *)
                                  (lVar3 + (ulonglong)*(uint *)(this->field_0x8 + uVar11 * 4) * 8) +
                                0x30);
              uVar10 = *(uint *)(*(longlong *)
                                  (lVar3 + (ulonglong)
                                           *(uint *)(this->field_0x8 +
                                                    (ulonglong)(uVar7 + uVar9) * 4) * 8) + 0x30);
              uVar13 = *(uint *)(*(longlong *)
                                  (lVar3 + (ulonglong)
                                           *(uint *)(*(longlong *)(puVar2 + 2) + uVar11 * 4) * 8) +
                                0x30);
              uVar1 = *(uint *)(*(longlong *)
                                 (lVar3 + (ulonglong)
                                          *(uint *)(*(longlong *)(puVar2 + 2) +
                                                   (ulonglong)(uVar7 + uVar9) * 4) * 8) + 0x30);
              uVar8 = uVar12;
              if (uVar10 <= uVar12) {
                uVar8 = uVar10;
              }
              if (uVar12 <= uVar10) {
                uVar12 = uVar10;
              }
              uVar10 = uVar13;
              if (uVar1 <= uVar13) {
                uVar10 = uVar1;
              }
              if (uVar13 <= uVar1) {
                uVar13 = uVar1;
              }
              if (uVar8 < uVar10) goto LAB_1801517ff;
              if (uVar10 < uVar8) goto LAB_1801517f8;
              if (uVar12 < uVar13) goto LAB_1801517ff;
              if (uVar13 < uVar12) goto LAB_1801517f8;
              uVar11 = (ulonglong)(uVar7 + 1);
            }
          }
          return 0;
        }
        goto LAB_1801517ff;
      }
    }
LAB_1801517f8:
    uVar6 = 1;
  }
  return uVar6;
}

// ==========================================================================
// D3DXShader::CompareDuplicateInstructionsStable
// Address: 180151830   Size: 112 bytes
// ==========================================================================
ulonglong D3DXShader::CompareDuplicateInstructionsStable
                    (ulonglong param_1,ulonglong param_2,longlong param_3)

{
  undefined8 uVar1;
  ulonglong uVar2;
  
  uVar1 = InstructionIsSubset(param_1,param_2,param_3);
  if ((int)uVar1 != 0) {
    return 1;
  }
  uVar1 = InstructionIsSubset(param_1 & 0xffffffff,param_2 & 0xffffffff,param_3);
  if ((int)uVar1 == 0) {
    uVar2 = CompareDuplicateInstructions(param_1 & 0xffffffff,param_2 & 0xffffffff,param_3);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    if ((uint)param_2 <= (uint)param_1) {
      return (ulonglong)((uint)param_2 < (uint)param_1);
    }
  }
  return 0xffffffff;
}

// ==========================================================================
// D3DXShader::CompareHash
// Address: 1801518b0   Size: 40 bytes
// ==========================================================================
ulonglong D3DXShader::CompareHash(ulonglong param_1,uint param_2,longlong param_3)

{
  uint uVar1;
  longlong lVar2;
  
  uVar1 = *(uint *)(*(longlong *)(*(longlong *)(param_3 + 0x20) + (param_1 & 0xffffffff) * 8) + 0x40
                   );
  lVar2 = *(longlong *)(*(longlong *)(param_3 + 0x20) + (ulonglong)param_2 * 8);
  if (uVar1 < *(uint *)(lVar2 + 0x40)) {
    return 0xffffffff;
  }
  return (ulonglong)(*(uint *)(lVar2 + 0x40) < uVar1);
}

// ==========================================================================
// D3DXShader::ComparePredicate
// Address: 180151900   Size: 678 bytes
// ==========================================================================
ulonglong D3DXShader::ComparePredicate(uint param_1,uint param_2,longlong param_3)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  uint uVar17;
  bool bVar18;
  
  uVar13 = (ulonglong)param_2;
  uVar16 = (ulonglong)param_1;
  uVar11 = 0;
  lVar2 = *(longlong *)(*(longlong *)(param_3 + 0x28) + uVar13 * 8);
  lVar3 = *(longlong *)(*(longlong *)(param_3 + 0x28) + uVar16 * 8);
  uVar14 = 0;
  uVar1 = *(uint *)(lVar2 + 0x50);
  uVar17 = *(uint *)(lVar3 + 0x50);
  uVar8 = (ulonglong)uVar1;
  if (uVar17 != 0xffffffff) {
    uVar6 = uVar17;
    do {
      uVar11 = uVar11 + 1;
      uVar6 = *(uint *)(*(longlong *)(*(longlong *)(param_3 + 0x20) + (ulonglong)uVar6 * 8) + 0x14);
    } while (uVar6 != 0xffffffff);
  }
  if (uVar1 != 0xffffffff) {
    uVar7 = uVar8;
    do {
      uVar14 = uVar14 + 1;
      uVar6 = *(uint *)(*(longlong *)(*(longlong *)(param_3 + 0x20) + uVar7 * 8) + 0x14);
      uVar7 = (ulonglong)uVar6;
    } while (uVar6 != 0xffffffff);
  }
  bVar18 = false;
  uVar6 = uVar17;
  uVar12 = uVar11;
  if (uVar14 < uVar11) {
    uVar7 = (ulonglong)(uVar11 - uVar14);
    do {
      uVar12 = uVar12 - 1;
      uVar6 = *(uint *)(*(longlong *)(*(longlong *)(param_3 + 0x20) + (ulonglong)uVar6 * 8) + 0x14);
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
    bVar18 = uVar14 < uVar12;
  }
  uVar15 = uVar14;
  if (!bVar18 && uVar14 != uVar12) {
    uVar7 = (ulonglong)(uVar14 - uVar12);
    do {
      uVar15 = uVar15 - 1;
      uVar8 = (ulonglong)*(uint *)(*(longlong *)(*(longlong *)(param_3 + 0x20) + uVar8 * 8) + 0x14);
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  if (uVar6 != (uint)uVar8) {
    do {
      uVar6 = *(uint *)(*(longlong *)(*(longlong *)(param_3 + 0x20) + (ulonglong)uVar6 * 8) + 0x14);
      uVar12 = uVar12 - 1;
      uVar15 = uVar15 - 1;
      uVar5 = *(uint *)(*(longlong *)(*(longlong *)(param_3 + 0x20) + uVar8 * 8) + 0x14);
      uVar8 = (ulonglong)uVar5;
    } while (uVar6 != uVar5);
  }
  uVar6 = param_1;
  uVar5 = param_1;
  if (uVar12 < uVar11) {
    uVar8 = (ulonglong)(uVar11 - uVar12);
    do {
      lVar4 = *(longlong *)(*(longlong *)(param_3 + 0x20) + (ulonglong)uVar17 * 8);
      uVar17 = *(uint *)(lVar4 + 0x14);
      uVar5 = *(uint *)(lVar4 + 0x48);
      if ((uint)uVar16 <= *(uint *)(lVar4 + 0x48)) {
        uVar5 = (uint)uVar16;
      }
      uVar16 = (ulonglong)uVar5;
      uVar11 = *(uint *)(lVar4 + 0x58);
      if (*(uint *)(lVar4 + 0x58) <= uVar6) {
        uVar11 = uVar6;
      }
      uVar6 = uVar11;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  uVar17 = param_2;
  uVar11 = param_2;
  if (uVar15 < uVar14) {
    uVar8 = (ulonglong)(uVar14 - uVar15);
    do {
      lVar4 = *(longlong *)(*(longlong *)(param_3 + 0x20) + (ulonglong)uVar1 * 8);
      uVar11 = *(uint *)(lVar4 + 0x48);
      if ((uint)uVar13 <= *(uint *)(lVar4 + 0x48)) {
        uVar11 = (uint)uVar13;
      }
      uVar13 = (ulonglong)uVar11;
      uVar1 = *(uint *)(lVar4 + 0x58);
      if (*(uint *)(lVar4 + 0x58) <= uVar17) {
        uVar1 = uVar17;
      }
      uVar17 = uVar1;
      uVar1 = *(uint *)(lVar4 + 0x14);
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  if (((uVar11 <= param_1) && (param_1 <= uVar17)) || ((uVar5 <= param_2 && (param_2 <= uVar6)))) {
    if (uVar5 < uVar11) {
      return 1;
    }
    if (uVar11 < uVar5) {
      return 0xffffffff;
    }
  }
  lVar4 = *(longlong *)(param_3 + 0x20);
  uVar14 = 0;
  uVar6 = 0;
  lVar3 = *(longlong *)(lVar4 + (ulonglong)**(uint **)(lVar3 + 0x18) * 8);
  iVar10 = *(int *)(lVar3 + 0x18);
  lVar2 = *(longlong *)(lVar4 + (ulonglong)**(uint **)(lVar2 + 0x18) * 8);
  iVar9 = *(int *)(lVar2 + 0x18);
  uVar11 = *(uint *)(lVar2 + 0x14);
  uVar13 = (ulonglong)uVar11;
  uVar17 = *(uint *)(lVar3 + 0x14);
  for (uVar1 = uVar17; uVar8 = uVar13, uVar1 != 0xffffffff;
      uVar1 = *(uint *)(*(longlong *)(lVar4 + (ulonglong)uVar1 * 8) + 0x14)) {
    uVar14 = uVar14 + 1;
  }
  while (uVar11 != 0xffffffff) {
    uVar6 = uVar6 + 1;
    uVar11 = *(uint *)(*(longlong *)(lVar4 + uVar8 * 8) + 0x14);
    uVar8 = (ulonglong)uVar11;
  }
  bVar18 = false;
  if (uVar6 < uVar14) {
    uVar8 = (ulonglong)(uVar14 - uVar6);
    do {
      uVar14 = uVar14 - 1;
      lVar2 = *(longlong *)(lVar4 + (ulonglong)uVar17 * 8);
      iVar10 = *(int *)(lVar2 + 0x18);
      uVar17 = *(uint *)(lVar2 + 0x14);
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
    bVar18 = uVar6 < uVar14;
  }
  if (!bVar18 && uVar6 != uVar14) {
    uVar8 = (ulonglong)(uVar6 - uVar14);
    do {
      lVar2 = *(longlong *)(lVar4 + uVar13 * 8);
      iVar9 = *(int *)(lVar2 + 0x18);
      uVar13 = (ulonglong)*(uint *)(lVar2 + 0x14);
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  while (uVar17 != (uint)uVar13) {
    lVar2 = *(longlong *)(lVar4 + (ulonglong)uVar17 * 8);
    iVar10 = *(int *)(lVar2 + 0x18);
    lVar3 = *(longlong *)(lVar4 + uVar13 * 8);
    iVar9 = *(int *)(lVar3 + 0x18);
    uVar13 = (ulonglong)*(uint *)(lVar3 + 0x14);
    uVar17 = *(uint *)(lVar2 + 0x14);
  }
  if (iVar10 == 0) {
    if (iVar9 != 0) {
      return 1;
    }
  }
  else if (iVar9 == 0) {
    return 0xffffffff;
  }
  if (param_1 < param_2) {
    return 0xffffffff;
  }
  return (ulonglong)(param_2 < param_1);
}

// ==========================================================================
// D3DXShader::CompareRead
// Address: 180151bb0   Size: 73 bytes
// ==========================================================================
ulonglong D3DXShader::CompareRead(ulonglong param_1,uint param_2,longlong param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  lVar4 = *(longlong *)(*(longlong *)(param_3 + 0xd8) + 0xa0);
  uVar5 = param_1 & 0xffffffff;
  uVar1 = *(uint *)(lVar4 + 4 + (ulonglong)param_2 * 0xc);
  uVar2 = *(uint *)(lVar4 + 4 + uVar5 * 0xc);
  if (uVar1 <= uVar2) {
    if (uVar1 < uVar2) {
      return 1;
    }
    iVar3 = *(int *)(lVar4 + 8 + (ulonglong)param_2 * 0xc);
    if (iVar3 <= *(int *)(lVar4 + 8 + uVar5 * 0xc)) {
      return (ulonglong)(iVar3 < *(int *)(lVar4 + 8 + uVar5 * 0xc));
    }
  }
  return 0xffffffff;
}

// ==========================================================================
// D3DXShader::CompareReadIndex
// Address: 180151c10   Size: 50 bytes
// ==========================================================================
ulonglong D3DXShader::CompareReadIndex(ulonglong param_1,ulonglong param_2,longlong param_3)

{
  uint uVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(*(longlong *)(param_3 + 0xd8) + 0xa0);
  uVar1 = *(uint *)(lVar2 + (param_1 & 0xffffffff) * 0xc);
  if (*(uint *)(lVar2 + (param_2 & 0xffffffff) * 0xc) < uVar1) {
    return 0xffffffff;
  }
  return (ulonglong)(uVar1 < *(uint *)(lVar2 + (param_2 & 0xffffffff) * 0xc));
}

// ==========================================================================
// D3DXShader::CompareReadStable
// Address: 180151c50   Size: 35 bytes
// ==========================================================================
void D3DXShader::CompareReadStable(ulonglong param_1,ulonglong param_2,longlong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar2 = param_1 & 0xffffffff;
  uVar1 = CompareRead(param_1,(uint)param_2,param_3);
  if ((int)uVar1 == 0) {
    CompareReadIndex(uVar2 & 0xffffffff,param_2,param_3);
  }
  return;
}

// ==========================================================================
// D3DXShader::CompareRegister
// Address: 180151c80   Size: 116 bytes
// ==========================================================================
ulonglong D3DXShader::CompareRegister(ulonglong param_1,ulonglong param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(*(longlong *)(param_3 + 0x20) + (param_1 & 0xffffffff) * 8);
  lVar2 = *(longlong *)(*(longlong *)(param_3 + 0x20) + (param_2 & 0xffffffff) * 8);
  if (*(uint *)(lVar2 + 0x38) <= *(uint *)(lVar1 + 0x38)) {
    if (*(uint *)(lVar2 + 0x38) < *(uint *)(lVar1 + 0x38)) {
      return 1;
    }
    if (*(uint *)(lVar2 + 0x3c) <= *(uint *)(lVar1 + 0x3c)) {
      if (*(uint *)(lVar2 + 0x3c) < *(uint *)(lVar1 + 0x3c)) {
        return 1;
      }
      if (*(uint *)(lVar2 + 4) <= *(uint *)(lVar1 + 4)) {
        if (*(uint *)(lVar2 + 4) < *(uint *)(lVar1 + 4)) {
          return 1;
        }
        if (*(uint *)(lVar2 + 0xc) <= *(uint *)(lVar1 + 0xc)) {
          if (*(uint *)(lVar2 + 0xc) < *(uint *)(lVar1 + 0xc)) {
            return 1;
          }
          if (*(uint *)(lVar2 + 8) <= *(uint *)(lVar1 + 8)) {
            if (*(uint *)(lVar2 + 8) < *(uint *)(lVar1 + 8)) {
              return 1;
            }
            if (*(uint *)(lVar2 + 0x10) <= *(uint *)(lVar1 + 0x10)) {
              if (*(uint *)(lVar2 + 0x10) < *(uint *)(lVar1 + 0x10)) {
                return 1;
              }
              if (*(uint *)(lVar2 + 0x14) <= *(uint *)(lVar1 + 0x14)) {
                if (*(uint *)(lVar2 + 0x14) < *(uint *)(lVar1 + 0x14)) {
                  return 1;
                }
                if (*(int *)(lVar2 + 0x18) <= *(int *)(lVar1 + 0x18)) {
                  return (ulonglong)(*(int *)(lVar2 + 0x18) < *(int *)(lVar1 + 0x18));
                }
              }
            }
          }
        }
      }
    }
  }
  return 0xffffffff;
}

// ==========================================================================
// D3DXShader::CompareValue
// Address: 180151d00   Size: 91 bytes
// ==========================================================================
ulonglong D3DXShader::CompareValue(ulonglong param_1,ulonglong param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  double dVar3;
  double dVar4;
  
  lVar1 = *(longlong *)(*(longlong *)(param_3 + 0x20) + (param_1 & 0xffffffff) * 8);
  lVar2 = *(longlong *)(*(longlong *)(param_3 + 0x20) + (param_2 & 0xffffffff) * 8);
  if (*(uint *)(lVar2 + 4) <= *(uint *)(lVar1 + 4)) {
    if (*(uint *)(lVar2 + 4) < *(uint *)(lVar1 + 4)) {
      return 1;
    }
    dVar4 = *(double *)(lVar1 + 0x20);
    if ((*(uint *)(lVar1 + 0x3c) & 0x80000) != 0) {
      dVar4 = -dVar4;
    }
    dVar3 = *(double *)(lVar2 + 0x20);
    if ((*(uint *)(lVar2 + 0x3c) & 0x80000) != 0) {
      dVar3 = -dVar3;
    }
    if (dVar3 <= dVar4) {
      return (ulonglong)(dVar3 < dVar4);
    }
  }
  return 0xffffffff;
}

// ==========================================================================
// D3DXShader::HeapSort
// Address: 18015240c   Size: 485 bytes
// Mangled: ?HeapSort@D3DXShader@@YAXP6AHIIPEBX@ZPEAII0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl D3DXShader::HeapSort(int (__cdecl*)(unsigned int,unsigned int,void const *
   __ptr64),unsigned int * __ptr64,unsigned int,void const * __ptr64) */

void __cdecl
D3DXShader::HeapSort(_func_int_uint_uint_void_ptr *param_1,uint *param_2,uint param_3,void *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint *puVar10;
  ulonglong uVar11;
  uint *local_50;
  
  if (1 < param_3) {
    uVar5 = (ulonglong)(param_3 >> 1);
    if (param_3 >> 1 != 0) {
      puVar10 = param_2 + uVar5;
      do {
        uVar7 = (int)uVar5 - 1;
        puVar10 = puVar10 + -1;
        uVar1 = *puVar10;
        uVar6 = uVar7 * 2 + 1;
        uVar4 = uVar7;
        uVar8 = uVar7;
        if (uVar6 < param_3) {
          do {
            uVar5 = (ulonglong)uVar6;
            uVar4 = param_2[uVar5];
            uVar6 = uVar6 + 1;
            if (uVar6 < param_3) {
              uVar2 = param_2[uVar6];
              iVar3 = (*param_1)(uVar2,uVar4,param_4);
              if (0 < iVar3) {
                uVar5 = (ulonglong)uVar6;
                uVar4 = uVar2;
              }
            }
            iVar3 = (*param_1)(uVar4,uVar1,param_4);
            uVar4 = uVar8;
            if (iVar3 < 1) break;
            uVar4 = (uint)uVar5;
            uVar6 = uVar4 * 2 + 1;
            param_2[uVar8] = param_2[uVar5];
            uVar8 = uVar4;
          } while (uVar6 < param_3);
        }
        uVar5 = (ulonglong)uVar7;
        param_2[uVar4] = uVar1;
      } while (uVar7 != 0);
    }
    uVar5 = (ulonglong)(param_3 - 1);
    if (param_3 - 1 != 0) {
      local_50 = param_2 + uVar5;
      do {
        uVar1 = *local_50;
        uVar11 = 0;
        *local_50 = *param_2;
        uVar9 = 1;
        uVar4 = (uint)uVar5;
        if (1 < uVar4) {
          do {
            uVar6 = (int)uVar9 + 1;
            uVar8 = param_2[uVar9];
            uVar5 = uVar9;
            if (uVar6 < uVar4) {
              uVar7 = param_2[uVar6];
              iVar3 = (*param_1)(uVar7,uVar8,param_4);
              if (0 < iVar3) {
                uVar5 = (ulonglong)uVar6;
                uVar8 = uVar7;
              }
            }
            iVar3 = (*param_1)(uVar8,uVar1,param_4);
            if (iVar3 < 1) break;
            uVar8 = (int)uVar5 * 2 + 1;
            uVar9 = (ulonglong)uVar8;
            param_2[uVar11] = param_2[uVar5];
            uVar11 = uVar5;
          } while (uVar8 < uVar4);
        }
        local_50 = local_50 + -1;
        param_2[uVar11] = uVar1;
        uVar5 = (ulonglong)(uVar4 - 1);
      } while (uVar4 - 1 != 0);
    }
  }
  return;
}

// ==========================================================================
// D3DXShader::InstructionIsSubset
// Address: 180152a9c   Size: 460 bytes
// ==========================================================================
undefined8 D3DXShader::InstructionIsSubset(ulonglong param_1,ulonglong param_2,longlong param_3)

{
  uint uVar1;
  uint *puVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  CInstruction *this;
  
  this = *(CInstruction **)(*(longlong *)(param_3 + 0x28) + (param_1 & 0xffffffff) * 8);
  uVar8 = *(uint *)this->pad_0x0;
  puVar2 = *(uint **)(*(longlong *)(param_3 + 0x28) + (param_2 & 0xffffffff) * 8);
  if (((((uVar8 ^ *puVar2) & 0xfff00000) == 0) && ((uVar8 & 0xfffff) < (*puVar2 & 0xfffff))) &&
     ((uVar8 & 0xf0000000) + 0xf0000000 < 0x30000001)) {
    for (uVar11 = 0; (uint)uVar11 < *(uint *)&this->field_0x10;
        uVar11 = (ulonglong)((uint)uVar11 + 1)) {
      lVar3 = *(longlong *)
               (*(longlong *)(param_3 + 0x20) +
               (ulonglong)*(uint *)(this->field_0x18 + uVar11 * 4) * 8);
      lVar4 = *(longlong *)
               (*(longlong *)(param_3 + 0x20) +
               (ulonglong)*(uint *)(*(longlong *)(puVar2 + 6) + uVar11 * 4) * 8);
      if (((*(int *)(lVar3 + 4) != *(int *)(lVar4 + 4)) ||
          (*(int *)(lVar3 + 0x14) != *(int *)(lVar4 + 0x14))) ||
         (*(int *)(lVar3 + 0x18) != *(int *)(lVar4 + 0x18))) goto LAB_180152c4f;
    }
    uVar11 = (ulonglong)*(uint *)(this->pad_0x0 + 4) / (ulonglong)(uVar8 & 0xfffff);
    for (uVar8 = 0; uVar8 < *(uint *)&this->field_0x10; uVar8 = uVar8 + 1) {
      uVar1 = puVar2[4];
      uVar7 = 0;
      if (uVar1 != 0) {
        do {
          uVar9 = 0;
          uVar10 = (uint)uVar11;
          if (uVar10 != 0) {
            do {
              if (*(int *)(*(longlong *)
                            (*(longlong *)(param_3 + 0x20) +
                            (ulonglong)
                            *(uint *)(this->field_0x8 +
                                     (ulonglong)(*(int *)&this->field_0x10 * uVar9 + uVar8) * 4) * 8
                            ) + 0x30) !=
                  *(int *)(*(longlong *)
                            (*(longlong *)(param_3 + 0x20) +
                            (ulonglong)
                            *(uint *)(*(longlong *)(puVar2 + 2) +
                                     (ulonglong)(uVar1 * uVar9 + uVar7) * 4) * 8) + 0x30)) break;
              uVar9 = uVar9 + 1;
            } while (uVar9 < uVar10);
          }
          if (uVar9 == uVar10) break;
          iVar5 = CInstruction::IsSymetric(this);
          if (iVar5 != 0) {
            uVar9 = 0;
            uVar10 = (uint)uVar11;
            if (uVar10 != 0) {
              do {
                if (*(int *)(*(longlong *)
                              (*(longlong *)(param_3 + 0x20) +
                              (ulonglong)
                              *(uint *)(this->field_0x8 +
                                       (ulonglong)((1 - uVar9) * *(int *)&this->field_0x10 + uVar8)
                                       * 4) * 8) + 0x30) !=
                    *(int *)(*(longlong *)
                              (*(longlong *)(param_3 + 0x20) +
                              (ulonglong)
                              *(uint *)(*(longlong *)(puVar2 + 2) +
                                       (ulonglong)(uVar1 * uVar9 + uVar7) * 4) * 8) + 0x30)) break;
                uVar9 = uVar9 + 1;
              } while (uVar9 < uVar10);
            }
            if (uVar9 == uVar10) break;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar1);
      }
      if (uVar7 == uVar1) goto LAB_180152c4f;
    }
    uVar6 = 1;
  }
  else {
LAB_180152c4f:
    uVar6 = 0;
  }
  return uVar6;
}

// ==========================================================================
// D3DXShader::ComparePool
// Address: 180164cd0   Size: 45 bytes
// ==========================================================================
int D3DXShader::ComparePool(uint param_1,uint param_2,longlong param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(*(longlong *)(*(longlong *)(param_3 + 0x18) + (ulonglong)param_1 * 8) + 0xc);
  uVar1 = *(uint *)(*(longlong *)(*(longlong *)(param_3 + 0x18) + (ulonglong)param_2 * 8) + 0xc);
  if (uVar1 <= uVar2) {
    if (uVar1 < uVar2) {
      return -1;
    }
    if (param_1 <= param_2) {
      return -(uint)(param_1 < param_2);
    }
  }
  return 1;
}

// ==========================================================================
// D3DXShader::CompareVariable
// Address: 180164d10   Size: 206 bytes
// ==========================================================================
ulonglong D3DXShader::CompareVariable(ulonglong param_1,ulonglong param_2,longlong param_3)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  byte *pbVar6;
  ulonglong uVar7;
  char *pcVar9;
  longlong lVar8;
  
  lVar2 = *(longlong *)(*(longlong *)(param_3 + 0x20) + (param_1 & 0xffffffff) * 8);
  uVar7 = *(ulonglong *)(lVar2 + 0x60);
  lVar3 = *(longlong *)(*(longlong *)(param_3 + 0x20) + (param_2 & 0xffffffff) * 8);
  uVar4 = *(ulonglong *)(lVar3 + 0x60);
  pbVar6 = (byte *)"";
  if (*(longlong *)(uVar7 + 0x40) != 0) {
    pbVar6 = *(byte **)(uVar7 + 0x40);
  }
  pcVar9 = "";
  if (*(longlong *)(uVar4 + 0x40) != 0) {
    pcVar9 = *(char **)(uVar4 + 0x40);
  }
  lVar8 = (longlong)pcVar9 - (longlong)pbVar6;
  do {
    bVar1 = *pbVar6;
    if (bVar1 != pbVar6[lVar8]) {
      uVar5 = -(uint)(bVar1 < pbVar6[lVar8]) | 1;
      goto LAB_180164d6b;
    }
    pbVar6 = pbVar6 + 1;
  } while (bVar1 != 0);
  uVar5 = 0;
LAB_180164d6b:
  if ((int)uVar5 < 1) {
    if (-1 < (int)uVar5) {
      pbVar6 = *(byte **)(*(longlong *)(uVar7 + 0x28) + 0x28);
      lVar8 = *(longlong *)(*(longlong *)(uVar4 + 0x28) + 0x28) - (longlong)pbVar6;
      do {
        bVar1 = *pbVar6;
        if (bVar1 != pbVar6[lVar8]) {
          uVar5 = -(uint)(bVar1 < pbVar6[lVar8]) | 1;
          goto LAB_180164d9d;
        }
        pbVar6 = pbVar6 + 1;
      } while (bVar1 != 0);
      uVar5 = 0;
LAB_180164d9d:
      if (0 < (int)uVar5) goto LAB_180164dce;
      if (-1 < (int)uVar5) {
        if (uVar4 < uVar7) goto LAB_180164dce;
        if (uVar4 <= uVar7) {
          if (*(uint *)(lVar3 + 0x80) <= *(uint *)(lVar2 + 0x80)) {
            if (*(uint *)(lVar3 + 0x80) < *(uint *)(lVar2 + 0x80)) goto LAB_180164dce;
            if (*(uint *)(lVar3 + 0x10) <= *(uint *)(lVar2 + 0x10)) {
              return (ulonglong)(*(uint *)(lVar3 + 0x10) < *(uint *)(lVar2 + 0x10));
            }
          }
        }
      }
    }
    uVar7 = 0xffffffff;
  }
  else {
LAB_180164dce:
    uVar7 = 1;
  }
  return uVar7;
}

// ==========================================================================
// D3DXShader::EmitTypeInfo
// Address: 18016a064   Size: 973 bytes
// Mangled: ?EmitTypeInfo@D3DXShader@@YAJPEAVCCommentBlock@1@PEAVCNode@1@IKPEAK@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl D3DXShader::EmitTypeInfo(class D3DXShader::CCommentBlock * __ptr64,class
   D3DXShader::CNode * __ptr64,unsigned int,unsigned long,unsigned long * __ptr64) */

long __cdecl
D3DXShader::EmitTypeInfo
          (CCommentBlock *param_1,CNode *param_2,uint param_3,ulong param_4,ulong *param_5)

{
  ulong *puVar1;
  longlong lVar2;
  undefined2 uVar3;
  ushort uVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  __uint64 _Var8;
  void *pvVar9;
  int iVar10;
  CNode *pCVar11;
  CD3DXNEW *pCVar12;
  ushort uVar13;
  ulonglong uVar14;
  undefined1 auStackY_b8 [32];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulonglong uStack_58;
  ulonglong local_50;
  
  local_50 = __security_cookie ^ (ulonglong)auStackY_b8;
  local_60 = param_5;
  while( true ) {
    uVar13 = (ushort)param_3;
    if (param_5 == (ulong *)0x0) {
      return 0;
    }
    iVar10 = *(int *)&param_2->field_0x8;
    if (iVar10 == 1) {
      uStack_68 = 0;
      local_70 = 0x100000005;
      uVar6 = TypeSize(param_2);
      local_70 = CONCAT26((short)uVar6,(undefined6)local_70);
      uVar4 = uStack_68._2_2_;
      uStack_68 = CONCAT62(uStack_68._2_6_,uVar13);
      pCVar11 = param_2;
      do {
        uVar4 = uVar4 + 1;
        uStack_68._0_4_ = CONCAT22(uVar4,(undefined2)uStack_68);
        pCVar11 = (CNode *)pCVar11[1].field_0x8;
      } while (pCVar11 != (CNode *)0x0);
      pCVar12 = SUB168(ZEXT816(8) * ZEXT216(uVar4),8);
      _Var8 = SUB168(ZEXT816(8) * ZEXT216(uVar4),0);
      if (pCVar12 != (CD3DXNEW *)0x0) {
        _Var8 = 0xffffffffffffffff;
      }
      pvVar9 = operator_new(_Var8,pCVar12);
      if (pvVar9 == (void *)0x0) {
        lVar5 = -0x7ff8fff2;
      }
      else {
        uVar14 = 0;
        while( true ) {
          if (param_2 == (CNode *)0x0) {
            lVar5 = CCommentBlock::Add(param_1,pvVar9,(uint)uStack_68._2_2_ << 3,2,
                                       (ulong *)((longlong)&uStack_68 + 4));
            if (lVar5 < 0) {
              BasePrivate::Delete(pvVar9);
              return lVar5;
            }
            BasePrivate::Delete(pvVar9);
            lVar7 = CCommentBlock::Add(param_1,&local_70,0x10,2,local_60);
            lVar5 = 0;
            if (lVar7 < 0) {
              lVar5 = lVar7;
            }
            return lVar5;
          }
          lVar2 = *(longlong *)(*(longlong *)param_2[1].pad_0x0 + 0x30);
          puVar1 = (ulong *)((longlong)pvVar9 + uVar14 * 8);
          lVar5 = CCommentBlock::Add(param_1,*(void **)(*(longlong *)
                                                         (*(longlong *)param_2[1].pad_0x0 + 0x28) +
                                                       0x28),0xffffffff,7,puVar1);
          if ((lVar5 < 0) ||
             (lVar5 = EmitTypeInfo(param_1,*(CNode **)(lVar2 + 0x30),1,param_4,puVar1 + 1),
             lVar5 < 0)) break;
          param_2 = (CNode *)param_2[1].field_0x8;
          uVar14 = (ulonglong)((int)uVar14 + 1);
        }
        BasePrivate::Delete(pvVar9);
      }
      return lVar5;
    }
    if (iVar10 != 8) break;
    param_3 = param_3 * *(int *)&param_2[2].field_0x8;
    param_2 = *(CNode **)param_2[2].pad_0x0;
  }
  if (iVar10 != 9) {
    return -0x7fffbffb;
  }
  iVar10 = *(int *)param_2[2].pad_0x0;
  uVar3 = 4;
  local_60._0_2_ = 0;
  if (iVar10 != 0) {
    if (iVar10 == 1) {
      local_60._0_2_ = 1;
    }
    else if (iVar10 == 2) {
      if ((*(uint *)param_2[3].pad_0x0 & 0x400) == 0) {
        local_60._0_2_ = 3;
      }
      else {
        local_60._0_2_ = 2;
      }
    }
    else if (iVar10 == 3) {
      local_60._0_2_ = 4;
    }
  }
  iVar10 = *(int *)(param_2[2].pad_0x0 + 4);
  if (iVar10 < 0xf) {
    if (iVar10 != 0xe) {
      if (iVar10 < 8) {
        if (iVar10 != 7) {
          if (iVar10 == 0) {
            local_60._0_4_ = CONCAT22(1,(ushort)local_60);
            goto LAB_18016a260;
          }
          if (((iVar10 != 1) && (iVar10 != 2)) &&
             ((iVar10 != 3 && ((iVar10 != 4 && (iVar10 = iVar10 + -5, iVar10 != 0))))))
          goto LAB_18016a18b;
        }
      }
      else if (iVar10 != 8) {
        if ((((iVar10 == 9) || (iVar10 == 10)) || (iVar10 == 0xb)) ||
           (iVar10 = iVar10 + -0xc, iVar10 == 0)) {
          local_60._0_4_ = CONCAT22(3,(ushort)local_60);
          goto LAB_18016a260;
        }
LAB_18016a18b:
        if (iVar10 != 1) {
LAB_18016a22f:
          local_60._0_4_ = (uint)(ushort)local_60;
          goto LAB_18016a260;
        }
      }
      local_60._0_4_ = CONCAT22(2,(ushort)local_60);
      goto LAB_18016a260;
    }
  }
  else if (iVar10 < 0x17) {
    if (iVar10 == 0x16) {
LAB_18016a1e7:
      uVar3 = 0xc;
    }
    else if (iVar10 == 0xf) {
      uVar3 = 5;
    }
    else if (iVar10 == 0x10) {
      uVar3 = 6;
    }
    else {
      if (iVar10 == 0x11) {
        local_60._0_4_ = CONCAT22(7,(ushort)local_60);
        goto LAB_18016a260;
      }
      if (iVar10 == 0x12) {
        uVar3 = 8;
      }
      else if (iVar10 == 0x13) {
        uVar3 = 9;
      }
      else {
        if (iVar10 == 0x14) {
          if ((param_4 >> 0x15 & 1) == 0) {
            if ((param_4 >> 0x16 & 1) != 0) goto LAB_18016a257;
            if ((param_4 >> 0x17 & 1) != 0) goto LAB_18016a250;
          }
          goto LAB_18016a1e7;
        }
        if (iVar10 != 0x15) goto LAB_18016a22f;
        uVar3 = 0xb;
      }
    }
  }
  else if (iVar10 == 0x17) {
LAB_18016a257:
    uVar3 = 0xd;
  }
  else {
    if (iVar10 == 0x18) {
LAB_18016a250:
      local_60._0_4_ = CONCAT22(0xe,(ushort)local_60);
      goto LAB_18016a260;
    }
    if (iVar10 == 0x19) {
      uVar3 = 0xf;
    }
    else {
      if (iVar10 == 0x1a) {
        local_60._0_4_ = CONCAT22(0x10,(ushort)local_60);
        goto LAB_18016a260;
      }
      if (iVar10 == 0x1b) {
        uVar3 = 0x11;
      }
      else {
        if (iVar10 != 0x1c) goto LAB_18016a22f;
        uVar3 = 0x12;
      }
    }
  }
  local_60._0_4_ = CONCAT22(uVar3,(ushort)local_60);
LAB_18016a260:
  uStack_58 = (ulonglong)uVar13;
  local_60 = (ulong *)CONCAT26(*(undefined2 *)((longlong)&param_2[2].field_0x8 + 4),
                               CONCAT24(*(undefined2 *)&param_2[2].field_0x8,(uint)local_60));
  lVar5 = CCommentBlock::Add(param_1,&local_60,0x10,2,param_5);
  if (lVar5 < 0) {
    return lVar5;
  }
  return 0;
}

// ==========================================================================
// D3DXShader::ExchangeRow
// Address: 18016a438   Size: 135 bytes
// Mangled: ?ExchangeRow@D3DXShader@@YAXPEAVCInstruction@1@I@Z
// ==========================================================================
/* void __cdecl D3DXShader::ExchangeRow(class D3DXShader::CInstruction * __ptr64,unsigned int) */

void __cdecl D3DXShader::ExchangeRow(CInstruction *param_1,uint param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = 0;
  uVar7 = *(uint *)param_1->pad_0x0 & 0xfffff;
  uVar3 = *(uint *)(param_1->pad_0x0 + 4) / uVar7;
  if (uVar3 != 0) {
    do {
      lVar2 = param_1->field_0x8;
      iVar4 = uVar6 * uVar7;
      uVar6 = uVar6 + 1;
      uVar5 = iVar4 + param_2;
      uVar1 = *(undefined4 *)(lVar2 + (ulonglong)uVar5 * 4);
      *(undefined4 *)(lVar2 + (ulonglong)uVar5 * 4) =
           *(undefined4 *)(lVar2 + (ulonglong)(uVar5 + 1) * 4);
      *(undefined4 *)(param_1->field_0x8 + (ulonglong)(uVar5 + 1) * 4) = uVar1;
    } while (uVar6 < uVar3);
  }
  lVar2 = param_1->field_0x18;
  uVar1 = *(undefined4 *)(lVar2 + (ulonglong)param_2 * 4);
  *(undefined4 *)(lVar2 + (ulonglong)param_2 * 4) =
       *(undefined4 *)(lVar2 + (ulonglong)(param_2 + 1) * 4);
  *(undefined4 *)(param_1->field_0x18 + (ulonglong)(param_2 + 1) * 4) = uVar1;
  return;
}

// ==========================================================================
// D3DXShader::TypeSize
// Address: 180177898   Size: 109 bytes
// Mangled: ?TypeSize@D3DXShader@@YAIPEAVCNode@1@@Z
// ==========================================================================
/* unsigned int __cdecl D3DXShader::TypeSize(class D3DXShader::CNode * __ptr64) */

uint __cdecl D3DXShader::TypeSize(CNode *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  do {
    if (param_1 == (CNode *)0x0) {
      return 0;
    }
    iVar1 = *(int *)&param_1->field_0x8;
    if (iVar1 == 1) {
      uVar2 = TypeSize((CNode *)param_1[1].field_0x8);
      uVar3 = TypeSize(*(CNode **)param_1[1].pad_0x0);
      return uVar3 + uVar2;
    }
    if (iVar1 != 6) {
      if (iVar1 == 8) {
        uVar2 = TypeSize(*(CNode **)param_1[2].pad_0x0);
LAB_1801778cf:
        return uVar2 * *(int *)&param_1[2].field_0x8;
      }
      if (iVar1 == 9) {
        uVar2 = *(uint *)((longlong)&param_1[2].field_0x8 + 4);
        goto LAB_1801778cf;
      }
      if (iVar1 != 0xb) {
        return 0;
      }
    }
    param_1 = *(CNode **)param_1[3].pad_0x0;
  } while( true );
}

