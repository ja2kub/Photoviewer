// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::SetTyped<3,3,4,4,0>
#include "../types.h"

// ==========================================================================
// D3DXShader::SetTyped<3,3,4,4,0>::Set
// Address: 18013025c   Size: 1334 bytes
// Mangled: ?Set@?$SetTyped@$02$02$03$03$0A@@D3DXShader@@SAJPEAVCConstant@2@PEBX1II@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl D3DXShader::SetTyped<3,3,4,4,0>::Set(class D3DXShader::CConstant *
   __ptr64,void const * __ptr64,void const * __ptr64,unsigned int,unsigned int) */

long __cdecl
D3DXShader::SetTyped<3,3,4,4,0>::Set
          (CConstant *param_1,void *param_2,void *param_3,uint param_4,uint param_5)

{
  short sVar1;
  short *psVar2;
  CConstant *pCVar3;
  ushort uVar4;
  uint uVar5;
  long lVar6;
  uint *puVar7;
  int **ppiVar8;
  ushort uVar9;
  uint uVar10;
  uint *puVar11;
  longlong lVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  ulonglong uVar16;
  uint uVar17;
  int iVar18;
  
  psVar2 = (short *)param_1->field_0x20;
  puVar11 = (uint *)param_1->field_0x30;
  sVar1 = *psVar2;
  if (sVar1 == 0) {
    uVar17 = 0;
    uVar15 = (uint)(ushort)psVar2[4];
    if (param_4 * 0x10 <= (uint)(ushort)psVar2[4]) {
      uVar15 = param_4 * 0x10;
    }
    puVar7 = puVar11;
    if (uVar15 != 0) {
      do {
        uVar5 = uVar17 & 3;
        uVar13 = uVar17 >> 2;
        uVar17 = uVar17 + 1;
        *puVar7 = *(uint *)((longlong)param_3 +
                           (ulonglong)((uVar13 & 3) + ((uVar13 & 0xfffffffc) + uVar5) * 4) * 4);
        puVar7 = puVar7 + 1;
      } while (uVar17 < uVar15);
    }
  }
  else if (sVar1 == 1) {
    uVar17 = 0;
    uVar15 = (uint)(ushort)psVar2[4];
    if (param_4 * 4 <= (uint)(ushort)psVar2[4]) {
      uVar15 = param_4 * 4;
    }
    if (uVar15 != 0) {
      uVar4 = psVar2[3];
      puVar7 = puVar11;
      do {
        uVar5 = 0;
        if (uVar4 != 0) {
          do {
            if (uVar5 < 5) {
              uVar13 = *(uint *)((longlong)param_3 +
                                (ulonglong)((uVar17 & 3) + ((uVar17 & 0xfffffffc) + uVar5) * 4) * 4)
              ;
            }
            else {
              uVar13 = 0;
            }
            *puVar7 = uVar13;
            uVar5 = uVar5 + 1;
            uVar4 = psVar2[3];
            puVar7 = puVar7 + 1;
          } while (uVar5 < uVar4);
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < uVar15);
    }
  }
  else {
    uVar15 = param_4;
    if (sVar1 == 2) {
      if ((ushort)psVar2[4] < param_4) {
        uVar15 = (uint)(ushort)psVar2[4];
      }
      uVar16 = (ulonglong)uVar15;
      uVar4 = psVar2[2];
      if ((uVar4 == 4) && (psVar2[3] == 4)) {
        if (uVar15 != 0) {
          puVar7 = puVar11 + 1;
          lVar12 = (longlong)param_3 - (longlong)puVar11;
          do {
            puVar7[-1] = *(uint *)((longlong)puVar7 + lVar12 + -4);
            *puVar7 = *(uint *)(lVar12 + 0xc + (longlong)puVar7);
            puVar7[1] = *(uint *)((longlong)puVar7 + lVar12 + 0x1c);
            puVar7[2] = *(uint *)((longlong)puVar7 + lVar12 + 0x2c);
            puVar7[3] = *(uint *)((longlong)puVar7 + lVar12);
            puVar7[4] = *(uint *)((longlong)puVar7 + lVar12 + 0x10);
            puVar7[5] = *(uint *)((longlong)puVar7 + lVar12 + 0x20);
            puVar7[6] = *(uint *)((longlong)puVar7 + lVar12 + 0x30);
            puVar7[7] = *(uint *)((longlong)puVar7 + lVar12 + 4);
            puVar7[8] = *(uint *)((longlong)puVar7 + lVar12 + 0x14);
            puVar7[9] = *(uint *)((longlong)puVar7 + lVar12 + 0x24);
            puVar7[10] = *(uint *)((longlong)puVar7 + lVar12 + 0x34);
            puVar7[0xb] = *(uint *)((longlong)puVar7 + lVar12 + 8);
            puVar7[0xc] = *(uint *)((longlong)puVar7 + lVar12 + 0x18);
            puVar7[0xd] = *(uint *)((longlong)puVar7 + lVar12 + 0x28);
            puVar7[0xe] = *(uint *)((longlong)puVar7 + lVar12 + 0x38);
            puVar7 = puVar7 + 0x10;
            uVar16 = uVar16 - 1;
          } while (uVar16 != 0);
        }
      }
      else {
        uVar17 = 0;
        puVar7 = puVar11;
        if (uVar15 != 0) {
          do {
            uVar5 = 0;
            if (uVar4 != 0) {
              uVar9 = psVar2[3];
              do {
                uVar13 = 0;
                if (uVar9 != 0) {
                  do {
                    if ((uVar5 < 5) && (uVar13 < 5)) {
                      uVar10 = *(uint *)((longlong)param_3 +
                                        (ulonglong)(uVar5 + (uVar13 + uVar17 * 4) * 4) * 4);
                    }
                    else {
                      uVar10 = 0;
                    }
                    *puVar7 = uVar10;
                    uVar13 = uVar13 + 1;
                    uVar9 = psVar2[3];
                    puVar7 = puVar7 + 1;
                  } while (uVar13 < uVar9);
                }
                uVar4 = psVar2[2];
                uVar5 = uVar5 + 1;
              } while (uVar5 < uVar4);
            }
            uVar17 = uVar17 + 1;
          } while (uVar17 < uVar15);
        }
      }
    }
    else {
      if (sVar1 != 3) {
        if (sVar1 != 5) {
          return -0x7fffbfff;
        }
        uVar15 = *(uint *)((longlong)&param_1->field_0x48 + 4);
        uVar13 = 0;
        uVar5 = (param_4 << 4) / uVar15;
        uVar17 = (uint)(ushort)psVar2[4];
        if (uVar5 <= (ushort)psVar2[4]) {
          uVar17 = uVar5;
        }
        uVar15 = uVar15 * uVar17;
        puVar7 = puVar11;
        if (uVar15 != 0) {
          do {
            uVar5 = uVar13 & 3;
            uVar10 = uVar13 >> 2;
            uVar13 = uVar13 + 1;
            *puVar7 = *(uint *)((longlong)param_3 +
                               (ulonglong)((uVar10 & 3) + ((uVar10 & 0xfffffffc) + uVar5) * 4) * 4);
            puVar7 = puVar7 + 1;
          } while (uVar13 < uVar15);
        }
        uVar15 = 0;
        do {
          if (uVar17 <= uVar15) {
            return 0;
          }
          for (uVar5 = 0; uVar5 < (ushort)psVar2[5]; uVar5 = uVar5 + 1) {
            pCVar3 = *(CConstant **)(param_1->field_0x50 + (ulonglong)uVar5 * 8);
            lVar6 = SetTyped<0,3,1,1,0>::Set(pCVar3,param_2,puVar11,*(uint *)&pCVar3->field_0x48,0);
            if (lVar6 < 0) {
              return lVar6;
            }
            puVar11 = puVar11 + *(uint *)&pCVar3->field_0x48;
          }
          uVar15 = uVar15 + 1;
        } while( true );
      }
      uVar4 = psVar2[2];
      if ((ushort)psVar2[4] < param_4) {
        uVar15 = (uint)(ushort)psVar2[4];
      }
      if ((uVar4 == 4) && (psVar2[3] == 4)) goto LAB_180130603;
      uVar17 = 0;
      puVar7 = puVar11;
      if (uVar15 != 0) {
        do {
          uVar5 = 0;
          if (psVar2[3] != 0) {
            do {
              uVar13 = 0;
              if (uVar4 != 0) {
                do {
                  if ((uVar13 < 5) && (uVar5 < 5)) {
                    uVar10 = *(uint *)((longlong)param_3 +
                                      (ulonglong)(uVar13 + (uVar5 + uVar17 * 4) * 4) * 4);
                  }
                  else {
                    uVar10 = 0;
                  }
                  *puVar7 = uVar10;
                  uVar13 = uVar13 + 1;
                  uVar4 = psVar2[2];
                  puVar7 = puVar7 + 1;
                } while (uVar13 < uVar4);
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < (ushort)psVar2[3]);
          }
          uVar17 = uVar17 + 1;
        } while (uVar17 < uVar15);
      }
    }
  }
  param_3 = puVar11;
LAB_180130603:
  if (psVar2[1] != 3) {
    uVar17 = uVar15 * *(int *)((longlong)&param_1->field_0x48 + 4);
    if (psVar2[1] == 1) {
      if (uVar17 != 0) {
        uVar16 = (ulonglong)uVar17;
        puVar7 = puVar11;
        do {
          *puVar7 = (uint)(*(float *)((longlong)puVar7 + ((longlong)param_3 - (longlong)puVar11)) !=
                          0.0);
          puVar7 = puVar7 + 1;
          uVar16 = uVar16 - 1;
        } while (uVar16 != 0);
      }
    }
    else if ((psVar2[1] == 2) && (uVar17 != 0)) {
      uVar16 = (ulonglong)uVar17;
      puVar7 = puVar11;
      do {
        *puVar7 = (int)*(float *)(((longlong)param_3 - (longlong)puVar11) + (longlong)puVar7);
        puVar7 = puVar7 + 1;
        uVar16 = uVar16 - 1;
      } while (uVar16 != 0);
    }
    param_3 = puVar11;
  }
  if (*(short *)((longlong)&param_1->field_0x8 + 4) != 0) {
    if (*psVar2 == 3) {
      uVar4 = psVar2[2];
      uVar9 = psVar2[3];
    }
    else {
      uVar4 = psVar2[3];
      uVar9 = psVar2[2];
    }
    if ((uVar4 & 3) != 0) {
      ppiVar8 = &`public:_static_long___cdecl_D3DXShader::SetTyped<2,3,4,4,0>::Set(SetTyped<2,3,4,4,0>::CConstant*___ptr64,void_const*___ptr64,void_const*___ptr64,unsigned_int,unsigned_int)'
                 ::M::pDefInt4;
      if (*(short *)((longlong)&param_1->field_0x8 + 4) != 1) {
        ppiVar8 = (int **)&`public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::SystemImageWriter::GetMapEntries(void)'
                           ::__l2::_mapEntries;
      }
      iVar14 = uVar9 * uVar15;
      uVar17 = uVar4 + 3 & 0xfffffffc;
      while (iVar14 != 0) {
        iVar14 = iVar14 + -1;
        uVar5 = (uint)uVar4;
        if (uVar5 < uVar17) {
          uVar16 = 0;
          uVar13 = uVar17;
          do {
            uVar16 = uVar16 - 1;
            uVar13 = uVar13 - 1;
            puVar11[iVar14 * uVar17 + uVar13] = *(uint *)((longlong)ppiVar8 + (uVar16 & 3) * 4);
          } while (uVar5 < uVar13);
        }
        if (uVar5 != 0) {
          iVar18 = uVar5 * iVar14;
          uVar16 = (ulonglong)(iVar14 * uVar17 + (uint)uVar4);
          do {
            uVar13 = (int)uVar16 - 1;
            uVar16 = (ulonglong)uVar13;
            puVar11[uVar16] =
                 *(uint *)((longlong)param_3 + (ulonglong)((iVar18 - iVar14 * uVar17) + uVar13) * 4)
            ;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
      }
      param_3 = puVar11;
    }
  }
  uVar15 = uVar15 * *(int *)((longlong)&param_1->field_0x40 + 4);
  uVar17 = (uint)*(ushort *)&param_1->field_0x10;
  if (uVar15 <= *(ushort *)&param_1->field_0x10) {
    uVar17 = uVar15;
  }
  iVar18 = (*(code *)param_1->field_0x28)
                     (param_2,*(undefined2 *)((longlong)&param_1->field_0x8 + 6),param_3,puVar11,
                      uVar17);
  iVar14 = 0;
  if (iVar18 < 0) {
    iVar14 = iVar18;
  }
  return iVar14;
}

