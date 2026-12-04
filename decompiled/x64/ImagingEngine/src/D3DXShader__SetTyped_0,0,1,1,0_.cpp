// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::SetTyped<0,0,1,1,0>
#include "../types.h"

// ==========================================================================
// D3DXShader::SetTyped<0,0,1,1,0>::Set
// Address: 180131108   Size: 678 bytes
// Mangled: ?Set@?$SetTyped@$0A@$0A@$00$00$0A@@D3DXShader@@SAJPEAVCConstant@2@PEBX1II@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static long __cdecl D3DXShader::SetTyped<0,0,1,1,0>::Set(class D3DXShader::CConstant *
   __ptr64,void const * __ptr64,void const * __ptr64,unsigned int,unsigned int) */

long __cdecl
D3DXShader::SetTyped<0,0,1,1,0>::Set
          (CConstant *param_1,void *param_2,void *param_3,uint param_4,uint param_5)

{
  short sVar1;
  short *psVar2;
  undefined4 *puVar3;
  CConstant *pCVar4;
  ushort uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int **ppiVar13;
  undefined4 *puVar14;
  ulonglong uVar15;
  uint uVar16;
  
  psVar2 = (short *)param_1->field_0x20;
  puVar3 = (undefined4 *)param_1->field_0x30;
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
          uVar12 = 0;
          uVar6 = param_4 / *(uint *)((longlong)&param_1->field_0x48 + 4);
          uVar8 = (uint)(ushort)psVar2[4];
          if (uVar6 <= (ushort)psVar2[4]) {
            uVar8 = uVar6;
          }
          do {
            if (uVar8 <= uVar12) {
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
            uVar12 = uVar12 + 1;
          } while( true );
        }
        uVar6 = (uint)(ushort)psVar2[2];
        uVar5 = psVar2[3];
        uVar12 = 0;
        uVar8 = param_4 / ((uint)(ushort)psVar2[2] * (uint)uVar5);
        param_4 = (uint)(ushort)psVar2[4];
        if (uVar8 <= (ushort)psVar2[4]) {
          param_4 = uVar8;
        }
        if (param_4 != 0) {
          puVar14 = puVar3;
          do {
            uVar8 = 0;
            if (uVar5 != 0) {
              do {
                uVar16 = 0;
                if ((short)uVar6 != 0) {
                  do {
                    iVar10 = uVar6 * uVar12 + uVar16;
                    uVar16 = uVar16 + 1;
                    *puVar14 = *(undefined4 *)
                                ((longlong)param_3 +
                                (ulonglong)(iVar10 * (uint)(ushort)psVar2[3] + uVar8) * 4);
                    puVar14 = puVar14 + 1;
                    uVar6 = (uint)(ushort)psVar2[2];
                  } while (uVar16 < uVar6);
                }
                uVar5 = psVar2[3];
                uVar8 = uVar8 + 1;
              } while (uVar8 < uVar5);
            }
            uVar12 = uVar12 + 1;
          } while (uVar12 < param_4);
        }
        param_3 = puVar3;
        goto LAB_18013129c;
      }
      uVar8 = (uint)(ushort)psVar2[3] * (uint)(ushort)psVar2[2];
    }
    uVar6 = (uint)(ushort)psVar2[4];
    if (param_4 / uVar8 <= (uint)(ushort)psVar2[4]) {
      uVar6 = param_4 / uVar8;
    }
    param_4 = uVar6;
  }
LAB_18013129c:
  if (*(short *)((longlong)&param_1->field_0x8 + 4) != 0) {
    if (*psVar2 == 3) {
      uVar5 = psVar2[2];
      uVar9 = psVar2[3];
    }
    else {
      uVar5 = psVar2[3];
      uVar9 = psVar2[2];
    }
    if ((uVar5 & 3) != 0) {
      ppiVar13 = &`public:_static_long___cdecl_D3DXShader::SetTyped<2,3,4,4,0>::Set(SetTyped<2,3,4,4,0>::CConstant*___ptr64,void_const*___ptr64,void_const*___ptr64,unsigned_int,unsigned_int)'
                  ::M::pDefInt4;
      if (*(short *)((longlong)&param_1->field_0x8 + 4) != 1) {
        ppiVar13 = (int **)&`public:_static_struct_ImagingEngine::NativeMapEntry_const*___ptr64___cdecl_ImagingEngine::SystemImageWriter::GetMapEntries(void)'
                            ::__l2::_mapEntries;
      }
      iVar10 = uVar9 * param_4;
      uVar8 = uVar5 + 3 & 0xfffffffc;
      while (iVar10 != 0) {
        iVar10 = iVar10 + -1;
        uVar6 = (uint)uVar5;
        if (uVar6 < uVar8) {
          uVar12 = uVar8;
          do {
            uVar12 = uVar12 - 1;
            puVar3[iVar10 * uVar8 + uVar12] =
                 *(undefined4 *)((longlong)ppiVar13 + (ulonglong)(uVar12 & 3) * 4);
          } while (uVar6 < uVar12);
        }
        if (uVar6 != 0) {
          iVar11 = uVar6 * iVar10;
          uVar15 = (ulonglong)(iVar10 * uVar8 + (uint)uVar5);
          do {
            uVar12 = (int)uVar15 - 1;
            uVar15 = (ulonglong)uVar12;
            puVar3[uVar15] =
                 *(undefined4 *)
                  ((longlong)param_3 + (ulonglong)((iVar11 - iVar10 * uVar8) + uVar12) * 4);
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
  iVar11 = (*(code *)param_1->field_0x28)
                     (param_2,*(undefined2 *)((longlong)&param_1->field_0x8 + 6),param_3,puVar3,
                      uVar8);
  iVar10 = 0;
  if (iVar11 < 0) {
    iVar10 = iVar11;
  }
  return iVar10;
}

