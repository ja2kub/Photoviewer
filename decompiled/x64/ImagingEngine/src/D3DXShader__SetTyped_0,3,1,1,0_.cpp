// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::SetTyped<0,3,1,1,0>
#include "../types.h"

// ==========================================================================
// D3DXShader::SetTyped<0,3,1,1,0>::Set
// Address: 180130de8   Size: 790 bytes
// Mangled: ?Set@?$SetTyped@$0A@$02$00$00$0A@@D3DXShader@@SAJPEAVCConstant@2@PEBX1II@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl D3DXShader::SetTyped<0,3,1,1,0>::Set(class D3DXShader::CConstant *
   __ptr64,void const * __ptr64,void const * __ptr64,unsigned int,unsigned int) */

long __cdecl
D3DXShader::SetTyped<0,3,1,1,0>::Set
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
  int iVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  int iVar15;
  int **ppiVar16;
  
  psVar2 = (short *)param_1->field_0x20;
  puVar3 = (uint *)param_1->field_0x30;
  sVar1 = *psVar2;
  if (sVar1 == 0) {
    if ((ushort)psVar2[4] < param_4) {
      param_4 = (uint)(ushort)psVar2[4];
    }
  }
  else {
    if (sVar1 == 1) {
      uVar8 = (uint)(ushort)psVar2[3];
    }
    else {
      if (sVar1 != 2) {
        if (sVar1 != 3) {
          if (sVar1 != 5) {
            return -0x7fffbfff;
          }
          uVar14 = 0;
          uVar6 = param_4 / *(uint *)((longlong)&param_1->field_0x48 + 4);
          uVar8 = (uint)(ushort)psVar2[4];
          if (uVar6 <= (ushort)psVar2[4]) {
            uVar8 = uVar6;
          }
          do {
            if (uVar8 <= uVar14) {
              return 0;
            }
            for (uVar6 = 0; uVar6 < (ushort)psVar2[5]; uVar6 = uVar6 + 1) {
              pCVar4 = *(CConstant **)(param_1->field_0x50 + (ulonglong)uVar6 * 8);
              lVar7 = Set(pCVar4,param_2,param_3,*(uint *)&pCVar4->field_0x48,0);
              if (lVar7 < 0) {
                return lVar7;
              }
              param_3 = (void *)((longlong)param_3 + (ulonglong)*(uint *)&pCVar4->field_0x48 * 4);
            }
            uVar14 = uVar14 + 1;
          } while( true );
        }
        uVar6 = (uint)(ushort)psVar2[2];
        uVar5 = psVar2[3];
        uVar14 = 0;
        uVar8 = param_4 / ((uint)(ushort)psVar2[2] * (uint)uVar5);
        param_4 = (uint)(ushort)psVar2[4];
        if (uVar8 <= (ushort)psVar2[4]) {
          param_4 = uVar8;
        }
        if (param_4 != 0) {
          puVar9 = puVar3;
          do {
            uVar8 = 0;
            if (uVar5 != 0) {
              do {
                uVar12 = 0;
                if ((short)uVar6 != 0) {
                  do {
                    iVar11 = uVar6 * uVar14 + uVar12;
                    uVar12 = uVar12 + 1;
                    *puVar9 = *(uint *)((longlong)param_3 +
                                       (ulonglong)(iVar11 * (uint)(ushort)psVar2[3] + uVar8) * 4);
                    puVar9 = puVar9 + 1;
                    uVar6 = (uint)(ushort)psVar2[2];
                  } while (uVar12 < uVar6);
                }
                uVar5 = psVar2[3];
                uVar8 = uVar8 + 1;
              } while (uVar8 < uVar5);
            }
            uVar14 = uVar14 + 1;
          } while (uVar14 < param_4);
        }
        param_3 = puVar3;
        goto LAB_180130f80;
      }
      uVar8 = (uint)(ushort)psVar2[3] * (uint)(ushort)psVar2[2];
    }
    uVar6 = (uint)(ushort)psVar2[4];
    if (param_4 / uVar8 <= (uint)(ushort)psVar2[4]) {
      uVar6 = param_4 / uVar8;
    }
    param_4 = uVar6;
  }
LAB_180130f80:
  if (psVar2[1] != 3) {
    uVar8 = param_4 * *(int *)((longlong)&param_1->field_0x48 + 4);
    if (psVar2[1] == 1) {
      if (uVar8 != 0) {
        uVar13 = (ulonglong)uVar8;
        puVar9 = puVar3;
        do {
          *puVar9 = (uint)(*(float *)((longlong)puVar9 + ((longlong)param_3 - (longlong)puVar3)) !=
                          0.0);
          puVar9 = puVar9 + 1;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
      }
    }
    else if ((psVar2[1] == 2) && (uVar8 != 0)) {
      uVar13 = (ulonglong)uVar8;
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
      ppiVar16 = &`public:_static_long___cdecl_D3DXShader::SetTyped<2,3,4,4,0>::Set(SetTyped<2,3,4,4,0>::CConstant*___ptr64,void_const*___ptr64,void_const*___ptr64,unsigned_int,unsigned_int)'
                  ::M::pDefInt4;
      if (*(short *)((longlong)&param_1->field_0x8 + 4) != 1) {
        ppiVar16 = (int **)&`public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::SystemImageWriter::GetMapEntries(void)'
                            ::__l2::_mapEntries;
      }
      iVar11 = uVar10 * param_4;
      uVar8 = uVar5 + 3 & 0xfffffffc;
      while (iVar11 != 0) {
        iVar11 = iVar11 + -1;
        uVar6 = (uint)uVar5;
        if (uVar6 < uVar8) {
          uVar14 = uVar8;
          do {
            uVar14 = uVar14 - 1;
            puVar3[iVar11 * uVar8 + uVar14] =
                 *(uint *)((longlong)ppiVar16 + (ulonglong)(uVar14 & 3) * 4);
          } while (uVar6 < uVar14);
        }
        if (uVar6 != 0) {
          iVar15 = iVar11 * uVar6;
          uVar13 = (ulonglong)(iVar11 * uVar8 + (uint)uVar5);
          do {
            uVar14 = (int)uVar13 - 1;
            uVar13 = (ulonglong)uVar14;
            puVar3[uVar13] =
                 *(uint *)((longlong)param_3 + (ulonglong)((iVar15 - iVar11 * uVar8) + uVar14) * 4);
            uVar6 = uVar6 - 1;
          } while (uVar6 != 0);
        }
      }
      param_3 = puVar3;
    }
  }
  uVar6 = param_4 * *(int *)((longlong)&param_1->field_0x40 + 4);
  uVar8 = (uint)*(ushort *)&param_1->field_0x10;
  if (uVar6 <= *(ushort *)&param_1->field_0x10) {
    uVar8 = uVar6;
  }
  iVar15 = (*(code *)param_1->field_0x28)
                     (param_2,*(undefined2 *)((longlong)&param_1->field_0x8 + 6),param_3,puVar3,
                      uVar8);
  iVar11 = 0;
  if (iVar15 < 0) {
    iVar11 = iVar15;
  }
  return iVar11;
}

