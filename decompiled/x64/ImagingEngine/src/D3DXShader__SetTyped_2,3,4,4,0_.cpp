// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::SetTyped<2,3,4,4,0>
#include "../types.h"

// ==========================================================================
// D3DXShader::SetTyped<2,3,4,4,0>::Set
// Address: 18012f98c   Size: 1141 bytes
// Mangled: ?Set@?$SetTyped@$01$02$03$03$0A@@D3DXShader@@SAJPEAVCConstant@2@PEBX1II@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl D3DXShader::SetTyped<2,3,4,4,0>::Set(class D3DXShader::CConstant *
   __ptr64,void const * __ptr64,void const * __ptr64,unsigned int,unsigned int) */

long __cdecl
D3DXShader::SetTyped<2,3,4,4,0>::Set
          (CConstant *param_1,void *param_2,void *param_3,uint param_4,uint param_5)

{
  short sVar1;
  short *psVar2;
  uint *puVar3;
  CConstant *pCVar4;
  ushort uVar5;
  uint uVar6;
  long lVar7;
  uint *puVar8;
  int **ppiVar9;
  ushort uVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  
  psVar2 = (short *)param_1->field_0x20;
  puVar3 = (uint *)param_1->field_0x30;
  sVar1 = *psVar2;
  if (sVar1 == 0) {
    uVar14 = param_4 * 0x10;
    if ((uint)(ushort)psVar2[4] < param_4 * 0x10) {
      uVar14 = (uint)(ushort)psVar2[4];
    }
  }
  else {
    if (sVar1 == 1) {
      uVar14 = (uint)(ushort)psVar2[4];
      if (param_4 * 4 <= (uint)(ushort)psVar2[4]) {
        uVar14 = param_4 * 4;
      }
      uVar5 = psVar2[3];
      if (uVar5 == 4) goto LAB_18012fc79;
      uVar6 = 0;
      puVar8 = puVar3;
      if (uVar14 != 0) {
        do {
          uVar16 = 0;
          if (uVar5 != 0) {
            do {
              if (uVar16 < 5) {
                uVar17 = *(uint *)((longlong)param_3 + (ulonglong)(uVar16 + uVar6 * 4) * 4);
              }
              else {
                uVar17 = 0;
              }
              *puVar8 = uVar17;
              uVar16 = uVar16 + 1;
              uVar5 = psVar2[3];
              puVar8 = puVar8 + 1;
            } while (uVar16 < uVar5);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar14);
      }
    }
    else {
      uVar14 = param_4;
      if (sVar1 == 2) {
        if ((ushort)psVar2[4] < param_4) {
          uVar14 = (uint)(ushort)psVar2[4];
        }
        uVar5 = psVar2[2];
        if ((uVar5 == 4) && (psVar2[3] == 4)) goto LAB_18012fc79;
        uVar6 = 0;
        puVar8 = puVar3;
        if (uVar14 != 0) {
          do {
            uVar16 = 0;
            if (uVar5 != 0) {
              uVar10 = psVar2[3];
              do {
                uVar17 = 0;
                if (uVar10 != 0) {
                  do {
                    if ((uVar16 < 5) && (uVar17 < 5)) {
                      uVar11 = *(uint *)((longlong)param_3 +
                                        (ulonglong)(uVar17 + (uVar16 + uVar6 * 4) * 4) * 4);
                    }
                    else {
                      uVar11 = 0;
                    }
                    *puVar8 = uVar11;
                    uVar17 = uVar17 + 1;
                    uVar10 = psVar2[3];
                    puVar8 = puVar8 + 1;
                  } while (uVar17 < uVar10);
                }
                uVar5 = psVar2[2];
                uVar16 = uVar16 + 1;
              } while (uVar16 < uVar5);
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar14);
        }
      }
      else {
        if (sVar1 != 3) {
          if (sVar1 != 5) {
            return -0x7fffbfff;
          }
          uVar16 = 0;
          uVar6 = (param_4 << 4) / *(uint *)((longlong)&param_1->field_0x48 + 4);
          uVar14 = (uint)(ushort)psVar2[4];
          if (uVar6 <= (ushort)psVar2[4]) {
            uVar14 = uVar6;
          }
          do {
            if (uVar14 <= uVar16) {
              return 0;
            }
            for (uVar6 = 0; uVar6 < (ushort)psVar2[5]; uVar6 = uVar6 + 1) {
              pCVar4 = *(CConstant **)(param_1->field_0x50 + (ulonglong)uVar6 * 8);
              lVar7 = SetTyped<0,3,1,1,0>::Set
                                (pCVar4,param_2,param_3,*(uint *)&pCVar4->field_0x48,0);
              if (lVar7 < 0) {
                return lVar7;
              }
              param_3 = (void *)((longlong)param_3 + (ulonglong)*(uint *)&pCVar4->field_0x48 * 4);
            }
            uVar16 = uVar16 + 1;
          } while( true );
        }
        uVar5 = psVar2[2];
        if ((ushort)psVar2[4] < param_4) {
          uVar14 = (uint)(ushort)psVar2[4];
        }
        uVar12 = (ulonglong)uVar14;
        if ((uVar5 == 4) && (psVar2[3] == 4)) {
          if (uVar14 != 0) {
            puVar8 = puVar3 + 1;
            lVar13 = (longlong)param_3 - (longlong)puVar3;
            do {
              puVar8[-1] = *(uint *)((longlong)puVar8 + lVar13 + -4);
              *puVar8 = *(uint *)(lVar13 + 0xc + (longlong)puVar8);
              puVar8[1] = *(uint *)(lVar13 + 0x1c + (longlong)puVar8);
              puVar8[2] = *(uint *)(lVar13 + 0x2c + (longlong)puVar8);
              puVar8[3] = *(uint *)((longlong)puVar8 + lVar13);
              puVar8[4] = *(uint *)(lVar13 + 0x10 + (longlong)puVar8);
              puVar8[5] = *(uint *)(lVar13 + 0x20 + (longlong)puVar8);
              puVar8[6] = *(uint *)(lVar13 + 0x30 + (longlong)puVar8);
              puVar8[7] = *(uint *)(lVar13 + 4 + (longlong)puVar8);
              puVar8[8] = *(uint *)(lVar13 + 0x14 + (longlong)puVar8);
              puVar8[9] = *(uint *)(lVar13 + 0x24 + (longlong)puVar8);
              puVar8[10] = *(uint *)(lVar13 + 0x34 + (longlong)puVar8);
              puVar8[0xb] = *(uint *)(lVar13 + 8 + (longlong)puVar8);
              puVar8[0xc] = *(uint *)(lVar13 + 0x18 + (longlong)puVar8);
              puVar8[0xd] = *(uint *)(lVar13 + 0x28 + (longlong)puVar8);
              puVar8[0xe] = *(uint *)((longlong)puVar8 + lVar13 + 0x38);
              puVar8 = puVar8 + 0x10;
              uVar12 = uVar12 - 1;
            } while (uVar12 != 0);
          }
        }
        else {
          uVar6 = 0;
          puVar8 = puVar3;
          if (uVar14 != 0) {
            do {
              uVar16 = 0;
              if (psVar2[3] != 0) {
                do {
                  uVar17 = 0;
                  if (uVar5 != 0) {
                    do {
                      if ((uVar17 < 5) && (uVar16 < 5)) {
                        uVar11 = *(uint *)((longlong)param_3 +
                                          (ulonglong)(uVar16 + (uVar17 + uVar6 * 4) * 4) * 4);
                      }
                      else {
                        uVar11 = 0;
                      }
                      *puVar8 = uVar11;
                      uVar17 = uVar17 + 1;
                      uVar5 = psVar2[2];
                      puVar8 = puVar8 + 1;
                    } while (uVar17 < uVar5);
                  }
                  uVar16 = uVar16 + 1;
                } while (uVar16 < (ushort)psVar2[3]);
              }
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar14);
          }
        }
      }
    }
    param_3 = puVar3;
  }
LAB_18012fc79:
  if (psVar2[1] != 3) {
    uVar6 = uVar14 * *(int *)((longlong)&param_1->field_0x48 + 4);
    if (psVar2[1] == 1) {
      if (uVar6 != 0) {
        uVar12 = (ulonglong)uVar6;
        puVar8 = puVar3;
        do {
          *puVar8 = (uint)(*(float *)((longlong)puVar8 + ((longlong)param_3 - (longlong)puVar3)) !=
                          0.0);
          puVar8 = puVar8 + 1;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
    }
    else if ((psVar2[1] == 2) && (uVar6 != 0)) {
      uVar12 = (ulonglong)uVar6;
      puVar8 = puVar3;
      do {
        *puVar8 = (int)*(float *)(((longlong)param_3 - (longlong)puVar3) + (longlong)puVar8);
        puVar8 = puVar8 + 1;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    param_3 = puVar3;
  }
  if (*(short *)((longlong)&param_1->field_0x8 + 4) != 0) {
    if (*psVar2 == 3) {
      uVar5 = psVar2[2];
      uVar10 = psVar2[3];
    }
    else {
      uVar5 = psVar2[3];
      uVar10 = psVar2[2];
    }
    if ((uVar5 & 3) != 0) {
      ppiVar9 = &`public:_static_long___cdecl_D3DXShader::SetTyped<2,3,4,4,0>::Set(SetTyped<2,3,4,4,0>::CConstant*___ptr64,void_const*___ptr64,void_const*___ptr64,unsigned_int,unsigned_int)'
                 ::M::pDefInt4;
      if (*(short *)((longlong)&param_1->field_0x8 + 4) != 1) {
        ppiVar9 = (int **)&`public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::SystemImageWriter::GetMapEntries(void)'
                           ::__l2::_mapEntries;
      }
      iVar15 = uVar10 * uVar14;
      uVar6 = uVar5 + 3 & 0xfffffffc;
      while (iVar15 != 0) {
        iVar15 = iVar15 + -1;
        uVar16 = (uint)uVar5;
        if (uVar16 < uVar6) {
          uVar11 = 0;
          uVar17 = uVar6;
          do {
            uVar11 = uVar11 - 1;
            uVar17 = uVar17 - 1;
            puVar3[iVar15 * uVar6 + uVar17] =
                 *(uint *)((longlong)ppiVar9 + (ulonglong)(uVar11 & 3) * 4);
          } while (uVar16 < uVar17);
        }
        if (uVar16 != 0) {
          iVar18 = uVar16 * iVar15;
          uVar12 = (ulonglong)(iVar15 * uVar6 + (uint)uVar5);
          do {
            uVar17 = (int)uVar12 - 1;
            uVar12 = (ulonglong)uVar17;
            puVar3[uVar12] =
                 *(uint *)((longlong)param_3 + (ulonglong)((iVar18 - iVar15 * uVar6) + uVar17) * 4);
            uVar16 = uVar16 - 1;
          } while (uVar16 != 0);
        }
      }
      param_3 = puVar3;
    }
  }
  uVar14 = uVar14 * *(int *)((longlong)&param_1->field_0x40 + 4);
  uVar6 = (uint)*(ushort *)&param_1->field_0x10;
  if (uVar14 <= *(ushort *)&param_1->field_0x10) {
    uVar6 = uVar14;
  }
  iVar18 = (*(code *)param_1->field_0x28)
                     (param_2,*(undefined2 *)((longlong)&param_1->field_0x8 + 6),param_3,puVar3,
                      uVar6);
  iVar15 = 0;
  if (iVar18 < 0) {
    iVar15 = iVar18;
  }
  return iVar15;
}

