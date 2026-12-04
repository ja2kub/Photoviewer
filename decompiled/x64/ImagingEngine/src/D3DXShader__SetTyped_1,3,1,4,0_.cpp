// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::SetTyped<1,3,1,4,0>
#include "../types.h"

// ==========================================================================
// D3DXShader::SetTyped<1,3,1,4,0>::Set
// Address: 18012f160   Size: 977 bytes
// Mangled: ?Set@?$SetTyped@$00$02$00$03$0A@@D3DXShader@@SAJPEAVCConstant@2@PEBX1II@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl D3DXShader::SetTyped<1,3,1,4,0>::Set(class D3DXShader::CConstant *
   __ptr64,void const * __ptr64,void const * __ptr64,unsigned int,unsigned int) */

long __cdecl
D3DXShader::SetTyped<1,3,1,4,0>::Set
          (CConstant *param_1,void *param_2,void *param_3,uint param_4,uint param_5)

{
  short sVar1;
  short *psVar2;
  uint *puVar3;
  CConstant *pCVar4;
  ushort uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  uint *puVar9;
  ushort uVar10;
  uint uVar11;
  int iVar12;
  ulonglong uVar13;
  uint uVar14;
  int **ppiVar15;
  int iVar16;
  uint uVar17;
  
  psVar2 = (short *)param_1->field_0x20;
  puVar3 = (uint *)param_1->field_0x30;
  sVar1 = *psVar2;
  if (sVar1 == 0) {
    uVar14 = param_4 * 4;
    if ((uint)(ushort)psVar2[4] < param_4 * 4) {
      uVar14 = (uint)(ushort)psVar2[4];
    }
  }
  else {
    if (sVar1 == 1) {
      uVar14 = param_4;
      if ((ushort)psVar2[4] < param_4) {
        uVar14 = (uint)(ushort)psVar2[4];
      }
      uVar5 = psVar2[3];
      if (uVar5 == 4) goto LAB_18012f3ac;
      uVar6 = 0;
      puVar9 = puVar3;
      if (uVar14 != 0) {
        do {
          uVar17 = 0;
          if (uVar5 != 0) {
            do {
              if (uVar17 < 5) {
                uVar8 = *(uint *)((longlong)param_3 + (ulonglong)(uVar17 + uVar6 * 4) * 4);
              }
              else {
                uVar8 = 0;
              }
              *puVar9 = uVar8;
              uVar17 = uVar17 + 1;
              uVar5 = psVar2[3];
              puVar9 = puVar9 + 1;
            } while (uVar17 < uVar5);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar14);
      }
    }
    else if (sVar1 == 2) {
      uVar5 = psVar2[2];
      uVar14 = (uint)(ushort)psVar2[4];
      if (param_4 / uVar5 <= (uint)(ushort)psVar2[4]) {
        uVar14 = param_4 / uVar5;
      }
      uVar10 = psVar2[3];
      if (uVar10 == 4) goto LAB_18012f3ac;
      uVar6 = 0;
      puVar9 = puVar3;
      if (uVar14 != 0) {
        do {
          uVar17 = 0;
          if (uVar5 != 0) {
            do {
              uVar8 = 0;
              if (uVar10 != 0) {
                do {
                  if (uVar8 < 5) {
                    uVar11 = *(uint *)((longlong)param_3 +
                                      (ulonglong)(uVar8 + ((ushort)psVar2[2] * uVar6 + uVar17) * 4)
                                      * 4);
                  }
                  else {
                    uVar11 = 0;
                  }
                  *puVar9 = uVar11;
                  uVar8 = uVar8 + 1;
                  uVar10 = psVar2[3];
                  puVar9 = puVar9 + 1;
                } while (uVar8 < uVar10);
              }
              uVar5 = psVar2[2];
              uVar17 = uVar17 + 1;
            } while (uVar17 < uVar5);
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
        uVar17 = 0;
        uVar6 = (param_4 * 4) / *(uint *)((longlong)&param_1->field_0x48 + 4);
        uVar14 = (uint)(ushort)psVar2[4];
        if (uVar6 <= (ushort)psVar2[4]) {
          uVar14 = uVar6;
        }
        do {
          if (uVar14 <= uVar17) {
            return 0;
          }
          for (uVar6 = 0; uVar6 < (ushort)psVar2[5]; uVar6 = uVar6 + 1) {
            pCVar4 = *(CConstant **)(param_1->field_0x50 + (ulonglong)uVar6 * 8);
            lVar7 = SetTyped<0,3,1,1,0>::Set(pCVar4,param_2,param_3,*(uint *)&pCVar4->field_0x48,0);
            if (lVar7 < 0) {
              return lVar7;
            }
            param_3 = (void *)((longlong)param_3 + (ulonglong)*(uint *)&pCVar4->field_0x48 * 4);
          }
          uVar17 = uVar17 + 1;
        } while( true );
      }
      uVar5 = psVar2[3];
      uVar6 = 0;
      uVar14 = (uint)(ushort)psVar2[4];
      if (param_4 / uVar5 <= (uint)(ushort)psVar2[4]) {
        uVar14 = param_4 / uVar5;
      }
      puVar9 = puVar3;
      if (uVar14 != 0) {
        do {
          uVar17 = 0;
          if (uVar5 != 0) {
            uVar8 = (uint)(ushort)psVar2[2];
            do {
              uVar11 = 0;
              if ((short)uVar8 != 0) {
                do {
                  if (uVar17 < 5) {
                    uVar8 = *(uint *)((longlong)param_3 +
                                     (ulonglong)(uVar17 + (uVar8 * uVar6 + uVar11) * 4) * 4);
                  }
                  else {
                    uVar8 = 0;
                  }
                  *puVar9 = uVar8;
                  uVar11 = uVar11 + 1;
                  uVar8 = (uint)(ushort)psVar2[2];
                  puVar9 = puVar9 + 1;
                } while (uVar11 < uVar8);
              }
              uVar5 = psVar2[3];
              uVar17 = uVar17 + 1;
            } while (uVar17 < uVar5);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar14);
      }
    }
    param_3 = puVar3;
  }
LAB_18012f3ac:
  if (psVar2[1] != 3) {
    uVar6 = uVar14 * *(int *)((longlong)&param_1->field_0x48 + 4);
    if (psVar2[1] == 1) {
      if (uVar6 != 0) {
        uVar13 = (ulonglong)uVar6;
        puVar9 = puVar3;
        do {
          *puVar9 = (uint)(*(float *)((longlong)puVar9 + ((longlong)param_3 - (longlong)puVar3)) !=
                          0.0);
          puVar9 = puVar9 + 1;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
      }
    }
    else if ((psVar2[1] == 2) && (uVar6 != 0)) {
      uVar13 = (ulonglong)uVar6;
      puVar9 = puVar3;
      do {
        *puVar9 = (int)*(float *)(((longlong)param_3 - (longlong)puVar3) + (longlong)puVar9);
        puVar9 = puVar9 + 1;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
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
      ppiVar15 = &`public:_static_long___cdecl_D3DXShader::SetTyped<2,3,4,4,0>::Set(SetTyped<2,3,4,4,0>::CConstant*___ptr64,void_const*___ptr64,void_const*___ptr64,unsigned_int,unsigned_int)'
                  ::M::pDefInt4;
      if (*(short *)((longlong)&param_1->field_0x8 + 4) != 1) {
        ppiVar15 = (int **)&`public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::SystemImageWriter::GetMapEntries(void)'
                            ::__l2::_mapEntries;
      }
      iVar12 = uVar10 * uVar14;
      uVar6 = uVar5 + 3 & 0xfffffffc;
      while (iVar12 != 0) {
        iVar12 = iVar12 + -1;
        uVar17 = (uint)uVar5;
        if (uVar17 < uVar6) {
          uVar11 = 0;
          uVar8 = uVar6;
          do {
            uVar11 = uVar11 - 1;
            uVar8 = uVar8 - 1;
            puVar3[iVar12 * uVar6 + uVar8] =
                 *(uint *)((longlong)ppiVar15 + (ulonglong)(uVar11 & 3) * 4);
          } while (uVar17 < uVar8);
        }
        if (uVar17 != 0) {
          iVar16 = iVar12 * uVar17;
          uVar13 = (ulonglong)(iVar12 * uVar6 + (uint)uVar5);
          do {
            uVar8 = (int)uVar13 - 1;
            uVar13 = (ulonglong)uVar8;
            puVar3[uVar13] =
                 *(uint *)((longlong)param_3 + (ulonglong)((iVar16 - iVar12 * uVar6) + uVar8) * 4);
            uVar17 = uVar17 - 1;
          } while (uVar17 != 0);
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
  iVar16 = (*(code *)param_1->field_0x28)
                     (param_2,*(undefined2 *)((longlong)&param_1->field_0x8 + 6),param_3,puVar3,
                      uVar6);
  iVar12 = 0;
  if (iVar16 < 0) {
    iVar12 = iVar16;
  }
  return iVar12;
}

