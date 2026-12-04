// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::SetTyped<3,3,4,4,1>
#include "../types.h"

// ==========================================================================
// D3DXShader::SetTyped<3,3,4,4,1>::Set
// Address: 18012fe08   Size: 1100 bytes
// Mangled: ?Set@?$SetTyped@$02$02$03$03$00@D3DXShader@@SAJPEAVCConstant@2@PEBX1II@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl D3DXShader::SetTyped<3,3,4,4,1>::Set(class D3DXShader::CConstant *
   __ptr64,void const * __ptr64,void const * __ptr64,unsigned int,unsigned int) */

long __cdecl
D3DXShader::SetTyped<3,3,4,4,1>::Set
          (CConstant *param_1,void *param_2,void *param_3,uint param_4,uint param_5)

{
  short sVar1;
  short *psVar2;
  CConstant *pCVar3;
  ushort uVar4;
  uint uVar5;
  long lVar6;
  ushort uVar7;
  longlong lVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined4 uVar15;
  ulonglong uVar16;
  undefined4 *puVar17;
  int **ppiVar18;
  
  psVar2 = (short *)param_1->field_0x20;
  puVar17 = (undefined4 *)param_1->field_0x30;
  sVar1 = *psVar2;
  if (sVar1 == 0) {
    uVar14 = (uint)(ushort)psVar2[4];
    if (param_4 * 0x10 <= (uint)(ushort)psVar2[4]) {
      uVar14 = param_4 * 0x10;
    }
    puVar9 = puVar17;
    uVar12 = 0;
    if (uVar14 != 0) {
      do {
        uVar5 = uVar12 + 1;
        *puVar9 = *(undefined4 *)
                   (*(longlong *)((longlong)param_3 + (ulonglong)(uVar12 >> 4) * 8) +
                   (ulonglong)((uVar12 >> 2 & 3) + (uVar12 & 3) * 4) * 4);
        puVar9 = puVar9 + 1;
        uVar12 = uVar5;
      } while (uVar5 < uVar14);
    }
  }
  else if (sVar1 == 1) {
    uVar12 = 0;
    uVar14 = (uint)(ushort)psVar2[4];
    if (param_4 * 4 <= (uint)(ushort)psVar2[4]) {
      uVar14 = param_4 * 4;
    }
    if (uVar14 != 0) {
      uVar4 = psVar2[3];
      puVar9 = puVar17;
      do {
        uVar5 = 0;
        if (uVar4 != 0) {
          do {
            if (uVar5 < 5) {
              uVar15 = *(undefined4 *)
                        (*(longlong *)((longlong)param_3 + (ulonglong)(uVar12 >> 2) * 8) +
                        (ulonglong)((uVar12 & 3) + uVar5 * 4) * 4);
            }
            else {
              uVar15 = 0;
            }
            *puVar9 = uVar15;
            uVar5 = uVar5 + 1;
            uVar4 = psVar2[3];
            puVar9 = puVar9 + 1;
          } while (uVar5 < uVar4);
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar14);
    }
  }
  else {
    uVar14 = param_4;
    if (sVar1 == 2) {
      if ((ushort)psVar2[4] < param_4) {
        uVar14 = (uint)(ushort)psVar2[4];
      }
      if (uVar14 != 0) {
        uVar16 = (ulonglong)uVar14;
        puVar9 = puVar17;
        do {
          uVar12 = 0;
          if (psVar2[2] != 0) {
            uVar4 = psVar2[3];
            do {
              uVar5 = 0;
              if (uVar4 != 0) {
                do {
                  if ((uVar12 < 5) && (uVar5 < 5)) {
                    uVar15 = *(undefined4 *)
                              (*(longlong *)param_3 + (ulonglong)(uVar12 + uVar5 * 4) * 4);
                  }
                  else {
                    uVar15 = 0;
                  }
                  *puVar9 = uVar15;
                  uVar5 = uVar5 + 1;
                  uVar4 = psVar2[3];
                  puVar9 = puVar9 + 1;
                } while (uVar5 < uVar4);
              }
              uVar12 = uVar12 + 1;
            } while (uVar12 < (ushort)psVar2[2]);
          }
          param_3 = (void *)((longlong)param_3 + 8);
          uVar16 = uVar16 - 1;
        } while (uVar16 != 0);
      }
    }
    else {
      if (sVar1 != 3) {
        if (sVar1 != 5) {
          return -0x7fffbfff;
        }
        uVar14 = *(uint *)((longlong)&param_1->field_0x48 + 4);
        uVar5 = (param_4 << 4) / uVar14;
        uVar12 = (uint)(ushort)psVar2[4];
        if (uVar5 <= (ushort)psVar2[4]) {
          uVar12 = uVar5;
        }
        uVar14 = uVar14 * uVar12;
        puVar9 = puVar17;
        uVar5 = 0;
        if (uVar14 != 0) {
          do {
            uVar11 = uVar5 + 1;
            *puVar9 = *(undefined4 *)
                       (*(longlong *)((longlong)param_3 + (ulonglong)(uVar5 >> 4) * 8) +
                       (ulonglong)((uVar5 >> 2 & 3) + (uVar5 & 3) * 4) * 4);
            puVar9 = puVar9 + 1;
            uVar5 = uVar11;
          } while (uVar11 < uVar14);
        }
        uVar14 = 0;
        do {
          if (uVar12 <= uVar14) {
            return 0;
          }
          for (uVar5 = 0; uVar5 < (ushort)psVar2[5]; uVar5 = uVar5 + 1) {
            pCVar3 = *(CConstant **)(param_1->field_0x50 + (ulonglong)uVar5 * 8);
            lVar6 = SetTyped<0,3,1,1,0>::Set(pCVar3,param_2,puVar17,*(uint *)&pCVar3->field_0x48,0);
            if (lVar6 < 0) {
              return lVar6;
            }
            puVar17 = puVar17 + *(uint *)&pCVar3->field_0x48;
          }
          uVar14 = uVar14 + 1;
        } while( true );
      }
      if ((ushort)psVar2[4] < param_4) {
        uVar14 = (uint)(ushort)psVar2[4];
      }
      if (uVar14 != 0) {
        uVar16 = (ulonglong)uVar14;
        puVar9 = puVar17;
        do {
          uVar12 = 0;
          if (psVar2[3] != 0) {
            uVar4 = psVar2[2];
            do {
              uVar5 = 0;
              if (uVar4 != 0) {
                do {
                  if ((uVar5 < 5) && (uVar12 < 5)) {
                    uVar15 = *(undefined4 *)
                              (*(longlong *)param_3 + (ulonglong)(uVar5 + uVar12 * 4) * 4);
                  }
                  else {
                    uVar15 = 0;
                  }
                  *puVar9 = uVar15;
                  uVar5 = uVar5 + 1;
                  uVar4 = psVar2[2];
                  puVar9 = puVar9 + 1;
                } while (uVar5 < uVar4);
              }
              uVar12 = uVar12 + 1;
            } while (uVar12 < (ushort)psVar2[3]);
          }
          param_3 = (void *)((longlong)param_3 + 8);
          uVar16 = uVar16 - 1;
        } while (uVar16 != 0);
      }
    }
  }
  if (psVar2[1] != 3) {
    uVar12 = uVar14 * *(int *)((longlong)&param_1->field_0x48 + 4);
    if (psVar2[1] == 1) {
      if (uVar12 != 0) {
        lVar8 = 0;
        uVar16 = (ulonglong)uVar12;
        do {
          *(uint *)(lVar8 + (longlong)puVar17) =
               (uint)(*(float *)(lVar8 + (longlong)puVar17) != 0.0);
          lVar8 = lVar8 + 4;
          uVar16 = uVar16 - 1;
        } while (uVar16 != 0);
      }
    }
    else if ((psVar2[1] == 2) && (uVar12 != 0)) {
      lVar8 = 0;
      uVar16 = (ulonglong)uVar12;
      do {
        *(int *)(lVar8 + (longlong)puVar17) = (int)*(float *)(lVar8 + (longlong)puVar17);
        lVar8 = lVar8 + 4;
        uVar16 = uVar16 - 1;
      } while (uVar16 != 0);
    }
  }
  if (*(short *)((longlong)&param_1->field_0x8 + 4) != 0) {
    if (*psVar2 == 3) {
      uVar4 = psVar2[2];
      uVar7 = psVar2[3];
    }
    else {
      uVar4 = psVar2[3];
      uVar7 = psVar2[2];
    }
    if ((uVar4 & 3) != 0) {
      ppiVar18 = &`public:_static_long___cdecl_D3DXShader::SetTyped<2,3,4,4,0>::Set(SetTyped<2,3,4,4,0>::CConstant*___ptr64,void_const*___ptr64,void_const*___ptr64,unsigned_int,unsigned_int)'
                  ::M::pDefInt4;
      if (*(short *)((longlong)&param_1->field_0x8 + 4) != 1) {
        ppiVar18 = (int **)&`public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::SystemImageWriter::GetMapEntries(void)'
                            ::__l2::_mapEntries;
      }
      iVar13 = uVar7 * uVar14;
      uVar12 = uVar4 + 3 & 0xfffffffc;
      while (iVar13 != 0) {
        iVar13 = iVar13 + -1;
        uVar5 = (uint)uVar4;
        if (uVar5 < uVar12) {
          uVar16 = 0;
          uVar11 = uVar12;
          do {
            uVar16 = uVar16 - 1;
            uVar11 = uVar11 - 1;
            puVar17[iVar13 * uVar12 + uVar11] =
                 *(undefined4 *)((longlong)ppiVar18 + (uVar16 & 3) * 4);
          } while (uVar5 < uVar11);
        }
        if (uVar5 != 0) {
          iVar10 = iVar13 * uVar5;
          uVar16 = (ulonglong)(iVar13 * uVar12 + (uint)uVar4);
          do {
            uVar11 = (int)uVar16 - 1;
            uVar16 = (ulonglong)uVar11;
            puVar17[uVar16] = puVar17[(iVar10 - iVar13 * uVar12) + uVar11];
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
      }
    }
  }
  uVar14 = uVar14 * *(int *)((longlong)&param_1->field_0x40 + 4);
  uVar12 = (uint)*(ushort *)&param_1->field_0x10;
  if (uVar14 <= *(ushort *)&param_1->field_0x10) {
    uVar12 = uVar14;
  }
  iVar10 = (*(code *)param_1->field_0x28)
                     (param_2,*(undefined2 *)((longlong)&param_1->field_0x8 + 6),puVar17,puVar17,
                      uVar12);
  iVar13 = 0;
  if (iVar10 < 0) {
    iVar13 = iVar10;
  }
  return iVar13;
}

