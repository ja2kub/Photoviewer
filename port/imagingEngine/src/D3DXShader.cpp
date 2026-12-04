// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader
#include "../compat.h"

// ==========================================================================
// FXLValidateInputArguments
// Address: 10115408   Size: 112 bytes
// Mangled: ?FXLValidateInputArguments@D3DXShader@@YGJKAAPAKPAK@Z
// ==========================================================================
/* long __stdcall D3DXShader_FXLValidateInputArguments(unsigned long,unsigned long * &,unsigned
   long *) */

long D3DXShader_FXLValidateInputArguments(ulong param_1,ulong **param_2,ulong *param_3)

{
  uint uVar1;
  uint *puVar2;
  uint in_ECX;
  uint *puVar3;
  uint *in_EDX;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (in_ECX != 0) {
    do {
      uVar1 = *(uint *)*in_EDX;
      puVar3 = (uint *)*in_EDX + 1;
      *in_EDX = (uint)puVar3;
      if (param_1 <= puVar3) {
        return -0x7fffbffb;
      }
      if (uVar1 != 0) {
        uVar4 = 0;
        puVar2 = puVar3;
        if (uVar1 != 0) {
          do {
            puVar3 = puVar2 + 2;
            *in_EDX = (uint)puVar3;
            if (param_1 <= puVar3) {
              return -0x7fffbffb;
            }
            if (*puVar2 == 9) {
              return -0x7fffbffb;
            }
            uVar4 = uVar4 + 1;
            puVar2 = puVar3;
          } while (uVar4 < uVar1);
        }
      }
      uVar1 = *puVar3;
      *in_EDX = (uint)(puVar3 + 2);
      if (param_1 < puVar3 + 2) {
        return -0x7fffbffb;
      }
      if (8 < uVar1 - 1) {
        return -0x7fffbffb;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < in_ECX);
  }
  return 0;
}

// ==========================================================================
// D3DXShader__FXLExecutePreSortVM
// Address: 1011547e   Size: 2878 bytes
// Mangled: ?FXLExecutePreSortVM@D3DXShader@@YGJPAK0PAN1PAPAX111KKKKKK@Z
// ==========================================================================
/* long __stdcall D3DXShader_FXLExecutePreSortVM(unsigned long *,unsigned long *,double *,double
   *,void * *,double *,double *,double *,unsigned long,unsigned long,unsigned long,unsigned
   long,unsigned long,unsigned long) */

long D3DXShader_FXLExecutePreSortVM
               (ulong *param_1,ulong *param_2,double *param_3,double *param_4,void **param_5,
               double *param_6,double *param_7,double *param_8,ulong param_9,ulong param_10,
               ulong param_11,ulong param_12,ulong param_13,ulong param_14)

{
  double **ppdVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  void **ppvVar6;
  double *pdVar7;
  float *pfVar8;
  long lVar9;
  uint *in_ECX;
  double *pdVar10;
  uint *in_EDX;
  int iVar11;
  double **ppdVar12;
  D3DXVECTOR3 *unaff_EDI;
  uint uVar13;
  uint uVar14;
  float10 fVar15;
  float fVar16;
  double dVar17;
  double dVar18;
  longlong lVar19;
  double *local_c60;
  void **local_c5c;
  uint local_c58;
  double *local_c54;
  uint local_c50;
  uint *local_c4c;
  double local_c48;
  double local_c40;
  uint local_c38;
  uint *local_c34;
  uint local_c30;
  uint local_c2c;
  float local_c28 [6];
  double *local_c10 [2];
  int local_c08;
  void *local_810 [513];
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&local_c60;
  local_c5c = (void **)0x0;
  local_c38 = *in_EDX;
  local_c30 = 0;
  local_c2c = *in_ECX;
  local_c4c = in_ECX + 1;
  if (local_c2c != 0) {
    local_c54 = local_c10[1];
    local_c60 = local_c10[0];
    local_c34 = in_EDX;
    do {
      local_c50 = 0;
      uVar13 = *local_c4c;
      uVar5 = local_c4c[1];
      local_c58 = uVar13 & 0xfffff;
      puVar3 = local_c4c + 2;
      local_c48 = (double)CONCAT44(GhidraSub(&(local_c48), 4, 4),uVar13);
      local_c40 = (double)CONCAT44(GhidraSub(&(local_c40), 4, 4),uVar5);
      uVar14 = 0;
      if (uVar5 != 0) {
        do {
          uVar13 = *puVar3;
          iVar11 = 0;
          puVar2 = puVar3 + 1;
          if (uVar13 != 0) {
            local_c4c = puVar2;
            do {
              puVar3 = puVar2 + 1;
              uVar5 = *puVar2;
              puVar2 = puVar2 + 2;
              iVar11 = *puVar3 + iVar11 * 4;
              if (((((uVar5 == 7) || (uVar5 == 1)) || (uVar5 == 2)) ||
                  ((uVar5 == 3 || (uVar5 == 4)))) || ((uVar5 == 5 || (uVar5 == 6)))) {
                lVar19 = __dtol3();
                iVar11 = (int)lVar19;
              }
              uVar13 = uVar13 - 1;
            } while (uVar13 != 0);
            uVar5 = GhidraSub(&(local_c40), 0, 4);
          }
          uVar14 = *puVar2;
          puVar3 = puVar2 + 2;
          uVar13 = puVar2[1] + iVar11 * 4;
          if (uVar14 == 7) {
            uVar13 = uVar13 & 0xff;
            ppvVar6 = local_810;
LAB_1011565f:
            ppvVar6 = ppvVar6 + uVar13 * 2;
LAB_10115662:
            local_c10[local_c50] = (double *)ppvVar6;
          }
          else {
            if (uVar14 == 2) {
              uVar13 = uVar13 & (uint)param_8;
              ppvVar6 = (void **)param_2;
              goto LAB_1011565f;
            }
            if (uVar14 == 3) {
              uVar13 = uVar13 & (uint)param_7;
              ppvVar6 = (void **)param_1;
              goto LAB_1011565f;
            }
            if (uVar14 == 1) {
              ppvVar6 = (void **)(local_c34 + (uVar13 % local_c38) * 2 + 1);
              goto LAB_10115662;
            }
            if (uVar14 != 9) {
              if (uVar14 == 4) {
                uVar13 = uVar13 & param_10;
                ppvVar6 = (void **)param_4;
              }
              else if (uVar14 == 5) {
                uVar13 = uVar13 & param_12;
                ppvVar6 = (void **)param_6;
              }
              else {
                if (uVar14 != 6) goto LAB_1011566e;
                uVar13 = uVar13 & param_11;
                ppvVar6 = param_5;
              }
              goto LAB_1011565f;
            }
            local_c10[local_c50] = (double *)0x0;
          }
LAB_1011566e:
          local_c50 = local_c50 + 1;
        } while (local_c50 < uVar5);
        local_c54 = local_c10[1];
        local_c60 = local_c10[0];
        uVar13 = GhidraSub(&(local_c48), 0, 4);
        uVar14 = GhidraSub(&(local_c40), 0, 4);
      }
      dVar18 = 0.0;
      fVar16 = 0.0;
      uVar5 = puVar3[1];
      local_c4c = puVar3 + 3;
      uVar4 = puVar3[2];
      if (uVar5 == 7) {
        uVar4 = uVar4 & 0xff;
        local_c5c = local_810;
LAB_101156fc:
        local_c5c = local_c5c + uVar4 * 2;
      }
      else {
        if (uVar5 == 4) {
          uVar4 = uVar4 & param_10;
          local_c5c = (void **)param_4;
          goto LAB_101156fc;
        }
        if (uVar5 == 5) {
          uVar4 = uVar4 & param_12;
          local_c5c = (void **)param_6;
          goto LAB_101156fc;
        }
        if (uVar5 == 6) {
          uVar4 = uVar4 & param_11;
          local_c5c = param_5;
          goto LAB_101156fc;
        }
      }
      uVar5 = uVar13 & 0x7ff00000;
      if ((int)uVar13 < 0) {
        if (uVar5 < 0x20400001) {
          if (uVar5 == 0x20400000) {
            if (local_c58 != 0) {
              ppvVar6 = local_c5c;
              uVar13 = local_c58;
              do {
                *(double *)ppvVar6 =
                     *(double *)((int)ppvVar6 + ((int)local_c54 - (int)local_c5c)) + *local_c60;
                ppvVar6 = ppvVar6 + 2;
                uVar13 = uVar13 - 1;
              } while (uVar13 != 0);
            }
          }
          else if (uVar5 == 0x20000000) {
            if (local_c58 != 0) {
              ppvVar6 = local_c5c;
              uVar13 = local_c58;
              do {
                dVar18 = *(double *)((int)ppvVar6 + ((int)local_c54 - (int)local_c5c));
                dVar17 = *local_c60;
                if (dVar18 <= *local_c60) {
                  dVar17 = dVar18;
                }
                *(double *)ppvVar6 = dVar17;
                ppvVar6 = ppvVar6 + 2;
                uVar13 = uVar13 - 1;
              } while (uVar13 != 0);
            }
          }
          else if (uVar5 == 0x20100000) {
            if (local_c58 != 0) {
              ppvVar6 = local_c5c;
              uVar13 = local_c58;
              do {
                dVar18 = *(double *)((int)ppvVar6 + ((int)local_c54 - (int)local_c5c));
                dVar17 = *local_c60;
                if (*local_c60 <= dVar18) {
                  dVar17 = dVar18;
                }
                *(double *)ppvVar6 = dVar17;
                ppvVar6 = ppvVar6 + 2;
                uVar13 = uVar13 - 1;
              } while (uVar13 != 0);
            }
          }
          else if (uVar5 == 0x20200000) {
            if (local_c58 != 0) {
              ppvVar6 = local_c5c;
              uVar13 = local_c58;
              do {
                dVar17 = *(double *)((int)ppvVar6 + ((int)local_c54 - (int)local_c5c));
                if (dVar17 < *local_c60 || dVar17 == *local_c60) {
                  dVar17 = dVar18;
                }
                else {
                  dVar17 = 1.0;
                }
                *(double *)ppvVar6 = dVar17;
                ppvVar6 = ppvVar6 + 2;
                uVar13 = uVar13 - 1;
              } while (uVar13 != 0);
            }
          }
          else if ((uVar5 == 0x20300000) && (local_c58 != 0)) {
            ppvVar6 = local_c5c;
            uVar13 = local_c58;
            do {
              if (*local_c60 < *(double *)(((int)local_c54 - (int)local_c5c) + (int)ppvVar6)) {
                dVar17 = dVar18;
              }
              else {
                dVar17 = 1.0;
              }
              *(double *)ppvVar6 = dVar17;
              ppvVar6 = ppvVar6 + 2;
              uVar13 = uVar13 - 1;
            } while (uVar13 != 0);
          }
        }
        else if (uVar5 == 0x20500000) {
          if (local_c58 != 0) {
            ppvVar6 = local_c5c;
            uVar13 = local_c58;
            do {
              *(double *)ppvVar6 =
                   *(double *)((int)ppvVar6 + ((int)local_c54 - (int)local_c5c)) * *local_c60;
              ppvVar6 = ppvVar6 + 2;
              uVar13 = uVar13 - 1;
            } while (uVar13 != 0);
          }
        }
        else if (uVar5 == 0x20600000) {
          if (local_c58 != 0) {
            ppvVar6 = local_c5c;
            do {
              fVar15 = (float10)__CIatan2();
              *(double *)ppvVar6 = (double)fVar15;
              ppvVar6 = ppvVar6 + 2;
              local_c58 = local_c58 - 1;
            } while (local_c58 != 0);
            local_c58 = 0;
          }
        }
        else if (uVar5 == 0x50000000) {
          uVar13 = 0;
          *(double *)local_c5c = 0.0;
          if (local_c58 != 0) {
            do {
              pdVar7 = local_c54 + uVar13;
              uVar13 = uVar13 + 1;
              dVar18 = dVar18 + *pdVar7 * *local_c60;
              *(double *)local_c5c = dVar18;
            } while (uVar13 < local_c58);
          }
        }
      }
      else if (uVar5 < 0x20000001) {
        if (uVar5 == 0x20000000) {
          if (local_c58 != 0) {
            pdVar7 = local_c54;
            uVar13 = local_c58;
            do {
              dVar18 = *(double *)((int)pdVar7 + ((int)local_c60 - (int)local_c54));
              if (*pdVar7 <= dVar18) {
                dVar18 = *pdVar7;
              }
              *(double *)((int)pdVar7 + ((int)local_c5c - (int)local_c54)) = dVar18;
              pdVar7 = pdVar7 + 1;
              uVar13 = uVar13 - 1;
            } while (uVar13 != 0);
          }
        }
        else if (uVar5 < 0x10700001) {
          if (uVar5 == 0x10700000) {
            if (local_c58 != 0) {
              iVar11 = (int)local_c60 - (int)local_c5c;
              ppvVar6 = local_c5c;
              do {
                dVar18 = ABS(*(double *)((int)ppvVar6 + iVar11));
                __libm_sse2_sqrt_precise();
                local_c58 = local_c58 - 1;
                *(double *)ppvVar6 = 1.0 / dVar18;
                ppvVar6 = ppvVar6 + 2;
              } while (local_c58 != 0);
              local_c58 = 0;
            }
          }
          else if (uVar5 == 0x10000000) {
            memcpy(local_c5c,local_c60,local_c58 << 3);
          }
          else if (uVar5 == 0x10100000) {
            if (local_c58 != 0) {
              ppvVar6 = local_c5c;
              uVar13 = local_c58;
              do {
                *(double *)ppvVar6 = -*(double *)((int)ppvVar6 + ((int)local_c60 - (int)local_c5c));
                ppvVar6 = ppvVar6 + 2;
                uVar13 = uVar13 - 1;
              } while (uVar13 != 0);
            }
          }
          else if (uVar5 == 0x10300000) {
            if (local_c58 != 0) {
              ppvVar6 = local_c5c;
              uVar13 = local_c58;
              do {
                *(double *)ppvVar6 =
                     1.0 / *(double *)((int)ppvVar6 + ((int)local_c60 - (int)local_c5c));
                ppvVar6 = ppvVar6 + 2;
                uVar13 = uVar13 - 1;
              } while (uVar13 != 0);
            }
          }
          else if (uVar5 == 0x10400000) {
            if (local_c58 != 0) {
              iVar11 = (int)local_c60 - (int)local_c5c;
              ppvVar6 = local_c5c;
              do {
                local_c48 = *(double *)((int)ppvVar6 + iVar11);
                local_c40 = local_c48;
                fVar15 = (float10)floor();
                local_c48 = (double)fVar15;
                *(double *)ppvVar6 = local_c40 - local_c48;
                ppvVar6 = ppvVar6 + 2;
                local_c58 = local_c58 - 1;
              } while (local_c58 != 0);
              local_c58 = 0;
            }
          }
          else if (uVar5 == 0x10500000) {
            if (local_c58 != 0) {
              ppvVar6 = local_c5c;
              do {
                dVar18 = 2.0;
                __libm_sse2_pow_precise();
                local_c58 = local_c58 - 1;
                *(double *)ppvVar6 = dVar18;
                ppvVar6 = ppvVar6 + 2;
              } while (local_c58 != 0);
              local_c58 = 0;
            }
          }
          else if (uVar5 == 0x10600000) {
            ppvVar6 = local_c5c;
            uVar13 = 0;
            if (local_c58 != 0) {
              do {
                dVar18 = 0.0;
                if (*local_c10[uVar13] != 0.0) {
                  dVar18 = ABS(local_c60[uVar13]);
                  __libm_sse2_log_precise();
                  dVar18 = dVar18 * 1.4426950408889634;
                  ppvVar6 = local_c5c;
                }
                uVar5 = uVar13 + 1;
                *(double *)(ppvVar6 + uVar13 * 2) = dVar18;
                uVar13 = uVar5;
              } while (uVar5 < local_c58);
            }
          }
        }
        else if (uVar5 == 0x10800000) {
          if (local_c58 != 0) {
            iVar11 = (int)local_c60 - (int)local_c5c;
            ppvVar6 = local_c5c;
            do {
              dVar18 = *(double *)(iVar11 + (int)ppvVar6);
              __o__libm_sse2_sin_precise();
              local_c58 = local_c58 - 1;
              *(double *)ppvVar6 = dVar18;
              ppvVar6 = ppvVar6 + 2;
            } while (local_c58 != 0);
            local_c58 = 0;
          }
        }
        else if (uVar5 == 0x10900000) {
          if (local_c58 != 0) {
            iVar11 = (int)local_c60 - (int)local_c5c;
            ppvVar6 = local_c5c;
            do {
              dVar18 = *(double *)(iVar11 + (int)ppvVar6);
              __libm_sse2_cos_precise();
              local_c58 = local_c58 - 1;
              *(double *)ppvVar6 = dVar18;
              ppvVar6 = ppvVar6 + 2;
            } while (local_c58 != 0);
            local_c58 = 0;
          }
        }
        else if (uVar5 == 0x10a00000) {
          if (local_c58 != 0) {
            iVar11 = (int)local_c60 - (int)local_c5c;
            ppvVar6 = local_c5c;
            do {
              dVar18 = *(double *)(iVar11 + (int)ppvVar6);
              __o__libm_sse2_asin_precise();
              local_c58 = local_c58 - 1;
              *(double *)ppvVar6 = dVar18;
              ppvVar6 = ppvVar6 + 2;
            } while (local_c58 != 0);
            local_c58 = 0;
          }
        }
        else if (uVar5 == 0x10b00000) {
          if (local_c58 != 0) {
            iVar11 = (int)local_c60 - (int)local_c5c;
            ppvVar6 = local_c5c;
            do {
              dVar18 = *(double *)(iVar11 + (int)ppvVar6);
              __o__libm_sse2_acos_precise();
              local_c58 = local_c58 - 1;
              *(double *)ppvVar6 = dVar18;
              ppvVar6 = ppvVar6 + 2;
            } while (local_c58 != 0);
            local_c58 = 0;
          }
        }
        else if ((uVar5 == 0x10c00000) && (local_c58 != 0)) {
          iVar11 = (int)local_c60 - (int)local_c5c;
          ppvVar6 = local_c5c;
          do {
            dVar18 = *(double *)(iVar11 + (int)ppvVar6);
            __o__libm_sse2_atan_precise();
            local_c58 = local_c58 - 1;
            *(double *)ppvVar6 = dVar18;
            ppvVar6 = ppvVar6 + 2;
          } while (local_c58 != 0);
          local_c58 = 0;
        }
      }
      else if (uVar5 < 0x20600001) {
        if (uVar5 == 0x20600000) {
          if (local_c58 != 0) {
            local_c48 = (double)CONCAT44(GhidraSub(&(local_c48), 4, 4),(int)local_c5c - (int)local_c54);
            pdVar7 = local_c54;
            do {
              fVar15 = (float10)__CIatan2();
              *(double *)((int)pdVar7 + GhidraSub(&(local_c48), 0, 4)) = (double)fVar15;
              pdVar7 = pdVar7 + 1;
              local_c58 = local_c58 - 1;
            } while (local_c58 != 0);
            local_c58 = 0;
          }
        }
        else if (uVar5 == 0x20100000) {
          if (local_c58 != 0) {
            pdVar7 = local_c54;
            uVar13 = local_c58;
            do {
              dVar18 = *(double *)((int)pdVar7 + ((int)local_c60 - (int)local_c54));
              if (dVar18 <= *pdVar7) {
                dVar18 = *pdVar7;
              }
              *(double *)((int)pdVar7 + ((int)local_c5c - (int)local_c54)) = dVar18;
              pdVar7 = pdVar7 + 1;
              uVar13 = uVar13 - 1;
            } while (uVar13 != 0);
          }
        }
        else if (uVar5 == 0x20200000) {
          if (local_c58 != 0) {
            pdVar7 = local_c54;
            uVar13 = local_c58;
            do {
              pdVar10 = (double *)((int)pdVar7 + ((int)local_c60 - (int)local_c54));
              if (*pdVar7 < *pdVar10 || *pdVar7 == *pdVar10) {
                dVar17 = dVar18;
              }
              else {
                dVar17 = 1.0;
              }
              *(double *)((int)pdVar7 + ((int)local_c5c - (int)local_c54)) = dVar17;
              pdVar7 = pdVar7 + 1;
              uVar13 = uVar13 - 1;
            } while (uVar13 != 0);
          }
        }
        else if (uVar5 == 0x20300000) {
          if (local_c58 != 0) {
            pdVar7 = local_c54;
            uVar13 = local_c58;
            do {
              if (*(double *)((int)pdVar7 + ((int)local_c60 - (int)local_c54)) < *pdVar7) {
                dVar17 = dVar18;
              }
              else {
                dVar17 = 1.0;
              }
              *(double *)((int)pdVar7 + ((int)local_c5c - (int)local_c54)) = dVar17;
              pdVar7 = pdVar7 + 1;
              uVar13 = uVar13 - 1;
            } while (uVar13 != 0);
          }
        }
        else if (uVar5 == 0x20400000) {
          if (local_c58 != 0) {
            pdVar7 = local_c54;
            uVar13 = local_c58;
            do {
              *(double *)((int)pdVar7 + ((int)local_c5c - (int)local_c54)) =
                   *(double *)((int)pdVar7 + ((int)local_c60 - (int)local_c54)) + *pdVar7;
              pdVar7 = pdVar7 + 1;
              uVar13 = uVar13 - 1;
            } while (uVar13 != 0);
          }
        }
        else if ((uVar5 == 0x20500000) && (local_c58 != 0)) {
          pdVar7 = local_c54;
          uVar13 = local_c58;
          do {
            *(double *)((int)pdVar7 + ((int)local_c5c - (int)local_c54)) =
                 *(double *)((int)pdVar7 + ((int)local_c60 - (int)local_c54)) * *pdVar7;
            pdVar7 = pdVar7 + 1;
            uVar13 = uVar13 - 1;
          } while (uVar13 != 0);
        }
      }
      else if (uVar5 == 0x30000000) {
        if (local_c58 != 0) {
          pdVar7 = local_c54;
          do {
            pdVar10 = pdVar7;
            if (*(double *)(((int)local_c60 - (int)local_c54) + (int)pdVar7) < 0.0) {
              pdVar10 = (double *)((local_c08 - (int)local_c54) + (int)pdVar7);
            }
            *(double *)(((int)local_c5c - (int)local_c54) + (int)pdVar7) = *pdVar10;
            pdVar7 = pdVar7 + 1;
            local_c58 = local_c58 - 1;
          } while (local_c58 != 0);
        }
      }
      else if (uVar5 == 0x50000000) {
        *(double *)local_c5c = 0.0;
        if (local_c58 != 0) {
          pdVar7 = local_c54;
          uVar13 = local_c58;
          do {
            pdVar10 = (double *)(((int)local_c60 - (int)local_c54) + (int)pdVar7);
            dVar17 = *pdVar7;
            pdVar7 = pdVar7 + 1;
            dVar18 = dVar18 + *pdVar10 * dVar17;
            uVar13 = uVar13 - 1;
          } while (uVar13 != 0);
          *(double *)local_c5c = dVar18;
        }
      }
      else if (uVar5 == 0x50200000) {
        uVar13 = 0;
        if (local_c58 == 0) {
LAB_10115edb:
          pfVar8 = local_c28 + uVar13 + 3;
          for (uVar5 = uVar13 * -4 + 0xc >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pfVar8 = 0.0;
            pfVar8 = pfVar8 + 1;
          }
        }
        else {
          pfVar8 = local_c28 + 3;
          do {
            if (2 < uVar13) goto LAB_10115ef0;
            pdVar7 = local_c60 + uVar13;
            uVar13 = uVar13 + 1;
            fVar16 = (float)*pdVar7;
            *pfVar8 = fVar16;
            pfVar8 = pfVar8 + 1;
          } while (uVar13 < local_c58);
          if (uVar13 < 3) goto LAB_10115edb;
        }
LAB_10115ef0:
        D3DXPerlinNoise(unaff_EDI);
        *(double *)local_c5c = (double)fVar16;
      }
      else if (uVar5 == 0x70e00000) {
        uVar14 = uVar14 >> 1;
        *(double *)local_c5c = 0.0;
        uVar13 = 0;
        if (uVar14 != 0) {
          ppdVar12 = local_c10 + uVar14;
          do {
            ppdVar1 = local_c10 + uVar13;
            uVar13 = uVar13 + 1;
            pdVar7 = *ppdVar12;
            ppdVar12 = ppdVar12 + 1;
            dVar18 = dVar18 + **ppdVar1 * *pdVar7;
            *(double *)local_c5c = dVar18;
          } while (uVar13 < uVar14);
        }
      }
      else if (uVar5 == 0x71100000) {
        uVar13 = 0;
        if (uVar14 == 0) {
LAB_10115e42:
          pfVar8 = local_c28 + uVar13;
          for (uVar5 = uVar13 * -4 + 0xc >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pfVar8 = 0.0;
            pfVar8 = pfVar8 + 1;
          }
        }
        else {
          do {
            if (2 < uVar13) goto LAB_10115e57;
            fVar16 = (float)*local_c10[uVar13];
            local_c28[uVar13] = fVar16;
            uVar13 = uVar13 + 1;
          } while (uVar13 < uVar14);
          if (uVar13 < 3) goto LAB_10115e42;
        }
LAB_10115e57:
        D3DXPerlinNoise(unaff_EDI);
        *(double *)local_c5c = (double)fVar16;
      }
      local_c30 = local_c30 + 1;
    } while (local_c30 < local_c2c);
  }
  lVar9 = __security_check_cookie(local_c ^ (uint)&local_c60);
  return lVar9;
}

// ==========================================================================
// D3DXShader__FXLJitValidate
// Address: 10115fc2   Size: 221 bytes
// Mangled: ?FXLJitValidate@D3DXShader@@YGJPAXKPAPAK1@Z
// ==========================================================================
/* long __stdcall D3DXShader_FXLJitValidate(void *,unsigned long,unsigned long * *,unsigned long *
   *) */

long D3DXShader_FXLJitValidate(void *param_1,ulong param_2,ulong **param_3,ulong **param_4)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  uint *in_ECX;
  uint *puVar7;
  int in_EDX;
  ulong *unaff_ESI;
  uint uVar8;
  ulong **unaff_EDI;
  
  puVar1 = (uint *)((int)in_ECX + in_EDX);
  uVar8 = *in_ECX;
  if (((uVar8 == 0x46580200) || (uVar8 == 0x46580201)) || (uVar8 == 0x54580100)) {
    uVar8 = 0;
    iVar5 = _D3DXFindShaderComment_16(in_ECX,0x434c5846,param_1,(int *)0x0);
    if ((((-1 < iVar5) && (iVar5 != 1)) &&
        ((iVar5 = _D3DXFindShaderComment_16(in_ECX,0x54494c43,(int *)param_2,(int *)0x0), -1 < iVar5
         && ((iVar5 != 1 && (*(int *)param_1 != 0)))))) &&
       (piVar2 = *(int **)param_2, piVar2 != (int *)0x0)) {
      if (*piVar2 == 0) {
        *piVar2 = 1;
      }
      uVar3 = **(uint **)param_1;
      puVar7 = *(uint **)param_1 + 1;
      if (uVar3 != 0) {
        do {
          if (puVar1 <= puVar7) {
            return -0x7fffbffb;
          }
          lVar6 = FXLValidateInputArguments((ulong)puVar1,unaff_EDI,unaff_ESI);
          if (lVar6 < 0) {
            return lVar6;
          }
          if (puVar7[2] != 0) {
            return -0x7fffbffb;
          }
          uVar4 = puVar7[3];
          puVar7 = puVar7 + 5;
          if (puVar1 <= puVar7) {
            return -0x7fffbffb;
          }
          if ((((uVar4 != 7) && (uVar4 != 4)) && (uVar4 != 5)) && (uVar4 != 6)) {
            return -0x7fffbffb;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar3);
      }
      return 0;
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// d3dxtok_parse
// Address: 101276fe   Size: 1207 bytes
// Mangled: ?d3dxtok_parse@D3DXShader@@YGHXZ
// ==========================================================================
/* int __stdcall D3DXShader_d3dxtok_parse(void) */

int D3DXShader_d3dxtok_parse(void)

{
  int iVar1;
  CPreProcessor *self;
  int iVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  D3DXShader__d3dxtok_nerrs = 0;
  D3DXShader__d3dxtok_errflag = 0;
  D3DXShader__d3dxtok_char = -1;
  iVar6 = 0;
  D3DXShader__d3dxtok_ssp = (short *)&D3DXShader__d3dxtok_ss;
  D3DXShader__d3dxtok_vsp = (int *)&D3DXShader__d3dxtok_vs;
  GhidraSub(&(D3DXShader__d3dxtok_ss), 0, 2) = 0;
LAB_10127737:
  do {
    iVar5 = (int)*(short *)((int)&D3DXShader__d3dxtok_defred + iVar6 * 2);
    if (iVar5 == 0) {
      if ((D3DXShader__d3dxtok_char < 0) &&
         (D3DXShader__d3dxtok_char = CPreProcessor__Token(D3DXShader__CPreProcessor__s_pPP), D3DXShader__d3dxtok_char < 0)) {
        D3DXShader__d3dxtok_char = 0;
      }
      iVar5 = (int)*(short *)((int)&D3DXShader__d3dxtok_sindex + iVar6 * 2);
      if (((iVar5 != 0) && (uVar4 = iVar5 + D3DXShader__d3dxtok_char, uVar4 < 0x172)) &&
         (*(short *)(uVar4 * 2 + 0x10028278) == D3DXShader__d3dxtok_char)) {
        if ((short *)0x101d5f6d < D3DXShader__d3dxtok_ssp) goto LAB_10127b9c;
        sVar3 = *(short *)((int)&D3DXShader__d3dxtok_table + uVar4 * 2);
        D3DXShader__d3dxtok_ssp = D3DXShader__d3dxtok_ssp + 1;
        D3DXShader__d3dxtok_char = -1;
        iVar6 = (int)sVar3;
        *D3DXShader__d3dxtok_ssp = sVar3;
        iVar5 = D3DXShader__d3dxtok_errflag;
        D3DXShader__d3dxtok_vsp = D3DXShader__d3dxtok_vsp + 1;
        *D3DXShader__d3dxtok_vsp = D3DXShader__d3dxtok_lval;
        if (0 < iVar5) {
          D3DXShader__d3dxtok_errflag = D3DXShader__d3dxtok_errflag + -1;
        }
        goto LAB_10127737;
      }
      iVar5 = (int)*(short *)((int)&D3DXShader__d3dxtok_rindex + iVar6 * 2);
      self = (CPreProcessor *)0x0;
      if (((iVar5 == 0) ||
          (self = (CPreProcessor *)(iVar5 + D3DXShader__d3dxtok_char), (CPreProcessor *)0x171 < self)) ||
         (*(short *)((int)self * 2 + 0x10028278) != D3DXShader__d3dxtok_char)) {
        if (D3DXShader__d3dxtok_errflag == 0) {
          CPreProcessor__Error(self,(char *)D3DXShader__CPreProcessor__s_pPP,"syntax error");
          D3DXShader__d3dxtok_nerrs = D3DXShader__d3dxtok_nerrs + 1;
        }
        if (D3DXShader__d3dxtok_errflag < 3) {
          D3DXShader__d3dxtok_errflag = 3;
          while (((iVar6 = (int)*(short *)((int)&D3DXShader__d3dxtok_sindex + *D3DXShader__d3dxtok_ssp * 2), iVar6 == 0 ||
                  (uVar4 = iVar6 + 0x100, 0x171 < uVar4)) ||
                 (*(short *)(uVar4 * 2 + 0x10028278) != 0x100))) {
            if (D3DXShader__d3dxtok_ssp < (short *)((int)&D3DXShader__d3dxtok_ss + 1U)) {
              D3DXShader__d3dxtok_errflag = 3;
              return 1;
            }
            D3DXShader__d3dxtok_ssp = D3DXShader__d3dxtok_ssp + -1;
            D3DXShader__d3dxtok_vsp = D3DXShader__d3dxtok_vsp + -1;
          }
          if ((short *)0x101d5f6d < D3DXShader__d3dxtok_ssp) goto LAB_10127b9c;
          sVar3 = *(short *)((int)&D3DXShader__d3dxtok_table + uVar4 * 2);
          D3DXShader__d3dxtok_ssp = D3DXShader__d3dxtok_ssp + 1;
          iVar6 = (int)sVar3;
          *D3DXShader__d3dxtok_ssp = sVar3;
          D3DXShader__d3dxtok_vsp = D3DXShader__d3dxtok_vsp + 1;
          *D3DXShader__d3dxtok_vsp = D3DXShader__d3dxtok_lval;
        }
        else {
          if (D3DXShader__d3dxtok_char == 0) {
            return 1;
          }
          D3DXShader__d3dxtok_char = -1;
        }
        goto LAB_10127737;
      }
      iVar5 = (int)*(short *)((int)&D3DXShader__d3dxtok_table + (int)self * 2);
    }
    uVar4 = 0xf;
    iVar6 = (int)*(short *)((int)&D3DXShader__d3dxtok_len + iVar5 * 2);
    D3DXShader__d3dxtok_val = D3DXShader__d3dxtok_vsp[1 - iVar6];
    switch(iVar5) {
    case 1:
      uVar7 = 1;
      uVar4 = 0;
      break;
    case 2:
      uVar7 = 1;
      uVar4 = 1;
      break;
    case 3:
      uVar7 = 1;
      uVar4 = 2;
      break;
    case 4:
      uVar7 = 2;
      uVar4 = 3;
      break;
    case 5:
      uVar7 = 0;
      uVar4 = 4;
      break;
    case 6:
      uVar7 = 0;
      uVar4 = 5;
      break;
    case 7:
      uVar7 = 1;
      uVar4 = 6;
      break;
    case 8:
      uVar7 = 1;
      uVar4 = 7;
      break;
    case 9:
      uVar7 = 1;
      uVar4 = 8;
      break;
    case 10:
      uVar7 = 1;
      uVar4 = 9;
      break;
    case 0xb:
      uVar7 = 0;
      uVar4 = 10;
      break;
    case 0xc:
      uVar7 = 0;
      uVar4 = 0xb;
      break;
    case 0xd:
      uVar7 = 0;
      uVar4 = 0xc;
      break;
    case 0xe:
      uVar7 = 0;
      uVar4 = 0xd;
      break;
    case 0xf:
      uVar7 = 0;
      uVar4 = 0xe;
      break;
    case 0x10:
      uVar7 = 1;
      break;
    case 0x11:
      uVar7 = 1;
      uVar4 = 0x10;
      break;
    case 0x12:
      uVar7 = 1;
      uVar4 = 0x11;
      break;
    case 0x13:
      uVar7 = 1;
      uVar4 = 0x12;
      break;
    case 0x14:
      uVar7 = 1;
      uVar4 = 0x13;
      break;
    case 0x15:
      uVar7 = 1;
      uVar4 = 0x14;
      break;
    case 0x16:
      uVar7 = 1;
      uVar4 = 0x15;
      break;
    case 0x17:
      uVar7 = 1;
      uVar4 = 0x16;
      break;
    case 0x18:
      uVar7 = 1;
      uVar4 = 0x17;
      break;
    case 0x19:
      uVar7 = 2;
      uVar4 = 0x18;
      break;
    case 0x1a:
      uVar7 = 2;
      uVar4 = 0x19;
      break;
    case 0x1b:
      uVar7 = 1;
      uVar4 = 0x1a;
      break;
    case 0x1c:
      uVar7 = 2;
      uVar4 = 0x1b;
      break;
    case 0x1d:
      uVar7 = 2;
      uVar4 = 0x1c;
      break;
    case 0x1e:
      uVar7 = 1;
      uVar4 = 0x1d;
      break;
    case 0x1f:
      uVar7 = 2;
      uVar4 = 0x1e;
      break;
    case 0x20:
      uVar7 = 2;
      uVar4 = 0x1f;
      break;
    case 0x21:
      uVar7 = 2;
      uVar4 = 0x20;
      break;
    case 0x22:
      uVar7 = 2;
      uVar4 = 0x21;
      break;
    case 0x23:
      uVar7 = 1;
      uVar4 = 0x22;
      break;
    case 0x24:
      uVar7 = 2;
      uVar4 = 0x23;
      break;
    case 0x25:
      uVar7 = 2;
      uVar4 = 0x24;
      break;
    case 0x26:
      uVar7 = 1;
      uVar4 = 0x25;
      break;
    case 0x27:
      uVar7 = 2;
      uVar4 = 0x26;
      break;
    case 0x28:
      uVar7 = 1;
      uVar4 = 0x27;
      break;
    case 0x29:
      uVar7 = 2;
      uVar4 = 0x28;
      break;
    case 0x2a:
      uVar7 = 1;
      uVar4 = 0x29;
      break;
    case 0x2b:
      uVar7 = 3;
      uVar4 = 0x2a;
      break;
    case 0x2c:
      uVar7 = 1;
      uVar4 = 0x2b;
      break;
    case 0x2d:
      uVar7 = 0;
      uVar4 = 0x2c;
      break;
    case 0x2e:
      uVar7 = 0;
      uVar4 = 0x2d;
      break;
    case 0x2f:
      uVar7 = 0;
      uVar4 = 0x2e;
      break;
    default:
      goto switchD_10127850_default;
    }
    CPreProcessor__Production(D3DXShader__CPreProcessor__s_pPP,uVar4,uVar7);
switchD_10127850_default:
    iVar1 = D3DXShader__d3dxtok_val;
    iVar5 = (int)*(short *)((int)&D3DXShader__d3dxtok_lhs + iVar5 * 2);
    D3DXShader__d3dxtok_ssp = D3DXShader__d3dxtok_ssp + -iVar6;
    D3DXShader__d3dxtok_vsp = D3DXShader__d3dxtok_vsp + -iVar6;
    iVar6 = (int)*D3DXShader__d3dxtok_ssp;
    if ((iVar6 == 0) && (iVar5 == 0)) {
      D3DXShader__d3dxtok_ssp = D3DXShader__d3dxtok_ssp + 1;
      iVar6 = 0xf;
      *D3DXShader__d3dxtok_ssp = 0xf;
      D3DXShader__d3dxtok_vsp = D3DXShader__d3dxtok_vsp + 1;
      *D3DXShader__d3dxtok_vsp = D3DXShader__d3dxtok_val;
      if ((D3DXShader__d3dxtok_char < 0) &&
         (D3DXShader__d3dxtok_char = CPreProcessor__Token(D3DXShader__CPreProcessor__s_pPP), D3DXShader__d3dxtok_char < 0)) {
        D3DXShader__d3dxtok_char = 0;
      }
      if (D3DXShader__d3dxtok_char == 0) {
        return 0;
      }
    }
    else {
      iVar2 = (int)*(short *)((int)&D3DXShader__d3dxtok_gindex + iVar5 * 2);
      if ((iVar2 == 0) ||
         ((uVar4 = iVar2 + iVar6, 0x171 < uVar4 || (*(short *)(uVar4 * 2 + 0x10028278) != iVar6))))
      {
        sVar3 = *(short *)((int)&D3DXShader__d3dxtok_dgoto + iVar5 * 2);
      }
      else {
        sVar3 = *(short *)((int)&D3DXShader__d3dxtok_table + uVar4 * 2);
      }
      if ((short *)0x101d5f6d < D3DXShader__d3dxtok_ssp) {
LAB_10127b9c:
        CPreProcessor__Error
                  ((CPreProcessor *)D3DXShader__d3dxtok_ssp,(char *)D3DXShader__CPreProcessor__s_pPP,"yacc stack overflow");
        return 1;
      }
      D3DXShader__d3dxtok_ssp = D3DXShader__d3dxtok_ssp + 1;
      iVar6 = (int)sVar3;
      *D3DXShader__d3dxtok_ssp = sVar3;
      D3DXShader__d3dxtok_vsp = D3DXShader__d3dxtok_vsp + 1;
      *D3DXShader__d3dxtok_vsp = iVar1;
    }
  } while( true );
}

// ==========================================================================
// d3dxshader_parse
// Address: 1012b236   Size: 3774 bytes
// Mangled: ?d3dxshader_parse@D3DXShader@@YGHXZ
// ==========================================================================
/* int __stdcall D3DXShader_d3dxshader_parse(void) */

int D3DXShader_d3dxshader_parse(void)

{
  short sVar1;
  int iVar2;
  CParse *self;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  D3DXShader__d3dxshader_char = -1;
  D3DXShader__d3dxshader_nerrs = 0;
  D3DXShader__d3dxshader_errflag = 0;
  iVar6 = 0;
  D3DXShader__d3dxshader_ssp = (short *)&D3DXShader__d3dxshader_ss;
  D3DXShader__d3dxshader_vsp = (int *)&D3DXShader__d3dxshader_vs;
  GhidraSub(&(D3DXShader__d3dxshader_ss), 0, 2) = 0;
LAB_1012b278:
  iVar5 = (int)*(short *)((int)&D3DXShader__d3dxshader_defred + iVar6 * 2);
  if (iVar5 == 0) {
    if ((D3DXShader__d3dxshader_char < 0) &&
       (D3DXShader__d3dxshader_char = CParse__Token(D3DXShader__CParse__s_pParse), D3DXShader__d3dxshader_char < 0)) {
      D3DXShader__d3dxshader_char = 0;
    }
    iVar5 = (int)*(short *)((int)&D3DXShader__d3dxshader_sindex + iVar6 * 2);
    if (((iVar5 != 0) && (uVar4 = iVar5 + D3DXShader__d3dxshader_char, uVar4 < 0xd89)) &&
       (*(short *)((int)&D3DXShader__d3dxshader_check + uVar4 * 2) == D3DXShader__d3dxshader_char)) {
      if ((short *)0x101d6b5d < D3DXShader__d3dxshader_ssp) goto LAB_1012c0d8;
      sVar1 = *(short *)((int)&D3DXShader__d3dxshader_table + uVar4 * 2);
      D3DXShader__d3dxshader_ssp = D3DXShader__d3dxshader_ssp + 1;
      D3DXShader__d3dxshader_char = -1;
      *D3DXShader__d3dxshader_ssp = sVar1;
      iVar5 = D3DXShader__d3dxshader_errflag;
      D3DXShader__d3dxshader_vsp = D3DXShader__d3dxshader_vsp + 1;
      iVar6 = (int)sVar1;
      *D3DXShader__d3dxshader_vsp = D3DXShader__d3dxshader_lval;
      if (0 < iVar5) {
        D3DXShader__d3dxshader_errflag = D3DXShader__d3dxshader_errflag + -1;
      }
      goto LAB_1012b278;
    }
    iVar5 = (int)*(short *)((int)&D3DXShader__d3dxshader_rindex + iVar6 * 2);
    self = (CParse *)0x0;
    if (((iVar5 == 0) || (self = (CParse *)(iVar5 + D3DXShader__d3dxshader_char), (CParse *)0xd88 < self)) ||
       (*(short *)((int)&D3DXShader__d3dxshader_check + (int)self * 2) != D3DXShader__d3dxshader_char)) {
      if (D3DXShader__d3dxshader_errflag == 0) {
        CParse__Error(self,(char *)D3DXShader__CParse__s_pParse,"syntax error");
        D3DXShader__d3dxshader_nerrs = D3DXShader__d3dxshader_nerrs + 1;
      }
      if (D3DXShader__d3dxshader_errflag < 3) {
        D3DXShader__d3dxshader_errflag = 3;
        while (((iVar6 = (int)*(short *)((int)&D3DXShader__d3dxshader_sindex + *D3DXShader__d3dxshader_ssp * 2), iVar6 == 0
                || (uVar4 = iVar6 + 0x100, 0xd88 < uVar4)) ||
               (*(short *)((int)&D3DXShader__d3dxshader_check + uVar4 * 2) != 0x100))) {
          if (D3DXShader__d3dxshader_ssp < (short *)((int)&D3DXShader__d3dxshader_ss + 1U)) {
            D3DXShader__d3dxshader_errflag = 3;
            return 1;
          }
          D3DXShader__d3dxshader_ssp = D3DXShader__d3dxshader_ssp + -1;
          D3DXShader__d3dxshader_vsp = D3DXShader__d3dxshader_vsp + -1;
        }
        if ((short *)0x101d6b5d < D3DXShader__d3dxshader_ssp) goto LAB_1012c0d8;
        sVar1 = *(short *)((int)&D3DXShader__d3dxshader_table + uVar4 * 2);
        D3DXShader__d3dxshader_ssp = D3DXShader__d3dxshader_ssp + 1;
        iVar6 = (int)sVar1;
        *D3DXShader__d3dxshader_ssp = sVar1;
        D3DXShader__d3dxshader_vsp = D3DXShader__d3dxshader_vsp + 1;
        *D3DXShader__d3dxshader_vsp = D3DXShader__d3dxshader_lval;
      }
      else {
        if (D3DXShader__d3dxshader_char == 0) {
          return 1;
        }
        D3DXShader__d3dxshader_char = -1;
      }
      goto LAB_1012b278;
    }
    iVar5 = (int)*(short *)((int)&D3DXShader__d3dxshader_table + (int)self * 2);
  }
  iVar6 = (int)*(short *)((int)&D3DXShader__d3dxshader_len + iVar5 * 2);
  D3DXShader__d3dxshader_val = D3DXShader__d3dxshader_vsp[1 - iVar6];
  switch(iVar5) {
  case 1:
    uVar7 = 0;
    uVar4 = 0;
    break;
  case 2:
    uVar7 = 1;
    uVar4 = 1;
    break;
  case 3:
    uVar7 = 1;
    uVar4 = 2;
    break;
  case 4:
    uVar7 = 2;
    uVar4 = 3;
    break;
  case 5:
    uVar7 = 0;
    uVar4 = 4;
    break;
  case 6:
    uVar7 = 1;
    uVar4 = 5;
    break;
  case 7:
    uVar7 = 1;
    uVar4 = 6;
    break;
  case 8:
    uVar7 = 1;
    uVar4 = 7;
    break;
  case 9:
    uVar7 = 1;
    uVar4 = 8;
    break;
  case 10:
    uVar7 = 1;
    uVar4 = 9;
    break;
  case 0xb:
    uVar7 = 1;
    uVar4 = 10;
    break;
  case 0xc:
    uVar7 = 2;
    uVar4 = 0xb;
    break;
  case 0xd:
    uVar7 = 0;
    uVar4 = 0xc;
    break;
  case 0xe:
    uVar7 = 0;
    uVar4 = 0xd;
    break;
  case 0xf:
    uVar7 = 0;
    uVar4 = 0xe;
    break;
  case 0x10:
    uVar7 = 0;
    uVar4 = 0xf;
    break;
  case 0x11:
    uVar7 = 0;
    uVar4 = 0x10;
    break;
  case 0x12:
    uVar7 = 0;
    uVar4 = 0x11;
    break;
  case 0x13:
    uVar7 = 1;
    uVar4 = 0x12;
    break;
  case 0x14:
    uVar7 = 1;
    uVar4 = 0x13;
    break;
  case 0x15:
    uVar7 = 1;
    uVar4 = 0x14;
    break;
  case 0x16:
    uVar7 = 2;
    uVar4 = 0x15;
    break;
  case 0x17:
    uVar7 = 0;
    uVar4 = 0x16;
    break;
  case 0x18:
    uVar7 = 0;
    uVar4 = 0x17;
    break;
  case 0x19:
    uVar7 = 0;
    uVar4 = 0x18;
    break;
  case 0x1a:
    uVar7 = 1;
    uVar4 = 0x19;
    break;
  case 0x1b:
    uVar7 = 2;
    uVar4 = 0x1a;
    break;
  case 0x1c:
    uVar7 = 1;
    uVar4 = 0x1d;
    break;
  case 0x1d:
    uVar7 = 2;
    uVar4 = 0x1e;
    break;
  case 0x1e:
    uVar7 = 2;
    uVar4 = 0x1f;
    break;
  case 0x1f:
    uVar7 = 2;
    uVar4 = 0x20;
    break;
  case 0x20:
    uVar7 = 1;
    uVar4 = 0x21;
    break;
  case 0x21:
    uVar7 = 1;
    uVar4 = 0x22;
    break;
  case 0x22:
    uVar7 = 2;
    uVar4 = 0x23;
    break;
  case 0x23:
    uVar7 = 1;
    uVar4 = 0x24;
    break;
  case 0x24:
    uVar7 = 1;
    uVar4 = 0x25;
    break;
  case 0x25:
    uVar7 = 1;
    uVar4 = 0x26;
    break;
  case 0x26:
    uVar7 = 1;
    uVar4 = 0x27;
    break;
  case 0x27:
    uVar7 = 1;
    uVar4 = 0x28;
    break;
  case 0x28:
    uVar7 = 2;
    uVar4 = 0x29;
    break;
  case 0x29:
    uVar7 = 1;
    uVar4 = 0x2a;
    break;
  case 0x2a:
    uVar7 = 2;
    uVar4 = 0x2b;
    break;
  case 0x2b:
    uVar7 = 0;
    uVar4 = 0x2c;
    break;
  case 0x2c:
    uVar7 = 1;
    uVar4 = 0x2d;
    break;
  case 0x2d:
    uVar7 = 1;
    uVar4 = 0x2e;
    break;
  case 0x2e:
    uVar7 = 1;
    uVar4 = 0x2f;
    break;
  case 0x2f:
    uVar7 = 1;
    uVar4 = 0x30;
    break;
  case 0x30:
    uVar7 = 0;
    uVar4 = 0x31;
    break;
  case 0x31:
    uVar7 = 0;
    uVar4 = 0x32;
    break;
  case 0x32:
    uVar7 = 0;
    uVar4 = 0x33;
    break;
  case 0x33:
    uVar7 = 0;
    uVar4 = 0x34;
    break;
  case 0x34:
    uVar7 = 0;
    uVar4 = 0x35;
    break;
  case 0x35:
    uVar7 = 0;
    uVar4 = 0x36;
    break;
  case 0x36:
    uVar7 = 2;
    uVar4 = 0x37;
    break;
  case 0x37:
    uVar7 = 0;
    uVar4 = 0x38;
    break;
  case 0x38:
    uVar7 = 3;
    uVar4 = 0x39;
    break;
  case 0x39:
    uVar7 = 0;
    uVar4 = 0x3a;
    break;
  case 0x3a:
    uVar7 = 0;
    uVar4 = 0x3b;
    break;
  case 0x3b:
    uVar7 = 0;
    uVar4 = 0x3c;
    break;
  case 0x3c:
    uVar7 = 0;
    uVar4 = 0x3d;
    break;
  case 0x3d:
    uVar7 = 0;
    uVar4 = 0x3e;
    break;
  case 0x3e:
    uVar7 = 0;
    uVar4 = 0x3f;
    break;
  case 0x3f:
    uVar7 = 0;
    uVar4 = 0x40;
    break;
  case 0x40:
    uVar7 = 0;
    uVar4 = 0x41;
    break;
  case 0x41:
    uVar7 = 0;
    uVar4 = 0x42;
    break;
  case 0x42:
    uVar7 = 0;
    uVar4 = 0x43;
    break;
  case 0x43:
    uVar7 = 0;
    uVar4 = 0x44;
    break;
  case 0x44:
    uVar7 = 0;
    uVar4 = 0x45;
    break;
  case 0x45:
    uVar7 = 0;
    uVar4 = 0x46;
    break;
  case 0x46:
    uVar7 = 0;
    uVar4 = 0x47;
    break;
  case 0x47:
    uVar7 = 0;
    uVar4 = 0x48;
    break;
  case 0x48:
    uVar7 = 0;
    uVar4 = 0x49;
    break;
  case 0x49:
    uVar7 = 2;
    uVar4 = 0x4a;
    break;
  case 0x4a:
    uVar7 = 3;
    uVar4 = 0x4b;
    break;
  case 0x4b:
    uVar7 = 3;
    uVar4 = 0x4c;
    break;
  case 0x4c:
    uVar7 = 4;
    uVar4 = 0x4d;
    break;
  case 0x4d:
    uVar7 = 1;
    uVar4 = 0x4e;
    break;
  case 0x4e:
    uVar7 = 2;
    uVar4 = 0x4f;
    break;
  case 0x4f:
    uVar7 = 0;
    uVar4 = 0x50;
    break;
  case 0x50:
    uVar7 = 1;
    uVar4 = 0x51;
    break;
  case 0x51:
    uVar7 = 2;
    uVar4 = 0x52;
    break;
  case 0x52:
    uVar7 = 0;
    uVar4 = 0x53;
    break;
  case 0x53:
    uVar7 = 1;
    uVar4 = 0x54;
    break;
  case 0x54:
    uVar7 = 1;
    uVar4 = 0x55;
    break;
  case 0x55:
    uVar7 = 1;
    uVar4 = 0x56;
    break;
  case 0x56:
    uVar7 = 2;
    uVar4 = 0x57;
    break;
  case 0x57:
    uVar7 = 0;
    uVar4 = 0x58;
    break;
  case 0x58:
    uVar7 = 1;
    uVar4 = 0x59;
    break;
  case 0x59:
    uVar7 = 1;
    uVar4 = 0x5a;
    break;
  case 0x5a:
    uVar7 = 2;
    uVar4 = 0x5b;
    break;
  case 0x5b:
    uVar7 = 2;
    uVar4 = 0x5c;
    break;
  case 0x5c:
    uVar7 = 3;
    uVar4 = 0x5d;
    break;
  case 0x5d:
    uVar7 = 0;
    uVar4 = 0x5e;
    break;
  case 0x5e:
    uVar7 = 1;
    uVar4 = 0x5f;
    break;
  case 0x5f:
    uVar7 = 0;
    uVar4 = 0x60;
    break;
  case 0x60:
    uVar7 = 1;
    uVar4 = 0x61;
    break;
  case 0x61:
    uVar7 = 2;
    uVar4 = 0x62;
    break;
  case 0x62:
    uVar7 = 0;
    uVar4 = 99;
    break;
  case 99:
    uVar7 = 1;
    uVar4 = 100;
    break;
  case 100:
    uVar7 = 1;
    uVar4 = 0x65;
    break;
  case 0x65:
    uVar7 = 1;
    uVar4 = 0x66;
    break;
  case 0x66:
    uVar7 = 0;
    uVar4 = 0x67;
    break;
  case 0x67:
    uVar7 = 1;
    uVar4 = 0x68;
    break;
  case 0x68:
    uVar7 = 2;
    uVar4 = 0x69;
    break;
  case 0x69:
    uVar7 = 2;
    uVar4 = 0x6a;
    break;
  case 0x6a:
    uVar7 = 1;
    uVar4 = 0x6b;
    break;
  case 0x6b:
    uVar7 = 2;
    uVar4 = 0x6c;
    break;
  case 0x6c:
    uVar7 = 4;
    uVar4 = 0x6d;
    break;
  case 0x6d:
    uVar7 = 1;
    uVar4 = 0x6e;
    break;
  case 0x6e:
    uVar7 = 1;
    uVar4 = 0x6f;
    break;
  case 0x6f:
    uVar7 = 2;
    uVar4 = 0x70;
    break;
  case 0x70:
    uVar7 = 1;
    uVar4 = 0x71;
    break;
  case 0x71:
    uVar7 = 3;
    uVar4 = 0x72;
    break;
  case 0x72:
    uVar7 = 4;
    uVar4 = 0x73;
    break;
  case 0x73:
    uVar7 = 2;
    uVar4 = 0x74;
    break;
  case 0x74:
    uVar7 = 2;
    uVar4 = 0x75;
    break;
  case 0x75:
    uVar7 = 3;
    uVar4 = 0x76;
    break;
  case 0x76:
    uVar7 = 0;
    uVar4 = 0x77;
    break;
  case 0x77:
    uVar7 = 0;
    uVar4 = 0x78;
    break;
  case 0x78:
    uVar7 = 1;
    uVar4 = 0x79;
    break;
  case 0x79:
    uVar7 = 2;
    uVar4 = 0x7a;
    break;
  case 0x7a:
    uVar7 = 2;
    uVar4 = 0x7b;
    break;
  case 0x7b:
    uVar7 = 1;
    uVar4 = 0x7c;
    break;
  case 0x7c:
    uVar7 = 2;
    uVar4 = 0x7d;
    break;
  case 0x7d:
    uVar7 = 1;
    uVar4 = 0x80;
    break;
  case 0x7e:
    uVar7 = 2;
    uVar4 = 0x81;
    break;
  case 0x7f:
    uVar7 = 0;
    uVar4 = 0x82;
    break;
  case 0x80:
    uVar7 = 0;
    uVar4 = 0x83;
    break;
  case 0x81:
    uVar7 = 0;
    uVar4 = 0x84;
    break;
  case 0x82:
    uVar7 = 0;
    uVar4 = 0x85;
    break;
  case 0x83:
    uVar7 = 1;
    uVar4 = 0x86;
    break;
  case 0x84:
    uVar7 = 3;
    uVar4 = 0x87;
    break;
  case 0x85:
    uVar7 = 2;
    uVar4 = 0x88;
    break;
  case 0x86:
    uVar7 = 3;
    uVar4 = 0x89;
    break;
  case 0x87:
    uVar7 = 0;
    uVar4 = 0x8a;
    break;
  case 0x88:
    uVar7 = 0;
    uVar4 = 0x8b;
    break;
  case 0x89:
    uVar7 = 1;
    uVar4 = 0x8c;
    break;
  case 0x8a:
    uVar7 = 2;
    uVar4 = 0x8d;
    break;
  case 0x8b:
    uVar7 = 3;
    uVar4 = 0x8e;
    break;
  case 0x8c:
    uVar7 = 2;
    uVar4 = 0x8f;
    break;
  case 0x8d:
    uVar7 = 3;
    uVar4 = 0x90;
    break;
  case 0x8e:
    uVar7 = 0;
    uVar4 = 0x91;
    break;
  case 0x8f:
    uVar7 = 0;
    uVar4 = 0x92;
    break;
  case 0x90:
    uVar7 = 1;
    uVar4 = 0x93;
    break;
  case 0x91:
    uVar7 = 2;
    uVar4 = 0x94;
    break;
  case 0x92:
    uVar7 = 5;
    uVar4 = 0x95;
    break;
  case 0x93:
    uVar7 = 0;
    uVar4 = 0x96;
    break;
  case 0x94:
    uVar7 = 1;
    uVar4 = 0x97;
    break;
  case 0x95:
    uVar7 = 0;
    uVar4 = 0x98;
    break;
  case 0x96:
    uVar7 = 0;
    uVar4 = 0x99;
    break;
  case 0x97:
    uVar7 = 2;
    uVar4 = 0x9a;
    break;
  case 0x98:
    uVar7 = 3;
    uVar4 = 0x9b;
    break;
  case 0x99:
    uVar7 = 0;
    uVar4 = 0x9c;
    break;
  case 0x9a:
    uVar7 = 0;
    uVar4 = 0x9d;
    break;
  case 0x9b:
    uVar7 = 1;
    uVar4 = 0x9e;
    break;
  case 0x9c:
    uVar7 = 2;
    uVar4 = 0x9f;
    break;
  case 0x9d:
    uVar7 = 0;
    uVar4 = 0xa0;
    break;
  case 0x9e:
    uVar7 = 1;
    uVar4 = 0xa1;
    break;
  case 0x9f:
    uVar7 = 0;
    uVar4 = 0xa2;
    break;
  case 0xa0:
    uVar7 = 1;
    uVar4 = 0xa3;
    break;
  case 0xa1:
    uVar7 = 2;
    uVar4 = 0xa4;
    break;
  case 0xa2:
    uVar7 = 1;
    uVar4 = 0xa5;
    break;
  case 0xa3:
    uVar7 = 0;
    uVar4 = 0xa6;
    break;
  case 0xa4:
    uVar7 = 1;
    uVar4 = 0xa7;
    break;
  case 0xa5:
    uVar7 = 1;
    uVar4 = 0xa8;
    break;
  case 0xa6:
    uVar7 = 1;
    uVar4 = 0xa9;
    break;
  case 0xa7:
    uVar7 = 1;
    uVar4 = 0xaa;
    break;
  case 0xa8:
    uVar7 = 2;
    uVar4 = 0xab;
    break;
  case 0xa9:
    uVar7 = 5;
    uVar4 = 0xac;
    break;
  case 0xaa:
    uVar7 = 1;
    uVar4 = 0xad;
    break;
  case 0xab:
    uVar7 = 2;
    uVar4 = 0xae;
    break;
  case 0xac:
    uVar7 = 5;
    uVar4 = 0xaf;
    break;
  case 0xad:
    uVar7 = 2;
    uVar4 = 0xb0;
    break;
  case 0xae:
    uVar7 = 3;
    uVar4 = 0xb1;
    break;
  case 0xaf:
    uVar7 = 0;
    uVar4 = 0xb2;
    break;
  case 0xb0:
    uVar7 = 0;
    uVar4 = 0xb3;
    break;
  case 0xb1:
    uVar7 = 1;
    uVar4 = 0xb4;
    break;
  case 0xb2:
    uVar7 = 1;
    uVar4 = 0xb5;
    break;
  case 0xb3:
    uVar7 = 0;
    uVar4 = 0xb6;
    break;
  case 0xb4:
    uVar7 = 1;
    uVar4 = 0xb7;
    break;
  case 0xb5:
    uVar7 = 0;
    uVar4 = 0xb8;
    break;
  case 0xb6:
    uVar7 = 1;
    uVar4 = 0xb9;
    break;
  case 0xb7:
    uVar7 = 1;
    uVar4 = 0xba;
    break;
  case 0xb8:
    uVar7 = 2;
    uVar4 = 0xbb;
    break;
  case 0xb9:
    uVar7 = 1;
    uVar4 = 0xbc;
    break;
  case 0xba:
    uVar7 = 1;
    uVar4 = 0xbd;
    break;
  case 0xbb:
    uVar7 = 1;
    uVar4 = 0xbe;
    break;
  case 0xbc:
    uVar7 = 1;
    uVar4 = 0xbf;
    break;
  case 0xbd:
    uVar7 = 1;
    uVar4 = 0xc0;
    break;
  case 0xbe:
    uVar7 = 0;
    uVar4 = 0xc1;
    break;
  case 0xbf:
    uVar7 = 0;
    uVar4 = 0xc2;
    break;
  case 0xc0:
    uVar7 = 1;
    uVar4 = 0xc3;
    break;
  case 0xc1:
    uVar7 = 1;
    uVar4 = 0xc4;
    break;
  case 0xc2:
    uVar7 = 1;
    uVar4 = 0xc5;
    break;
  case 0xc3:
    uVar7 = 1;
    uVar4 = 0xc6;
    break;
  case 0xc4:
    uVar7 = 1;
    uVar4 = 199;
    break;
  case 0xc5:
    uVar7 = 2;
    uVar4 = 200;
    break;
  case 0xc6:
    uVar7 = 2;
    uVar4 = 0xc9;
    break;
  case 199:
    uVar7 = 2;
    uVar4 = 0xca;
    break;
  case 200:
    uVar7 = 1;
    uVar4 = 0xcb;
    break;
  case 0xc9:
    uVar7 = 1;
    uVar4 = 0xcc;
    break;
  case 0xca:
    uVar7 = 2;
    uVar4 = 0xcd;
    break;
  case 0xcb:
    uVar7 = 1;
    uVar4 = 0xce;
    break;
  case 0xcc:
    uVar7 = 1;
    uVar4 = 0xcf;
    break;
  case 0xcd:
    uVar7 = 3;
    uVar4 = 0xd0;
    break;
  case 0xce:
    uVar7 = 1;
    uVar4 = 0xd1;
    break;
  case 0xcf:
    uVar7 = 3;
    uVar4 = 0xd2;
    break;
  case 0xd0:
    uVar7 = 1;
    uVar4 = 0xd3;
    break;
  case 0xd1:
    uVar7 = 1;
    uVar4 = 0xd4;
    break;
  case 0xd2:
    uVar7 = 1;
    uVar4 = 0xd5;
    break;
  case 0xd3:
    uVar7 = 1;
    uVar4 = 0xd6;
    break;
  case 0xd4:
    uVar7 = 2;
    uVar4 = 0xd7;
    break;
  case 0xd5:
    uVar7 = 2;
    uVar4 = 0xd8;
    break;
  case 0xd6:
    uVar7 = 1;
    uVar4 = 0xd9;
    break;
  case 0xd7:
    uVar7 = 1;
    uVar4 = 0xda;
    break;
  case 0xd8:
    uVar7 = 1;
    uVar4 = 0xdb;
    break;
  case 0xd9:
    uVar7 = 1;
    uVar4 = 0xdc;
    break;
  case 0xda:
    uVar7 = 1;
    uVar4 = 0xdd;
    break;
  case 0xdb:
    uVar7 = 1;
    uVar4 = 0xde;
    break;
  case 0xdc:
    uVar7 = 1;
    uVar4 = 0xdf;
    break;
  case 0xdd:
    uVar7 = 1;
    uVar4 = 0xe0;
    break;
  case 0xde:
    uVar7 = 1;
    uVar4 = 0xe1;
    break;
  case 0xdf:
    uVar7 = 2;
    uVar4 = 0xe2;
    break;
  case 0xe0:
    uVar7 = 1;
    uVar4 = 0xe3;
    break;
  case 0xe1:
    uVar7 = 2;
    uVar4 = 0xe4;
    break;
  case 0xe2:
    uVar7 = 2;
    uVar4 = 0xe5;
    break;
  case 0xe3:
    uVar7 = 2;
    uVar4 = 0xe6;
    break;
  case 0xe4:
    uVar7 = 1;
    uVar4 = 0xe7;
    break;
  case 0xe5:
    uVar7 = 2;
    uVar4 = 0xe8;
    break;
  case 0xe6:
    uVar7 = 2;
    uVar4 = 0xe9;
    break;
  case 0xe7:
    uVar7 = 1;
    uVar4 = 0xea;
    break;
  case 0xe8:
    uVar7 = 2;
    uVar4 = 0xeb;
    break;
  case 0xe9:
    uVar7 = 2;
    uVar4 = 0xec;
    break;
  case 0xea:
    uVar7 = 2;
    uVar4 = 0xed;
    break;
  case 0xeb:
    uVar7 = 2;
    uVar4 = 0xee;
    break;
  case 0xec:
    uVar7 = 1;
    uVar4 = 0xef;
    break;
  case 0xed:
    uVar7 = 2;
    uVar4 = 0xf0;
    break;
  case 0xee:
    uVar7 = 2;
    uVar4 = 0xf1;
    break;
  case 0xef:
    uVar7 = 1;
    uVar4 = 0xf2;
    break;
  case 0xf0:
    uVar7 = 2;
    uVar4 = 0xf3;
    break;
  case 0xf1:
    uVar7 = 1;
    uVar4 = 0xf4;
    break;
  case 0xf2:
    uVar7 = 2;
    uVar4 = 0xf5;
    break;
  case 0xf3:
    uVar7 = 1;
    uVar4 = 0xfd;
    break;
  case 0xf4:
    uVar7 = 3;
    uVar4 = 0xfe;
    break;
  case 0xf5:
    uVar7 = 1;
    uVar4 = 0xf6;
    break;
  case 0xf6:
    uVar7 = 2;
    uVar4 = 0xf7;
    break;
  case 0xf7:
    uVar7 = 2;
    uVar4 = 0xf8;
    break;
  case 0xf8:
    uVar7 = 2;
    uVar4 = 0xf9;
    break;
  case 0xf9:
    uVar7 = 2;
    uVar4 = 0xfa;
    break;
  case 0xfa:
    uVar7 = 2;
    uVar4 = 0xfb;
    break;
  case 0xfb:
    uVar7 = 2;
    uVar4 = 0xfc;
    break;
  case 0xfc:
    uVar7 = 1;
    uVar4 = 0xff;
    break;
  case 0xfd:
    uVar7 = 2;
    uVar4 = 0x100;
    break;
  case 0xfe:
    uVar7 = 0;
    uVar4 = 0x101;
    break;
  case 0xff:
    uVar7 = 1;
    uVar4 = 0x102;
    break;
  case 0x100:
    uVar7 = 1;
    uVar4 = 0x103;
    break;
  case 0x101:
    uVar7 = 1;
    uVar4 = 0x104;
    break;
  case 0x102:
    uVar7 = 1;
    uVar4 = 0x105;
    break;
  case 0x103:
    uVar7 = 1;
    uVar4 = 0x106;
    break;
  case 0x104:
    uVar7 = 2;
    uVar4 = 0x107;
    break;
  case 0x105:
    uVar7 = 1;
    uVar4 = 0x108;
    break;
  case 0x106:
    uVar7 = 1;
    uVar4 = 0x109;
    break;
  case 0x107:
    uVar7 = 2;
    uVar4 = 0x10a;
    break;
  case 0x108:
    uVar7 = 1;
    uVar4 = 0x10b;
    break;
  case 0x109:
    uVar7 = 1;
    uVar4 = 0x10c;
    break;
  case 0x10a:
    uVar7 = 1;
    uVar4 = 0x10d;
    break;
  case 0x10b:
    uVar7 = 1;
    uVar4 = 0x10e;
    break;
  case 0x10c:
    uVar7 = 1;
    uVar4 = 0x10f;
    break;
  case 0x10d:
    uVar7 = 2;
    uVar4 = 0x110;
    break;
  case 0x10e:
    uVar7 = 1;
    uVar4 = 0x111;
    break;
  case 0x10f:
    uVar7 = 0;
    uVar4 = 0x112;
    break;
  case 0x110:
    uVar7 = 0;
    uVar4 = 0x113;
    break;
  case 0x111:
    uVar7 = 0;
    uVar4 = 0x114;
    break;
  case 0x112:
    uVar7 = 1;
    uVar4 = 0x115;
    break;
  case 0x113:
    uVar7 = 1;
    uVar4 = 0x116;
    break;
  case 0x114:
    uVar7 = 0;
    uVar4 = 0x117;
    break;
  case 0x115:
    uVar7 = 1;
    uVar4 = 0x118;
    break;
  case 0x116:
    uVar7 = 1;
    uVar4 = 0x119;
    break;
  case 0x117:
    uVar7 = 0;
    uVar4 = 0x11a;
    break;
  case 0x118:
    uVar7 = 0;
    uVar4 = 0x11b;
    break;
  case 0x119:
    uVar7 = 0;
    uVar4 = 0x11c;
    break;
  case 0x11a:
    uVar7 = 0;
    uVar4 = 0x11d;
    break;
  case 0x11b:
    uVar7 = 0;
    uVar4 = 0x11e;
    break;
  case 0x11c:
    uVar7 = 0;
    uVar4 = 0x11f;
    break;
  case 0x11d:
    uVar7 = 0;
    uVar4 = 0x120;
    break;
  case 0x11e:
    uVar7 = 1;
    uVar4 = 0x121;
    break;
  case 0x11f:
    uVar7 = 2;
    uVar4 = 0x122;
    break;
  case 0x120:
    uVar7 = 0;
    uVar4 = 0x123;
    break;
  case 0x121:
    uVar7 = 0;
    uVar4 = 0x124;
    break;
  case 0x122:
    uVar7 = 0;
    uVar4 = 0x125;
    break;
  case 0x123:
    uVar7 = 0;
    uVar4 = 0x126;
    break;
  case 0x124:
    uVar7 = 0;
    uVar4 = 0x127;
    break;
  case 0x125:
    uVar7 = 0;
    uVar4 = 0x128;
    break;
  default:
    goto switchD_1012b3a1_default;
  }
  CParse__Production(D3DXShader__CParse__s_pParse,uVar4,uVar7);
switchD_1012b3a1_default:
  iVar2 = D3DXShader__d3dxshader_val;
  iVar5 = (int)*(short *)((int)&D3DXShader__d3dxshader_lhs + iVar5 * 2);
  D3DXShader__d3dxshader_ssp = D3DXShader__d3dxshader_ssp + -iVar6;
  D3DXShader__d3dxshader_vsp = D3DXShader__d3dxshader_vsp + -iVar6;
  iVar6 = (int)*D3DXShader__d3dxshader_ssp;
  if ((iVar6 == 0) && (iVar5 == 0)) {
    D3DXShader__d3dxshader_ssp = D3DXShader__d3dxshader_ssp + 1;
    iVar6 = 0x28;
    *D3DXShader__d3dxshader_ssp = 0x28;
    D3DXShader__d3dxshader_vsp = D3DXShader__d3dxshader_vsp + 1;
    *D3DXShader__d3dxshader_vsp = D3DXShader__d3dxshader_val;
    if ((D3DXShader__d3dxshader_char < 0) &&
       (D3DXShader__d3dxshader_char = CParse__Token(D3DXShader__CParse__s_pParse), D3DXShader__d3dxshader_char < 0)) {
      D3DXShader__d3dxshader_char = 0;
    }
    if (D3DXShader__d3dxshader_char == 0) {
      return 0;
    }
  }
  else {
    iVar3 = (int)*(short *)((int)&D3DXShader__d3dxshader_gindex + iVar5 * 2);
    if (((iVar3 == 0) || (uVar4 = iVar3 + iVar6, 0xd88 < uVar4)) ||
       (*(short *)((int)&D3DXShader__d3dxshader_check + uVar4 * 2) != iVar6)) {
      sVar1 = *(short *)((int)&D3DXShader__d3dxshader_dgoto + iVar5 * 2);
    }
    else {
      sVar1 = *(short *)((int)&D3DXShader__d3dxshader_table + uVar4 * 2);
    }
    if (&DAT_101d6b5e <= D3DXShader__d3dxshader_ssp) {
LAB_1012c0d8:
      CParse__Error((CParse *)D3DXShader__d3dxshader_ssp,(char *)D3DXShader__CParse__s_pParse,"yacc stack overflow");
      return 1;
    }
    D3DXShader__d3dxshader_ssp = D3DXShader__d3dxshader_ssp + 1;
    iVar6 = (int)sVar1;
    *D3DXShader__d3dxshader_ssp = sVar1;
    D3DXShader__d3dxshader_vsp = D3DXShader__d3dxshader_vsp + 1;
    *D3DXShader__d3dxshader_vsp = iVar2;
  }
  goto LAB_1012b278;
}

// ==========================================================================
// TokenEqual
// Address: 101463a7   Size: 183 bytes
// ==========================================================================
bool __fastcall D3DXShader_TokenEqual(int *param_1,int *param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  bool bVar5;
  
  if (*param_1 != *param_2) {
    return false;
  }
  switch(*param_1) {
  case 0:
  case 2:
  case 3:
  case 4:
    bVar5 = param_1[2] == param_2[2];
    goto LAB_101463bf;
  case 1:
    pbVar2 = (byte *)(param_2 + 2);
    pbVar4 = (byte *)(param_1 + 2);
    do {
      bVar1 = *pbVar4;
      bVar5 = bVar1 < *pbVar2;
      if (bVar1 != *pbVar2) goto LAB_101463eb;
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar5 = bVar1 < pbVar2[1];
      if (bVar1 != pbVar2[1]) goto LAB_101463eb;
      pbVar4 = pbVar4 + 2;
      pbVar2 = pbVar2 + 2;
    } while (bVar1 != 0);
    break;
  case 5:
  case 6:
  case 7:
  case 8:
    if (*(double *)(param_1 + 2) == *(double *)(param_2 + 2)) {
      return true;
    }
    return false;
  case 9:
    pbVar4 = (byte *)param_2[2];
    pbVar2 = (byte *)param_1[2];
    do {
      bVar1 = *pbVar2;
      bVar5 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) goto LAB_101463eb;
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_101463eb;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    break;
  case 10:
    pbVar4 = (byte *)param_2[2];
    pbVar2 = (byte *)param_1[2];
    do {
      bVar1 = *pbVar2;
      bVar5 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_10146451:
        uVar3 = -(uint)bVar5 | 1;
        goto LAB_10146456;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_10146451;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    uVar3 = 0;
LAB_10146456:
    return uVar3 == 0;
  default:
    goto switchD_101463b2_default;
  }
  uVar3 = 0;
LAB_101463f0:
  bVar5 = uVar3 == 0;
LAB_101463bf:
  if (!bVar5) {
    return false;
  }
switchD_101463b2_default:
  return true;
LAB_101463eb:
  uVar3 = -(uint)bVar5 | 1;
  goto LAB_101463f0;
}

// ==========================================================================
// GetUsageAndIndex
// Address: 1015c999   Size: 788 bytes
// Mangled: ?GetUsageAndIndex@D3DXShader@@YGJPBDPAE1@Z
// ==========================================================================
/* long __stdcall D3DXShader_GetUsageAndIndex(char const *,unsigned char *,unsigned char *) */

long D3DXShader_GetUsageAndIndex(char *param_1,uchar *param_2,uchar *param_3)

{
  char cVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  char *in_ECX;
  undefined1 *in_EDX;
  uint uVar7;
  char *pcVar8;
  byte local_21;
  char local_20 [24];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_20 + 0x1c);
  cVar1 = *in_ECX;
  pcVar8 = in_ECX;
  while ((cVar1 != '\0' && (iVar4 = __o_isalpha(), iVar4 != 0))) {
    pcVar8 = pcVar8 + 1;
    cVar1 = *pcVar8;
  }
  uVar7 = 0;
  if (*pcVar8 == '\0') {
    local_21 = 0;
  }
  else {
    local_21 = atoi();
    if (0xf < local_21) {
      *in_EDX = 0;
      *param_1 = -1;
      goto LAB_1015c9fb;
    }
  }
  uVar3 = (int)pcVar8 - (int)in_ECX;
  if ((uVar3 == 0) || (0x14 < uVar3)) goto LAB_1015c9fb;
  if (*pcVar8 != '\0') {
    do {
      iVar4 = __o_isdigit();
      if (iVar4 == 0) break;
      pcVar8 = pcVar8 + 1;
    } while (*pcVar8 != '\0');
    if (*pcVar8 != '\0') goto LAB_1015c9fb;
  }
  if (*in_ECX != '\0') {
    iVar4 = -(int)in_ECX;
    do {
      iVar5 = __o_isalpha();
      if (iVar5 == 0) break;
      cVar1 = toupper();
      in_ECX[(int)(local_20 + iVar4)] = cVar1;
      in_ECX = in_ECX + 1;
    } while (*in_ECX != '\0');
  }
  iVar4 = 0;
  local_20[uVar3] = '\0';
  do {
    if (local_20[iVar4] != "POSITION"[iVar4]) {
      iVar4 = 0;
      goto LAB_1015ca9a;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 9);
  uVar6 = 0;
  goto LAB_1015cc9c;
  while (iVar4 = iVar4 + 1, iVar4 != 0xc) {
LAB_1015ca9a:
    if (local_20[iVar4] != "BLENDWEIGHT"[iVar4]) {
      iVar4 = 0;
      goto LAB_1015caba;
    }
  }
  uVar6 = 1;
  goto LAB_1015cc9c;
  while (iVar4 = iVar4 + 1, iVar4 != 0xd) {
LAB_1015caba:
    if (local_20[iVar4] != "BLENDINDICES"[iVar4]) {
      iVar4 = 0;
      goto LAB_1015cada;
    }
  }
  uVar6 = 2;
  goto LAB_1015cc9c;
  while (iVar4 = iVar4 + 1, iVar4 != 7) {
LAB_1015cada:
    if (local_20[iVar4] != "NORMAL"[iVar4]) {
      iVar4 = 0;
      uVar6 = 6;
      goto LAB_1015cafd;
    }
  }
  uVar6 = 3;
  goto LAB_1015cc9c;
  while (iVar4 = iVar4 + 1, iVar4 != 6) {
LAB_1015cafd:
    if (local_20[iVar4] != "PSIZE"[iVar4]) {
      iVar4 = 0;
      goto LAB_1015cb1c;
    }
  }
  uVar6 = 4;
  goto LAB_1015cc9c;
  while (iVar4 = iVar4 + 1, iVar4 != 9) {
LAB_1015cb1c:
    if (local_20[iVar4] != "TEXCOORD"[iVar4]) {
      iVar4 = 0;
      goto LAB_1015cb3c;
    }
  }
  uVar6 = 5;
  goto LAB_1015cc9c;
  while (iVar4 = iVar4 + 1, iVar4 != 8) {
LAB_1015cb3c:
    if (local_20[iVar4] != "TANGENT"[iVar4]) {
      iVar4 = 0;
      goto LAB_1015cb5a;
    }
  }
  goto LAB_1015cc9c;
  while (iVar4 = iVar4 + 1, iVar4 != 9) {
LAB_1015cb5a:
    if (local_20[iVar4] != "BINORMAL"[iVar4]) {
      iVar4 = 0;
      goto LAB_1015cb7a;
    }
  }
  uVar6 = 7;
  goto LAB_1015cc9c;
  while (iVar4 = iVar4 + 1, iVar4 != 0xb) {
LAB_1015cb7a:
    if (local_20[iVar4] != "TESSFACTOR"[iVar4]) {
      iVar4 = 0;
      goto LAB_1015cb9a;
    }
  }
  uVar6 = 8;
  goto LAB_1015cc9c;
  while (iVar4 = iVar4 + 1, iVar4 != 10) {
LAB_1015cb9a:
    if (local_20[iVar4] != "POSITIONT"[iVar4]) {
      iVar4 = 0;
      goto LAB_1015cbba;
    }
  }
  uVar6 = 9;
  goto LAB_1015cc9c;
  while (iVar4 = iVar4 + 1, iVar4 != 6) {
LAB_1015cbba:
    if (local_20[iVar4] != "COLOR"[iVar4]) {
      iVar4 = 0;
      goto LAB_1015cbda;
    }
  }
  uVar7 = (uint)local_21;
  goto LAB_1015cc9a;
  while (iVar4 = iVar4 + 1, iVar4 != 4) {
LAB_1015cbda:
    if (local_20[iVar4] != ((GhidraExtAny *)&s_FOG)[iVar4]) {
      iVar4 = 0;
      goto LAB_1015cbf7;
    }
  }
  uVar6 = 0xb;
  goto LAB_1015cc9c;
  while (iVar4 = iVar4 + 1, iVar4 != 6) {
LAB_1015cbf7:
    if (local_20[iVar4] != "DEPTH"[iVar4]) {
      iVar4 = 0;
      goto LAB_1015cc13;
    }
  }
  uVar6 = 0xc;
  goto LAB_1015cc9c;
  while (iVar4 = iVar4 + 1, iVar4 != 7) {
LAB_1015cc13:
    if (local_20[iVar4] != "SAMPLE"[iVar4]) {
      iVar4 = 0;
      goto LAB_1015cc30;
    }
  }
  uVar6 = 0xd;
  goto LAB_1015cc9c;
  while (iVar4 = iVar4 + 1, iVar4 != 6) {
LAB_1015cc30:
    if (local_20[iVar4] != "VFACE"[iVar4]) {
      iVar4 = 0;
      goto LAB_1015cc4c;
    }
  }
  uVar6 = 0xe;
  goto LAB_1015cc9c;
  while (iVar4 = iVar4 + 1, iVar4 != 5) {
LAB_1015cc4c:
    if (local_20[iVar4] != ((GhidraExtAny *)&s_VPOS)[iVar4]) {
      iVar4 = 0;
      goto LAB_1015cc6c;
    }
  }
  uVar6 = 0xf;
  goto LAB_1015cc9c;
  while (iVar4 = iVar4 + 1, iVar4 != 8) {
LAB_1015cc6c:
    if (local_20[iVar4] != "DIFFUSE"[iVar4]) goto LAB_1015cc85;
  }
  goto LAB_1015cc9a;
  while (uVar7 = uVar7 + 1, uVar7 != 9) {
LAB_1015cc85:
    if (local_20[uVar7] != "SPECULAR"[uVar7]) goto LAB_1015c9fb;
  }
  uVar7 = 1;
LAB_1015cc9a:
  local_21 = (byte)uVar7;
  uVar6 = 10;
LAB_1015cc9c:
  *in_EDX = uVar6;
  *param_1 = local_21;
LAB_1015c9fb:
  lVar2 = __security_check_cookie(local_8 ^ (uint)(local_20 + 0x1c));
  return lVar2;
}

// ==========================================================================
// d3dxasm_parse
// Address: 1015ccb3   Size: 1304 bytes
// Mangled: ?d3dxasm_parse@D3DXShader@@YGHXZ
// ==========================================================================
/* int __stdcall D3DXShader_d3dxasm_parse(void) */

int D3DXShader_d3dxasm_parse(void)

{
  short sVar1;
  int iVar2;
  CAssembler *self;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  D3DXShader__d3dxasm_char = -1;
  D3DXShader__d3dxasm_nerrs = 0;
  D3DXShader__d3dxasm_errflag = 0;
  iVar6 = 0;
  D3DXShader__d3dxasm_ssp = (short *)&D3DXShader__d3dxasm_ss;
  D3DXShader__d3dxasm_vsp = (int *)&D3DXShader__d3dxasm_vs;
  GhidraSub(&(D3DXShader__d3dxasm_ss), 0, 2) = 0;
LAB_1015ccec:
  do {
    iVar5 = (int)*(short *)((int)&D3DXShader__d3dxasm_defred + iVar6 * 2);
    if (iVar5 == 0) {
      if ((D3DXShader__d3dxasm_char < 0) &&
         (D3DXShader__d3dxasm_char = CAssembler__Token(D3DXShader__CAssembler__s_pAsm), D3DXShader__d3dxasm_char < 0)) {
        D3DXShader__d3dxasm_char = 0;
      }
      iVar5 = (int)*(short *)((int)&D3DXShader__d3dxasm_sindex + iVar6 * 2);
      if (((iVar5 != 0) && (uVar4 = iVar5 + D3DXShader__d3dxasm_char, uVar4 < 0x128)) &&
         (*(short *)((int)&D3DXShader__d3dxasm_check + uVar4 * 2) == D3DXShader__d3dxasm_char)) {
        if ((short *)0x101d7efd < D3DXShader__d3dxasm_ssp) goto LAB_1015d1b2;
        sVar1 = *(short *)((int)&D3DXShader__d3dxasm_table + uVar4 * 2);
        D3DXShader__d3dxasm_ssp = D3DXShader__d3dxasm_ssp + 1;
        D3DXShader__d3dxasm_char = -1;
        *D3DXShader__d3dxasm_ssp = sVar1;
        iVar5 = D3DXShader__d3dxasm_errflag;
        D3DXShader__d3dxasm_vsp = D3DXShader__d3dxasm_vsp + 1;
        iVar6 = (int)sVar1;
        *D3DXShader__d3dxasm_vsp = D3DXShader__d3dxasm_lval;
        if (0 < iVar5) {
          D3DXShader__d3dxasm_errflag = D3DXShader__d3dxasm_errflag + -1;
        }
        goto LAB_1015ccec;
      }
      iVar5 = (int)*(short *)((int)&D3DXShader__d3dxasm_rindex + iVar6 * 2);
      self = (CAssembler *)0x0;
      if (((iVar5 == 0) || (self = (CAssembler *)(iVar5 + D3DXShader__d3dxasm_char), (CAssembler *)0x127 < self)
          ) || (*(short *)((int)&D3DXShader__d3dxasm_check + (int)self * 2) != D3DXShader__d3dxasm_char)) {
        if (D3DXShader__d3dxasm_errflag == 0) {
          CAssembler__Error(self,(char *)D3DXShader__CAssembler__s_pAsm,"syntax error");
          D3DXShader__d3dxasm_nerrs = D3DXShader__d3dxasm_nerrs + 1;
        }
        if (D3DXShader__d3dxasm_errflag < 3) {
          D3DXShader__d3dxasm_errflag = 3;
          while (((iVar6 = (int)*(short *)((int)&D3DXShader__d3dxasm_sindex + *D3DXShader__d3dxasm_ssp * 2), iVar6 == 0 ||
                  (uVar4 = iVar6 + 0x100, 0x127 < uVar4)) ||
                 (*(short *)((int)&D3DXShader__d3dxasm_check + uVar4 * 2) != 0x100))) {
            if (D3DXShader__d3dxasm_ssp < (short *)((int)&D3DXShader__d3dxasm_ss + 1U)) {
              D3DXShader__d3dxasm_errflag = 3;
              return 1;
            }
            D3DXShader__d3dxasm_ssp = D3DXShader__d3dxasm_ssp + -1;
            D3DXShader__d3dxasm_vsp = D3DXShader__d3dxasm_vsp + -1;
          }
          if ((short *)0x101d7efd < D3DXShader__d3dxasm_ssp) goto LAB_1015d1b2;
          sVar1 = *(short *)((int)&D3DXShader__d3dxasm_table + uVar4 * 2);
          D3DXShader__d3dxasm_ssp = D3DXShader__d3dxasm_ssp + 1;
          iVar6 = (int)sVar1;
          *D3DXShader__d3dxasm_ssp = sVar1;
          D3DXShader__d3dxasm_vsp = D3DXShader__d3dxasm_vsp + 1;
          *D3DXShader__d3dxasm_vsp = D3DXShader__d3dxasm_lval;
        }
        else {
          if (D3DXShader__d3dxasm_char == 0) {
            return 1;
          }
          D3DXShader__d3dxasm_char = -1;
        }
        goto LAB_1015ccec;
      }
      iVar5 = (int)*(short *)((int)&D3DXShader__d3dxasm_table + (int)self * 2);
    }
    iVar6 = (int)*(short *)((int)&D3DXShader__d3dxasm_len + iVar5 * 2);
    D3DXShader__d3dxasm_val = D3DXShader__d3dxasm_vsp[1 - iVar6];
    switch(iVar5) {
    case 1:
      uVar7 = 0;
      uVar4 = 0;
      break;
    case 2:
      uVar7 = 1;
      uVar4 = 1;
      break;
    case 3:
      uVar7 = 1;
      uVar4 = 2;
      break;
    case 4:
      uVar7 = 2;
      uVar4 = 3;
      break;
    case 5:
      uVar7 = 1;
      uVar4 = 4;
      break;
    case 6:
      uVar7 = 1;
      uVar4 = 5;
      break;
    case 7:
      uVar7 = 0;
      uVar4 = 6;
      break;
    case 8:
      uVar7 = 1;
      uVar4 = 7;
      break;
    case 9:
      uVar7 = 1;
      uVar4 = 8;
      break;
    case 10:
      uVar7 = 1;
      uVar4 = 9;
      break;
    case 0xb:
      uVar7 = 1;
      uVar4 = 10;
      break;
    case 0xc:
      uVar7 = 2;
      uVar4 = 0xb;
      break;
    case 0xd:
      uVar7 = 1;
      uVar4 = 0xc;
      break;
    case 0xe:
      uVar7 = 2;
      uVar4 = 0xd;
      break;
    case 0xf:
      uVar7 = 3;
      uVar4 = 0xe;
      break;
    case 0x10:
      uVar7 = 4;
      uVar4 = 0xf;
      break;
    case 0x11:
      uVar7 = 5;
      uVar4 = 0x10;
      break;
    case 0x12:
      uVar7 = 6;
      uVar4 = 0x11;
      break;
    case 0x13:
      uVar7 = 6;
      uVar4 = 0x12;
      break;
    case 0x14:
      uVar7 = 6;
      uVar4 = 0x13;
      break;
    case 0x15:
      uVar7 = 3;
      uVar4 = 0x14;
      break;
    case 0x16:
      uVar7 = 2;
      uVar4 = 0x15;
      break;
    case 0x17:
      uVar7 = 3;
      uVar4 = 0x16;
      break;
    case 0x18:
      uVar7 = 1;
      uVar4 = 0x17;
      break;
    case 0x19:
      uVar7 = 2;
      uVar4 = 0x18;
      break;
    case 0x1a:
      uVar7 = 1;
      uVar4 = 0x19;
      break;
    case 0x1b:
      uVar7 = 1;
      uVar4 = 0x1a;
      break;
    case 0x1c:
      uVar7 = 1;
      uVar4 = 0x1b;
      break;
    case 0x1d:
      uVar7 = 2;
      uVar4 = 0x1c;
      break;
    case 0x1e:
      uVar7 = 1;
      uVar4 = 0x1d;
      break;
    case 0x1f:
      uVar7 = 2;
      uVar4 = 0x1e;
      break;
    case 0x20:
      uVar7 = 1;
      uVar4 = 0x21;
      break;
    case 0x21:
      uVar7 = 2;
      uVar4 = 0x22;
      break;
    case 0x22:
      uVar7 = 1;
      uVar4 = 0x23;
      break;
    case 0x23:
      uVar7 = 2;
      uVar4 = 0x24;
      break;
    case 0x24:
      uVar7 = 1;
      uVar4 = 0x25;
      break;
    case 0x25:
      uVar7 = 1;
      uVar4 = 0x26;
      break;
    case 0x26:
      uVar7 = 0;
      uVar4 = 0x27;
      break;
    case 0x27:
      uVar7 = 0;
      uVar4 = 0x28;
      break;
    case 0x28:
      uVar7 = 1;
      uVar4 = 0x29;
      break;
    case 0x29:
      uVar7 = 1;
      uVar4 = 0x2a;
      break;
    case 0x2a:
      uVar7 = 1;
      uVar4 = 0x2b;
      break;
    case 0x2b:
      uVar7 = 1;
      uVar4 = 0x2c;
      break;
    case 0x2c:
      uVar7 = 1;
      uVar4 = 0x2d;
      break;
    case 0x2d:
      uVar7 = 1;
      uVar4 = 0x2e;
      break;
    case 0x2e:
      uVar7 = 1;
      uVar4 = 0x2f;
      break;
    case 0x2f:
      uVar7 = 1;
      uVar4 = 0x30;
      break;
    case 0x30:
      uVar7 = 1;
      uVar4 = 0x31;
      break;
    case 0x31:
      uVar7 = 0;
      uVar4 = 0x32;
      break;
    case 0x32:
      uVar7 = 0;
      uVar4 = 0x33;
      break;
    case 0x33:
      uVar7 = 0;
      uVar4 = 0x34;
      break;
    case 0x34:
      uVar7 = 0;
      uVar4 = 0x35;
      break;
    case 0x35:
      uVar7 = 0;
      uVar4 = 0x36;
      break;
    case 0x36:
      uVar7 = 0;
      uVar4 = 0x37;
      break;
    case 0x37:
      uVar7 = 0;
      uVar4 = 0x38;
      break;
    case 0x38:
      uVar7 = 0;
      uVar4 = 0x39;
      break;
    case 0x39:
      uVar7 = 0;
      uVar4 = 0x3a;
      break;
    case 0x3a:
      uVar7 = 0;
      uVar4 = 0x3b;
      break;
    case 0x3b:
      uVar7 = 0;
      uVar4 = 0x3c;
      break;
    case 0x3c:
      uVar7 = 0;
      uVar4 = 0x3d;
      break;
    case 0x3d:
      uVar7 = 0;
      uVar4 = 0x3e;
      break;
    case 0x3e:
      uVar7 = 0;
      uVar4 = 0x3f;
      break;
    default:
      goto switchD_1015ce13_default;
    }
    CAssembler__Production(D3DXShader__CAssembler__s_pAsm,uVar4,uVar7);
switchD_1015ce13_default:
    iVar2 = D3DXShader__d3dxasm_val;
    iVar5 = (int)*(short *)((int)&D3DXShader__d3dxasm_lhs + iVar5 * 2);
    D3DXShader__d3dxasm_ssp = D3DXShader__d3dxasm_ssp + -iVar6;
    D3DXShader__d3dxasm_vsp = D3DXShader__d3dxasm_vsp + -iVar6;
    iVar6 = (int)*D3DXShader__d3dxasm_ssp;
    if ((iVar6 == 0) && (iVar5 == 0)) {
      D3DXShader__d3dxasm_ssp = D3DXShader__d3dxasm_ssp + 1;
      iVar6 = 0x10;
      *D3DXShader__d3dxasm_ssp = 0x10;
      D3DXShader__d3dxasm_vsp = D3DXShader__d3dxasm_vsp + 1;
      *D3DXShader__d3dxasm_vsp = D3DXShader__d3dxasm_val;
      if ((D3DXShader__d3dxasm_char < 0) &&
         (D3DXShader__d3dxasm_char = CAssembler__Token(D3DXShader__CAssembler__s_pAsm), D3DXShader__d3dxasm_char < 0)) {
        D3DXShader__d3dxasm_char = 0;
      }
      if (D3DXShader__d3dxasm_char == 0) {
        return 0;
      }
    }
    else {
      iVar3 = (int)*(short *)(iVar5 * 2 + 0x100305f0);
      if ((iVar3 == 0) ||
         ((uVar4 = iVar3 + iVar6, 0x127 < uVar4 ||
          (*(short *)((int)&D3DXShader__d3dxasm_check + uVar4 * 2) != iVar6)))) {
        sVar1 = *(short *)((int)&D3DXShader__d3dxasm_dgoto + iVar5 * 2);
      }
      else {
        sVar1 = *(short *)((int)&D3DXShader__d3dxasm_table + uVar4 * 2);
      }
      if (&DAT_101d7efe <= D3DXShader__d3dxasm_ssp) {
LAB_1015d1b2:
        CAssembler__Error((CAssembler *)D3DXShader__d3dxasm_ssp,(char *)D3DXShader__CAssembler__s_pAsm,"yacc stack overflow"
                         );
        return 1;
      }
      D3DXShader__d3dxasm_ssp = D3DXShader__d3dxasm_ssp + 1;
      iVar6 = (int)sVar1;
      *D3DXShader__d3dxasm_ssp = sVar1;
      D3DXShader__d3dxasm_vsp = D3DXShader__d3dxasm_vsp + 1;
      *D3DXShader__d3dxasm_vsp = iVar2;
    }
  } while( true );
}

// ==========================================================================
// RegisterHash
// Address: 1015d2c9   Size: 60 bytes
// Mangled: ?RegisterHash@D3DXShader@@YGIPBD@Z
// ==========================================================================
/* unsigned int __stdcall D3DXShader_RegisterHash(char const *) */

uint D3DXShader_RegisterHash(char *param_1)

{
  int iVar1;
  char *in_ECX;
  uint uVar2;
  
  uVar2 = 0;
  if ((in_ECX == (char *)0x0) || (*in_ECX == '\0')) {
    uVar2 = 0;
  }
  else {
    do {
      in_ECX = in_ECX + 1;
      iVar1 = toupper();
      uVar2 = uVar2 * 0x13 + iVar1;
    } while (*in_ECX != '\0');
    uVar2 = uVar2 % 7;
  }
  return uVar2;
}

// ==========================================================================
// D3DXShader__compare
// Address: 101601f0   Size: 168 bytes
// Mangled: ?compare@D3DXShader@@YAHPBX0@Z
// ==========================================================================
/* int __cdecl D3DXShader_compare(void const *,void const *) */

int __cdecl D3DXShader_compare(void *param_1,void *param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  
  pbVar7 = (byte *)**(undefined4 **)param_1;
  if ((((*(short *)pbVar7 == 0x5f76) || (*(short *)pbVar7 == 0x5f72)) ||
      (*(short *)pbVar7 == 0x5f6f)) ||
     (((pbVar6 = (byte *)**(undefined4 **)param_2, *(short *)pbVar6 == 0x5f76 ||
       (*(short *)pbVar6 == 0x5f72)) ||
      (pbVar3 = pbVar7, pbVar4 = pbVar6, *(short *)pbVar6 == 0x5f6f)))) {
    pbVar6 = (byte *)**(undefined4 **)param_2;
    do {
      bVar1 = *pbVar7;
      bVar8 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_1016028e:
        return -(uint)bVar8 | 1;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar8 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_1016028e;
      pbVar7 = pbVar7 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
  }
  else {
    do {
      bVar1 = pbVar3[2];
      bVar2 = pbVar4[2];
      bVar8 = bVar1 < bVar2;
      if (bVar1 != bVar2) {
LAB_10160255:
        uVar5 = -(uint)bVar8 | 1;
        goto LAB_1016025a;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[3];
      bVar8 = bVar1 < pbVar4[3];
      if (bVar1 != pbVar4[3]) goto LAB_10160255;
      pbVar3 = pbVar3 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    uVar5 = 0;
LAB_1016025a:
    if (uVar5 == 0) {
      uVar5 = memcmp(pbVar7,pbVar6,2);
    }
  }
  return uVar5;
}

// ==========================================================================
// CalcNumRegisters
// Address: 10160939   Size: 182 bytes
// Mangled: ?CalcNumRegisters@D3DXShader@@YGJPAVCNode@1@PAI1@Z
// ==========================================================================
/* long __stdcall D3DXShader_CalcNumRegisters(class CNode *,unsigned int *,unsigned int
   *) */

long D3DXShader_CalcNumRegisters(CNode *param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  int in_ECX;
  undefined4 uVar5;
  int *in_EDX;
  CNode *pCVar6;
  uint *unaff_ESI;
  uint *unaff_EDI;
  CNode local_10 [4];
  int local_c;
  uint local_8;
  
  pCVar6 = local_10;
  if (param_1 != (CNode *)0x0) {
    pCVar6 = param_1;
  }
  if (*(int *)(in_ECX + 4) == 9) {
    iVar1 = *(int *)(in_ECX + 0x10);
    iVar2 = 1;
    if ((iVar1 == 1) || (iVar1 == 0)) {
      uVar5 = *(undefined4 *)(in_ECX + 0x1c);
    }
    else if (iVar1 == 2) {
      uVar5 = *(undefined4 *)(in_ECX + 0x18);
      iVar2 = *(int *)(in_ECX + 0x1c);
    }
    else {
      if (iVar1 != 3) {
        return -0x7fffbffb;
      }
      uVar5 = 1;
    }
    *in_EDX = iVar2;
    *(undefined4 *)pCVar6 = uVar5;
  }
  else if (*(int *)(in_ECX + 4) == 8) {
    lVar3 = CalcNumRegisters(pCVar6,unaff_EDI,unaff_ESI);
    if (lVar3 < 0) {
      return lVar3;
    }
    *in_EDX = *(int *)(in_ECX + 0x14) * *in_EDX;
  }
  else {
    if (*(int *)(in_ECX + 4) != 1) {
      return -0x7fffbffb;
    }
    *in_EDX = 0;
    *(undefined4 *)pCVar6 = 0;
    do {
      lVar3 = CalcNumRegisters((CNode *)&local_8,unaff_EDI,unaff_ESI);
      if (lVar3 < 0) {
        return lVar3;
      }
      *in_EDX = *in_EDX + local_c;
      uVar4 = *(uint *)pCVar6;
      if (*(uint *)pCVar6 < local_8) {
        uVar4 = local_8;
      }
      *(uint *)pCVar6 = uVar4;
      in_ECX = *(int *)(in_ECX + 0xc);
    } while (in_ECX != 0);
  }
  return 0;
}

// ==========================================================================
// EmitDefaultValue
// Address: 10160af0   Size: 219 bytes
// Mangled: ?EmitDefaultValue@D3DXShader@@YGJPAVCCommentBlock@1@IIPAVCNode@1@PAK@Z
// ==========================================================================
/* long __stdcall D3DXShader_EmitDefaultValue(class CCommentBlock *,unsigned
   int,unsigned int,class CNode *,unsigned long *) */

long D3DXShader_EmitDefaultValue
               (CCommentBlock *param_1,uint param_2,uint param_3,CNode *param_4,ulong *param_5)

{
  int iVar1;
  size_t sVar2;
  CCommentBlock *in_ECX;
  float *pfVar3;
  int in_EDX;
  int iVar4;
  CD3DXNEW *unaff_ESI;
  long lVar5;
  float *pfVar6;
  uint unaff_EDI;
  float *pfVar7;
  CCommentBlock *pCVar8;
  
  lVar5 = 0;
  pfVar7 = (float *)0x0;
  if (*(int *)(param_2 + 4) == 0xd) {
    iVar4 = *(int *)(param_2 + 0x20);
    if (*(int *)(iVar4 + 4) == 1) {
      pfVar7 = operator_new(unaff_EDI,unaff_ESI);
      if (pfVar7 == (float *)0x0) {
        lVar5 = -0x7ff8fff2;
      }
      else {
        sVar2 = in_EDX << 4;
        memset(pfVar7,0,sVar2);
        if (in_EDX != 0) {
          pfVar6 = pfVar7;
          do {
            if (param_1 != (CCommentBlock *)0x0) {
              pfVar3 = pfVar6;
              pCVar8 = param_1;
              do {
                iVar1 = *(int *)(iVar4 + 8);
                if (*(int *)(iVar1 + 0x10) == 3) {
                  *pfVar3 = (float)*(double *)(iVar1 + 0x18);
                }
                else {
                  *pfVar3 = *(float *)(iVar1 + 0x18);
                }
                iVar4 = *(int *)(iVar4 + 0xc);
                pfVar3 = pfVar3 + 1;
                pCVar8 = (CCommentBlock *)((int)&pCVar8[-1].field_0x8 + 7);
              } while (pCVar8 != (CCommentBlock *)0x0);
            }
            pfVar6 = pfVar6 + 4;
            in_EDX = in_EDX + -1;
          } while (in_EDX != 0);
        }
        lVar5 = CCommentBlock__Add(in_ECX,pfVar7,sVar2,6,(ulong *)param_3);
      }
    }
    BasePrivate__Delete(pfVar7);
  }
  else {
    lVar5 = 0;
  }
  return lVar5;
}

// ==========================================================================
// EmitZeroDefaultValue
// Address: 10160bd1   Size: 107 bytes
// Mangled: ?EmitZeroDefaultValue@D3DXShader@@YGJPAVCCommentBlock@1@IPAK@Z
// ==========================================================================
/* long __stdcall D3DXShader_EmitZeroDefaultValue(class CCommentBlock *,unsigned
   int,unsigned long *) */

long D3DXShader_EmitZeroDefaultValue(CCommentBlock *param_1,uint param_2,ulong *param_3)

{
  CCommentBlock *in_ECX;
  uint in_EDX;
  CD3DXNEW *unaff_ESI;
  long lVar1;
  uint unaff_EDI;
  void *pvVar2;
  
  pvVar2 = (void *)0x0;
  if (in_EDX < 0x10000000) {
    pvVar2 = operator_new(unaff_EDI,unaff_ESI);
    if (pvVar2 != (void *)0x0) {
      memset(pvVar2,0,in_EDX << 4);
      lVar1 = CCommentBlock__Add(in_ECX,pvVar2,in_EDX << 4,6,(ulong *)param_1);
      goto LAB_10160c2b;
    }
  }
  lVar1 = -0x7ff8fff2;
LAB_10160c2b:
  BasePrivate__Delete(pvVar2);
  return lVar1;
}

// ==========================================================================
// TypeSize
// Address: 10173ab9   Size: 198 bytes
// ==========================================================================
void __fastcall__D3DXShader_TypeSize(int param_1,int param_2,short *param_3,int param_4,int *param_5,int *param_6)

{
  ushort uVar1;
  ushort uVar2;
  short *psVar3;
  uint uVar4;
  int *piVar5;
  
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
    *param_6 = *param_6 + (uint)(ushort)param_3[3] * (uint)(ushort)param_3[2] * param_4;
  }
  else {
    uVar4 = 0;
    if (param_3[5] != 0) {
      piVar5 = (int *)(*(int *)(param_3 + 6) + *(int *)(param_1 + 8) + 4);
      do {
        if (*piVar5 != 0) {
          psVar3 = (short *)(*(int *)(param_1 + 8) + *piVar5);
          TypeSize(param_1,param_2,psVar3,(uint)(ushort)psVar3[4] * param_4,param_5,param_6);
        }
        uVar4 = uVar4 + 1;
        piVar5 = piVar5 + 2;
      } while (uVar4 < (ushort)param_3[5]);
    }
  }
  return;
}

// ==========================================================================
// CompareStringA
// Address: 10173b85   Size: 71 bytes
// ==========================================================================
int D3DXShader_CompareStringA
              (LCID Locale,DWORD dwCmpFlags,PCNZCH lpString1,int cchCount1,PCNZCH lpString2,
              int cchCount2)

{
  int in_ECX;
  char *in_EDX;
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (Locale != 0) {
    iVar2 = in_ECX - (int)in_EDX;
    do {
      if (in_EDX[iVar2] < *in_EDX) {
        return -1;
      }
      if (*in_EDX < in_EDX[iVar2]) {
        return 1;
      }
      uVar1 = uVar1 + 1;
      in_EDX = in_EDX + 1;
    } while (uVar1 < Locale);
  }
  if (uVar1 == Locale) {
    uVar1 = (uint)(*(char *)(uVar1 + in_ECX) != '\0');
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// IsTextureInst
// Address: 1017c2b8   Size: 56 bytes
// Mangled: ?IsTextureInst@D3DXShader@@YGHI@Z
// ==========================================================================
/* int __stdcall D3DXShader_IsTextureInst(unsigned int) */

int D3DXShader_IsTextureInst(uint param_1)

{
  int in_ECX;
  
  if ((((in_ECX == 0x60500000) || (in_ECX == 0x60a00000)) || (in_ECX == 0x60000000)) ||
     ((in_ECX == 0x72e00000 || (in_ECX == 0x60700000)))) {
    return 1;
  }
  return (uint)(in_ECX == 0x60f00000);
}

// ==========================================================================
// IsValidSwizzle
// Address: 1017e10b   Size: 101 bytes
// Mangled: ?IsValidSwizzle@D3DXShader@@YGHPAI0I@Z
// ==========================================================================
/* int __stdcall D3DXShader_IsValidSwizzle(unsigned int *,unsigned int *,unsigned int) */

int D3DXShader_IsValidSwizzle(uint *param_1,uint *param_2,uint param_3)

{
  bool bVar1;
  int in_ECX;
  int *piVar2;
  int *in_EDX;
  uint **ppuVar3;
  int iVar4;
  uint *local_8;
  
  local_8 = (uint *)0x0;
  if (param_1 != (uint *)0x0) {
    ppuVar3 = &D3DXShader__g_SwizzleL;
    do {
      bVar1 = true;
      iVar4 = 4;
      piVar2 = in_EDX;
      do {
        if ((*(uint **)((in_ECX - (int)in_EDX) + (int)piVar2) != *ppuVar3) && (*piVar2 != -1)) {
          bVar1 = false;
        }
        ppuVar3 = ppuVar3 + 1;
        piVar2 = piVar2 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      if (bVar1) {
        return 1;
      }
      local_8 = (uint *)((int)local_8 + 1);
    } while (local_8 < param_1);
  }
  return 0;
}

// ==========================================================================
// IsValidSwizzle
// Address: 1018c306   Size: 99 bytes
// Mangled: ?IsValidSwizzle@D3DXShader@@YGHPAI0@Z
// ==========================================================================
/* int __stdcall D3DXShader_IsValidSwizzle(unsigned int *,unsigned int *) */

int D3DXShader_IsValidSwizzle(uint *param_1,uint *param_2)

{
  bool bVar1;
  int in_ECX;
  int *piVar2;
  int *in_EDX;
  uint **ppuVar3;
  int iVar4;
  uint local_8;
  
  ppuVar3 = &D3DXShader__g_Swizzle;
  local_8 = 0;
  while( true ) {
    bVar1 = true;
    iVar4 = 4;
    piVar2 = in_EDX;
    do {
      if ((*(uint **)((in_ECX - (int)in_EDX) + (int)piVar2) != *ppuVar3) && (*piVar2 != -1)) {
        bVar1 = false;
      }
      ppuVar3 = ppuVar3 + 1;
      piVar2 = piVar2 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    if (bVar1) break;
    local_8 = local_8 + 0x10;
    if (0x7f < local_8) {
      return 0;
    }
  }
  return 1;
}

// ==========================================================================
// CompareValue
// Address: 10190840   Size: 122 bytes
// ==========================================================================
uint D3DXShader_CompareValue(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  
  iVar1 = *(int *)(*(int *)(param_3 + 0x14) + param_1 * 4);
  iVar2 = *(int *)(*(int *)(param_3 + 0x14) + param_2 * 4);
  if (*(uint *)(iVar2 + 4) <= *(uint *)(iVar1 + 4)) {
    if (*(uint *)(iVar2 + 4) < *(uint *)(iVar1 + 4)) {
      return 1;
    }
    dVar4 = *(double *)(iVar1 + 0x20);
    if ((*(uint *)(iVar1 + 0x3c) & 0x80000) != 0) {
      dVar4 = -dVar4;
    }
    dVar3 = *(double *)(iVar2 + 0x20);
    if ((*(uint *)(iVar2 + 0x3c) & 0x80000) != 0) {
      dVar3 = -dVar3;
    }
    if (dVar3 <= dVar4) {
      return (uint)(dVar3 < dVar4);
    }
  }
  return 0xffffffff;
}

// ==========================================================================
// CompareRegister
// Address: 101908c0   Size: 123 bytes
// ==========================================================================
uint D3DXShader_CompareRegister(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_3 + 0x14) + param_1 * 4);
  iVar2 = *(int *)(*(int *)(param_3 + 0x14) + param_2 * 4);
  if (*(uint *)(iVar2 + 0x38) <= *(uint *)(iVar1 + 0x38)) {
    if (*(uint *)(iVar2 + 0x38) < *(uint *)(iVar1 + 0x38)) {
      return 1;
    }
    if (*(uint *)(iVar2 + 0x3c) <= *(uint *)(iVar1 + 0x3c)) {
      if (*(uint *)(iVar2 + 0x3c) < *(uint *)(iVar1 + 0x3c)) {
        return 1;
      }
      if (*(uint *)(iVar2 + 4) <= *(uint *)(iVar1 + 4)) {
        if (*(uint *)(iVar2 + 4) < *(uint *)(iVar1 + 4)) {
          return 1;
        }
        if (*(uint *)(iVar2 + 0xc) <= *(uint *)(iVar1 + 0xc)) {
          if (*(uint *)(iVar2 + 0xc) < *(uint *)(iVar1 + 0xc)) {
            return 1;
          }
          if (*(uint *)(iVar2 + 8) <= *(uint *)(iVar1 + 8)) {
            if (*(uint *)(iVar2 + 8) < *(uint *)(iVar1 + 8)) {
              return 1;
            }
            if (*(uint *)(iVar2 + 0x10) <= *(uint *)(iVar1 + 0x10)) {
              if (*(uint *)(iVar2 + 0x10) < *(uint *)(iVar1 + 0x10)) {
                return 1;
              }
              if (*(uint *)(iVar2 + 0x14) <= *(uint *)(iVar1 + 0x14)) {
                if (*(uint *)(iVar2 + 0x14) < *(uint *)(iVar1 + 0x14)) {
                  return 1;
                }
                if (*(int *)(iVar2 + 0x18) <= *(int *)(iVar1 + 0x18)) {
                  return (uint)(*(int *)(iVar2 + 0x18) < *(int *)(iVar1 + 0x18));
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
// CompareDuplicateInstructions
// Address: 10190970   Size: 542 bytes
// ==========================================================================
undefined4 __fastcall D3DXShader_CompareDuplicateInstructions(int param_1,int param_2,int param_3)

{
  CInstruction *self;
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int *local_c;
  
  self = *(CInstruction **)(*(int *)(param_3 + 0x18) + param_1 * 4);
  puVar1 = *(uint **)(*(int *)(param_3 + 0x18) + param_2 * 4);
  uVar11 = *(uint *)self->pad_0x0 & 0xfff00000;
  uVar7 = *puVar1 & 0xfff00000;
  if (uVar11 < uVar7) {
LAB_10190b84:
    uVar6 = 0xffffffff;
  }
  else {
    if (uVar11 <= uVar7) {
      uVar11 = *(uint *)self->pad_0x0 & 0xfffff;
      uVar7 = *puVar1 & 0xfffff;
      if (uVar7 <= uVar11) {
        if (uVar11 <= uVar7) {
          uVar7 = 0;
          if (*(int *)((int)&self->field_0x8 + 4) != 0) {
            piVar8 = (int *)puVar1[4];
            iVar4 = *(int *)&self->field_0x10 - (int)piVar8;
            do {
              iVar9 = *(int *)(*(int *)(param_3 + 0x14) + *(int *)(iVar4 + (int)piVar8) * 4);
              iVar2 = *(int *)(*(int *)(param_3 + 0x14) + *piVar8 * 4);
              if (*(uint *)(iVar9 + 4) < *(uint *)(iVar2 + 4)) goto LAB_10190b84;
              if (*(uint *)(iVar2 + 4) < *(uint *)(iVar9 + 4)) goto LAB_10190b7f;
              if (*(uint *)(iVar9 + 0x14) < *(uint *)(iVar2 + 0x14)) goto LAB_10190b84;
              if (*(uint *)(iVar2 + 0x14) < *(uint *)(iVar9 + 0x14)) goto LAB_10190b7f;
              if (*(int *)(iVar9 + 0x18) < *(int *)(iVar2 + 0x18)) goto LAB_10190b84;
              if (*(int *)(iVar2 + 0x18) < *(int *)(iVar9 + 0x18)) goto LAB_10190b7f;
              uVar7 = uVar7 + 1;
              piVar8 = piVar8 + 1;
            } while (uVar7 < *(uint *)((int)&self->field_0x8 + 4));
          }
          uVar7 = 0;
          iVar4 = CInstruction__IsSymetric(self);
          if (iVar4 == 0) {
            if (*(uint *)(self->pad_0x0 + 4) != 0) {
              piVar8 = (int *)puVar1[2];
              iVar4 = *(int *)&self->field_0x8 - (int)piVar8;
              do {
                uVar13 = *(uint *)(*(int *)(*(int *)(param_3 + 0x14) +
                                           *(int *)(iVar4 + (int)piVar8) * 4) + 0x30);
                uVar11 = *(uint *)(*(int *)(*(int *)(param_3 + 0x14) + *piVar8 * 4) + 0x30);
                if (uVar13 < uVar11) goto LAB_10190b84;
                if (uVar11 < uVar13) goto LAB_10190b7f;
                uVar7 = uVar7 + 1;
                piVar8 = piVar8 + 1;
              } while (uVar7 < *(uint *)(self->pad_0x0 + 4));
            }
          }
          else if (uVar11 != 0) {
            iVar4 = *(int *)(param_3 + 0x14);
            piVar8 = (int *)puVar1[2];
            iVar9 = *(int *)&self->field_0x8 - (int)piVar8;
            local_c = piVar8 + uVar11;
            do {
              uVar13 = *(uint *)(*(int *)(iVar4 + *(int *)((int)piVar8 + iVar9) * 4) + 0x30);
              uVar5 = *(uint *)(*(int *)(iVar4 + *(int *)((int)local_c + iVar9) * 4) + 0x30);
              uVar3 = *(uint *)(*(int *)(iVar4 + *piVar8 * 4) + 0x30);
              uVar10 = *(uint *)(*(int *)(iVar4 + *local_c * 4) + 0x30);
              uVar12 = uVar5;
              if (uVar13 < uVar5) {
                uVar12 = uVar13;
              }
              if (uVar5 < uVar13) {
                uVar5 = uVar13;
              }
              uVar13 = uVar10;
              if (uVar3 < uVar10) {
                uVar13 = uVar3;
              }
              if (uVar10 < uVar3) {
                uVar10 = uVar3;
              }
              if (uVar12 < uVar13) goto LAB_10190b84;
              if (uVar13 < uVar12) goto LAB_10190b7f;
              if (uVar5 < uVar10) goto LAB_10190b84;
              if (uVar10 < uVar5) goto LAB_10190b7f;
              uVar7 = uVar7 + 1;
              local_c = local_c + 1;
              piVar8 = piVar8 + 1;
            } while (uVar7 < uVar11);
          }
          return 0;
        }
        goto LAB_10190b84;
      }
    }
LAB_10190b7f:
    uVar6 = 1;
  }
  return uVar6;
}

// ==========================================================================
// InstructionIsSubset
// Address: 10190b94   Size: 545 bytes
// ==========================================================================
undefined4 __fastcall D3DXShader_InstructionIsSubset(int param_1,int param_2,int param_3)

{
  CInstruction *self;
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint extraout_EDX;
  uint uVar11;
  uint uVar12;
  int local_20;
  uint local_1c;
  uint local_14;
  uint local_c;
  
  self = *(CInstruction **)(*(int *)(param_3 + 0x18) + param_1 * 4);
  puVar1 = *(uint **)(*(int *)(param_3 + 0x18) + param_2 * 4);
  uVar5 = *(uint *)self->pad_0x0;
  if (((((uVar5 ^ *puVar1) & 0xfff00000) != 0) || ((*puVar1 & 0xfffff) <= (uVar5 & 0xfffff))) ||
     (0x30000000 < (uVar5 & 0xf0000000) + 0xf0000000)) {
LAB_10190dae:
    return 0;
  }
  uVar9 = 0;
  uVar11 = 0;
  if (*(int *)((int)&self->field_0x8 + 4) != 0) {
    piVar8 = (int *)puVar1[4];
    iVar4 = *(int *)&self->field_0x10 - (int)piVar8;
    do {
      iVar2 = *(int *)(*(int *)(param_3 + 0x14) + *(int *)(iVar4 + (int)piVar8) * 4);
      iVar3 = *(int *)(*(int *)(param_3 + 0x14) + *piVar8 * 4);
      if (((*(int *)(iVar2 + 4) != *(int *)(iVar3 + 4)) ||
          (*(int *)(iVar2 + 0x14) != *(int *)(iVar3 + 0x14))) ||
         (*(int *)(iVar2 + 0x18) != *(int *)(iVar3 + 0x18))) goto LAB_10190dae;
      uVar9 = uVar9 + 1;
      piVar8 = piVar8 + 1;
      uVar11 = *(uint *)((int)&self->field_0x8 + 4);
    } while (uVar9 < uVar11);
  }
  uVar5 = *(uint *)(self->pad_0x0 + 4) / (uVar5 & 0xfffff);
  local_1c = 0;
  if (uVar11 != 0) {
    local_20 = uVar11 << 2;
    uVar9 = puVar1[3];
    uVar10 = uVar5;
    do {
      local_14 = 0;
      uVar12 = 0;
      if (uVar9 != 0) {
        do {
          local_c = 0;
          uVar7 = 0;
          if (uVar10 != 0) {
            piVar8 = (int *)(puVar1[2] + local_14 * 4);
            piVar6 = (int *)(*(int *)&self->field_0x8 + local_1c * 4);
            do {
              if (*(int *)(*(int *)(*(int *)(param_3 + 0x14) + *piVar6 * 4) + 0x30) !=
                  *(int *)(*(int *)(*(int *)(param_3 + 0x14) + *piVar8 * 4) + 0x30)) break;
              piVar6 = piVar6 + uVar11;
              local_c = local_c + 1;
              piVar8 = piVar8 + uVar9;
            } while (local_c < uVar5);
            uVar11 = *(uint *)((int)&self->field_0x8 + 4);
            uVar7 = local_c;
            uVar10 = uVar5;
          }
          uVar12 = local_14;
          if (uVar7 == uVar10) break;
          iVar4 = CInstruction__IsSymetric(self);
          uVar10 = extraout_EDX;
          if (iVar4 != 0) {
            local_c = 0;
            uVar7 = 0;
            if (extraout_EDX != 0) {
              piVar8 = (int *)(puVar1[2] + local_14 * 4);
              piVar6 = (int *)(*(int *)&self->field_0x8 + local_20);
              do {
                if (*(int *)(*(int *)(*(int *)(param_3 + 0x14) + *piVar6 * 4) + 0x30) !=
                    *(int *)(*(int *)(*(int *)(param_3 + 0x14) + *piVar8 * 4) + 0x30)) break;
                piVar6 = piVar6 + -uVar11;
                local_c = local_c + 1;
                piVar8 = piVar8 + uVar9;
              } while (local_c < extraout_EDX);
              uVar11 = *(uint *)((int)&self->field_0x8 + 4);
              uVar7 = local_c;
            }
            if (uVar7 == extraout_EDX) break;
          }
          uVar12 = local_14 + 1;
          local_14 = uVar12;
        } while (uVar12 < uVar9);
      }
      if (uVar12 == uVar9) {
        return 0;
      }
      local_20 = local_20 + 4;
      local_1c = local_1c + 1;
    } while (local_1c < uVar11);
  }
  return 1;
}

// ==========================================================================
// D3DXShader__CompareDuplicateInstructionsStable
// Address: 10190dc0   Size: 85 bytes
// ==========================================================================
uint D3DXShader_CompareDuplicateInstructionsStable(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = InstructionIsSubset(param_1,param_2,param_3);
  if (iVar1 != 0) {
    return 1;
  }
  iVar1 = InstructionIsSubset(param_1,param_2,param_3);
  if (iVar1 == 0) {
    uVar2 = CompareDuplicateInstructions(param_1,param_2,param_3);
    if (uVar2 != 0) {
      return uVar2;
    }
    if (param_2 <= param_1) {
      return (uint)(param_2 < param_1);
    }
  }
  return 0xffffffff;
}

// ==========================================================================
// D3DXShader__CompareDependency
// Address: 10190e20   Size: 59 bytes
// ==========================================================================
uint D3DXShader_CompareDependency(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(*(int *)(param_3 + 0x18) + param_1 * 4) + 0x30);
  iVar1 = *(int *)(*(int *)(*(int *)(param_3 + 0x18) + param_2 * 4) + 0x30);
  if (iVar1 <= iVar2) {
    if (iVar1 < iVar2) {
      return 1;
    }
    if (param_2 <= param_1) {
      return (uint)(param_2 < param_1);
    }
  }
  return 0xffffffff;
}

// ==========================================================================
// D3DXShader__ComparePredicate
// Address: 10190e70   Size: 642 bytes
// ==========================================================================
uint D3DXShader_ComparePredicate(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  uint local_1c;
  uint local_18;
  int local_14;
  int local_10;
  uint local_c;
  uint local_8;
  
  iVar7 = *(int *)(*(int *)(param_3 + 0x18) + param_1 * 4);
  iVar9 = *(int *)(*(int *)(param_3 + 0x18) + param_2 * 4);
  iVar3 = *(int *)(iVar7 + 0x34);
  iVar4 = *(int *)(iVar9 + 0x34);
  local_c = 0;
  uVar5 = 0;
  local_8 = 0;
  if (iVar3 != -1) {
    iVar1 = iVar3;
    do {
      uVar5 = uVar5 + 1;
      iVar1 = *(int *)(*(int *)(*(int *)(param_3 + 0x14) + iVar1 * 4) + 0x14);
    } while (iVar1 != -1);
  }
  uVar10 = 0;
  if (iVar4 != -1) {
    iVar1 = iVar4;
    do {
      uVar10 = uVar10 + 1;
      iVar1 = *(int *)(*(int *)(*(int *)(param_3 + 0x14) + iVar1 * 4) + 0x14);
    } while (iVar1 != -1);
    local_8 = uVar10;
  }
  uVar10 = local_8;
  bVar11 = false;
  uVar6 = uVar5;
  local_18 = iVar3;
  if (local_8 < uVar5) {
    iVar1 = uVar5 - local_8;
    do {
      uVar6 = uVar6 - 1;
      local_18 = *(int *)(*(int *)(*(int *)(param_3 + 0x14) + local_18 * 4) + 0x14);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    bVar11 = local_8 < uVar6;
  }
  iVar1 = iVar4;
  if (!bVar11 && local_8 != uVar6) {
    iVar2 = local_8 - uVar6;
    do {
      local_8 = local_8 - 1;
      iVar1 = *(int *)(*(int *)(*(int *)(param_3 + 0x14) + iVar1 * 4) + 0x14);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (local_18 != iVar1) {
    do {
      uVar6 = uVar6 - 1;
      local_8 = local_8 - 1;
      local_18 = *(int *)(*(int *)(*(int *)(param_3 + 0x14) + local_18 * 4) + 0x14);
      iVar1 = *(int *)(*(int *)(*(int *)(param_3 + 0x14) + iVar1 * 4) + 0x14);
    } while (local_18 != iVar1);
  }
  local_18 = param_1;
  local_1c = param_1;
  if (uVar6 < uVar5) {
    local_10 = uVar5 - uVar6;
    uVar5 = param_1;
    uVar6 = param_1;
    do {
      iVar1 = *(int *)(*(int *)(param_3 + 0x14) + iVar3 * 4);
      local_18 = *(uint *)(iVar1 + 0x48);
      if (uVar6 <= *(uint *)(iVar1 + 0x48)) {
        local_18 = uVar6;
      }
      iVar3 = *(int *)(iVar1 + 0x14);
      local_1c = *(uint *)(iVar1 + 0x58);
      if (*(uint *)(iVar1 + 0x58) <= uVar5) {
        local_1c = uVar5;
      }
      local_10 = local_10 + -1;
      uVar5 = local_1c;
      uVar6 = local_18;
    } while (local_10 != 0);
  }
  uVar6 = param_2;
  uVar5 = param_2;
  if (local_8 < uVar10) {
    local_14 = uVar10 - local_8;
    uVar10 = param_2;
    uVar8 = param_2;
    do {
      iVar3 = *(int *)(*(int *)(param_3 + 0x14) + iVar4 * 4);
      uVar6 = *(uint *)(iVar3 + 0x48);
      if (uVar10 <= *(uint *)(iVar3 + 0x48)) {
        uVar6 = uVar10;
      }
      iVar4 = *(int *)(iVar3 + 0x14);
      uVar5 = *(uint *)(iVar3 + 0x58);
      if (*(uint *)(iVar3 + 0x58) <= uVar8) {
        uVar5 = uVar8;
      }
      local_14 = local_14 + -1;
      uVar10 = uVar6;
      uVar8 = uVar5;
    } while (local_14 != 0);
  }
  if (((uVar6 <= param_1) && (param_1 <= uVar5)) || ((local_18 <= param_2 && (param_2 <= local_1c)))
     ) {
    if (local_18 < uVar6) {
      return 1;
    }
    if (uVar6 < local_18) {
      return 0xffffffff;
    }
  }
  iVar3 = *(int *)(param_3 + 0x14);
  uVar5 = 0;
  iVar7 = *(int *)(iVar3 + **(int **)(iVar7 + 0x10) * 4);
  local_18 = *(int *)(iVar7 + 0x18);
  iVar4 = *(int *)(iVar7 + 0x14);
  iVar7 = *(int *)(iVar3 + **(int **)(iVar9 + 0x10) * 4);
  iVar9 = *(int *)(iVar7 + 0x18);
  iVar7 = *(int *)(iVar7 + 0x14);
  iVar1 = iVar7;
  if (iVar4 != -1) {
    local_c = 0;
    iVar2 = iVar4;
    do {
      local_c = local_c + 1;
      iVar2 = *(int *)(*(int *)(iVar3 + iVar2 * 4) + 0x14);
    } while (iVar2 != -1);
  }
  for (; iVar1 != -1; iVar1 = *(int *)(*(int *)(iVar3 + iVar1 * 4) + 0x14)) {
    uVar5 = uVar5 + 1;
  }
  bVar11 = false;
  if (uVar5 < local_c) {
    iVar1 = local_c - uVar5;
    do {
      iVar4 = *(int *)(iVar3 + iVar4 * 4);
      local_c = local_c - 1;
      local_18 = *(int *)(iVar4 + 0x18);
      iVar4 = *(int *)(iVar4 + 0x14);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    bVar11 = uVar5 < local_c;
  }
  if (!bVar11 && uVar5 != local_c) {
    iVar1 = uVar5 - local_c;
    do {
      iVar7 = *(int *)(iVar3 + iVar7 * 4);
      iVar9 = *(int *)(iVar7 + 0x18);
      iVar7 = *(int *)(iVar7 + 0x14);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (iVar4 != iVar7) {
    do {
      iVar9 = *(int *)(iVar3 + iVar4 * 4);
      iVar4 = *(int *)(iVar9 + 0x14);
      local_18 = *(int *)(iVar9 + 0x18);
      iVar9 = *(int *)(iVar3 + iVar7 * 4);
      iVar7 = *(int *)(iVar9 + 0x14);
      iVar9 = *(int *)(iVar9 + 0x18);
    } while (iVar4 != iVar7);
  }
  if (local_18 == 0) {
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
  return (uint)(param_2 < param_1);
}

// ==========================================================================
// CompareRead
// Address: 101910f8   Size: 68 bytes
// ==========================================================================
uint __fastcall D3DXShader_CompareRead(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2 * 0xc + *(int *)(*(int *)(param_3 + 0xbc) + 0x58);
  iVar3 = param_1 * 0xc + *(int *)(*(int *)(param_3 + 0xbc) + 0x58);
  uVar1 = *(uint *)(iVar2 + 4);
  if (uVar1 <= *(uint *)(iVar3 + 4)) {
    if (uVar1 < *(uint *)(iVar3 + 4)) {
      return 1;
    }
    iVar2 = *(int *)(iVar2 + 8);
    if (iVar2 <= *(int *)(iVar3 + 8)) {
      return (uint)(iVar2 < *(int *)(iVar3 + 8));
    }
  }
  return 0xffffffff;
}

// ==========================================================================
// CompareReadIndex
// Address: 10191150   Size: 48 bytes
// ==========================================================================
uint D3DXShader_CompareReadIndex(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = *(int *)(*(int *)(param_3 + 0xbc) + 0x58);
  uVar3 = *(uint *)(param_2 * 0xc + iVar1);
  uVar2 = *(uint *)(param_1 * 0xc + iVar1);
  if (uVar3 < uVar2) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = (uint)(uVar2 < uVar3);
  }
  return uVar3;
}

// ==========================================================================
// D3DXShader__CompareReadStable
// Address: 10191190   Size: 39 bytes
// ==========================================================================
void D3DXShader_CompareReadStable(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int extraout_EDX;
  
  uVar1 = CompareRead(param_1,param_2,param_3);
  if (uVar1 == 0) {
    CompareReadIndex(param_1,extraout_EDX,param_3);
  }
  return;
}

// ==========================================================================
// D3DXShader__CompareHash
// Address: 101911c0   Size: 46 bytes
// ==========================================================================
uint D3DXShader_CompareHash(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(*(int *)(*(int *)(param_3 + 0x14) + param_1 * 4) + 0x40);
  uVar1 = *(uint *)(*(int *)(*(int *)(param_3 + 0x14) + param_2 * 4) + 0x40);
  if (uVar2 < uVar1) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (uint)(uVar1 < uVar2);
  }
  return uVar2;
}

// ==========================================================================
// HeapSort
// Address: 101911f4   Size: 370 bytes
// Mangled: ?HeapSort@D3DXShader@@YGXP6GHIIPBX@ZPAII0@Z
// ==========================================================================
/* void __stdcall D3DXShader_HeapSort(int (__stdcall*)(unsigned int,unsigned int,void const
   *),unsigned int *,unsigned int,void const *) */

void D3DXShader_HeapSort
               (_func_int_uint_uint_void_ptr *param_1,uint *param_2,uint param_3,void *param_4)

{
  undefined4 uVar1;
  _func_int_uint_uint_void_ptr *p_Var2;
  int iVar3;
  undefined4 uVar4;
  CNodeVariable *in_ECX;
  undefined4 *in_EDX;
  _func_int_uint_uint_void_ptr *p_Var5;
  _func_int_uint_uint_void_ptr *p_Var6;
  _func_int_uint_uint_void_ptr *p_Var7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint *puVar11;
  _func_int_uint_uint_void_ptr *local_c;
  
  if ((_func_int_uint_uint_void_ptr *)0x1 < param_1) {
    p_Var6 = (_func_int_uint_uint_void_ptr *)((uint)param_1 >> 1);
    if (p_Var6 != (_func_int_uint_uint_void_ptr *)0x0) {
      p_Var2 = (_func_int_uint_uint_void_ptr *)((int)p_Var6 * 2 + 1);
      do {
        p_Var6 = p_Var6 + -1;
        p_Var2 = p_Var2 + -2;
        uVar1 = in_EDX[(int)p_Var6];
        p_Var5 = p_Var6;
        if (p_Var2 < param_1) {
          p_Var7 = p_Var2;
          local_c = p_Var6;
          do {
            uVar4 = in_EDX[(int)p_Var7];
            p_Var5 = p_Var7;
            if (p_Var7 + 1 < param_1) {
              uVar10 = in_EDX[(int)(p_Var7 + 1)];
              uVar8 = uVar10;
              uVar9 = uVar4;
              puVar11 = param_2;
              CNodeVariable__Print(in_ECX);
              iVar3 = ((code)in_ECX)(uVar8,uVar9,puVar11);
              if (0 < iVar3) {
                uVar4 = uVar10;
                p_Var5 = p_Var7 + 1;
              }
            }
            uVar10 = uVar1;
            puVar11 = param_2;
            CNodeVariable__Print(in_ECX);
            iVar3 = ((code)in_ECX)(uVar4,uVar10,puVar11);
            if (iVar3 < 1) {
              p_Var5 = local_c;
              break;
            }
            p_Var7 = (_func_int_uint_uint_void_ptr *)((int)p_Var5 * 2 + 1);
            in_EDX[(int)local_c] = in_EDX[(int)p_Var5];
            local_c = p_Var5;
          } while (p_Var7 < param_1);
        }
        in_EDX[(int)p_Var5] = uVar1;
      } while (p_Var6 != (_func_int_uint_uint_void_ptr *)0x0);
    }
    while (param_1 = param_1 + -1, param_1 != (_func_int_uint_uint_void_ptr *)0x0) {
      uVar1 = in_EDX[(int)param_1];
      p_Var6 = (_func_int_uint_uint_void_ptr *)0x1;
      in_EDX[(int)param_1] = *in_EDX;
      local_c = (_func_int_uint_uint_void_ptr *)0x0;
      p_Var2 = (_func_int_uint_uint_void_ptr *)0x0;
      if ((_func_int_uint_uint_void_ptr *)0x1 < param_1) {
        do {
          uVar4 = in_EDX[(int)p_Var6];
          p_Var2 = p_Var6;
          if (p_Var6 + 1 < param_1) {
            uVar10 = in_EDX[(int)(p_Var6 + 1)];
            uVar8 = uVar10;
            uVar9 = uVar4;
            puVar11 = param_2;
            CNodeVariable__Print(in_ECX);
            iVar3 = ((code)in_ECX)(uVar8,uVar9,puVar11);
            if (0 < iVar3) {
              uVar4 = uVar10;
              p_Var2 = p_Var6 + 1;
            }
          }
          uVar10 = uVar1;
          puVar11 = param_2;
          CNodeVariable__Print(in_ECX);
          iVar3 = ((code)in_ECX)(uVar4,uVar10,puVar11);
          if (iVar3 < 1) {
            p_Var2 = local_c;
            break;
          }
          in_EDX[(int)local_c] = in_EDX[(int)p_Var2];
          p_Var6 = (_func_int_uint_uint_void_ptr *)((int)p_Var2 * 2 + 1);
          local_c = p_Var2;
        } while (p_Var6 < param_1);
      }
      in_EDX[(int)p_Var2] = uVar1;
    }
  }
  return;
}

// ==========================================================================
// D3DXShader__ComparePool
// Address: 101a6a20   Size: 57 bytes
// ==========================================================================
int D3DXShader_ComparePool(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(*(int *)(*(int *)(param_3 + 0x10) + param_1 * 4) + 8);
  uVar1 = *(uint *)(*(int *)(*(int *)(param_3 + 0x10) + param_2 * 4) + 8);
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
// D3DXShader__CompareVariable
// Address: 101a6a60   Size: 212 bytes
// ==========================================================================
uint D3DXShader_CompareVariable(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  bool bVar10;
  
  iVar2 = *(int *)(*(int *)(param_3 + 0x14) + param_1 * 4);
  uVar7 = *(uint *)(iVar2 + 0x60);
  iVar3 = *(int *)(*(int *)(param_3 + 0x14) + param_2 * 4);
  uVar4 = *(uint *)(iVar3 + 0x60);
  pbVar9 = (byte *)"";
  if (*(int *)(uVar7 + 0x20) != 0) {
    pbVar9 = *(byte **)(uVar7 + 0x20);
  }
  pbVar5 = (byte *)"";
  if (*(int *)(uVar4 + 0x20) != 0) {
    pbVar5 = *(byte **)(uVar4 + 0x20);
  }
  do {
    bVar1 = *pbVar9;
    uVar8 = 0;
    bVar10 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_101a6ac1:
      uVar6 = -(uint)bVar10 | 1;
      goto LAB_101a6ac6;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar9[1];
    bVar10 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_101a6ac1;
    pbVar9 = pbVar9 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  uVar6 = 0;
LAB_101a6ac6:
  if ((int)uVar6 < 1) {
    if (-1 < (int)uVar6) {
      pbVar9 = *(byte **)(*(int *)(uVar4 + 0x14) + 0x18);
      pbVar5 = *(byte **)(*(int *)(uVar7 + 0x14) + 0x18);
      do {
        bVar1 = *pbVar5;
        bVar10 = bVar1 < *pbVar9;
        if (bVar1 != *pbVar9) {
LAB_101a6af6:
          uVar8 = -(uint)bVar10 | 1;
          break;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar10 = bVar1 < pbVar9[1];
        if (bVar1 != pbVar9[1]) goto LAB_101a6af6;
        pbVar5 = pbVar5 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar1 != 0);
      if (0 < (int)uVar8) goto LAB_101a6b2a;
      if (-1 < (int)uVar8) {
        if (uVar4 < uVar7) goto LAB_101a6b2a;
        if (uVar4 <= uVar7) {
          if (*(uint *)(iVar3 + 0x74) <= *(uint *)(iVar2 + 0x74)) {
            if (*(uint *)(iVar3 + 0x74) < *(uint *)(iVar2 + 0x74)) goto LAB_101a6b2a;
            if (*(uint *)(iVar3 + 0x10) <= *(uint *)(iVar2 + 0x10)) {
              return (uint)(*(uint *)(iVar3 + 0x10) < *(uint *)(iVar2 + 0x10));
            }
          }
        }
      }
    }
    uVar7 = 0xffffffff;
  }
  else {
LAB_101a6b2a:
    uVar7 = 1;
  }
  return uVar7;
}

// ==========================================================================
// ExchangeRow
// Address: 101aa5e3   Size: 112 bytes
// Mangled: ?ExchangeRow@D3DXShader@@YGXPAVCInstruction@1@I@Z
// ==========================================================================
/* void __stdcall D3DXShader_ExchangeRow(class CInstruction *,unsigned int) */

void D3DXShader_ExchangeRow(CInstruction *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *in_ECX;
  int in_EDX;
  int iVar5;
  int iVar6;
  
  iVar5 = in_EDX * 4;
  uVar1 = *in_ECX;
  uVar4 = in_ECX[1] / (uVar1 & 0xfffff);
  if (uVar4 != 0) {
    iVar6 = iVar5;
    do {
      uVar2 = in_ECX[2];
      uVar3 = *(undefined4 *)(uVar2 + iVar6);
      *(undefined4 *)(uVar2 + iVar6) = *(undefined4 *)(uVar2 + 4 + iVar6);
      *(undefined4 *)(in_ECX[2] + 4 + iVar6) = uVar3;
      iVar6 = iVar6 + (uVar1 & 0xfffff) * 4;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  uVar1 = in_ECX[4];
  uVar3 = *(undefined4 *)(iVar5 + uVar1);
  *(undefined4 *)(iVar5 + uVar1) = *(undefined4 *)(iVar5 + 4 + uVar1);
  *(undefined4 *)(iVar5 + 4 + in_ECX[4]) = uVar3;
  return;
}

// ==========================================================================
// TypeSize
// Address: 101b7f01   Size: 100 bytes
// Mangled: ?TypeSize@D3DXShader@@YGIPAVCNode@1@@Z
// ==========================================================================
/* unsigned int __stdcall D3DXShader_TypeSize(class CNode *) */

uint D3DXShader_TypeSize(CNode *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  CNode *unaff_ESI;
  CNode *unaff_EDI;
  
  while( true ) {
    while( true ) {
      if (in_ECX == 0) {
        return 0;
      }
      iVar1 = *(int *)(in_ECX + 4);
      if (iVar1 == 1) {
        uVar2 = TypeSize(unaff_ESI);
        uVar3 = TypeSize(unaff_ESI);
        return uVar3 + uVar2;
      }
      if (iVar1 != 6) break;
      in_ECX = *(int *)(in_ECX + 0x18);
    }
    if (iVar1 == 8) {
      uVar2 = TypeSize(unaff_EDI);
      return uVar2 * *(int *)(in_ECX + 0x14);
    }
    if (iVar1 == 9) break;
    if (iVar1 != 0xb) {
      return 0;
    }
    in_ECX = *(int *)(in_ECX + 0x20);
  }
  return *(int *)(in_ECX + 0x1c) * *(int *)(in_ECX + 0x18);
}

// ==========================================================================
// EmitTypeInfo
// Address: 101b7f6b   Size: 637 bytes
// Mangled: ?EmitTypeInfo@D3DXShader@@YGJPAVCCommentBlock@1@PAVCNode@1@IKPAK@Z
// ==========================================================================
/* long __stdcall D3DXShader_EmitTypeInfo(class CCommentBlock *,class CNode
   *,unsigned int,unsigned long,unsigned long *) */

long D3DXShader_EmitTypeInfo
               (CCommentBlock *param_1,CNode *param_2,uint param_3,ulong param_4,ulong *param_5)

{
  ushort uVar1;
  undefined2 uVar2;
  long lVar3;
  uint uVar4;
  ulong *puVar5;
  CCommentBlock *in_ECX;
  int iVar6;
  undefined2 extraout_DX;
  int in_EDX;
  ulong *puVar7;
  CD3DXNEW *unaff_ESI;
  CNode *unaff_EDI;
  undefined4 local_1c;
  undefined4 local_18;
  undefined2 local_14;
  ushort local_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  if (param_3 != 0) {
LAB_101b7f99:
    iVar6 = *(int *)(in_EDX + 4);
    if (iVar6 != 1) {
      if (iVar6 == 8) goto code_r0x101b7fa9;
      if (iVar6 == 9) {
        uVar1 = 0;
        local_12 = 0;
        uStack_10 = 0;
        uStack_e = 0;
        iVar6 = *(int *)(in_EDX + 0x10);
        if (iVar6 != 0) {
          if (iVar6 == 1) {
            uVar1 = 1;
          }
          else if (iVar6 == 2) {
            uVar1 = ~(ushort)(*(uint *)(in_EDX + 0x20) >> 10) & 1 | 2;
          }
          else if (iVar6 == 3) {
            uVar1 = 4;
          }
        }
        switch(*(undefined4 *)(in_EDX + 0x14)) {
        case 0:
          local_1c = CONCAT22(1,uVar1);
          goto LAB_101b808d;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 0xd:
          local_1c = CONCAT22(2,uVar1);
          goto LAB_101b808d;
        case 9:
        case 10:
        case 0xb:
        case 0xc:
          uVar2 = 3;
          break;
        case 0xe:
          local_1c = CONCAT22(4,uVar1);
          goto LAB_101b808d;
        case 0xf:
          uVar2 = 5;
          break;
        case 0x10:
          uVar2 = 6;
          break;
        case 0x11:
          uVar2 = 7;
          break;
        case 0x12:
          uVar2 = 8;
          break;
        case 0x13:
          uVar2 = 9;
          break;
        case 0x14:
          if (((uint)param_2 & 0x200000) == 0) {
            if (((uint)param_2 & 0x400000) != 0) goto switchD_101b8019_caseD_17;
            if (((uint)param_2 & 0x800000) != 0) goto switchD_101b8019_caseD_18;
          }
        case 0x16:
          uVar2 = 0xc;
          break;
        case 0x15:
          uVar2 = 0xb;
          break;
        case 0x17:
switchD_101b8019_caseD_17:
          uVar2 = 0xd;
          break;
        case 0x18:
switchD_101b8019_caseD_18:
          uVar2 = 0xe;
          break;
        case 0x19:
          uVar2 = 0xf;
          break;
        case 0x1a:
          uVar2 = 0x10;
          break;
        case 0x1b:
          uVar2 = 0x11;
          break;
        case 0x1c:
          uVar2 = 0x12;
          break;
        default:
          uVar2 = 0;
        }
        local_1c = CONCAT22(uVar2,uVar1);
LAB_101b808d:
        local_18 = CONCAT22(*(undefined2 *)(in_EDX + 0x1c),*(undefined2 *)(in_EDX + 0x18));
        local_14 = SUB42(param_1,0);
        CCommentBlock__Add(in_ECX,&local_1c,0x10,2,(ulong *)param_3);
      }
      goto LAB_101b80ba;
    }
    local_14 = 0;
    local_12 = 0;
    uStack_10 = 0;
    uStack_e = 0;
    local_1c = 5;
    local_18 = 1;
    uVar4 = TypeSize(unaff_EDI);
    local_18 = CONCAT22((short)uVar4,(undefined2)local_18);
    iVar6 = in_EDX;
    do {
      local_12 = local_12 + 1;
      iVar6 = *(int *)(iVar6 + 0xc);
    } while (iVar6 != 0);
    local_14 = extraout_DX;
    puVar5 = operator_new((uint)unaff_EDI,unaff_ESI);
    if (puVar5 == (ulong *)0x0) goto LAB_101b80ba;
    puVar7 = puVar5;
    do {
      lVar3 = CCommentBlock__Add(in_ECX,*(void **)(*(int *)(*(int *)(in_EDX + 8) + 0x14) + 0x18),
                                 0xffffffff,7,puVar7);
      if (lVar3 < 0) {
        BasePrivate__Delete(puVar5);
        goto LAB_101b80ba;
      }
      lVar3 = EmitTypeInfo((CCommentBlock *)0x1,param_2,(uint)(puVar7 + 1),(ulong)unaff_EDI,
                           (ulong *)unaff_ESI);
      if (lVar3 < 0) {
        BasePrivate__Delete(puVar5);
        goto LAB_101b80ba;
      }
      in_EDX = *(int *)(in_EDX + 0xc);
      puVar7 = puVar7 + 2;
    } while (in_EDX != 0);
    lVar3 = CCommentBlock__Add(in_ECX,puVar5,(uint)local_12 << 3,2,(ulong *)&uStack_10);
    BasePrivate__Delete(puVar5);
    if (-1 < lVar3) {
      CCommentBlock__Add(in_ECX,&local_1c,0x10,2,(ulong *)param_3);
    }
  }
LAB_101b80ba:
  lVar3 = __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return lVar3;
code_r0x101b7fa9:
  param_1 = (CCommentBlock *)((int)param_1 * *(int *)(in_EDX + 0x14));
  in_EDX = *(int *)(in_EDX + 0x10);
  goto LAB_101b7f99;
}

