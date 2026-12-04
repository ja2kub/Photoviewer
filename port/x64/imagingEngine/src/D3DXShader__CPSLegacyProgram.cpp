// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CPSLegacyProgram
#include "../types.h"

// ==========================================================================
// D3DXShader__CPSLegacyProgram__dtor_CPSLegacyProgram
// Address: 18013629c   Size: 258 bytes
// Mangled: ??1CPSLegacyProgram@D3DXShader@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl D3DXShader__CPSLegacyProgram__dtor_CPSLegacyProgram(void) __ptr64 */

void __thiscall D3DXShader__CPSLegacyProgram__dtor_CPSLegacyProgram(CPSLegacyProgram *self)

{
  CInstruction *this_00;
  CArgument *this_01;
  uint uVar1;
  ulonglong uVar2;
  ulonglong *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  self->vftable = (CPSLegacyProgram_vtbl *)&D3DXShader_CPSLegacyProgram___vftable_;
  BasePrivate__Delete((void *)self->field_0x2d8);
  BasePrivate__Delete((void *)self->field_0x2e0);
  uVar5 = 0;
  if ((self->field_0x3e8 != 0) && (uVar2 = 0, *(int *)((longlong)&self->field_0x3f8 + 4) != 0)) {
    do {
      uVar1 = (uint)uVar2;
      this_00 = *(CInstruction **)(self->field_0x3e8 + uVar2 * 8);
      if (this_00 != (CInstruction *)0x0) {
        CInstruction___scalar_deleting_destructor_(this_00,uVar1);
      }
      uVar2 = (ulonglong)(uVar1 + 1);
    } while (uVar1 + 1 < *(uint *)((longlong)&self->field_0x3f8 + 4));
  }
  if ((self->field_0x3f0 != uVar5) &&
     (uVar2 = uVar5 & 0xffffffff, (uint)uVar5 < *(uint *)&self->field_0x3f8)) {
    do {
      uVar1 = (uint)uVar2;
      this_01 = *(CArgument **)(self->field_0x3f0 + uVar2 * 8);
      if (this_01 != (CArgument *)0x0) {
        CArgument___scalar_deleting_destructor_(this_01,uVar1);
      }
      uVar2 = (ulonglong)(uVar1 + 1);
    } while (uVar1 + 1 < *(uint *)&self->field_0x3f8);
  }
  puVar3 = &self->field_0x400;
  lVar4 = 0x10;
  do {
    if ((CInstruction *)*puVar3 != (CInstruction *)0x0) {
      CInstruction___scalar_deleting_destructor_((CInstruction *)*puVar3,(uint)puVar3);
    }
    *puVar3 = uVar5;
    puVar3 = puVar3 + 1;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  BasePrivate__Delete((void *)self->field_0x3e8);
  BasePrivate__Delete((void *)self->field_0x3f0);
  CShaderProgram__dtor_CShaderProgram((CShaderProgram *)self);
  return;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram::GhidraQ_vector_deleting_destructor
// Address: 1801363b0   Size: 54 bytes
// Mangled: ??_ECPSLegacyProgram@D3DXShader@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl D3DXShader__CPSLegacyProgram::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
D3DXShader__CPSLegacyProgram___vector_deleting_destructor_(CPSLegacyProgram *self,uint param_1)

{
  CPSLegacyProgram__dtor_CPSLegacyProgram(self);
  if ((param_1 & 1) != 0) {
    BasePrivate__Delete(self);
  }
  return self;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__AddPhaseLinkage
// Address: 18013647c   Size: 2476 bytes
// Mangled: ?AddPhaseLinkage@CPSLegacyProgram@D3DXShader@@IEAAJPEAI@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__AddPhaseLinkage(unsigned int * __ptr64)
   __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__AddPhaseLinkage(CPSLegacyProgram *self,uint *param_1)

{
  int iVar1;
  __uint64 _Var2;
  longlong lVar3;
  longlong lVar4;
  int *piVar5;
  undefined8 uVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  CInstruction *pCVar11;
  CInstruction *pCVar12;
  CInstruction *pCVar13;
  uint uVar14;
  uint *puVar15;
  __uint64 _Var16;
  uint uVar17;
  CD3DXNEW *pCVar18;
  CInstruction *pCVar19;
  longlong *plVar20;
  undefined8 *puVar21;
  ulonglong uVar22;
  uint uVar23;
  uint *puVar24;
  CInstruction *pCVar25;
  uint uVar26;
  undefined4 uVar27;
  longlong lVar28;
  uint *puVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  undefined1 auStackY_1c8[32];
  uint local_198;
  uint local_194;
  __uint64 local_188;
  uint local_158 [4];
  longlong local_148 [16];
  undefined8 local_c8 [16];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_1c8;
  memset(local_148,0,0x80);
  memset(local_c8,0,0x80);
  local_198 = 0;
  uVar30 = 0;
  while( true ) {
    uVar22 = 0;
    uVar17 = (uint)uVar30;
    if (5 < uVar17) break;
    lVar28 = *(longlong *)(self->field_0x2d8 + uVar30 * 8);
    if ((lVar28 != 0) && (*(int *)(lVar28 + 0x10) != 0)) {
      while( true ) {
        _Var16 = 0;
        uVar14 = (uint)uVar22;
        if (*(uint *)((longlong)&self->field_0x2c8 + 4) <= uVar14) break;
        puVar29 = *(uint **)(self->field_0x2e0 + uVar22 * 8);
        if ((puVar29 != (uint *)0x0) && (*puVar29 != 0)) {
          local_188 = 0;
          uVar23 = *puVar29 & 0xfffff;
          if (uVar23 != 0) {
            bVar7 = false;
            uVar22 = 0;
            _Var2 = *(__uint64 *)(self->field_0x2d8 + uVar30 * 8);
            if (*(int *)(_Var2 + 0x10) != 0) {
              do {
                pCVar18 = (CD3DXNEW *)(ulonglong)(uVar14 < 6);
                if ((uint)(uVar14 < 6) < puVar29[1] / uVar23) {
                  do {
                    uVar26 = 0;
                    if (uVar23 != 0) {
                      iVar1 = *(int *)(*(longlong *)(_Var2 + 0x18) + uVar22 * 4);
                      do {
                        uVar31 = (ulonglong)((int)pCVar18 * uVar23 + uVar26);
                        if (((((*(int *)(*(longlong *)(puVar29 + 2) + uVar31 * 4) == iVar1) ||
                              (*(int *)(*(longlong *)
                                         (self->field_0x20 +
                                         (ulonglong)
                                         *(uint *)(*(longlong *)(puVar29 + 2) + uVar31 * 4) * 8) +
                                       0x38) == iVar1)) && (uVar17 < uVar14)) &&
                            ((puVar24 = *(uint **)(self->field_0x2e0 + uVar30 * 8),
                             puVar24 != (uint *)0x0 && (uVar9 = *puVar24, uVar9 != 0)))) &&
                           ((uVar9 & 0xfff00000) != 0x11000000)) {
                          bVar7 = true;
                          local_188 = _Var2;
                        }
                        uVar26 = uVar26 + 1;
                        _Var16 = local_188;
                      } while (uVar26 < uVar23);
                    }
                    uVar26 = (int)pCVar18 + 1;
                    pCVar18 = (CD3DXNEW *)(ulonglong)uVar26;
                  } while (uVar26 < puVar29[1] / uVar23);
                }
                uVar26 = (int)uVar22 + 1;
                uVar22 = (ulonglong)uVar26;
              } while (uVar26 < *(uint *)(_Var2 + 0x10));
              if (bVar7) {
                if (param_1 == (uint *)0x0) {
                  uVar23 = 0;
                  local_158[0] = 0xffffffff;
                  local_158[1] = 0xffffffff;
                  local_158[2] = 0xffffffff;
                  local_158[3] = 0xffffffff;
                  if (puVar29[1] != 0) {
                    uVar22 = (ulonglong)puVar29[1];
                    lVar28 = 0;
                    do {
                      if (*(int *)(_Var16 + 0x10) != 0) {
                        puVar24 = *(uint **)(_Var16 + 0x18);
                        uVar31 = (ulonglong)*(uint *)(_Var16 + 0x10);
                        uVar26 = *(uint *)(lVar28 + *(longlong *)(puVar29 + 2));
                        do {
                          uVar9 = *puVar24;
                          pCVar18 = (CD3DXNEW *)(ulonglong)uVar9;
                          if ((uVar9 == uVar26) ||
                             (uVar9 == *(uint *)(*(longlong *)
                                                  (self->field_0x20 + (ulonglong)uVar26 * 8) + 0x38)
                             )) {
                            uVar8 = 0;
                            if (uVar23 != 0) {
                              puVar15 = local_158;
                              do {
                                if (*puVar15 == uVar9) break;
                                uVar8 = uVar8 + 1;
                                puVar15 = puVar15 + 1;
                              } while (uVar8 < uVar23);
                            }
                            if (uVar8 == uVar23) {
                              uVar10 = (ulonglong)uVar23;
                              uVar23 = uVar23 + 1;
                              local_158[uVar10] = uVar9;
                            }
                          }
                          puVar24 = puVar24 + 1;
                          uVar31 = uVar31 - 1;
                        } while (uVar31 != 0);
                        _Var16 = local_188;
                      }
                      lVar28 = lVar28 + 4;
                      uVar22 = uVar22 - 1;
                    } while (uVar22 != 0);
                  }
                  pCVar11 = CInstruction__operator_new(_Var16,pCVar18);
                  if (pCVar11 == (CInstruction *)0x0) {
                    pCVar11 = (CInstruction *)0x0;
LAB_180136988:
                    pCVar19 = (CInstruction *)0x8007000e;
                    if (pCVar11 == (CInstruction *)0x0) goto LAB_180136dfb;
                  }
                  else {
                    *(undefined8 *)pCVar11->pad_0x0 = 0;
                    pCVar11->field_0x8 = 0;
                    *(undefined4 *)&pCVar11->field_0x10 = 0;
                    pCVar11->field_0x18 = 0;
                    *(undefined4 *)pCVar11->pad_0x20 = 0;
                    *(undefined8 *)(pCVar11->pad_0x20 + 8) = 0;
                    *(undefined4 *)(pCVar11->pad_0x20 + 0x10) = 0;
                    *(undefined8 *)(pCVar11->pad_0x20 + 0x18) = 0;
                    pCVar11->field_0x40 = 0;
                    *(undefined4 *)&pCVar11->field_0x48 = 0;
                    *(undefined4 *)((longlong)&pCVar11->field_0x48 + 4) = 0xffffffff;
                    *(undefined4 *)pCVar11->pad_0x50 = 0xffffffff;
                    *(undefined4 *)(pCVar11->pad_0x50 + 4) = 0;
                    pCVar11->field_0x58 = 0;
                    uVar26 = CInstruction__Initialize
                                       (pCVar11,uVar23 & 0xfffff | 0x10000000,uVar23,uVar23,0);
                    pCVar19 = (CInstruction *)(ulonglong)uVar26;
                    if (-1 < (int)uVar26) {
                      memset((void *)pCVar11->field_0x18,0xff,(ulonglong)uVar23 << 2);
                      for (uVar26 = 0; uVar22 = 0, uVar26 < puVar29[1]; uVar26 = uVar26 + 1) {
                        for (; (uint)uVar22 < *(uint *)(local_188 + 0x10);
                            uVar22 = (ulonglong)((uint)uVar22 + 1)) {
                          lVar28 = self->field_0x20;
                          uVar9 = *(uint *)(*(longlong *)(puVar29 + 2) + (ulonglong)uVar26 * 4);
                          lVar3 = *(longlong *)(lVar28 + (ulonglong)uVar9 * 8);
                          uVar8 = *(uint *)(*(longlong *)(local_188 + 0x18) + uVar22 * 4);
                          if ((uVar8 == uVar9) || (uVar8 == *(uint *)(lVar3 + 0x38))) {
                            lVar4 = *(longlong *)(lVar28 + (ulonglong)uVar8 * 8);
                            uVar31 = (ulonglong)uVar26 % (ulonglong)uVar23;
                            uVar9 = *(uint *)(pCVar11->field_0x18 + uVar31 * 4);
                            uVar10 = (ulonglong)uVar9;
                            if (uVar9 == 0xffffffff) {
                              uVar9 = *(uint *)((longlong)&self->field_0x580 + 4);
                              if (0x3f < uVar9) goto LAB_180136988;
                              uVar8 = *(uint *)(self->pad_0x408 + (ulonglong)uVar9 * 4 + 0x78);
                              uVar10 = (ulonglong)uVar8;
                              *(uint *)((longlong)&self->field_0x580 + 4) = uVar9 + 1;
                              uVar27 = *(undefined4 *)&self->field_0xa0;
                              lVar28 = *(longlong *)(lVar28 + uVar10 * 8);
                              *(undefined4 *)(lVar28 + 0x3c) = 0;
                              *(undefined4 *)(lVar28 + 4) = uVar27;
                              *(undefined4 *)(lVar28 + 0x38) = 0xffffffff;
                              *(undefined4 *)(lVar28 + 0x10) = *(undefined4 *)(lVar4 + 0x10);
                              lVar28 = self->field_0x20;
                              if (uVar8 == 0xffffffff) goto LAB_180136988;
                            }
                            uVar27 = (undefined4)uVar10;
                            if (*(int *)(*(longlong *)(local_188 + 0x18) + uVar22 * 4) ==
                                *(int *)(lVar3 + 0x38)) {
                              uVar9 = *(uint *)((longlong)&self->field_0x580 + 4);
                              if (0x3f < uVar9) goto LAB_180136988;
                              uVar8 = *(uint *)(self->pad_0x408 + (ulonglong)uVar9 * 4 + 0x78);
                              *(uint *)((longlong)&self->field_0x580 + 4) = uVar9 + 1;
                              lVar28 = *(longlong *)(lVar28 + (ulonglong)uVar8 * 8);
                              *(undefined4 *)(lVar28 + 0x10) = *(undefined4 *)(lVar4 + 0x10);
                              *(undefined4 *)(lVar28 + 0x3c) = *(undefined4 *)(lVar3 + 0x3c);
                              *(undefined4 *)(lVar28 + 0x38) = uVar27;
                              *(undefined4 *)(lVar28 + 4) = *(undefined4 *)&self->field_0xa0;
                              *(uint *)(*(longlong *)(puVar29 + 2) + (ulonglong)uVar26 * 4) = uVar8;
                            }
                            else {
                              *(undefined4 *)(*(longlong *)(puVar29 + 2) + (ulonglong)uVar26 * 4) =
                                   uVar27;
                            }
                            *(undefined4 *)(pCVar11->field_0x8 + uVar31 * 4) =
                                 *(undefined4 *)(*(longlong *)(local_188 + 0x18) + uVar22 * 4);
                            *(undefined4 *)(pCVar11->field_0x18 + uVar31 * 4) = uVar27;
                            *(undefined4 *)(*(longlong *)(self->field_0x20 + uVar10 * 8) + 0x3c) = 0
                            ;
                          }
                        }
                      }
                      *(CInstruction **)
                       (self->field_0x2d8 + (ulonglong)*(uint *)&self->field_0x2c8 * 8) = pCVar11;
                      *(int *)&self->field_0x2c8 = *(int *)&self->field_0x2c8 + 1;
                      if (*(uint *)&self->field_0x580 < 0xc) {
                        *(CInstruction **)
                         (self->pad_0x408 + (ulonglong)*(uint *)&self->field_0x580 * 8 + -8) =
                             pCVar11;
                        *(int *)&self->field_0x580 = *(int *)&self->field_0x580 + 1;
                        goto LAB_18013696d;
                      }
                      goto LAB_180136988;
                    }
                  }
                  CInstruction___scalar_deleting_destructor_(pCVar11,(uint)pCVar19);
                  goto LAB_180136dfb;
                }
                *param_1 = *param_1 + 1;
                *param_1 = *param_1 + 1;
              }
            }
          }
        }
LAB_18013696d:
        uVar22 = (ulonglong)(uVar14 + 1);
      }
    }
    uVar30 = (ulonglong)(uVar17 + 1);
  }
  local_194 = 0;
  uVar17 = local_198;
  while( true ) {
    pCVar19 = (CInstruction *)0x0;
    uVar14 = (uint)uVar22;
    if (*(uint *)&self->field_0x2c8 <= uVar14) break;
    pCVar18 = *(CD3DXNEW **)(self->field_0x2d8 + uVar22 * 8);
    if (((pCVar18 != (CD3DXNEW *)0x0) && (*(int *)pCVar18 != 0)) && (*(int *)(pCVar18 + 0x10) != 0))
    {
      puVar29 = *(uint **)(pCVar18 + 0x18);
      lVar28 = self->field_0x20;
      uVar30 = (ulonglong)*(uint *)(pCVar18 + 0x10);
      pCVar11 = pCVar19;
      pCVar12 = pCVar19;
      do {
        pCVar13 = pCVar12;
        uVar17 = *puVar29;
        puVar29 = puVar29 + 1;
        if (*(int *)(*(longlong *)(lVar28 + (longlong)(ulonglong)uVar17 * 8) + 0x10) == 3) {
          pCVar12 = (CInstruction *)(ulonglong)uVar17;
          pCVar11 = (CInstruction *)&DAT_00000001;
        }
        else {
          pCVar12 = pCVar13;
        }
        uVar30 = uVar30 - 1;
      } while (uVar30 != 0);
      uVar17 = local_198;
      if ((int)pCVar11 != 0) {
        pCVar11 = pCVar19;
        for (uVar23 = 6; uVar26 = (uint)pCVar12,
            uVar23 < *(uint *)((longlong)&self->field_0x2c8 + 4); uVar23 = uVar23 + 1) {
          pCVar13 = (CInstruction *)(ulonglong)uVar23;
          pCVar18 = *(CD3DXNEW **)(self->field_0x2e0 + (longlong)pCVar13 * 8);
          if ((pCVar18 != (CD3DXNEW *)0x0) && (*(int *)pCVar18 != 0)) {
            for (pCVar25 = pCVar19; (uint)pCVar25 < *(uint *)(pCVar18 + 4);
                pCVar25 = (CInstruction *)(ulonglong)((uint)pCVar25 + 1)) {
              uVar9 = *(uint *)(*(longlong *)(pCVar18 + 8) + (longlong)pCVar25 * 4);
              pCVar13 = *(CInstruction **)(lVar28 + (ulonglong)uVar9 * 8);
              if ((*(uint *)(pCVar13->pad_0x20 + 0x18) == uVar26) || (uVar9 == uVar26)) {
                if (0xf < (uint)pCVar11) goto LAB_180136d5a;
                local_148[(longlong)pCVar11] = (longlong)pCVar18;
                pCVar11 = (CInstruction *)(ulonglong)((uint)pCVar11 + 1);
              }
            }
          }
        }
        if (param_1 == (uint *)0x0) {
          if ((int)pCVar11 != 0) {
            if (0xb < *(uint *)&self->field_0x580) {
              return 1;
            }
            pCVar12 = CInstruction__operator_new((__uint64)pCVar13,pCVar18);
            if (pCVar12 == (CInstruction *)0x0) {
              pCVar12 = pCVar19;
            }
            else {
              *(undefined8 *)pCVar12->pad_0x0 = 0;
              pCVar12->field_0x40 = 0;
              pCVar12->field_0x8 = 0;
              *(undefined4 *)((longlong)&pCVar12->field_0x48 + 4) = 0xffffffff;
              *(undefined4 *)pCVar12->pad_0x50 = 0xffffffff;
              *(undefined4 *)&pCVar12->field_0x10 = 0;
              pCVar12->field_0x18 = 0;
              *(undefined4 *)pCVar12->pad_0x20 = 0;
              *(undefined8 *)(pCVar12->pad_0x20 + 8) = 0;
              *(undefined4 *)(pCVar12->pad_0x20 + 0x10) = 0;
              *(undefined8 *)(pCVar12->pad_0x20 + 0x18) = 0;
              *(undefined4 *)&pCVar12->field_0x48 = 0;
              *(undefined4 *)(pCVar12->pad_0x50 + 4) = 0;
              pCVar12->field_0x58 = 0;
            }
            pCVar13 = CInstruction__operator_new((__uint64)pCVar13,pCVar18);
            if (pCVar13 == (CInstruction *)0x0) {
              pCVar13 = pCVar19;
            }
            else {
              *(undefined8 *)pCVar13->pad_0x0 = 0;
              pCVar13->field_0x40 = 0;
              pCVar13->field_0x8 = 0;
              *(undefined4 *)&pCVar13->field_0x10 = 0;
              pCVar13->field_0x18 = 0;
              *(undefined4 *)pCVar13->pad_0x20 = 0;
              *(undefined8 *)(pCVar13->pad_0x20 + 8) = 0;
              *(undefined4 *)(pCVar13->pad_0x20 + 0x10) = 0;
              *(undefined8 *)(pCVar13->pad_0x20 + 0x18) = 0;
              *(undefined4 *)&pCVar13->field_0x48 = 0;
              *(undefined4 *)((longlong)&pCVar13->field_0x48 + 4) = 0xffffffff;
              *(undefined4 *)pCVar13->pad_0x50 = 0xffffffff;
              *(undefined4 *)(pCVar13->pad_0x50 + 4) = 0;
              pCVar13->field_0x58 = 0;
            }
            if ((pCVar12 != (CInstruction *)0x0) && (pCVar13 != (CInstruction *)0x0)) {
              uVar17 = *(uint *)((longlong)&self->field_0x580 + 4);
              uVar23 = uVar17 + 1;
              if (uVar23 < 0x40) {
                uVar17 = *(uint *)(self->pad_0x408 + (ulonglong)uVar17 * 4 + 0x78);
                uVar23 = *(uint *)(self->pad_0x408 + (ulonglong)uVar23 * 4 + 0x78);
                lVar28 = *(longlong *)(self->field_0x20 + (ulonglong)uVar23 * 8);
                *(undefined4 *)(lVar28 + 0x3c) = 0;
                *(undefined4 *)(lVar28 + 0x38) = 0xffffffff;
                *(undefined4 *)(lVar28 + 0x10) = 3;
                lVar28 = *(longlong *)(self->field_0x20 + (ulonglong)uVar17 * 8);
                *(undefined4 *)(lVar28 + 0x3c) = 0;
                *(undefined4 *)(lVar28 + 0x38) = 0xffffffff;
                *(undefined4 *)(lVar28 + 0x10) = 4;
                piVar5 = (int *)((longlong)&self->field_0x580 + 4);
                *piVar5 = *piVar5 + 2;
                if ((int)pCVar11 != 0) {
                  plVar20 = local_148;
                  do {
                    lVar28 = *plVar20;
                    uVar30 = 0;
                    if (*(int *)(lVar28 + 4) != 0) {
                      do {
                        uVar14 = *(uint *)(*(longlong *)(lVar28 + 8) + uVar30 * 4);
                        lVar3 = *(longlong *)(self->field_0x20 + (ulonglong)uVar14 * 8);
                        if (*(uint *)(lVar3 + 0x38) == uVar26) {
                          *(uint *)(lVar3 + 0x38) = uVar23;
                        }
                        else if (uVar14 == uVar26) {
                          *(uint *)(*(longlong *)(lVar28 + 8) + uVar30 * 4) = uVar23;
                        }
                        uVar14 = (int)uVar30 + 1;
                        uVar30 = (ulonglong)uVar14;
                      } while (uVar14 < *(uint *)(lVar28 + 4));
                    }
                    plVar20 = plVar20 + 1;
                    pCVar11 = (CInstruction *)((longlong)&pCVar11[-1].field_0x90 + 7);
                  } while (pCVar11 != (CInstruction *)0x0);
                  uVar14 = local_194;
                }
                uVar9 = CInstruction__Initialize(pCVar12,0x10000001,1,1,0);
                pCVar19 = (CInstruction *)(ulonglong)uVar9;
                if (-1 < (int)uVar9) {
                  uVar9 = CInstruction__Initialize(pCVar13,0x10000001,1,1,0);
                  pCVar19 = (CInstruction *)(ulonglong)uVar9;
                  if (-1 < (int)uVar9) {
                    *(uint *)pCVar12->field_0x18 = uVar17;
                    puVar29 = (uint *)pCVar12->field_0x8;
                    local_c8[local_198] = pCVar13;
                    local_198 = local_198 + 1;
                    *puVar29 = uVar26;
                    *(undefined4 *)((longlong)&pCVar12->field_0x40 + 4) = 1;
                    *(uint *)pCVar13->field_0x18 = uVar23;
                    *(uint *)pCVar13->field_0x8 = uVar17;
                    *(undefined4 *)((longlong)&pCVar12->field_0x40 + 4) = 2;
                    *(CInstruction **)
                     (self->pad_0x408 + (ulonglong)*(uint *)&self->field_0x580 * 8 + -8) = pCVar12;
                    *(CInstruction **)
                     (self->pad_0x408 + (ulonglong)(*(int *)&self->field_0x580 + 1) * 8 + -8) =
                         pCVar13;
                    *(int *)&self->field_0x580 = *(int *)&self->field_0x580 + 2;
                    *(CInstruction **)
                     (self->field_0x2d8 + (ulonglong)*(uint *)&self->field_0x2c8 * 8) = pCVar12;
                    *(int *)&self->field_0x2c8 = *(int *)&self->field_0x2c8 + 1;
                    uVar17 = local_198;
                    goto LAB_180136d4d;
                  }
                }
                goto LAB_180136dfb;
              }
            }
            pCVar19 = (CInstruction *)0x8007000e;
            goto LAB_180136dfb;
          }
        }
        else {
          for (pCVar12 = pCVar19; (uint)pCVar12 < *(uint *)&self->field_0x10;
              pCVar12 = (CInstruction *)(ulonglong)((uint)pCVar12 + 1)) {
            piVar5 = *(int **)(self->field_0x28 + (longlong)pCVar12 * 8);
            if (((piVar5 != (int *)0x0) && (*piVar5 != 0)) && (piVar5[0x11] != 1)) {
              for (pCVar13 = pCVar19; (uint)pCVar13 < (uint)piVar5[1];
                  pCVar13 = (CInstruction *)(ulonglong)((uint)pCVar13 + 1)) {
                uVar23 = *(uint *)(*(longlong *)(piVar5 + 2) + (longlong)pCVar13 * 4);
                if ((*(uint *)(*(longlong *)(lVar28 + (ulonglong)uVar23 * 8) + 0x38) == uVar26) ||
                   (uVar23 == uVar26)) {
                  if (0xf < (uint)pCVar11) goto LAB_180136d5a;
                  pCVar11 = (CInstruction *)(ulonglong)((uint)pCVar11 + 1);
                }
              }
            }
          }
          if ((int)pCVar11 != 0) {
            *param_1 = *param_1 + 1;
          }
        }
      }
    }
LAB_180136d4d:
    local_194 = uVar14 + 1;
    uVar22 = (ulonglong)local_194;
  }
  uVar14 = *(uint *)((longlong)&self->field_0x2c8 + 4);
  uVar23 = uVar14 + uVar17;
  if (0x200 < uVar23) {
    return -0x7fffbffb;
  }
  if (5 < uVar14) {
    lVar28 = (ulonglong)uVar14 << 3;
    uVar30 = (ulonglong)(uVar14 - 5);
    do {
      puVar21 = (undefined8 *)(lVar28 + self->field_0x2e0);
      lVar28 = lVar28 + -8;
      *(undefined8 *)(self->field_0x2e0 + (ulonglong)uVar23 * 8) = *puVar21;
      uVar23 = uVar23 - 1;
      uVar30 = uVar30 - 1;
    } while (uVar30 != 0);
  }
  if (uVar17 != 0) {
    puVar21 = local_c8;
    uVar30 = (ulonglong)uVar17;
    lVar28 = 0x30;
    do {
      uVar6 = *puVar21;
      puVar21 = puVar21 + 1;
      *(undefined8 *)(lVar28 + self->field_0x2e0) = uVar6;
      lVar28 = lVar28 + 8;
      uVar30 = uVar30 - 1;
    } while (uVar30 != 0);
  }
  piVar5 = (int *)((longlong)&self->field_0x2c8 + 4);
  *piVar5 = *piVar5 + uVar17;
LAB_180136dfb:
  return (long)pCVar19;
LAB_180136d5a:
  pCVar19 = (CInstruction *)0x80004005;
  goto LAB_180136dfb;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__AllocateRegisters
// Address: 180136e30   Size: 5277 bytes
// Mangled: ?AllocateRegisters@CPSLegacyProgram@D3DXShader@@IEAAJHH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__AllocateRegisters(int,int) __ptr64 */

long __thiscall
D3DXShader__CPSLegacyProgram__AllocateRegisters(CPSLegacyProgram *self,int param_1,int param_2)

{
  int *piVar1;
  ulong *puVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  CInstruction *pCVar9;
  undefined4 *puVar10;
  longlong lVar11;
  uint uVar12;
  CPSLegacyProgram *pCVar13;
  CArgument *pCVar14;
  uint uVar15;
  CNode *pCVar16;
  CD3DXNEW *pCVar17;
  ulonglong uVar18;
  longlong lVar19;
  CArgument *pCVar20;
  uint uVar21;
  longlong *plVar22;
  uint *puVar23;
  ulonglong uVar24;
  char *pcVar25;
  ulonglong uVar26;
  undefined8 *puVar27;
  ulonglong uVar28;
  CArgument *pCVar29;
  undefined1 auStackY_288[32];
  uint local_238;
  uint local_234;
  uint local_230;
  uint local_22c;
  uint local_228;
  uint local_224;
  CArgument *local_220;
  longlong *local_218;
  int local_210;
  int local_20c;
  ulonglong local_208;
  ulonglong local_200;
  uint local_1f8;
  uint *local_1f0;
  CPSLegacyProgram *local_1e8;
  uint local_1e0 [6];
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  uint local_1a8 [7];
  uint local_18c [17];
  uint local_148 [32];
  uint local_c8 [32];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_288;
  local_22c = 0;
  local_234 = 0;
  pCVar20 = (CArgument *)0x0;
  local_210 = param_1;
  local_20c = param_2;
  local_1e8 = self;
  memset(local_c8,0,0x60);
  local_1b8 = 0;
  local_1c8 = 0;
  uStack_1c0 = 0;
  memset(local_1a8,0,0x60);
  plVar22 = &self->field_0x20;
  uVar28 = 0;
  local_1e0[4] = 0;
  local_1e0[5] = 0;
  uVar18 = 0;
  local_1e0[0] = 0;
  local_1e0[1] = 0;
  local_1e0[2] = 0;
  local_1e0[3] = 0;
  if (*(int *)&self->field_0xc != 0) {
    do {
      lVar11 = *(longlong *)(*plVar22 + uVar18 * 8);
      if (*(int *)(lVar11 + 4) == *(int *)&self->field_0xa0) {
        *(undefined4 *)(lVar11 + 0xc) = 0xffffffff;
      }
      uVar15 = (int)uVar18 + 1;
      uVar18 = (ulonglong)uVar15;
    } while (uVar15 < *(uint *)&self->field_0xc);
  }
  local_218 = plVar22;
  if (self->field_0x2d8 != 0) {
    pCVar14 = (CArgument *)0x0;
    while( true ) {
      uVar15 = (uint)uVar28;
      puVar27 = &self->field_0x2c8;
      uVar6 = (uint)pCVar14;
      local_228 = uVar6;
      if (*(uint *)puVar27 <= uVar6) break;
      puVar8 = *(uint **)(self->field_0x2d8 + (longlong)pCVar14 * 8);
      if (puVar8 != (uint *)0x0) {
        uVar4 = *puVar8 & 0xfff00000;
        if (uVar4 != 0) {
          if (uVar4 != 0x11000000) {
            if ((((((uVar4 == 0x60000000) || (uVar4 == 0x60500000)) || (uVar4 == 0x60a00000)) ||
                 ((uVar4 == 0x72e00000 || (uVar4 == 0x60700000)))) || (uVar4 == 0x60f00000)) ||
               (uVar4 == 0x72100000)) {
              uVar28 = uVar28 & 0xffffffff;
              local_238 = uVar15;
              local_228 = uVar15;
              FindConsumers(self,(CInstruction **)self->field_0x2e0,0,
                            *(uint *)((longlong)&self->field_0x2c8 + 4),*(uint **)(puVar8 + 6),
                            puVar8[4],local_148,&local_238);
              uVar18 = (ulonglong)local_238;
              do {
                uVar4 = (uint)uVar18;
                FindConsumerWriters(self,(CInstruction **)self->field_0x2d8,
                                    *(uint *)&self->field_0x2c8,local_148,&local_238);
                FindConsumerWriters(self,(CInstruction **)self->field_0x2e0,
                                    *(uint *)((longlong)&self->field_0x2c8 + 4),local_148,&local_238
                                   );
                plVar22 = local_218;
                uVar18 = (ulonglong)local_238;
              } while (uVar4 != local_238);
              lVar11 = self->field_0x2d8;
              uVar26 = 0;
              local_230 = 0;
              if (*(int *)(*(longlong *)(lVar11 + (longlong)pCVar14 * 8) + 0x10) != 0) {
                local_220 = (CArgument *)((longlong)pCVar14 << 2);
                local_22c = uVar6;
                do {
                  pCVar20 = *(CArgument **)
                             (*plVar22 +
                             (ulonglong)
                             *(uint *)(*(longlong *)
                                        (*(longlong *)(lVar11 + (longlong)pCVar14 * 8) + 0x18) +
                                      uVar26 * 4) * 8);
                  *(uint *)((longlong)&pCVar20->field_0x8 + 4) = uVar6;
                  uVar4 = RegReassign(self,(CInstruction **)self->field_0x2d8,uVar6 + 1,
                                      *(uint *)&self->field_0x2c8,
                                      *(uint *)(((CInstruction **)self->field_0x2d8)
                                                [(longlong)pCVar14]->field_0x18 + uVar26 * 4),
                                      pCVar20,(int *)&local_234);
                  uVar21 = RegReassign(self,(CInstruction **)self->field_0x2e0,0,
                                       *(uint *)((longlong)&self->field_0x2c8 + 4),
                                       *(uint *)(*(longlong *)
                                                  (*(longlong *)
                                                    (self->field_0x2d8 + (longlong)pCVar14 * 8) +
                                                  0x18) + uVar26 * 4),pCVar20,(int *)&local_234);
                  lVar11 = self->field_0x2d8;
                  if ((uint)uVar28 < uVar21) {
                    uVar28 = (ulonglong)uVar21;
                  }
                  if (local_234 != 0) {
                    uVar4 = 0xffffffff;
                  }
                  uVar15 = local_228;
                  if (local_228 < uVar4) {
                    uVar15 = uVar4;
                  }
                  local_230 = local_230 + 1;
                  uVar26 = (ulonglong)local_230;
                  uVar12 = *(uint *)&pCVar20->field_0x10;
                  local_c8[(longlong)(local_220->pad_0x0 + uVar12)] = uVar4;
                  local_1a8[(longlong)(local_220->pad_0x0 + uVar12)] = uVar21;
                  local_228 = uVar15;
                } while (local_230 < *(uint *)(*(longlong *)(lVar11 + (longlong)pCVar14 * 8) + 0x10)
                        );
                uVar18 = (ulonglong)local_238;
                pCVar20 = pCVar14;
              }
              local_1e0[(longlong)(pCVar20->pad_0x0 + 6)] = uVar15;
              uVar15 = (uint)uVar28;
              local_1e0[(longlong)pCVar20] = uVar15;
              if ((int)uVar18 != 0) {
                puVar8 = local_148;
                local_22c = uVar6;
                do {
                  uVar15 = *puVar8;
                  pCVar20 = *(CArgument **)(*local_218 + (ulonglong)uVar15 * 8);
                  *(uint *)((longlong)&pCVar20->field_0x8 + 4) = uVar6;
                  uVar4 = RegReassign(self,(CInstruction **)self->field_0x2e0,0,
                                      *(uint *)((longlong)&self->field_0x2c8 + 4),uVar15,pCVar20,
                                      (int *)&local_234);
                  puVar8 = puVar8 + 1;
                  if ((uint)uVar28 < uVar4) {
                    uVar28 = (ulonglong)uVar4;
                  }
                  uVar15 = (uint)uVar28;
                  local_1a8[(ulonglong)*(uint *)&pCVar20->field_0x10 + (longlong)pCVar14 * 4] =
                       uVar4;
                  uVar18 = uVar18 - 1;
                } while (uVar18 != 0);
                pCVar20 = pCVar14;
              }
              uVar28 = 0;
              local_1e0[(longlong)pCVar20] = uVar15;
            }
            else {
              uVar4 = puVar8[4];
              uVar26 = uVar28 & 0xffffffff;
              uVar18 = uVar28 & 0xffffffff;
              if (uVar4 != 0) {
                uVar28 = (ulonglong)uVar4;
                puVar23 = *(uint **)(puVar8 + 6);
                do {
                  if (*(int *)(*(longlong *)(*plVar22 + (ulonglong)*puVar23 * 8) + 0xc) == -1) {
                    uVar26 = 1;
                  }
                  else {
                    uVar18 = 1;
                  }
                  puVar23 = puVar23 + 1;
                  uVar28 = uVar28 - 1;
                } while (uVar28 != 0);
                uVar28 = 0;
                plVar22 = local_218;
                self = local_1e8;
                uVar15 = 0;
                if ((int)uVar18 != 0) {
                  if ((int)uVar26 == 0) {
                    pCVar20 = (CArgument *)(ulonglong)local_22c;
                    goto LAB_18013754d;
                  }
                  uVar15 = 0x12c8;
                  goto LAB_1801377ef;
                }
              }
              local_238 = uVar15;
              FindConsumers(self,(CInstruction **)self->field_0x2d8,uVar6 + 1,*(uint *)puVar27,
                            *(uint **)(puVar8 + 6),uVar4,local_148,&local_238);
              lVar11 = *(longlong *)(self->field_0x2d8 + (longlong)pCVar14 * 8);
              FindConsumers(self,(CInstruction **)self->field_0x2e0,0,
                            *(uint *)((longlong)&self->field_0x2c8 + 4),*(uint **)(lVar11 + 0x18),
                            *(uint *)(lVar11 + 0x10),local_148,&local_238);
              uVar28 = (ulonglong)local_238;
              do {
                uVar4 = (uint)uVar28;
                FindConsumerWriters(self,(CInstruction **)self->field_0x2d8,
                                    *(uint *)&self->field_0x2c8,local_148,&local_238);
                FindConsumerWriters(self,(CInstruction **)self->field_0x2e0,
                                    *(uint *)((longlong)&self->field_0x2c8 + 4),local_148,&local_238
                                   );
                uVar15 = local_238;
                uVar28 = (ulonglong)local_238;
              } while (uVar4 != local_238);
              uVar4 = 0;
              lVar19 = 0;
              lVar11 = *(longlong *)(self->field_0x2d8 + (longlong)pCVar14 * 8);
              if ((*(int *)(lVar11 + 0x10) == 1) &&
                 (lVar19 = *(longlong *)(*plVar22 + (ulonglong)**(uint **)(lVar11 + 0x18) * 8),
                 *(int *)(lVar19 + 0x10) != 4)) {
                lVar19 = 0;
              }
              for (uVar21 = 0; uVar21 < 6; uVar21 = uVar21 + 1) {
                lVar11 = *(longlong *)(self->field_0x2d8 + (longlong)pCVar14 * 8);
                lVar5 = NoTexClobber(self,uVar21,(CInstruction **)self->field_0x2e0,
                                     *(uint *)((longlong)&self->field_0x2c8 + 4),
                                     *(uint **)(lVar11 + 0x18),*(uint *)(lVar11 + 0x10));
                if (lVar5 < 0) {
                  return lVar5;
                }
                if (lVar5 != 1) {
                  if (lVar19 == 0) {
                    if (local_1e0[(ulonglong)uVar21 + 6] <= uVar6) goto LAB_1801371b6;
                  }
                  else {
                    uVar18 = 0;
                    while( true ) {
                      uVar12 = (uint)uVar18;
                      if (2 < uVar12) break;
                      if (local_c8[uVar18 + (ulonglong)uVar21 * 4] <= uVar6) {
                        uVar4 = uVar12;
                        goto LAB_1801371aa;
                      }
                      uVar18 = (ulonglong)(uVar12 + 1);
                    }
                    if (uVar12 != 3) goto LAB_1801371aa;
                  }
                }
              }
              if (lVar19 != 0) {
LAB_1801371aa:
                *(uint *)(lVar19 + 0x10) = uVar4;
              }
              if (uVar21 == 6) {
                if (local_210 != 0) {
                  return -0x7fffbffb;
                }
                if (local_20c != 0) {
                  return -0x7fffbffb;
                }
                lVar11 = self->field_0x2d8;
                goto LAB_18013824c;
              }
LAB_1801371b6:
              uVar12 = 0;
              uVar4 = 0;
              if (uVar15 != 0) {
                local_224 = uVar6 + 1;
                local_1f0 = local_148;
                local_22c = uVar21;
                local_208 = uVar28;
                uVar12 = 0;
                do {
                  uVar15 = *local_1f0;
                  local_220 = *(CArgument **)(*local_218 + (ulonglong)uVar15 * 8);
                  *(uint *)((longlong)&local_220->field_0x8 + 4) = uVar21;
                  uVar6 = RegReassign(self,(CInstruction **)self->field_0x2d8,local_224,
                                      *(uint *)&self->field_0x2c8,uVar15,local_220,(int *)&local_234
                                     );
                  uVar15 = RegReassign(self,(CInstruction **)self->field_0x2e0,0,
                                       *(uint *)((longlong)&self->field_0x2c8 + 4),uVar15,local_220,
                                       (int *)&local_234);
                  if (uVar4 < uVar15) {
                    uVar4 = uVar15;
                  }
                  if ((uVar4 != 0) || (local_234 != 0)) {
                    uVar6 = 0xffffffff;
                  }
                  if (uVar12 < uVar6) {
                    uVar12 = uVar6;
                  }
                  lVar11 = (ulonglong)*(uint *)&local_220->field_0x10 + (ulonglong)uVar21 * 4;
                  local_1f0 = local_1f0 + 1;
                  local_c8[lVar11] = uVar6;
                  local_208 = local_208 - 1;
                  local_1a8[lVar11] = uVar15;
                } while (local_208 != 0);
                local_208 = 0;
                uVar6 = local_228;
              }
              uVar28 = 0;
              local_1e0[(ulonglong)uVar21 + 6] = uVar12;
              local_1e0[uVar21] = uVar4;
              FixUpOrigins(self);
              pCVar20 = (CArgument *)(ulonglong)local_22c;
            }
            plVar22 = local_218;
          }
        }
      }
LAB_18013754d:
      pCVar14 = (CArgument *)(ulonglong)(uVar6 + 1);
    }
    param_1 = local_210;
  }
  if (self->field_0x2e0 != 0) {
    pCVar29 = (CArgument *)0x0;
    local_228 = 0;
    while( true ) {
      uVar6 = 0;
      uVar15 = (uint)pCVar29;
      if (*(uint *)((longlong)&self->field_0x2c8 + 4) <= uVar15) break;
      puVar8 = *(uint **)(self->field_0x2e0 + (longlong)pCVar29 * 8);
      if (((puVar8 != (uint *)0x0) && (uVar4 = *puVar8 & 0xfff00000, uVar4 != 0)) &&
         (uVar4 != 0x11000000)) {
        if (((((uVar4 == 0x60000000) || (uVar4 == 0x60500000)) ||
             ((uVar4 == 0x60a00000 || ((uVar4 == 0x60f00000 || (uVar4 == 0x72e00000)))))) ||
            (uVar4 == 0x60700000)) ||
           ((((((uVar4 == 0x72300000 || (uVar4 == 0x72500000)) || (uVar4 == 0x72100000)) ||
              ((uVar4 == 0x72600000 || (uVar4 == 0x72700000)))) ||
             ((uVar4 == 0x72800000 || ((uVar4 == 0x72a00000 || (uVar4 == 0x72900000)))))) ||
            (uVar4 == 0x72b00000)))) {
          lVar11 = self->field_0x2e0;
          uVar28 = 0;
          local_208 = local_208 & 0xffffffff00000000;
          if (*(int *)(*(longlong *)(lVar11 + (longlong)pCVar29 * 8) + 0x10) != 0) {
            uVar4 = uVar15 + 1;
            local_224 = uVar4;
            do {
              pCVar14 = *(CArgument **)
                         (self->field_0x20 +
                         (ulonglong)
                         *(uint *)(*(longlong *)
                                    (*(longlong *)(lVar11 + (longlong)pCVar29 * 8) + 0x18) +
                                  uVar28 * 4) * 8);
              local_22c = (uint)pCVar29;
              if (*(short *)&self->field_0xf0 != 0x104) {
                local_22c = local_22c + 2;
              }
              *(uint *)((longlong)&pCVar14->field_0x8 + 4) = local_22c;
              uVar21 = RegReassign(self,(CInstruction **)self->field_0x2e0,uVar4,
                                   *(uint *)((longlong)&self->field_0x2c8 + 4),
                                   *(uint *)(((CInstruction **)self->field_0x2e0)[(longlong)pCVar29]
                                             ->field_0x18 + uVar28 * 4),pCVar14,(int *)&local_234);
              pCVar20 = (CArgument *)(ulonglong)local_22c;
              uVar15 = *(uint *)((longlong)&self->field_0x2c8 + 4);
              if (uVar6 < uVar21) {
                uVar6 = uVar21;
              }
              local_230 = 0;
              local_1a8[(ulonglong)*(uint *)&pCVar14->field_0x10 + (longlong)pCVar20 * 4] = uVar21;
              pCVar9 = ((CInstruction **)self->field_0x2e0)[(longlong)pCVar29];
              FindConsumers(self,(CInstruction **)self->field_0x2e0,uVar4,uVar15,
                            (uint *)pCVar9->field_0x18,*(uint *)&pCVar9->field_0x10,local_148,
                            &local_230);
              do {
                uVar15 = local_230;
                FindConsumerWriters(self,(CInstruction **)self->field_0x2d8,
                                    *(uint *)&self->field_0x2c8,local_148,&local_230);
                FindConsumerWriters(self,(CInstruction **)self->field_0x2e0,
                                    *(uint *)((longlong)&self->field_0x2c8 + 4),local_148,&local_230
                                   );
                uVar21 = local_224;
              } while (uVar15 != local_230);
              if (local_230 != 0) {
                puVar8 = local_148;
                uVar28 = (ulonglong)local_230;
                do {
                  uVar15 = *puVar8;
                  pCVar14 = *(CArgument **)(self->field_0x20 + (ulonglong)uVar15 * 8);
                  *(uint *)((longlong)&pCVar14->field_0x8 + 4) = local_22c;
                  uVar15 = RegReassign(self,(CInstruction **)self->field_0x2e0,uVar21,
                                       *(uint *)((longlong)&self->field_0x2c8 + 4),uVar15,pCVar14,
                                       (int *)&local_234);
                  puVar8 = puVar8 + 1;
                  if (uVar6 < uVar15) {
                    uVar6 = uVar15;
                  }
                  local_1a8[(ulonglong)*(uint *)&pCVar14->field_0x10 + (longlong)pCVar20 * 4] =
                       uVar15;
                  uVar28 = uVar28 - 1;
                } while (uVar28 != 0);
                pCVar29 = (CArgument *)(ulonglong)local_228;
                uVar28 = local_208 & 0xffffffff;
                pCVar20 = (CArgument *)(ulonglong)local_22c;
                uVar4 = local_224;
              }
              uVar15 = (uint)pCVar29;
              FixUpOrigins(self);
              lVar11 = self->field_0x2e0;
              uVar21 = (int)uVar28 + 1;
              uVar28 = (ulonglong)uVar21;
              local_208 = CONCAT44(GhidraSub((void *)&(local_208), 4, 4),uVar21);
            } while (uVar21 < *(uint *)(*(longlong *)(lVar11 + (longlong)pCVar29 * 8) + 0x10));
          }
          if (local_1e0[(longlong)pCVar20] < uVar6) {
            local_1e0[(longlong)pCVar20] = uVar6;
          }
        }
        else if ((uVar4 + 0x8de00000 & 0xffdfffff) != 0) {
          pCVar14 = pCVar29;
          if (*(short *)&self->field_0xf0 == 0x101) {
            puVar8 = *(uint **)(self->field_0x2e0 + (longlong)pCVar29 * 8);
            uVar15 = *puVar8 & 0xfffff;
            if (puVar8[1] / uVar15 != 0) {
              lVar11 = self->field_0x20;
              uVar4 = uVar6;
              do {
                uVar21 = 0;
                lVar11 = *(longlong *)
                          (lVar11 + (ulonglong)
                                    *(uint *)(*(longlong *)(puVar8 + 2) +
                                             (ulonglong)(uVar6 * uVar15) * 4) * 8);
                if (uVar6 != 0) {
                  do {
                    lVar19 = *(longlong *)
                              (self->field_0x20 +
                              (ulonglong)
                              *(uint *)(*(longlong *)
                                         (*(longlong *)(self->field_0x2e0 + (longlong)pCVar29 * 8) +
                                         8) + (ulonglong)(uVar21 * uVar15) * 4) * 8);
                    if (((*(int *)(lVar11 + 4) == *(int *)(lVar19 + 4)) &&
                        (*(int *)(lVar11 + 8) == *(int *)(lVar19 + 8))) &&
                       (*(int *)(lVar11 + 0xc) == *(int *)(lVar19 + 0xc))) break;
                    uVar21 = uVar21 + 1;
                  } while (uVar21 < uVar6);
                }
                if (((uVar6 == uVar21) && (*(int *)(lVar11 + 4) == *(int *)&self->field_0xa0)) &&
                   (1 < *(uint *)(lVar11 + 0xc))) {
                  uVar4 = uVar4 + 1;
                }
                lVar11 = self->field_0x20;
                uVar6 = uVar6 + 1;
              } while (uVar6 < puVar8[1] / uVar15);
              pCVar14 = (CArgument *)(ulonglong)local_228;
              local_220 = pCVar29;
              if (2 < uVar4) {
                if (local_210 != 0) {
                  return -0x7fffbffb;
                }
                if (local_20c != 0) {
                  return -0x7fffbffb;
                }
                lVar11 = *(longlong *)(self->field_0x2e0 + (longlong)pCVar14 * 8);
                goto LAB_180138250;
              }
            }
          }
          uVar28 = 0;
          uVar15 = (uint)pCVar14;
          lVar11 = *(longlong *)(self->field_0x2e0 + (longlong)pCVar14 * 8);
          uVar6 = *(uint *)(lVar11 + 0x10);
          if (uVar6 != 0) {
            uVar24 = (ulonglong)uVar6;
            puVar8 = *(uint **)(lVar11 + 0x18);
            uVar18 = uVar28;
            uVar26 = uVar28;
            do {
              if (*(int *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar8 * 8) + 0xc) == -1) {
                uVar26 = 1;
              }
              else {
                uVar18 = 1;
              }
              puVar8 = puVar8 + 1;
              uVar24 = uVar24 - 1;
            } while (uVar24 != 0);
            if ((int)uVar18 != 0) {
              if ((int)uVar26 != 0) {
                uVar15 = 0x12c9;
LAB_1801377ef:
                pCVar16 = (CNode *)0x0;
                pcVar25 = "internal error: unvectorized register found";
                goto LAB_1801377f8;
              }
              goto LAB_1801381bd;
            }
          }
          local_238 = 0;
          pCVar9 = ((CInstruction **)self->field_0x2e0)[(longlong)pCVar14];
          FindConsumers(self,(CInstruction **)self->field_0x2e0,uVar15 + 1,
                        *(uint *)((longlong)&self->field_0x2c8 + 4),(uint *)pCVar9->field_0x18,
                        *(uint *)&pCVar9->field_0x10,local_c8,&local_238);
          do {
            uVar6 = local_238;
            FindConsumerWriters(self,(CInstruction **)self->field_0x2d8,*(uint *)&self->field_0x2c8,
                                local_c8,&local_238);
            FindConsumerWriters(self,(CInstruction **)self->field_0x2e0,
                                *(uint *)((longlong)&self->field_0x2c8 + 4),local_c8,&local_238);
            uVar4 = local_238;
          } while (uVar6 != local_238);
          local_224 = local_238;
          local_234 = 0xffffffff;
          local_238 = 0xffffffff;
          if ((*(ushort *)&self->field_0xf0 - 0x102 < 2) &&
             (piVar1 = *(int **)(self->field_0x2e0 + (longlong)pCVar14 * 8), *piVar1 == 0x50000004))
          {
            puVar8 = *(uint **)(piVar1 + 2);
            lVar11 = *(longlong *)(self->field_0x20 + (ulonglong)*puVar8 * 8);
            if (*(int *)(lVar11 + 4) == *(int *)&self->field_0xa0) {
              local_234 = *(uint *)(lVar11 + 0xc);
            }
            lVar11 = *(longlong *)(self->field_0x20 + (ulonglong)puVar8[4] * 8);
            if (*(int *)(lVar11 + 4) == *(int *)&self->field_0xa0) {
              local_238 = *(uint *)(lVar11 + 0xc);
            }
          }
          if (uVar4 == 0) {
LAB_1801379ca:
            bVar3 = true;
            if (*(int *)&self->field_0x5c8 == 0) goto LAB_1801379d9;
          }
          else {
            uVar6 = *(uint *)((longlong)&self->field_0x2c8 + 4);
            uVar21 = uVar15 + 1;
            uVar18 = uVar28;
            do {
              if (uVar21 < uVar6) {
                uVar26 = (ulonglong)(uVar6 - uVar21);
                puVar27 = (undefined8 *)(self->field_0x2e0 + (ulonglong)uVar21 * 8);
                do {
                  puVar8 = (uint *)*puVar27;
                  if (((puVar8 != (uint *)0x0) && ((*puVar8 & 0xfff00000) == 0x70f00000)) &&
                     (uVar12 = *puVar8 & 0xfffff, uVar12 != 0)) {
                    puVar8 = *(uint **)(puVar8 + 2);
                    uVar24 = (ulonglong)uVar12;
                    do {
                      if ((*puVar8 == local_c8[uVar28]) ||
                         (*(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar8 * 8) + 0x38)
                          == local_c8[uVar28])) {
                        uVar18 = 1;
                      }
                      puVar8 = puVar8 + 1;
                      uVar24 = uVar24 - 1;
                    } while (uVar24 != 0);
                  }
                  puVar27 = puVar27 + 1;
                  uVar26 = uVar26 - 1;
                } while (uVar26 != 0);
              }
              uVar12 = (int)uVar28 + 1;
              uVar28 = (ulonglong)uVar12;
            } while (uVar12 < uVar4);
            if ((int)uVar18 == 0) goto LAB_1801379ca;
LAB_1801379d9:
            bVar3 = false;
          }
          uVar28 = 0;
          uVar6 = **(uint **)(self->field_0x2e0 + (longlong)pCVar14 * 8);
          if ((((uVar6 & 0xfffff) == 1) && ((uVar6 & 0xfff00000) != 0x50000000)) &&
             ((uVar4 == 1 &&
              (*(int *)(*(longlong *)(self->field_0x20 + (ulonglong)local_c8[0] * 8) + 0x10) == 3)))
             ) {
            if (!bVar3) goto LAB_180137a73;
            uVar18 = 1;
            puVar8 = local_18c;
            puVar23 = local_1e0;
            do {
              puVar23 = puVar23 + 1;
              if ((uVar15 < *puVar23) && (*puVar8 <= uVar15)) break;
              uVar6 = (int)uVar18 + 1;
              uVar18 = (ulonglong)uVar6;
              puVar8 = puVar8 + 4;
            } while (uVar6 < 6);
            local_230 = (uint)uVar18;
            if (local_230 == 6) goto LAB_180137a68;
          }
          else {
LAB_180137a68:
            uVar18 = 1;
            if (!bVar3) {
LAB_180137a73:
              uVar18 = uVar28;
            }
            puVar8 = local_1e0 + uVar18;
            do {
              uVar6 = (uint)uVar18;
              if (((*puVar8 <= uVar15) && (uVar6 != local_234)) && (uVar6 != local_238)) break;
              uVar18 = (ulonglong)(uVar6 + 1);
              puVar8 = puVar8 + 1;
            } while (uVar6 + 1 < 6);
            local_230 = (uint)uVar18;
          }
          if ((int)uVar18 != 0) {
            if ((!bVar3) && (*(int *)&self->field_0x5c8 != 0)) {
              if (local_210 != 0) {
                return -0x7fffbffb;
              }
              if (local_20c != 0) {
                return -0x7fffbffb;
              }
              lVar11 = self->field_0x2d8;
              goto LAB_18013824c;
            }
            if ((int)uVar18 == 6) {
              if ((((*(uint *)&self->field_0xf0 & 0xffff) != 0x104) || (local_20c != 0)) &&
                 ((*(uint *)&self->field_0xf0 & 0xffff) == 0x104)) {
                return -0x7fffbffb;
              }
              lVar11 = self->field_0x2e0;
LAB_18013824c:
              lVar11 = *(longlong *)(lVar11 + (longlong)pCVar14 * 8);
LAB_180138250:
              pCVar16 = *(CNode **)(lVar11 + 0x58);
              pcVar25 = "program too complex: out of temporary registers";
              uVar15 = 0x11a9;
LAB_1801377f8:
              CProgram__Error((CProgram *)self,pCVar16,uVar15,pcVar25);
              return -0x7fffbffb;
            }
          }
          pCVar17 = (CD3DXNEW *)self->field_0x2e0;
          local_200 = local_200 & 0xffffffff00000000;
          puVar8 = *(uint **)(pCVar17 + (longlong)pCVar14 * 8);
          if ((((*puVar8 & 0xfff00000) == 0x50000000) && (*(ushort *)&self->field_0xf0 < 0x104)) &&
             (puVar8[4] == 1)) {
            local_238 = 0;
            local_234 = 0;
            pCVar13 = self;
            AnalizeArgUse(self,(CInstruction **)pCVar17,uVar15 + 1,
                          *(uint *)((longlong)&self->field_0x2c8 + 4),*(uint **)(puVar8 + 6),1,
                          &local_238,(int *)&local_234,(int *)&local_218);
            uVar15 = local_238;
            if (local_234 != 0) {
              uVar15 = 4;
            }
            if (uVar15 < 4) {
              uVar15 = 3;
            }
            if (4 < uVar15) {
              uVar15 = 4;
            }
            local_1f8 = uVar15;
            pCVar9 = CInstruction__operator_new((__uint64)pCVar13,pCVar17);
            if (pCVar9 == (CInstruction *)0x0) {
              return -0x7ff8fff2;
            }
            *(undefined8 *)pCVar9->pad_0x0 = 0;
            pCVar9->field_0x40 = 0;
            pCVar9->field_0x8 = 0;
            *(undefined4 *)&pCVar9->field_0x10 = 0;
            pCVar9->field_0x18 = 0;
            *(undefined4 *)pCVar9->pad_0x20 = 0;
            *(undefined8 *)(pCVar9->pad_0x20 + 8) = 0;
            *(undefined4 *)(pCVar9->pad_0x20 + 0x10) = 0;
            *(undefined8 *)(pCVar9->pad_0x20 + 0x18) = 0;
            *(undefined4 *)&pCVar9->field_0x48 = 0;
            *(undefined4 *)((longlong)&pCVar9->field_0x48 + 4) = 0xffffffff;
            *(undefined4 *)pCVar9->pad_0x50 = 0xffffffff;
            *(undefined4 *)(pCVar9->pad_0x50 + 4) = 0;
            pCVar9->field_0x58 = 0;
            puVar2 = *(ulong **)(self->field_0x2e0 + (longlong)pCVar14 * 8);
            lVar5 = CInstruction__Initialize(pCVar9,*puVar2,puVar2[1],uVar15,0);
            if (lVar5 < 0) {
              return lVar5;
            }
            lVar5 = CInstruction__Instance
                              (pCVar9,*(CInstruction **)(self->field_0x2e0 + (longlong)pCVar14 * 8))
            ;
            if (lVar5 < 0) {
              return lVar5;
            }
            memcpy((void *)pCVar9->field_0x8,
                   *(void **)(*(longlong *)(self->field_0x2e0 + (longlong)pCVar14 * 8) + 8),
                   (ulonglong)*(uint *)(pCVar9->pad_0x0 + 4) << 2);
            lVar11 = self->field_0x2e0;
            lVar19 = *(longlong *)(lVar11 + (longlong)pCVar14 * 8);
            uVar15 = *(uint *)(lVar19 + 0x10);
            local_1f0 = (uint *)CONCAT44(GhidraSub((void *)&(local_1f0), 4, 4),uVar15);
            memcpy(&local_1c8,*(void **)(lVar19 + 0x18),(ulonglong)uVar15 << 2);
            *(CInstruction **)(lVar11 + (longlong)pCVar14 * 8) = pCVar9;
            uVar15 = CBaseProgram__AddInstruction((CBaseProgram *)self,pCVar9);
            if ((int)uVar15 < 0) {
              return uVar15;
            }
            uVar4 = 0;
            uVar6 = 0;
            uVar21 = 0;
            while( true ) {
              uVar15 = (uint)pCVar14;
              uVar26 = 0;
              local_208 = CONCAT44(GhidraSub((void *)&(local_208), 4, 4),uVar21);
              if ((uint)local_1f0 <= uVar21) break;
              uVar15 = local_1e0[(ulonglong)uVar21 + 6];
              local_218 = (longlong *)CONCAT44(GhidraSub((void *)&(local_218), 4, 4),uVar15);
              while( true ) {
                uVar24 = 0;
                local_234 = (uint)uVar26;
                if (*(uint *)&self->field_0xc <= local_234) break;
                lVar11 = *(longlong *)(self->field_0x20 + uVar26 * 8);
                if ((local_234 == uVar15) || (*(uint *)(lVar11 + 0x38) == uVar15)) {
                  while (uVar15 = (uint)uVar24, uVar15 < local_1f8) {
                    uVar21 = CBaseProgram__AddArgument
                                       ((CBaseProgram *)self,*(uint *)&self->field_0xa0,(uint)uVar18
                                        ,uVar15,0.0);
                    *(uint *)(pCVar9->field_0x18 + uVar24 * 4) = uVar21;
                    if (*(int *)(pCVar9->field_0x18 + uVar24 * 4) == -1) {
                      return -0x7ff8fff2;
                    }
                    lVar19 = *(longlong *)
                              (self->field_0x20 +
                              (ulonglong)*(uint *)(pCVar9->field_0x18 + uVar24 * 4) * 8);
                    *(undefined4 *)(lVar19 + 0x48) = *(undefined4 *)(lVar11 + 0x48);
                    *(undefined4 *)(lVar19 + 0x54) = *(undefined4 *)(lVar11 + 0x54);
                    *(undefined4 *)(lVar19 + 0x58) = *(undefined4 *)(lVar11 + 0x58);
                    *(undefined4 *)(lVar19 + 0x3c) = *(undefined4 *)(lVar11 + 0x3c);
                    uVar24 = (ulonglong)(uVar15 + 1);
                  }
                  uVar15 = (int)pCVar14 + 1;
                  if (uVar15 < *(uint *)((longlong)&self->field_0x2c8 + 4)) {
                    do {
                      uVar21 = 0;
                      local_220 = *(CArgument **)(self->field_0x2e0 + (ulonglong)uVar15 * 8);
                      if (local_220 != (CArgument *)0x0) {
                        if (*(uint *)local_220->pad_0x0 != 0) {
                          uVar12 = *(uint *)local_220->pad_0x0 & 0xfffff;
                          local_238 = *(uint *)(local_220->pad_0x0 + 4) / uVar12;
                          if (local_238 != 0) {
                            local_200 = 0;
                            do {
                              uVar28 = 0;
                              if (uVar12 < 3) {
                                if (uVar12 == 1) {
                                  if (*(uint *)(local_220->field_0x8 + local_200) == local_234) {
                                    puVar10 = (undefined4 *)pCVar9->field_0x18;
                                    if (local_1f8 == 4) {
                                      puVar10 = puVar10 + 3;
                                    }
                                    *(undefined4 *)(local_200 + local_220->field_0x8) = *puVar10;
                                    if (uVar6 < uVar15) {
                                      uVar6 = uVar15;
                                      uVar4 = uVar15;
                                    }
                                  }
                                }
                                else if (uVar12 != 0) {
                                  uVar18 = uVar28;
                                  do {
                                    uVar7 = (int)uVar28 + uVar21 * uVar12;
                                    if (*(uint *)(local_220->field_0x8 + (ulonglong)uVar7 * 4) ==
                                        local_234) {
                                      bVar3 = uVar6 < uVar15;
                                      uVar6 = uVar4;
                                      if (bVar3) {
                                        uVar6 = uVar15;
                                      }
                                      *(undefined4 *)(local_220->field_0x8 + (ulonglong)uVar7 * 4) =
                                           *(undefined4 *)(uVar18 + pCVar9->field_0x18);
                                      uVar4 = uVar6;
                                    }
                                    uVar7 = (int)uVar28 + 1;
                                    uVar28 = (ulonglong)uVar7;
                                    uVar18 = uVar18 + 4;
                                  } while (uVar7 < uVar12);
                                }
                              }
                              else {
                                uVar18 = uVar28;
                                do {
                                  uVar7 = (int)uVar28 + uVar21 * uVar12;
                                  if (*(uint *)(local_220->field_0x8 + (ulonglong)uVar7 * 4) ==
                                      local_234) {
                                    if (uVar6 < uVar15) {
                                      uVar6 = uVar15;
                                    }
                                    *(undefined4 *)(local_220->field_0x8 + (ulonglong)uVar7 * 4) =
                                         *(undefined4 *)(uVar18 + pCVar9->field_0x18);
                                    uVar4 = uVar6;
                                  }
                                  uVar7 = (int)uVar28 + 1;
                                  uVar28 = (ulonglong)uVar7;
                                  uVar18 = uVar18 + 4;
                                } while (uVar7 < uVar12);
                              }
                              local_200 = local_200 + 4;
                              uVar21 = uVar21 + 1;
                            } while (uVar21 < local_238);
                            self = local_1e8;
                          }
                        }
                      }
                      uVar15 = uVar15 + 1;
                    } while (uVar15 < *(uint *)((longlong)&self->field_0x2c8 + 4));
                    uVar18 = (ulonglong)local_230;
                    pCVar14 = (CArgument *)(ulonglong)local_228;
                  }
                  uVar28 = 1;
                  local_200 = CONCAT44(GhidraSub((void *)&(local_200), 4, 4),1);
                  uVar15 = (uint)local_218;
                }
                else {
                  uVar28 = local_200 & 0xffffffff;
                }
                uVar26 = (ulonglong)(local_234 + 1);
              }
              uVar21 = (int)local_208 + 1;
            }
            uVar4 = uVar6;
            if (uVar6 <= local_1e0[uVar18]) {
              uVar4 = local_1e0[uVar18];
            }
            local_1e0[uVar18] = uVar4;
            uVar4 = uVar6;
            if (uVar6 <= local_1a8[uVar18 * 4]) {
              uVar4 = local_1a8[uVar18 * 4];
            }
            uVar21 = local_1a8[uVar18 * 4 + 1];
            local_1a8[uVar18 * 4] = uVar4;
            uVar4 = uVar6;
            if (uVar6 <= uVar21) {
              uVar4 = local_1a8[uVar18 * 4 + 1];
            }
            local_1a8[uVar18 * 4 + 1] = uVar4;
            uVar4 = uVar6;
            if (uVar6 <= local_1a8[uVar18 * 4 + 2]) {
              uVar4 = local_1a8[uVar18 * 4 + 2];
            }
            local_1a8[uVar18 * 4 + 2] = uVar4;
            if (uVar6 <= local_1a8[uVar18 * 4 + 3]) {
              uVar6 = local_1a8[uVar18 * 4 + 3];
            }
            local_1a8[uVar18 * 4 + 3] = uVar6;
            if ((int)uVar28 != 0) goto LAB_1801381bd;
          }
          uVar6 = 0;
          uVar15 = (uint)pCVar14;
          if (local_224 == 0) {
            **(undefined4 **)(self->field_0x2e0 + (longlong)pCVar14 * 8) = 0;
          }
          else {
            uVar4 = uVar15 + 1;
            uVar28 = (ulonglong)local_224;
            local_218 = (longlong *)CONCAT44(GhidraSub((void *)&(local_218), 4, 4),uVar4);
            puVar8 = local_c8;
            local_220 = (CArgument *)(uVar18 << 2);
            do {
              uVar15 = *puVar8;
              pCVar20 = *(CArgument **)(self->field_0x20 + (ulonglong)uVar15 * 8);
              *(int *)((longlong)&pCVar20->field_0x8 + 4) = (int)uVar18;
              uVar21 = RegReassign(self,(CInstruction **)self->field_0x2e0,uVar4,
                                   *(uint *)((longlong)&self->field_0x2c8 + 4),uVar15,pCVar20,
                                   (int *)&local_234);
              uVar15 = local_228;
              puVar8 = puVar8 + 1;
              if (uVar6 < uVar21) {
                uVar6 = uVar21;
              }
              local_1a8[(longlong)(local_220->pad_0x0 + *(uint *)&pCVar20->field_0x10)] = uVar21;
              uVar28 = uVar28 - 1;
            } while (uVar28 != 0);
            if (uVar6 <= local_1e0[uVar18]) {
              uVar6 = local_1e0[uVar18];
            }
            local_1e0[uVar18] = uVar6;
            FixUpOrigins(self);
          }
        }
      }
LAB_1801381bd:
      pCVar20 = (CArgument *)(ulonglong)local_22c;
      local_228 = uVar15 + 1;
      pCVar29 = (CArgument *)(ulonglong)local_228;
    }
    param_1 = local_210;
  }
  if (((self->field_0x2d8 == 0) || (*(short *)&self->field_0xf0 != 0x104)) ||
     ((param_1 != 0 || (lVar5 = InitZs(self), -1 < lVar5)))) {
    lVar5 = 0;
  }
  return lVar5;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__AnalizeArgUse
// Address: 1801382d4   Size: 568 bytes
// Mangled: ?AnalizeArgUse@CPSLegacyProgram@D3DXShader@@IEAAJPEAPEAVCInstruction@2@IIPEAIIAEAIAEAH3@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__AnalizeArgUse(class
   D3DXShader__CInstruction * __ptr64 * __ptr64,unsigned int,unsigned int,unsigned int *
   __ptr64,unsigned int,unsigned int & __ptr64,int & __ptr64,int & __ptr64) __ptr64 */

long __thiscall
D3DXShader__CPSLegacyProgram__AnalizeArgUse
          (CPSLegacyProgram *self,CInstruction **param_1,uint param_2,uint param_3,uint *param_4,
          uint param_5,uint *param_6,int *param_7,int *param_8)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  longlong lVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  CInstruction *pCVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  CInstruction **ppCVar15;
  uint uVar16;
  uint local_res20;
  ulonglong local_58;
  ulonglong local_50;
  
  uVar13 = 0;
  *param_7 = 0;
  *param_8 = 0;
  if (param_2 < param_3) {
    local_50 = (ulonglong)(param_3 - param_2);
    ppCVar15 = param_1 + param_2;
    do {
      pCVar11 = *ppCVar15;
      if ((pCVar11 != (CInstruction *)0x0) && (*(int *)pCVar11->pad_0x0 != 0)) {
        uVar12 = *(uint *)pCVar11->pad_0x0 & 0xfffff;
        uVar5 = *(uint *)(pCVar11->pad_0x0 + 4) / uVar12;
        uVar9 = 0;
        if (param_5 != 0) {
          local_58 = (ulonglong)param_5;
          puVar6 = param_4;
          do {
            local_res20 = 0;
            if (uVar5 != 0) {
              do {
                uVar16 = 0;
                uVar10 = 0;
                if (uVar12 != 0) {
                  lVar3 = self->field_0x20;
                  lVar7 = pCVar11->field_0x8;
                  uVar1 = *puVar6;
                  do {
                    uVar2 = *(uint *)(lVar7 + (ulonglong)(local_res20 * uVar12 + uVar10) * 4);
                    if ((*(uint *)(*(longlong *)(lVar3 + (ulonglong)uVar2 * 8) + 0x38) == uVar1) ||
                       (uVar2 == uVar1)) {
                      uVar2 = *(uint *)&pCVar11->field_0x10;
                      uVar14 = (ulonglong)uVar2;
                      uVar9 = uVar9 + 1;
                      uVar16 = uVar16 + 1;
                      uVar4 = uVar9;
                      if (uVar9 <= uVar13) {
                        uVar4 = uVar13;
                      }
                      uVar13 = uVar4;
                      if ((uVar2 == 1) &&
                         (*(int *)(*(longlong *)
                                    (lVar3 + (ulonglong)*(uint *)pCVar11->field_0x18 * 8) + 0x10) ==
                          3)) {
                        *param_7 = 1;
                      }
                      if (((*(uint *)pCVar11->pad_0x0 & 0xfff00000) != 0x50000000) && (uVar2 != 0))
                      {
                        puVar8 = (uint *)pCVar11->field_0x18;
                        lVar7 = self->field_0x20;
                        do {
                          if (*(int *)(*(longlong *)(lVar7 + (ulonglong)*puVar8 * 8) + 0x10) == 3) {
                            *param_7 = 1;
                          }
                          puVar8 = puVar8 + 1;
                          uVar14 = uVar14 - 1;
                        } while (uVar14 != 0);
                        pCVar11 = *ppCVar15;
                      }
                    }
                    lVar7 = pCVar11->field_0x8;
                    uVar10 = uVar10 + 1;
                  } while (uVar10 < uVar12);
                }
                if ((uVar16 != uVar12) && (uVar16 != 0)) {
                  *param_8 = 1;
                }
                local_res20 = local_res20 + 1;
              } while (local_res20 < uVar5);
            }
            puVar6 = puVar6 + 1;
            local_58 = local_58 - 1;
          } while (local_58 != 0);
        }
      }
      ppCVar15 = ppCVar15 + 1;
      local_50 = local_50 - 1;
    } while (local_50 != 0);
  }
  *param_6 = uVar13;
  return 0;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__AssignSampler
// Address: 180138514   Size: 440 bytes
// Mangled: ?AssignSampler@CPSLegacyProgram@D3DXShader@@IEAAHPEAPEAVCInstruction@2@PEAI0II@Z
// ==========================================================================
/* protected: int __cdecl D3DXShader__CPSLegacyProgram__AssignSampler(class D3DXShader__CInstruction
   * __ptr64 * __ptr64,unsigned int * __ptr64,class D3DXShader__CInstruction * __ptr64 *
   __ptr64,unsigned int,unsigned int) __ptr64 */

int __thiscall
D3DXShader__CPSLegacyProgram__AssignSampler
          (CPSLegacyProgram *self,CInstruction **param_1,uint *param_2,CInstruction **param_3,
          uint param_4,uint param_5)

{
  CInstruction *pCVar1;
  longlong lVar2;
  uint uVar3;
  CInstruction **ppCVar4;
  ulonglong uVar5;
  uint *puVar6;
  
  if (param_5 == 0) {
    for (uVar5 = 0; (uint)uVar5 < param_4; uVar5 = (ulonglong)((uint)uVar5 + 1)) {
      pCVar1 = param_3[uVar5];
      uVar3 = *(uint *)pCVar1->pad_0x0 & 0xfff00000;
      if ((uVar3 != 0x11000000) && (uVar3 != 0x72100000)) {
        lVar2 = *(longlong *)(self->field_0x20 + (ulonglong)*(uint *)pCVar1->field_0x8 * 8);
        if ((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar2 + 4) * 8) + 8) &
            0x840) != 0) {
          if (((5 < *(uint *)(lVar2 + 0xc)) ||
              (uVar3 = *(uint *)(lVar2 + 0xc), param_1[uVar3] != (CInstruction *)0x0)) ||
             ((param_2[uVar3] != 0xffffffff && (param_2[uVar3] != *(uint *)pCVar1->field_0x8)))) {
            return 0;
          }
          param_3[uVar5] = (CInstruction *)0x0;
          param_1[uVar3] = pCVar1;
          param_2[uVar3] = *(uint *)pCVar1->field_0x8;
        }
      }
    }
  }
  else if (param_5 == 1) {
    for (uVar5 = 0; (uint)uVar5 < param_4; uVar5 = (ulonglong)((uint)uVar5 + 1)) {
      pCVar1 = param_3[uVar5];
      if (((pCVar1 != (CInstruction *)0x0) &&
          (uVar3 = *(uint *)pCVar1->pad_0x0 & 0xfff00000, uVar3 != 0x11000000)) &&
         (uVar3 != 0x72100000)) {
        uVar3 = 0;
        ppCVar4 = param_1;
        puVar6 = param_2;
        do {
          if ((*ppCVar4 == (CInstruction *)0x0) &&
             ((*puVar6 == *(uint *)pCVar1->field_0x8 || (*puVar6 == 0xffffffff)))) break;
          uVar3 = uVar3 + 1;
          ppCVar4 = ppCVar4 + 1;
          puVar6 = puVar6 + 1;
        } while (uVar3 < 6);
        if (uVar3 == 6) {
          return 0;
        }
        puVar6 = (uint *)pCVar1->field_0x8;
        param_3[uVar5] = (CInstruction *)0x0;
        param_2[uVar3] = *puVar6;
        param_1[uVar3] = pCVar1;
      }
    }
  }
  else if (param_5 == 2) {
    for (uVar5 = 0; (uint)uVar5 < param_4; uVar5 = (ulonglong)((uint)uVar5 + 1)) {
      pCVar1 = param_3[uVar5];
      if ((pCVar1 != (CInstruction *)0x0) &&
         ((uVar3 = *(uint *)pCVar1->pad_0x0 & 0xfff00000, uVar3 == 0x11000000 ||
          (uVar3 == 0x72100000)))) {
        uVar3 = 0;
        ppCVar4 = param_1;
        do {
          if (*ppCVar4 == (CInstruction *)0x0) goto LAB_180138694;
          uVar3 = uVar3 + 1;
          ppCVar4 = ppCVar4 + 1;
        } while (uVar3 < 6);
        if (uVar3 == 6) {
          return 0;
        }
LAB_180138694:
        param_3[uVar5] = (CInstruction *)0x0;
        param_2[uVar3] = *(uint *)pCVar1->field_0x8;
        param_1[uVar3] = pCVar1;
      }
    }
  }
  return 1;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__CheckDegenShader
// Address: 1801386d4   Size: 547 bytes
// Mangled: ?CheckDegenShader@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__CheckDegenShader(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__CheckDegenShader(CPSLegacyProgram *self)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  CInstruction *this_00;
  CD3DXNEW *in_RDX;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  undefined4 uVar11;
  
  uVar1 = *(uint *)&self->field_0x10;
  uVar7 = (ulonglong)uVar1;
  this_00 = CInstruction__operator_new((__uint64)self,in_RDX);
  if (this_00 == (CInstruction *)0x0) {
    uVar3 = 0x8007000e;
  }
  else {
    *(undefined8 *)this_00->pad_0x0 = 0;
    this_00->field_0x8 = 0;
    *(undefined4 *)&this_00->field_0x10 = 0;
    this_00->field_0x18 = 0;
    *(undefined4 *)this_00->pad_0x20 = 0;
    *(undefined8 *)(this_00->pad_0x20 + 8) = 0;
    *(undefined4 *)(this_00->pad_0x20 + 0x10) = 0;
    *(undefined8 *)(this_00->pad_0x20 + 0x18) = 0;
    this_00->field_0x40 = 0;
    *(undefined4 *)&this_00->field_0x48 = 0;
    *(undefined4 *)((longlong)&this_00->field_0x48 + 4) = 0xffffffff;
    *(undefined4 *)this_00->pad_0x50 = 0xffffffff;
    *(undefined4 *)(this_00->pad_0x50 + 4) = 0;
    this_00->field_0x58 = 0;
    uVar3 = CInstruction__Initialize(this_00,0x10000004,4,4,0);
    if (-1 < (int)uVar3) {
      uVar11 = 0xffffffff;
      uVar3 = 0;
      if (*(int *)&self->field_0xc != 0) {
        do {
          uVar6 = (ulonglong)uVar3;
          lVar10 = *(longlong *)(self->field_0x20 + uVar6 * 8);
          if (*(int *)(lVar10 + 4) == *(int *)((longlong)&self->field_0x98 + 4)) {
            *(uint *)(this_00->field_0x8 + (ulonglong)*(uint *)(lVar10 + 0x10) * 4) = uVar3;
            *(undefined4 *)(*(longlong *)(self->field_0x20 + uVar6 * 8) + 4) =
                 *(undefined4 *)&self->field_0xa0;
            *(undefined4 *)(*(longlong *)(self->field_0x20 + uVar6 * 8) + 0xc) = 0xffffffff;
            uVar11 = *(undefined4 *)(*(longlong *)(self->field_0x20 + uVar6 * 8) + 0x78);
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)&self->field_0xc);
      }
      for (uVar3 = 0; uVar3 < 4; uVar3 = uVar3 + 1) {
        uVar4 = CBaseProgram__AddArgument
                          ((CBaseProgram *)self,*(uint *)((longlong)&self->field_0x98 + 4),0,uVar3,
                           0.0);
        uVar6 = (ulonglong)uVar3;
        *(uint *)(this_00->field_0x18 + uVar6 * 4) = uVar4;
        if (*(int *)(this_00->field_0x18 + uVar6 * 4) == -1) {
          uVar3 = 0x8007000e;
          goto LAB_180138769;
        }
        lVar10 = *(longlong *)
                  (self->field_0x20 + (ulonglong)*(uint *)(this_00->field_0x18 + uVar6 * 4) * 8);
        *(undefined4 *)(lVar10 + 0x3c) = 0;
        *(undefined4 *)(lVar10 + 0x78) = uVar11;
      }
      uVar3 = CBaseProgram__AddInstruction((CBaseProgram *)self,this_00);
      if (-1 < (int)uVar3) {
        if (uVar1 != 0) {
          lVar10 = 0;
          do {
            lVar2 = *(longlong *)(lVar10 + self->field_0x28);
            if ((((lVar2 != 0) && (uVar1 = *(uint *)(lVar2 + 0x10), uVar1 != 0)) &&
                (*(int *)(*(longlong *)(self->field_0x20 + (ulonglong)**(uint **)(lVar2 + 0x18) * 8)
                         + 4) == *(int *)((longlong)&self->field_0x98 + 4))) && (uVar1 != 0)) {
              lVar9 = 0;
              uVar6 = (ulonglong)uVar1;
              do {
                lVar5 = 0;
                lVar8 = 4;
                do {
                  if (*(int *)(lVar9 + *(longlong *)(lVar2 + 0x18)) ==
                      *(int *)(lVar5 + this_00->field_0x18)) {
                    *(undefined4 *)(lVar9 + *(longlong *)(lVar2 + 0x18)) =
                         *(undefined4 *)(lVar5 + this_00->field_0x8);
                  }
                  lVar5 = lVar5 + 4;
                  lVar8 = lVar8 + -1;
                } while (lVar8 != 0);
                lVar9 = lVar9 + 4;
                uVar6 = uVar6 - 1;
              } while (uVar6 != 0);
            }
            lVar10 = lVar10 + 8;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
        return 0;
      }
    }
LAB_180138769:
    CInstruction___scalar_deleting_destructor_(this_00,uVar3);
  }
  return uVar3;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__CheckDependents
// Address: 180138900   Size: 157 bytes
// Mangled: ?CheckDependents@CPSLegacyProgram@D3DXShader@@IEAAHPEAVCInstruction@2@I@Z
// ==========================================================================
/* protected: int __cdecl D3DXShader__CPSLegacyProgram__CheckDependents(class
   D3DXShader__CInstruction * __ptr64,unsigned int) __ptr64 */

int __thiscall
D3DXShader__CPSLegacyProgram__CheckDependents
          (CPSLegacyProgram *self,CInstruction *param_1,uint param_2)

{
  int iVar1;
  CInstruction *pCVar2;
  ulonglong uVar3;
  uint uVar4;
  
  pCVar2 = param_1;
  uVar4 = param_2;
  iVar1 = IsTextureInst(*(uint *)param_1->pad_0x0 & 0xfff00000);
  if ((iVar1 != 0) && (*(int *)pCVar2->pad_0x20 != 0)) {
    if (uVar4 != 0) {
      CProgram__Error((CProgram *)self,(CNode *)pCVar2->field_0x58,0x1194,
                      "dependent texture read chain cannot exceed 1 in ps_1_4");
      return 0;
    }
    param_2 = param_2 + 1;
  }
  uVar3 = 0;
  while( true ) {
    if (*(uint *)param_1->pad_0x20 <= (uint)uVar3) {
      return 1;
    }
    iVar1 = CheckDependents(self,*(CInstruction **)
                                  (self->field_0x28 +
                                  (ulonglong)
                                  *(uint *)(*(longlong *)(param_1->pad_0x20 + 8) + uVar3 * 4) * 8),
                            param_2);
    if (iVar1 == 0) break;
    uVar3 = (ulonglong)((uint)uVar3 + 1);
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__CleanUpClip
// Address: 1801389a4   Size: 627 bytes
// Mangled: ?CleanUpClip@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__CleanUpClip(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__CleanUpClip(CPSLegacyProgram *self)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  int iVar15;
  uint uVar16;
  ulonglong uVar17;
  longlong lVar18;
  longlong lVar19;
  
  puVar2 = (uint *)self->field_0x148;
  if (((*puVar2 & 0xfffff) == 4) && (puVar2[1] == 4)) {
    lVar19 = self->field_0x20;
    lVar18 = *(longlong *)(puVar2 + 2);
    uVar13 = *(uint *)(lVar18 + 0xc);
    uVar12 = (ulonglong)uVar13;
    for (uVar14 = 0; (uint)uVar14 < 3; uVar14 = (ulonglong)((uint)uVar14 + 1)) {
      if (*(uint *)(lVar18 + uVar14 * 4) == uVar13) goto LAB_180138a63;
    }
    uVar1 = *(uint *)(*(longlong *)(lVar19 + uVar12 * 8) + 0x48);
    iVar15 = -1;
    if (((uVar1 != 0xffffffff) &&
        (puVar3 = *(uint **)(self->field_0x28 + (ulonglong)uVar1 * 8),
        (*puVar3 & 0xfff00000) == 0x10000000)) && (puVar3[4] != 0)) {
      lVar8 = 0;
      uVar14 = (ulonglong)puVar3[4];
      do {
        if (uVar13 == *(uint *)(lVar8 + *(longlong *)(puVar3 + 6))) {
          iVar15 = *(int *)(lVar8 + *(longlong *)(puVar3 + 2));
        }
        lVar8 = lVar8 + 4;
        uVar14 = uVar14 - 1;
      } while (uVar14 != 0);
    }
    for (uVar14 = 0; (uint)uVar14 < 3; uVar14 = (ulonglong)((uint)uVar14 + 1)) {
      if (*(int *)(lVar18 + uVar14 * 4) == iVar15) {
LAB_180138a63:
        *puVar2 = 0x11000003;
        return 0;
      }
    }
    uVar14 = 0;
    while( true ) {
      if (2 < (uint)uVar14) break;
      uVar13 = *(uint *)(lVar18 + uVar14 * 4);
      uVar10 = *(uint *)(*(longlong *)(lVar19 + (ulonglong)uVar13 * 8) + 0x48);
      if (uVar10 != 0xffffffff) {
        puVar3 = *(uint **)(self->field_0x28 + (ulonglong)uVar10 * 8);
        puVar4 = *(uint **)(self->field_0x28 + (ulonglong)uVar1 * 8);
        if (((*puVar3 ^ *puVar4) & 0xfff00000) == 0) {
          uVar16 = *puVar3 & 0xfffff;
          uVar10 = *puVar4 & 0xfffff;
          if (((uVar10 != 0) && (uVar16 != 0)) &&
             ((uVar7 = puVar4[1] / uVar10, uVar7 == puVar3[1] / uVar16 &&
              ((uVar10 == puVar4[4] && (uVar16 == puVar3[4])))))) {
            for (uVar9 = 0; uVar17 = 0xffffffff, (uint)uVar9 < puVar3[4];
                uVar9 = (ulonglong)((uint)uVar9 + 1)) {
              if (*(uint *)(*(longlong *)(puVar3 + 6) + uVar9 * 4) == uVar13) {
                uVar17 = uVar9;
                break;
              }
            }
            uVar9 = 0;
LAB_180138b1e:
            uVar13 = (uint)uVar9;
            if (uVar13 < puVar3[4]) {
              if (*(int *)(*(longlong *)(puVar4 + 6) + uVar9 * 4) != (int)uVar12)
              goto code_r0x000180138b2e;
              if ((uVar13 != 0xffffffff) && ((int)uVar17 != -1)) {
                uVar11 = 0;
                if (uVar7 != 0) {
                  bVar6 = true;
                  do {
                    bVar5 = false;
                    if (*(int *)(*(longlong *)(puVar4 + 2) +
                                (ulonglong)(uVar11 * uVar10 + uVar13) * 4) ==
                        *(int *)(*(longlong *)(puVar3 + 2) +
                                (ulonglong)(uVar11 * uVar16 + (int)uVar17) * 4)) {
                      bVar5 = bVar6;
                    }
                    uVar11 = uVar11 + 1;
                    bVar6 = bVar5;
                  } while (uVar11 < uVar7);
                  lVar18 = *(longlong *)(puVar2 + 2);
                  if (!bVar5) {
                    uVar12 = (ulonglong)*(uint *)(lVar18 + 0xc);
                    goto LAB_180138b89;
                  }
                }
                *puVar2 = 0x11000003;
                *(undefined4 *)(self->field_0x148 + 4) = 3;
                *(undefined4 *)(self->field_0x148 + 0x10) = 3;
                return 0;
              }
            }
          }
        }
LAB_180138b89:
        lVar19 = self->field_0x20;
      }
      uVar14 = (ulonglong)((uint)uVar14 + 1);
    }
    CProgram__Error((CProgram *)self,*(CNode **)(puVar2 + 0x16),0x11c0,
                    "Clip must be from a 3 vector in ps_1_%i",(uint)*(byte *)&self->field_0xf0);
  }
  else {
    CProgram__Error((CProgram *)self,*(CNode **)(puVar2 + 0x16),0x12d4,
                    "internal error: malformed clip found");
  }
  return -0x7fffbffb;
code_r0x000180138b2e:
  uVar9 = (ulonglong)(uVar13 + 1);
  goto LAB_180138b1e;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__CoIssue
// Address: 180138c20   Size: 23 bytes
// Mangled: ?CoIssue@CPSLegacyProgram@D3DXShader@@MEAAKK@Z
// ==========================================================================
/* protected: virtual unsigned long __cdecl D3DXShader__CPSLegacyProgram__CoIssue(unsigned long)
   __ptr64 */

ulong __thiscall D3DXShader__CPSLegacyProgram__CoIssue(CPSLegacyProgram *self,ulong param_1)

{
  if (*(int *)(self->field_0x148 + 0x40) == 1) {
    param_1 = param_1 | 0x40000000;
  }
  return param_1;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__CreateTexLoads
// Address: 180138c40   Size: 1636 bytes
// Mangled: ?CreateTexLoads@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__CreateTexLoads(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__CreateTexLoads(CPSLegacyProgram *self)

{
  uint uVar1;
  longlong lVar2;
  __uint64 _Var3;
  int iVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  CInstruction *pCVar9;
  CInstruction *this_00;
  uint uVar10;
  CPSLegacyProgram *pCVar11;
  CD3DXNEW *in_RDX;
  CD3DXNEW *pCVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint uVar15;
  ulonglong uVar16;
  undefined8 *puVar17;
  uint *puVar18;
  uint uVar19;
  ulonglong uVar20;
  longlong lVar21;
  undefined1 auStackY_c8[32];
  uint local_60 [6];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_c8;
  local_60[4] = 0;
  local_60[5] = 0;
  uVar1 = *(uint *)&self->field_0x10;
  local_60[0] = 0;
  local_60[1] = 0;
  local_60[2] = 0;
  local_60[3] = 0;
  pCVar11 = self;
  if (uVar1 != 0) {
    puVar17 = (undefined8 *)self->field_0x28;
    uVar20 = (ulonglong)uVar1;
    do {
      puVar18 = (uint *)*puVar17;
      if ((puVar18 != (uint *)0x0) && (uVar15 = *puVar18, uVar15 != 0)) {
        uVar7 = puVar18[1];
        uVar19 = 0;
        if (uVar7 != 0) {
          lVar21 = self->field_0x20;
          iVar8 = *(int *)&self->field_0x98;
          puVar18 = *(uint **)(puVar18 + 2);
          do {
            in_RDX = *(CD3DXNEW **)(lVar21 + (ulonglong)*puVar18 * 8);
            if (*(int *)(in_RDX + 4) == iVar8) {
              if (5 < (byte)in_RDX[0x79]) break;
              if (in_RDX[0x78] == (CD3DXNEW)0x3) {
                uVar10 = uVar15 & 0xfff00000;
                iVar4 = IsTextureInst(uVar10);
                if ((iVar4 == 0) && (uVar10 != 0x11000000)) {
                  pCVar11 = (CPSLegacyProgram *)(ulonglong)(byte)in_RDX[0x79];
                  uVar10 = *(int *)(in_RDX + 0x10) + 1;
                  if (local_60[(longlong)pCVar11] < uVar10) {
LAB_180138d21:
                    local_60[(longlong)pCVar11] = uVar10;
                  }
                }
                else {
                  pCVar11 = (CPSLegacyProgram *)(ulonglong)(byte)in_RDX[0x79];
                  uVar10 = *(int *)(in_RDX + 0x10) + 1;
                  if ((local_60[(longlong)pCVar11] < uVar10) && (*(int *)(in_RDX + 0x3c) != 0))
                  goto LAB_180138d21;
                }
              }
            }
            uVar19 = uVar19 + 1;
            puVar18 = puVar18 + 1;
          } while (uVar19 < uVar7);
        }
      }
      puVar17 = puVar17 + 1;
      uVar20 = uVar20 - 1;
    } while (uVar20 != 0);
  }
  for (uVar15 = 0; uVar15 < 6; uVar15 = uVar15 + 1) {
    uVar7 = local_60[uVar15];
    if (uVar7 != 0) {
      pCVar9 = CInstruction__operator_new((__uint64)pCVar11,in_RDX);
      if (pCVar9 == (CInstruction *)0x0) {
        return -0x7ff8fff2;
      }
      *(undefined8 *)pCVar9->pad_0x0 = 0;
      pCVar9->field_0x8 = 0;
      *(undefined4 *)&pCVar9->field_0x10 = 0;
      uVar20 = (ulonglong)uVar7;
      pCVar9->field_0x18 = 0;
      *(undefined4 *)pCVar9->pad_0x20 = 0;
      *(undefined8 *)(pCVar9->pad_0x20 + 8) = 0;
      *(undefined4 *)(pCVar9->pad_0x20 + 0x10) = 0;
      *(undefined8 *)(pCVar9->pad_0x20 + 0x18) = 0;
      pCVar9->field_0x40 = 0;
      *(undefined4 *)&pCVar9->field_0x48 = 0;
      *(undefined4 *)((longlong)&pCVar9->field_0x48 + 4) = 0xffffffff;
      *(undefined4 *)pCVar9->pad_0x50 = 0xffffffff;
      *(undefined4 *)(pCVar9->pad_0x50 + 4) = 0;
      pCVar9->field_0x58 = 0;
      lVar5 = CInstruction__Initialize(pCVar9,uVar7 & 0xfffff | 0x72100000,uVar7,uVar7,0);
      if (lVar5 < 0) {
        return lVar5;
      }
      for (uVar19 = 0; uVar19 < uVar7; uVar19 = uVar19 + 1) {
        uVar20 = (ulonglong)uVar19;
        uVar10 = CBaseProgram__AddArgument
                           ((CBaseProgram *)self,*(uint *)&self->field_0xa0,0,uVar19,0.0);
        *(uint *)(pCVar9->field_0x18 + (ulonglong)uVar19 * 4) = uVar10;
        if (*(int *)(pCVar9->field_0x18 + (ulonglong)uVar19 * 4) == -1) {
          CInstruction___scalar_deleting_destructor_(pCVar9,uVar19);
          return -0x7ff8fff2;
        }
      }
      uVar19 = D3DXShader__CPSLegacyProgram__RemapInput(self,(CInstruction **)self->field_0x28,*(uint *)&self->field_0x10,
                          (uint)uVar20,uVar15,uVar7,(uint *)pCVar9->field_0x18);
      if ((int)uVar19 < 0) {
        CInstruction___scalar_deleting_destructor_(pCVar9,uVar19);
        return uVar19;
      }
      for (uVar19 = 0; uVar19 < uVar7; uVar19 = uVar19 + 1) {
        uVar10 = *(uint *)&self->field_0x98;
        uVar6 = CBaseProgram__AddArgument((CBaseProgram *)self,uVar10,uVar15,uVar19,0.0);
        if (uVar6 == 0xffffffff) {
          CInstruction___scalar_deleting_destructor_(pCVar9,uVar10);
          return -0x7ff8fff2;
        }
        lVar21 = *(longlong *)(self->field_0x20 + (ulonglong)uVar6 * 8);
        *(uint *)(lVar21 + 0x78) = uVar15 << 8 | 3;
        *(undefined4 *)(lVar21 + 0x3c) = 0;
        *(uint *)(pCVar9->field_0x8 + (ulonglong)uVar19 * 4) = uVar6;
      }
      pCVar11 = self;
      uVar7 = CBaseProgram__AddInstruction((CBaseProgram *)self,pCVar9);
      in_RDX = (CD3DXNEW *)(ulonglong)uVar7;
      if ((int)uVar7 < 0) {
        return uVar7;
      }
    }
  }
  for (uVar15 = 0; uVar20 = 0, uVar15 < uVar1; uVar15 = uVar15 + 1) {
    puVar18 = *(uint **)(self->field_0x28 + (ulonglong)uVar15 * 8);
    uVar7 = *puVar18 & 0xfff00000;
    uVar19 = *puVar18 & 0xfffff;
    iVar8 = IsTextureInst(uVar7);
    if ((iVar8 != 0) || (uVar7 == 0x11000000)) {
      if (uVar7 == 0x11000000) {
        uVar7 = **(uint **)(puVar18 + 2);
      }
      else {
        uVar7 = (*(uint **)(puVar18 + 2))[uVar19];
      }
      pCVar12 = *(CD3DXNEW **)(self->field_0x20 + (ulonglong)uVar7 * 8);
      if (((*(uint *)(pCVar12 + 0x3c) & 0x1f0000) != 0) &&
         (*(int *)(pCVar12 + 4) == *(int *)&self->field_0xa0)) {
        pCVar9 = CInstruction__operator_new((ulonglong)uVar7,pCVar12);
        if (pCVar9 == (CInstruction *)0x0) {
          return -0x7ff8fff2;
        }
        *(undefined8 *)pCVar9->pad_0x0 = 0;
        pCVar9->field_0x40 = 0;
        pCVar9->field_0x8 = 0;
        *(undefined4 *)&pCVar9->field_0x10 = 0;
        pCVar9->field_0x18 = 0;
        *(undefined4 *)pCVar9->pad_0x20 = 0;
        *(undefined8 *)(pCVar9->pad_0x20 + 8) = 0;
        *(undefined4 *)(pCVar9->pad_0x20 + 0x10) = 0;
        *(undefined8 *)(pCVar9->pad_0x20 + 0x18) = 0;
        *(undefined4 *)&pCVar9->field_0x48 = 0;
        *(undefined4 *)((longlong)&pCVar9->field_0x48 + 4) = 0xffffffff;
        *(undefined4 *)pCVar9->pad_0x50 = 0xffffffff;
        *(undefined4 *)(pCVar9->pad_0x50 + 4) = 0;
        pCVar9->field_0x58 = 0;
        lVar5 = CInstruction__Initialize(pCVar9,uVar19 | 0x10000000,uVar19,uVar19,0);
        if (lVar5 < 0) {
          return lVar5;
        }
        if ((*puVar18 & 0xfff00000) != 0x11000000) {
          uVar20 = (ulonglong)(*puVar18 & 0xfffff);
        }
        if (uVar19 != 0) {
          uVar7 = 0;
          lVar21 = 0;
          do {
            uVar13 = (ulonglong)((int)uVar20 + uVar7);
            uVar10 = *(uint *)(*(longlong *)(puVar18 + 2) + uVar13 * 4);
            lVar2 = *(longlong *)(self->field_0x20 + (ulonglong)uVar10 * 8);
            *(uint *)(pCVar9->field_0x8 + lVar21) = uVar10;
            uVar10 = CBaseProgram__AddArgument
                               ((CBaseProgram *)self,*(uint *)&self->field_0xa0,0,
                                *(uint *)(lVar2 + 0x10),0.0);
            uVar7 = uVar7 + 1;
            *(uint *)(pCVar9->field_0x18 + lVar21) = uVar10;
            lVar21 = lVar21 + 4;
            *(uint *)(*(longlong *)(puVar18 + 2) + uVar13 * 4) = uVar10;
          } while (uVar7 < uVar19);
        }
        uVar7 = CBaseProgram__AddInstruction((CBaseProgram *)self,pCVar9);
        if ((int)uVar7 < 0) {
          return uVar7;
        }
      }
    }
  }
  for (uVar13 = uVar20; (uint)uVar13 < uVar1; uVar13 = (ulonglong)((uint)uVar13 + 1)) {
    uVar15 = CBaseProgram__CopyInstruction
                       ((CBaseProgram *)self,*(CInstruction **)(self->field_0x28 + uVar13 * 8));
    if ((int)uVar15 < 0) {
      return uVar15;
    }
    **(undefined4 **)(self->field_0x28 + uVar13 * 8) = 0;
  }
  uVar1 = *(uint *)&self->field_0x10;
  do {
    uVar13 = 0;
    if (uVar1 <= (uint)uVar20) {
      lVar5 = CProgram__CompactInstructions((CProgram *)self);
      return lVar5;
    }
    pCVar9 = *(CInstruction **)(self->field_0x28 + uVar20 * 8);
    uVar15 = *(uint *)pCVar9->pad_0x0;
    if (uVar15 != 0) {
      uVar7 = uVar15 & 0xfffff;
      uVar15 = uVar15 & 0xfff00000;
      iVar8 = IsTextureInst(uVar15);
      if (iVar8 == 0) {
        if (uVar15 == 0x11000000) {
LAB_180139116:
          uVar14 = uVar13;
          goto LAB_18013911d;
        }
      }
      else {
        if (uVar15 == 0x11000000) goto LAB_180139116;
        uVar14 = (ulonglong)uVar7;
LAB_18013911d:
        pCVar12 = (CD3DXNEW *)(ulonglong)*(uint *)(pCVar9->field_0x8 + uVar14 * 4);
        lVar21 = *(longlong *)(self->field_0x20 + (longlong)pCVar12 * 8);
        _Var3 = *(__uint64 *)(self->field_0x18 + (ulonglong)*(uint *)(lVar21 + 4) * 8);
        if (((*(uint *)(_Var3 + 8) & 0x200) != 0) ||
           (((*(byte *)(_Var3 + 8) & 0x10) != 0 && (*(char *)(lVar21 + 0x78) == '\x01')))) {
          this_00 = CInstruction__operator_new(_Var3,pCVar12);
          if (this_00 == (CInstruction *)0x0) {
            return -0x7ff8fff2;
          }
          *(undefined8 *)this_00->pad_0x0 = 0;
          this_00->field_0x40 = 0;
          this_00->field_0x8 = 0;
          *(undefined4 *)&this_00->field_0x10 = 0;
          this_00->field_0x18 = 0;
          *(undefined4 *)this_00->pad_0x20 = 0;
          *(undefined8 *)(this_00->pad_0x20 + 8) = 0;
          *(undefined4 *)(this_00->pad_0x20 + 0x10) = 0;
          *(undefined8 *)(this_00->pad_0x20 + 0x18) = 0;
          *(undefined4 *)&this_00->field_0x48 = 0;
          *(undefined4 *)((longlong)&this_00->field_0x48 + 4) = 0xffffffff;
          *(undefined4 *)this_00->pad_0x50 = 0xffffffff;
          *(undefined4 *)(this_00->pad_0x50 + 4) = 0;
          this_00->field_0x58 = 0;
          lVar5 = CInstruction__Initialize(this_00,uVar7 | 0x10000000,uVar7,uVar7,0);
          if (lVar5 < 0) {
            return lVar5;
          }
          lVar5 = CInstruction__Instance(this_00,pCVar9);
          if (lVar5 < 0) {
            return lVar5;
          }
          while (uVar15 = (uint)uVar13, uVar15 < uVar7) {
            uVar16 = (ulonglong)(uVar15 + (int)uVar14);
            *(undefined4 *)(this_00->field_0x8 + uVar13 * 4) =
                 *(undefined4 *)(pCVar9->field_0x8 + uVar16 * 4);
            uVar19 = CBaseProgram__AddArgument
                               ((CBaseProgram *)self,*(uint *)&self->field_0xa0,0,uVar15,0.0);
            *(uint *)(this_00->field_0x18 + uVar13 * 4) = uVar19;
            *(uint *)(pCVar9->field_0x8 + uVar16 * 4) = uVar19;
            if (*(int *)(pCVar9->field_0x8 + uVar16 * 4) == -1) {
              return -0x7ff8fff2;
            }
            uVar13 = (ulonglong)(uVar15 + 1);
          }
          CBaseProgram__AddInstruction((CBaseProgram *)self,this_00);
        }
      }
      CBaseProgram__CopyInstruction((CBaseProgram *)self,pCVar9);
      *(undefined4 *)pCVar9->pad_0x0 = 0;
    }
    uVar20 = (ulonglong)((uint)uVar20 + 1);
  } while( true );
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__DeSwizzle
// Address: 1801392ac   Size: 1726 bytes
// Mangled: ?DeSwizzle@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__DeSwizzle(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__DeSwizzle(CPSLegacyProgram *self)

{
  CInstruction *pCVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  longlong lVar16;
  ulonglong uVar17;
  longlong lVar18;
  uint uVar19;
  undefined1 auStack_118[32];
  int local_f8;
  uint local_f4;
  uint *local_f0;
  uint local_e8;
  uint *local_e0;
  uint *local_d8;
  uint local_d0;
  CPSLegacyProgram *local_c8;
  undefined8 local_b8;
  undefined8 uStack_b0;
  uint local_a8 [4];
  undefined8 local_98;
  undefined8 uStack_90;
  uint local_88 [20];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_118;
  pCVar1 = (CInstruction *)self->field_0x148;
  uVar10 = *(uint *)pCVar1->pad_0x0;
  uVar19 = uVar10 & 0xfffff;
  if (pCVar1 == (CInstruction *)0x0) {
    return 0;
  }
  if (uVar10 == 0) {
    return 0;
  }
  uVar17 = (ulonglong)*(uint *)(pCVar1->pad_0x0 + 4) / (ulonglong)uVar19;
  bVar5 = false;
  local_d8 = (uint *)CONCAT44(GhidraSub((void *)&(local_d8), 4, 4),(int)uVar17);
  local_e8 = uVar19;
  local_c8 = self;
  if (((uVar10 & 0xfff00000) == 0x50000000) ||
     (uVar10 = *(uint *)&pCVar1->field_0x10, uVar10 != uVar19)) {
    uVar10 = CBaseProgram__CopyInstruction((CBaseProgram *)self,pCVar1);
    if ((int)uVar10 < 0) {
      return uVar10;
    }
    *(undefined4 *)self->field_0x148 = 0;
    return 0;
  }
  local_f8 = 0;
  if ((((*(uint *)&self->field_0xf0 & 0xffff) != 0x104) &&
      (iVar7 = HasWriteMask(self,pCVar1), iVar7 != 0)) && (uVar10 != 0)) {
    uVar15 = (ulonglong)uVar10;
    puVar12 = (uint *)pCVar1->field_0x18;
    do {
      if (*(int *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar12 * 8) + 0x10) == 3) {
        bVar5 = true;
        local_f8 = 1;
      }
      puVar12 = puVar12 + 1;
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
  }
  local_f4 = 0;
  if ((int)uVar17 != 0) {
    local_f0 = local_88 + 8;
    lVar18 = 0;
    do {
      puVar12 = local_f0;
      uVar10 = local_f4;
      uVar13 = 0;
      local_f0[0] = 0xffffffff;
      local_f0[1] = 0xffffffff;
      local_f0[2] = 0xffffffff;
      local_f0[3] = 0xffffffff;
      local_b8 = 0xffffffffffffffff;
      uStack_b0 = 0xffffffffffffffff;
      if (uVar19 != 0) {
        local_e0 = (uint *)self->field_0x20;
        lVar16 = 0;
        lVar2 = *(longlong *)(self->field_0x148 + 8);
        lVar3 = *(longlong *)(self->field_0x148 + 0x18);
        lVar4 = self->field_0x18;
        do {
          uVar8 = *(uint *)(*(longlong *)(local_e0 + (ulonglong)*(uint *)(lVar3 + lVar16) * 2) +
                           0x10);
          uVar17 = (ulonglong)uVar8;
          if ((*(uint *)(*(longlong *)
                          (lVar4 + (ulonglong)
                                   *(uint *)(*(longlong *)
                                              (local_e0 +
                                              (ulonglong)
                                              *(uint *)(lVar2 + (ulonglong)
                                                                (uVar19 * local_f4 + uVar13) * 4) *
                                              2) + 4) * 8) + 8) & 0x100) == 0) {
            uVar8 = *(uint *)(*(longlong *)
                               (local_e0 +
                               (ulonglong)
                               *(uint *)(lVar2 + (ulonglong)(uVar19 * local_f4 + uVar13) * 4) * 2) +
                             0x10);
          }
          uVar13 = uVar13 + 1;
          local_88[uVar17 + lVar18 + 8] = uVar8;
          lVar16 = lVar16 + 4;
          local_a8[uVar17 - 4] = 0;
        } while (uVar13 < uVar19);
        uVar17 = (ulonglong)local_d8 & 0xffffffff;
        self = local_c8;
      }
      iVar7 = IsValidSwizzle(local_f0,(uint *)&local_b8,5);
      if (iVar7 == 0) {
        bVar5 = true;
      }
      local_f4 = uVar10 + 1;
      local_f0 = puVar12 + 4;
      lVar18 = lVar18 + 4;
    } while (local_f4 < (uint)uVar17);
  }
  uVar10 = (uint)uVar17;
  if (!bVar5) {
    uVar10 = CBaseProgram__CopyInstruction((CBaseProgram *)self,(CInstruction *)self->field_0x148);
LAB_180139912:
    if ((int)uVar10 < 0) {
      return uVar10;
    }
    goto LAB_180139916;
  }
  bVar5 = false;
  local_f0 = (uint *)((ulonglong)local_f0 & 0xffffffff00000000);
  if (uVar19 == 4) {
    uVar15 = 0;
    bVar6 = true;
    iVar7 = local_f8;
    while ((uVar19 = (uint)uVar15, uVar19 < 4 && (bVar6))) {
      local_b8 = 0;
      uStack_b0 = 0;
      bVar6 = false;
      local_a8[0] = 0xffffffff;
      local_a8[1] = 0xffffffff;
      local_a8[2] = 0xffffffff;
      local_a8[3] = 0xffffffff;
      local_a8[uVar15] = 0;
      local_a8[uVar15 - 4] = 0xffffffff;
      if (uVar10 != 0) {
        puVar12 = local_88 + 8;
        uVar15 = uVar17;
        do {
          iVar7 = IsValidSwizzle(puVar12,(uint *)&local_b8,5);
          if (iVar7 == 0) {
            bVar6 = true;
          }
          puVar12 = puVar12 + 4;
          uVar15 = uVar15 - 1;
        } while (uVar15 != 0);
        self = local_c8;
        iVar7 = local_f8;
      }
      if ((iVar7 == 0) || (uVar19 == 3)) {
        if (!bVar6) goto LAB_180139541;
      }
      else {
        bVar6 = true;
      }
      uVar15 = (ulonglong)(uVar19 + 1);
    }
    local_e0 = local_a8;
    local_d0 = 0;
    bVar6 = true;
    do {
      uVar10 = (uint)uVar17;
      if (!bVar6) break;
      uVar15 = 0;
      puVar12 = local_e0;
      uVar19 = local_d0;
      while (uVar10 = (uint)uVar15, uVar10 < 4) {
        if (uVar10 != uVar19) {
          local_a8[0] = 0xffffffff;
          local_a8[1] = 0xffffffff;
          local_a8[2] = 0xffffffff;
          local_a8[3] = 0xffffffff;
          bVar6 = false;
          local_f4 = 0;
          local_b8 = 0;
          uStack_b0 = 0;
          puVar12[-4] = 0xffffffff;
          local_a8[uVar15 - 4] = 0xffffffff;
          *puVar12 = 0;
          local_a8[uVar15] = 0;
          if ((int)uVar17 != 0) {
            puVar12 = local_88 + 8;
            do {
              iVar7 = IsValidSwizzle(puVar12,(uint *)&local_b8,5);
              iVar11 = IsValidSwizzle(puVar12,local_a8,5);
              if (iVar7 == 0) {
                local_f4 = 1;
LAB_18013961e:
                bVar6 = true;
              }
              else if (iVar11 == 0) goto LAB_18013961e;
              puVar12 = puVar12 + 4;
              uVar17 = uVar17 - 1;
            } while (uVar17 != 0);
            uVar17 = (ulonglong)local_d8 & 0xffffffff;
            puVar12 = local_e0;
            self = local_c8;
            iVar7 = local_f8;
            uVar19 = local_d0;
          }
          if (iVar7 == 0) {
            if (!bVar6) {
              bVar5 = true;
              break;
            }
          }
          else {
            bVar6 = true;
          }
          if ((local_f4 == 0) && ((iVar7 == 0 || (GhidraSub((void *)&(uStack_b0), 4, 4) != 0)))) {
            local_98 = local_b8;
            uStack_90 = uStack_b0;
            local_f0 = (uint *)CONCAT44(GhidraSub((void *)&(local_f0), 4, 4),1);
            local_88[0] = 0xffffffff;
            local_88[1] = 0xffffffff;
            local_88[2] = 0xffffffff;
            local_88[3] = 0xffffffff;
            local_88[4] = 0xffffffff;
            local_88[5] = 0xffffffff;
            local_88[6] = 0xffffffff;
            local_88[7] = 0xffffffff;
            puVar12[8] = 0;
            local_88[uVar15 + 4] = 0;
          }
        }
        uVar15 = (ulonglong)(uVar10 + 1);
      }
      uVar10 = (uint)uVar17;
      local_d0 = uVar19 + 1;
      local_e0 = puVar12 + 1;
    } while (local_d0 < 4);
    if (bVar5) {
LAB_180139541:
      lVar9 = CShaderProgram__BuildInstruction((CShaderProgram *)self,(uint *)&local_b8,uVar10,4);
      if (lVar9 < 0) {
        return lVar9;
      }
      uVar10 = CShaderProgram__BuildInstruction((CShaderProgram *)self,local_a8,uVar10,4);
      goto LAB_180139912;
    }
    if ((int)local_f0 != 0) {
      bVar5 = true;
      lVar9 = CShaderProgram__BuildInstruction((CShaderProgram *)self,(uint *)&local_98,uVar10,4);
      if (lVar9 < 0) {
        return lVar9;
      }
      lVar9 = CShaderProgram__BuildInstruction((CShaderProgram *)self,local_88,uVar10,4);
      if (lVar9 < 0) {
        return lVar9;
      }
      uVar19 = 4;
      puVar12 = local_88 + 4;
LAB_18013989b:
      lVar9 = CShaderProgram__BuildInstruction((CShaderProgram *)self,puVar12,uVar10,uVar19);
      if (lVar9 < 0) {
        return lVar9;
      }
      if (bVar5) goto LAB_180139916;
    }
LAB_1801398b3:
    uVar19 = local_e8;
  }
  else if (uVar19 == 3) {
    puVar12 = local_88 + 8;
    uVar17 = 0xffffffff;
    uVar19 = 0;
    do {
      uVar13 = *puVar12;
      puVar12 = puVar12 + 1;
      uVar8 = uVar19;
      if (uVar13 != 0xffffffff) {
        uVar8 = (uint)uVar17;
      }
      uVar19 = uVar19 + 1;
      uVar17 = (ulonglong)uVar8;
    } while (uVar19 < 4);
    if (uVar8 == 0xffffffff) {
      return -0x7fffbffb;
    }
    local_d8 = local_a8;
    uVar19 = 0;
    do {
      if (bVar5) goto LAB_180139874;
      local_e0 = local_a8;
      uVar13 = 0;
      puVar12 = local_d8;
      do {
        if (bVar5) break;
        if (((uVar13 != uVar19) && (uVar13 != uVar8)) && (uVar19 != uVar8)) {
          iVar7 = 0;
          local_d0 = 0;
          local_b8 = 0xffffffffffffffff;
          uStack_b0 = 0xffffffffffffffff;
          local_f0 = (uint *)((ulonglong)local_f0 & 0xffffffff00000000);
          local_a8[0] = 0;
          local_a8[1] = 0;
          local_a8[2] = 0;
          local_a8[3] = 0;
          puVar12[-4] = 0;
          local_e0[-4] = 0;
          *puVar12 = 0xffffffff;
          *local_e0 = 0xffffffff;
          local_a8[uVar17] = 0xffffffff;
          if (uVar10 != 0) {
            uVar14 = local_d0;
            do {
              if (iVar7 != 0) break;
              iVar11 = IsValidSwizzle(local_88 + (ulonglong)uVar14 * 4 + 8,(uint *)&local_b8,5);
              iVar7 = (int)local_f0;
              if (iVar11 == 0) {
                iVar7 = 1;
              }
              uVar14 = uVar14 + 1;
              local_f0 = (uint *)CONCAT44(GhidraSub((void *)&(local_f0), 4, 4),iVar7);
            } while (uVar14 < uVar10);
            puVar12 = local_d8;
          }
          if (((GhidraSub((void *)&(uStack_b0), 4, 4) != 0) ||
              (((((uint)local_b8 != 0 && (GhidraSub((void *)&(local_b8), 4, 4) != 0)) && ((int)uStack_b0 != 0)) ||
               (local_f8 == 0)))) && (iVar7 == 0)) {
            bVar5 = true;
          }
        }
        local_e0 = local_e0 + 1;
        uVar13 = uVar13 + 1;
      } while (uVar13 < 4);
      local_d8 = puVar12 + 1;
      uVar19 = uVar19 + 1;
      self = local_c8;
    } while (uVar19 < 4);
    if (bVar5) {
LAB_180139874:
      lVar9 = CShaderProgram__BuildInstruction((CShaderProgram *)self,(uint *)&local_b8,uVar10,3);
      if (lVar9 < 0) {
        return lVar9;
      }
      uVar19 = 3;
      puVar12 = local_a8;
      goto LAB_18013989b;
    }
    goto LAB_1801398b3;
  }
  for (uVar17 = 0; (uint)uVar17 < uVar19; uVar17 = (ulonglong)((uint)uVar17 + 1)) {
    local_b8 = 0xffffffffffffffff;
    uStack_b0 = 0xffffffffffffffff;
    local_a8[(ulonglong)
             *(uint *)(*(longlong *)
                        (self->field_0x20 +
                        (ulonglong)*(uint *)(*(longlong *)(self->field_0x148 + 0x18) + uVar17 * 4) *
                        8) + 0x10) - 4] = 0;
    lVar9 = CShaderProgram__BuildInstruction((CShaderProgram *)self,(uint *)&local_b8,uVar10,uVar19)
    ;
    if (lVar9 < 0) {
      return lVar9;
    }
  }
LAB_180139916:
  *(undefined4 *)self->field_0x148 = 0;
  return 0;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__EmitDCL
// Address: 180139980   Size: 58 bytes
// Mangled: ?EmitDCL@CPSLegacyProgram@D3DXShader@@MEAAJPEAVCArgument@2@PEAK@Z
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CPSLegacyProgram__EmitDCL(class D3DXShader__CArgument
   * __ptr64,unsigned long * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CPSLegacyProgram__EmitDCL(CPSLegacyProgram *self,CArgument *param_1,ulong *param_2)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  
  cVar1 = *(char *)&param_1->field_0x78;
  bVar2 = *(byte *)((longlong)&param_1->field_0x78 + 1);
  uVar3 = (uint)bVar2;
  if (cVar1 == '\x01') {
    if ((uint)bVar2 < *(uint *)&self->field_0x40) goto LAB_1801399b5;
  }
  else if (cVar1 == '\x03') {
    if ((uint)bVar2 < *(uint *)((longlong)&self->field_0x50 + 4)) {
      uVar3 = bVar2 + 2;
LAB_1801399b5:
      *param_2 = uVar3;
      return 0;
    }
  }
  else if (cVar1 == '\x05') {
    uVar3 = 0xc;
    goto LAB_1801399b5;
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__EmitDP4
// Address: 1801399c4   Size: 586 bytes
// Mangled: ?EmitDP4@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__EmitDP4(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__EmitDP4(CPSLegacyProgram *self)

{
  uint uVar1;
  longlong lVar2;
  uint *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  uint uVar7;
  long lVar8;
  uint *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined1 auStackY_c8[32];
  ulong in_stack_ffffffffffffff78;
  ulong in_stack_ffffffffffffff88;
  uint local_68 [8];
  uint local_48 [4];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_c8;
  lVar2 = self->field_0x148;
  puVar3 = *(uint **)(lVar2 + 0x18);
  lVar12 = 4;
  uVar1 = *(uint *)(lVar2 + 0x10);
  uVar13 = (ulonglong)uVar1;
  lVar10 = 0;
  do {
    *(undefined4 *)((longlong)local_48 + lVar10) = *(undefined4 *)(*(longlong *)(lVar2 + 8) + 0xc);
    *(undefined4 *)((longlong)local_68 + lVar10 + 0x10) =
         *(undefined4 *)(*(longlong *)(lVar2 + 8) + 0x1c);
    lVar12 = lVar12 + -1;
    lVar10 = lVar10 + 4;
  } while (lVar12 != 0);
  lVar10 = *(longlong *)(self->field_0x20 + (ulonglong)*puVar3 * 8);
  if (*(int *)(lVar10 + 4) == *(int *)((longlong)&self->field_0x98 + 4)) {
    if (*(int *)(lVar10 + 0x78) != 1) {
      CProgram__Error((CProgram *)self,*(CNode **)(lVar2 + 0x58),0x12cd,
                      "internal error: unexpected output register");
      return -0x7fffbffb;
    }
    if (uVar1 != 0) {
      uVar11 = uVar13;
      do {
        *(undefined4 *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar3 * 8) + 0xc) = 0;
        *(undefined4 *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar3 * 8) + 4) =
             *(undefined4 *)&self->field_0xa0;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
  }
  local_68[0] = 0;
  local_68[1] = 0;
  local_68[2] = 0;
  local_68[3] = 0;
  if (uVar1 != 0) {
    puVar9 = puVar3;
    do {
      uVar7 = CBaseProgram__AddArgument((CBaseProgram *)self,0,0,0,0.0);
      lVar2 = self->field_0x20;
      *(uint *)(((longlong)local_68 - (longlong)puVar3) + (longlong)puVar9) = uVar7;
      puVar4 = *(undefined8 **)(lVar2 + (ulonglong)uVar7 * 8);
      uVar7 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar5 = *(undefined8 **)(lVar2 + (ulonglong)uVar7 * 8);
      uVar6 = puVar5[1];
      *puVar4 = *puVar5;
      puVar4[1] = uVar6;
      uVar6 = puVar5[3];
      puVar4[2] = puVar5[2];
      puVar4[3] = uVar6;
      uVar6 = puVar5[5];
      puVar4[4] = puVar5[4];
      puVar4[5] = uVar6;
      uVar6 = puVar5[7];
      puVar4[6] = puVar5[6];
      puVar4[7] = uVar6;
      uVar6 = puVar5[9];
      puVar4[8] = puVar5[8];
      puVar4[9] = uVar6;
      uVar6 = puVar5[0xb];
      puVar4[10] = puVar5[10];
      puVar4[0xb] = uVar6;
      uVar6 = puVar5[0xd];
      puVar4[0xc] = puVar5[0xc];
      puVar4[0xd] = uVar6;
      uVar6 = puVar5[0xf];
      puVar4[0xe] = puVar5[0xe];
      puVar4[0xf] = uVar6;
      uVar6 = puVar5[0x11];
      puVar4[0x10] = puVar5[0x10];
      puVar4[0x11] = uVar6;
      *(undefined4 *)((longlong)puVar4 + 0x3c) = 0;
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
  }
  puVar9 = *(uint **)(self->field_0x148 + 8);
  lVar8 = CShaderProgram__EmitInstComplex
                    ((CShaderProgram *)self,8,local_68,uVar1,puVar9,puVar9 + 4,(uint *)0x0,2,
                     in_stack_ffffffffffffff78,0,in_stack_ffffffffffffff88,0);
  if (-1 < lVar8) {
    lVar8 = CShaderProgram__EmitInstComplex
                      ((CShaderProgram *)self,4,puVar3,uVar1,local_48,local_68 + 4,local_68,uVar1,
                       in_stack_ffffffffffffff78,0,in_stack_ffffffffffffff88,0);
  }
  return lVar8;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__EmitInstructions
// Address: 180139c20   Size: 117 bytes
// Mangled: ?EmitInstructions@CPSLegacyProgram@D3DXShader@@MEAAJXZ
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CPSLegacyProgram__EmitInstructions(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__EmitInstructions(CPSLegacyProgram *self)

{
  long lVar1;
  
  if (((CInstruction **)self->field_0x2d8 != (CInstruction **)0x0) &&
     (*(uint *)&self->field_0x2c8 != 0)) {
    if (*(short *)&self->field_0xf0 != 0x104) {
      return -0x7fffbffb;
    }
    EmitPhase(self,(CInstruction **)self->field_0x2d8,*(uint *)&self->field_0x2c8);
    lVar1 = CShaderProgram__EmitInst((CShaderProgram *)self,0xfffd);
    if (lVar1 < 0) {
      return lVar1;
    }
    lVar1 = CShaderProgram__ValidateInst((CShaderProgram *)self);
    if (lVar1 < 0) {
      return lVar1;
    }
  }
  lVar1 = EmitPhase(self,(CInstruction **)self->field_0x2e0,
                    *(uint *)((longlong)&self->field_0x2c8 + 4));
  return lVar1;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__EmitPhase
// Address: 180139ca0   Size: 938 bytes
// Mangled: ?EmitPhase@CPSLegacyProgram@D3DXShader@@IEAAJPEAPEAVCInstruction@2@I@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__EmitPhase(class D3DXShader__CInstruction *
   __ptr64 * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CPSLegacyProgram__EmitPhase(CPSLegacyProgram *self,CInstruction **param_1,uint param_2)

{
  CInstruction *pCVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  bool bVar11;
  
  uVar10 = (ulonglong)param_2;
  uVar9 = 0;
  do {
    uVar8 = (uint)uVar9;
    if (param_2 <= uVar8) {
      return 0;
    }
    *(uint *)&self->field_0x140 = uVar8;
    pCVar1 = param_1[uVar9];
    self->field_0x148 = pCVar1;
    if (pCVar1 != (CInstruction *)0x0) {
      lVar2 = pCVar1->field_0x58;
      if ((lVar2 != 0) && (*(int *)(lVar2 + 8) == 0xd)) {
        self->field_0x150 = lVar2 + 0x50;
      }
      uVar7 = *(uint *)pCVar1->pad_0x0;
      if (uVar7 != 0) {
        if (*(int *)(*(longlong *)(self->field_0x20 + (ulonglong)*(uint *)pCVar1->field_0x8 * 8) + 8
                    ) != -1) {
          CProgram__Error((CProgram *)self,(CNode *)pCVar1->field_0x58,0x119f,
                          "relative addressing not allowed for pixel shaders");
          return -0x7fffbffb;
        }
        uVar4 = uVar7 & 0xfff00000;
        if (uVar4 < 0x70300001) {
          if (uVar4 == 0x70300000) {
LAB_180139ef7:
            iVar5 = CShaderProgram__EmitMAD((CShaderProgram *)self);
          }
          else if (uVar4 < 0x50000001) {
            if (uVar4 == 0x50000000) {
              uVar7 = uVar7 & 0xfffff;
              if (uVar7 == 2) goto LAB_180139feb;
              if ((uVar7 == 4) && (*(short *)&self->field_0xf0 == 0x101)) {
LAB_180139df9:
                iVar5 = EmitDP4(self);
              }
              else {
                if ((*(ushort *)&self->field_0xf0 - 0x102 < 2) && (uVar7 == 4)) {
                  lVar2 = self->field_0x20;
                  lVar3 = *(longlong *)(lVar2 + (ulonglong)*(uint *)pCVar1->field_0x18 * 8);
                  uVar10 = *(ulonglong *)(lVar2 + (ulonglong)*(uint *)pCVar1->field_0x8 * 8);
                  lVar2 = *(longlong *)(lVar2 + (ulonglong)((uint *)pCVar1->field_0x8)[4] * 8);
                  iVar5 = *(int *)(lVar3 + 4);
                  if (iVar5 == *(int *)((longlong)&self->field_0x98 + 4)) {
                    if (((*(int *)(uVar10 + 4) == *(int *)&self->field_0xa0) &&
                        (*(int *)(uVar10 + 0xc) == 0)) ||
                       ((*(int *)(lVar2 + 4) == *(int *)&self->field_0xa0 &&
                        (*(int *)(lVar2 + 0xc) == 0)))) {
                      bVar11 = *(char *)(lVar3 + 0x78) == '\x01';
LAB_180139e6f:
                      if (bVar11) goto LAB_180139df9;
                    }
                  }
                  else {
                    if ((*(int *)(uVar10 + 4) == iVar5) &&
                       (*(int *)(uVar10 + 0xc) == *(int *)(lVar3 + 0xc))) goto LAB_180139df9;
                    if (*(int *)(lVar2 + 4) == iVar5) {
                      bVar11 = *(int *)(lVar2 + 0xc) == *(int *)(lVar3 + 0xc);
                      goto LAB_180139e6f;
                    }
                  }
                }
                iVar5 = CShaderProgram__EmitDOT((CShaderProgram *)self);
              }
            }
            else {
              if (uVar4 == 0) goto LAB_180139fe4;
              if (uVar4 == 0x10000000) {
                iVar5 = CShaderProgram__EmitMOV((CShaderProgram *)self);
              }
              else if (uVar4 == 0x10100000) {
                iVar5 = CShaderProgram__EmitNEG((CShaderProgram *)self);
              }
              else if (uVar4 == 0x11000000) {
                iVar5 = CShaderProgram__EmitCLIP((CShaderProgram *)self);
              }
              else {
                if (uVar4 == 0x20400000) {
                  uVar6 = 2;
                }
                else if (uVar4 == 0x20500000) {
                  uVar6 = 5;
                }
                else {
                  if (uVar4 != 0x30000000) goto LAB_180139feb;
                  if (*(short *)&self->field_0xf0 != 0x104) {
                    iVar5 = -0x7fffbfff;
                    goto LAB_180139fd9;
                  }
                  uVar6 = 0x58;
                }
LAB_180139da6:
                iVar5 = CShaderProgram__EmitInstSimple((CShaderProgram *)self,uVar6,(int)uVar10);
              }
            }
          }
          else if ((uVar4 == 0x60000000) || (uVar4 == 0x60500000)) {
LAB_180139eea:
            iVar5 = EmitTEXLDD(self);
          }
          else if (uVar4 == 0x60700000) {
            iVar5 = EmitTEXLDPT(self);
          }
          else {
            if ((uVar4 == 0x60a00000) || (uVar4 == 0x60f00000)) goto LAB_180139eea;
            if (uVar4 != 0x70100000) goto LAB_180139feb;
            iVar5 = CShaderProgram__EmitLRP((CShaderProgram *)self);
          }
        }
        else {
          if (uVar4 < 0x72600001) {
            if (uVar4 == 0x72600000) {
              uVar6 = 0x52;
            }
            else {
              if (uVar4 == 0x70400000) goto LAB_180139ef7;
              if (uVar4 == 0x70f00000) {
                uVar6 = 0x50;
                goto LAB_180139da6;
              }
              if (uVar4 == 0x72100000) {
                iVar5 = EmitTEXCRD(self);
                goto LAB_180139fd9;
              }
              if (uVar4 == 0x72200000) {
                uVar6 = 0x47;
              }
              else if (uVar4 == 0x72300000) {
                uVar6 = 0x48;
              }
              else if (uVar4 == 0x72400000) {
                uVar6 = 0x49;
              }
              else {
                if (uVar4 != 0x72500000) goto LAB_180139feb;
                uVar6 = 0x4a;
              }
            }
          }
          else if (uVar4 == 0x72700000) {
            uVar6 = 0x45;
          }
          else if (uVar4 == 0x72800000) {
            uVar6 = 0x46;
          }
          else if (uVar4 == 0x72900000) {
            uVar6 = 0x4d;
          }
          else if (uVar4 == 0x72a00000) {
            uVar6 = 0x4c;
          }
          else {
            if (uVar4 != 0x72b00000) {
              if (uVar4 != 0x72e00000) goto LAB_180139feb;
              iVar5 = EmitTEXLDPR(self);
              goto LAB_180139fd9;
            }
            uVar6 = 0x53;
          }
          iVar5 = EmitSpecialTex(self,uVar6);
        }
LAB_180139fd9:
        if (iVar5 == -0x7fffbfff) {
LAB_180139feb:
          CProgram__Error((CProgram *)self,*(CNode **)(self->field_0x148 + 0x58),0x11b4,
                          "cannot map expression to pixel shader instruction set");
          return -0x7fffbfff;
        }
        if (iVar5 < 0) {
          return iVar5;
        }
      }
    }
LAB_180139fe4:
    uVar9 = (ulonglong)(uVar8 + 1);
  } while( true );
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__EmitSpecialTex
// Address: 18013a054   Size: 459 bytes
// Mangled: ?EmitSpecialTex@CPSLegacyProgram@D3DXShader@@IEAAJK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__EmitSpecialTex(unsigned long) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__EmitSpecialTex(CPSLegacyProgram *self,ulong param_1)

{
  uint *puVar1;
  long lVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint local_res8 [2];
  undefined4 local_res18 [2];
  uint local_res20 [2];
  
  puVar6 = (uint *)self->field_0x148;
  local_res18[0] = 0;
  uVar5 = *puVar6 & 0xfffff;
  puVar1 = *(uint **)(puVar6 + 2);
  if (uVar5 == puVar6[1]) {
    puVar4 = (uint *)0x0;
  }
  else {
    puVar4 = puVar1 + uVar5;
  }
  if (uVar5 * 2 < puVar6[1]) {
    puVar6 = puVar1 + uVar5 * 2;
  }
  else {
    puVar6 = (uint *)0x0;
  }
  lVar2 = CShaderProgram__EmitInst((CShaderProgram *)self,param_1);
  if (-1 < lVar2) {
    local_res8[0] = (uint)*(byte *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar1 * 8) + 0x79)
    ;
    local_res20[0] = local_res8[0] | 0xb0000000;
    lVar2 = (*self->vftable->EmitDest)(self,local_res20[0],0xf0000,0);
    if (-1 < lVar2) {
      if (puVar4 != (uint *)0x0) {
        iVar3 = (*self->vftable->SrcRegister)
                          (self,*(undefined8 *)(self->field_0x20 + (ulonglong)*puVar4 * 8),
                           local_res20,local_res8);
        if (iVar3 < 0) {
          return iVar3;
        }
        iVar3 = (*self->vftable->SrcSwizzle)(self,puVar4,uVar5,0xf0000,local_res18);
        if (iVar3 < 0) {
          return iVar3;
        }
        iVar3 = (*self->vftable->EmitSrc)(self,local_res20[0],local_res18[0],local_res8[0]);
        if (iVar3 < 0) {
          return iVar3;
        }
      }
      if (puVar6 != (uint *)0x0) {
        iVar3 = (*self->vftable->SrcRegister)
                          (self,*(undefined8 *)(self->field_0x20 + (ulonglong)*puVar6 * 8),
                           local_res20,local_res8);
        if (iVar3 < 0) {
          return iVar3;
        }
        iVar3 = (*self->vftable->SrcSwizzle)(self,puVar6,uVar5,0xf0000,local_res18);
        if (iVar3 < 0) {
          return iVar3;
        }
        iVar3 = (*self->vftable->EmitSrc)(self,local_res20[0],local_res18[0],local_res8[0]);
        if (iVar3 < 0) {
          return iVar3;
        }
      }
      lVar2 = (*self->vftable->SetVertexShader_0xc0)(self);
      if ((-1 < lVar2) && (lVar2 = CShaderProgram__ValidateInst((CShaderProgram *)self), -1 < lVar2)
         ) {
        lVar2 = 0;
      }
    }
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__EmitTEXCRD
// Address: 18013a228   Size: 527 bytes
// Mangled: ?EmitTEXCRD@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__EmitTEXCRD(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__EmitTEXCRD(CPSLegacyProgram *self)

{
  uint *puVar1;
  long lVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 local_res8 [2];
  undefined4 local_res10 [2];
  undefined4 local_res18 [2];
  undefined4 local_res20 [2];
  undefined4 local_38 [6];
  
  local_res8[0] = 0;
  local_res20[0] = 0;
  local_38[0] = 0;
  local_res18[0] = 0;
  local_res10[0] = 0;
  uVar5 = *(uint *)self->field_0x148 & 0xfffff;
  uVar6 = *(undefined8 *)
           (self->field_0x20 + (ulonglong)**(uint **)((uint *)self->field_0x148 + 6) * 8);
  if (*(short *)&self->field_0xf0 == 0x104) {
    lVar2 = CShaderProgram__EmitInst((CShaderProgram *)self,0x40);
    if (lVar2 < 0) {
      return lVar2;
    }
    iVar3 = (*self->vftable->DestRegister)(self,uVar6,local_res8,0,local_res10);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (*self->vftable->DestMask)
                      (self,*(undefined8 *)(self->field_0x148 + 0x18),uVar5,local_res18,
                       local_res10[0]);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (*self->vftable->EmitDest)(self,local_res8[0],0x70000,0);
    if (iVar3 < 0) {
      return iVar3;
    }
    puVar1 = *(uint **)(self->field_0x148 + 8);
    iVar3 = (*self->vftable->SrcRegister)
                      (self,*(undefined8 *)(self->field_0x20 + (ulonglong)*puVar1 * 8),local_res8,
                       local_res20);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (*self->vftable->SrcSwizzle)(self,puVar1,uVar5,local_res18[0],local_38);
    if (iVar3 < 0) {
      return iVar3;
    }
    uVar6 = 0xe40000;
    pcVar4 = self->vftable->EmitSrc;
    uVar7 = local_res20[0];
  }
  else {
    lVar2 = CShaderProgram__EmitInst((CShaderProgram *)self,0x40);
    if (lVar2 < 0) {
      return lVar2;
    }
    iVar3 = (*self->vftable->DestRegister)(self,uVar6,local_res8,0,local_res10);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (*self->vftable->DestMask)
                      (self,*(undefined8 *)(self->field_0x148 + 0x18),uVar5,local_res18,
                       local_res10[0]);
    if (iVar3 < 0) {
      return iVar3;
    }
    uVar7 = 0;
    uVar6 = 0xf0000;
    pcVar4 = self->vftable->EmitDest;
  }
  iVar3 = (*pcVar4)(self,local_res8[0],uVar6,uVar7);
  if (((-1 < iVar3) && (iVar3 = (*self->vftable->SetVertexShader_0xc0)(self), -1 < iVar3)) &&
     (iVar3 = CShaderProgram__ValidateInst((CShaderProgram *)self), -1 < iVar3)) {
    iVar3 = 0;
  }
  return iVar3;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__EmitTEXLDD
// Address: 18013a440   Size: 445 bytes
// Mangled: ?EmitTEXLDD@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__EmitTEXLDD(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__EmitTEXLDD(CPSLegacyProgram *self)

{
  uint *puVar1;
  long lVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_res8 [2];
  undefined4 local_res10 [2];
  undefined4 local_res18 [2];
  
  local_res8[0] = 0;
  local_res10[0] = 0;
  local_res18[0] = 0;
  uVar5 = *(uint *)self->field_0x148 & 0xfffff;
  if (*(short *)&self->field_0xf0 == 0x104) {
    lVar2 = CShaderProgram__EmitInst((CShaderProgram *)self,0x42);
    if (lVar2 < 0) {
      return lVar2;
    }
    iVar3 = (*self->vftable->DestRegister)
                      (self,*(undefined8 *)
                             (self->field_0x20 +
                             (ulonglong)**(uint **)(self->field_0x148 + 0x18) * 8),local_res8,0,0);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (*self->vftable->EmitDest)(self,local_res8[0],0xf0000,0);
    if (iVar3 < 0) {
      return iVar3;
    }
    puVar1 = (uint *)(*(longlong *)(self->field_0x148 + 8) + (ulonglong)uVar5 * 4);
    iVar3 = (*self->vftable->SrcRegister)
                      (self,*(undefined8 *)(self->field_0x20 + (ulonglong)*puVar1 * 8),local_res8,
                       local_res10);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = (*self->vftable->SrcSwizzle)(self,puVar1,uVar5,0xf0000,local_res18);
    if (iVar3 < 0) {
      return iVar3;
    }
    pcVar4 = self->vftable->EmitSrc;
    uVar7 = local_res10[0];
    uVar6 = local_res18[0];
  }
  else {
    lVar2 = CShaderProgram__EmitInst((CShaderProgram *)self,0x42);
    if (lVar2 < 0) {
      return lVar2;
    }
    iVar3 = (*self->vftable->DestRegister)
                      (self,*(undefined8 *)
                             (self->field_0x20 +
                             (ulonglong)**(uint **)(self->field_0x148 + 0x18) * 8),local_res8,0,0);
    if (iVar3 < 0) {
      return iVar3;
    }
    uVar7 = 0;
    uVar6 = 0xf0000;
    pcVar4 = self->vftable->EmitDest;
  }
  iVar3 = (*pcVar4)(self,local_res8[0],uVar6,uVar7);
  if (((-1 < iVar3) && (iVar3 = (*self->vftable->SetVertexShader_0xc0)(self), -1 < iVar3)) &&
     (iVar3 = CShaderProgram__ValidateInst((CShaderProgram *)self), -1 < iVar3)) {
    iVar3 = 0;
  }
  return iVar3;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__EmitTEXLDPR
// Address: 18013a604   Size: 347 bytes
// Mangled: ?EmitTEXLDPR@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__EmitTEXLDPR(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__EmitTEXLDPR(CPSLegacyProgram *self)

{
  uint *puVar1;
  long lVar2;
  uint uVar3;
  undefined4 local_res8 [2];
  uint local_res10 [2];
  undefined4 local_res18 [4];
  
  local_res8[0] = 0;
  local_res18[0] = 0;
  local_res10[0] = 0;
  uVar3 = *(uint *)self->field_0x148 & 0xfffff;
  lVar2 = CShaderProgram__EmitInst((CShaderProgram *)self,0x42);
  if (-1 < lVar2) {
    lVar2 = (*self->vftable->DestRegister)
                      (self,*(undefined8 *)
                             (self->field_0x20 +
                             (ulonglong)**(uint **)(self->field_0x148 + 0x18) * 8),local_res8,0,0);
    if (-1 < lVar2) {
      lVar2 = (*self->vftable->EmitDest)(self,local_res8[0],0xf0000,0);
      if (-1 < lVar2) {
        puVar1 = (uint *)(*(longlong *)(self->field_0x148 + 8) + (ulonglong)uVar3 * 4);
        lVar2 = (*self->vftable->SrcRegister)
                          (self,*(undefined8 *)(self->field_0x20 + (ulonglong)*puVar1 * 8),
                           local_res8,local_res18);
        if (-1 < lVar2) {
          lVar2 = (*self->vftable->SrcSwizzle)(self,puVar1,uVar3,0xf0000,local_res10);
          if (-1 < lVar2) {
            lVar2 = (*self->vftable->EmitSrc)
                              (self,local_res8[0],local_res10[0] | 0x9000000,local_res18[0]);
            if (-1 < lVar2) {
              lVar2 = (*self->vftable->SetVertexShader_0xc0)(self);
              if (-1 < lVar2) {
                lVar2 = CShaderProgram__ValidateInst((CShaderProgram *)self);
                if (-1 < lVar2) {
                  lVar2 = 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__EmitTEXLDPT
// Address: 18013a768   Size: 341 bytes
// Mangled: ?EmitTEXLDPT@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__EmitTEXLDPT(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__EmitTEXLDPT(CPSLegacyProgram *self)

{
  uint *puVar1;
  long lVar2;
  uint uVar3;
  undefined4 local_res8 [2];
  undefined4 local_res10 [2];
  undefined4 local_res18 [4];
  
  local_res8[0] = 0;
  local_res10[0] = 0;
  local_res18[0] = 0;
  uVar3 = *(uint *)self->field_0x148 & 0xfffff;
  lVar2 = CShaderProgram__EmitInst((CShaderProgram *)self,0x42);
  if (-1 < lVar2) {
    lVar2 = (*self->vftable->DestRegister)
                      (self,*(undefined8 *)
                             (self->field_0x20 +
                             (ulonglong)**(uint **)(self->field_0x148 + 0x18) * 8),local_res8,0,0);
    if (-1 < lVar2) {
      lVar2 = (*self->vftable->EmitDest)(self,local_res8[0],0xf0000,0);
      if (-1 < lVar2) {
        puVar1 = (uint *)(*(longlong *)(self->field_0x148 + 8) + (ulonglong)uVar3 * 4);
        lVar2 = (*self->vftable->SrcRegister)
                          (self,*(undefined8 *)(self->field_0x20 + (ulonglong)*puVar1 * 8),
                           local_res8,local_res10);
        if (-1 < lVar2) {
          lVar2 = (*self->vftable->SrcSwizzle)(self,puVar1,uVar3,0xf0000,local_res18);
          if (-1 < lVar2) {
            lVar2 = (*self->vftable->EmitSrc)(self,local_res8[0],0xaf40000,local_res10[0]);
            if (-1 < lVar2) {
              lVar2 = (*self->vftable->SetVertexShader_0xc0)(self);
              if (-1 < lVar2) {
                lVar2 = CShaderProgram__ValidateInst((CShaderProgram *)self);
                if (-1 < lVar2) {
                  lVar2 = 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__EmitVersion
// Address: 18013a8d0   Size: 56 bytes
// Mangled: ?EmitVersion@CPSLegacyProgram@D3DXShader@@MEAAJXZ
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CPSLegacyProgram__EmitVersion(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__EmitVersion(CPSLegacyProgram *self)

{
  long lVar1;
  long lVar2;
  
  lVar1 = CShaderProgram__Emit((CShaderProgram *)self,*(ulong *)&self->field_0xf0);
  if (-1 < lVar1) {
    lVar2 = CShaderProgram__ValidateInst((CShaderProgram *)self);
    lVar1 = 0;
    if (lVar2 < 0) {
      lVar1 = lVar2;
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__EmmulateReplicate
// Address: 18013a910   Size: 1485 bytes
// Mangled: ?EmmulateReplicate@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__EmmulateReplicate(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__EmmulateReplicate(CPSLegacyProgram *self)

{
  uint uVar1;
  CInstruction *pCVar2;
  longlong lVar3;
  longlong lVar4;
  CArgument *pCVar5;
  CArgument *this_00;
  undefined8 *puVar6;
  CD3DXNEW *pCVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  CInstruction *pCVar15;
  CInstruction *pCVar16;
  longlong lVar17;
  int *piVar18;
  CD3DXNEW *pCVar19;
  ulonglong uVar20;
  int *piVar21;
  CInstruction *pCVar22;
  uint *puVar23;
  longlong lVar24;
  undefined8 *puVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  longlong lVar29;
  undefined1 auStackY_168[32];
  undefined8 local_f8;
  undefined4 local_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  uint local_d8 [4];
  CInstruction local_c8;
  
  local_c8.field_0x80 = __security_cookie ^ (ulonglong)auStackY_168;
  uVar1 = *(uint *)((longlong)&self->field_0x2c8 + 4);
  uVar28 = *(uint *)((longlong)&self->field_0x60 + 4);
  do {
    uVar20 = 0;
    if (uVar1 <= uVar28) {
LAB_18013aea9:
      return (long)uVar20;
    }
    pCVar2 = *(CInstruction **)(self->field_0x2e0 + (ulonglong)uVar28 * 8);
    if ((pCVar2 != (CInstruction *)0x0) && (uVar14 = *(uint *)pCVar2->pad_0x0, uVar14 != 0)) {
      uVar26 = uVar14 & 0xfffff;
      pCVar7 = (CD3DXNEW *)((ulonglong)*(uint *)(pCVar2->pad_0x0 + 4) / (ulonglong)uVar26);
      while( true ) {
        pCVar15 = (CInstruction *)0x0;
        uVar9 = (uint)uVar20;
        if ((uint)pCVar7 <= uVar9) break;
        GhidraSub((void *)&(local_c8.pad_0x20), 16, 8) = 0xffffffffffffffff;
        GhidraSub((void *)&(local_c8.pad_0x20), 24, 8) = 0xffffffffffffffff;
        *(undefined8 *)(local_c8.pad_0x0 + uVar20 * 0x10) = 0xffffffffffffffff;
        *(undefined8 *)(local_c8.pad_0x0 + uVar20 * 0x10 + 8) = 0xffffffffffffffff;
        if (uVar26 == 0) {
LAB_18013ab1c:
          pCVar16 = (CInstruction *)0x0;
          pCVar19 = (CD3DXNEW *)(local_c8.pad_0x20 + 0x10);
          pCVar15 = (CInstruction *)(local_c8.pad_0x0 + uVar20 * 0x10);
          iVar11 = IsValidSwizzle((uint *)pCVar15,(uint *)pCVar19,2);
          if (iVar11 == 0) {
            pCVar22 = pCVar16;
            while ((int)pCVar22 == 0) {
              pCVar19 = (CD3DXNEW *)(ulonglong)*(uint *)&self->field_0xa0;
              uVar12 = CBaseProgram__AddArgument
                                 ((CBaseProgram *)self,*(uint *)&self->field_0xa0,0,3,0.0);
              local_d8[(longlong)pCVar22] = uVar12;
              if (uVar12 == 0xffffffff) goto LAB_18013ae7f;
              pCVar15 = pCVar22;
              pCVar22 = (CInstruction *)&DAT_00000001;
            }
            pCVar15 = CInstruction__operator_new((__uint64)pCVar15,pCVar19);
            if (pCVar15 == (CInstruction *)0x0) goto LAB_18013ae7f;
            *(undefined8 *)pCVar15->pad_0x0 = 0;
            pCVar15->field_0x40 = 0;
            pCVar15->field_0x8 = 0;
            *(undefined4 *)&pCVar15->field_0x10 = 0;
            pCVar15->field_0x18 = 0;
            *(undefined4 *)pCVar15->pad_0x20 = 0;
            *(undefined8 *)(pCVar15->pad_0x20 + 8) = 0;
            *(undefined4 *)(pCVar15->pad_0x20 + 0x10) = 0;
            *(undefined8 *)(pCVar15->pad_0x20 + 0x18) = 0;
            *(undefined4 *)&pCVar15->field_0x48 = 0;
            *(undefined4 *)((longlong)&pCVar15->field_0x48 + 4) = 0xffffffff;
            *(undefined4 *)pCVar15->pad_0x50 = 0xffffffff;
            *(undefined4 *)(pCVar15->pad_0x50 + 4) = 0;
            pCVar15->field_0x58 = 0;
            uVar12 = CInstruction__Initialize(pCVar15,0x50000003,6,1,0);
            if (((int)uVar12 < 0) ||
               (uVar12 = CInstruction__Instance(pCVar15,pCVar2), (int)uVar12 < 0)) {
              uVar20 = (ulonglong)uVar12;
              goto LAB_18013ae8f;
            }
            pCVar5 = *(CArgument **)
                      (self->field_0x20 +
                      (ulonglong)*(uint *)(pCVar2->field_0x8 + (ulonglong)(uVar26 * uVar9) * 4) * 8)
            ;
            uVar12 = *(uint *)&pCVar5->field_0x10;
            for (uVar27 = 0; puVar25 = &pCVar2->field_0x8, uVar27 < 3; uVar27 = uVar27 + 1) {
              if (uVar27 == uVar12) {
                uVar13 = *(uint *)&self->field_0x5c0;
              }
              else {
                uVar13 = *(uint *)((longlong)&self->field_0x5b8 + 4);
              }
              local_d8[(ulonglong)uVar27 - 8] = uVar13;
              uVar13 = CBaseProgram__AddArgument
                                 ((CBaseProgram *)self,*(uint *)(pCVar5->pad_0x0 + 4),0,uVar27,
                                  (double)pCVar5->field_0x20);
              iVar11 = -1;
              local_d8[(ulonglong)uVar27 - 4] = uVar13;
              if (uVar13 == 0xffffffff) goto LAB_18013ae82;
              this_00 = *(CArgument **)(self->field_0x20 + (ulonglong)uVar13 * 8);
              CArgument__Initialize(this_00,pCVar5);
              uVar13 = *(uint *)(pCVar2->field_0x8 + (ulonglong)(uVar26 * uVar9) * 4);
              lVar24 = *(longlong *)(self->field_0x20 + (ulonglong)uVar13 * 8);
              if (*(int *)(lVar24 + 0x38) != iVar11) {
                uVar13 = *(uint *)(lVar24 + 0x38);
              }
              *(uint *)&this_00->field_0x38 = uVar13;
            }
            puVar6 = (undefined8 *)pCVar15->field_0x8;
            uVar12 = 0;
            *puVar6 = local_f8;
            *(undefined4 *)(puVar6 + 1) = local_f0;
            lVar24 = pCVar15->field_0x8;
            *(undefined8 *)(lVar24 + 0xc) = local_e8;
            *(undefined4 *)(lVar24 + 0x14) = local_e0;
            *(uint *)pCVar15->field_0x18 = local_d8[0];
            if (uVar26 != 0) {
              if (3 < uVar26) {
                lVar24 = *puVar25;
                uVar27 = uVar26 * uVar9;
                if ((puVar25 < (undefined1 *)(lVar24 + (ulonglong)uVar27 * 4)) ||
                   ((undefined1 *)(lVar24 + (ulonglong)((uVar27 - 1) + uVar26) * 4) < puVar25)) {
                  do {
                    uVar12 = uVar12 + 4;
                  } while (uVar12 < (uVar14 & 0xffffc));
                  puVar23 = (uint *)(lVar24 + (ulonglong)uVar27 * 4);
                  for (lVar17 = (ulonglong)(uVar26 >> 2) << 2; lVar17 != 0; lVar17 = lVar17 + -1) {
                    *puVar23 = local_d8[0];
                    puVar23 = puVar23 + 1;
                  }
                  if (uVar26 <= uVar12) goto LAB_18013ad85;
                }
              }
              do {
                uVar27 = uVar26 * uVar9 + uVar12;
                uVar12 = uVar12 + 1;
                *(uint *)(pCVar2->field_0x8 + (ulonglong)uVar27 * 4) = local_d8[0];
              } while (uVar12 < uVar26);
            }
LAB_18013ad85:
            uVar12 = *(uint *)((longlong)&self->field_0x2c8 + 4);
            if (0x1ff < uVar12) goto LAB_18013ae82;
            *(CInstruction **)(self->field_0x2e0 + (ulonglong)uVar12 * 8) = pCVar15;
            piVar18 = (int *)((longlong)&self->field_0x2c8 + 4);
            *piVar18 = *piVar18 + 1;
            uVar12 = CBaseProgram__AddInstruction((CBaseProgram *)self,pCVar15);
            if ((int)uVar12 < 0) goto LAB_18013ae82;
          }
        }
        else {
          lVar24 = pCVar2->field_0x8;
          lVar17 = self->field_0x18;
          uVar12 = *(uint *)pCVar2->pad_0x0;
          lVar3 = self->field_0x20;
          lVar29 = 0;
          pCVar16 = pCVar15;
          do {
            uVar27 = (uint)pCVar15;
            lVar4 = *(longlong *)
                     (lVar3 + (ulonglong)
                              *(uint *)(lVar24 + (ulonglong)(uVar26 * uVar9 + uVar27) * 4) * 8);
            if (((uVar12 & 0xfff00000) == 0x50000000) || (uVar26 != *(uint *)&pCVar2->field_0x10)) {
              uVar13 = uVar27;
            }
            else {
              uVar13 = *(uint *)(*(longlong *)
                                  (lVar3 + (ulonglong)*(uint *)(lVar29 + pCVar2->field_0x18) * 8) +
                                0x10);
            }
            uVar10 = uVar13;
            if ((*(uint *)(*(longlong *)(lVar17 + (ulonglong)*(uint *)(lVar4 + 4) * 8) + 8) & 0x100)
                == 0) {
              uVar10 = *(uint *)(lVar4 + 0x10);
            }
            *(uint *)(local_c8.pad_0x0 + ((ulonglong)uVar13 + uVar20 * 4) * 4) = uVar10;
            bVar8 = true;
            if (uVar13 == 3) {
              pCVar16 = (CInstruction *)&DAT_00000001;
            }
            *(undefined4 *)(local_c8.pad_0x20 + (ulonglong)uVar13 * 4 + 0x10) = 0;
            pCVar15 = (CInstruction *)(ulonglong)(uVar27 + 1);
            lVar29 = lVar29 + 4;
          } while (uVar27 + 1 < uVar26);
          if ((((int)pCVar16 == 0) || (uVar26 != 1)) ||
             (((*(uint *)pCVar2->pad_0x0 & 0xfff00000) == 0x50000000 &&
              (*(int *)&pCVar2->field_0x10 == 1)))) goto LAB_18013ab1c;
          piVar18 = (int *)(local_c8.pad_0x20 + 0x10);
          piVar21 = &DAT_1801bc280;
          lVar24 = 4;
          do {
            if ((piVar18[uVar20 * 4 + -0xc] != *piVar21) && (*piVar18 != -1)) {
              bVar8 = false;
            }
            piVar21 = piVar21 + 1;
            piVar18 = piVar18 + 1;
            lVar24 = lVar24 + -1;
          } while (lVar24 != 0);
          if (!bVar8) goto LAB_18013ab1c;
        }
        uVar20 = (ulonglong)(uVar9 + 1);
      }
      pCVar16 = CInstruction__operator_new((__uint64)&pCVar2->field_0x8,pCVar7);
      if (pCVar16 == (CInstruction *)0x0) {
LAB_18013ae7f:
        pCVar15 = (CInstruction *)0x0;
LAB_18013ae82:
        pCVar16 = (CInstruction *)0x0;
LAB_18013ae85:
        uVar20 = 0x8007000e;
        if (pCVar15 != (CInstruction *)0x0) {
LAB_18013ae8f:
          CInstruction___scalar_deleting_destructor_(pCVar15,(uint)uVar20);
        }
        if (pCVar16 == (CInstruction *)0x0) goto LAB_18013aea9;
      }
      else {
        *(undefined8 *)pCVar16->pad_0x0 = 0;
        pCVar16->field_0x40 = 0;
        *(undefined4 *)((longlong)&pCVar16->field_0x48 + 4) = 0xffffffff;
        *(undefined4 *)pCVar16->pad_0x50 = 0xffffffff;
        pCVar16->field_0x8 = 0;
        *(undefined4 *)&pCVar16->field_0x10 = 0;
        pCVar16->field_0x18 = 0;
        *(undefined4 *)pCVar16->pad_0x20 = 0;
        *(undefined8 *)(pCVar16->pad_0x20 + 8) = 0;
        *(undefined4 *)(pCVar16->pad_0x20 + 0x10) = 0;
        *(undefined8 *)(pCVar16->pad_0x20 + 0x18) = 0;
        *(undefined4 *)&pCVar16->field_0x48 = 0;
        *(undefined4 *)(pCVar16->pad_0x50 + 4) = 0;
        pCVar16->field_0x58 = 0;
        uVar14 = CBaseProgram__AddInstruction((CBaseProgram *)self,pCVar16);
        if ((int)uVar14 < 0) goto LAB_18013ae85;
        uVar14 = CInstruction__Initialize(pCVar16,pCVar2);
        uVar20 = (ulonglong)uVar14;
        if (-1 < (int)uVar14) {
          uVar14 = *(uint *)((longlong)&self->field_0x2c8 + 4);
          if (uVar14 < 0x200) {
            *(CInstruction **)(self->field_0x2e0 + (ulonglong)uVar14 * 8) = pCVar16;
            piVar18 = (int *)((longlong)&self->field_0x2c8 + 4);
            *piVar18 = *piVar18 + 1;
            *(undefined4 *)pCVar2->pad_0x0 = 0;
            goto LAB_18013ae64;
          }
          goto LAB_18013ae85;
        }
      }
      CInstruction___scalar_deleting_destructor_(pCVar16,(uint)uVar20);
      goto LAB_18013aea9;
    }
LAB_18013ae64:
    uVar28 = uVar28 + 1;
  } while( true );
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__EmmulateWriteMasksX
// Address: 18013aee4   Size: 2883 bytes
// Mangled: ?EmmulateWriteMasksX@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__EmmulateWriteMasksX(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__EmmulateWriteMasksX(CPSLegacyProgram *self)

{
  undefined8 *puVar1;
  int *piVar2;
  CPSLegacyProgram *pCVar3;
  longlong lVar4;
  longlong lVar5;
  bool bVar6;
  CPSLegacyProgram_vtbl **ppCVar7;
  uint uVar8;
  int iVar9;
  CPSLegacyProgram *this_00;
  CPSLegacyProgram *pCVar10;
  CPSLegacyProgram *pCVar11;
  longlong lVar12;
  uint uVar13;
  uint uVar14;
  CPSLegacyProgram *pCVar15;
  ulonglong uVar16;
  CNode *pCVar17;
  int iVar18;
  CArgument *this_01;
  longlong lVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  uint uVar22;
  CPSLegacyProgram *pCVar23;
  undefined1 auStackY_188[32];
  uint local_138;
  uint local_134;
  uint local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  uint local_120;
  int local_11c;
  uint local_118;
  int local_114;
  CPSLegacyProgram *local_110;
  uint local_108 [12];
  uint auStack_d8 [4];
  uint local_c8 [32];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_188;
  uVar13 = 0;
  if (*(int *)&self->field_0xc != 0) {
    do {
      lVar12 = *(longlong *)(self->field_0x20 + (ulonglong)uVar13 * 8);
      *(undefined4 *)(lVar12 + 0x30) = 0;
      if (*(int *)(lVar12 + 4) == *(int *)&self->field_0xa0) {
        *(undefined4 *)(lVar12 + 0xc) = 0xffffffff;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < *(uint *)&self->field_0xc);
  }
  uVar13 = *(uint *)((longlong)&self->field_0x60 + 4);
  while( true ) {
    pCVar15 = (CPSLegacyProgram *)(ulonglong)uVar13;
    uVar22 = *(uint *)((longlong)&self->field_0x2c8 + 4);
    if (uVar22 <= uVar13) break;
    piVar2 = *(int **)(self->field_0x2e0 + (longlong)pCVar15 * 8);
    if (((piVar2 != (int *)0x0) && (*piVar2 != 0)) && (uVar22 = 0, piVar2[4] != 0)) {
      do {
        uVar21 = (ulonglong)uVar22;
        uVar22 = uVar22 + 1;
        *(uint *)(*(longlong *)
                   (self->field_0x20 +
                   (ulonglong)*(uint *)(*(longlong *)(piVar2 + 6) + uVar21 * 4) * 8) + 0x48) =
             uVar13;
      } while (uVar22 < (uint)piVar2[4]);
    }
    uVar13 = uVar13 + 1;
  }
  local_134 = *(uint *)((longlong)&self->field_0x60 + 4);
  local_118 = uVar22;
  do {
    pCVar23 = (CPSLegacyProgram *)0x0;
    if (uVar22 <= local_134) {
      if (*(uint *)((longlong)&self->field_0x60 + 4) < uVar22) {
        uVar21 = (ulonglong)(uVar22 - *(int *)((longlong)&self->field_0x60 + 4));
        lVar12 = (ulonglong)*(uint *)((longlong)&self->field_0x60 + 4) * 8;
        do {
          puVar1 = (undefined8 *)(lVar12 + self->field_0x2e0);
          lVar12 = lVar12 + 8;
          *(undefined4 *)*puVar1 = 0;
          uVar21 = uVar21 - 1;
        } while (uVar21 != 0);
      }
LAB_18013b9f2:
      return (long)pCVar23;
    }
    pCVar3 = *(CPSLegacyProgram **)(self->field_0x2e0 + (ulonglong)local_134 * 8);
    if ((pCVar3 != (CPSLegacyProgram *)0x0) && (*(int *)&pCVar3->vftable != 0)) {
      this_00 = CInstruction__operator_new((ulonglong)local_134,(CD3DXNEW *)pCVar15);
      if (this_00 == (CPSLegacyProgram *)0x0) goto LAB_18013b99d;
      this_00->vftable = (CPSLegacyProgram_vtbl *)0x0;
      this_00->field_0x40 = 0;
      *(undefined4 *)((longlong)this_00->pad_0x48 + 4) = 0xffffffff;
      *(undefined4 *)&this_00->field_0x50 = 0xffffffff;
      *(undefined8 *)&this_00->field_0x8 = 0;
      *(undefined4 *)&this_00->field_0x10 = 0;
      this_00->field_0x18 = 0;
      *(undefined4 *)&this_00->field_0x20 = 0;
      this_00->field_0x28 = 0;
      *(undefined4 *)this_00->pad_0x30 = 0;
      *(undefined8 *)(this_00->pad_0x30 + 8) = 0;
      *(undefined4 *)this_00->pad_0x48 = 0;
      *(undefined4 *)((longlong)&this_00->field_0x50 + 4) = 0;
      *(undefined8 *)this_00->pad_0x58 = 0;
      pCVar15 = pCVar3;
      uVar13 = CInstruction__Initialize((CInstruction *)this_00,(CInstruction *)pCVar3);
      uVar14 = (uint)pCVar15;
      if ((int)uVar13 < 0) {
LAB_18013b96d:
        pCVar23 = (CPSLegacyProgram *)(ulonglong)uVar13;
LAB_18013b9b8:
        CInstruction___scalar_deleting_destructor_((CInstruction *)this_00,uVar14);
        goto LAB_18013b9f2;
      }
      if (0x1ff < *(uint *)((longlong)&self->field_0x2c8 + 4)) {
        pCVar11 = (CPSLegacyProgram *)0x0;
        goto LAB_18013b9a0;
      }
      uVar13 = *(uint *)&pCVar3->vftable & 0xfff00000;
      local_11c = 0;
      local_114 = 0;
      pCVar15 = this_00;
      pCVar23 = this_00;
      if (uVar13 == 0x50000000) {
        if (*(int *)&pCVar3->field_0x10 != 1) goto LAB_18013b2cc;
        pCVar11 = *(CPSLegacyProgram **)
                   (self->field_0x20 + (ulonglong)*(uint *)pCVar3->field_0x18 * 8);
        if (*(int *)&pCVar11->field_0x10 != 3) goto LAB_18013b2cc;
        local_138 = 0;
        AnalizeArgUse(self,(CInstruction **)self->field_0x2e0,local_134,uVar22,
                      (uint *)pCVar3->field_0x18,1,&local_128,(int *)&local_120,(int *)&local_138);
        if (local_138 != 0) {
          pCVar15 = (CPSLegacyProgram *)(ulonglong)*(uint *)&self->field_0xa0;
          uVar8 = CBaseProgram__AddArgument((CBaseProgram *)self,*(uint *)&self->field_0xa0,0,3,0.0)
          ;
          if (uVar8 != 0xffffffff) {
            this_01 = *(CArgument **)(self->field_0x20 + (ulonglong)uVar8 * 8);
            CArgument__Initialize(this_01,(CArgument *)pCVar11);
            uVar13 = *(uint *)&self->field_0xa0;
            *(uint *)(this_01->pad_0x0 + 4) = uVar13;
            *(undefined4 *)((longlong)&this_01->field_0x38 + 4) = 0;
            *(undefined4 *)&this_01->field_0x10 = 3;
            pCVar10 = CInstruction__operator_new((ulonglong)uVar13,(CD3DXNEW *)pCVar11);
            pCVar15 = pCVar11;
            if (pCVar10 != (CPSLegacyProgram *)0x0) {
              pCVar10->vftable = (CPSLegacyProgram_vtbl *)0x0;
              *(undefined8 *)&pCVar10->field_0x8 = 0;
              *(undefined4 *)&pCVar10->field_0x10 = 0;
              uVar14 = 0x10000001;
              pCVar10->field_0x18 = 0;
              *(undefined4 *)&pCVar10->field_0x20 = 0;
              pCVar10->field_0x28 = 0;
              *(undefined4 *)pCVar10->pad_0x30 = 0;
              *(undefined8 *)(pCVar10->pad_0x30 + 8) = 0;
              pCVar10->field_0x40 = 0;
              *(undefined4 *)pCVar10->pad_0x48 = 0;
              *(undefined4 *)((longlong)pCVar10->pad_0x48 + 4) = 0xffffffff;
              *(undefined4 *)&pCVar10->field_0x50 = 0xffffffff;
              *(undefined4 *)((longlong)&pCVar10->field_0x50 + 4) = 0;
              *(undefined8 *)pCVar10->pad_0x58 = 0;
              uVar13 = CInstruction__Initialize((CInstruction *)pCVar10,0x10000001,1,1,0);
              if (-1 < (int)uVar13) {
                pCVar15 = pCVar3;
                uVar13 = CInstruction__Instance((CInstruction *)pCVar10,(CInstruction *)pCVar3);
                uVar14 = (uint)pCVar15;
                if (-1 < (int)uVar13) {
                  *(undefined4 *)pCVar10->field_0x18 = *(undefined4 *)pCVar3->field_0x18;
                  **(uint **)&pCVar10->field_0x8 = uVar8;
                  *(uint *)this_00->field_0x18 = uVar8;
                  *(CPSLegacyProgram **)
                   (self->field_0x2e0 + (ulonglong)*(uint *)((longlong)&self->field_0x2c8 + 4) * 8)
                       = this_00;
                  piVar2 = (int *)((longlong)&self->field_0x2c8 + 4);
                  *piVar2 = *piVar2 + 1;
                  pCVar15 = this_00;
                  local_110 = this_00;
                  uVar13 = CBaseProgram__AddInstruction
                                     ((CBaseProgram *)self,(CInstruction *)this_00);
                  if (-1 < (int)uVar13) {
                    uVar13 = *(uint *)((longlong)&self->field_0x2c8 + 4);
                    if (uVar13 < 0x200) {
                      *(CPSLegacyProgram **)(self->field_0x2e0 + (ulonglong)uVar13 * 8) = pCVar10;
                      piVar2 = (int *)((longlong)&self->field_0x2c8 + 4);
                      *piVar2 = *piVar2 + 1;
                      uVar13 = CBaseProgram__AddInstruction
                                         ((CBaseProgram *)self,(CInstruction *)pCVar10);
                      pCVar15 = pCVar10;
                      if (-1 < (int)uVar13) goto LAB_18013b2fb;
                    }
                  }
                  goto LAB_18013b99d;
                }
              }
              CInstruction___scalar_deleting_destructor_((CInstruction *)pCVar10,uVar14);
              goto LAB_18013b96d;
            }
          }
          goto LAB_18013b99d;
        }
        uVar13 = CBaseProgram__AddInstruction((CBaseProgram *)self,(CInstruction *)this_00);
        if ((int)uVar13 < 0) goto LAB_18013b99d;
        *(CPSLegacyProgram **)
         (self->field_0x2e0 + (ulonglong)*(uint *)((longlong)&self->field_0x2c8 + 4) * 8) = this_00;
LAB_18013b2f5:
        piVar2 = (int *)((longlong)&self->field_0x2c8 + 4);
        *piVar2 = *piVar2 + 1;
        local_110 = this_00;
      }
      else {
        if (uVar13 != 0x10000000) {
LAB_18013b2cc:
          uVar13 = CBaseProgram__AddInstruction((CBaseProgram *)self,(CInstruction *)this_00);
          if ((int)uVar13 < 0) {
LAB_18013b99d:
            pCVar11 = (CPSLegacyProgram *)0x0;
            this_00 = pCVar23;
            goto LAB_18013b9a0;
          }
          *(CPSLegacyProgram **)
           (self->field_0x2e0 + (ulonglong)*(uint *)((longlong)&self->field_0x2c8 + 4) * 8) =
               this_00;
          goto LAB_18013b2f5;
        }
        pCVar11 = pCVar3;
        iVar9 = HasWriteMask(self,(CInstruction *)pCVar3);
        if (iVar9 == 0) goto LAB_18013b2cc;
        local_11c = 1;
        if (*(int *)&pCVar3->field_0x10 != 0) {
          pCVar11 = (CPSLegacyProgram *)pCVar3->field_0x18;
          uVar21 = (ulonglong)*(uint *)&pCVar3->field_0x10;
          iVar9 = 1;
          do {
            ppCVar7 = &pCVar11->vftable;
            pCVar11 = (CPSLegacyProgram *)((longlong)&pCVar11->vftable + 4);
            local_11c = 0;
            if (*(int *)(*(longlong *)(self->field_0x20 + (ulonglong)*(uint *)ppCVar7 * 8) + 0x3c)
                == 0) {
              local_11c = iVar9;
            }
            uVar21 = uVar21 - 1;
            iVar9 = local_11c;
          } while (uVar21 != 0);
          if (local_11c == 0) goto LAB_18013b2cc;
        }
        CInstruction___scalar_deleting_destructor_((CInstruction *)this_00,(uint)pCVar11);
        local_110 = (CPSLegacyProgram *)0x0;
      }
LAB_18013b2fb:
      this_00 = (CPSLegacyProgram *)0x0;
      pCVar15 = pCVar3;
      iVar9 = HasWriteMask(self,(CInstruction *)pCVar3);
      uVar13 = local_134;
      if (iVar9 != 0) {
        bVar6 = false;
        local_108[4] = 0xffffffff;
        local_108[5] = 0xffffffff;
        local_108[6] = 0xffffffff;
        local_108[7] = 0xffffffff;
        if (*(int *)&pCVar3->field_0x10 != 0) {
          lVar12 = pCVar3->field_0x18;
          lVar19 = 0;
          lVar4 = self->field_0x20;
          uVar21 = (ulonglong)*(uint *)&pCVar3->field_0x10;
          bVar6 = false;
          do {
            uVar14 = *(uint *)(lVar12 + lVar19);
            lVar5 = *(longlong *)(lVar4 + (ulonglong)uVar14 * 8);
            if (*(int *)(lVar5 + 0x30) != 0) {
              uVar16 = (ulonglong)*(uint *)(lVar5 + 0x10);
              bVar6 = true;
              local_108[uVar16 + 4] = uVar14;
              local_108[uVar16 + 8] = *(uint *)(lVar19 + *(longlong *)&pCVar3->field_0x8);
            }
            lVar19 = lVar19 + 4;
            uVar21 = uVar21 - 1;
          } while (uVar21 != 0);
        }
        pCVar15 = (CPSLegacyProgram *)self->field_0x2e0;
        local_138 = 0;
        pCVar23 = self;
        FindConsumers(self,(CInstruction **)pCVar15,local_134,uVar22,(uint *)pCVar3->field_0x18,
                      *(uint *)&pCVar3->field_0x10,local_c8,&local_138);
        if (bVar6) {
          local_108[0] = 0xffffffff;
          local_108[1] = 0xffffffff;
          local_108[2] = 0xffffffff;
          local_108[3] = 0xffffffff;
          for (uVar22 = 0; uVar22 < local_138; uVar22 = uVar22 + 1) {
            pCVar23 = (CPSLegacyProgram *)self->field_0x20;
            lVar12 = *(longlong *)(pCVar23->pad_0x30 + (ulonglong)local_c8[uVar22] * 8 + -0x30);
            uVar14 = *(uint *)(lVar12 + 0x38);
            uVar8 = local_c8[uVar22];
            if (uVar14 != 0xffffffff) {
              lVar12 = *(longlong *)(pCVar23->pad_0x30 + (ulonglong)uVar14 * 8 + -0x30);
              uVar8 = uVar14;
            }
            uVar14 = *(uint *)(lVar12 + 0x48);
            if (((local_118 <= uVar14) || (uVar14 < uVar13)) && (uVar14 != 0xffffffff)) {
              pCVar11 = *(CPSLegacyProgram **)(self->field_0x2e0 + (ulonglong)uVar14 * 8);
              pCVar23 = self;
              pCVar15 = pCVar11;
              iVar9 = HasWriteMask(self,(CInstruction *)pCVar11);
              if ((iVar9 != 0) && (*(uint *)(lVar12 + 0x10) < 4)) {
                if (((ulonglong)pCVar11->vftable & 0xfff00000) == 0x10000000) {
                  if (*(int *)(lVar12 + 0x38) == -1) {
                    pCVar10 = (CPSLegacyProgram *)0x0;
                    while( true ) {
                      pCVar23 = pCVar10;
                      if (*(uint *)&pCVar11->field_0x10 <= (uint)pCVar10) break;
                      pCVar15 = pCVar10;
                      if (uVar8 == *(uint *)(pCVar11->field_0x18 + (longlong)pCVar10 * 4)) {
                        local_114 = 1;
                        pCVar23 = (CPSLegacyProgram *)(ulonglong)*(uint *)(lVar12 + 0x10);
                        auStack_d8[(longlong)pCVar23] =
                             *(uint *)(*(longlong *)
                                        (*(longlong *)
                                          (self->field_0x2e0 +
                                          (ulonglong)*(uint *)(lVar12 + 0x48) * 8) + 8) +
                                      (longlong)pCVar10 * 4);
                        break;
                      }
                      pCVar10 = (CPSLegacyProgram *)(ulonglong)((uint)pCVar10 + 1);
                    }
                  }
                }
                uVar13 = *(uint *)(lVar12 + 0x10);
                if (local_108[uVar13] == 0xffffffff) {
                  local_108[uVar13] = uVar8;
                }
                else if (local_108[uVar13] != uVar8) goto LAB_18013b4ca;
              }
              uVar13 = local_134;
            }
          }
          uVar21 = 0;
          local_12c = 0;
          for (uVar13 = 0; uVar22 = (uint)uVar21, uVar13 < 4; uVar13 = uVar13 + 1) {
            pCVar23 = (CPSLegacyProgram *)(ulonglong)uVar13;
            if (local_108[(longlong)pCVar23] == 0xffffffff) {
              if (local_108[(longlong)((longlong)&pCVar23->vftable + 4)] != 0xffffffff)
              goto LAB_18013b500;
            }
            else {
              if (local_108[(longlong)((longlong)&pCVar23->vftable + 4)] != 0xffffffff)
              goto LAB_18013b4ca;
LAB_18013b500:
              local_12c = uVar22 + 1;
              uVar21 = (ulonglong)local_12c;
            }
          }
          pCVar11 = CInstruction__operator_new((__uint64)pCVar23,(CD3DXNEW *)pCVar15);
          if (pCVar11 == (CPSLegacyProgram *)0x0) {
            pCVar23 = (CPSLegacyProgram *)0x8007000e;
          }
          else {
            pCVar11->vftable = (CPSLegacyProgram_vtbl *)0x0;
            *(undefined8 *)&pCVar11->field_0x8 = 0;
            *(undefined4 *)&pCVar11->field_0x10 = 0;
            uVar14 = uVar22 & 0xfffff | 0x70100000;
            pCVar11->field_0x18 = 0;
            *(undefined4 *)&pCVar11->field_0x20 = 0;
            pCVar11->field_0x28 = 0;
            *(undefined4 *)pCVar11->pad_0x30 = 0;
            *(undefined8 *)(pCVar11->pad_0x30 + 8) = 0;
            pCVar11->field_0x40 = 0;
            *(undefined4 *)pCVar11->pad_0x48 = 0;
            *(undefined4 *)((longlong)pCVar11->pad_0x48 + 4) = 0xffffffff;
            *(undefined4 *)&pCVar11->field_0x50 = 0xffffffff;
            *(undefined4 *)((longlong)&pCVar11->field_0x50 + 4) = 0;
            *(undefined8 *)pCVar11->pad_0x58 = 0;
            uVar13 = CInstruction__Initialize((CInstruction *)pCVar11,uVar14,uVar22 * 3,uVar22,0);
            pCVar23 = (CPSLegacyProgram *)(ulonglong)uVar13;
            if ((int)uVar13 < 0) {
LAB_18013b9ab:
              CInstruction___scalar_deleting_destructor_((CInstruction *)pCVar11,uVar14);
            }
            else {
              pCVar15 = pCVar3;
              uVar13 = CInstruction__Instance((CInstruction *)pCVar11,(CInstruction *)pCVar3);
              uVar14 = (uint)pCVar15;
              pCVar23 = (CPSLegacyProgram *)(ulonglong)uVar13;
              if ((int)uVar13 < 0) goto LAB_18013b9ab;
              uVar16 = 0;
              local_138 = 0;
              local_120 = 0;
              local_124 = 0;
              uVar20 = 0;
              local_130 = uVar22;
              while (local_128 = (uint)uVar20, local_128 < 4) {
                uVar13 = local_108[uVar20 + 4];
                if (uVar13 == 0xffffffff) {
                  uVar13 = local_108[uVar20];
                  if (uVar13 == 0xffffffff) goto LAB_18013b686;
                  *(uint *)(pCVar11->field_0x18 + uVar16 * 4) = uVar13;
                  lVar12 = *(longlong *)(self->field_0x20 + (ulonglong)uVar13 * 8);
                  if (local_114 == 0) {
                    pCVar15 = (CPSLegacyProgram *)(ulonglong)*(uint *)&self->field_0xa0;
                    local_120 = CBaseProgram__AddArgument
                                          ((CBaseProgram *)self,*(uint *)&self->field_0xa0,0,
                                           *(uint *)(lVar12 + 0x10),0.0);
                    if (local_120 == 0xffffffff) goto LAB_18013b9a0;
                    *(undefined4 *)
                     (*(longlong *)(self->field_0x20 + (ulonglong)local_120 * 8) + 0x3c) =
                         *(undefined4 *)(lVar12 + 0x3c);
                    *(undefined4 *)(lVar12 + 0x3c) = 0;
                    uVar22 = *(uint *)(lVar12 + 0x48);
                    if ((uVar22 == 0xffffffff) ||
                       (uVar22 == *(uint *)((longlong)&self->field_0x2c8 + 4))) {
                      pCVar17 = *(CNode **)pCVar3->pad_0x58;
                      CProgram__Error((CProgram *)self,pCVar17,0x12ca,
                                      "internal error: illformed write field");
                      uVar14 = (uint)pCVar17;
                      goto LAB_18013b9ab;
                    }
                    lVar4 = *(longlong *)(self->field_0x2e0 + (ulonglong)uVar22 * 8);
                    uVar21 = 0;
                    if (*(int *)(lVar4 + 0x10) != 0) {
                      do {
                        pCVar15 = *(CPSLegacyProgram **)(lVar4 + 0x18);
                        if (*(uint *)(pCVar15->pad_0x30 + uVar21 * 4 + -0x30) == uVar13) {
                          *(uint *)(pCVar15->pad_0x30 + uVar21 * 4 + -0x30) = local_120;
                        }
                        uVar22 = (int)uVar21 + 1;
                        uVar21 = (ulonglong)uVar22;
                      } while (uVar22 < *(uint *)(lVar4 + 0x10));
                    }
                    uVar20 = (ulonglong)local_128;
                  }
                  else {
                    local_120 = auStack_d8[uVar20];
                  }
                  iVar9 = (int)uVar20;
                  *(undefined4 *)(lVar12 + 0x48) = *(undefined4 *)((longlong)&self->field_0x2c8 + 4)
                  ;
                  *(undefined4 *)(*(longlong *)&pCVar11->field_0x8 + (ulonglong)local_124 * 4) =
                       *(undefined4 *)((longlong)&self->field_0x5b8 + 4);
                  uVar13 = local_124 + local_12c * 2;
                  local_124 = local_124 + 1;
                  uVar16 = (ulonglong)local_124;
                  local_130 = local_130 + 1;
                  *(uint *)(*(longlong *)&pCVar11->field_0x8 + (ulonglong)uVar13 * 4) = local_120;
                }
                else {
                  *(uint *)(pCVar11->field_0x18 + uVar16 * 4) = uVar13;
                  lVar12 = *(longlong *)(self->field_0x20 + (ulonglong)uVar13 * 8);
                  if (local_11c == 0) {
                    pCVar15 = (CPSLegacyProgram *)(ulonglong)*(uint *)&self->field_0xa0;
                    local_138 = CBaseProgram__AddArgument
                                          ((CBaseProgram *)self,*(uint *)&self->field_0xa0,0,
                                           *(uint *)(lVar12 + 0x10),0.0);
                    if (local_138 == 0xffffffff) goto LAB_18013b9a0;
                    *(undefined4 *)
                     (*(longlong *)(self->field_0x20 + (ulonglong)local_138 * 8) + 0x3c) =
                         *(undefined4 *)(lVar12 + 0x3c);
                    *(undefined4 *)(lVar12 + 0x3c) = 0;
                    *(undefined4 *)(lVar12 + 0x48) =
                         *(undefined4 *)((longlong)&self->field_0x2c8 + 4);
                    uVar21 = 0;
                    if (*(int *)&local_110->field_0x10 != 0) {
                      do {
                        pCVar15 = (CPSLegacyProgram *)local_110->field_0x18;
                        if (*(uint *)(pCVar15->pad_0x30 + uVar21 * 4 + -0x30) == uVar13) {
                          *(uint *)(pCVar15->pad_0x30 + uVar21 * 4 + -0x30) = local_138;
                        }
                        uVar22 = (int)uVar21 + 1;
                        uVar21 = (ulonglong)uVar22;
                      } while (uVar22 < *(uint *)&local_110->field_0x10);
                    }
                    uVar20 = (ulonglong)local_128;
                  }
                  else {
                    local_138 = local_108[uVar20 + 8];
                    *(undefined4 *)(lVar12 + 0x48) =
                         *(undefined4 *)((longlong)&self->field_0x2c8 + 4);
                  }
                  *(uint *)(*(longlong *)&pCVar11->field_0x8 + (ulonglong)local_130 * 4) = local_138
                  ;
                  *(undefined4 *)(*(longlong *)&pCVar11->field_0x8 + (ulonglong)local_124 * 4) =
                       *(undefined4 *)&self->field_0x5c0;
                  local_124 = local_124 + 1;
                  uVar16 = (ulonglong)local_124;
                  local_130 = local_130 + 1;
LAB_18013b686:
                  iVar9 = (int)uVar20;
                }
                uVar21 = (ulonglong)local_12c;
                uVar20 = (ulonglong)(iVar9 + 1);
              }
              iVar9 = 0;
              for (uVar16 = 0; (uint)uVar16 < 4; uVar16 = (ulonglong)((uint)uVar16 + 1)) {
                iVar18 = (int)uVar21;
                if (local_108[uVar16 + 4] == 0xffffffff) {
                  if (local_108[uVar16] != 0xffffffff) {
                    pCVar15 = (CPSLegacyProgram *)(ulonglong)*(uint *)&self->field_0xa0;
                    lVar12 = *(longlong *)(self->field_0x20 + (ulonglong)local_108[uVar16] * 8);
                    uVar13 = CBaseProgram__AddArgument
                                       ((CBaseProgram *)self,*(uint *)&self->field_0xa0,0,
                                        *(uint *)(lVar12 + 0x10),0.0);
                    if (uVar13 != 0xffffffff) {
                      lVar4 = *(longlong *)(self->field_0x20 + (ulonglong)uVar13 * 8);
                      *(uint *)(lVar4 + 0x38) = local_138;
                      *(undefined4 *)(lVar4 + 0x3c) = *(undefined4 *)(lVar12 + 0x3c);
                      if (local_138 != 0xffffffff) {
                        *(undefined4 *)(lVar4 + 4) =
                             *(undefined4 *)
                              (*(longlong *)(self->field_0x20 + (ulonglong)local_138 * 8) + 4);
                      }
                      goto LAB_18013b895;
                    }
                    goto LAB_18013b9a0;
                  }
                }
                else {
                  pCVar15 = (CPSLegacyProgram *)(ulonglong)*(uint *)&self->field_0xa0;
                  lVar12 = *(longlong *)(self->field_0x20 + (ulonglong)local_108[uVar16 + 4] * 8);
                  uVar13 = CBaseProgram__AddArgument
                                     ((CBaseProgram *)self,*(uint *)&self->field_0xa0,0,
                                      *(uint *)(lVar12 + 0x10),0.0);
                  if (uVar13 == 0xffffffff) goto LAB_18013b9a0;
                  lVar4 = *(longlong *)(self->field_0x20 + (ulonglong)uVar13 * 8);
                  *(uint *)(lVar4 + 0x38) = local_120;
                  *(undefined4 *)(lVar4 + 0x3c) = *(undefined4 *)(lVar12 + 0x3c);
                  if (local_120 != 0xffffffff) {
                    *(undefined4 *)(lVar4 + 4) =
                         *(undefined4 *)
                          (*(longlong *)(self->field_0x20 + (ulonglong)local_120 * 8) + 4);
                  }
                  uVar21 = (ulonglong)(iVar9 + local_12c * 2);
LAB_18013b895:
                  iVar9 = iVar9 + 1;
                  *(uint *)(*(longlong *)&pCVar11->field_0x8 + uVar21 * 4) = uVar13;
                  uVar21 = (ulonglong)(iVar18 + 1);
                }
              }
              uVar13 = *(uint *)((longlong)&self->field_0x2c8 + 4);
              if (uVar13 < 0x200) {
                *(CPSLegacyProgram **)(self->field_0x2e0 + (ulonglong)uVar13 * 8) = pCVar11;
                piVar2 = (int *)((longlong)&self->field_0x2c8 + 4);
                *piVar2 = *piVar2 + 1;
                pCVar15 = pCVar11;
                uVar13 = CBaseProgram__AddInstruction((CBaseProgram *)self,(CInstruction *)pCVar11);
                if (-1 < (int)uVar13) {
                  uVar22 = local_118;
                  goto LAB_18013b921;
                }
              }
LAB_18013b9a0:
              uVar14 = (uint)pCVar15;
              pCVar23 = (CPSLegacyProgram *)0x8007000e;
              if (pCVar11 != (CPSLegacyProgram *)0x0) goto LAB_18013b9ab;
            }
            if (this_00 != (CPSLegacyProgram *)0x0) goto LAB_18013b9b8;
          }
          goto LAB_18013b9f2;
        }
        if (local_138 != 0) {
          pCVar15 = (CPSLegacyProgram *)local_c8;
          uVar21 = (ulonglong)local_138;
          do {
            lVar12 = *(longlong *)(self->field_0x20 + (ulonglong)*(uint *)&pCVar15->vftable * 8);
            if (*(uint *)(lVar12 + 0x38) != 0xffffffff) {
              lVar12 = *(longlong *)(self->field_0x20 + (ulonglong)*(uint *)(lVar12 + 0x38) * 8);
            }
            pCVar15 = (CPSLegacyProgram *)((longlong)&pCVar15->vftable + 4);
            *(undefined4 *)(lVar12 + 0x30) = 1;
            uVar21 = uVar21 - 1;
          } while (uVar21 != 0);
        }
      }
LAB_18013b921:
      if ((local_110 != (CPSLegacyProgram *)0x0) &&
         (uVar21 = 0, *(int *)&local_110->field_0x10 != 0)) {
        do {
          uVar13 = *(int *)((longlong)&self->field_0x2c8 + 4) - 1;
          pCVar15 = (CPSLegacyProgram *)(ulonglong)uVar13;
          uVar14 = (int)uVar21 + 1;
          *(uint *)(*(longlong *)
                     (self->field_0x20 +
                     (ulonglong)*(uint *)(local_110->field_0x18 + uVar21 * 4) * 8) + 0x48) = uVar13;
          uVar21 = (ulonglong)uVar14;
        } while (uVar14 < *(uint *)&local_110->field_0x10);
      }
    }
    local_134 = local_134 + 1;
  } while( true );
LAB_18013b4ca:
  CProgram__Error((CProgram *)self,*(CNode **)pCVar3->pad_0x58,0x11b9,
                  "unable to emmulate write masks for ps_1_%i shader model");
  pCVar23 = (CPSLegacyProgram *)0x80004005;
  goto LAB_18013b9f2;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__EnumerateCombos
// Address: 18013ba30   Size: 109 bytes
// Mangled: ?EnumerateCombos@CPSLegacyProgram@D3DXShader@@IEAAIXZ
// ==========================================================================
/* protected: unsigned int __cdecl D3DXShader__CPSLegacyProgram__EnumerateCombos(void) __ptr64 */

uint __thiscall D3DXShader__CPSLegacyProgram__EnumerateCombos(CPSLegacyProgram *self)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  
  uVar3 = 0;
  uVar5 = 0;
  uVar4 = 1;
  do {
    if (*(uint *)&self->field_0x10 <= (uint)uVar5) {
      *(int *)((longlong)&self[1].field_0x28 + 4) = (int)uVar3;
      return (int)uVar4 << ((byte)uVar3 & 0x1f);
    }
    uVar2 = **(uint **)(self->field_0x28 + uVar5 * 8) & 0xfff00000;
    iVar1 = IsTextureInst(uVar2);
    if (((iVar1 != 0) || (uVar2 == 0x72100000)) || (uVar2 == 0x11000000)) {
      if (0xb < (uint)uVar3) {
        return 0xffffffff;
      }
      *(int *)(self->pad_0x408 + uVar3 * 4 + 0x1c4) = (int)uVar5;
      uVar3 = (ulonglong)((uint)uVar3 + (int)uVar4);
    }
    uVar5 = (ulonglong)(uint)((int)uVar5 + (int)uVar4);
  } while( true );
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__FindConsumerWriters
// Address: 18013baa4   Size: 269 bytes
// Mangled: ?FindConsumerWriters@CPSLegacyProgram@D3DXShader@@IEAAJPEAPEAVCInstruction@2@IPEAI1@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__FindConsumerWriters(class
   D3DXShader__CInstruction * __ptr64 * __ptr64,unsigned int,unsigned int * __ptr64,unsigned int *
   __ptr64) __ptr64 */

long __thiscall
D3DXShader__CPSLegacyProgram__FindConsumerWriters
          (CPSLegacyProgram *self,CInstruction **param_1,uint param_2,uint *param_3,uint *param_4)

{
  CInstruction *pCVar1;
  uint *puVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  
  if (param_1 != (CInstruction **)0x0) {
    for (uVar6 = 0; (uint)uVar6 < param_2; uVar6 = (ulonglong)((uint)uVar6 + 1)) {
      pCVar1 = param_1[uVar6];
      if (((pCVar1 != (CInstruction *)0x0) && (*(int *)pCVar1->pad_0x0 != 0)) &&
         (uVar7 = 0, *(int *)&pCVar1->field_0x10 != 0)) {
        lVar5 = 0;
        do {
          for (uVar4 = 0; (uint)uVar4 < *param_4; uVar4 = (ulonglong)((uint)uVar4 + 1)) {
            if (*(uint *)(lVar5 + pCVar1->field_0x18) == param_3[uVar4]) {
              uVar4 = 0;
              goto LAB_18013bb2c;
            }
          }
          uVar7 = uVar7 + 1;
          lVar5 = lVar5 + 4;
        } while (uVar7 < *(uint *)&pCVar1->field_0x10);
      }
LAB_18013bb24:
    }
  }
  return 0;
LAB_18013bb2c:
  if (*(uint *)&pCVar1->field_0x10 <= (uint)uVar4) goto LAB_18013bb24;
  uVar7 = *param_4;
  uVar3 = 0;
  if (uVar7 != 0) {
    puVar2 = param_3;
    do {
      if (*puVar2 == *(uint *)(pCVar1->field_0x18 + uVar4 * 4)) break;
      uVar3 = uVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar3 < uVar7);
  }
  if (uVar3 == uVar7) {
    if (uVar3 == 0x20) {
      CProgram__Error((CProgram *)self,(CNode *)0x0,0x12c3,
                      "internal error: arguments not vectorized");
      return -0x7fffbffb;
    }
    param_3[uVar7] = *(uint *)(pCVar1->field_0x18 + uVar4 * 4);
    *param_4 = uVar7 + 1;
  }
  uVar4 = (ulonglong)((uint)uVar4 + 1);
  goto LAB_18013bb2c;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__FindConsumers
// Address: 18013bbb8   Size: 428 bytes
// Mangled: ?FindConsumers@CPSLegacyProgram@D3DXShader@@IEAAJPEAPEAVCInstruction@2@IIPEAII1AEAI@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__FindConsumers(class
   D3DXShader__CInstruction * __ptr64 * __ptr64,unsigned int,unsigned int,unsigned int *
   __ptr64,unsigned int,unsigned int * __ptr64,unsigned int & __ptr64) __ptr64 */

long __thiscall
D3DXShader__CPSLegacyProgram__FindConsumers
          (CPSLegacyProgram *self,CInstruction **param_1,uint param_2,uint param_3,uint *param_4,
          uint param_5,uint *param_6,uint *param_7)

{
  uint uVar1;
  uint uVar2;
  CInstruction *pCVar3;
  longlong lVar4;
  bool bVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  
  do {
    if (param_3 <= param_2) {
      return 0;
    }
    pCVar3 = param_1[param_2];
    if ((pCVar3 != (CInstruction *)0x0) &&
       (uVar10 = *(uint *)pCVar3->pad_0x0 & 0xfffff, *(int *)pCVar3->pad_0x0 != 0)) {
      uVar1 = *(uint *)(pCVar3->pad_0x0 + 4);
      for (uVar9 = 0; uVar9 < uVar1 / uVar10; uVar9 = uVar9 + 1) {
        bVar5 = false;
        uVar8 = 0;
        if (uVar10 != 0) {
          lVar13 = pCVar3->field_0x8;
          do {
            uVar11 = *(uint *)(lVar13 + (ulonglong)(uVar9 * uVar10 + uVar8) * 4);
            lVar4 = *(longlong *)(self->field_0x20 + (ulonglong)uVar11 * 8);
            if (param_5 != 0) {
              uVar12 = (ulonglong)param_5;
              puVar7 = param_4;
              do {
                if (((uVar11 == *puVar7) || (*(uint *)(lVar4 + 0x38) == *puVar7)) &&
                   (*(int *)(lVar4 + 0xc) == -1)) {
                  bVar5 = true;
                }
                puVar7 = puVar7 + 1;
                uVar12 = uVar12 - 1;
              } while (uVar12 != 0);
              lVar13 = pCVar3->field_0x8;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar10);
          if (bVar5) {
            for (uVar8 = 0; uVar8 < uVar10; uVar8 = uVar8 + 1) {
              uVar11 = *(uint *)(pCVar3->field_0x8 + (ulonglong)(uVar9 * uVar10 + uVar8) * 4);
              lVar13 = *(longlong *)(self->field_0x20 + (ulonglong)uVar11 * 8);
              if (*(int *)(lVar13 + 0x38) != -1) {
                uVar11 = *(uint *)(lVar13 + 0x38);
              }
              uVar6 = 0;
              uVar2 = *param_7;
              if (uVar2 != 0) {
                puVar7 = param_6;
                do {
                  if (*puVar7 == uVar11) break;
                  uVar6 = uVar6 + 1;
                  puVar7 = puVar7 + 1;
                } while (uVar6 < uVar2);
              }
              if (uVar6 == uVar2) {
                if (uVar6 == 0x20) {
                  CProgram__Error((CProgram *)self,(CNode *)0x0,0x12c3,
                                  "internal error: arguments not vectorized");
                  return -0x7fffbffb;
                }
                param_6[uVar2] = uVar11;
                *param_7 = uVar2 + 1;
              }
            }
          }
        }
      }
    }
    param_2 = param_2 + 1;
  } while( true );
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__FindInput
// Address: 18013bd70   Size: 57 bytes
// Mangled: ?FindInput@CPSLegacyProgram@D3DXShader@@MEAAJPEAVCArgument@2@AEAK1@Z
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CPSLegacyProgram__FindInput(class
   D3DXShader__CArgument * __ptr64,unsigned long & __ptr64,unsigned long & __ptr64) __ptr64 */

long __thiscall
D3DXShader__CPSLegacyProgram__FindInput
          (CPSLegacyProgram *self,CArgument *param_1,ulong *param_2,ulong *param_3)

{
  char cVar1;
  byte bVar2;
  ulong uVar3;
  bool bVar4;
  
  cVar1 = *(char *)&param_1->field_0x78;
  uVar3 = 1;
  bVar2 = *(byte *)((longlong)&param_1->field_0x78 + 1);
  *param_2 = (uint)bVar2;
  if (cVar1 == '\x01') {
    bVar4 = (uint)bVar2 < *(uint *)&self->field_0x40;
  }
  else {
    uVar3 = 3;
    if (cVar1 != '\x03') {
      return -0x7fffbffb;
    }
    bVar4 = (uint)bVar2 < *(uint *)((longlong)&self->field_0x50 + 4);
  }
  if (bVar4) {
    *param_3 = uVar3;
    return 0;
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__FindOutput
// Address: 18013bdc0   Size: 80 bytes
// Mangled: ?FindOutput@CPSLegacyProgram@D3DXShader@@MEAAJPEAVCArgument@2@AEAK1PEAH@Z
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CPSLegacyProgram__FindOutput(class
   D3DXShader__CArgument * __ptr64,unsigned long & __ptr64,unsigned long & __ptr64,int * __ptr64)
   __ptr64 */

long __thiscall
D3DXShader__CPSLegacyProgram__FindOutput
          (CPSLegacyProgram *self,CArgument *param_1,ulong *param_2,ulong *param_3,int *param_4)

{
  char cVar1;
  byte bVar2;
  
  cVar1 = *(char *)&param_1->field_0x78;
  bVar2 = *(byte *)((longlong)&param_1->field_0x78 + 1);
  *param_2 = (uint)bVar2;
  if (cVar1 == '\x01') {
    if (bVar2 != 0) {
      return -0x7fffbffb;
    }
    *param_3 = 0;
    if (param_4 != (int *)0x0) {
      *param_4 = 0;
    }
  }
  else {
    if (cVar1 != '\x02') {
      return -0x7fffbffb;
    }
    if (bVar2 != 0) {
      return -0x7fffbffb;
    }
    *param_3 = 9;
    if (param_4 != (int *)0x0) {
      *param_4 = 1;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__FindTex
// Address: 18013be18   Size: 476 bytes
// Mangled: ?FindTex@CPSLegacyProgram@D3DXShader@@IEAAJPEAPEAVCInstruction@2@IPEAV32@PEAI20HH@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__FindTex(class D3DXShader__CInstruction *
   __ptr64 * __ptr64,unsigned int,class D3DXShader__CInstruction * __ptr64,unsigned int *
   __ptr64,unsigned int * __ptr64,class D3DXShader__CInstruction * __ptr64 * __ptr64,int,int)
   __ptr64 */

long __thiscall
D3DXShader__CPSLegacyProgram__FindTex
          (CPSLegacyProgram *self,CInstruction **param_1,uint param_2,CInstruction *param_3,
          uint *param_4,uint *param_5,CInstruction **param_6,int param_7,int param_8)

{
  bool bVar1;
  long lVar2;
  uint uVar3;
  CInstruction *pCVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = *(uint *)param_3->pad_0x0;
  *param_6 = (CInstruction *)0x0;
  *param_5 = 0;
  *param_4 = 0;
  uVar6 = uVar6 & 0xfffff;
  if (uVar6 == 0) {
    lVar2 = -0x7fffbffb;
  }
  else {
    uVar3 = *(uint *)(param_3->pad_0x0 + 4) / uVar6;
    if (param_8 == 0) {
      for (uVar7 = 0; uVar5 = 0, uVar7 < uVar3; uVar7 = uVar7 + 1) {
        for (; uVar5 < uVar6; uVar5 = uVar5 + 1) {
          if (*(uint *)(*(longlong *)
                         (self->field_0x20 +
                         (ulonglong)
                         *(uint *)(param_3->field_0x8 + (ulonglong)(uVar7 * uVar6 + uVar5) * 4) * 8)
                       + 0x10) != uVar5) {
            return 1;
          }
        }
      }
    }
    bVar1 = false;
    for (uVar7 = 0; uVar7 < uVar3; uVar7 = uVar7 + 1) {
      pCVar4 = InstSearch(self,param_1,param_2,
                          (uint *)(param_3->field_0x8 + (ulonglong)(uVar7 * uVar6) * 4),uVar6,
                          param_7);
      if (pCVar4 != (CInstruction *)0x0) {
        uVar5 = *(uint *)pCVar4->pad_0x0 & 0xfff00000;
        if (param_7 == 0) {
          if (uVar5 == 0x72100000) goto LAB_18013bf61;
        }
        else if ((((uVar5 == 0x60000000) || (uVar5 == 0x60500000)) || (uVar5 == 0x60a00000)) ||
                (uVar5 == 0x60f00000)) {
LAB_18013bf61:
          if (bVar1) {
            *param_5 = 0;
            *param_4 = 0;
            *param_6 = (CInstruction *)0x0;
            return 1;
          }
          bVar1 = true;
          *param_6 = pCVar4;
          *param_5 = uVar7 * uVar6;
          if (param_7 == 0) {
            uVar5 = *(uint *)pCVar4->field_0x8;
          }
          else {
            uVar5 = *(uint *)(pCVar4->field_0x8 +
                             (ulonglong)(*(uint *)pCVar4->pad_0x0 & 0xfffff) * 4);
          }
          *param_4 = (uint)*(byte *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar5 * 8) + 0x79);
        }
      }
    }
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__FixNeg
// Address: 18013bffc   Size: 649 bytes
// Mangled: ?FixNeg@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__FixNeg(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__FixNeg(CPSLegacyProgram *self)

{
  undefined8 *puVar1;
  size_t _Size;
  uint uVar2;
  uint uVar3;
  CInstruction *this_00;
  ulonglong uVar4;
  CInstruction *pCVar5;
  longlong lVar6;
  CD3DXNEW *in_RDX;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  ulonglong uVar10;
  
  uVar2 = *(uint *)self->field_0x148;
  if ((uVar2 & 0xfff00000) == 0x10100000) {
    puVar8 = *(uint **)((uint *)self->field_0x148 + 2);
    lVar6 = self->field_0x20;
    uVar7 = uVar2 & 0xfffff;
    uVar4 = (ulonglong)
            (*(uint *)(*(longlong *)
                        (self->field_0x18 +
                        (ulonglong)*(uint *)(*(longlong *)(lVar6 + (ulonglong)*puVar8 * 8) + 4) * 8)
                      + 8) >> 9 & 1);
    if (((*(uint *)(self->pad_0x70 + 0x14) & 0x20000) != 0) && (uVar7 != 0)) {
      uVar10 = (ulonglong)uVar7;
      do {
        in_RDX = *(CD3DXNEW **)(lVar6 + (ulonglong)*puVar8 * 8);
        if ((*(uint *)(in_RDX + 0x3c) & 0x200) != 0) {
          uVar4 = 1;
        }
        if (*(uint *)(in_RDX + 0x38) != 0xffffffff) {
          in_RDX = *(CD3DXNEW **)(lVar6 + (ulonglong)*(uint *)(in_RDX + 0x38) * 8);
        }
        if ((*(uint *)(in_RDX + 0x3c) & 0x200) != 0) {
          uVar4 = 1;
        }
        puVar8 = puVar8 + 1;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    if ((int)uVar4 != 0) {
      this_00 = CInstruction__operator_new(uVar4,in_RDX);
      if (this_00 == (CInstruction *)0x0) {
        uVar3 = 0x8007000e;
      }
      else {
        *(undefined8 *)this_00->pad_0x0 = 0;
        this_00->field_0x8 = 0;
        *(undefined4 *)&this_00->field_0x10 = 0;
        this_00->field_0x18 = 0;
        *(undefined4 *)this_00->pad_0x20 = 0;
        *(undefined8 *)(this_00->pad_0x20 + 8) = 0;
        *(undefined4 *)(this_00->pad_0x20 + 0x10) = 0;
        *(undefined8 *)(this_00->pad_0x20 + 0x18) = 0;
        this_00->field_0x40 = 0;
        *(undefined4 *)&this_00->field_0x48 = 0;
        *(undefined4 *)((longlong)&this_00->field_0x48 + 4) = 0xffffffff;
        *(undefined4 *)this_00->pad_0x50 = 0xffffffff;
        *(undefined4 *)(this_00->pad_0x50 + 4) = 0;
        this_00->field_0x58 = 0;
        uVar9 = 0;
        uVar3 = CInstruction__Initialize(this_00,uVar7 | 0x20500000,uVar7 * 2,uVar7,0);
        pCVar5 = this_00;
        if ((-1 < (int)uVar3) &&
           (uVar3 = CInstruction__Instance(this_00,(CInstruction *)self->field_0x148),
           -1 < (int)uVar3)) {
          uVar3 = CBaseProgram__AddPool((CBaseProgram *)self,"c",0x311,1,uVar9);
          if ((uVar3 != 0xffffffff) &&
             (uVar3 = CBaseProgram__AddArgument((CBaseProgram *)self,uVar3,0,0,-1.0),
             uVar3 != 0xffffffff)) {
            _Size = (ulonglong)uVar7 * 4;
            puVar1 = &this_00->field_0x8;
            memcpy((void *)*puVar1,*(void **)(self->field_0x148 + 8),_Size);
            memcpy((void *)this_00->field_0x18,*(void **)(self->field_0x148 + 0x18),_Size);
            uVar9 = 0;
            if (uVar7 != 0) {
              if (uVar7 < 4) goto LAB_18013c220;
              puVar8 = (uint *)(_Size + *puVar1);
              if ((puVar8 <= puVar1) &&
                 (puVar1 <= (undefined1 *)(*puVar1 + (ulonglong)(uVar7 * 2 - 1) * 4)))
              goto LAB_18013c220;
              do {
                uVar9 = uVar9 + 4;
              } while (uVar9 < (uVar2 & 0xffffc));
              for (lVar6 = (ulonglong)((uVar2 & 0xffffc) >> 2) << 2; lVar6 != 0; lVar6 = lVar6 + -1)
              {
                *puVar8 = uVar3;
                puVar8 = puVar8 + 1;
              }
              for (; uVar9 < uVar7; uVar9 = uVar9 + 1) {
LAB_18013c220:
                *(uint *)(*puVar1 + (ulonglong)(uVar9 + uVar7) * 4) = uVar3;
              }
            }
            pCVar5 = *(CInstruction **)
                      (self->field_0x28 + (ulonglong)*(uint *)&self->field_0x140 * 8);
            if (pCVar5 != (CInstruction *)0x0) {
              CInstruction___scalar_deleting_destructor_(pCVar5,(uint)this_00);
            }
            *(CInstruction **)(self->field_0x28 + (ulonglong)*(uint *)&self->field_0x140 * 8) =
                 this_00;
            return 0;
          }
          uVar3 = 0x8007000e;
          pCVar5 = this_00;
        }
        CInstruction___scalar_deleting_destructor_(pCVar5,uVar3);
      }
      return uVar3;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__FixPortConstraintsAndFixCMP
// Address: 18013c28c   Size: 1735 bytes
// Mangled: ?FixPortConstraintsAndFixCMP@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__FixPortConstraintsAndFixCMP(void) __ptr64
    */

long __thiscall D3DXShader__CPSLegacyProgram__FixPortConstraintsAndFixCMP(CPSLegacyProgram *self)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  CInstruction *pCVar6;
  longlong lVar7;
  CPSLegacyProgram_vtbl *pCVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  CInstruction *pCVar12;
  CInstruction *pCVar13;
  longlong *plVar14;
  CPSLegacyProgram *pCVar15;
  CInstruction *in_RDX;
  ulonglong uVar16;
  longlong lVar17;
  uint uVar18;
  uint uVar19;
  ulonglong in_stack_ffffffffffffff88;
  
  uVar18 = 0;
  if (*(int *)&self->field_0xc != 0) {
    plVar14 = (longlong *)self->field_0x20;
    uVar16 = (ulonglong)*(uint *)&self->field_0xc;
    do {
      if (((*(int *)&self->field_0xa0 == *(int *)(*plVar14 + 4)) &&
          (uVar4 = *(uint *)(*plVar14 + 0xc), uVar4 != 0xffffffff)) && (uVar18 <= uVar4)) {
        uVar18 = uVar4 + 1;
      }
      plVar14 = plVar14 + 1;
      uVar16 = uVar16 - 1;
      in_RDX = (CInstruction *)0x0;
    } while (uVar16 != 0);
  }
  uVar4 = *(uint *)((longlong)&self->field_0x2c8 + 4);
  uVar11 = *(uint *)((longlong)&self->field_0x60 + 4);
  do {
    pCVar13 = (CInstruction *)0x0;
    if (uVar4 <= uVar11) {
      if (*(uint *)((longlong)&self->field_0x60 + 4) < uVar4) {
        uVar16 = (ulonglong)(uVar4 - *(int *)((longlong)&self->field_0x60 + 4));
        lVar17 = (ulonglong)*(uint *)((longlong)&self->field_0x60 + 4) * 8;
        do {
          puVar3 = (undefined8 *)(lVar17 + self->field_0x2e0);
          lVar17 = lVar17 + 8;
          *(undefined4 *)*puVar3 = 0;
          uVar16 = uVar16 - 1;
        } while (uVar16 != 0);
      }
      in_RDX = pCVar13;
LAB_18013c92a:
      return (long)in_RDX;
    }
    pCVar15 = (CPSLegacyProgram *)(ulonglong)uVar11;
    pCVar6 = *(CInstruction **)(self->field_0x2e0 + (longlong)pCVar15 * 8);
    if ((pCVar6 != (CInstruction *)0x0) && (uVar9 = *(uint *)pCVar6->pad_0x0, uVar9 != 0)) {
      uVar19 = uVar9 & 0xfffff;
      uVar16 = (ulonglong)uVar19;
      if ((uVar9 & 0xfff00000) == 0x70100000) {
        in_RDX = (CInstruction *)pCVar6->field_0x8;
        lVar17 = self->field_0x20;
        lVar7 = self->field_0x18;
        pCVar15 = *(CPSLegacyProgram **)
                   (lVar7 + (ulonglong)
                            *(uint *)(*(longlong *)
                                       (lVar17 + (ulonglong)*(uint *)in_RDX->pad_0x0 * 8) + 4) * 8);
        if ((((*(uint *)&pCVar15->field_0x8 & 0x200) == 0) ||
            (pCVar15 = (CPSLegacyProgram *)
                       (ulonglong)
                       *(uint *)(*(longlong *)
                                  (lVar17 + (ulonglong)*(uint *)(in_RDX->pad_0x0 + uVar16 * 4) * 8)
                                + 4),
            (*(uint *)(*(longlong *)(lVar7 + (longlong)pCVar15 * 8) + 8) & 0x200) == 0)) ||
           (pCVar15 = *(CPSLegacyProgram **)
                       (lVar7 + (ulonglong)
                                *(uint *)(*(longlong *)
                                           (lVar17 + (ulonglong)
                                                     *(uint *)(in_RDX->pad_0x0 +
                                                              (ulonglong)(uVar19 * 2) * 4) * 8) + 4)
                                * 8), (*(uint *)&pCVar15->field_0x8 & 0x200) == 0))
        goto LAB_18013c4d5;
        pCVar12 = CInstruction__operator_new((__uint64)pCVar15,(CD3DXNEW *)in_RDX);
        if (pCVar12 != (CInstruction *)0x0) {
          *(undefined8 *)pCVar12->pad_0x0 = 0;
          pCVar12->field_0x40 = 0;
          pCVar12->field_0x8 = 0;
          *(undefined4 *)&pCVar12->field_0x10 = 0;
          pCVar12->field_0x18 = 0;
          *(undefined4 *)pCVar12->pad_0x20 = 0;
          *(undefined8 *)(pCVar12->pad_0x20 + 8) = 0;
          *(undefined4 *)(pCVar12->pad_0x20 + 0x10) = 0;
          *(undefined8 *)(pCVar12->pad_0x20 + 0x18) = 0;
          *(undefined4 *)&pCVar12->field_0x48 = 0;
          *(undefined4 *)((longlong)&pCVar12->field_0x48 + 4) = 0xffffffff;
          *(undefined4 *)pCVar12->pad_0x50 = 0xffffffff;
          *(undefined4 *)(pCVar12->pad_0x50 + 4) = 0;
          pCVar12->field_0x58 = 0;
          in_stack_ffffffffffffff88 = in_stack_ffffffffffffff88 & 0xffffffff00000000;
          uVar9 = CInstruction__Initialize(pCVar12,uVar19 | 0x10000000,uVar19,uVar19,0);
          in_RDX = (CInstruction *)(ulonglong)uVar9;
          if ((int)uVar9 < 0) goto LAB_18013c92a;
          uVar9 = CInstruction__Instance(pCVar12,pCVar6);
          in_RDX = (CInstruction *)(ulonglong)uVar9;
          if ((int)uVar9 < 0) goto LAB_18013c92a;
          for (; (uint)pCVar13 < uVar19; pCVar13 = (CInstruction *)(ulonglong)((uint)pCVar13 + 1)) {
            in_stack_ffffffffffffff88 = 0;
            lVar17 = *(longlong *)
                      (self->field_0x20 +
                      (ulonglong)*(uint *)(pCVar6->field_0x18 + (longlong)pCVar13 * 4) * 8);
            *(undefined4 *)(pCVar12->field_0x8 + (longlong)pCVar13 * 4) =
                 *(undefined4 *)(pCVar6->field_0x8 + (longlong)pCVar13 * 4);
            uVar9 = CBaseProgram__AddArgument
                              ((CBaseProgram *)self,*(uint *)&self->field_0xa0,uVar18,
                               *(uint *)(lVar17 + 0x10),0.0);
            *(uint *)(pCVar12->field_0x18 + (longlong)pCVar13 * 4) = uVar9;
            *(uint *)(pCVar6->field_0x8 + (longlong)pCVar13 * 4) = uVar9;
            if (*(int *)(pCVar12->field_0x18 + (longlong)pCVar13 * 4) == -1) goto LAB_18013c8f2;
          }
          uVar18 = uVar18 + 1;
          if (*(uint *)((longlong)&self->field_0x2c8 + 4) < 0x200) {
            uVar9 = CBaseProgram__AddInstruction((CBaseProgram *)self,pCVar12);
            in_RDX = (CInstruction *)(ulonglong)uVar9;
            if (-1 < (int)uVar9) {
              pCVar15 = (CPSLegacyProgram *)(ulonglong)*(uint *)((longlong)&self->field_0x2c8 + 4);
              *(CInstruction **)(self->field_0x2e0 + (longlong)pCVar15 * 8) = pCVar12;
              piVar2 = (int *)((longlong)&self->field_0x2c8 + 4);
              *piVar2 = *piVar2 + 1;
              goto LAB_18013c4d5;
            }
            goto LAB_18013c92a;
          }
        }
      }
      else {
LAB_18013c4d5:
        if (((*(uint *)pCVar6->pad_0x0 & 0xfff00000) == 0x30000000) &&
           ((short)*(undefined4 *)&self->field_0xf0 != 0x104)) {
          for (uVar9 = 1; uVar9 < uVar19; uVar9 = uVar9 + 1) {
            in_RDX = (CInstruction *)pCVar6->field_0x8;
            pCVar15 = (CPSLegacyProgram *)
                      (ulonglong)*(uint *)(in_RDX->pad_0x0 + (ulonglong)uVar9 * 4);
            if (*(uint *)in_RDX->pad_0x0 != *(uint *)(in_RDX->pad_0x0 + (ulonglong)uVar9 * 4)) {
              CProgram__Error((CProgram *)self,(CNode *)pCVar6->field_0x58,0x11ca,
                              "unable to emulate vector conditionals in ps_1_%i shader model",
                              CONCAT44((int)(in_stack_ffffffffffffff88 >> 0x20),
                                       *(undefined4 *)&self->field_0xf0) & 0xffffffff000000ff);
              in_RDX = (CInstruction *)0x80004005;
              goto LAB_18013c92a;
            }
          }
          pCVar13 = CInstruction__operator_new((__uint64)pCVar15,(CD3DXNEW *)in_RDX);
          if (pCVar13 != (CInstruction *)0x0) {
            *(undefined8 *)pCVar13->pad_0x0 = 0;
            pCVar13->field_0x40 = 0;
            pCVar13->field_0x8 = 0;
            *(undefined4 *)&pCVar13->field_0x10 = 0;
            pCVar13->field_0x18 = 0;
            *(undefined4 *)pCVar13->pad_0x20 = 0;
            *(undefined8 *)(pCVar13->pad_0x20 + 8) = 0;
            *(undefined4 *)(pCVar13->pad_0x20 + 0x10) = 0;
            *(undefined8 *)(pCVar13->pad_0x20 + 0x18) = 0;
            *(undefined4 *)&pCVar13->field_0x48 = 0;
            *(undefined4 *)((longlong)&pCVar13->field_0x48 + 4) = 0xffffffff;
            *(undefined4 *)pCVar13->pad_0x50 = 0xffffffff;
            *(undefined4 *)(pCVar13->pad_0x50 + 4) = 0;
            pCVar13->field_0x58 = 0;
            uVar9 = CBaseProgram__AddInstruction((CBaseProgram *)self,pCVar13);
            in_RDX = (CInstruction *)(ulonglong)uVar9;
            pCVar12 = pCVar13;
            if ((int)uVar9 < 0) {
LAB_18013c8eb:
              CInstruction___scalar_deleting_destructor_(pCVar12,(uint)in_RDX);
              goto LAB_18013c92a;
            }
            uVar9 = CInstruction__Initialize(pCVar13,0x70300001,3,1,0);
            in_RDX = (CInstruction *)(ulonglong)uVar9;
            if ((int)uVar9 < 0) goto LAB_18013c92a;
            uVar9 = CInstruction__Instance(pCVar13,pCVar6);
            in_RDX = (CInstruction *)(ulonglong)uVar9;
            if ((int)uVar9 < 0) goto LAB_18013c92a;
            puVar3 = &pCVar13->field_0x8;
            *(undefined4 *)*puVar3 = *(undefined4 *)pCVar6->field_0x8;
            uVar9 = CBaseProgram__AddArgument
                              ((CBaseProgram *)self,*(uint *)&self->field_0x90,0,0,-1.0);
            *(uint *)(*puVar3 + 4) = uVar9;
            uVar9 = CBaseProgram__AddArgument
                              ((CBaseProgram *)self,*(uint *)&self->field_0x90,0,0,0.5);
            *(uint *)(*puVar3 + 8) = uVar9;
            if ((*(int *)(*puVar3 + 4) != -1) && (*(int *)(*puVar3 + 8) != -1)) {
              in_stack_ffffffffffffff88 = 0;
              uVar9 = CBaseProgram__AddArgument
                                ((CBaseProgram *)self,*(uint *)&self->field_0xa0,uVar18,3,0.0);
              puVar1 = &pCVar13->field_0x18;
              *(uint *)*puVar1 = uVar9;
              if (*(int *)*puVar1 != -1) {
                if (uVar19 != 0) {
                  uVar9 = uVar19 * 2;
                  lVar17 = 0;
                  do {
                    *(undefined4 *)(lVar17 + pCVar6->field_0x8) = *(undefined4 *)*puVar1;
                    lVar7 = pCVar6->field_0x8;
                    lVar17 = lVar17 + 4;
                    uVar5 = *(undefined4 *)(lVar7 + (ulonglong)(uVar9 - uVar19) * 4);
                    *(undefined4 *)(lVar7 + (ulonglong)(uVar9 - uVar19) * 4) =
                         *(undefined4 *)(lVar7 + (ulonglong)uVar9 * 4);
                    *(undefined4 *)(pCVar6->field_0x8 + (ulonglong)uVar9 * 4) = uVar5;
                    uVar9 = uVar9 + 1;
                    uVar16 = uVar16 - 1;
                  } while (uVar16 != 0);
                }
                uVar9 = *(uint *)((longlong)&self->field_0x2c8 + 4);
                uVar18 = uVar18 + 1;
                if (uVar9 < 0x200) {
                  *(CInstruction **)(self->field_0x2e0 + (ulonglong)uVar9 * 8) = pCVar13;
                  pCVar8 = self->vftable;
                  piVar2 = (int *)((longlong)&self->field_0x2c8 + 4);
                  *piVar2 = *piVar2 + 1;
                  pCVar15 = self;
                  in_RDX = pCVar13;
                  iVar10 = (*pCVar8->ViolatesPortConstraints)(self,pCVar13,0);
                  if (iVar10 == 0) {
LAB_18013c7fb:
                    *(undefined4 *)&self->field_0x5c8 = 1;
                    *(uint *)pCVar6->pad_0x0 = uVar19 | 0x70f00000;
                    goto LAB_18013c811;
                  }
                  pCVar12 = CInstruction__operator_new((__uint64)pCVar15,(CD3DXNEW *)in_RDX);
                  if (pCVar12 == (CInstruction *)0x0) {
                    pCVar12 = (CInstruction *)0x0;
                  }
                  else {
                    *(undefined8 *)pCVar12->pad_0x0 = 0;
                    *(undefined4 *)((longlong)&pCVar12->field_0x48 + 4) = 0xffffffff;
                    *(undefined4 *)pCVar12->pad_0x50 = 0xffffffff;
                    pCVar12->field_0x8 = 0;
                    *(undefined4 *)&pCVar12->field_0x10 = 0;
                    pCVar12->field_0x18 = 0;
                    *(undefined4 *)pCVar12->pad_0x20 = 0;
                    *(undefined8 *)(pCVar12->pad_0x20 + 8) = 0;
                    *(undefined4 *)(pCVar12->pad_0x20 + 0x10) = 0;
                    *(undefined8 *)(pCVar12->pad_0x20 + 0x18) = 0;
                    pCVar12->field_0x40 = 0;
                    *(undefined4 *)&pCVar12->field_0x48 = 0;
                    *(undefined4 *)(pCVar12->pad_0x50 + 4) = 0;
                    pCVar12->field_0x58 = 0;
                  }
                  uVar9 = CBaseProgram__AddInstruction((CBaseProgram *)self,pCVar12);
                  in_RDX = (CInstruction *)(ulonglong)uVar9;
                  if ((int)uVar9 < 0) {
                    if (pCVar12 != (CInstruction *)0x0) goto LAB_18013c8eb;
                    goto LAB_18013c92a;
                  }
                  if (pCVar12 != (CInstruction *)0x0) {
                    uVar9 = CInstruction__Initialize(pCVar12,0x20400001,2,1,0);
                    in_RDX = (CInstruction *)(ulonglong)uVar9;
                    if ((int)uVar9 < 0) goto LAB_18013c92a;
                    uVar9 = CInstruction__Instance(pCVar12,pCVar6);
                    in_RDX = (CInstruction *)(ulonglong)uVar9;
                    if ((int)uVar9 < 0) goto LAB_18013c92a;
                    in_stack_ffffffffffffff88 = 0;
                    *(undefined4 *)pCVar12->field_0x18 = *(undefined4 *)*puVar1;
                    *(undefined4 *)pCVar12->field_0x8 = *(undefined4 *)(*puVar3 + 8);
                    in_RDX = (CInstruction *)(ulonglong)*(uint *)&self->field_0xa0;
                    uVar9 = CBaseProgram__AddArgument
                                      ((CBaseProgram *)self,*(uint *)&self->field_0xa0,0,3,0.0);
                    *(uint *)*puVar1 = uVar9;
                    *(uint *)(pCVar12->field_0x8 + 4) = uVar9;
                    *(undefined4 *)(pCVar13->pad_0x0 + 4) = 2;
                    *(undefined4 *)pCVar13->pad_0x0 = 0x20500001;
                    uVar9 = *(uint *)((longlong)&self->field_0x2c8 + 4);
                    if (uVar9 < 0x200) {
                      pCVar15 = (CPSLegacyProgram *)(ulonglong)uVar9;
                      *(CInstruction **)(self->field_0x2e0 + (longlong)pCVar15 * 8) = pCVar12;
                      piVar2 = (int *)((longlong)&self->field_0x2c8 + 4);
                      *piVar2 = *piVar2 + 1;
                      goto LAB_18013c7fb;
                    }
                  }
                }
              }
            }
          }
        }
        else {
LAB_18013c811:
          pCVar13 = CInstruction__operator_new((__uint64)pCVar15,(CD3DXNEW *)in_RDX);
          if (pCVar13 != (CInstruction *)0x0) {
            *(undefined8 *)pCVar13->pad_0x0 = 0;
            pCVar13->field_0x40 = 0;
            pCVar13->field_0x8 = 0;
            *(undefined4 *)&pCVar13->field_0x10 = 0;
            pCVar13->field_0x18 = 0;
            *(undefined4 *)pCVar13->pad_0x20 = 0;
            *(undefined8 *)(pCVar13->pad_0x20 + 8) = 0;
            *(undefined4 *)(pCVar13->pad_0x20 + 0x10) = 0;
            *(undefined8 *)(pCVar13->pad_0x20 + 0x18) = 0;
            *(undefined4 *)&pCVar13->field_0x48 = 0;
            *(undefined4 *)((longlong)&pCVar13->field_0x48 + 4) = 0xffffffff;
            *(undefined4 *)pCVar13->pad_0x50 = 0xffffffff;
            *(undefined4 *)(pCVar13->pad_0x50 + 4) = 0;
            pCVar13->field_0x58 = 0;
            uVar9 = CInstruction__Initialize(pCVar13,pCVar6);
            in_RDX = (CInstruction *)(ulonglong)uVar9;
            if ((int)uVar9 < 0) goto LAB_18013c92a;
            if (*(uint *)((longlong)&self->field_0x2c8 + 4) < 0x200) {
              uVar9 = CBaseProgram__AddInstruction((CBaseProgram *)self,pCVar13);
              in_RDX = (CInstruction *)(ulonglong)uVar9;
              if (-1 < (int)uVar9) {
                *(CInstruction **)
                 (self->field_0x2e0 + (ulonglong)*(uint *)((longlong)&self->field_0x2c8 + 4) * 8) =
                     pCVar13;
                piVar2 = (int *)((longlong)&self->field_0x2c8 + 4);
                *piVar2 = *piVar2 + 1;
                goto LAB_18013c8ad;
              }
              goto LAB_18013c92a;
            }
          }
        }
      }
LAB_18013c8f2:
      in_RDX = (CInstruction *)0x8007000e;
      goto LAB_18013c92a;
    }
LAB_18013c8ad:
    uVar11 = uVar11 + 1;
  } while( true );
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__FixSatTex
// Address: 18013c95c   Size: 314 bytes
// Mangled: ?FixSatTex@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__FixSatTex(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__FixSatTex(CPSLegacyProgram *self)

{
  uint *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  puVar1 = (uint *)self->field_0x148;
  if (((*puVar1 & 0xfff00000) == 0x10000000) && (*(ushort *)&self->field_0xf0 < 0x104)) {
    uVar4 = *puVar1 & 0xfffff;
    uVar3 = (ulonglong)uVar4;
    lVar7 = *(longlong *)(self->field_0x20 + (ulonglong)**(uint **)(puVar1 + 2) * 8);
    lVar2 = *(longlong *)(self->field_0x20 + (ulonglong)**(uint **)(puVar1 + 6) * 8);
    if ((*(int *)(lVar7 + 0x3c) == 0) &&
       ((((*(uint *)(lVar2 + 0x3c) & 0x200) != 0 && (*(char *)(lVar7 + 0x78) == '\x03')) &&
        (*(int *)(lVar2 + 4) == *(int *)&self->field_0xa0)))) {
      if (uVar4 != 0) {
        lVar7 = 0;
        do {
          puVar1 = (uint *)(*(longlong *)
                             (self->field_0x20 +
                             (ulonglong)*(uint *)(*(longlong *)(self->field_0x148 + 8) + lVar7) * 8)
                           + 0x3c);
          *puVar1 = *puVar1 | 0x200;
          for (uVar4 = *(uint *)&self->field_0x140; uVar4 < *(uint *)&self->field_0x10;
              uVar4 = uVar4 + 1) {
            uVar6 = 0;
            lVar2 = *(longlong *)(self->field_0x28 + (ulonglong)uVar4 * 8);
            if (*(int *)(lVar2 + 4) != 0) {
              do {
                if (*(int *)(*(longlong *)(lVar2 + 8) + uVar6 * 4) ==
                    *(int *)(lVar7 + *(longlong *)(self->field_0x148 + 0x18))) {
                  *(undefined4 *)(*(longlong *)(lVar2 + 8) + uVar6 * 4) =
                       *(undefined4 *)(lVar7 + *(longlong *)(self->field_0x148 + 8));
                }
                uVar5 = (int)uVar6 + 1;
                uVar6 = (ulonglong)uVar5;
              } while (uVar5 < *(uint *)(lVar2 + 4));
            }
          }
          lVar7 = lVar7 + 4;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
      *(undefined4 *)self->field_0x148 = 0;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__FixUpOrigins
// Address: 18013caa0   Size: 69 bytes
// Mangled: ?FixUpOrigins@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__FixUpOrigins(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__FixUpOrigins(CPSLegacyProgram *self)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar3 = 0;
  if (*(int *)&self->field_0xc != 0) {
    do {
      lVar1 = *(longlong *)(self->field_0x20 + uVar3 * 8);
      if (*(int *)(lVar1 + 0x38) != -1) {
        *(undefined4 *)(lVar1 + 0xc) =
             *(undefined4 *)
              (*(longlong *)(self->field_0x20 + (ulonglong)*(uint *)(lVar1 + 0x38) * 8) + 0xc);
        *(undefined4 *)(lVar1 + 0x10) =
             *(undefined4 *)
              (*(longlong *)(self->field_0x20 + (ulonglong)*(uint *)(lVar1 + 0x38) * 8) + 0x10);
      }
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while (uVar2 < *(uint *)&self->field_0xc);
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__GenerateCode
// Address: 18013caf0   Size: 129 bytes
// Mangled: ?GenerateCode@CPSLegacyProgram@D3DXShader@@UEAAJPEAPEAUID3DXBuffer@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader__CPSLegacyProgram__GenerateCode(struct ID3DXBuffer *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CPSLegacyProgram__GenerateCode(CPSLegacyProgram *self,ID3DXBuffer **param_1)

{
  long lVar1;
  
  self->field_0x2a0 = 0;
  self->field_0x2a8 = 0;
  self->field_0x2b0 = 0;
  self->field_0x2b8 = 0;
  self->field_0x2c0 = 0;
  *(undefined4 *)&self->field_0x2c8 = 0;
  *(undefined4 *)((longlong)&self->field_0x2c8 + 4) = 0;
  BasePrivate__Delete((void *)self->field_0x2d8);
  BasePrivate__Delete((void *)self->field_0x2e0);
  self->field_0x2d8 = 0;
  self->field_0x2e0 = 0;
  lVar1 = CShaderProgram__GenerateCode((CShaderProgram *)self,param_1);
  return lVar1;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__GreedyPullUp
// Address: 18013cb78   Size: 1178 bytes
// Mangled: ?GreedyPullUp@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__GreedyPullUp(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__GreedyPullUp(CPSLegacyProgram *self)

{
  int *piVar1;
  CInstruction *pCVar2;
  longlong lVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  longlong *plVar10;
  uint uVar11;
  ulonglong uVar12;
  uint *puVar13;
  undefined8 in_R9;
  ulonglong uVar14;
  longlong lVar15;
  longlong lVar16;
  uint local_res8 [2];
  uint local_res10 [2];
  uint local_res18 [2];
  
  uVar11 = 0;
  local_res8[0] = 0;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      uVar12 = (ulonglong)uVar11;
      uVar11 = uVar11 + 1;
      *(undefined4 *)(*(longlong *)(self->field_0x28 + uVar12 * 8) + 0x44) = 0;
    } while (uVar11 < *(uint *)&self->field_0x10);
  }
  lVar15 = 0;
  lVar16 = 6;
  do {
    pCVar2 = *(CInstruction **)(lVar15 + self->field_0x2e0);
    if (pCVar2 != (CInstruction *)0x0) {
      CShaderProgram__ColorParents2
                ((CShaderProgram *)self,(CInstruction **)self->field_0x28,pCVar2,(uint)in_R9);
      CShaderProgram__ColorChildren2
                ((CShaderProgram *)self,(CInstruction **)self->field_0x28,
                 *(CInstruction **)(lVar15 + self->field_0x2e0),(uint)in_R9);
    }
    lVar3 = *(longlong *)(lVar15 + self->field_0x2d8);
    if (lVar3 != 0) {
      *(undefined4 *)(lVar3 + 0x44) = 1;
    }
    lVar15 = lVar15 + 8;
    lVar16 = lVar16 + -1;
  } while (lVar16 != 0);
  uVar12 = 0;
  while (uVar11 = (uint)uVar12, uVar11 < *(uint *)&self->field_0x10) {
    puVar13 = *(uint **)(self->field_0x28 + uVar12 * 8);
    uVar8 = *puVar13 & 0xfff00000;
    iVar6 = IsTextureInst(uVar8);
    if (((iVar6 == 0) && (uVar8 != 0x72100000)) && (uVar8 != 0x11000000)) {
      if (0x1ff < *(uint *)&self->field_0x2c8) {
        return -0x7fffbffb;
      }
      if (puVar13[0x11] == 1) {
        *(uint **)(self->field_0x2d8 + (ulonglong)*(uint *)&self->field_0x2c8 * 8) = puVar13;
        *(int *)&self->field_0x2c8 = *(int *)&self->field_0x2c8 + 1;
      }
    }
    uVar12 = (ulonglong)(uVar11 + 1);
  }
  plVar10 = (longlong *)self->field_0x2d8;
  bVar4 = true;
  if ((plVar10 != (longlong *)0x0) && (*(uint *)&self->field_0x2c8 != 0)) {
    uVar12 = (ulonglong)*(uint *)&self->field_0x2c8;
    bVar5 = true;
    do {
      lVar15 = *plVar10;
      plVar10 = plVar10 + 1;
      bVar4 = false;
      if (lVar15 == 0) {
        bVar4 = bVar5;
      }
      uVar12 = uVar12 - 1;
      bVar5 = bVar4;
    } while (uVar12 != 0);
  }
  uVar11 = 0;
  do {
    if (1 < uVar11) {
      uVar12 = 0;
      while( true ) {
        uVar11 = (uint)uVar12;
        if (*(uint *)&self->field_0x10 <= uVar11) {
          return 0;
        }
        puVar13 = *(uint **)(self->field_0x28 + uVar12 * 8);
        uVar8 = puVar13[0x11];
        if (uVar8 == 0) {
          puVar13[0x11] = 2;
          uVar8 = 2;
        }
        uVar9 = *(uint *)((longlong)&self->field_0x2c8 + 4);
        uVar12 = (ulonglong)uVar9;
        if (0x1ff < uVar9) break;
        uVar9 = *puVar13 & 0xfff00000;
        if (((uVar8 == 2) && (iVar6 = IsTextureInst(uVar9), iVar6 == 0)) &&
           ((uVar9 != 0x11000000 && (uVar9 != 0x72100000)))) {
          *(uint **)(self->field_0x2e0 + uVar12 * 8) = puVar13;
          piVar1 = (int *)((longlong)&self->field_0x2c8 + 4);
          *piVar1 = *piVar1 + 1;
        }
        uVar12 = (ulonglong)(uVar11 + 1);
      }
      return -0x7fffbffb;
    }
    local_res8[0] = 0;
    lVar7 = AddPhaseLinkage(self,local_res8);
    if (lVar7 < 0) {
      return lVar7;
    }
    local_res10[0] = 0;
    local_res18[0] = 0;
    MarkCoIssues(self,(CInstruction **)self->field_0x2d8,6,*(uint *)&self->field_0x2c8,local_res10);
    uVar14 = 0;
    uVar12 = 0;
    while (uVar8 = (uint)uVar12, uVar8 < *(uint *)&self->field_0x10) {
      puVar13 = *(uint **)(self->field_0x28 + uVar12 * 8);
      if (puVar13 != (uint *)0x0) {
        uVar9 = *puVar13 & 0xfff00000;
        if ((((puVar13[0x11] & 0xfffffffd) == 0) && (iVar6 = IsTextureInst(uVar9), iVar6 == 0)) &&
           ((uVar9 != 0x11000000 && (uVar9 != 0x72100000)))) {
          uVar12 = uVar14 & 0xffffffff;
          uVar14 = (ulonglong)((int)uVar14 + 1);
          *(uint **)(&DAT_1801d9010 + uVar12 * 8) = puVar13;
        }
        if (0x1ff < (uint)uVar14) {
          return -0x7ff8fff2;
        }
      }
      uVar12 = (ulonglong)(uVar8 + 1);
    }
    while ((MarkCoIssues(self,(CInstruction **)&DAT_1801d9010,0,(uint)uVar14,local_res18),
           7 < local_res8[0] + local_res18[0] ||
           (((local_res10[0] < local_res18[0] && (uVar11 == 0)) && (!bVar4))))) {
      for (uVar8 = 0; uVar9 = *(uint *)&self->field_0x10, uVar8 < uVar9; uVar8 = uVar8 + 1) {
        pCVar2 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar8 * 8);
        if (*(int *)((longlong)&pCVar2->field_0x40 + 4) == 0) {
          uVar9 = *(uint *)pCVar2->pad_0x0 & 0xfff00000;
          iVar6 = IsTextureInst(uVar9);
          if ((iVar6 == 0) && (uVar9 != 0x72100000)) {
            uVar9 = 0;
            if (*(int *)(pCVar2->pad_0x0 + 4) != 0) {
              puVar13 = (uint *)pCVar2->field_0x8;
              do {
                if (*(char *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar13 * 8) + 0x78) ==
                    '\x01') break;
                uVar9 = uVar9 + 1;
                puVar13 = puVar13 + 1;
              } while (uVar9 < *(uint *)(pCVar2->pad_0x0 + 4));
            }
            if (uVar9 == *(uint *)(pCVar2->pad_0x0 + 4)) {
              if (uVar11 == 0) {
                uVar9 = 0;
                if (*(int *)&pCVar2->field_0x10 != 0) {
                  puVar13 = (uint *)pCVar2->field_0x18;
                  do {
                    if (*(int *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar13 * 8) + 0x10)
                        == 3) break;
                    uVar9 = uVar9 + 1;
                    puVar13 = puVar13 + 1;
                  } while (uVar9 < *(uint *)&pCVar2->field_0x10);
                }
                if (uVar9 != *(uint *)&pCVar2->field_0x10) goto LAB_18013ce89;
              }
              if ((*(byte *)(*(longlong *)
                              (self->field_0x18 +
                              (ulonglong)
                              *(uint *)(*(longlong *)
                                         (self->field_0x20 +
                                         (ulonglong)*(uint *)pCVar2->field_0x18 * 8) + 4) * 8) + 8)
                  & 0x20) == 0) {
                *(undefined4 *)((longlong)&pCVar2->field_0x40 + 4) = 1;
                iVar6 = ViolatesPhaseLinkage(self);
                if ((iVar6 == 0) && (iVar6 = IsDependentOnPhase2(self,pCVar2), iVar6 == 0)) {
                  if (0x1ff < *(uint *)&self->field_0x2c8) {
                    return -0x7ff8fff2;
                  }
                  *(CInstruction **)(self->field_0x2d8 + (ulonglong)*(uint *)&self->field_0x2c8 * 8)
                       = pCVar2;
                  *(int *)&self->field_0x2c8 = *(int *)&self->field_0x2c8 + 1;
                  uVar9 = *(uint *)&self->field_0x10;
                  break;
                }
                *(undefined4 *)((longlong)&pCVar2->field_0x40 + 4) = 0;
              }
            }
          }
        }
LAB_18013ce89:
      }
      if (uVar8 == uVar9) break;
      local_res8[0] = 0;
      lVar7 = AddPhaseLinkage(self,local_res8);
      if (lVar7 < 0) {
        return lVar7;
      }
      MarkCoIssues(self,(CInstruction **)self->field_0x2d8,6,*(uint *)&self->field_0x2c8,local_res10
                  );
      uVar14 = 0;
      uVar12 = 0;
      while (uVar8 = (uint)uVar12, uVar8 < *(uint *)&self->field_0x10) {
        puVar13 = *(uint **)(self->field_0x28 + uVar12 * 8);
        if (puVar13 != (uint *)0x0) {
          uVar9 = *puVar13 & 0xfff00000;
          if (((((puVar13[0x11] & 0xfffffffd) == 0) && (iVar6 = IsTextureInst(uVar9), iVar6 == 0))
              && (uVar9 != 0x11000000)) && (uVar9 != 0x72100000)) {
            uVar12 = uVar14 & 0xffffffff;
            uVar14 = (ulonglong)((int)uVar14 + 1);
            *(uint **)(&DAT_1801d9010 + uVar12 * 8) = puVar13;
          }
          if (0x1ff < (uint)uVar14) {
            return -0x7ff8fff2;
          }
        }
        uVar12 = (ulonglong)(uVar8 + 1);
      }
    }
    uVar11 = uVar11 + 1;
  } while( true );
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__GroupTexLoads
// Address: 18013d01c   Size: 1592 bytes
// Mangled: ?GroupTexLoads@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__GroupTexLoads(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__GroupTexLoads(CPSLegacyProgram *self)

{
  uint *puVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  uint *puVar5;
  CInstruction *pCVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  void *pvVar10;
  CInstruction **_Dst;
  CInstruction **_Dst_00;
  uint uVar11;
  CInstruction **ppCVar12;
  int iVar13;
  CD3DXNEW *pCVar14;
  CD3DXNEW *pCVar15;
  CNode *pCVar16;
  ulonglong uVar17;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  char *pcVar21;
  ulonglong uVar22;
  uint uVar23;
  CD3DXNEW *pCVar24;
  undefined1 auStackY_c8[32];
  uint local_88;
  uint local_84 [3];
  uint local_78 [18];
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStackY_c8;
  local_78[0] = 0;
  local_78[1] = 0;
  local_78[2] = 0;
  local_78[3] = 0;
  pCVar24 = (CD3DXNEW *)&DAT_00000001;
  uVar23 = 1;
  local_78[6] = 0;
  local_78[7] = 0;
  local_78[8] = 0;
  local_78[9] = 0;
  _Dst_00 = (CInstruction **)0x0;
  local_84[0] = 0;
  self->field_0x588 = 0xffffffffffffffff;
  self->field_0x590 = 0xffffffffffffffff;
  local_78[4] = 0;
  local_78[5] = 0;
  self->field_0x598 = 0xffffffffffffffff;
  self->field_0x5a0 = 0xffffffffffffffff;
  self->field_0x5a8 = 0xffffffffffffffff;
  local_78[0x10] = 0;
  local_78[0x11] = 0;
  self->field_0x5b0 = 0xffffffffffffffff;
  local_78[0xc] = 0;
  local_78[0xd] = 0;
  local_78[0xe] = 0;
  local_78[0xf] = 0;
  local_78[10] = 0;
  local_78[0xb] = 0;
  local_88 = 0;
  while( true ) {
    pCVar15 = (CD3DXNEW *)0x0;
    _Dst = (CInstruction **)0x0;
    uVar19 = 0;
    if (*(uint *)&self->field_0x10 <= local_84[0]) break;
    puVar18 = *(uint **)(self->field_0x28 + (ulonglong)local_84[0] * 8);
    uVar11 = *puVar18;
    uVar7 = uVar11 & 0xfff00000;
    puVar18[0x10] = 0;
    if (((((uVar7 == 0x60000000) || (uVar7 == 0x60500000)) || (uVar7 == 0x60a00000)) ||
        (((uVar7 == 0x72e00000 || (uVar7 == 0x60700000)) ||
         ((uVar7 == 0x60f00000 || ((uVar7 == 0x11000000 || (uVar7 == 0x72c00000)))))))) ||
       (uVar7 == 0x72d00000)) {
      if (uVar7 == 0x11000000) {
        uVar11 = **(uint **)(puVar18 + 2);
      }
      else {
        uVar11 = (*(uint **)(puVar18 + 2))[uVar11 & 0xfffff];
      }
      lVar2 = *(longlong *)(self->field_0x20 + (ulonglong)uVar11 * 8);
      if ((*(int *)(lVar2 + 4) == *(int *)&self->field_0x98) && (*(int *)(lVar2 + 0x3c) == 0)) {
        if (*(char *)(lVar2 + 0x78) != '\x03') {
          pCVar16 = *(CNode **)(lVar2 + 0x60);
          pcVar21 = "texture loads or clips cannot be from inputs not marked TEXCOORD";
          uVar23 = 0x11a1;
          goto LAB_18013d28a;
        }
        if (local_78[*(byte *)(lVar2 + 0x79)] != 0) {
          uVar23 = (uint)pCVar24;
          if ((short)*(undefined4 *)&self->field_0xf0 != 0x104) {
            pCVar24 = pCVar15;
            uVar23 = uVar19;
          }
        }
        local_78[*(byte *)(lVar2 + 0x79)] = 1;
      }
      else {
        pCVar24 = pCVar15;
        uVar23 = uVar19;
      }
    }
    else {
      uVar7 = uVar11 & 0xfffff;
      if (uVar7 != 0) {
        if (uVar11 != 0) {
          uVar11 = puVar18[1];
          if (uVar11 != 0) {
            lVar2 = *(longlong *)(puVar18 + 2);
            iVar13 = *(int *)&self->field_0x98;
            lVar3 = self->field_0x20;
            do {
              puVar18 = (uint *)(lVar2 + (ulonglong)uVar19 * 4);
              lVar4 = *(longlong *)(lVar3 + (ulonglong)*puVar18 * 8);
              if ((*(int *)(lVar4 + 4) == iVar13) && (*(char *)(lVar4 + 0x78) == '\x03')) {
                uVar17 = (ulonglong)*(byte *)(lVar4 + 0x79);
                if ((local_78[uVar17] != 0) && (*(short *)&self->field_0xf0 != 0x104)) {
                  uVar23 = uVar23 & -(uint)(local_78[uVar17 + 6] != 0);
                  pCVar24 = (CD3DXNEW *)(ulonglong)uVar23;
                }
                local_78[uVar17] = 1;
                local_78[uVar17 + 0xc] = 1;
                if (uVar19 < uVar19 + uVar7) {
                  uVar20 = local_78[uVar17 + 6];
                  uVar22 = (ulonglong)uVar7;
                  do {
                    uVar8 = *puVar18;
                    puVar18 = puVar18 + 1;
                    uVar8 = *(int *)(*(longlong *)(lVar3 + (ulonglong)uVar8 * 8) + 0x10) + 1;
                    if (uVar20 < uVar8) {
                      uVar20 = uVar8;
                    }
                    uVar22 = uVar22 - 1;
                  } while (uVar22 != 0);
                  local_78[uVar17 + 6] = uVar20;
                }
                iVar13 = *(int *)&self->field_0x98;
              }
              uVar19 = uVar19 + uVar7;
            } while (uVar19 < uVar11);
          }
          local_88 = local_88 + 1;
        }
      }
    }
    local_84[0] = local_84[0] + 1;
  }
  pCVar24 = pCVar15;
  if (local_88 < 0x11) {
    pCVar24 = (CD3DXNEW *)(ulonglong)uVar23;
  }
  pCVar14 = pCVar15;
  if (*(int *)&self->field_0xc != 0) {
    do {
      uVar23 = (int)pCVar14 + 1;
      pCVar15 = (CD3DXNEW *)(ulonglong)uVar23;
      *(undefined4 *)(*(longlong *)(self->field_0x20 + (longlong)pCVar14 * 8) + 0x40) = 0;
      pCVar14 = pCVar15;
    } while (uVar23 < *(uint *)&self->field_0xc);
  }
  uVar23 = *(uint *)&self->field_0x10;
  if ((int)pCVar24 == 0) {
    pvVar10 = operator_new(0x1000,pCVar15);
    self->field_0x2d8 = pvVar10;
    if (pvVar10 == (void *)0x0) {
      return -0x7ff8fff2;
    }
    pvVar10 = operator_new(0x1000,pCVar15);
    self->field_0x2e0 = pvVar10;
    if (pvVar10 == (void *)0x0) {
      return -0x7ff8fff2;
    }
    _Dst = operator_new(0x1000,pCVar15);
    if (_Dst == (CInstruction **)0x0) {
      return -0x7ff8fff2;
    }
    _Dst_00 = operator_new(0x1000,pCVar15);
    memset((void *)self->field_0x2d8,0,0x1000);
    memset((void *)self->field_0x2e0,0,0x1000);
    memset(_Dst,0,0x1000);
    memset(_Dst_00,0,0x1000);
    *(undefined4 *)&self->field_0x2c8 = 0;
    puVar18 = (uint *)((longlong)&self->field_0x2c8 + 4);
    local_84[0] = 0;
    *puVar18 = 0;
    uVar19 = 0;
    while( true ) {
      uVar11 = local_84[0];
      uVar17 = 0;
      if (*(uint *)&self->field_0x10 <= uVar19) break;
      if (0x1ff < uVar19) {
        pcVar21 = "program too big";
        pCVar16 = (CNode *)0x0;
        uVar23 = 0x11a2;
LAB_18013d28a:
        CProgram__Error((CProgram *)self,pCVar16,uVar23,pcVar21);
        return -0x7fffbffb;
      }
      puVar5 = *(uint **)(self->field_0x28 + (ulonglong)uVar19 * 8);
      uVar11 = *puVar5 & 0xfff00000;
      if (((((uVar11 == 0x60000000) || (uVar11 == 0x60500000)) || (uVar11 == 0x60a00000)) ||
          ((uVar11 == 0x72e00000 || (uVar11 == 0x60700000)))) ||
         (((uVar11 == 0x60f00000 || ((uVar11 == 0x11000000 || (uVar11 == 0x72d00000)))) ||
          (uVar11 == 0x72c00000)))) {
        if (uVar11 != 0x11000000) {
          uVar17 = (ulonglong)*puVar5 & 0xffffffff000fffff;
        }
        puVar1 = (uint *)(*(longlong *)(puVar5 + 2) + uVar17 * 4);
        lVar2 = *(longlong *)(self->field_0x20 + (ulonglong)*puVar1 * 8);
        if ((*(int *)(lVar2 + 4) == *(int *)&self->field_0xa0) || (*(int *)(lVar2 + 0x3c) != 0)) {
          lVar9 = PullOut(self,puVar1,puVar5[1] - (int)uVar17,_Dst,local_84);
          if (lVar9 < 0) goto LAB_18013d5fb;
        }
        else if (*(int *)(lVar2 + 4) == *(int *)&self->field_0x98) {
          if (*(char *)(lVar2 + 0x78) == '\x03') {
            if ((local_78[(ulonglong)*(byte *)(lVar2 + 0x79) + 0xc] == 0) ||
               (*(short *)&self->field_0xf0 == 0x104)) goto LAB_18013d4e2;
            pcVar21 = "can read from texcoord and use it for texlookup only in ps_1_4 and higher";
            uVar23 = 0x11a8;
          }
          else {
            pcVar21 = 
            "cannot perform dependent texture read which in any way is based on color inputs";
            uVar23 = 0x11a1;
          }
          CProgram__Error((CProgram *)self,(CNode *)0x0,uVar23,pcVar21);
          lVar9 = -0x7fffbffb;
          goto LAB_18013d5fb;
        }
      }
LAB_18013d4e2:
      uVar19 = uVar19 + 1;
    }
    uVar17 = (ulonglong)local_84[0];
    if (local_84[0] != 0) {
      uVar22 = (ulonglong)local_84[0];
      ppCVar12 = _Dst;
      do {
        *(CInstruction **)(((longlong)_Dst_00 - (longlong)_Dst) + (longlong)ppCVar12) = *ppCVar12;
        *ppCVar12 = (CInstruction *)0x0;
        ppCVar12 = ppCVar12 + 1;
        uVar22 = uVar22 - 1;
      } while (uVar22 != 0);
    }
    lVar9 = TexturePullOut(self,(CInstruction **)self->field_0x2e0,puVar18,
                           (CInstruction **)self->field_0x28,uVar23,(CInstruction **)0x0,0);
    if (-1 < lVar9) {
      if (uVar11 != 0) {
        ppCVar12 = _Dst_00;
        do {
          pCVar6 = *ppCVar12;
          ppCVar12 = ppCVar12 + 1;
          *(undefined4 *)&pCVar6->field_0x40 = 0;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
      lVar9 = TexturePullOut(self,(CInstruction **)self->field_0x2d8,(uint *)&self->field_0x2c8,
                             _Dst_00,uVar11,(CInstruction **)self->field_0x2e0,
                             *(uint *)((longlong)&self->field_0x60 + 4));
      if (-1 < lVar9) goto LAB_18013d5c8;
    }
  }
  else {
    self->field_0x2d8 = 0;
    pvVar10 = operator_new(0x1000,pCVar15);
    self->field_0x2e0 = pvVar10;
    if (pvVar10 == (void *)0x0) {
      return -0x7ff8fff2;
    }
    memset(pvVar10,0,0x1000);
    lVar9 = TexturePullOut(self,(CInstruction **)self->field_0x2e0,
                           (uint *)((longlong)&self->field_0x2c8 + 4),
                           (CInstruction **)self->field_0x28,uVar23,(CInstruction **)0x0,0);
    if (lVar9 < 0) {
      return lVar9;
    }
LAB_18013d5c8:
    uVar17 = 0;
    if (*(int *)&self->field_0xc != 0) {
      do {
        lVar2 = *(longlong *)(self->field_0x20 + uVar17 * 8);
        if (*(int *)(lVar2 + 0x40) == 1) {
          *(undefined4 *)(lVar2 + 4) = *(undefined4 *)((longlong)&self->field_0x88 + 4);
        }
        uVar23 = (int)uVar17 + 1;
        uVar17 = (ulonglong)uVar23;
      } while (uVar23 < *(uint *)&self->field_0xc);
    }
    lVar9 = 0;
    if (_Dst == (CInstruction **)0x0) goto LAB_18013d60a;
  }
LAB_18013d5fb:
  BasePrivate__Delete(_Dst);
LAB_18013d60a:
  if (_Dst_00 != (CInstruction **)0x0) {
    BasePrivate__Delete(_Dst_00);
  }
  return lVar9;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__HasWriteMask
// Address: 18013d65c   Size: 154 bytes
// Mangled: ?HasWriteMask@CPSLegacyProgram@D3DXShader@@IEAAHPEAVCInstruction@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: int __cdecl D3DXShader__CPSLegacyProgram__HasWriteMask(class D3DXShader__CInstruction
   * __ptr64) __ptr64 */

int __thiscall
D3DXShader__CPSLegacyProgram__HasWriteMask(CPSLegacyProgram *self,CInstruction *param_1)

{
  int iVar1;
  longlong lVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  longlong lVar9;
  int local_28 [4];
  ulonglong local_18;
  
  piVar8 = local_28;
  local_18 = __security_cookie ^ (ulonglong)local_28;
  iVar6 = 0;
  uVar7 = 0;
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  lVar9 = 3;
  while( true ) {
    if (*(uint *)&param_1->field_0x10 <= uVar7) {
      bVar3 = false;
      bVar5 = true;
      do {
        iVar1 = *piVar8;
        piVar8 = piVar8 + 1;
        bVar4 = false;
        if (iVar1 == 0) {
          bVar3 = true;
          bVar4 = bVar5;
        }
        lVar9 = lVar9 + -1;
        bVar5 = bVar4;
      } while (lVar9 != 0);
      if ((bVar3) && (iVar6 = 0, !bVar4)) {
        iVar6 = 1;
      }
      return iVar6;
    }
    lVar2 = *(longlong *)
             (self->field_0x20 +
             (ulonglong)*(uint *)(param_1->field_0x18 + (ulonglong)uVar7 * 4) * 8);
    if (3 < *(uint *)(lVar2 + 0x10)) break;
    uVar7 = uVar7 + 1;
    local_28[*(uint *)(lVar2 + 0x10)] = 1;
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__IndexSemantic
// Address: 18013d700   Size: 1322 bytes
// Mangled: ?IndexSemantic@CPSLegacyProgram@D3DXShader@@UEAAJPEAVCArgument@2@H@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl D3DXShader__CPSLegacyProgram__IndexSemantic(class
   D3DXShader__CArgument * __ptr64,int) __ptr64 */

long __thiscall
D3DXShader__CPSLegacyProgram__IndexSemantic(CPSLegacyProgram *self,CArgument *param_1,int param_2)

{
  char cVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  bool bVar11;
  undefined1 auStackY_b8[32];
  uint uVar12;
  undefined8 in_stack_ffffffffffffff68;
  uint local_78;
  char local_68 [32];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_b8;
  local_78 = 0;
  uVar7 = 0;
  lVar2 = StringCchCopyA(local_68,0x20,*(char **)(param_1->field_0x70 + 0x28));
  if (lVar2 < 0) {
    return lVar2;
  }
  pcVar10 = local_68;
  while ((local_68[0] != '\0' && (iVar3 = _o_isalpha(local_68[0]), iVar3 != 0))) {
    pcVar10 = pcVar10 + 1;
    local_68[0] = *pcVar10;
  }
  if (*pcVar10 == '\0') {
    iVar3 = 0;
  }
  else {
    iVar3 = atoi(pcVar10);
  }
  uVar12 = (uint)in_stack_ffffffffffffff68;
  if (*pcVar10 != '\0') {
    *pcVar10 = '\0';
    pcVar10 = pcVar10 + 1;
    cVar1 = *pcVar10;
    while (cVar1 != '\0') {
      iVar4 = _o_isdigit(cVar1);
      uVar12 = (uint)in_stack_ffffffffffffff68;
      if (iVar4 == 0) break;
      pcVar10 = pcVar10 + 1;
      cVar1 = *pcVar10;
    }
  }
  uVar5 = 0;
  if (*pcVar10 == '\0') {
    uVar8 = iVar3 + (*(uint *)((longlong)&param_1->field_0x78 + 4) >> 2);
  }
  else {
    uVar8 = 0xffffffff;
  }
  if (*(int *)&param_1->field_0x78 == -1) {
    uVar9 = 0x801bd514;
    uVar5 = *(uint *)(*(longlong *)
                       (self->field_0x18 + (ulonglong)*(uint *)(param_1->pad_0x0 + 4) * 8) + 8);
    uVar6 = uVar5 & 0x20;
    if (uVar6 == 0) {
      uVar9 = 0x801bd4f8;
    }
    if ((uVar5 & 0x210) == 0x10) {
      iVar3 = _stricmp(local_68,"color");
      if (iVar3 == 0) {
        uVar7 = 1;
        uVar5 = 2;
        if (param_2 == 0) {
          uVar5 = *(uint *)&self->field_0x40;
        }
LAB_18013d891:
        uVar6 = (uint)(uVar5 <= uVar8);
LAB_18013d95b:
      }
      else {
        iVar3 = _stricmp(local_68,"texcoord");
        if (iVar3 == 0) {
          uVar7 = 3;
          uVar5 = 8;
          if (param_2 == 0) {
            uVar5 = *(uint *)((longlong)&self->field_0x50 + 4);
          }
          goto LAB_18013d891;
        }
        iVar3 = _stricmp(local_68,"position");
        if (((iVar3 == 0) || (iVar3 = _stricmp(local_68,"fog"), iVar3 == 0)) ||
           (iVar3 = _stricmp(local_68,"psize"), iVar3 == 0)) {
          uVar7 = 4;
          uVar5 = 1;
          goto LAB_18013d891;
        }
        iVar3 = _stricmp(local_68,"diffuse");
        if (iVar3 != 0) {
          iVar3 = _stricmp(local_68,"specular");
          if (iVar3 == 0) {
            uVar7 = 1;
            if (uVar8 != 0) goto LAB_18013d927;
            uVar6 = 0;
            uVar8 = uVar7;
            local_78 = uVar7;
            goto LAB_18013d95e;
          }
          uVar6 = 1;
          goto LAB_18013d95b;
        }
        uVar7 = 1;
        if (uVar8 == 0) {
          uVar6 = 0;
          uVar8 = 0;
          local_78 = uVar7;
        }
        else {
LAB_18013d927:
          uVar7 = 1;
          local_78 = uVar7;
          uVar6 = uVar7;
        }
      }
LAB_18013d95e:
      if ((param_2 == 0) || (*(int *)&param_1->field_0x10 == 0)) {
        if (uVar6 == 0) {
          if (local_78 != 0) {
            uVar12 = uVar9;
            CProgram__Warning((CProgram *)self,(CNode *)param_1->field_0x70,0x1261,
                              "%s semantic \'%s\' has been deprecated; use \'%s%d\' instead");
          }
        }
        else {
          uVar12 = uVar9;
          CProgram__Error((CProgram *)self,(CNode *)param_1->field_0x70,0x1196,
                          "invalid %s semantic \'%s\'");
        }
      }
      if (((uVar7 == 4) || (uVar6 != 0)) &&
         ((*(int *)((longlong)&self->field_0x5c0 + 4) == 0 && (param_2 == 0)))) {
        *(undefined4 *)((longlong)&self->field_0x5c0 + 4) = 1;
        uVar12 = uVar9;
        CProgram__Error((CProgram *)self,(CNode *)param_1->field_0x70,0x1196,
                        "invalid reference to %s semantic \'%s\'");
        uVar6 = 1;
      }
      goto LAB_18013da23;
    }
    if (uVar6 != 0) {
      iVar3 = _stricmp(local_68,"color");
      if (iVar3 != 0) {
        iVar3 = _stricmp(local_68,"depth");
        uVar5 = 1;
        if (iVar3 == 0) {
          uVar7 = 4;
        }
LAB_18013dafd:
        if ((param_2 == 0) || (*(int *)&param_1->field_0x10 == 0)) {
          uVar12 = uVar9;
          CProgram__Error((CProgram *)self,(CNode *)param_1->field_0x70,0x1196,
                          "invalid %s semantic \'%s\'");
        }
        uVar6 = uVar5;
        if (uVar7 == 4) {
          if (param_2 == 0) {
            CProgram__Error((CProgram *)self,(CNode *)param_1->field_0x70,0x1196,
                            "%s semantic \'%s\' not yet implemented in ps_1_x");
          }
          goto LAB_18013db6a;
        }
        goto LAB_18013da23;
      }
      uVar7 = 1;
      bVar11 = *(uint *)&self->field_0x60 <= uVar8;
      uVar5 = (uint)bVar11;
      if (bVar11) goto LAB_18013dafd;
      uVar5 = 0;
LAB_18013dac2:
      *(uint *)param_1->pad_0x0 = *(uint *)param_1->pad_0x0 | 0x114;
      param_1->field_0x20 = 0;
      param_1->field_0x28 = 0x3ff0000000000000;
      goto LAB_18013db6a;
    }
LAB_18013dc24:
    uVar5 = 1;
  }
  else {
    uVar7 = (uint)*(byte *)&param_1->field_0x78;
    uVar8 = (uint)*(byte *)((longlong)&param_1->field_0x78 + 1);
    uVar6 = 0;
    if (*(byte *)&param_1->field_0x78 == 4) {
      if ((*(int *)((longlong)&self->field_0x5c0 + 4) != 0) || (param_2 != 0)) goto LAB_18013db6a;
      *(undefined4 *)((longlong)&self->field_0x5c0 + 4) = 1;
      CProgram__Error((CProgram *)self,(CNode *)param_1->field_0x70,0x1196,
                      "invalid reference to input semantic \'%s%d\'");
    }
    else {
LAB_18013da23:
      uVar5 = uVar6;
      if (uVar7 != 3) {
        if (uVar7 == 1) goto LAB_18013dac2;
        if (uVar7 != 0) goto LAB_18013db6a;
        goto LAB_18013dc24;
      }
      if (((uVar8 - 1 < 3) && (*(int *)&param_1->field_0x10 == 3)) &&
         (*(ushort *)&self->field_0xf0 < 0x104)) {
        uVar6 = *(uint *)&self->field_0x5b8;
        if (uVar6 == 0xffffffff) {
          uVar6 = CBaseProgram__AddPool((CBaseProgram *)self,"spec",0x51,0xffffffff,uVar12);
          *(uint *)&self->field_0x5b8 = uVar6;
          if (uVar6 == 0xffffffff) {
            return -0x7ff8fff2;
          }
        }
        *(undefined4 *)((longlong)&param_1->field_0x8 + 4) = 0;
        uVar7 = 5;
        *(uint *)(param_1->pad_0x0 + 4) = uVar6;
        *(uint *)&param_1->field_0x10 = uVar8 - 1;
        goto LAB_18013db6a;
      }
      if (((uVar8 < *(uint *)((longlong)&self->field_0x50 + 4)) || (param_2 != 0)) ||
         (*(int *)((longlong)&self->field_0x5c0 + 4) != 0)) goto LAB_18013db6a;
      *(undefined4 *)((longlong)&self->field_0x5c0 + 4) = 1;
      CProgram__Error((CProgram *)self,(CNode *)param_1->field_0x70,0x1196,
                      "\'texcoord\' reference exceeds valid range for self shader model (max: %i)");
    }
    uVar5 = 1;
  }
LAB_18013db6a:
  if (0xffff < uVar8) {
    uVar5 = 1;
  }
  *(uint *)&param_1->field_0x78 = uVar8 << 8 | uVar7;
  return -(uint)(uVar5 != 0) & 0x80004005;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__InitCaps
// Address: 18013dc40   Size: 185 bytes
// Mangled: ?InitCaps@CPSLegacyProgram@D3DXShader@@MEAAJXZ
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CPSLegacyProgram__InitCaps(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__InitCaps(CPSLegacyProgram *self)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  
  uVar4 = *(uint *)&self->field_0xf0;
  uVar2 = *(uint *)(self->pad_0x70 + 0x14);
  uVar5 = 0;
  puVar1 = (uint *)((longlong)&self->field_0xf0 + 4);
  *puVar1 = *puVar1 | 0x100;
  uVar7 = uVar4 & 0xffff;
  uVar6 = 8;
  *(uint *)&self->field_0x158 = uVar4;
  *(uint *)&self->field_0x88 = *(uint *)&self->field_0x88 | 8;
  *(undefined4 *)&self->field_0x40 = 2;
  *(undefined8 *)((longlong)&self->field_0x40 + 4) = 0x18;
  *(undefined4 *)&self->field_0x50 = 8;
  *(undefined4 *)&self->field_0x60 = 1;
  *(undefined4 *)(self->pad_0x70 + 0xc) = 0x40;
  if (uVar7 == 0x104) {
    uVar3 = 6;
    uVar4 = uVar2 & 0xff71ffda | 0x1671fc9a;
  }
  else {
    uVar4 = 0;
    if (uVar7 == 0x101) {
      uVar4 = 0x20000;
    }
    uVar5 = 2;
    uVar3 = 4;
    uVar4 = uVar4 | uVar2 & 0xfffd2fde | 0x16712c8a | 0x208c0014;
    uVar6 = 6;
  }
  *(undefined4 *)((longlong)&self->field_0x50 + 4) = uVar3;
  *(undefined4 *)(self->pad_0x58 + 4) = uVar6;
  *(undefined4 *)((longlong)&self->field_0x60 + 4) = uVar3;
  *(undefined4 *)&self->field_0x68 = uVar5;
  *(uint *)(self->pad_0x70 + 0x14) = uVar4;
  return 0;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__InitZs
// Address: 18013dd00   Size: 140 bytes
// Mangled: ?InitZs@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__InitZs(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__InitZs(CPSLegacyProgram *self)

{
  uint *puVar1;
  longlong lVar2;
  uint uVar3;
  long lVar4;
  ulonglong uVar5;
  
  uVar5 = 0;
  do {
    if (*(uint *)((longlong)&self->field_0x60 + 4) <= (uint)uVar5) {
      return 0;
    }
    puVar1 = *(uint **)(self->field_0x2e0 + uVar5 * 8);
    if (puVar1 != (uint *)0x0) {
      uVar3 = *puVar1 & 0xfff00000;
      if ((((uVar3 == 0x60500000) || (uVar3 == 0x60000000)) &&
          (lVar2 = *(longlong *)
                    (self->field_0x20 +
                    (ulonglong)
                    *(uint *)(*(longlong *)(puVar1 + 2) + (ulonglong)(*puVar1 & 0xfffff) * 4) * 8),
          *(int *)(lVar2 + 4) == *(int *)&self->field_0xa0)) &&
         (lVar4 = UpPropZ(self,(CInstruction **)self->field_0x2d8,*(uint *)&self->field_0x2c8,
                          *(uint *)(lVar2 + 0xc)), lVar4 < 0)) {
        return lVar4;
      }
    }
    uVar5 = (ulonglong)((uint)uVar5 + 1);
  } while( true );
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__InitialCluster
// Address: 18013dd94   Size: 1203 bytes
// Mangled: ?InitialCluster@CPSLegacyProgram@D3DXShader@@IEAAHKH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: int __cdecl D3DXShader__CPSLegacyProgram__InitialCluster(unsigned long,int) __ptr64 */

int __thiscall
D3DXShader__CPSLegacyProgram__InitialCluster(CPSLegacyProgram *self,ulong param_1,int param_2)

{
  CInstruction *pCVar1;
  uint *puVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  CArgument *pCVar8;
  ulonglong uVar9;
  uint *puVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulong uVar15;
  int iVar16;
  longlong lVar17;
  uint uVar18;
  undefined1 auStackY_c8[32];
  uint local_98 [6];
  CInstruction *local_80 [12];
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStackY_c8;
  uVar7 = 0;
  uVar15 = param_1;
  do {
    if (uVar15 == 0) break;
    uVar7 = uVar7 + 1;
    uVar15 = uVar15 & uVar15 - 1;
  } while (uVar7 < 7);
  if ((uVar7 < 7) && (uVar18 = *(uint *)((longlong)&self[1].field_0x28 + 4), uVar18 - uVar7 < 7)) {
    uVar14 = 0;
    uVar13 = 0;
    local_80[0] = (CInstruction *)0x0;
    local_80[1] = (CInstruction *)0x0;
    uVar9 = 0;
    local_80[2] = (CInstruction *)0x0;
    local_80[3] = (CInstruction *)0x0;
    local_80[4] = (CInstruction *)0x0;
    local_80[5] = (CInstruction *)0x0;
    local_80[6] = (CInstruction *)0x0;
    local_80[7] = (CInstruction *)0x0;
    local_80[8] = (CInstruction *)0x0;
    local_80[9] = (CInstruction *)0x0;
    local_80[10] = (CInstruction *)0x0;
    local_80[0xb] = (CInstruction *)0x0;
    while( true ) {
      uVar7 = (uint)uVar9;
      uVar12 = (uint)uVar13;
      uVar6 = (uint)uVar14;
      if (uVar18 <= uVar7) break;
      pCVar1 = *(CInstruction **)
                (self->field_0x28 + (ulonglong)*(uint *)(self->pad_0x408 + uVar9 * 4 + 0x1c4) * 8);
      uVar4 = *(uint *)pCVar1->pad_0x0 & 0xfff00000;
      if ((param_1 >> (uVar7 & 0x1f) & 1) == 0) {
        if (uVar4 == 0x11000000) {
          return 0;
        }
        if (uVar4 != 0x72100000) {
          lVar11 = *(longlong *)
                    (self->field_0x20 +
                    (ulonglong)
                    *(uint *)(pCVar1->field_0x8 +
                             (ulonglong)(*(uint *)pCVar1->pad_0x0 & 0xfffff) * 4) * 8);
          if (*(char *)(lVar11 + 0x78) != '\x03') {
            return 0;
          }
          if (*(int *)(lVar11 + 0x3c) != 0) {
            return 0;
          }
        }
        if (5 < uVar6) {
          return 0;
        }
        local_80[uVar14] = pCVar1;
        uVar14 = (ulonglong)(uVar6 + 1);
      }
      else {
        if (*(int *)&pCVar1->field_0x40 == 1) {
          return 0;
        }
        if (5 < uVar12) {
          return 0;
        }
        local_80[uVar13 + 6] = pCVar1;
        uVar13 = (ulonglong)(uVar12 + 1);
      }
      uVar9 = (ulonglong)(uVar7 + 1);
    }
    local_98[0] = 0xffffffff;
    local_98[1] = 0xffffffff;
    local_98[2] = 0xffffffff;
    local_98[3] = 0xffffffff;
    local_98[4] = 0xffffffff;
    local_98[5] = 0xffffffff;
    iVar5 = AssignSampler(self,(CInstruction **)self->field_0x2d8,local_98,local_80,uVar6,0);
    if ((((iVar5 != 0) &&
         (iVar5 = AssignSampler(self,(CInstruction **)self->field_0x2e0,local_98,local_80 + 6,uVar12
                                ,0), iVar5 != 0)) &&
        (iVar5 = AssignSampler(self,(CInstruction **)self->field_0x2d8,local_98,local_80,uVar6,1),
        iVar5 != 0)) &&
       (((iVar5 = AssignSampler(self,(CInstruction **)self->field_0x2e0,local_98,local_80 + 6,uVar12
                                ,1), iVar5 != 0 &&
         (iVar5 = AssignSampler(self,(CInstruction **)self->field_0x2d8,local_98,local_80,uVar6,2),
         iVar5 != 0)) &&
        (iVar5 = AssignSampler(self,(CInstruction **)self->field_0x2e0,local_98,local_80 + 6,uVar12,
                               2), iVar5 != 0)))) {
      if (param_2 == 0) {
        uVar9 = 0;
        local_80[6] = (CInstruction *)0x0;
        local_80[7] = (CInstruction *)0x0;
        local_80[8] = (CInstruction *)0x0;
        local_80[9] = (CInstruction *)0x0;
        local_80[10] = (CInstruction *)0x0;
        local_80[0xb] = (CInstruction *)0x0;
        local_80[0] = (CInstruction *)0x0;
        local_80[1] = (CInstruction *)0x0;
        local_80[2] = (CInstruction *)0x0;
        local_80[3] = (CInstruction *)0x0;
        local_80[4] = (CInstruction *)0x0;
        local_80[5] = (CInstruction *)0x0;
        while( true ) {
          uVar13 = 0xffffffff;
          uVar7 = (uint)uVar9;
          if (5 < uVar7) break;
          puVar10 = *(uint **)(self->field_0x2d8 + uVar9 * 8);
          if (puVar10 == (uint *)0x0) {
            if (*(longlong *)(self->field_0x2e0 + uVar9 * 8) != 0) {
              uVar18 = 0;
              goto LAB_18013e034;
            }
          }
          else {
            uVar18 = *puVar10 & 0xfff00000;
LAB_18013e034:
            uVar12 = 0;
            puVar2 = *(uint **)(self->field_0x2e0 + uVar9 * 8);
            if (puVar2 != (uint *)0x0) {
              uVar12 = *puVar2 & 0xfff00000;
            }
            iVar5 = IsTextureInst(uVar18);
            if (iVar5 == 0) {
              iVar5 = IsTextureInst(uVar12);
              if (iVar5 == 0) goto LAB_18013e1c3;
            }
            else {
              pCVar1 = *(CInstruction **)
                        (self->field_0x20 + (ulonglong)**(uint **)(puVar10 + 2) * 8);
              uVar6 = CBaseProgram__AddArgument
                                ((CBaseProgram *)self,*(uint *)(pCVar1->pad_0x0 + 4),
                                 *(uint *)((longlong)&pCVar1->field_0x8 + 4),
                                 *(uint *)&pCVar1->field_0x10,*(double *)pCVar1->pad_0x20);
              uVar13 = (ulonglong)uVar6;
              if (uVar6 == 0xffffffff) {
                return 0;
              }
              lVar11 = self->field_0x2d8;
              uVar14 = 0;
              if ((**(uint **)(lVar11 + uVar9 * 8) & 0xfffff) != 0) {
                do {
                  *(uint *)(*(longlong *)(*(longlong *)(lVar11 + uVar9 * 8) + 8) + uVar14 * 4) =
                       uVar6;
                  uVar4 = (int)uVar14 + 1;
                  uVar14 = (ulonglong)uVar4;
                  lVar11 = self->field_0x2d8;
                } while (uVar4 < (**(uint **)(lVar11 + uVar9 * 8) & 0xfffff));
              }
              lVar11 = self->field_0x20;
              local_80[uVar9 + 6] = pCVar1;
              pCVar8 = *(CArgument **)(lVar11 + uVar13 * 8);
              CArgument__Initialize(pCVar8,(CArgument *)pCVar1);
              *(uint *)((longlong)&pCVar8->field_0x8 + 4) = uVar7;
            }
            iVar5 = IsTextureInst(uVar12);
            iVar16 = (int)uVar13;
            if (iVar5 != 0) {
              pCVar1 = *(CInstruction **)
                        (self->field_0x20 +
                        (ulonglong)**(uint **)(*(longlong *)(self->field_0x2e0 + uVar9 * 8) + 8) * 8
                        );
              if (iVar16 == -1) {
                uVar12 = CBaseProgram__AddArgument
                                   ((CBaseProgram *)self,*(uint *)(pCVar1->pad_0x0 + 4),
                                    *(uint *)((longlong)&pCVar1->field_0x8 + 4),
                                    *(uint *)&pCVar1->field_0x10,*(double *)pCVar1->pad_0x20);
                uVar13 = (ulonglong)uVar12;
                if (uVar12 == 0xffffffff) {
                  return 0;
                }
              }
              lVar11 = self->field_0x2e0;
              uVar14 = 0;
              if ((**(uint **)(lVar11 + uVar9 * 8) & 0xfffff) != 0) {
                do {
                  *(int *)(*(longlong *)(*(longlong *)(lVar11 + uVar9 * 8) + 8) + uVar14 * 4) =
                       (int)uVar13;
                  uVar12 = (int)uVar14 + 1;
                  uVar14 = (ulonglong)uVar12;
                  lVar11 = self->field_0x2e0;
                } while (uVar12 < (**(uint **)(lVar11 + uVar9 * 8) & 0xfffff));
              }
              local_80[uVar9] = pCVar1;
              iVar5 = IsTextureInst(uVar18);
              iVar16 = (int)uVar13;
              if (iVar5 == 0) {
                pCVar8 = *(CArgument **)(self->field_0x20 + (uVar13 & 0xffffffff) * 8);
                CArgument__Initialize(pCVar8,(CArgument *)pCVar1);
                *(uint *)((longlong)&pCVar8->field_0x8 + 4) = uVar7;
              }
            }
            if (iVar16 == -1) {
              return 0;
            }
          }
LAB_18013e1c3:
          uVar9 = (ulonglong)(uVar7 + 1);
        }
        lVar11 = 0;
        lVar17 = 6;
        do {
          lVar3 = *(longlong *)((longlong)local_80 + lVar11 + 0x30);
          if (lVar3 != 0) {
            *(undefined4 *)(lVar3 + 4) = *(undefined4 *)((longlong)&self->field_0x88 + 4);
          }
          if (*(longlong *)((longlong)local_80 + lVar11) != 0) {
            *(undefined4 *)(*(longlong *)((longlong)local_80 + lVar11) + 4) =
                 *(undefined4 *)((longlong)&self->field_0x88 + 4);
          }
          lVar11 = lVar11 + 8;
          lVar17 = lVar17 + -1;
        } while (lVar17 != 0);
      }
      *(undefined4 *)&self->field_0x2c8 = 6;
      *(undefined4 *)((longlong)&self->field_0x2c8 + 4) = 6;
      return 1;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__InstSearch
// Address: 18013e250   Size: 296 bytes
// Mangled: ?InstSearch@CPSLegacyProgram@D3DXShader@@IEAAPEAVCInstruction@2@PEAPEAV32@IPEAIIH@Z
// ==========================================================================
/* protected: class D3DXShader__CInstruction * __ptr64 __cdecl
   D3DXShader__CPSLegacyProgram__InstSearch(class D3DXShader__CInstruction * __ptr64 *
   __ptr64,unsigned int,unsigned int * __ptr64,unsigned int,int) __ptr64 */

CInstruction * __thiscall
D3DXShader__CPSLegacyProgram__InstSearch
          (CPSLegacyProgram *self,CInstruction **param_1,uint param_2,uint *param_3,uint param_4,
          int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  CInstruction *pCVar4;
  longlong lVar5;
  bool bVar6;
  bool bVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  ulonglong uVar13;
  
  uVar10 = 0;
  do {
    if (param_2 <= uVar10) {
      return (CInstruction *)0x0;
    }
    pCVar4 = param_1[uVar10];
    if ((pCVar4 != (CInstruction *)0x0) && (uVar1 = *(uint *)&pCVar4->field_0x10, param_4 <= uVar1))
    {
      if (param_4 == 0) {
        return pCVar4;
      }
      uVar13 = (ulonglong)param_4;
      puVar12 = param_3;
      bVar7 = true;
      do {
        uVar9 = 0;
        uVar2 = *puVar12;
        lVar5 = *(longlong *)(self->field_0x20 + (ulonglong)uVar2 * 8);
        if (param_5 == 0) {
          uVar11 = 0;
          uVar9 = 0;
          if (uVar1 != 0) {
            puVar8 = (uint *)pCVar4->field_0x18;
            do {
              uVar3 = *puVar8;
              uVar9 = uVar11;
              if (((uVar3 == uVar2) && (*(int *)(lVar5 + 0x3c) == 0)) ||
                 ((uVar3 == *(uint *)(lVar5 + 0x38) &&
                  (*(int *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar3 * 8) + 0x3c) == 0))))
              break;
              uVar11 = uVar11 + 1;
              puVar8 = puVar8 + 1;
              uVar9 = uVar11;
            } while (uVar11 < uVar1);
          }
          bVar6 = bVar7;
          if (uVar9 == uVar1) {
            bVar6 = false;
          }
        }
        else {
          if (uVar1 != 0) {
            puVar8 = (uint *)pCVar4->field_0x18;
            do {
              if ((*puVar8 == uVar2) || (*puVar8 == *(uint *)(lVar5 + 0x38))) break;
              uVar9 = uVar9 + 1;
              puVar8 = puVar8 + 1;
            } while (uVar9 < uVar1);
          }
          bVar6 = false;
          if (uVar9 != uVar1) {
            bVar6 = bVar7;
          }
        }
        puVar12 = puVar12 + 1;
        uVar13 = uVar13 - 1;
        bVar7 = bVar6;
      } while (uVar13 != 0);
      if (bVar6) {
        return pCVar4;
      }
    }
    uVar10 = uVar10 + 1;
  } while( true );
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__IsDependentOnPhase2
// Address: 18013e380   Size: 91 bytes
// Mangled: ?IsDependentOnPhase2@CPSLegacyProgram@D3DXShader@@IEAAHPEAVCInstruction@2@@Z
// ==========================================================================
/* protected: int __cdecl D3DXShader__CPSLegacyProgram__IsDependentOnPhase2(class
   D3DXShader__CInstruction * __ptr64) __ptr64 */

int __thiscall
D3DXShader__CPSLegacyProgram__IsDependentOnPhase2(CPSLegacyProgram *self,CInstruction *param_1)

{
  int iVar1;
  ulonglong uVar2;
  
  if (*(int *)((longlong)&param_1->field_0x40 + 4) == 1) {
    for (uVar2 = 0; (uint)uVar2 < *(uint *)param_1->pad_0x20; uVar2 = (ulonglong)((uint)uVar2 + 1))
    {
      iVar1 = IsDependentOnPhase2(self,*(CInstruction **)
                                        (self->field_0x28 +
                                        (ulonglong)
                                        *(uint *)(*(longlong *)(param_1->pad_0x20 + 8) + uVar2 * 4)
                                        * 8));
      if (iVar1 != 0) goto LAB_18013e3c6;
    }
    iVar1 = 0;
  }
  else {
LAB_18013e3c6:
    iVar1 = 1;
  }
  return iVar1;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__LegacyChildParentInfo
// Address: 18013e4c4   Size: 402 bytes
// Mangled: ?LegacyChildParentInfo@CPSLegacyProgram@D3DXShader@@IEAAJPEAPEAVCInstruction@2@I@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__LegacyChildParentInfo(class
   D3DXShader__CInstruction * __ptr64 * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CPSLegacyProgram__LegacyChildParentInfo
          (CPSLegacyProgram *self,CInstruction **param_1,uint param_2)

{
  longlong lVar1;
  uint uVar2;
  CInstruction *pCVar3;
  uint uVar4;
  long lVar5;
  uchar *_Dst;
  uint *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  CInstruction **ppCVar11;
  undefined1 auStack_458[32];
  uint local_438 [256];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_458;
  uVar10 = 0;
  if (param_2 != 0) {
    ppCVar11 = param_1;
    do {
      pCVar3 = *ppCVar11;
      if (pCVar3 != (CInstruction *)0x0) {
        uVar7 = 0;
        if (*(int *)&pCVar3->field_0x10 != 0) {
          do {
            lVar1 = uVar7 * 4;
            uVar9 = (int)uVar7 + 1;
            uVar7 = (ulonglong)uVar9;
            *(uint *)(*(longlong *)
                       (self->field_0x20 + (ulonglong)*(uint *)(pCVar3->field_0x18 + lVar1) * 8) +
                     0x48) = uVar10;
          } while (uVar9 < *(uint *)&pCVar3->field_0x10);
        }
        *(undefined4 *)(pCVar3->pad_0x20 + 0x10) = 0;
        *(undefined4 *)pCVar3->pad_0x20 = 0;
      }
      uVar10 = uVar10 + 1;
      ppCVar11 = ppCVar11 + 1;
    } while (uVar10 < param_2);
  }
  uVar7 = 0;
  if (*(int *)&self->field_0xc != 0) {
    do {
      lVar1 = *(longlong *)(self->field_0x20 + uVar7 * 8);
      if (*(int *)(lVar1 + 0x38) != -1) {
        *(undefined4 *)(lVar1 + 0x48) =
             *(undefined4 *)
              (*(longlong *)(self->field_0x20 + (ulonglong)*(uint *)(lVar1 + 0x38) * 8) + 0x48);
      }
      uVar10 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar10;
    } while (uVar10 < *(uint *)&self->field_0xc);
  }
  uVar7 = 0;
  do {
    uVar10 = (uint)uVar7;
    if (param_2 <= uVar10) {
      return 0;
    }
    pCVar3 = param_1[uVar7];
    if (pCVar3 != (CInstruction *)0x0) {
      uVar7 = 0;
      uVar8 = 0;
      while( true ) {
        uVar9 = (uint)uVar7;
        if (*(uint *)(pCVar3->pad_0x0 + 4) <= (uint)uVar8) break;
        uVar2 = *(uint *)(*(longlong *)
                           (self->field_0x20 +
                           (ulonglong)*(uint *)(pCVar3->field_0x8 + uVar8 * 4) * 8) + 0x48);
        if (uVar2 != 0xffffffff) {
          uVar4 = 0;
          if (uVar9 != 0) {
            puVar6 = local_438;
            do {
              if (*puVar6 == uVar2) break;
              uVar4 = uVar4 + 1;
              puVar6 = puVar6 + 1;
            } while (uVar4 < uVar9);
          }
          if (uVar4 == uVar9) {
            local_438[uVar7] = uVar2;
            uVar7 = (ulonglong)(uVar9 + 1);
          }
          lVar5 = AddChild(param_1[uVar2],uVar10);
          if (lVar5 < 0) {
            return lVar5;
          }
        }
        uVar8 = (ulonglong)((uint)uVar8 + 1);
      }
      _Dst = D3DXCore__CAlloc__Alloc(CInstruction__s_pAlloc,uVar9 * 4,0x10);
      *(uchar **)(pCVar3->pad_0x20 + 8) = _Dst;
      if (_Dst == (uchar *)0x0) {
        return -0x7ff8fff2;
      }
      memcpy(_Dst,local_438,uVar7 << 2);
      *(uint *)pCVar3->pad_0x20 = uVar9;
    }
    uVar7 = (ulonglong)(uVar10 + 1);
  } while( true );
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__MarkCoIssues
// Address: 18013e660   Size: 820 bytes
// Mangled: ?MarkCoIssues@CPSLegacyProgram@D3DXShader@@IEAAJPEAPEAVCInstruction@2@IIPEAI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__MarkCoIssues(class D3DXShader__CInstruction
   * __ptr64 * __ptr64,unsigned int,unsigned int,unsigned int * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CPSLegacyProgram__MarkCoIssues
          (CPSLegacyProgram *self,CInstruction **param_1,uint param_2,uint param_3,uint *param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  CInstruction **ppCVar6;
  ulonglong uVar7;
  uint *puVar8;
  uint uVar9;
  ulonglong uVar10;
  CInstruction *pCVar11;
  CInstruction *pCVar12;
  uint *puVar13;
  ulonglong uVar14;
  CInstruction *pCVar15;
  
  uVar10 = (ulonglong)param_2;
  if (param_4 != (uint *)0x0) {
    *param_4 = 0;
  }
  if (param_3 != 0) {
    if ((param_4 == (uint *)0x0) && (param_2 < param_3)) {
      ppCVar6 = param_1 + uVar10;
      uVar7 = (ulonglong)(param_3 - param_2);
      do {
        if (*ppCVar6 != (CInstruction *)0x0) {
          *(undefined4 *)&(*ppCVar6)->field_0x40 = 0;
        }
        ppCVar6 = ppCVar6 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    if (param_2 < param_3 - 1) {
      do {
        pCVar11 = (CInstruction *)0x0;
        pCVar15 = param_1[uVar10];
        if (pCVar15 != (CInstruction *)0x0) {
          if (param_4 != (uint *)0x0) {
            *param_4 = *param_4 + 1;
          }
          do {
            uVar9 = (uint)uVar10;
            if (param_3 - 1 <= uVar9) break;
            uVar9 = uVar9 + 1;
            uVar10 = (ulonglong)uVar9;
            pCVar11 = param_1[uVar10];
          } while (pCVar11 == (CInstruction *)0x0);
          bVar2 = false;
          uVar10 = (ulonglong)(uVar9 - 1);
          if (pCVar11 != (CInstruction *)0x0) {
            if (param_4 == (uint *)0x0) {
              *(undefined4 *)&pCVar15->field_0x40 = 0;
              *(undefined4 *)&pCVar11->field_0x40 = 0;
            }
            uVar4 = *(uint *)pCVar15->pad_0x0 & 0xfffff;
            if (uVar4 == 1) {
              if ((*(uint *)pCVar11->pad_0x0 & 0xfffff) < 4) {
                pCVar12 = pCVar15;
                pCVar15 = pCVar11;
                bVar3 = true;
              }
              else {
LAB_18013e769:
                pCVar12 = pCVar11;
                bVar3 = bVar2;
                if ((*(uint *)pCVar11->pad_0x0 & 0xfffff) != 1) goto LAB_18013e952;
              }
              if ((((((*(short *)&self->field_0xf0 == 0x104) ||
                     (iVar5 = (*self->vftable->ViolatesPortConstraintsCoIssue)(self,pCVar15,pCVar12)
                     , iVar5 == 0)) &&
                    (uVar4 = *(uint *)pCVar15->pad_0x0 & 0xfff00000, uVar4 != 0x72100000)) &&
                   (((uVar4 != 0x72000000 && (uVar4 != 0x72e00000)) &&
                    ((uVar4 != 0x60700000 && ((uVar4 != 0x60500000 && (uVar4 != 0x60a00000))))))))
                  && (uVar4 != 0x60000000)) &&
                 ((((*(uint *)pCVar15->pad_0x0 & 0xfff00000) != 0x60f00000 &&
                   ((*(uint *)pCVar15->pad_0x0 & 0xfff00000) != 0x11000000)) &&
                  ((*(uint *)pCVar15->pad_0x0 & 0xfff00000) != 0)))) {
                bVar1 = false;
                if (*(int *)&pCVar15->field_0x10 != 0) {
                  puVar13 = (uint *)pCVar15->field_0x18;
                  uVar7 = (ulonglong)*(uint *)&pCVar15->field_0x10;
                  bVar2 = false;
                  do {
                    uVar4 = *puVar13;
                    if (*(int *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar4 * 8) + 0x10) == 3
                       ) {
                      bVar2 = true;
                    }
                    if (*(int *)(pCVar12->pad_0x0 + 4) != 0) {
                      puVar8 = (uint *)pCVar12->field_0x8;
                      uVar14 = (ulonglong)*(uint *)(pCVar12->pad_0x0 + 4);
                      do {
                        if ((*(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar8 * 8) +
                                      0x38) == uVar4) || (*puVar8 == uVar4)) {
                          bVar1 = true;
                        }
                        puVar8 = puVar8 + 1;
                        uVar14 = uVar14 - 1;
                      } while (uVar14 != 0);
                    }
                    puVar13 = puVar13 + 1;
                    uVar7 = uVar7 - 1;
                  } while (uVar7 != 0);
                }
                uVar7 = 0;
                if (*(int *)&pCVar12->field_0x10 != 0) {
                  do {
                    if (*(int *)(pCVar15->pad_0x0 + 4) != 0) {
                      puVar13 = (uint *)pCVar15->field_0x8;
                      uVar14 = (ulonglong)*(uint *)(pCVar15->pad_0x0 + 4);
                      uVar4 = *(uint *)(pCVar12->field_0x18 + uVar7 * 4);
                      do {
                        if ((*(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar13 * 8) +
                                      0x38) == uVar4) || (*puVar13 == uVar4)) {
                          bVar1 = true;
                        }
                        puVar13 = puVar13 + 1;
                        uVar14 = uVar14 - 1;
                      } while (uVar14 != 0);
                    }
                    uVar4 = (int)uVar7 + 1;
                    uVar7 = (ulonglong)uVar4;
                  } while (uVar4 < *(uint *)&pCVar12->field_0x10);
                }
                if (((!bVar1) && (!bVar2)) &&
                   (*(int *)(*(longlong *)
                              (self->field_0x20 + (ulonglong)*(uint *)pCVar12->field_0x18 * 8) +
                            0x10) == 3)) {
                  if (param_4 == (uint *)0x0) {
                    if (bVar3) {
                      *(undefined4 *)&pCVar15->field_0x40 = 1;
                    }
                    else {
                      *(undefined4 *)&pCVar12->field_0x40 = 1;
                    }
                  }
                  uVar10 = (ulonglong)uVar9;
                }
              }
            }
            else if (uVar4 != 4) goto LAB_18013e769;
          }
        }
LAB_18013e952:
        param_2 = (int)uVar10 + 1;
        uVar10 = (ulonglong)param_2;
      } while (param_2 < param_3 - 1);
    }
    if ((param_2 != param_3) && (param_4 != (uint *)0x0)) {
      *param_4 = *param_4 + 1;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__Match3xM
// Address: 18013e99c   Size: 2148 bytes
// Mangled: ?Match3xM@CPSLegacyProgram@D3DXShader@@IEAAJPEAPEAVCInstruction@2@I0I@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__Match3xM(class D3DXShader__CInstruction *
   __ptr64 * __ptr64,unsigned int,class D3DXShader__CInstruction * __ptr64 * __ptr64,unsigned int)
   __ptr64 */

long __thiscall
D3DXShader__CPSLegacyProgram__Match3xM
          (CPSLegacyProgram *self,CInstruction **param_1,uint param_2,CInstruction **param_3,
          uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  CD3DXNEW *pCVar6;
  CArgument *this_00;
  longlong lVar7;
  bool bVar8;
  CInstruction *pCVar9;
  CInstruction *pCVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  CNode *pCVar16;
  uint uVar17;
  undefined4 uVar18;
  ulonglong uVar19;
  longlong *plVar20;
  CArgument *this_01;
  char *pcVar21;
  longlong lVar22;
  longlong lVar23;
  uint uVar24;
  longlong lVar25;
  undefined1 auStackY_198[32];
  uint *local_130;
  longlong local_120;
  CInstruction *local_110;
  CInstruction **local_108;
  longlong local_100;
  longlong local_f8;
  longlong local_f0;
  longlong local_e8;
  ulonglong local_e0;
  uint local_d8 [4];
  uint local_c8 [4];
  longlong local_b8 [3];
  uint local_a0 [4];
  uint local_90 [4];
  longlong local_80 [3];
  CInstruction *local_68 [3];
  ulonglong local_50;
  
  local_50 = __security_cookie ^ (ulonglong)auStackY_198;
  local_e0 = (ulonglong)(param_4 - 1);
  local_80[2] = 0;
  local_80[0] = 0;
  local_80[1] = 0;
  local_68[2] = (CInstruction *)0x0;
  uVar13 = 0;
  local_68[0] = (CInstruction *)0x0;
  local_68[1] = (CInstruction *)0x0;
  local_110 = (CInstruction *)0x0;
  local_b8[0] = 0;
  local_b8[1] = 0;
  local_b8[2] = 0;
  local_108 = param_3;
  do {
    uVar15 = 0;
    if (param_2 <= uVar13) {
LAB_18013f132:
      lVar22 = 3;
      plVar20 = local_b8;
      do {
        if ((CInstruction *)*plVar20 != (CInstruction *)0x0) {
          CInstruction___scalar_deleting_destructor_((CInstruction *)*plVar20,(uint)uVar15);
        }
        plVar20 = plVar20 + 1;
        lVar22 = lVar22 + -1;
      } while (lVar22 != 0);
      return (long)uVar15;
    }
    pCVar9 = param_1[uVar13];
    if (pCVar9 != (CInstruction *)0x0) {
      uVar24 = *(uint *)pCVar9->pad_0x0 & 0xfffff;
      uVar11 = *(uint *)pCVar9->pad_0x0 & 0xfff00000;
      uVar17 = uVar24;
      if (uVar11 == 0x60000000) {
        uVar17 = 1;
      }
      if ((uVar17 == param_4) && (uVar11 != 0x11000000)) {
        uVar15 = 0;
        bVar8 = false;
        if (param_4 != 0) {
          lVar22 = pCVar9->field_0x8;
          local_130 = local_c8;
          lVar23 = 0;
          do {
            pCVar9 = InstSearch(self,(CInstruction **)self->field_0x2d8,*(uint *)&self->field_0x2c8,
                                (uint *)(lVar22 + (ulonglong)((int)uVar15 + uVar24) * 4),1,0);
            *(CInstruction **)((longlong)local_80 + lVar23) = pCVar9;
            if ((pCVar9 == (CInstruction *)0x0) || (*(int *)pCVar9->pad_0x0 != 0x50000003)) {
LAB_18013eba0:
              bVar8 = true;
            }
            else {
              FindTex(self,(CInstruction **)self->field_0x2d8,*(uint *)&self->field_0x2c8,pCVar9,
                      local_d8 + uVar15,local_90 + uVar15,local_68 + uVar15,0,0);
              FindTex(self,local_108,4,pCVar9,local_c8 + uVar15,local_a0 + uVar15,&local_110,1,0);
              if ((*(longlong *)((longlong)local_68 + lVar23) == 0) ||
                 ((*local_130 != local_c8[0] || (local_110 == (CInstruction *)0x0))))
              goto LAB_18013eba0;
            }
            local_130 = local_130 + 1;
            uVar17 = (int)uVar15 + 1;
            uVar15 = (ulonglong)uVar17;
            lVar23 = lVar23 + 8;
          } while (uVar17 < param_4);
          if (bVar8) goto LAB_18013f0fe;
        }
        uVar15 = 0;
        while( true ) {
          uVar11 = 0;
          uVar17 = (uint)uVar15;
          if (param_4 <= uVar17) break;
          uVar11 = *(uint *)((longlong)&self->field_0x60 + 4);
          while( true ) {
            pCVar9 = (CInstruction *)0x0;
            if (*(uint *)((longlong)&self->field_0x2c8 + 4) <= uVar11) break;
            piVar5 = *(int **)(self->field_0x2e0 + (ulonglong)uVar11 * 8);
            if (((piVar5 != (int *)0x0) && (pCVar9 = param_1[uVar13], pCVar9 != (CInstruction *)0x0)
                ) && (*piVar5 != 0)) {
              uVar14 = (ulonglong)(*(uint *)pCVar9->pad_0x0 & 0xfffff);
              uVar24 = *(uint *)(pCVar9->pad_0x0 + 4);
              if (*(int *)pCVar9->pad_0x0 == 0x72d00003) {
                uVar24 = 6;
              }
              while( true ) {
                uVar19 = 0;
                if (uVar24 <= (uint)uVar14) break;
                for (; (uint)uVar19 < (uint)piVar5[1]; uVar19 = (ulonglong)((uint)uVar19 + 1)) {
                  uVar1 = *(uint *)(*(longlong *)(piVar5 + 2) + uVar19 * 4);
                  uVar2 = *(uint *)(pCVar9->field_0x8 + uVar14 * 4);
                  if ((uVar1 == uVar2) ||
                     (*(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar1 * 8) + 0x38) ==
                      uVar2)) {
                    pCVar16 = *(CNode **)(piVar5 + 0x16);
                    pcVar21 = "unable to match texm because computed texcoord is used in shader";
                    uVar13 = 0x11ac;
                    goto LAB_18013f11a;
                  }
                }
                uVar14 = (ulonglong)((uint)uVar14 + 1);
              }
            }
            uVar11 = uVar11 + 1;
          }
          if ((uVar17 != 0) &&
             ((local_d8[uVar17 - 1] <= local_c8[0] || (local_d8[uVar15] != local_d8[uVar17 - 1] + 1)
              ))) {
            CProgram__Error((CProgram *)self,(CNode *)0x0,0x11ad,
                            "unable to match texm* because source inputs are not in appropriate texture coordinates. See ps_1_% assembly reference for more information"
                           );
LAB_18013f122:
            uVar15 = 0x80004005;
            goto LAB_18013f132;
          }
          pCVar6 = *(CD3DXNEW **)(local_80[uVar15] + 8);
          if (*(int *)(*(longlong *)
                        (self->field_0x20 +
                        (ulonglong)*(uint *)(pCVar6 + (ulonglong)local_90[uVar15] * 4) * 8) + 0x3c)
              != 0) {
            pcVar21 = 
            "cannot match to texm* because texm* cannot have source modifiers on input texcoord";
            pCVar16 = (CNode *)0x0;
            uVar13 = 0x11ae;
LAB_18013f11a:
            CProgram__Error((CProgram *)self,pCVar16,uVar13,pcVar21);
            goto LAB_18013f122;
          }
          lVar22 = *(longlong *)
                    (self->field_0x20 +
                    (ulonglong)*(uint *)(pCVar6 + (ulonglong)local_a0[uVar15] * 4) * 8);
          if ((*(int *)(lVar22 + 0x3c) != 0) && (*(int *)(lVar22 + 0x3c) != 0x60000)) {
            pcVar21 = 
            "cannot match to texm* because texm* can only have bx2 modifier on input texload";
            pCVar16 = (CNode *)0x0;
            uVar13 = 0x11af;
            goto LAB_18013f11a;
          }
          pCVar10 = CInstruction__operator_new
                              ((ulonglong)*(uint *)(pCVar6 + (ulonglong)local_a0[uVar15] * 4),pCVar6
                              );
          if (pCVar10 != (CInstruction *)0x0) {
            *(undefined8 *)pCVar10->pad_0x0 = 0;
            pCVar10->field_0x40 = 0;
            pCVar10->field_0x8 = 0;
            *(undefined4 *)&pCVar10->field_0x10 = 0;
            pCVar10->field_0x18 = 0;
            *(undefined4 *)pCVar10->pad_0x20 = 0;
            *(undefined8 *)(pCVar10->pad_0x20 + 8) = 0;
            *(undefined4 *)(pCVar10->pad_0x20 + 0x10) = 0;
            *(undefined8 *)(pCVar10->pad_0x20 + 0x18) = 0;
            *(undefined4 *)&pCVar10->field_0x48 = 0;
            *(undefined4 *)((longlong)&pCVar10->field_0x48 + 4) = 0xffffffff;
            *(undefined4 *)pCVar10->pad_0x50 = 0xffffffff;
            *(undefined4 *)(pCVar10->pad_0x50 + 4) = 0;
            pCVar10->field_0x58 = 0;
            pCVar9 = pCVar10;
          }
          local_b8[uVar15] = (longlong)pCVar9;
          if (pCVar9 == (CInstruction *)0x0) {
            uVar15 = 0x8007000e;
            goto LAB_18013f132;
          }
          if (uVar17 == param_4 - 1) {
            if (*(int *)param_1[uVar13]->pad_0x0 != 0x72d00003) {
              if (*(int *)param_1[uVar13]->pad_0x0 == 0x72c00003) {
                if (param_4 != 3) goto LAB_18013f1b3;
                uVar11 = 4;
                uVar12 = 0x72900003;
              }
              else {
                uVar11 = 4;
                if (param_4 == 1) {
                  uVar12 = 0x72b00003;
                }
                else {
                  uVar12 = 0x72500003;
                  if (param_4 != 3) {
                    uVar12 = 0x72300003;
                  }
                }
              }
              goto LAB_18013ee27;
            }
            if (param_4 != 3) {
LAB_18013f1b3:
              uVar15 = 1;
              goto LAB_18013f132;
            }
            uVar11 = CInstruction__Initialize(pCVar9,0x72a00003,9,4,0);
          }
          else {
            uVar12 = 0x72400003;
            if (param_4 != 3) {
              uVar12 = 0x72200003;
            }
            uVar11 = 0;
LAB_18013ee27:
            uVar11 = CInstruction__Initialize(pCVar9,uVar12,6,uVar11,0);
          }
          uVar15 = (ulonglong)uVar11;
          if ((int)uVar11 < 0) goto LAB_18013f132;
          uVar15 = (ulonglong)(uVar17 + 1);
        }
        if (param_4 != 0) {
          local_120 = 0;
          local_100 = 0;
          do {
            lVar23 = 0;
            iVar3 = *(int *)((longlong)local_a0 + local_100);
            uVar17 = 0;
            local_e8 = *(longlong *)((longlong)local_80 + local_120);
            lVar22 = *(longlong *)((longlong)local_b8 + local_120);
            local_f0 = *(longlong *)((longlong)local_68 + local_120);
            iVar4 = *(int *)((longlong)local_90 + local_100);
            lVar25 = 0xc;
            local_f8 = lVar22;
            do {
              uVar24 = iVar3 + uVar17;
              *(undefined4 *)(lVar23 + *(longlong *)(lVar22 + 8)) =
                   *(undefined4 *)
                    (*(longlong *)(local_e8 + 8) + (ulonglong)(uVar24 + (iVar4 - iVar3)) * 4);
              *(undefined4 *)(*(longlong *)(lVar22 + 8) + lVar25) =
                   *(undefined4 *)(*(longlong *)(local_e8 + 8) + (ulonglong)uVar24 * 4);
              this_00 = *(CArgument **)
                         (self->field_0x20 +
                         (ulonglong)*(uint *)(lVar23 + *(longlong *)(lVar22 + 8)) * 8);
              lVar7 = *(longlong *)
                       (self->field_0x20 +
                       (ulonglong)*(uint *)(*(longlong *)(lVar22 + 8) + lVar25) * 8);
              uVar24 = CBaseProgram__AddArgument
                                 ((CBaseProgram *)self,*(uint *)&self->field_0x98,0,0,0.0);
              this_01 = *(CArgument **)(self->field_0x20 + (ulonglong)uVar24 * 8);
              *(uint *)(*(longlong *)(local_f8 + 8) + lVar25) = uVar24;
              lVar22 = local_f8;
              CArgument__Initialize
                        (this_00,*(CArgument **)
                                  (self->field_0x20 +
                                  (ulonglong)*(uint *)(*(longlong *)(local_f0 + 8) + lVar23) * 8));
              uVar18 = *(undefined4 *)(lVar7 + 0x3c);
              CArgument__Initialize
                        (this_01,*(CArgument **)
                                  (self->field_0x20 +
                                  (ulonglong)
                                  *(uint *)(local_110->field_0x8 +
                                           (ulonglong)(*(uint *)local_110->pad_0x0 & 0xfffff) * 4) *
                                  8));
              *(uint *)&this_01->field_0x10 = uVar17;
              *(undefined4 *)((longlong)&this_01->field_0x38 + 4) = uVar18;
              if ((*(int *)param_1[uVar13]->pad_0x0 == 0x72d00003) && (uVar11 == param_4 - 1)) {
                *(undefined4 *)(*(longlong *)(lVar22 + 8) + 0xc + lVar25) =
                     *(undefined4 *)(param_1[uVar13]->field_0x8 + 0xc + lVar25);
              }
              uVar17 = uVar17 + 1;
              lVar25 = lVar25 + 4;
              lVar23 = lVar23 + 4;
            } while (uVar17 < 3);
            local_100 = local_100 + 4;
            local_120 = local_120 + 8;
            uVar11 = uVar11 + 1;
          } while (uVar11 < param_4);
        }
        lVar22 = 0;
        lVar25 = 4;
        lVar23 = local_b8[local_e0];
        do {
          *(undefined4 *)(lVar22 + *(longlong *)(lVar23 + 0x18)) =
               *(undefined4 *)(lVar22 + param_1[uVar13]->field_0x18);
          lVar22 = lVar22 + 4;
          lVar25 = lVar25 + -1;
        } while (lVar25 != 0);
        for (uVar17 = 0; uVar17 < param_4; uVar17 = uVar17 + 1) {
          if (local_108[local_d8[uVar17]] != (CInstruction *)0x0) goto LAB_18013f092;
        }
        lVar22 = *(longlong *)
                  (self->field_0x20 + (ulonglong)*(uint *)param_1[uVar13]->field_0x8 * 8);
        uVar17 = *(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar22 + 4) * 8) +
                          8);
        if (-1 < (char)uVar17) {
          CProgram__Error((CProgram *)self,(CNode *)0x0,0x12cc,
                          "internal error: unexpected argument type");
LAB_18013f092:
          uVar15 = 0x80004005;
          goto LAB_18013f132;
        }
        if ((uVar17 & 0x840) == 0) {
          *(uint *)(lVar22 + 0xc) = local_d8[local_e0];
        }
        else if (local_d8[local_e0] != *(uint *)(lVar22 + 0xc)) {
          pcVar21 = "cannot bind sampler to user specified stage, sampler must be bound to %i";
          if ((uVar17 >> 0xb & 1) == 0) {
            pcVar21 = "cannot bind sampler to sampler array, sampler must be bound to %i";
          }
          CProgram__Error((CProgram *)self,(CNode *)param_1[uVar13]->field_0x58,0x11a3,pcVar21);
          goto LAB_18013f092;
        }
        for (uVar17 = 0; uVar17 < param_4; uVar17 = uVar17 + 1) {
          pCVar9 = (CInstruction *)local_b8[uVar17];
          local_108[local_d8[uVar17]] = pCVar9;
          uVar11 = CBaseProgram__AddInstruction((CBaseProgram *)self,pCVar9);
          uVar15 = (ulonglong)uVar11;
          if ((int)uVar11 < 0) goto LAB_18013f132;
          local_b8[uVar17] = 0;
          param_1[uVar13] = (CInstruction *)0x0;
        }
      }
    }
LAB_18013f0fe:
    uVar13 = uVar13 + 1;
  } while( true );
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__MatchCMP
// Address: 18013f208   Size: 962 bytes
// Mangled: ?MatchCMP@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__MatchCMP(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__MatchCMP(CPSLegacyProgram *self)

{
  uint uVar1;
  undefined4 uVar2;
  longlong lVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  long lVar8;
  longlong *plVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  longlong lVar13;
  ulonglong uVar14;
  bool bVar15;
  ulonglong uVar16;
  undefined1 auStackY_1c8[32];
  uint local_178 [2];
  uint local_170 [6];
  uint local_158 [12];
  uint local_128 [28];
  CInstruction *local_b8;
  undefined4 *local_b0;
  uint *local_a8;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_1c8;
  memset(&local_b8,0,0x80);
  lVar13 = 0;
  puVar11 = local_170;
  local_178[0] = 0;
  uVar7 = 0;
  do {
    *puVar11 = uVar7;
    uVar7 = uVar7 + 1;
    puVar11 = puVar11 + 1;
  } while ((int)uVar7 < 4);
  if (*(short *)&self->field_0xf0 == 0x104) {
LAB_18013f273:
    lVar8 = 0;
  }
  else {
    uVar7 = *(uint *)((CInstruction *)self->field_0x148)->pad_0x0 & 0xfffff;
    lVar8 = CShaderProgram__MatchComplexTree
                      ((CShaderProgram *)self,(CInstruction *)self->field_0x148,
                       (D3DX_MATCHENTRY *)&DAT_1801bce70,&local_b8,local_178,local_158,local_170,
                       uVar7,0);
    if (lVar8 < 0) {
      return lVar8;
    }
    if (lVar8 == 0) {
      bVar15 = false;
      bVar6 = false;
      if (uVar7 != 0) {
        puVar11 = local_128;
        uVar14 = (ulonglong)uVar7;
        do {
          lVar3 = *(longlong *)(self->field_0x20 + (ulonglong)*puVar11 * 8);
          if (((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar3 + 4) * 8) + 8)
               & 0x100) == 0) || (*(double *)(lVar3 + 0x20) != 0.5)) {
            bVar6 = true;
          }
          else {
            bVar15 = true;
          }
          puVar11 = puVar11 + 1;
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
LAB_18013f45a:
        if ((bVar15) && (!bVar6)) {
          for (uVar10 = 1; uVar10 < uVar7; uVar10 = uVar10 + 1) {
            if (local_158[uVar10] != local_158[0]) goto LAB_18013f59a;
          }
          uVar10 = 0;
          *local_b0 = 0x10000001;
          local_b0[1] = 1;
          local_b0[4] = 1;
          *local_a8 = uVar7 | 0x70f00000;
          *(undefined4 *)local_b8->pad_0x0 = 0;
          if (*(int *)&self->field_0xc != 0) {
            plVar9 = (longlong *)self->field_0x20;
            uVar14 = (ulonglong)*(uint *)&self->field_0xc;
            do {
              if ((*(int *)&self->field_0xa0 == *(int *)(*plVar9 + 4)) &&
                 (uVar1 = *(uint *)(*plVar9 + 0xc), uVar10 <= uVar1)) {
                uVar10 = uVar1 + 1;
              }
              plVar9 = plVar9 + 1;
              uVar14 = uVar14 - 1;
            } while (uVar14 != 0);
          }
          uVar10 = CBaseProgram__AddArgument
                             ((CBaseProgram *)self,*(uint *)&self->field_0xa0,uVar10,
                              *(uint *)(*(longlong *)
                                         (self->field_0x20 +
                                         (ulonglong)**(uint **)(local_a8 + 2) * 8) + 0x10),0.0);
          **(uint **)(local_b0 + 6) = uVar10;
          **(uint **)(local_b0 + 2) = local_158[0];
          if (**(int **)(local_b0 + 6) == -1) {
            return -0x7ff8fff2;
          }
          uVar14 = (ulonglong)uVar7;
          do {
            *(undefined4 *)(lVar13 + *(longlong *)(local_a8 + 2)) = **(undefined4 **)(local_b0 + 6);
            lVar13 = lVar13 + 4;
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
          uVar10 = uVar7 * 2;
          uVar14 = (ulonglong)uVar7;
          do {
            lVar13 = *(longlong *)(self->field_0x148 + 8);
            uVar2 = *(undefined4 *)(lVar13 + (ulonglong)(uVar10 - uVar7) * 4);
            *(undefined4 *)(lVar13 + (ulonglong)(uVar10 - uVar7) * 4) =
                 *(undefined4 *)(lVar13 + (ulonglong)uVar10 * 4);
            *(undefined4 *)(*(longlong *)(self->field_0x148 + 8) + (ulonglong)uVar10 * 4) = uVar2;
            uVar10 = uVar10 + 1;
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
          *(undefined4 *)&self->field_0x5c8 = 1;
          goto LAB_18013f273;
        }
      }
    }
    else {
      lVar8 = CShaderProgram__MatchComplexTree
                        ((CShaderProgram *)self,(CInstruction *)self->field_0x148,
                         (D3DX_MATCHENTRY *)&DAT_1801bcef0,&local_b8,local_178,local_158,local_170,
                         uVar7,0);
      if (lVar8 != 0) {
        return lVar8;
      }
      bVar4 = false;
      bVar5 = false;
      if (uVar7 != 0) {
        puVar11 = local_158;
        uVar14 = (ulonglong)uVar7;
        uVar16 = (ulonglong)uVar7;
        do {
          lVar3 = *(longlong *)(self->field_0x20 + (ulonglong)*puVar11 * 8);
          if (((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar3 + 4) * 8) + 8)
               & 0x100) == 0) || (*(double *)(lVar3 + 0x20) != -0.5)) {
            bVar5 = true;
          }
          else {
            bVar4 = true;
          }
          puVar11 = puVar11 + 1;
          uVar16 = uVar16 - 1;
        } while (uVar16 != 0);
        bVar15 = false;
        bVar6 = false;
        if ((bVar4) && (!bVar5)) {
          puVar12 = local_158;
          puVar11 = local_128;
          do {
            uVar10 = *puVar12;
            *puVar12 = *puVar11;
            puVar12 = puVar12 + 1;
            *puVar11 = uVar10;
            puVar11 = puVar11 + 1;
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
        }
        puVar11 = local_128;
        uVar14 = (ulonglong)uVar7;
        do {
          lVar3 = *(longlong *)(self->field_0x20 + (ulonglong)*puVar11 * 8);
          if (((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar3 + 4) * 8) + 8)
               & 0x100) == 0) || (*(double *)(lVar3 + 0x20) != -0.5)) {
            bVar6 = true;
          }
          else {
            bVar15 = true;
          }
          puVar11 = puVar11 + 1;
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
        goto LAB_18013f45a;
      }
    }
LAB_18013f59a:
    lVar8 = 1;
  }
  return lVar8;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__MatchClip
// Address: 18013f5d4   Size: 219 bytes
// Mangled: ?MatchClip@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__MatchClip(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__MatchClip(CPSLegacyProgram *self)

{
  undefined8 *puVar1;
  long lVar2;
  uint uVar3;
  uint *puVar4;
  undefined1 auStackY_1a8[32];
  uint local_158 [2];
  uint local_150 [6];
  undefined8 local_138;
  undefined4 local_130;
  CInstruction *local_98 [16];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_1a8;
  memset(local_98,0,0x80);
  local_158[0] = 0;
  puVar4 = local_150;
  uVar3 = 0;
  lVar2 = 1;
  do {
    *puVar4 = uVar3;
    uVar3 = uVar3 + 1;
    puVar4 = puVar4 + 1;
  } while ((int)uVar3 < 4);
  if ((*(uint *)((CInstruction *)self->field_0x148)->pad_0x0 & 0xfffff) == 3) {
    lVar2 = CShaderProgram__MatchComplexTree
                      ((CShaderProgram *)self,(CInstruction *)self->field_0x148,
                       (D3DX_MATCHENTRY *)&DAT_1801bc290,local_98,local_158,(uint *)&local_138,
                       local_150,3,1);
    if (lVar2 == 0) {
      puVar1 = *(undefined8 **)(self->field_0x148 + 8);
      *puVar1 = local_138;
      *(undefined4 *)(puVar1 + 1) = local_130;
      lVar2 = 0;
    }
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__MatchComplexAdd
// Address: 18013f6b8   Size: 765 bytes
// Mangled: ?MatchComplexAdd@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__MatchComplexAdd(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__MatchComplexAdd(CPSLegacyProgram *self)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  CInstruction *pCVar7;
  uint *puVar8;
  CPSLegacyProgram *pCVar9;
  CInstruction **ppCVar10;
  CInstruction *pCVar11;
  longlong lVar12;
  ulonglong uVar13;
  uint uVar14;
  bool bVar15;
  undefined1 auStackY_1c8[32];
  uint local_178 [2];
  uint local_170 [6];
  uint local_158 [4];
  uint local_148 [4];
  uint local_138 [32];
  CInstruction *local_b8 [16];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_1c8;
  memset(local_b8,0,0x80);
  puVar8 = local_170;
  local_178[0] = 0;
  uVar2 = 0;
  do {
    *puVar8 = uVar2;
    uVar2 = uVar2 + 1;
    puVar8 = puVar8 + 1;
  } while ((int)uVar2 < 4);
  pCVar7 = (CInstruction *)self->field_0x148;
  iVar6 = 0;
  uVar2 = *(uint *)pCVar7->pad_0x0 & 0xfffff;
  pCVar9 = self;
  lVar3 = CShaderProgram__MatchComplexTree
                    ((CShaderProgram *)self,pCVar7,(D3DX_MATCHENTRY *)&DAT_1801bcf70,local_b8,
                     local_178,local_158,local_170,uVar2,0);
  if (lVar3 == 0) {
LAB_18013f7ba:
    uVar14 = 0;
    if (iVar6 != 0) {
      pCVar7 = (CInstruction *)self->field_0x20;
      uVar4 = *(uint *)(*(longlong *)
                         (self->field_0x18 +
                         (ulonglong)
                         *(uint *)(*(longlong *)(pCVar7->pad_0x0 + (ulonglong)local_148[0] * 8) + 4)
                         * 8) + 8);
      uVar14 = uVar4 >> 9 & 1;
      lVar12 = *(longlong *)
                (self->field_0x18 +
                (ulonglong)
                *(uint *)(*(longlong *)(pCVar7->pad_0x0 + (ulonglong)local_158[0] * 8) + 4) * 8);
      bVar15 = (*(uint *)(lVar12 + 8) & 0x300) != 0;
      pCVar9 = (CPSLegacyProgram *)CONCAT71((int7)((ulonglong)lVar12 >> 8),bVar15);
      if ((uVar4 & 0x300) != 0 && bVar15) {
        return 1;
      }
    }
    pCVar7 = CInstruction__operator_new((__uint64)pCVar9,(CD3DXNEW *)pCVar7);
    if (pCVar7 == (CInstruction *)0x0) {
      return -0x7ff8fff2;
    }
    *(undefined8 *)pCVar7->pad_0x0 = 0;
    pCVar7->field_0x8 = 0;
    *(undefined4 *)&pCVar7->field_0x10 = 0;
    pCVar7->field_0x18 = 0;
    *(undefined4 *)pCVar7->pad_0x20 = 0;
    *(undefined8 *)(pCVar7->pad_0x20 + 8) = 0;
    *(undefined4 *)(pCVar7->pad_0x20 + 0x10) = 0;
    *(undefined8 *)(pCVar7->pad_0x20 + 0x18) = 0;
    pCVar7->field_0x40 = 0;
    *(undefined4 *)&pCVar7->field_0x48 = 0;
    *(undefined4 *)((longlong)&pCVar7->field_0x48 + 4) = 0xffffffff;
    *(undefined4 *)pCVar7->pad_0x50 = 0xffffffff;
    *(undefined4 *)(pCVar7->pad_0x50 + 4) = 0;
    pCVar7->field_0x58 = 0;
    uVar4 = CInstruction__Initialize(pCVar7,(iVar6 + 0x703) * 0x100000 | uVar2,uVar2 * 3,uVar2,0);
    if ((-1 < (int)uVar4) &&
       (uVar4 = CInstruction__Instance(pCVar7,(CInstruction *)self->field_0x148), -1 < (int)uVar4))
    {
      if (uVar2 != 0) {
        uVar4 = uVar2 * 2;
        uVar13 = (ulonglong)uVar2;
        lVar12 = 0;
        puVar8 = local_148;
        do {
          *(undefined4 *)(lVar12 + pCVar7->field_0x18) =
               *(undefined4 *)(lVar12 + *(longlong *)(self->field_0x148 + 0x18));
          if (uVar14 == 0) {
            *(undefined4 *)(lVar12 + pCVar7->field_0x8) =
                 *(undefined4 *)((longlong)local_158 + lVar12);
            uVar5 = *puVar8;
          }
          else {
            *(uint *)(lVar12 + pCVar7->field_0x8) = *puVar8;
            uVar5 = *(uint *)((longlong)local_158 + lVar12);
          }
          lVar12 = lVar12 + 4;
          *(uint *)(pCVar7->field_0x8 + (ulonglong)(uVar4 - uVar2) * 4) = uVar5;
          puVar1 = puVar8 + 4;
          puVar8 = puVar8 + 1;
          *(uint *)(pCVar7->field_0x8 + (ulonglong)uVar4 * 4) = *puVar1;
          uVar4 = uVar4 + 1;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
      }
      pCVar11 = pCVar7;
      iVar6 = (*self->vftable->ViolatesPortConstraints)(self,pCVar7,0);
      uVar2 = (uint)pCVar11;
      if (iVar6 == 0) {
        if (local_178[0] != 0) {
          ppCVar10 = local_b8;
          uVar13 = (ulonglong)local_178[0];
          do {
            pCVar11 = *ppCVar10;
            ppCVar10 = ppCVar10 + 1;
            *(undefined4 *)pCVar11->pad_0x0 = 0;
            uVar13 = uVar13 - 1;
            uVar2 = 0;
          } while (uVar13 != 0);
        }
        if ((CInstruction *)self->field_0x148 != (CInstruction *)0x0) {
          CInstruction___scalar_deleting_destructor_((CInstruction *)self->field_0x148,uVar2);
        }
        *(CInstruction **)(self->field_0x28 + (ulonglong)*(uint *)&self->field_0x140 * 8) = pCVar7;
        goto LAB_18013f97e;
      }
      uVar4 = 1;
    }
    CInstruction___scalar_deleting_destructor_(pCVar7,uVar4);
  }
  else {
    pCVar7 = (CInstruction *)self->field_0x148;
    pCVar9 = self;
    lVar3 = CShaderProgram__MatchComplexTree
                      ((CShaderProgram *)self,pCVar7,(D3DX_MATCHENTRY *)&DAT_1801bcfd0,local_b8,
                       local_178,local_158,local_170,uVar2,0);
    iVar6 = 1;
    if (lVar3 == 0) goto LAB_18013f7ba;
LAB_18013f97e:
    uVar4 = 0;
  }
  return uVar4;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__MatchDep
// Address: 18013f9bc   Size: 1631 bytes
// Mangled: ?MatchDep@CPSLegacyProgram@D3DXShader@@IEAAJPEAPEAVCInstruction@2@I0@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__MatchDep(class D3DXShader__CInstruction *
   __ptr64 * __ptr64,unsigned int,class D3DXShader__CInstruction * __ptr64 * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CPSLegacyProgram__MatchDep
          (CPSLegacyProgram *self,CInstruction **param_1,uint param_2,CInstruction **param_3)

{
  int iVar1;
  CInstruction *pCVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  CInstruction *pCVar8;
  CInstruction *pCVar9;
  uint *puVar10;
  CPSLegacyProgram *pCVar11;
  CInstruction **ppCVar12;
  CD3DXNEW *pCVar13;
  CPSLegacyProgram *pCVar14;
  longlong lVar15;
  ulonglong uVar16;
  uint uVar17;
  uint uVar18;
  longlong lVar19;
  CArgument *pCVar20;
  char *pcVar21;
  CInstruction *pCVar22;
  ulonglong uVar23;
  uint uVar24;
  undefined4 uVar25;
  uint local_88;
  uint local_84;
  uint local_80;
  CInstruction *local_78;
  ulonglong local_70;
  CInstruction *local_68;
  int local_60 [10];
  
  local_88 = 0;
  local_78 = (CInstruction *)0x0;
  local_80 = 0;
  do {
    pCVar8 = (CInstruction *)0x0;
    if (param_2 <= local_80) {
LAB_18013fff9:
      return (long)pCVar8;
    }
    uVar16 = (ulonglong)local_80;
    pCVar9 = (CInstruction *)0x0;
    pCVar2 = param_1[uVar16];
    if (pCVar2 != (CInstruction *)0x0) {
      uVar24 = *(uint *)pCVar2->pad_0x0 & 0xfffff;
      puVar10 = &local_88;
      pCVar11 = self;
      pCVar13 = (CD3DXNEW *)param_3;
      local_70 = uVar16;
      FindTex(self,param_3,4,pCVar2,puVar10,&local_84,&local_78,1,1);
      uVar25 = (undefined4)((ulonglong)puVar10 >> 0x20);
      if (local_78 == (CInstruction *)0x0) {
        if (uVar24 == 2) {
          ppCVar12 = (CInstruction **)self->field_0x2d8;
          uVar5 = *(uint *)&self->field_0x2c8;
          lVar15 = param_1[uVar16]->field_0x8;
          local_68 = (CInstruction *)0x0;
          pCVar8 = InstSearch(self,ppCVar12,uVar5,(uint *)(lVar15 + 8),1,0);
          pCVar9 = InstSearch(self,ppCVar12,uVar5,(uint *)(lVar15 + 0xc),1,0);
          if ((pCVar8 != (CInstruction *)0x0) && (pCVar9 != (CInstruction *)0x0)) {
            FindTex(self,param_3,4,pCVar8,&local_88,&local_84,&local_68,1,1);
            pCVar2 = local_68;
            if (local_68 != (CInstruction *)0x0) {
              puVar10 = &local_88;
              pCVar11 = self;
              pCVar13 = (CD3DXNEW *)param_3;
              FindTex(self,param_3,4,pCVar9,puVar10,&local_84,&local_78,1,1);
              uVar25 = (undefined4)((ulonglong)puVar10 >> 0x20);
              if (pCVar2 == local_78) {
                uVar16 = local_70;
                goto LAB_18013fb9e;
              }
            }
          }
        }
      }
      else if (uVar24 != 2) {
LAB_18013fb9e:
        pCVar2 = local_78;
        if (local_78 != (CInstruction *)0x0) {
          if (uVar24 == 3) {
            pCVar22 = param_1[uVar16];
            uVar5 = *(uint *)pCVar22->pad_0x0 & 0xfff00000;
            if ((uVar5 == 0x60f00000) || (uVar5 == 0x60a00000)) {
              bVar3 = true;
              for (uVar5 = 0; uVar5 < 3; uVar5 = uVar5 + 1) {
                pCVar13 = (CD3DXNEW *)
                          (ulonglong)*(uint *)(pCVar22->field_0x8 + (ulonglong)(uVar5 + 3) * 4);
                pCVar11 = *(CPSLegacyProgram **)(self->field_0x20 + (longlong)pCVar13 * 8);
                bVar4 = false;
                if (*(uint *)&pCVar11->field_0x10 == uVar5) {
                  bVar4 = bVar3;
                }
                bVar3 = bVar4;
                if ((*(int *)(pCVar11->pad_0x30 + 0xc) != 0) &&
                   (*(int *)(pCVar11->pad_0x30 + 0xc) != 0x60000)) {
                  pcVar21 = 
                  "cannot match to texreg2rgb instruction because can only have input modifier _bx2"
                  ;
                  goto LAB_18013ff93;
                }
              }
              if (bVar3) {
                if (*(ushort *)&self->field_0xf0 < 0x102) {
                  CProgram__Error((CProgram *)self,(CNode *)pCVar22->field_0x58,0x11b8,
                                  "expression can only be map to texreg2rgb, but self instruction is not supported on 1_%i"
                                  ,CONCAT44(uVar25,(uint)*(byte *)&self->field_0xf0));
LAB_18013ffa5:
                  pCVar8 = (CInstruction *)0x80004005;
                }
                else {
                  pCVar9 = CInstruction__operator_new((__uint64)pCVar11,pCVar13);
                  if (pCVar9 != (CInstruction *)0x0) {
                    *(undefined8 *)pCVar9->pad_0x0 = 0;
                    pCVar9->field_0x8 = 0;
                    *(undefined4 *)&pCVar9->field_0x10 = 0;
                    pCVar9->field_0x18 = 0;
                    *(undefined4 *)pCVar9->pad_0x20 = 0;
                    *(undefined8 *)(pCVar9->pad_0x20 + 8) = 0;
                    *(undefined4 *)(pCVar9->pad_0x20 + 0x10) = 0;
                    *(undefined8 *)(pCVar9->pad_0x20 + 0x18) = 0;
                    pCVar9->field_0x40 = 0;
                    *(undefined4 *)&pCVar9->field_0x48 = 0;
                    *(undefined4 *)((longlong)&pCVar9->field_0x48 + 4) = 0xffffffff;
                    *(undefined4 *)pCVar9->pad_0x50 = 0xffffffff;
                    *(undefined4 *)(pCVar9->pad_0x50 + 4) = 0;
                    pCVar9->field_0x58 = 0;
                    uVar5 = CInstruction__Initialize(pCVar9,0x72600003,6,4,0);
                    pCVar8 = (CInstruction *)(ulonglong)uVar5;
                    if (-1 < (int)uVar5) goto LAB_18013fdb4;
                    goto LAB_18013ffec;
                  }
LAB_18013ffdf:
                  pCVar9 = (CInstruction *)0x0;
LAB_18013ffe2:
                  pCVar8 = (CInstruction *)0x8007000e;
LAB_18013ffe7:
                  if (pCVar9 != (CInstruction *)0x0) goto LAB_18013ffec;
                }
                goto LAB_18013fff9;
              }
            }
          }
          else if ((uVar24 == 2) &&
                  (pCVar22 = param_1[uVar16], (*(uint *)pCVar22->pad_0x0 & 0xfff00000) == 0x60500000
                  )) {
            bVar3 = true;
            local_60[0] = 3;
            local_60[1] = 0;
            local_60[2] = 1;
            local_60[3] = uVar24;
            pCVar14 = (CPSLegacyProgram *)0x0;
            bVar4 = bVar3;
            while (uVar5 = (uint)pCVar14, uVar5 < 2) {
              if (uVar5 == 0) {
                puVar10 = (uint *)pCVar8->field_0x8;
              }
              else {
                puVar10 = (uint *)pCVar9->field_0x8;
              }
              lVar15 = *(longlong *)(self->field_0x20 + (ulonglong)*puVar10 * 8);
              iVar1 = *(int *)(lVar15 + 0x10);
              if (iVar1 != local_60[(longlong)pCVar14]) {
                bVar3 = false;
              }
              if (iVar1 != local_60[(longlong)((longlong)&pCVar14->vftable + 2)]) {
                bVar4 = false;
              }
              if (*(int *)(lVar15 + 0x3c) != 0) {
                pcVar21 = 
                "cannot match to texreg2ar or texreg2gb instruction because cannot have input modifiers"
                ;
LAB_18013ff93:
                CProgram__Error((CProgram *)self,(CNode *)pCVar22->field_0x58,0x11b7,pcVar21);
                goto LAB_18013ffa5;
              }
              pCVar11 = pCVar14;
              pCVar14 = (CPSLegacyProgram *)(ulonglong)(uVar5 + 1);
            }
            if ((bVar3) || (bVar4)) {
              pCVar9 = CInstruction__operator_new((__uint64)pCVar11,(CD3DXNEW *)pCVar14);
              if (pCVar9 == (CInstruction *)0x0) goto LAB_18013ffdf;
              *(undefined8 *)pCVar9->pad_0x0 = 0;
              pCVar9->field_0x8 = 0;
              *(undefined4 *)&pCVar9->field_0x10 = 0;
              pCVar9->field_0x18 = 0;
              *(undefined4 *)pCVar9->pad_0x20 = 0;
              *(undefined8 *)(pCVar9->pad_0x20 + 8) = 0;
              *(undefined4 *)(pCVar9->pad_0x20 + 0x10) = 0;
              *(undefined8 *)(pCVar9->pad_0x20 + 0x18) = 0;
              pCVar9->field_0x40 = 0;
              *(undefined4 *)&pCVar9->field_0x48 = 0;
              *(undefined4 *)((longlong)&pCVar9->field_0x48 + 4) = 0xffffffff;
              *(undefined4 *)pCVar9->pad_0x50 = 0xffffffff;
              *(undefined4 *)(pCVar9->pad_0x50 + 4) = 0;
              pCVar9->field_0x58 = 0;
              uVar5 = CInstruction__Initialize(pCVar9,(-(uint)bVar4 & 0x100000) + 0x72700002,4,4,0);
              pCVar8 = (CInstruction *)(ulonglong)uVar5;
              if (-1 < (int)uVar5) {
LAB_18013fdb4:
                uVar5 = local_88;
                lVar15 = 0;
                lVar19 = 4;
                pCVar8 = param_1[local_70];
                do {
                  *(undefined4 *)(lVar15 + pCVar9->field_0x18) =
                       *(undefined4 *)(lVar15 + pCVar8->field_0x18);
                  lVar15 = lVar15 + 4;
                  lVar19 = lVar19 + -1;
                } while (lVar19 != 0);
                uVar16 = (ulonglong)local_88;
                lVar15 = *(longlong *)(self->field_0x20 + (ulonglong)*(uint *)pCVar8->field_0x8 * 8)
                ;
                pCVar8 = *(CInstruction **)
                          (self->field_0x20 + (ulonglong)*(uint *)(pCVar2->field_0x8 + 0xc) * 8);
                local_68 = pCVar8;
                if ((*(uint *)(*(longlong *)
                                (self->field_0x18 + (ulonglong)*(uint *)(lVar15 + 4) * 8) + 8) &
                    0x800) == 0) {
                  uVar18 = local_88;
                  if (local_88 < 4) {
                    ppCVar12 = param_3 + uVar16;
                    do {
                      uVar18 = (uint)uVar16;
                      if (*ppCVar12 == (CInstruction *)0x0) goto LAB_18013fe57;
                      uVar18 = uVar18 + 1;
                      uVar16 = (ulonglong)uVar18;
                      ppCVar12 = ppCVar12 + 1;
                    } while (uVar18 < 4);
                  }
                  if (uVar18 != 4) {
LAB_18013fe57:
                    *(uint *)(lVar15 + 0xc) = uVar18;
                    goto LAB_18013fe5b;
                  }
                }
                else {
                  uVar18 = *(uint *)(lVar15 + 0xc);
                  if ((uVar18 < 4) && (param_3[uVar18] == (CInstruction *)0x0)) {
LAB_18013fe5b:
                    uVar6 = CBaseProgram__AddArgument
                                      ((CBaseProgram *)self,*(uint *)&self->field_0x98,uVar18,0,0.0)
                    ;
                    if (uVar6 == 0xffffffff) goto LAB_18013ffe2;
                    pCVar20 = *(CArgument **)(self->field_0x20 + (ulonglong)uVar6 * 8);
                    CArgument__Initialize(pCVar20,(CArgument *)pCVar8);
                    *(uint *)((longlong)&pCVar20->field_0x8 + 4) = uVar18;
                    *(uint *)&pCVar20->field_0x78 = uVar18 << 8 | 3;
                    uVar16 = 0;
                    while (uVar17 = (uint)uVar16, uVar17 < uVar24) {
                      uVar7 = CBaseProgram__AddArgument
                                        ((CBaseProgram *)self,*(uint *)&self->field_0x98,uVar5,
                                         uVar17,0.0);
                      uVar23 = (ulonglong)uVar7;
                      if (uVar7 == 0xffffffff) goto LAB_18013ffe2;
                      pCVar20 = *(CArgument **)(self->field_0x20 + uVar23 * 8);
                      lVar15 = *(longlong *)
                                (self->field_0x20 +
                                (ulonglong)
                                *(uint *)(param_1[local_70]->field_0x8 + (ulonglong)uVar24 * 4) * 8)
                      ;
                      CArgument__Initialize(pCVar20,(CArgument *)local_68);
                      *(uint *)&pCVar20->field_0x10 = uVar17;
                      *(uint *)((longlong)&pCVar20->field_0x8 + 4) = uVar5;
                      *(undefined4 *)((longlong)&pCVar20->field_0x38 + 4) =
                           *(undefined4 *)(lVar15 + 0x3c);
                      *(uint *)(pCVar9->field_0x8 + uVar16 * 4) = uVar6;
                      *(int *)(pCVar9->field_0x8 + (ulonglong)(uVar24 + uVar17) * 4) = (int)uVar23;
                      uVar16 = (ulonglong)(uVar17 + 1);
                    }
                    param_3[uVar18] = pCVar9;
                    uVar24 = CBaseProgram__AddInstruction((CBaseProgram *)self,pCVar9);
                    pCVar8 = (CInstruction *)(ulonglong)uVar24;
                    if ((int)uVar24 < 0) goto LAB_18013ffe7;
                    param_1[local_70] = (CInstruction *)0x0;
                    goto LAB_18013ff79;
                  }
                }
                pCVar8 = (CInstruction *)0x80004005;
                goto LAB_18013ffe7;
              }
LAB_18013ffec:
              CInstruction___scalar_deleting_destructor_(pCVar9,(uint)pCVar8);
              goto LAB_18013fff9;
            }
          }
        }
      }
    }
LAB_18013ff79:
    local_80 = local_80 + 1;
  } while( true );
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__MatchOutputModifier
// Address: 180140024   Size: 1543 bytes
// Mangled: ?MatchOutputModifier@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__MatchOutputModifier(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__MatchOutputModifier(CPSLegacyProgram *self)

{
  longlong lVar1;
  CInstruction *this_00;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  CInstruction *this_01;
  uint *puVar5;
  uint uVar6;
  ulonglong uVar7;
  CInstruction *this_02;
  CD3DXNEW *_Src;
  CD3DXNEW *pCVar8;
  longlong lVar9;
  ulonglong uVar10;
  uint uVar11;
  uint *puVar12;
  longlong lVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  undefined1 auStackY_f8[32];
  uint local_c8;
  uint local_c0 [4];
  uint local_b0 [6];
  uint local_98 [2];
  undefined8 auStack_90 [7];
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStackY_f8;
  local_c8 = 0;
  _Src = (CD3DXNEW *)0x0;
  puVar14 = *(uint **)((uint *)self->field_0x148 + 2);
  uVar16 = *(uint *)self->field_0x148;
  lVar13 = self->field_0x20;
  uVar6 = uVar16 & 0xfffff;
  uVar2 = *(uint *)&self->field_0xa0;
  uVar10 = (ulonglong)uVar6;
  puVar5 = puVar14 + uVar6;
  lVar1 = *(longlong *)(lVar13 + (ulonglong)*puVar14 * 8);
  uVar15 = *(uint *)(lVar1 + 4);
  lVar9 = *(longlong *)(lVar13 + (ulonglong)*puVar5 * 8);
  if (((uVar15 == uVar2) &&
      ((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar9 + 4) * 8) + 8) & 0x100
       ) != 0)) && ((uVar16 & 0xfff00000) == 0x20500000)) {
    puVar12 = puVar5;
  }
  else {
    if (((*(uint *)(lVar9 + 4) != uVar2) ||
        ((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)uVar15 * 8) + 8) & 0x100) == 0)) ||
       ((uVar16 & 0xfff00000) != 0x20500000)) {
      if (uVar15 != uVar2) {
        return 1;
      }
      if (*(uint *)(lVar9 + 4) != uVar2) {
        return 1;
      }
      if ((uVar16 & 0xfff00000) != 0x20400000) {
        return 1;
      }
      _Src = (CD3DXNEW *)&DAT_00000001;
      if (uVar6 != 0) {
        pCVar8 = _Src;
        puVar5 = puVar14;
        do {
          puVar12 = puVar5 + uVar6;
          uVar16 = *puVar5;
          puVar5 = puVar5 + 1;
          _Src = (CD3DXNEW *)0x0;
          if (uVar16 == *puVar12) {
            _Src = pCVar8;
          }
          uVar10 = uVar10 - 1;
          pCVar8 = _Src;
        } while (uVar10 != 0);
      }
      uVar16 = *(uint *)(lVar1 + 0x3c);
      if (uVar16 != *(uint *)(lVar9 + 0x3c)) {
        return 1;
      }
      if (uVar16 == 0x80000) {
        fVar18 = -1.0;
      }
      else {
        if ((uVar16 & 0x80000) != 0) {
          return 1;
        }
        fVar18 = 1.0;
      }
      if ((int)_Src == 0) {
        return 1;
      }
      fVar18 = fVar18 + fVar18;
      puVar12 = (uint *)0x0;
      goto LAB_1801401a8;
    }
    puVar12 = puVar14;
    puVar14 = puVar5;
  }
  fVar18 = (float)*(double *)(*(longlong *)(lVar13 + (ulonglong)*puVar12 * 8) + 0x20);
LAB_1801401a8:
  uVar16 = 0;
  uVar10 = 0;
  do {
    if (uVar6 <= (uint)uVar10) {
      fVar17 = ABS(fVar18);
      if ((((fVar17 != 2.0) || (uVar2 = 0x400, (*(uint *)(self->pad_0x70 + 0x14) & 0x400) == 0)) &&
          (((fVar17 != 4.0 || (uVar2 = 0x800, (*(uint *)(self->pad_0x70 + 0x14) & 0x800) == 0)) &&
           ((fVar17 != 8.0 || (uVar2 = 0x1000, (*(uint *)(self->pad_0x70 + 0x14) & 0x1000) == 0)))))
          ) && (((fVar17 != 0.5 ||
                 (uVar2 = 0x2000, (*(uint *)(self->pad_0x70 + 0x14) & 0x2000) == 0)) &&
                (((fVar17 != 0.25 ||
                  (uVar2 = 0x4000, (*(uint *)(self->pad_0x70 + 0x14) & 0x4000) == 0)) &&
                 ((ABS(fVar18) != 0.125 ||
                  (uVar2 = 0x8000, (*(uint *)(self->pad_0x70 + 0x14) & 0x8000) == 0)))))))) {
        return 1;
      }
      lVar13 = self->field_0x148;
      local_b0[0] = 0;
      local_b0[1] = 0;
      local_b0[2] = 0;
      local_b0[3] = 0;
      uVar15 = uVar2 | 0x80000;
      if (0.0 <= fVar18) {
        uVar15 = uVar2;
      }
      for (uVar10 = 0; (uint)uVar10 < uVar16; uVar10 = (ulonglong)((uint)uVar10 + 1)) {
        puVar5 = *(uint **)(self->field_0x28 + (ulonglong)local_c0[uVar10] * 8);
        if ((*puVar5 & 0xf0000000) == 0x60000000) {
          return 1;
        }
        if ((*puVar5 & 0xff000000) == 0x72000000) {
          return 1;
        }
        uVar16 = puVar5[4];
        uVar2 = 0;
        (local_98 + uVar10 * 4)[0] = 0xffffffff;
        (local_98 + uVar10 * 4)[1] = 0xffffffff;
        auStack_90[uVar10 * 2] = 0xffffffffffffffff;
        _Src = (CD3DXNEW *)0x0;
        while (uVar3 = (uint)_Src, uVar3 < uVar6) {
          for (uVar7 = 0; (uint)uVar7 < uVar16; uVar7 = (ulonglong)((uint)uVar7 + 1)) {
            if (*(uint *)(*(longlong *)(puVar5 + 6) + uVar7 * 4) == puVar14[(longlong)_Src]) {
              local_b0[uVar10] = local_b0[uVar10] + 1;
              local_98[uVar10 * 4 + uVar7] = uVar3;
              if (((*(uint *)(*(longlong *)
                               (self->field_0x20 +
                               (ulonglong)
                               *(uint *)(*(longlong *)(lVar13 + 0x18) + (longlong)_Src * 4) * 8) +
                             0x3c) & 0x200) != 0) && (fVar18 < 0.0)) {
                return 1;
              }
              uVar2 = uVar2 + 1;
            }
          }
          _Src = (CD3DXNEW *)(ulonglong)(uVar3 + 1);
        }
        if (uVar2 != uVar16) {
          return 1;
        }
        uVar16 = local_c8;
      }
      uVar2 = 0;
      do {
        if (uVar16 <= uVar2) {
          *(undefined4 *)self->field_0x148 = 0;
          return 0;
        }
        uVar10 = (ulonglong)uVar2;
        uVar16 = local_c0[uVar10];
        uVar6 = local_b0[uVar10];
        this_00 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar16 * 8);
        this_01 = this_00;
        if (uVar6 != *(uint *)&this_00->field_0x10) {
          this_01 = CInstruction__operator_new(uVar10,_Src);
          if (this_01 == (CInstruction *)0x0) {
            return -0x7ff8fff2;
          }
          *(undefined8 *)this_01->pad_0x0 = 0;
          this_01->field_0x8 = 0;
          *(undefined4 *)&this_01->field_0x10 = 0;
          this_01->field_0x18 = 0;
          *(undefined4 *)this_01->pad_0x20 = 0;
          *(undefined8 *)(this_01->pad_0x20 + 8) = 0;
          *(undefined4 *)(this_01->pad_0x20 + 0x10) = 0;
          *(undefined8 *)(this_01->pad_0x20 + 0x18) = 0;
          this_01->field_0x40 = 0;
          *(undefined4 *)&this_01->field_0x48 = 0;
          *(undefined4 *)((longlong)&this_01->field_0x48 + 4) = 0xffffffff;
          *(undefined4 *)this_01->pad_0x50 = 0xffffffff;
          *(undefined4 *)(this_01->pad_0x50 + 4) = 0;
          this_01->field_0x58 = 0;
          uVar3 = CInstruction__Initialize
                            (this_01,*(ulong *)this_00->pad_0x0,*(uint *)(this_00->pad_0x0 + 4),
                             uVar6,0);
          this_02 = this_01;
          if (((int)uVar3 < 0) || (uVar3 = CInstruction__Instance(this_01,this_00), (int)uVar3 < 0))
          {
            CInstruction___scalar_deleting_destructor_(this_02,uVar3);
            return uVar3;
          }
          _Src = (CD3DXNEW *)this_00->field_0x8;
          memcpy((void *)this_01->field_0x8,_Src,(ulonglong)*(uint *)(this_00->pad_0x0 + 4) << 2);
          CInstruction___scalar_deleting_destructor_(this_00,(uint)_Src);
          *(CInstruction **)(self->field_0x28 + (ulonglong)uVar16 * 8) = this_01;
        }
        uVar16 = 0;
        if (uVar6 != 0) {
          lVar13 = 0;
          do {
            uVar3 = uVar16;
            if (uVar16 < 4) {
              puVar5 = local_98 + (ulonglong)uVar16 + (ulonglong)uVar2 * 4;
              do {
                if (*puVar5 != 0xffffffff) break;
                uVar3 = uVar3 + 1;
                puVar5 = puVar5 + 1;
              } while (uVar3 < 4);
            }
            uVar11 = 0;
            uVar10 = (ulonglong)local_98[(ulonglong)uVar3 + (ulonglong)uVar2 * 4];
            *(undefined4 *)(lVar13 + this_01->field_0x18) =
                 *(undefined4 *)(*(longlong *)(self->field_0x148 + 0x18) + uVar10 * 4);
            _Src = (CD3DXNEW *)
                   (ulonglong)*(uint *)(*(longlong *)(self->field_0x148 + 0x18) + uVar10 * 4);
            puVar5 = (uint *)(*(longlong *)(self->field_0x20 + (longlong)_Src * 8) + 0x3c);
            *puVar5 = *puVar5 | uVar15;
            if (*(int *)&self->field_0xc != 0) {
              do {
                _Src = *(CD3DXNEW **)(self->field_0x20 + (ulonglong)uVar11 * 8);
                if (*(int *)(_Src + 0x38) ==
                    *(int *)(*(longlong *)(self->field_0x148 + 0x18) + uVar10 * 4)) {
                  uVar3 = *(uint *)(_Src + 0x3c);
                  uVar4 = uVar15 & 0xfff7ffff | uVar3;
                  *(uint *)(_Src + 0x3c) = uVar4;
                  if (fVar18 < 0.0) {
                    if ((uVar3 & 0x80000) == 0) {
                      uVar4 = uVar4 | 0x80000;
                    }
                    else {
                      uVar4 = uVar15 & 0xfff7ffff | uVar3 & 0xfff7ffff;
                    }
                    *(uint *)(_Src + 0x3c) = uVar4;
                  }
                }
                uVar11 = uVar11 + 1;
              } while (uVar11 < *(uint *)&self->field_0xc);
            }
            uVar16 = uVar16 + 1;
            lVar13 = lVar13 + 4;
          } while (uVar16 < uVar6);
        }
        uVar2 = uVar2 + 1;
        uVar16 = local_c8;
      } while( true );
    }
    lVar1 = *(longlong *)(lVar13 + (ulonglong)puVar14[uVar10] * 8);
    if ((int)_Src == 0) {
      lVar9 = *(longlong *)(lVar13 + (ulonglong)puVar12[uVar10] * 8);
    }
    else {
      lVar9 = 0;
    }
    if (*(int *)(lVar1 + 0x58) != *(int *)&self->field_0x140) {
      return 1;
    }
    if (*(int *)(lVar1 + 0x54) != *(int *)&self->field_0x140) {
      return 1;
    }
    if ((*(uint *)(lVar1 + 0x3c) & 0x1ffe00) != 0) {
      return 1;
    }
    uVar2 = 0;
    if (uVar16 != 0) {
      puVar5 = local_c0;
      do {
        if (*(uint *)(lVar1 + 0x48) == *puVar5) break;
        uVar2 = uVar2 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar2 < uVar16);
    }
    if (uVar2 == uVar16) {
      uVar7 = (ulonglong)uVar16;
      uVar16 = uVar16 + 1;
      local_c0[uVar7] = *(uint *)(lVar1 + 0x48);
      local_c8 = uVar16;
    }
    if (((int)_Src == 0) && (fVar18 != (float)*(double *)(lVar9 + 0x20))) {
      return 1;
    }
    uVar10 = (ulonglong)((uint)uVar10 + 1);
  } while( true );
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__MatchPhase1
// Address: 180140634   Size: 667 bytes
// Mangled: ?MatchPhase1@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__MatchPhase1(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__MatchPhase1(CPSLegacyProgram *self)

{
  longlong lVar1;
  CInstruction *pCVar2;
  bool bVar3;
  long lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  undefined1 auStackY_98[32];
  CInstruction *local_68 [8];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_98;
  bVar3 = false;
  if (*(int *)((longlong)&self->field_0x60 + 4) != 4) {
    return -0x7fffbffb;
  }
  uVar8 = 0;
  local_68[0] = (CInstruction *)0x0;
  local_68[1] = (CInstruction *)0x0;
  uVar5 = 0;
  local_68[2] = (CInstruction *)0x0;
  local_68[3] = (CInstruction *)0x0;
  local_68[4] = (CInstruction *)0x0;
  local_68[5] = (CInstruction *)0x0;
  local_68[6] = (CInstruction *)0x0;
  local_68[7] = (CInstruction *)0x0;
  do {
    lVar1 = self->field_0x2e0;
    pCVar2 = *(CInstruction **)(lVar1 + uVar5 * 8);
    if ((pCVar2 != (CInstruction *)0x0) && (*(int *)pCVar2->pad_0x0 != 0)) {
      if ((*(uint *)pCVar2->pad_0x0 & 0xfff00000) == 0x72100000) {
        local_68[uVar5] = pCVar2;
        *(undefined8 *)(lVar1 + uVar5 * 8) = 0;
      }
      else {
        uVar6 = 0;
        if ((*(uint *)pCVar2->pad_0x0 & 0xfff00000) != 0x11000000) {
          uVar6 = (ulonglong)(*(uint *)pCVar2->pad_0x0 & 0xfffff);
        }
        if (*(int *)(*(longlong *)
                      (self->field_0x20 + (ulonglong)*(uint *)(pCVar2->field_0x8 + uVar6 * 4) * 8) +
                    4) == *(int *)&self->field_0xa0) {
          local_68[uVar8 + 4] = pCVar2;
          uVar8 = (ulonglong)((int)uVar8 + 1);
        }
        else {
          local_68[uVar5] = pCVar2;
        }
        *(undefined8 *)(lVar1 + uVar5 * 8) = 0;
      }
    }
    uVar9 = (int)uVar5 + 1;
    uVar5 = (ulonglong)uVar9;
  } while (uVar9 < *(uint *)((longlong)&self->field_0x60 + 4));
  for (uVar5 = 0; (uint)uVar5 < *(uint *)((longlong)&self->field_0x60 + 4);
      uVar5 = (ulonglong)((uint)uVar5 + 1)) {
    lVar1 = self->field_0x2d8;
    pCVar2 = *(CInstruction **)(lVar1 + uVar5 * 8);
    if (((pCVar2 != (CInstruction *)0x0) && (*(uint *)pCVar2->pad_0x0 != 0)) &&
       ((*(uint *)pCVar2->pad_0x0 & 0xfff00000) != 0x72100000)) {
      if (local_68[uVar5] != (CInstruction *)0x0) {
        lVar4 = -0x7fffbffb;
        goto LAB_18014074f;
      }
      local_68[uVar5] = pCVar2;
      *(undefined8 *)(lVar1 + uVar5 * 8) = 0;
    }
  }
  uVar9 = (uint)uVar8;
  if (((*(ushort *)&self->field_0xf0 < 0x102) ||
      (lVar4 = Match3xM(self,local_68 + 4,uVar9,local_68,1), -1 < lVar4)) &&
     ((lVar4 = Match3xM(self,local_68 + 4,uVar9,local_68,2), -1 < lVar4 &&
      ((lVar4 = Match3xM(self,local_68 + 4,uVar9,local_68,3), -1 < lVar4 &&
       (lVar4 = MatchDep(self,local_68 + 4,uVar9,local_68), -1 < lVar4)))))) {
    uVar8 = 0;
    uVar9 = 0;
    if (*(int *)((longlong)&self->field_0x60 + 4) != 0) {
      do {
        if (local_68[uVar8 + 4] != (CInstruction *)0x0) {
          lVar4 = -0x7fffbffb;
          CProgram__Error((CProgram *)self,(CNode *)local_68[uVar8 + 4]->field_0x58,0x11ab,
                          "cannot map self dependent texture read to ps_1_%i");
          bVar3 = true;
        }
        uVar9 = *(uint *)((longlong)&self->field_0x60 + 4);
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
      } while (uVar7 < uVar9);
      if (lVar4 == -0x7fffbffb) goto LAB_18014074f;
    }
    uVar8 = 0;
    if (uVar9 != 0) {
      do {
        *(CInstruction **)(self->field_0x2e0 + uVar8 * 8) = local_68[uVar8];
        uVar9 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar9;
      } while (uVar9 < *(uint *)((longlong)&self->field_0x60 + 4));
    }
    BasePrivate__Delete((void *)self->field_0x2d8);
    self->field_0x2d8 = 0;
    *(undefined4 *)&self->field_0x2c8 = 0;
    lVar4 = 0;
  }
  else {
LAB_18014074f:
    if (!bVar3) {
      CProgram__Error((CProgram *)self,(CNode *)0x0,0x11ab,
                      "shader cannot compile to a ps_1_%i shader because self model can\'t match all the dependent texture read(s) self shader requires"
                     );
    }
  }
  return lVar4;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__MatchTexReflect
// Address: 1801408d8   Size: 1417 bytes
// Mangled: ?MatchTexReflect@CPSLegacyProgram@D3DXShader@@IEAAJH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__MatchTexReflect(int) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__MatchTexReflect(CPSLegacyProgram *self,int param_1)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  CInstruction *pCVar8;
  uint *puVar9;
  CPSLegacyProgram *pCVar10;
  CD3DXNEW *pCVar11;
  ulonglong uVar12;
  CInstruction *pCVar13;
  longlong lVar14;
  undefined **ppuVar15;
  uint uVar16;
  longlong lVar17;
  uint uVar18;
  uint uVar19;
  longlong lVar20;
  undefined1 auStackY_1d8[32];
  uint local_188;
  int local_184;
  longlong local_180;
  uint local_178 [4];
  uint local_168 [4];
  uint local_158 [4];
  uint auStack_148 [4];
  uint auStack_138 [4];
  uint auStack_128 [4];
  uint auStack_118 [4];
  uint auStack_108 [4];
  uint auStack_f8 [4];
  uint auStack_e8 [12];
  CInstruction *local_b8 [16];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_1d8;
  if (0x103 < *(ushort *)&self->field_0xf0) {
    return 1;
  }
  local_184 = param_1;
  memset(local_b8,0,0x80);
  puVar9 = local_168;
  local_188 = 0;
  uVar6 = 0;
  do {
    *puVar9 = uVar6;
    uVar6 = uVar6 + 1;
    puVar9 = puVar9 + 1;
  } while ((int)uVar6 < 4);
  lVar20 = 3;
  if ((*(uint *)self->field_0x148 & 0xfffff) != 3) {
    return 1;
  }
  uVar6 = 0;
  ppuVar15 = &PTR_DAT_180197890;
  do {
    pCVar10 = self;
    lVar7 = CShaderProgram__MatchComplexTree
                      ((CShaderProgram *)self,(CInstruction *)self->field_0x148,
                       (D3DX_MATCHENTRY *)*ppuVar15,local_b8,&local_188,local_158,local_168,3,0);
    if (lVar7 == 0) break;
    uVar6 = uVar6 + 1;
    ppuVar15 = ppuVar15 + 1;
  } while (uVar6 < 9);
  local_180 = 0;
  bVar4 = 4 < uVar6;
  if (lVar7 != 0) {
    uVar6 = 0;
    ppuVar15 = &PTR_DAT_180197870;
    do {
      pCVar10 = self;
      lVar7 = CShaderProgram__MatchComplexTree
                        ((CShaderProgram *)self,(CInstruction *)self->field_0x148,
                         (D3DX_MATCHENTRY *)*ppuVar15,local_b8,&local_188,local_158,local_168,3,0);
      if (lVar7 == 0) break;
      uVar6 = uVar6 + 1;
      ppuVar15 = ppuVar15 + 1;
    } while (uVar6 < 3);
    local_180 = 1;
    bVar4 = 1 < uVar6;
    if (lVar7 != 0) {
      return 1;
    }
  }
  pCVar11 = (CD3DXNEW *)0x10;
  do {
    lVar14 = 0;
    iVar5 = (int)pCVar11;
    uVar6 = iVar5 - 0x10;
    uVar12 = (ulonglong)uVar6;
    if (2 < uVar6) {
      if (local_188 != 0) {
        pCVar10 = (CPSLegacyProgram *)local_b8;
        uVar12 = (ulonglong)local_188;
        do {
          pCVar8 = *(CInstruction **)pCVar10;
          pCVar10 = (CPSLegacyProgram *)((longlong)pCVar10 + 8);
          *(undefined4 *)pCVar8->pad_0x0 = 0;
          uVar12 = uVar12 - 1;
          pCVar11 = (CD3DXNEW *)0x0;
        } while (uVar12 != 0);
      }
      pCVar8 = CInstruction__operator_new((__uint64)pCVar10,pCVar11);
      if (pCVar8 == (CInstruction *)0x0) {
        return -0x7ff8fff2;
      }
      *(undefined8 *)pCVar8->pad_0x0 = 0;
      pCVar8->field_0x40 = 0;
      pCVar8->field_0x8 = 0;
      *(undefined4 *)&pCVar8->field_0x10 = 0;
      pCVar8->field_0x18 = 0;
      *(undefined4 *)pCVar8->pad_0x20 = 0;
      *(undefined8 *)(pCVar8->pad_0x20 + 8) = 0;
      *(undefined4 *)(pCVar8->pad_0x20 + 0x10) = 0;
      *(undefined8 *)(pCVar8->pad_0x20 + 0x18) = 0;
      *(undefined4 *)&pCVar8->field_0x48 = 0;
      *(undefined4 *)((longlong)&pCVar8->field_0x48 + 4) = 0xffffffff;
      *(undefined4 *)pCVar8->pad_0x50 = 0xffffffff;
      *(undefined4 *)(pCVar8->pad_0x50 + 4) = 0;
      pCVar8->field_0x58 = 0;
      uVar6 = (-(uint)(param_1 != 0) & 0xfff00000) + 0x72d00003;
      lVar7 = CInstruction__Initialize
                        (pCVar8,uVar6,(-(uint)(param_1 != 0) & 0xfffffffd) + 9,
                         *(uint *)(self->field_0x148 + 0x10),0);
      if (-1 < lVar7) {
        pCVar13 = (CInstruction *)self->field_0x148;
        lVar7 = CInstruction__Instance(pCVar8,pCVar13);
        uVar6 = (uint)pCVar13;
        if (-1 < lVar7) {
          memcpy((void *)pCVar8->field_0x18,*(void **)(self->field_0x148 + 0x18),
                 (ulonglong)*(uint *)(self->field_0x148 + 0x10) << 2);
          lVar17 = 0x18;
          do {
            *(undefined4 *)(lVar14 + pCVar8->field_0x8) = **(undefined4 **)(self->field_0x148 + 8);
            *(undefined4 *)(lVar17 + -0xc + pCVar8->field_0x8) =
                 *(undefined4 *)((longlong)local_178 + lVar14);
            if (param_1 == 0) {
              *(undefined4 *)(lVar17 + pCVar8->field_0x8) =
                   *(undefined4 *)((longlong)local_168 + lVar14);
            }
            lVar17 = lVar17 + 4;
            lVar14 = lVar14 + 4;
            lVar20 = lVar20 + -1;
          } while (lVar20 != 0);
          pCVar13 = *(CInstruction **)
                     (self->field_0x28 + (ulonglong)*(uint *)&self->field_0x140 * 8);
          if (pCVar13 != (CInstruction *)0x0) {
            CInstruction___scalar_deleting_destructor_(pCVar13,(uint)lVar14);
          }
          *(CInstruction **)(self->field_0x28 + (ulonglong)*(uint *)&self->field_0x140 * 8) = pCVar8
          ;
          return lVar7;
        }
      }
      CInstruction___scalar_deleting_destructor_(pCVar8,uVar6);
      return lVar7;
    }
    lVar14 = self->field_0x20;
    uVar19 = local_158[iVar5 - 0xc];
    lVar17 = *(longlong *)(lVar14 + (ulonglong)uVar19 * 8);
    if (*(uint *)(lVar17 + 0x10) != uVar6) {
      return 1;
    }
    if (param_1 == 0) {
      if (bVar4) {
        if ((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar17 + 4) * 8) + 8) &
            0x200) == 0) {
          return 1;
        }
      }
      else {
        if (*(int *)(lVar17 + 0x48) == -1) {
          return 1;
        }
        piVar2 = *(int **)(self->field_0x28 + (ulonglong)*(uint *)(lVar17 + 0x48) * 8);
        if (*piVar2 != 0x20500003) {
          return 1;
        }
        lVar17 = *(longlong *)(piVar2 + 2);
        uVar19 = *(uint *)(lVar17 + uVar12 * 4);
        lVar3 = *(longlong *)(lVar14 + (ulonglong)uVar19 * 8);
        if ((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar3 + 4) * 8) + 8) &
            0x200) == 0) {
          return 1;
        }
        if (*(int *)(lVar3 + 0x10) != iVar5 + -0x10) {
          return 1;
        }
        lVar14 = *(longlong *)
                  (lVar14 + (ulonglong)*(uint *)(lVar17 + (ulonglong)(iVar5 - 0xd) * 4) * 8);
        if ((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar14 + 4) * 8) + 8) &
            0x100) == 0) {
          return 1;
        }
        if (*(double *)(lVar14 + 0x20) != -1.0) {
          return 1;
        }
      }
      local_168[uVar12] = uVar19;
LAB_180140c3d:
      uVar6 = local_158[iVar5 - 4U];
      if (uVar6 == uVar19) {
        uVar18 = local_158[iVar5 - 8];
        if (((local_158[(longlong)pCVar11] == uVar18) &&
            (uVar16 = local_158[iVar5 + 4], uVar16 == local_158[iVar5 + 8])) &&
           (local_158[(longlong)pCVar11] == uVar16)) goto LAB_180140cb4;
      }
      if (local_158[(longlong)pCVar11] != uVar19) {
        return 1;
      }
      uVar18 = local_158[iVar5 - 8];
      if (uVar6 != uVar18) {
        return 1;
      }
      uVar16 = local_158[iVar5 + 4];
      if (uVar16 != local_158[iVar5 + 8]) {
        return 1;
      }
      if (uVar6 != uVar16) {
        return 1;
      }
    }
    else {
      if (*(int *)(lVar17 + 0x48) != -1) {
        return 1;
      }
      if (*(int *)(lVar17 + 4) != *(int *)&self->field_0x98) {
        return 1;
      }
      if ((uint)*(byte *)(lVar17 + 0x79) != iVar5 - 0xfU) {
        return 1;
      }
      if (*(char *)(lVar17 + 0x78) != '\x05') {
        return 1;
      }
      iVar1 = *(int *)(lVar17 + 0x3c);
      local_168[uVar12] = uVar19;
      if (bVar4) {
        if (iVar1 != 0) {
          return 1;
        }
        goto LAB_180140c3d;
      }
      if (iVar1 != 0x80000) {
        return 1;
      }
      uVar6 = local_158[iVar5 - 4U];
      if (uVar6 == *(uint *)(lVar17 + 0x38)) {
        uVar18 = local_158[iVar5 - 8];
        if (((local_158[(longlong)pCVar11] != uVar18) ||
            (uVar16 = local_158[iVar5 + 4], uVar16 != local_158[iVar5 + 8])) ||
           (local_158[(longlong)pCVar11] != uVar16)) goto LAB_180140b16;
      }
      else {
LAB_180140b16:
        if (local_158[(longlong)pCVar11] != *(uint *)(lVar17 + 0x38)) {
          return 1;
        }
        uVar18 = local_158[iVar5 - 8];
        if (uVar6 != uVar18) {
          return 1;
        }
        uVar16 = local_158[iVar5 + 4];
        if (uVar16 != local_158[iVar5 + 8]) {
          return 1;
        }
        if (uVar6 != uVar16) {
          return 1;
        }
      }
    }
LAB_180140cb4:
    local_178[uVar12] = uVar18;
    if ((local_180 != 0) && (uVar16 != local_158[iVar5 + 0xc])) {
      return 1;
    }
    pCVar10 = *(CPSLegacyProgram **)(self->field_0x20 + (ulonglong)uVar18 * 8);
    if (*(int *)&pCVar10->field_0x10 != iVar5 + -0x10) {
      return 1;
    }
    pCVar11 = (CD3DXNEW *)(ulonglong)(iVar5 + 1);
    param_1 = local_184;
  } while( true );
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__MatchTexldPR
// Address: 180140e68   Size: 390 bytes
// Mangled: ?MatchTexldPR@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__MatchTexldPR(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__MatchTexldPR(CPSLegacyProgram *self)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  uint *puVar6;
  uint *puVar7;
  bool bVar8;
  longlong lVar9;
  int *piVar10;
  int iVar11;
  ulonglong uVar12;
  
  iVar11 = -1;
  lVar9 = *(longlong *)((undefined4 *)self->field_0x148 + 2);
  uVar2 = *(uint *)(lVar9 + 0x1c);
  lVar5 = *(longlong *)(self->field_0x20 + (ulonglong)uVar2 * 8);
  if (*(int *)(lVar5 + 0x48) != -1) {
    puVar6 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar5 + 0x48) * 8);
    if (((*puVar6 & 0xfff00000) + 0xf0000000 & 0xbfffffff) == 0) {
      uVar3 = *(uint *)(lVar9 + 0x18);
      lVar9 = *(longlong *)(self->field_0x20 + (ulonglong)uVar3 * 8);
      if ((((*(int *)(lVar9 + 0x48) != -1) && (*(int *)(lVar9 + 0x3c) == 0)) &&
          (puVar7 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar9 + 0x48) * 8),
          (*puVar7 & 0xfff00000) == 0x10000000)) && (puVar7[1] != 0)) {
        lVar9 = 0;
        uVar12 = (ulonglong)puVar7[1];
        do {
          if (*(uint *)(lVar9 + *(longlong *)(puVar7 + 6)) == uVar3) {
            iVar11 = *(int *)(lVar9 + *(longlong *)(puVar7 + 2));
          }
          lVar9 = lVar9 + 4;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
      uVar4 = puVar6[1];
      uVar12 = (ulonglong)uVar4;
      bVar8 = false;
      if ((*puVar6 & 0xfff00000) == 0x10000000) {
        if (uVar4 == 0) {
          return 1;
        }
        lVar9 = 0;
        do {
          if ((*(uint *)(lVar9 + *(longlong *)(puVar6 + 2)) == uVar3) &&
             (*(uint *)(lVar9 + *(longlong *)(puVar6 + 6)) == uVar2)) {
            bVar8 = true;
          }
          if ((*(int *)(lVar9 + *(longlong *)(puVar6 + 2)) == iVar11) &&
             (*(uint *)(lVar9 + *(longlong *)(puVar6 + 6)) == uVar2)) {
            bVar8 = true;
          }
          lVar9 = lVar9 + 4;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
      else {
        if (uVar4 == 0) {
          return 1;
        }
        piVar10 = *(int **)(puVar6 + 6);
        do {
          iVar1 = *piVar10;
          piVar10 = piVar10 + 1;
          if (iVar11 == iVar1) {
            bVar8 = true;
          }
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
      if (bVar8) {
        *(undefined4 *)self->field_0x148 = 0x72e00003;
        *(undefined4 *)(self->field_0x148 + 4) = 6;
        lVar9 = *(longlong *)(self->field_0x148 + 8);
        *(undefined4 *)(lVar9 + 0xc) = *(undefined4 *)(lVar9 + 0x10);
        lVar9 = *(longlong *)(self->field_0x148 + 8);
        *(undefined4 *)(lVar9 + 0x10) = *(undefined4 *)(lVar9 + 0x14);
        lVar9 = *(longlong *)(self->field_0x148 + 8);
        *(undefined4 *)(lVar9 + 0x14) = *(undefined4 *)(lVar9 + 0x18);
        return 0;
      }
    }
  }
  return 1;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__MovConsts
// Address: 180140ff8   Size: 585 bytes
// Mangled: ?MovConsts@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__MovConsts(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__MovConsts(CPSLegacyProgram *self)

{
  CD3DXNEW *pCVar1;
  __uint64 _Var2;
  ulonglong uVar3;
  CInstruction *this_00;
  uint uVar4;
  CInstruction *this_01;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint local_res8;
  
  local_res8 = 0;
  do {
    uVar7 = 0;
    if (*(uint *)((longlong)&self->field_0x60 + 4) <= local_res8) {
      return 0;
    }
    uVar8 = (ulonglong)local_res8;
    pCVar1 = *(CD3DXNEW **)(self->field_0x2e0 + uVar8 * 8);
    if (pCVar1 != (CD3DXNEW *)0x0) {
      uVar4 = *(uint *)pCVar1 & 0xfff00000;
      if ((uVar4 != 0x72100000) && (uVar4 != 0)) {
        uVar5 = *(uint *)pCVar1 & 0xfffff;
        uVar3 = uVar7;
        if (uVar4 != 0x11000000) {
          uVar3 = (ulonglong)uVar5;
        }
        _Var2 = *(__uint64 *)
                 (self->field_0x18 +
                 (ulonglong)
                 *(uint *)(*(longlong *)
                            (self->field_0x20 +
                            (ulonglong)*(uint *)(*(longlong *)(pCVar1 + 8) + uVar3 * 4) * 8) + 4) *
                 8);
        if ((*(uint *)(_Var2 + 8) & 0x200) != 0) {
          this_00 = CInstruction__operator_new(_Var2,pCVar1);
          if (this_00 == (CInstruction *)0x0) {
            return -0x7ff8fff2;
          }
          *(undefined8 *)this_00->pad_0x0 = 0;
          this_00->field_0x40 = 0;
          *(undefined4 *)((longlong)&this_00->field_0x48 + 4) = 0xffffffff;
          *(undefined4 *)this_00->pad_0x50 = 0xffffffff;
          this_00->field_0x8 = 0;
          *(undefined4 *)&this_00->field_0x10 = 0;
          this_00->field_0x18 = 0;
          *(undefined4 *)this_00->pad_0x20 = 0;
          *(undefined8 *)(this_00->pad_0x20 + 8) = 0;
          *(undefined4 *)(this_00->pad_0x20 + 0x10) = 0;
          *(undefined8 *)(this_00->pad_0x20 + 0x18) = 0;
          *(undefined4 *)&this_00->field_0x48 = 0;
          *(undefined4 *)(this_00->pad_0x50 + 4) = 0;
          this_00->field_0x58 = 0;
          uVar4 = CInstruction__Initialize(this_00,uVar5 | 0x10000000,uVar5,uVar5,0);
          this_01 = this_00;
          if (((int)uVar4 < 0) ||
             (uVar4 = CInstruction__Instance
                                (this_00,*(CInstruction **)(self->field_0x2e0 + uVar8 * 8)),
             (int)uVar4 < 0)) goto LAB_180141219;
          if (uVar5 != 0) {
            uVar10 = uVar7;
            do {
              uVar9 = (uint)uVar10;
              uVar4 = CBaseProgram__AddArgument
                                ((CBaseProgram *)self,*(uint *)&self->field_0xa0,0,uVar9,0.0);
              uVar6 = (ulonglong)((int)uVar3 + uVar9);
              uVar10 = (ulonglong)(uVar9 + 1);
              *(undefined4 *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar4 * 8) + 0x3c) = 0;
              *(uint *)(uVar7 + this_00->field_0x18) = uVar4;
              *(undefined4 *)(uVar7 + this_00->field_0x8) =
                   *(undefined4 *)
                    (*(longlong *)(*(longlong *)(self->field_0x2e0 + uVar8 * 8) + 8) + uVar6 * 4);
              uVar7 = uVar7 + 4;
              *(uint *)(*(longlong *)(*(longlong *)(self->field_0x2e0 + uVar8 * 8) + 8) + uVar6 * 4)
                   = uVar4;
            } while (uVar9 + 1 < uVar5);
          }
          if (*(uint *)&self->field_0x2c8 < 0x200) {
            *(CInstruction **)(self->field_0x2d8 + (ulonglong)*(uint *)&self->field_0x2c8 * 8) =
                 this_00;
            *(int *)&self->field_0x2c8 = *(int *)&self->field_0x2c8 + 1;
            uVar4 = CBaseProgram__AddInstruction((CBaseProgram *)self,this_00);
            if (-1 < (int)uVar4) goto LAB_180141203;
          }
          else {
            uVar4 = 0x8007000e;
          }
          this_01 = this_00;
LAB_180141219:
          CInstruction___scalar_deleting_destructor_(this_01,uVar4);
          return uVar4;
        }
      }
    }
LAB_180141203:
    local_res8 = local_res8 + 1;
  } while( true );
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__NoTexClobber
// Address: 180141248   Size: 418 bytes
// Mangled: ?NoTexClobber@CPSLegacyProgram@D3DXShader@@IEAAJIPEAPEAVCInstruction@2@IPEAII@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__NoTexClobber(unsigned int,class
   D3DXShader__CInstruction * __ptr64 * __ptr64,unsigned int,unsigned int * __ptr64,unsigned int)
   __ptr64 */

long __thiscall
D3DXShader__CPSLegacyProgram__NoTexClobber
          (CPSLegacyProgram *self,uint param_1,CInstruction **param_2,uint param_3,uint *param_4,
          uint param_5)

{
  uint uVar1;
  CInstruction *pCVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar5 = 0;
  do {
    uVar7 = (uint)uVar5;
    if (param_3 <= uVar7) {
      return 0;
    }
    pCVar2 = param_2[uVar5];
    if ((pCVar2 != (CInstruction *)0x0) && (uVar1 = *(uint *)pCVar2->pad_0x0, uVar1 != 0)) {
      uVar4 = uVar1 & 0xfff00000;
      if (((uVar4 == 0x60000000) ||
          (((uVar4 == 0x60500000 || (uVar4 == 0x60a00000)) || (uVar4 == 0x60f00000)))) ||
         (((uVar4 == 0x72e00000 || (uVar4 == 0x60700000)) || (uVar4 == 0x72100000)))) {
        uVar8 = 0;
        if (uVar4 != 0x72100000) {
          uVar8 = uVar1 & 0xfffff;
        }
        for (uVar5 = 0; uVar1 = uVar8, (uint)uVar5 < param_5; uVar5 = (ulonglong)((uint)uVar5 + 1))
        {
          for (; uVar1 < *(uint *)(pCVar2->pad_0x0 + 4); uVar1 = uVar1 + 1) {
            uVar4 = *(uint *)(pCVar2->field_0x8 + (ulonglong)uVar1 * 4);
            if (((uVar4 == param_4[uVar5]) && (param_2[param_1] != (CInstruction *)0x0)) &&
               ((param_1 < uVar7 && (*(int *)param_2[param_1]->pad_0x0 != 0)))) {
              return 1;
            }
            lVar3 = *(longlong *)(self->field_0x20 + (ulonglong)uVar4 * 8);
            if (((*(uint *)(lVar3 + 0x3c) & 0x1f0000) != 0) || (*(int *)(lVar3 + 0x38) != -1)) {
              CProgram__Error((CProgram *)self,(CNode *)0x0,0x12c6,
                              "internal error: texld alias found");
              return -0x7fffbffb;
            }
          }
        }
      }
      else {
        for (uVar5 = 0; (uint)uVar5 < param_5; uVar5 = (ulonglong)((uint)uVar5 + 1)) {
          for (uVar6 = 0; (uint)uVar6 < *(uint *)(pCVar2->pad_0x0 + 4);
              uVar6 = (ulonglong)((uint)uVar6 + 1)) {
            if (((((*(uint *)(pCVar2->field_0x8 + uVar6 * 4) == param_4[uVar5]) ||
                  (*(uint *)(*(longlong *)
                              (self->field_0x20 +
                              (ulonglong)*(uint *)(pCVar2->field_0x8 + uVar6 * 4) * 8) + 0x38) ==
                   param_4[uVar5])) && (param_2[param_1] != (CInstruction *)0x0)) &&
                ((param_1 < uVar7 && (uVar1 = *(uint *)param_2[param_1]->pad_0x0, uVar1 != 0)))) &&
               ((uVar1 & 0xfff00000) != 0x11000000)) {
              return 1;
            }
          }
        }
      }
    }
    uVar5 = (ulonglong)(uVar7 + 1);
  } while( true );
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__PackOutput
// Address: 1801413f4   Size: 638 bytes
// Mangled: ?PackOutput@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__PackOutput(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__PackOutput(CPSLegacyProgram *self)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  uint *puVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  uint uVar15;
  
  lVar14 = self->field_0x2e0;
  uVar15 = *(int *)((longlong)&self->field_0x2c8 + 4) - 1;
  piVar2 = *(int **)(lVar14 + (ulonglong)uVar15 * 8);
  if ((piVar2 != (int *)0x0) && (*piVar2 == 0x10000004)) {
    for (uVar6 = 0; uVar6 < 4; uVar6 = uVar6 + 1) {
      lVar3 = *(longlong *)
               (self->field_0x20 +
               (ulonglong)*(uint *)(*(longlong *)(piVar2 + 6) + (ulonglong)uVar6 * 4) * 8);
      if (*(int *)(lVar3 + 4) != *(int *)((longlong)&self->field_0x98 + 4)) {
        return 0;
      }
      if (*(int *)(lVar3 + 0x3c) != 0) {
        return 0;
      }
      if ((*(uint *)(*(longlong *)
                      (self->field_0x20 +
                      (ulonglong)*(uint *)(*(longlong *)(piVar2 + 2) + (ulonglong)uVar6 * 4) * 8) +
                    0x3c) & 0x1f0000) != 0) {
        return 0;
      }
    }
    uVar13 = 1;
    uVar6 = 0;
    while( true ) {
      uVar7 = 0;
      if (3 < uVar6) break;
      uVar11 = uVar7;
      uVar12 = uVar7;
      if (uVar15 != 0) {
        do {
          piVar4 = *(int **)(lVar14 + uVar11 * 8);
          if ((piVar4 != (int *)0x0) && (*piVar4 != 0)) {
            if (piVar4[4] != 0) {
              uVar9 = (ulonglong)(uint)piVar4[4];
              piVar4 = *(int **)(piVar4 + 6);
              do {
                iVar1 = *piVar4;
                piVar4 = piVar4 + 1;
                if (iVar1 == *(int *)(*(longlong *)(piVar2 + 2) + (ulonglong)uVar6 * 4)) {
                  uVar12 = 1;
                }
                uVar9 = uVar9 - 1;
              } while (uVar9 != 0);
            }
            if ((int)uVar12 != 0) break;
          }
          uVar5 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar5;
        } while (uVar5 < uVar15);
      }
      uVar5 = (uint)uVar11;
      if ((uVar5 < *(uint *)((longlong)&self->field_0x60 + 4)) &&
         ((*(short *)&self->field_0xf0 != 0x104 || (uVar5 != 0)))) {
        uVar13 = uVar7;
      }
      if ((int)uVar12 == 0) {
        return 0;
      }
      uVar5 = uVar5 + 1;
      if (uVar5 < uVar15) {
        puVar8 = (undefined8 *)((ulonglong)uVar5 * 8 + lVar14);
        uVar7 = (ulonglong)(uVar15 - uVar5);
        do {
          piVar4 = (int *)*puVar8;
          if ((piVar4 != (int *)0x0) && (*piVar4 != 0)) {
            if (piVar4[4] != 0) {
              puVar10 = *(uint **)(piVar4 + 6);
              uVar11 = (ulonglong)(uint)piVar4[4];
              do {
                lVar3 = *(longlong *)(self->field_0x20 + (ulonglong)*puVar10 * 8);
                if ((*(int *)(lVar3 + 4) == *(int *)&self->field_0xa0) &&
                   (*(uint *)(lVar3 + 0x10) == uVar6)) {
                  uVar13 = (ulonglong)((uint)uVar13 & -(uint)(*(int *)(lVar3 + 0xc) != 0));
                }
                puVar10 = puVar10 + 1;
                uVar11 = uVar11 - 1;
              } while (uVar11 != 0);
            }
            if (piVar4[1] != 0) {
              puVar10 = *(uint **)(piVar4 + 2);
              uVar11 = (ulonglong)(uint)piVar4[1];
              do {
                lVar3 = *(longlong *)(self->field_0x20 + (ulonglong)*puVar10 * 8);
                if ((*(int *)(lVar3 + 4) == *(int *)&self->field_0xa0) &&
                   (*(uint *)(lVar3 + 0x10) == uVar6)) {
                  uVar13 = (ulonglong)((uint)uVar13 & -(uint)(*(int *)(lVar3 + 0xc) != 0));
                }
                puVar10 = puVar10 + 1;
                uVar11 = uVar11 - 1;
              } while (uVar11 != 0);
            }
          }
          puVar8 = puVar8 + 1;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      uVar6 = uVar6 + 1;
    }
    if ((int)uVar13 != 0) {
      lVar14 = 4;
      uVar13 = uVar7;
      do {
        uVar11 = uVar7;
        if (*(int *)((longlong)&self->field_0x2c8 + 4) != 1) {
          do {
            piVar4 = *(int **)(self->field_0x2e0 + uVar11 * 8);
            if (((piVar4 != (int *)0x0) && (*piVar4 != 0)) && (uVar12 = uVar7, piVar4[4] != 0)) {
              do {
                uVar15 = *(uint *)(*(longlong *)(piVar4 + 6) + uVar12 * 4);
                if (uVar15 == *(uint *)(uVar13 + *(longlong *)(piVar2 + 2))) {
                  *(undefined4 *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar15 * 8) + 0xc) = 0
                  ;
                }
                uVar15 = (int)uVar12 + 1;
                uVar12 = (ulonglong)uVar15;
              } while (uVar15 < (uint)piVar4[4]);
            }
            uVar15 = (int)uVar11 + 1;
            uVar11 = (ulonglong)uVar15;
          } while (uVar15 < *(int *)((longlong)&self->field_0x2c8 + 4) - 1U);
        }
        uVar13 = uVar13 + 4;
        lVar14 = lVar14 + -1;
      } while (lVar14 != 0);
      *piVar2 = 0;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__PatternMatch
// Address: 180141680   Size: 3050 bytes
// Mangled: ?PatternMatch@CPSLegacyProgram@D3DXShader@@MEAAJXZ
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CPSLegacyProgram__PatternMatch(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__PatternMatch(CPSLegacyProgram *self)

{
  uint *puVar1;
  undefined4 *puVar2;
  longlong lVar3;
  uint uVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  void *pvVar13;
  longlong *plVar14;
  CD3DXNEW *pCVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulonglong uVar18;
  longlong lVar19;
  uint uVar20;
  ulonglong uVar21;
  char *pcVar22;
  longlong lVar23;
  uint local_res8 [2];
  uint local_res10 [2];
  uint in_stack_ffffffffffffffa8;
  undefined8 uVar24;
  undefined4 uVar25;
  
  uVar6 = CBaseProgram__AddPool((CBaseProgram *)self,"c",0x311,1,in_stack_ffffffffffffffa8);
  uVar7 = CBaseProgram__AddArgument((CBaseProgram *)self,uVar6,0,0,0.0);
  uVar24 = 0x3ff0000000000000;
  *(uint *)((longlong)&self->field_0x5b8 + 4) = uVar7;
  uVar6 = CBaseProgram__AddArgument((CBaseProgram *)self,uVar6,0,1,1.0);
  *(uint *)&self->field_0x5c0 = uVar6;
  *(undefined4 *)&self->field_0x5c8 = 0;
  if (*(short *)&self->field_0xf0 == 0x104) {
    for (uVar6 = 0; uVar6 < *(uint *)&self->field_0x10; uVar6 = uVar6 + 1) {
      *(uint *)&self->field_0x140 = uVar6;
      puVar1 = *(uint **)(self->field_0x28 + (ulonglong)uVar6 * 8);
      self->field_0x148 = puVar1;
      if (((*puVar1 & 0xfff00000) == 0x60700000) && (lVar8 = MatchTexldPR(self), lVar8 < 0)) {
        return lVar8;
      }
    }
    CShaderProgram__Reset((CShaderProgram *)self);
    CProgram__RemoveDeadCode((CProgram *)self);
  }
  bVar5 = false;
  uVar6 = 0;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      puVar1 = *(uint **)(self->field_0x28 + (ulonglong)uVar6 * 8);
      self->field_0x148 = puVar1;
      for (uVar7 = 0; uVar7 < puVar1[1]; uVar7 = uVar7 + 1) {
        lVar19 = *(longlong *)
                  (self->field_0x20 +
                  (ulonglong)*(uint *)(*(longlong *)(puVar1 + 2) + (ulonglong)uVar7 * 4) * 8);
        if (((((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar19 + 4) * 8) + 8
                         ) & 0x210) == 0x10) && (*(int *)(lVar19 + 0x10) == 3)) &&
            (*(char *)(lVar19 + 0x78) == '\x03')) &&
           (((*puVar1 & 0xfff00000) != 0x60700000 || (uVar7 != 7)))) {
          uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),(uint)*(byte *)&self->field_0xf0);
          bVar5 = true;
          CProgram__Error((CProgram *)self,*(CNode **)(puVar1 + 0x16),0x11a0,
                          "cannot access texture coordinate w-component in a general way in ps_1_%i"
                          ,uVar24);
          break;
        }
      }
      uVar7 = *(uint *)self->field_0x148 & 0xfff00000;
      if (((uVar7 == 0x60600000) || (uVar7 == 0x60b00000)) ||
         ((uVar7 == 0x60100000 || (uVar7 == 0x61000000)))) {
        CProgram__Error((CProgram *)self,*(CNode **)((uint *)self->field_0x148 + 0x16),0x11b4,
                        "cannot map expression to pixel shader instruction set",uVar24);
        bVar5 = true;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)&self->field_0x10);
    if (bVar5) {
      return -0x7fffbffb;
    }
  }
  pCVar15 = (CD3DXNEW *)0x0;
  if (*(int *)&self->field_0xc != 0) {
    do {
      *(undefined4 *)(*(longlong *)(self->field_0x20 + (longlong)pCVar15 * 8) + 0x38) = 0xffffffff;
      lVar19 = self->field_0x20;
      puVar2 = *(undefined4 **)(lVar19 + (longlong)pCVar15 * 8);
      if (puVar2[1] == *(int *)&self->field_0x98) {
        if (*(char *)(puVar2 + 0x1e) == '\x01') {
          *puVar2 = 0x14;
          lVar19 = self->field_0x20;
        }
        if ((*(ushort *)&self->field_0xf0 < 0x104) &&
           (puVar2 = *(undefined4 **)(lVar19 + (longlong)pCVar15 * 8),
           *(char *)(puVar2 + 0x1e) == '\x03')) {
          *puVar2 = 0x14;
        }
      }
      uVar6 = (int)pCVar15 + 1;
      pCVar15 = (CD3DXNEW *)(ulonglong)uVar6;
    } while (uVar6 < *(uint *)&self->field_0xc);
  }
  uVar18 = 0;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      *(int *)&self->field_0x140 = (int)uVar18;
      pCVar15 = *(CD3DXNEW **)(self->field_0x28 + uVar18 * 8);
      self->field_0x148 = pCVar15;
      uVar6 = *(uint *)pCVar15 & 0xfff00000;
      if (((((uVar6 == 0x60000000) || (uVar6 == 0x60500000)) || (uVar6 == 0x60a00000)) ||
          (uVar6 == 0x60f00000)) && (uVar21 = 0, *(uint *)(pCVar15 + 0x10) != 0)) {
        do {
          uVar6 = (int)uVar21 + 1;
          **(undefined4 **)
            (self->field_0x20 + (ulonglong)*(uint *)(*(longlong *)(pCVar15 + 0x18) + uVar21 * 4) * 8
            ) = 0x14;
          pCVar15 = (CD3DXNEW *)self->field_0x148;
          uVar21 = (ulonglong)uVar6;
        } while (uVar6 < *(uint *)(pCVar15 + 0x10));
      }
      uVar6 = (int)uVar18 + 1;
      uVar18 = (ulonglong)uVar6;
      *(uint *)(pCVar15 + 0x40) = 0;
    } while (uVar6 < *(uint *)&self->field_0x10);
  }
  for (uVar6 = 0; uVar6 < *(uint *)&self->field_0x10; uVar6 = uVar6 + 1) {
    *(uint *)&self->field_0x140 = uVar6;
    pCVar15 = *(CD3DXNEW **)(self->field_0x28 + (ulonglong)uVar6 * 8);
    self->field_0x148 = pCVar15;
    uVar7 = *(uint *)pCVar15 & 0xfff00000;
    if ((((uVar7 == 0x20000000) || (uVar7 == 0x20100000)) || (uVar7 == 0x30000000)) &&
       (lVar8 = CShaderProgram__MatchSatModifier((CShaderProgram *)self), lVar8 < 0)) {
      return lVar8;
    }
  }
  for (uVar6 = 0; uVar6 < *(uint *)&self->field_0x10; uVar6 = uVar6 + 1) {
    *(uint *)&self->field_0x140 = uVar6;
    pCVar15 = *(CD3DXNEW **)(self->field_0x28 + (ulonglong)uVar6 * 8);
    self->field_0x148 = pCVar15;
    if (((*(uint *)pCVar15 & 0xfff00000) == 0x30000000) && (lVar8 = MatchCMP(self), lVar8 < 0)) {
      return lVar8;
    }
  }
  for (uVar6 = 0; uVar6 < *(uint *)&self->field_0x10; uVar6 = uVar6 + 1) {
    *(uint *)&self->field_0x140 = uVar6;
    pCVar15 = *(CD3DXNEW **)(self->field_0x28 + (ulonglong)uVar6 * 8);
    self->field_0x148 = pCVar15;
    if ((*(uint *)pCVar15 & 0xfff00000) == 0x10000000) {
      iVar9 = FixSatTex(self);
LAB_180141a29:
      if (iVar9 < 0) {
        return iVar9;
      }
    }
    else if ((*(uint *)pCVar15 & 0xfff00000) == 0x10100000) {
      iVar9 = FixNeg(self);
      goto LAB_180141a29;
    }
  }
  CShaderProgram__Reset((CShaderProgram *)self);
  for (uVar6 = 0; uVar6 < *(uint *)&self->field_0x10; uVar6 = uVar6 + 1) {
    *(uint *)&self->field_0x140 = uVar6;
    pCVar15 = *(CD3DXNEW **)(self->field_0x28 + (ulonglong)uVar6 * 8);
    self->field_0x148 = pCVar15;
    uVar7 = *(uint *)pCVar15 & 0xfff00000;
    if (uVar7 == 0x10100000) {
      pCVar15 = (CD3DXNEW *)0x0;
      CShaderProgram__MatchNEG((CShaderProgram *)self,0);
LAB_180141ac7:
      iVar9 = CShaderProgram__MatchComplexComp((CShaderProgram *)self);
LAB_180141acf:
      if (iVar9 < 0) {
        return iVar9;
      }
    }
    else {
      if (uVar7 == 0x20400000) {
        CShaderProgram__MatchComplexBX2((CShaderProgram *)self);
        CShaderProgram__MatchBiasModifier((CShaderProgram *)self);
        pCVar15 = (CD3DXNEW *)0x0;
        CShaderProgram__MatchCompModifier((CShaderProgram *)self,(CInstruction *)0x0);
        iVar9 = CShaderProgram__MatchX2Modifier((CShaderProgram *)self);
        goto LAB_180141acf;
      }
      if (uVar7 == 0x20500000) {
        CShaderProgram__MatchX2Modifier((CShaderProgram *)self);
        goto LAB_180141ac7;
      }
      if (uVar7 == 0x50000000) {
        iVar9 = CShaderProgram__MatchRepMov((CShaderProgram *)self);
        goto LAB_180141acf;
      }
    }
  }
  CShaderProgram__Reset((CShaderProgram *)self);
  for (uVar6 = 0; uVar6 < *(uint *)&self->field_0x10; uVar6 = uVar6 + 1) {
    *(uint *)&self->field_0x140 = uVar6;
    pCVar15 = *(CD3DXNEW **)(self->field_0x28 + (ulonglong)uVar6 * 8);
    self->field_0x148 = pCVar15;
    if ((((*(uint *)pCVar15 & 0xfff00000) == 0x20400000) ||
        ((*(uint *)pCVar15 & 0xfff00000) == 0x20500000)) &&
       (lVar8 = MatchOutputModifier(self), lVar8 < 0)) {
      return lVar8;
    }
  }
  CShaderProgram__Reset((CShaderProgram *)self);
  for (uVar6 = 0; uVar6 < *(uint *)&self->field_0x10; uVar6 = uVar6 + 1) {
    *(uint *)&self->field_0x140 = uVar6;
    pCVar15 = *(CD3DXNEW **)(self->field_0x28 + (ulonglong)uVar6 * 8);
    self->field_0x148 = pCVar15;
    if ((*(uint *)pCVar15 & 0xfff00000) == 0x60f00000) {
      lVar8 = MatchTexReflect(self,1);
      if (lVar8 < 0) {
        return lVar8;
      }
      pCVar15 = (CD3DXNEW *)0x0;
      lVar8 = MatchTexReflect(self,0);
      if (lVar8 < 0) {
        return lVar8;
      }
    }
  }
  CShaderProgram__Reset((CShaderProgram *)self);
  for (uVar6 = 0; uVar6 < *(uint *)&self->field_0x10; uVar6 = uVar6 + 1) {
    *(uint *)&self->field_0x140 = uVar6;
    pCVar15 = *(CD3DXNEW **)(self->field_0x28 + (ulonglong)uVar6 * 8);
    self->field_0x148 = pCVar15;
    if (((*(uint *)pCVar15 & 0xfff00000) == 0x20400000) &&
       (lVar8 = MatchComplexAdd(self), lVar8 < 0)) {
      return lVar8;
    }
  }
  CShaderProgram__Reset((CShaderProgram *)self);
  for (uVar6 = 0; uVar7 = *(uint *)&self->field_0x10, uVar6 < uVar7; uVar6 = uVar6 + 1) {
    *(uint *)&self->field_0x140 = uVar6;
    pCVar15 = *(CD3DXNEW **)(self->field_0x28 + (ulonglong)uVar6 * 8);
    self->field_0x148 = pCVar15;
    if ((*(uint *)pCVar15 & 0xfff00000) == 0x70300000) {
      CShaderProgram__MatchLRP((CShaderProgram *)self);
      pCVar15 = (CD3DXNEW *)0x0;
      lVar8 = CShaderProgram__MatchLRP2((CShaderProgram *)self,0);
      if (lVar8 < 0) {
        return lVar8;
      }
    }
  }
  for (uVar6 = 0; uVar25 = (undefined4)((ulonglong)uVar24 >> 0x20), uVar6 < uVar7; uVar6 = uVar6 + 1
      ) {
    *(uint *)&self->field_0x140 = uVar6;
    self->field_0x148 = *(undefined8 *)(self->field_0x28 + (ulonglong)uVar6 * 8);
    lVar8 = DeSwizzle(self);
    if (lVar8 < 0) {
      return lVar8;
    }
  }
  CShaderProgram__Reset((CShaderProgram *)self);
  lVar8 = CShaderProgram__Reschedule((CShaderProgram *)self);
  if (lVar8 < 0) {
    return lVar8;
  }
  lVar8 = ValidateInstructions(self);
  if (lVar8 < 0) {
    return lVar8;
  }
  lVar8 = CheckDegenShader(self);
  if (lVar8 < 0) {
    return lVar8;
  }
  if ((*(uint *)&self->field_0xf0 & 0xffff) == 0x104) {
    pvVar13 = operator_new(0x1000,pCVar15);
    self->field_0x2d8 = pvVar13;
    if (pvVar13 == (void *)0x0) {
      return -0x7ff8fff2;
    }
    pvVar13 = operator_new(0x1000,pCVar15);
    self->field_0x2e0 = pvVar13;
    if (pvVar13 == (void *)0x0) {
      return -0x7ff8fff2;
    }
    self->field_0x2c8 = 0;
    memset((void *)self->field_0x2d8,0,0x800);
    memset((void *)self->field_0x2e0,0,0x800);
    lVar8 = CreateTexLoads(self);
    if (lVar8 < 0) {
      return lVar8;
    }
    lVar8 = SetupDependency(self);
    if (lVar8 < 0) {
      return lVar8;
    }
    iVar9 = TrivialReject(self);
    if (iVar9 == 0) {
      uVar6 = EnumerateCombos(self);
      if (uVar6 == 0xffffffff) {
        pcVar22 = "shader too complex. Try reducing number of texture loads used";
      }
      else {
        D3DXShader__CPSLegacyProgram__Save(self);
        for (uVar7 = 0; uVar7 < 0x40; uVar7 = uVar7 + 1) {
          uVar10 = CBaseProgram__AddArgument
                             ((CBaseProgram *)self,*(uint *)&self->field_0xa0,0,0,0.0);
          *(uint *)(self->pad_0x408 + (ulonglong)uVar7 * 4 + 0x78) = uVar10;
          if (uVar10 == 0xffffffff) {
            return -0x7ff8fff2;
          }
          *(undefined4 *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar10 * 8) + 0x3c) = 0;
        }
        memset(&self->field_0x400,0,0x80);
        uVar17 = 0xffffffff;
        uVar7 = 0xffffffff;
        uVar10 = 0;
        while( true ) {
          memset((void *)self->field_0x2d8,0,0x800);
          memset((void *)self->field_0x2e0,0,0x800);
          self->field_0x2c8 = 0;
          if (uVar6 <= uVar10) break;
          iVar9 = InitialCluster(self,uVar10,1);
          if (iVar9 != 0) {
            self->field_0x580 = 0;
            Restore(self);
            local_res8[0] = 0;
            local_res10[0] = 0;
            MarkCoIssues(self,(CInstruction **)self->field_0x2d8,6,*(uint *)&self->field_0x2c8,
                         local_res8);
            MarkCoIssues(self,(CInstruction **)self->field_0x2e0,6,
                         *(uint *)((longlong)&self->field_0x2c8 + 4),local_res10);
            lVar19 = 0x10;
            puVar16 = &self->field_0x400;
            do {
              if ((CInstruction *)*puVar16 != (CInstruction *)0x0) {
                CInstruction___scalar_deleting_destructor_((CInstruction *)*puVar16,(uint)puVar16);
              }
              *puVar16 = 0;
              puVar16 = puVar16 + 1;
              lVar19 = lVar19 + -1;
            } while (lVar19 != 0);
            lVar8 = GreedyPullUp(self);
            if (lVar8 < 0) {
              return lVar8;
            }
            if (((lVar8 != 1) && (lVar8 = AddPhaseLinkage(self,(uint *)0x0), -1 < lVar8)) &&
               (lVar8 = AllocateRegisters(self,1,1), -1 < lVar8)) {
              MarkCoIssues(self,(CInstruction **)self->field_0x2d8,6,*(uint *)&self->field_0x2c8,
                           local_res8);
              MarkCoIssues(self,(CInstruction **)self->field_0x2e0,6,
                           *(uint *)((longlong)&self->field_0x2c8 + 4),local_res10);
              plVar14 = (longlong *)self->field_0x2e0;
              iVar11 = 0;
              lVar19 = self->field_0x2d8 - (longlong)plVar14;
              lVar23 = 6;
              iVar9 = 0;
              do {
                iVar12 = iVar9 + 1;
                if (*(longlong *)(lVar19 + (longlong)plVar14) == 0) {
                  iVar12 = iVar9;
                }
                lVar3 = *plVar14;
                plVar14 = plVar14 + 1;
                iVar9 = iVar11 + 1;
                if (lVar3 == 0) {
                  iVar9 = iVar11;
                }
                iVar11 = iVar9;
                lVar23 = lVar23 + -1;
                iVar9 = iVar12;
              } while (lVar23 != 0);
              uVar20 = iVar12 * 2;
              if ((uint)(iVar12 * 2) < local_res8[0]) {
                uVar20 = local_res8[0];
              }
              uVar4 = iVar11 * 2;
              if ((uint)(iVar11 * 2) < local_res10[0]) {
                uVar4 = local_res10[0];
              }
              uVar20 = (-(uint)(iVar12 + local_res8[0] != 0) & 10) + uVar4 + uVar20;
              if (8 < local_res8[0]) {
                uVar20 = uVar20 + 0x14;
              }
              if (8 < local_res10[0]) {
                uVar20 = uVar20 + 0x14;
              }
              if (uVar20 < uVar7) {
                uVar17 = uVar10;
                uVar7 = uVar20;
              }
              *(undefined4 *)&self->field_0x580 = 0;
            }
          }
          uVar10 = uVar10 + 1;
        }
        lVar19 = 0xc;
        puVar16 = &self->field_0x400;
        do {
          if ((CInstruction *)*puVar16 != (CInstruction *)0x0) {
            CInstruction___scalar_deleting_destructor_((CInstruction *)*puVar16,(uint)puVar16);
          }
          *puVar16 = 0;
          puVar16 = puVar16 + 1;
          lVar19 = lVar19 + -1;
        } while (lVar19 != 0);
        if (uVar17 != 0xffffffff) {
          InitialCluster(self,uVar17,0);
          Restore(self);
          GreedyPullUp(self);
          lVar8 = AddPhaseLinkage(self,(uint *)0x0);
          if (lVar8 < 0) {
            return lVar8;
          }
          lVar8 = AllocateRegisters(self,0,0);
          if (lVar8 < 0) {
            return lVar8;
          }
          plVar14 = (longlong *)self->field_0x2d8;
          uVar6 = 0;
          do {
            if (*plVar14 != 0) break;
            uVar6 = uVar6 + 1;
            plVar14 = plVar14 + 1;
          } while (uVar6 < 6);
          if ((*(int *)&self->field_0x2c8 == 6) && (uVar6 == 6)) {
            *(undefined4 *)&self->field_0x2c8 = 0;
          }
          goto LAB_1801421bb;
        }
        pcVar22 = "program too complex to compile to ps_1_4";
      }
      CProgram__Error((CProgram *)self,(CNode *)0x0,0x1194,pcVar22);
      return -0x7fffbffb;
    }
  }
  else {
    if (*(uint *)&self->field_0x10 < 0x81) {
      lVar8 = GroupTexLoads(self);
      if (lVar8 < 0) {
        return lVar8;
      }
      if (self->field_0x2d8 != 0) {
        lVar8 = MovConsts(self);
        if (lVar8 < 0) {
          return lVar8;
        }
        if (((self->field_0x2d8 != 0) && (*(short *)&self->field_0xf0 != 0x104)) &&
           (lVar8 = MatchPhase1(self), lVar8 < 0)) {
          return lVar8;
        }
      }
      if ((self->field_0x2e0 != 0) && (*(short *)&self->field_0xf0 != 0x104)) {
        lVar8 = EmmulateReplicate(self);
        if (lVar8 < 0) {
          return lVar8;
        }
        lVar8 = EmmulateWriteMasksX(self);
        if (lVar8 < 0) {
          return lVar8;
        }
        lVar8 = FixPortConstraintsAndFixCMP(self);
        if (lVar8 < 0) {
          return lVar8;
        }
      }
      *(undefined4 *)&self->field_0x108 = 0;
      lVar8 = AllocateRegisters(self,0,0);
      if (lVar8 < 0) {
        return lVar8;
      }
LAB_1801421bb:
      *(undefined4 *)&self->field_0x108 = 1;
      lVar8 = RemapConstants(self);
      if (lVar8 < 0) {
        return lVar8;
      }
      lVar8 = MarkCoIssues(self,(CInstruction **)self->field_0x2d8,0,*(uint *)&self->field_0x2c8,
                           (uint *)0x0);
      if (lVar8 < 0) {
        return lVar8;
      }
      lVar8 = MarkCoIssues(self,(CInstruction **)self->field_0x2e0,0,
                           *(uint *)((longlong)&self->field_0x2c8 + 4),(uint *)0x0);
      if (lVar8 < 0) {
        return lVar8;
      }
      lVar8 = PackOutput(self);
      if (lVar8 < 0) {
        return lVar8;
      }
      if (((self->field_0x2e0 == 0) || (*(short *)&self->field_0xf0 == 0x104)) ||
         (lVar8 = ValidateTexSat(self), -1 < lVar8)) {
        return 0;
      }
      return lVar8;
    }
    CProgram__Error((CProgram *)self,(CNode *)0x0,0x1194,
                    "program is order of magnitude too large to compile to ps_1_%i",
                    CONCAT44(uVar25,*(uint *)&self->field_0xf0) & 0xffffffff000000ff);
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__PullOut
// Address: 180142274   Size: 549 bytes
// Mangled: ?PullOut@CPSLegacyProgram@D3DXShader@@IEAAJPEAIIPEAPEAVCInstruction@2@0@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__PullOut(unsigned int * __ptr64,unsigned
   int,class D3DXShader__CInstruction * __ptr64 * __ptr64,unsigned int * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CPSLegacyProgram__PullOut
          (CPSLegacyProgram *self,uint *param_1,uint param_2,CInstruction **param_3,uint *param_4)

{
  CInstruction *pCVar1;
  longlong lVar2;
  bool bVar3;
  long lVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  char *pcVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  
  uVar9 = 0;
  do {
    if (*(uint *)&self->field_0x10 <= (uint)uVar9) {
      return 0;
    }
    pCVar1 = *(CInstruction **)(self->field_0x28 + uVar9 * 8);
    if (((pCVar1 != (CInstruction *)0x0) && (*(int *)&pCVar1->field_0x40 != 1)) &&
       (*(int *)pCVar1->pad_0x0 != 0)) {
      bVar3 = false;
      for (uVar10 = 0; (uint)uVar10 < *(uint *)&pCVar1->field_0x10;
          uVar10 = (ulonglong)((uint)uVar10 + 1)) {
        for (uVar6 = 0; (uint)uVar6 < param_2; uVar6 = (ulonglong)((uint)uVar6 + 1)) {
          lVar2 = *(longlong *)(self->field_0x20 + (ulonglong)param_1[uVar6] * 8);
          if ((*(int *)(lVar2 + 4) == *(int *)&self->field_0x98) &&
             (*(char *)(lVar2 + 0x78) != '\x03')) {
            pcVar8 = 
            "cannot perform dependent texture read which in any way is based on color inputs";
            uVar5 = 0x11a1;
            goto LAB_180142460;
          }
          uVar5 = *(uint *)(pCVar1->field_0x18 + uVar10 * 4);
          if ((uVar5 == param_1[uVar6]) || (uVar5 == *(uint *)(lVar2 + 0x38))) {
            uVar5 = *(uint *)(pCVar1->pad_0x0 + 4);
            uVar11 = *(uint *)pCVar1->pad_0x0 & 0xfffff;
            for (uVar7 = 0; uVar7 < uVar5 / uVar11; uVar7 = uVar7 + 1) {
              lVar4 = PullOut(self,(uint *)(pCVar1->field_0x8 + (ulonglong)(uVar7 * uVar11) * 4),
                              uVar11,param_3,param_4);
              if (lVar4 < 0) {
                return lVar4;
              }
              bVar3 = true;
            }
          }
        }
      }
      if (bVar3) {
        uVar5 = *(uint *)pCVar1->pad_0x0 & 0xfff00000;
        if ((((((uVar5 == 0x60000000) || (uVar5 == 0x60500000)) || (uVar5 == 0x60a00000)) ||
             ((uVar5 == 0x60f00000 || (uVar5 == 0x72e00000)))) ||
            ((uVar5 == 0x60700000 || ((uVar5 == 0x72c00000 || (uVar5 == 0x72d00000)))))) ||
           (uVar5 == 0x11000000)) {
          uVar7 = *(uint *)pCVar1->pad_0x0 & 0xfffff;
          uVar5 = uVar7 * 2;
          for (; uVar7 < uVar5; uVar7 = uVar7 + 1) {
            if (*(int *)(*(longlong *)
                          (self->field_0x20 +
                          (ulonglong)*(uint *)(pCVar1->field_0x8 + (ulonglong)uVar7 * 4) * 8) + 4)
                == *(int *)&self->field_0xa0) {
              pcVar8 = "cannot perform double dependent texture read in ps_1_x";
              uVar5 = 0x11b6;
LAB_180142460:
              CProgram__Error((CProgram *)self,(CNode *)pCVar1->field_0x58,uVar5,pcVar8);
              return -0x7fffbffb;
            }
          }
        }
        uVar5 = *param_4;
        param_3[uVar5] = pCVar1;
        lVar2 = *(longlong *)(self->field_0x28 + uVar9 * 8);
        *param_4 = uVar5 + 1;
        *(undefined4 *)(lVar2 + 0x40) = 1;
      }
    }
    uVar9 = (ulonglong)((uint)uVar9 + 1);
  } while( true );
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__RegReassign
// Address: 1801424a0   Size: 172 bytes
// Mangled: ?RegReassign@CPSLegacyProgram@D3DXShader@@IEAAIPEAPEAVCInstruction@2@IIIPEAVCArgument@2@AEAH@Z
// ==========================================================================
/* protected: unsigned int __cdecl D3DXShader__CPSLegacyProgram__RegReassign(class
   D3DXShader__CInstruction * __ptr64 * __ptr64,unsigned int,unsigned int,unsigned int,class
   D3DXShader__CArgument * __ptr64,int & __ptr64) __ptr64 */

uint __thiscall
D3DXShader__CPSLegacyProgram__RegReassign
          (CPSLegacyProgram *self,CInstruction **param_1,uint param_2,uint param_3,uint param_4,
          CArgument *param_5,int *param_6)

{
  CInstruction *pCVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  CInstruction **ppCVar6;
  
  uVar3 = 0;
  *param_6 = 0;
  if (param_2 < param_3) {
    ppCVar6 = param_1 + param_2;
    do {
      pCVar1 = *ppCVar6;
      if ((pCVar1 != (CInstruction *)0x0) && (uVar5 = 0, *(int *)(pCVar1->pad_0x0 + 4) != 0)) {
        do {
          uVar4 = *(uint *)(pCVar1->field_0x8 + uVar5 * 4);
          lVar2 = *(longlong *)(self->field_0x20 + (ulonglong)uVar4 * 8);
          if ((uVar4 == param_4) || (*(uint *)(lVar2 + 0x38) == param_4)) {
            *(undefined4 *)(lVar2 + 0xc) = *(undefined4 *)((longlong)&param_5->field_0x8 + 4);
            *(undefined4 *)(lVar2 + 0x10) = *(undefined4 *)&param_5->field_0x10;
            *param_6 = 1;
            uVar3 = param_2;
          }
          uVar4 = (int)uVar5 + 1;
          uVar5 = (ulonglong)uVar4;
        } while (uVar4 < *(uint *)(pCVar1->pad_0x0 + 4));
      }
      param_2 = param_2 + 1;
      ppCVar6 = ppCVar6 + 1;
    } while (param_2 < param_3);
  }
  return uVar3;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__RemapConstants
// Address: 180142554   Size: 1522 bytes
// Mangled: ?RemapConstants@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__RemapConstants(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__RemapConstants(CPSLegacyProgram *self)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  uint *puVar13;
  ulonglong uVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  char *pcVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  longlong lVar21;
  uint uVar22;
  undefined1 auStackY_1e8[32];
  uint in_stack_fffffffffffffe38;
  uint local_19c;
  longlong local_190;
  undefined1 local_188[16];
  float local_178 [4];
  int local_168 [8];
  int local_148 [32];
  float local_c8 [32];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_1e8;
  uVar2 = *(uint *)&self->field_0xc;
  memset(local_c8,0,0x80);
  memset(local_148,0,0x80);
  local_168[0] = 0;
  local_168[1] = 0;
  local_168[2] = 0;
  local_168[3] = 0;
  local_168[4] = 0;
  local_168[5] = 0;
  local_168[6] = 0;
  local_168[7] = 0;
  uVar7 = CBaseProgram__AddPool((CBaseProgram *)self,"c",0x311,8,in_stack_fffffffffffffe38);
  for (uVar20 = 0; (uint)uVar20 < uVar2; uVar20 = (ulonglong)((uint)uVar20 + 1)) {
    puVar5 = *(uint **)(self->field_0x20 + uVar20 * 8);
    if (((*puVar5 & 0x10000000) == 0) &&
       ((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)puVar5[1] * 8) + 8) & 0x380) == 0x200
       )) {
      uVar3 = puVar5[3];
      if (*(uint *)&self->field_0x50 < uVar3) {
        pcVar18 = "exceeded maximum constant registers";
LAB_180142646:
        CProgram__Error((CProgram *)self,(CNode *)0x0,0x119b,pcVar18);
        return -0x7fffbffb;
      }
      local_168[uVar3] = 1;
      GhidraArrFill(*(undefined1 (*) [16])(local_148 + (ulonglong)uVar3 * 4), ___xmm_00000001000000010000000100000001, sizeof(*(undefined1 (*) [16])(local_148 + (ulonglong)uVar3 * 4)));

    }
  }
  local_19c = 0;
  do {
    uVar20 = 0;
    uVar3 = *(uint *)((longlong)&self->field_0x2c8 + 4);
    uVar22 = *(uint *)&self->field_0x2c8;
    if (uVar22 + uVar3 <= local_19c) {
      if (uVar2 != 0) {
        uVar14 = (ulonglong)uVar2;
        do {
          lVar21 = *(longlong *)(uVar20 + self->field_0x20);
          if ((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar21 + 4) * 8) + 8)
              & 0x100) != 0) {
            *(undefined4 *)(lVar21 + 4) = *(undefined4 *)((longlong)&self->field_0x88 + 4);
          }
          uVar20 = uVar20 + 8;
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
      }
                    /* WARNING: Read-only address (ram,0x0001801c03f0) is written */
      return 0;
    }
    if (local_19c < uVar22) {
      lVar21 = self->field_0x2d8;
      uVar11 = local_19c;
    }
    else {
      lVar21 = self->field_0x2e0;
      uVar11 = local_19c - uVar22;
    }
    puVar5 = *(uint **)(lVar21 + (ulonglong)uVar11 * 8);
    local_190 = 0;
    if ((((puVar5 != (uint *)0x0) && (puVar5[4] != 0)) && (**(uint **)(puVar5 + 6) != 0xffffffff))
       && ((*puVar5 & 0xfff00000) != 0)) {
      if (((*(int *)(*(longlong *)(self->field_0x20 + (ulonglong)**(uint **)(puVar5 + 6) * 8) + 0x10
                    ) != 3) && (puVar5[4] != 4)) && (uVar22 <= local_19c)) {
        iVar17 = 1;
        uVar11 = (local_19c - uVar22) + 1;
        if (uVar11 < uVar3) {
          do {
            puVar13 = *(uint **)(self->field_0x2e0 + (ulonglong)uVar11 * 8);
            if ((puVar13 != (uint *)0x0) && ((*puVar13 & 0xfff00000) != 0)) break;
            iVar17 = iVar17 + 1;
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar3);
        }
        uVar22 = (local_19c - uVar22) + iVar17;
        if ((uVar22 < uVar3) &&
           ((local_190 = *(longlong *)(self->field_0x2e0 + (ulonglong)uVar22 * 8),
            *(int *)(local_190 + 0x10) != 1 ||
            (*(int *)(*(longlong *)(self->field_0x20 + (ulonglong)**(uint **)(local_190 + 0x18) * 8)
                     + 0x10) != 3)))) {
          local_190 = 0;
        }
      }
      uVar3 = puVar5[1];
      uVar22 = *puVar5 & 0xfffff;
      while( true ) {
        uVar14 = 0;
        uVar11 = (uint)uVar20;
        if (uVar3 / uVar22 <= uVar11) break;
        lVar21 = *(longlong *)(puVar5 + 2);
        lVar6 = self->field_0x20;
        GhidraArrFill((void *)&(local_188), ZEXT816(0), 16);
        uVar15 = *(uint *)(lVar21 + (ulonglong)(uVar11 * uVar22) * 4);
        if (((*(uint *)(*(longlong *)
                         (self->field_0x18 +
                         (ulonglong)*(uint *)(*(longlong *)(lVar6 + (ulonglong)uVar15 * 8) + 4) * 8)
                       + 8) & 0x100) != 0) && (uVar15 < uVar2)) {
          uVar15 = 0;
          if (uVar22 != 0) {
            uVar9 = *puVar5;
            uVar20 = uVar14;
            do {
              if ((uVar9 & 0xfff00000) == 0x50000000) {
                uVar8 = uVar15;
              }
              else {
                uVar8 = *(uint *)(*(longlong *)
                                   (lVar6 + (ulonglong)*(uint *)(*(longlong *)(puVar5 + 6) + uVar20)
                                            * 8) + 0x10);
              }
              uVar20 = uVar20 + 4;
              uVar4 = uVar11 * uVar22 + uVar15;
              uVar15 = uVar15 + 1;
              uVar4 = *(uint *)(lVar21 + (ulonglong)uVar4 * 4);
              *(undefined4 *)(local_188 + (ulonglong)uVar8 * 4) = 1;
              local_178[uVar8] =
                   (float)*(double *)(*(longlong *)(lVar6 + (ulonglong)uVar4 * 8) + 0x20);
            } while (uVar15 < uVar22);
          }
          if ((local_190 != 0) && (*(int *)(local_190 + 4) != 0)) {
            puVar13 = *(uint **)(local_190 + 8);
            uVar20 = (ulonglong)*(uint *)(local_190 + 4);
            do {
              lVar21 = *(longlong *)(lVar6 + (ulonglong)*puVar13 * 8);
              if (((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar21 + 4) * 8)
                             + 8) & 0x100) != 0) && (*puVar13 < uVar2)) {
                GhidraSub((void *)&(local_188), 12, 4) = 1;
                local_178[3] = (float)*(double *)(lVar21 + 0x20);
              }
              puVar13 = puVar13 + 1;
              uVar20 = uVar20 - 1;
            } while (uVar20 != 0);
          }
          piVar16 = local_168;
          uVar20 = uVar14;
          uVar19 = uVar14;
          uVar10 = uVar14;
          do {
            uVar15 = (uint)uVar10;
            if (*piVar16 == 0) {
              uVar12 = 1;
              lVar21 = 4;
              uVar10 = uVar19;
              do {
                if (((*(int *)(local_188 + uVar10 + uVar20) != 0) &&
                    (*(float *)((longlong)local_178 + uVar10 + uVar20) !=
                     *(float *)((longlong)local_c8 + uVar10))) &&
                   (*(int *)((longlong)local_148 + uVar10) != 0)) {
                  uVar12 = uVar14;
                }
                uVar10 = uVar10 + 4;
                lVar21 = lVar21 + -1;
              } while (lVar21 != 0);
              if ((int)uVar12 != 0) break;
            }
            uVar15 = uVar15 + 1;
            uVar10 = (ulonglong)uVar15;
            piVar16 = piVar16 + 1;
            uVar19 = uVar19 + 0x10;
            uVar20 = uVar20 - 0x10;
          } while (uVar15 < 8);
          if (uVar15 == 8) {
            pcVar18 = "program too complex: exceeded available constant registers.";
            goto LAB_180142646;
          }
          lVar21 = 4;
          uVar20 = uVar14;
          uVar19 = uVar14;
          do {
            if (*(int *)(local_188 + uVar20 * 4) != 0) {
              fVar1 = local_178[uVar20];
              lVar6 = uVar20 + (ulonglong)uVar15 * 4;
              local_148[lVar6] = 1;
              local_c8[lVar6] = fVar1;
              if ((1.0 < fVar1) || (fVar1 < -1.0)) {
                uVar19 = 1;
              }
            }
            uVar20 = uVar20 + 1;
            lVar21 = lVar21 + -1;
          } while (lVar21 != 0);
          if ((int)uVar19 != 0) {
            CProgram__Warning((CProgram *)self,*(CNode **)(puVar5 + 0x16),0x1260,
                              "literal values outside range -1 to 1 are clamped on all ps_1_x shading models"
                             );
          }
          if (uVar22 != 0) {
            uVar20 = uVar14;
            uVar19 = uVar14;
            do {
              uVar9 = (uint)uVar20;
              uVar10 = (ulonglong)(uVar11 * uVar22 + uVar9);
              if ((*puVar5 & 0xfff00000) == 0x50000000) {
                uVar8 = uVar9;
              }
              else {
                uVar8 = *(uint *)(*(longlong *)
                                   (self->field_0x20 +
                                   (ulonglong)*(uint *)(uVar19 + *(longlong *)(puVar5 + 6)) * 8) +
                                 0x10);
              }
              uVar8 = CBaseProgram__AddArgument
                                ((CBaseProgram *)self,uVar7,uVar15,uVar8,
                                 *(double *)
                                  (*(longlong *)
                                    (self->field_0x20 +
                                    (ulonglong)*(uint *)(*(longlong *)(puVar5 + 2) + uVar10 * 4) * 8
                                    ) + 0x20));
              uVar20 = (ulonglong)(uVar9 + 1);
              uVar19 = uVar19 + 4;
              *(undefined4 *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar8 * 8) + 0x3c) = 0;
              *(uint *)(*(longlong *)(puVar5 + 2) + uVar10 * 4) = uVar8;
            } while (uVar9 + 1 < uVar22);
          }
          if ((local_190 != 0) && (*(int *)(local_190 + 4) != 0)) {
            do {
              uVar9 = *(uint *)(*(longlong *)(local_190 + 8) + uVar14 * 4);
              lVar21 = *(longlong *)(self->field_0x20 + (ulonglong)uVar9 * 8);
              if (((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar21 + 4) * 8)
                             + 8) & 0x100) != 0) && (uVar9 < uVar2)) {
                uVar9 = CBaseProgram__AddArgument
                                  ((CBaseProgram *)self,uVar7,uVar15,3,*(double *)(lVar21 + 0x20));
                *(uint *)(*(longlong *)(local_190 + 8) + uVar14 * 4) = uVar9;
              }
              uVar9 = (int)uVar14 + 1;
              uVar14 = (ulonglong)uVar9;
            } while (uVar9 < *(uint *)(local_190 + 4));
          }
        }
        uVar20 = (ulonglong)(uVar11 + 1);
      }
    }
    local_19c = local_19c + 1;
  } while( true );
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__RemapInput
// Address: 180142b50   Size: 405 bytes
// Mangled: ?RemapInput@CPSLegacyProgram@D3DXShader@@IEAAJPEAPEAVCInstruction@2@IIIIPEAI@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__RemapInput(class D3DXShader__CInstruction *
   __ptr64 * __ptr64,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int * __ptr64)
   __ptr64 */

long __thiscall
D3DXShader__CPSLegacyProgram__RemapInput
          (CPSLegacyProgram *self,CInstruction **param_1,uint param_2,uint param_3,uint param_4,
          uint param_5,uint *param_6)

{
  CInstruction *pCVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  
  uVar8 = 0;
  uVar9 = 1;
  do {
    if (param_2 <= (uint)uVar8) {
      return 0;
    }
    pCVar1 = param_1[uVar8];
    if ((pCVar1 != (CInstruction *)0x0) && (*(uint *)pCVar1->pad_0x0 != 0)) {
      uVar5 = *(uint *)pCVar1->pad_0x0 & 0xfff00000;
      iVar4 = IsTextureInst(uVar5);
      if (uVar5 == 0x11000000) {
        iVar4 = (int)uVar9;
      }
      for (uVar7 = 0; (uint)uVar7 < *(uint *)(pCVar1->pad_0x0 + 4);
          uVar7 = (ulonglong)((uint)uVar7 + (int)uVar9)) {
        lVar2 = *(longlong *)
                 (self->field_0x20 + (ulonglong)*(uint *)(pCVar1->field_0x8 + uVar7 * 4) * 8);
        if ((((*(int *)(lVar2 + 4) == *(int *)&self->field_0x98) &&
             (*(char *)(lVar2 + 0x78) == '\x03')) && (param_4 == *(byte *)(lVar2 + 0x79))) &&
           ((iVar4 == 0 || (*(int *)(lVar2 + 0x3c) != 0)))) {
          uVar6 = 0;
          while( true ) {
            uVar5 = (uint)uVar6;
            if (param_5 <= uVar5) break;
            if (*(uint *)(lVar2 + 0x10) ==
                *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)param_6[uVar6] * 8) + 0x10)) {
              uVar5 = CBaseProgram__AddArgument
                                ((CBaseProgram *)self,*(uint *)&self->field_0xa0,0,
                                 *(uint *)(lVar2 + 0x10),0.0);
              if (uVar5 == 0xffffffff) {
                return -0x7ff8fff2;
              }
              uVar9 = 1;
              lVar3 = *(longlong *)(self->field_0x20 + (ulonglong)uVar5 * 8);
              *(undefined4 *)(lVar3 + 0x3c) = *(undefined4 *)(lVar2 + 0x3c);
              *(uint *)(lVar3 + 0x38) = param_6[uVar6];
              *(uint *)(pCVar1->field_0x8 + uVar7 * 4) = uVar5;
              goto LAB_180142c86;
            }
            uVar6 = (ulonglong)(uVar5 + (int)uVar9);
          }
          if (uVar5 == param_5) {
            CProgram__Error((CProgram *)self,(CNode *)0x0,0x12c1,
                            "internal error: InputRemap component matchup failed");
            return -0x7fffbffb;
          }
        }
LAB_180142c86:
      }
    }
    uVar8 = (ulonglong)((uint)uVar8 + (int)uVar9);
  } while( true );
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__RemapInputTex
// Address: 180142cec   Size: 347 bytes
// Mangled: ?RemapInputTex@CPSLegacyProgram@D3DXShader@@IEAAJPEAPEAVCInstruction@2@IIIIPEAI@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__RemapInputTex(class
   D3DXShader__CInstruction * __ptr64 * __ptr64,unsigned int,unsigned int,unsigned int,unsigned
   int,unsigned int * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CPSLegacyProgram__RemapInputTex
          (CPSLegacyProgram *self,CInstruction **param_1,uint param_2,uint param_3,uint param_4,
          uint param_5,uint *param_6)

{
  CInstruction *pCVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar6 = 0;
  do {
    if (param_2 <= (uint)uVar6) {
      return 0;
    }
    pCVar1 = param_1[uVar6];
    if (pCVar1 != (CInstruction *)0x0) {
      for (uVar7 = 0; (uint)uVar7 < *(uint *)(pCVar1->pad_0x0 + 4);
          uVar7 = (ulonglong)((uint)uVar7 + 1)) {
        lVar2 = *(longlong *)
                 (self->field_0x20 + (ulonglong)*(uint *)(pCVar1->field_0x8 + uVar7 * 4) * 8);
        if ((((*(int *)(lVar2 + 4) == *(int *)&self->field_0x98) && (*(int *)(lVar2 + 0x3c) != 0))
            && (*(char *)(lVar2 + 0x78) == '\x03')) && (param_4 == *(byte *)(lVar2 + 0x79))) {
          uVar5 = 0;
          while( true ) {
            uVar4 = (uint)uVar5;
            if (param_5 <= uVar4) break;
            if (*(uint *)(lVar2 + 0x10) ==
                *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)param_6[uVar5] * 8) + 0x10)) {
              uVar4 = CBaseProgram__AddArgument
                                ((CBaseProgram *)self,*(uint *)&self->field_0xa0,0,
                                 *(uint *)(lVar2 + 0x10),0.0);
              if (uVar4 == 0xffffffff) {
                return -0x7ff8fff2;
              }
              lVar3 = *(longlong *)(self->field_0x20 + (ulonglong)uVar4 * 8);
              *(undefined4 *)(lVar3 + 0x3c) = *(undefined4 *)(lVar2 + 0x3c);
              *(uint *)(lVar3 + 0x38) = param_6[uVar5];
              *(uint *)(pCVar1->field_0x8 + uVar7 * 4) = uVar4;
              goto LAB_180142def;
            }
            uVar5 = (ulonglong)(uVar4 + 1);
          }
          if (uVar4 == param_5) {
            CProgram__Error((CProgram *)self,(CNode *)0x0,0x12c2,
                            "internal error: InputRemap component matchup failed");
            return -0x7fffbffb;
          }
        }
LAB_180142def:
      }
    }
    uVar6 = (ulonglong)((uint)uVar6 + 1);
  } while( true );
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__Restore
// Address: 180142e50   Size: 193 bytes
// Mangled: ?Restore@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__Restore(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__Restore(CPSLegacyProgram *self)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  uVar5 = 0;
  uVar4 = 0;
  if (*(int *)((longlong)&self->field_0x3f8 + 4) != 0) {
    do {
      uVar3 = (ulonglong)uVar4;
      lVar2 = *(longlong *)(self->field_0x3e8 + uVar3 * 8);
      memcpy(*(void **)(*(longlong *)(self->field_0x28 + uVar3 * 8) + 8),*(void **)(lVar2 + 8),
             (ulonglong)*(uint *)(lVar2 + 4) << 2);
      lVar2 = *(longlong *)(self->field_0x3e8 + uVar3 * 8);
      memcpy(*(void **)(*(longlong *)(self->field_0x28 + uVar3 * 8) + 0x18),*(void **)(lVar2 + 0x18)
             ,(ulonglong)*(uint *)(lVar2 + 0x10) << 2);
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((longlong)&self->field_0x3f8 + 4));
  }
  if (*(int *)&self->field_0x3f8 != 0) {
    do {
      lVar2 = uVar5 * 8;
      lVar1 = uVar5 * 8;
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
      *(undefined4 *)(*(longlong *)(self->field_0x20 + lVar1) + 0x38) =
           *(undefined4 *)(*(longlong *)(self->field_0x3f0 + lVar2) + 0x38);
    } while (uVar4 < *(uint *)&self->field_0x3f8);
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__Save
// Address: 180142f18   Size: 375 bytes
// Mangled: ?Save@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__Save(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__Save(CPSLegacyProgram *self)

{
  uint uVar1;
  CArgument *this_00;
  undefined1 auVar2[16];
  long lVar3;
  __uint64 _Var4;
  void *pvVar5;
  CInstruction *this_01;
  undefined8 *puVar6;
  CD3DXNEW *pCVar7;
  CInstruction *pCVar8;
  uint uVar9;
  ulonglong uVar10;
  
  lVar3 = 0;
  GhidraArrFill(auVar2, ZEXT816(8) * ZEXT416(*(uint *)&self->field_0x10), sizeof(auVar2));
  pCVar7 = GhidraSub((void *)&(auVar2), 8, 8);
  _Var4 = GhidraSub((void *)&(auVar2), 0, 8);
  if (pCVar7 != (CD3DXNEW *)0x0) {
    _Var4 = 0xffffffffffffffff;
  }
  pvVar5 = operator_new(_Var4,pCVar7);
  self->field_0x3e8 = pvVar5;
  GhidraArrFill(auVar2, ZEXT816(8) * ZEXT416(*(uint *)&self->field_0xc), sizeof(auVar2));
  pCVar8 = GhidraSub((void *)&(auVar2), 8, 8);
  this_01 = GhidraSub((void *)&(auVar2), 0, 8);
  if (pCVar8 != (CInstruction *)0x0) {
    this_01 = (CInstruction *)0xffffffffffffffff;
  }
  pvVar5 = operator_new((__uint64)this_01,(CD3DXNEW *)pCVar8);
  self->field_0x3f0 = pvVar5;
  if ((self->field_0x3e8 == 0) || (pvVar5 == (void *)0x0)) {
LAB_18014306d:
    lVar3 = -0x7ff8fff2;
  }
  else {
    for (uVar9 = 0; uVar9 < *(uint *)&self->field_0x10; uVar9 = uVar9 + 1) {
      puVar6 = CInstruction__operator_new((__uint64)this_01,(CD3DXNEW *)pCVar8);
      if (puVar6 == (undefined8 *)0x0) {
        puVar6 = (undefined8 *)0x0;
      }
      else {
        *puVar6 = 0;
        puVar6[1] = 0;
        *(undefined4 *)(puVar6 + 2) = 0;
        puVar6[3] = 0;
        *(undefined4 *)(puVar6 + 4) = 0;
        puVar6[5] = 0;
        *(undefined4 *)(puVar6 + 6) = 0;
        puVar6[7] = 0;
        puVar6[8] = 0;
        *(undefined4 *)(puVar6 + 9) = 0;
        *(undefined4 *)((longlong)puVar6 + 0x4c) = 0xffffffff;
        *(undefined4 *)(puVar6 + 10) = 0xffffffff;
        *(undefined4 *)((longlong)puVar6 + 0x54) = 0;
        puVar6[0xb] = 0;
      }
      uVar10 = (ulonglong)uVar9;
      *(undefined8 **)(self->field_0x3e8 + uVar10 * 8) = puVar6;
      this_01 = *(CInstruction **)(self->field_0x3e8 + uVar10 * 8);
      if (this_01 == (CInstruction *)0x0) goto LAB_18014306d;
      pCVar8 = *(CInstruction **)(self->field_0x28 + uVar10 * 8);
      lVar3 = CInstruction__Initialize(this_01,pCVar8);
      if (lVar3 < 0) {
        return lVar3;
      }
    }
    uVar9 = 0;
    while( true ) {
      uVar1 = *(uint *)&self->field_0xc;
      if (uVar1 <= uVar9) break;
      pvVar5 = CArgument__operator_new((ulonglong)uVar1,(CD3DXNEW *)pCVar8);
      uVar10 = (ulonglong)uVar9;
      *(void **)(self->field_0x3f0 + uVar10 * 8) = pvVar5;
      this_00 = *(CArgument **)(self->field_0x3f0 + uVar10 * 8);
      if (this_00 == (CArgument *)0x0) goto LAB_18014306d;
      pCVar8 = *(CInstruction **)(self->field_0x20 + uVar10 * 8);
      lVar3 = CArgument__Initialize(this_00,(CArgument *)pCVar8);
      if (lVar3 < 0) {
        return lVar3;
      }
      uVar9 = uVar9 + 1;
    }
    *(undefined4 *)((longlong)&self->field_0x3f8 + 4) = *(undefined4 *)&self->field_0x10;
    *(uint *)&self->field_0x3f8 = uVar1;
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__SetupDependency
// Address: 180143098   Size: 174 bytes
// Mangled: ?SetupDependency@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__SetupDependency(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__SetupDependency(CPSLegacyProgram *self)

{
  longlong lVar1;
  CInstruction *pCVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  CInstruction **ppCVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined4 uVar9;
  int iVar10;
  
  lVar3 = LegacyChildParentInfo(self,(CInstruction **)self->field_0x28,*(uint *)&self->field_0x10);
  if (-1 < lVar3) {
    uVar8 = 0;
    uVar5 = 0;
    if (*(int *)&self->field_0x10 != 0) {
      do {
        *(undefined4 *)(*(longlong *)(self->field_0x28 + uVar8 * 8) + 0x44) = 0;
        lVar1 = uVar8 * 8;
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
        *(undefined4 *)(*(longlong *)(self->field_0x28 + lVar1) + 0x40) = 0;
        uVar5 = *(uint *)&self->field_0x10;
      } while (uVar7 < uVar5);
    }
    uVar8 = 0;
    if (uVar5 != 0) {
      do {
        ppCVar6 = (CInstruction **)self->field_0x28;
        pCVar2 = ppCVar6[uVar8];
        uVar5 = *(uint *)pCVar2->pad_0x0 & 0xfff00000;
        iVar4 = IsTextureInst(uVar5);
        iVar10 = (int)uVar8;
        if ((iVar4 != 0) || (uVar5 == 0x11000000)) {
          uVar9 = *(undefined4 *)&pCVar2->field_0x40;
          CShaderProgram__ColorParents((CShaderProgram *)self,ppCVar6,pCVar2,1);
          *(undefined4 *)&pCVar2->field_0x40 = uVar9;
        }
        uVar8 = (ulonglong)(iVar10 + 1U);
      } while (iVar10 + 1U < *(uint *)&self->field_0x10);
    }
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__SrcSwizzle
// Address: 180143150   Size: 450 bytes
// Mangled: ?SrcSwizzle@CPSLegacyProgram@D3DXShader@@MEAAJPEAIIKPEAK@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: virtual long __cdecl D3DXShader__CPSLegacyProgram__SrcSwizzle(unsigned int *
   __ptr64,unsigned int,unsigned long,unsigned long * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CPSLegacyProgram__SrcSwizzle
          (CPSLegacyProgram *self,uint *param_1,uint param_2,ulong param_3,ulong *param_4)

{
  uint *puVar1;
  longlong lVar2;
  int iVar3;
  long lVar4;
  byte bVar5;
  CPSLegacyProgram *this_00;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint *puVar9;
  uint uVar10;
  ulonglong uVar11;
  bool bVar12;
  undefined1 auStack_68[32];
  uint local_48 [4];
  uint local_38 [4];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_68;
  bVar12 = (param_3 >> 0x10 & 1) != 0;
  uVar11 = 0;
  if (bVar12) {
    local_48[0] = 0;
  }
  uVar8 = (ulonglong)bVar12;
  if ((param_3 >> 0x11 & 1) != 0) {
    uVar8 = (ulonglong)(bVar12 + 1);
    local_48[bVar12] = 1;
  }
  uVar7 = uVar8;
  if ((param_3 >> 0x12 & 1) != 0) {
    uVar7 = (ulonglong)((int)uVar8 + 1);
    local_48[uVar8] = 2;
  }
  uVar6 = (uint)uVar7;
  if ((param_3 >> 0x13 & 1) != 0) {
    uVar6 = uVar6 + 1;
    local_48[uVar7] = 3;
  }
  local_38[0] = 0xffffffff;
  local_38[1] = 0xffffffff;
  local_38[2] = 0xffffffff;
  local_38[3] = 0xffffffff;
  if (uVar6 < param_2) {
    param_2 = uVar6;
  }
  this_00 = self;
  if (param_2 != 0) {
    lVar2 = self->field_0x20;
    uVar8 = (ulonglong)param_2;
    puVar9 = local_48;
    do {
      puVar1 = (uint *)(((longlong)param_1 - (longlong)local_48) + (longlong)puVar9);
      this_00 = (CPSLegacyProgram *)(ulonglong)*puVar9;
      puVar9 = puVar9 + 1;
      local_38[(longlong)this_00] = *(uint *)(*(longlong *)(lVar2 + (ulonglong)*puVar1 * 8) + 0x10);
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  if (*(short *)&self->field_0xf0 == 0x104) {
    for (uVar6 = 0; uVar6 < 5; uVar6 = uVar6 + 1) {
      puVar9 = (uint *)((longlong)&g_LegacySwizzle + (longlong)(ulonglong)(uVar6 * 4) * 4);
      iVar3 = ValidSwizzle((CPSLegacyProgram *)(ulonglong)(uVar6 * 4),local_38,puVar9);
      if (iVar3 != 0) {
        if (puVar9 != (uint *)0x0) goto LAB_1801432d3;
        break;
      }
    }
    CProgram__Error((CProgram *)self,*(CNode **)(self->field_0x148 + 0x58),0x11b5,
                    "cannot map swizzle to ps_1_4");
    lVar4 = -0x7fffbffb;
  }
  else {
    puVar9 = &DAT_1801d5e60;
    iVar3 = ValidSwizzle(this_00,local_38,&DAT_1801d5e60);
    if (iVar3 == 0) {
      puVar9 = &DAT_1801d5e70;
      iVar3 = ValidSwizzle(this_00,local_38,&DAT_1801d5e70);
      if (iVar3 == 0) {
        iVar3 = ValidSwizzle(this_00,local_38,&DAT_1801d5e50);
        if ((iVar3 != 0) && ((param_3 & 0xf0000) == 0x80000)) {
          puVar9 = &DAT_1801d5e50;
        }
      }
    }
LAB_1801432d3:
    uVar6 = 0x10;
    do {
      uVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      bVar5 = (byte)uVar6;
      uVar6 = uVar6 + 2;
      uVar10 = (uint)uVar11 | uVar10 << (bVar5 & 0x1f);
      uVar11 = (ulonglong)uVar10;
    } while (uVar6 < 0x18);
    *param_4 = uVar10;
    lVar4 = 0;
  }
  return lVar4;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__TexturePullOut
// Address: 18014331c   Size: 2184 bytes
// Mangled: ?TexturePullOut@CPSLegacyProgram@D3DXShader@@IEAAJPEAPEAVCInstruction@2@PEAI0I0I@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__TexturePullOut(class
   D3DXShader__CInstruction * __ptr64 * __ptr64,unsigned int * __ptr64,class
   D3DXShader__CInstruction * __ptr64 * __ptr64,unsigned int,class D3DXShader__CInstruction *
   __ptr64 * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CPSLegacyProgram__TexturePullOut
          (CPSLegacyProgram *self,CInstruction **param_1,uint *param_2,CInstruction **param_3,
          uint param_4,CInstruction **param_5,uint param_6)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  CPSLegacyProgram *pCVar7;
  CPSLegacyProgram *this_00;
  CInstruction **ppCVar8;
  CInstruction *pCVar9;
  uint *puVar10;
  CArgument *this_01;
  CPSLegacyProgram *pCVar11;
  CNode *pCVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint *puVar16;
  char *pcVar17;
  uint uVar18;
  uint uVar19;
  undefined1 auStackY_e8[32];
  uint local_88 [10];
  ulonglong local_60;
  
  local_60 = __security_cookie ^ (ulonglong)auStackY_e8;
  pCVar11 = (CPSLegacyProgram *)0x0;
  local_88[4] = 0;
  local_88[5] = 0;
  local_88[0] = 0;
  local_88[1] = 0;
  local_88[2] = 0;
  local_88[3] = 0;
  this_00 = self;
  if (param_6 + param_4 != 0) {
    ppCVar8 = param_3;
    do {
      uVar19 = (uint)pCVar11;
      if (uVar19 < param_4) {
        this_00 = (CPSLegacyProgram *)*ppCVar8;
      }
      else {
        this_00 = (CPSLegacyProgram *)param_5[uVar19 - param_4];
      }
      if ((((this_00 != (CPSLegacyProgram *)0x0) &&
           (uVar5 = *(uint *)&this_00->vftable & 0xfff00000, uVar5 != 0)) &&
          (*(int *)&this_00->field_0x40 != 1)) &&
         (((((uVar5 != 0x60000000 && (uVar5 != 0x60500000)) &&
            ((uVar5 != 0x60a00000 && ((uVar5 != 0x60f00000 && (uVar5 != 0x11000000)))))) &&
           ((uVar5 + 0x8d400000 & 0xffefffff) != 0)) || (param_4 <= uVar19)))) {
        uVar5 = *(uint *)((longlong)&this_00->vftable + 4);
        uVar18 = 0;
        if (uVar5 != 0) {
          lVar3 = self->field_0x20;
          iVar2 = *(int *)&self->field_0x98;
          puVar16 = *(uint **)&this_00->field_0x8;
          do {
            this_00 = *(CPSLegacyProgram **)(lVar3 + (ulonglong)*puVar16 * 8);
            if (*(int *)((longlong)&this_00->vftable + 4) == iVar2) {
              if (5 < *(byte *)((longlong)this_00->pad_0x70 + 9)) break;
              if (*(char *)((longlong)this_00->pad_0x70 + 8) == '\x03') {
                bVar1 = *(byte *)((longlong)this_00->pad_0x70 + 9);
                uVar6 = *(int *)&this_00->field_0x10 + 1;
                if (uVar19 < param_4) {
                  if (local_88[bVar1] < uVar6) goto LAB_180143453;
                }
                else if ((local_88[bVar1] < uVar6) &&
                        (*(int *)((longlong)this_00->pad_0x30 + 0xc) != 0)) {
LAB_180143453:
                  local_88[bVar1] = uVar6;
                }
              }
            }
            uVar18 = uVar18 + 1;
            puVar16 = puVar16 + 1;
          } while (uVar18 < uVar5);
        }
      }
      pCVar11 = (CPSLegacyProgram *)(ulonglong)(uVar19 + 1);
      ppCVar8 = ppCVar8 + 1;
    } while (uVar19 + 1 < param_6 + param_4);
  }
  uVar13 = 0;
  do {
    uVar19 = (uint)uVar13;
    if (*(uint *)((longlong)&self->field_0x50 + 4) <= uVar19) {
      uVar19 = 1;
      do {
        if (2 < uVar19) {
          uVar13 = 0;
          do {
            uVar19 = *(uint *)((longlong)&self->field_0x50 + 4);
            if (uVar19 <= (uint)uVar13) {
              *param_2 = uVar19;
              if (param_4 != 0) {
                uVar13 = (ulonglong)param_4;
                do {
                  pCVar9 = *param_3;
                  if (((pCVar9 != (CInstruction *)0x0) && (*(int *)&pCVar9->field_0x40 != 1)) &&
                     (*(int *)pCVar9->pad_0x0 != 0)) {
                    param_1[*param_2] = pCVar9;
                    *param_2 = *param_2 + 1;
                    *(undefined4 *)&(*param_3)->field_0x40 = 1;
                  }
                  param_3 = param_3 + 1;
                  uVar13 = uVar13 - 1;
                } while (uVar13 != 0);
              }
              return 0;
            }
            if (param_1[uVar13] == (CInstruction *)0x0) {
              pCVar9 = CInstruction__operator_new((__uint64)this_00,(CD3DXNEW *)pCVar11);
              if (pCVar9 == (CInstruction *)0x0) {
                param_1[uVar13] = (CInstruction *)0x0;
                return -0x7ff8fff2;
              }
              *(undefined4 *)pCVar9->pad_0x0 = 0;
              *(undefined4 *)(pCVar9->pad_0x0 + 4) = 0;
              pCVar9->field_0x8 = 0;
              *(undefined4 *)&pCVar9->field_0x10 = 0;
              pCVar9->field_0x18 = 0;
              *(undefined4 *)pCVar9->pad_0x20 = 0;
              *(undefined8 *)(pCVar9->pad_0x20 + 8) = 0;
              *(undefined4 *)(pCVar9->pad_0x20 + 0x10) = 0;
              *(undefined8 *)(pCVar9->pad_0x20 + 0x18) = 0;
              *(undefined4 *)&pCVar9->field_0x40 = 0;
              *(undefined4 *)((longlong)&pCVar9->field_0x40 + 4) = 0;
              *(undefined4 *)&pCVar9->field_0x48 = 0;
              *(undefined4 *)(pCVar9->pad_0x50 + 4) = 0;
              pCVar9->field_0x58 = 0;
              *(undefined4 *)((longlong)&pCVar9->field_0x48 + 4) = 0xffffffff;
              *(undefined4 *)pCVar9->pad_0x50 = 0xffffffff;
              param_1[uVar13] = pCVar9;
              CInstruction__Initialize(pCVar9,0,0,0,0);
              pCVar11 = (CPSLegacyProgram *)param_1[uVar13];
              this_00 = self;
              CBaseProgram__AddInstruction((CBaseProgram *)self,(CInstruction *)pCVar11);
            }
            uVar13 = (ulonglong)((uint)uVar13 + 1);
          } while( true );
        }
        uVar13 = 0;
        while (uVar5 = (uint)uVar13, uVar5 < param_4) {
          if (0x1ff < uVar5) {
            pcVar17 = "program too big";
            uVar19 = 0x11a2;
            goto LAB_180143a7c;
          }
          pCVar9 = param_3[uVar13];
          if ((pCVar9 != (CInstruction *)0x0) && (*(int *)&pCVar9->field_0x40 != 1)) {
            uVar18 = *(uint *)pCVar9->pad_0x0;
            pCVar11 = (CPSLegacyProgram *)(ulonglong)uVar18;
            uVar6 = uVar18 & 0xfff00000;
            this_00 = (CPSLegacyProgram *)(ulonglong)uVar6;
            if ((((uVar6 == 0x60000000) || ((uVar6 == 0x60500000 || (uVar6 == 0x60a00000)))) ||
                (uVar6 == 0x60f00000)) ||
               ((((uVar6 == 0x72e00000 || (uVar6 == 0x60700000)) || (uVar6 == 0x11000000)) ||
                ((uVar6 + 0x8d400000 & 0xffefffff) == 0)))) {
              puVar16 = (uint *)pCVar9->field_0x8;
              pCVar11 = (CPSLegacyProgram *)(ulonglong)(uVar18 & 0xfffff);
              this_00 = (CPSLegacyProgram *)0x0;
              if (uVar6 != 0x11000000) {
                this_00 = pCVar11;
              }
              lVar3 = *(longlong *)(self->field_0x20 + (ulonglong)puVar16[(longlong)this_00] * 8);
              if ((int)this_00 == 0) {
                pCVar7 = (CPSLegacyProgram *)0x0;
              }
              else {
                pCVar7 = *(CPSLegacyProgram **)(self->field_0x20 + (ulonglong)*puVar16 * 8);
              }
              if (((*(int *)(lVar3 + 4) == *(int *)&self->field_0x98) &&
                  ((short)*(undefined4 *)&self->field_0xf0 != 0x104)) && (uVar19 == 1)) {
                bVar1 = *(byte *)(lVar3 + 0x79);
                uVar14 = (ulonglong)bVar1;
                if (bVar1 < 6) {
                  if (pCVar7 == (CPSLegacyProgram *)0x0) {
LAB_1801437ca:
                    if ((*(int *)(self->pad_0x408 + uVar14 * 4 + 0x198) == -1) &&
                       (param_1[uVar14] == (CInstruction *)0x0)) {
                      if (pCVar7 != (CPSLegacyProgram *)0x0) {
                        *(undefined4 *)(self->pad_0x408 + uVar14 * 4 + 0x180) =
                             *(undefined4 *)((longlong)&pCVar7->vftable + 4);
                        *(undefined4 *)(self->pad_0x408 + uVar14 * 4 + 0x198) =
                             *(undefined4 *)pCVar9->field_0x8;
                        uVar18 = CBaseProgram__AddArgument
                                           ((CBaseProgram *)self,
                                            *(uint *)((longlong)&pCVar7->vftable + 4),
                                            *(uint *)&pCVar7->field_0xc,*(uint *)&pCVar7->field_0x10
                                            ,(double)pCVar7->field_0x20);
                        uVar15 = 0;
                        if ((*(uint *)pCVar9->pad_0x0 & 0xfffff) != 0) {
                          do {
                            *(uint *)(pCVar9->field_0x8 + uVar15 * 4) = uVar18;
                            uVar6 = (int)uVar15 + 1;
                            uVar15 = (ulonglong)uVar6;
                          } while (uVar6 < (*(uint *)pCVar9->pad_0x0 & 0xfffff));
                        }
                        this_00 = *(CPSLegacyProgram **)(self->field_0x20 + (ulonglong)uVar18 * 8);
                        pCVar11 = pCVar7;
                        CArgument__Initialize((CArgument *)this_00,(CArgument *)pCVar7);
                        *(uint *)&this_00->field_0xc = (uint)bVar1;
                        *(undefined4 *)&pCVar7->field_0x40 = 1;
                        *(undefined4 *)&this_00->field_0x40 = 0;
                      }
                      param_1[uVar14] = pCVar9;
                      *(undefined4 *)&param_3[uVar13]->field_0x40 = 1;
                      goto LAB_180143a0b;
                    }
                    pcVar17 = 
                    "cannot read from same texcoord. In ps_1_%i, each sampler must have a unique TEXCOORD"
                    ;
                    uVar19 = 0x11a4;
                  }
                  else {
                    this_00 = *(CPSLegacyProgram **)
                               (self->field_0x18 +
                               (ulonglong)*(uint *)((longlong)&pCVar7->vftable + 4) * 8);
                    uVar18 = *(uint *)&this_00->field_0x8;
                    pCVar11 = (CPSLegacyProgram *)(ulonglong)uVar18;
                    if ((uVar18 & 0x840) == 0) {
                      *(uint *)&pCVar7->field_0xc = (uint)bVar1;
                      goto LAB_1801437ca;
                    }
                    if ((uint)bVar1 == *(uint *)&pCVar7->field_0xc) goto LAB_1801437ca;
                    uVar19 = 0x11a3;
                    pcVar17 = 
                    "cannot bind sampler to user specified stage. In ps_1_%i, samplers must be bound to the same stage as their TEXCOORD"
                    ;
                    if ((uVar18 >> 0xb & 1) == 0) {
                      pcVar17 = 
                      "cannot bind sampler to sampler array. In ps_1_%i, samplers must be bound to the same stage as their TEXCOORD"
                      ;
                    }
                  }
                  pCVar12 = (CNode *)pCVar9->field_0x58;
LAB_1801437b6:
                  CProgram__Error((CProgram *)self,pCVar12,uVar19,pcVar17);
                  return -0x7fffbffb;
                }
                break;
              }
              if (uVar19 != 2) goto LAB_180143a0b;
              if (pCVar7 == (CPSLegacyProgram *)0x0) {
LAB_18014391e:
                uVar14 = 0;
                if (*(int *)((longlong)&self->field_0x60 + 4) != 0) {
                  puVar10 = (uint *)&self->field_0x5a0;
                  ppCVar8 = param_1;
                  do {
                    if (*ppCVar8 == (CInstruction *)0x0) {
                      uVar18 = *puVar10;
                      pCVar11 = (CPSLegacyProgram *)(ulonglong)uVar18;
                      if ((uVar18 == *puVar16) || (uVar18 == 0xffffffff)) break;
                    }
                    uVar18 = (int)uVar14 + 1;
                    uVar14 = (ulonglong)uVar18;
                    puVar10 = puVar10 + 1;
                    ppCVar8 = ppCVar8 + 1;
                  } while (uVar18 < *(uint *)((longlong)&self->field_0x60 + 4));
                }
                if ((int)uVar14 == *(int *)((longlong)&self->field_0x60 + 4)) {
                  pcVar17 = "too many texture loads and reads from texcoords";
                  uVar19 = 0x11a7;
LAB_180143a7c:
                  CProgram__Error((CProgram *)self,(CNode *)0x0,uVar19,pcVar17);
                  return -0x7fffbffb;
                }
                if (pCVar7 != (CPSLegacyProgram *)0x0) {
                  if ((*(short *)&self->field_0xf0 == 0x104) ||
                     (*(int *)(lVar3 + 4) == *(int *)&self->field_0x98)) {
                    *(undefined4 *)(self->pad_0x408 + uVar14 * 4 + 0x180) =
                         *(undefined4 *)((longlong)&pCVar7->vftable + 4);
                    *(undefined4 *)(self->pad_0x408 + uVar14 * 4 + 0x198) =
                         *(undefined4 *)pCVar9->field_0x8;
                  }
                  uVar18 = CBaseProgram__AddArgument
                                     ((CBaseProgram *)self,*(uint *)((longlong)&pCVar7->vftable + 4)
                                      ,*(uint *)&pCVar7->field_0xc,*(uint *)&pCVar7->field_0x10,
                                      (double)pCVar7->field_0x20);
                  uVar15 = 0;
                  if ((*(uint *)pCVar9->pad_0x0 & 0xfffff) != 0) {
                    do {
                      uVar6 = (int)uVar15 + 1;
                      *(uint *)(pCVar9->field_0x8 + uVar15 * 4) = uVar18;
                      uVar15 = (ulonglong)uVar6;
                    } while (uVar6 < (*(uint *)pCVar9->pad_0x0 & 0xfffff));
                  }
                  this_01 = *(CArgument **)(self->field_0x20 + (ulonglong)uVar18 * 8);
                  pCVar11 = pCVar7;
                  CArgument__Initialize(this_01,(CArgument *)pCVar7);
                  *(int *)((longlong)&this_01->field_0x8 + 4) = (int)uVar14;
                  *(undefined4 *)&pCVar7->field_0x40 = 1;
                  *(undefined4 *)&this_01->field_0x40 = 0;
                }
              }
              else {
                uVar18 = *(uint *)((longlong)&pCVar7->vftable + 4);
                uVar14 = (ulonglong)*(uint *)&pCVar7->field_0xc;
                lVar4 = *(longlong *)(self->field_0x18 + (ulonglong)uVar18 * 8);
                if (5 < *(uint *)&pCVar7->field_0xc) break;
                if ((*(uint *)(lVar4 + 8) & 0x840) == 0) goto LAB_18014391e;
                if ((*(uint *)(self->pad_0x408 + uVar14 * 4 + 0x198) == 0xffffffff) &&
                   (param_1[uVar14] == (CInstruction *)0x0)) {
                  *(uint *)(self->pad_0x408 + uVar14 * 4 + 0x180) = uVar18;
                  *(undefined4 *)(self->pad_0x408 + uVar14 * 4 + 0x198) =
                       *(undefined4 *)pCVar9->field_0x8;
                }
                else {
                  if (*(uint *)(self->pad_0x408 + uVar14 * 4 + 0x198) != *puVar16) {
                    pcVar17 = 
                    "conflicting user defined sampler bindings. If two samplers have the same user binding, they cannot both be used in the same shader"
                    ;
                    uVar19 = 0x11a5;
                    if ((*(uint *)(lVar4 + 8) & 0x800) == 0) {
                      pcVar17 = "conflicting sampler array bindings";
                    }
                    goto LAB_180143a7c;
                  }
                  if (param_1[uVar14] != (CInstruction *)0x0) {
                    pcVar17 = 
                    "cannot perform texture lookup twice from a user bound or similar array access sampler in ps_1_%i"
                    ;
                    pCVar12 = (CNode *)0x0;
                    uVar19 = 0x11a6;
                    goto LAB_1801437b6;
                  }
                }
              }
              param_1[uVar14] = pCVar9;
              this_00 = (CPSLegacyProgram *)param_3[uVar13];
              *(undefined4 *)&this_00->field_0x40 = 1;
            }
          }
LAB_180143a0b:
          uVar13 = (ulonglong)(uVar5 + 1);
        }
        uVar19 = uVar19 + 1;
      } while( true );
    }
    uVar5 = local_88[uVar13];
    uVar14 = 0;
    if (uVar5 != 0) {
      pCVar7 = CInstruction__operator_new((__uint64)this_00,(CD3DXNEW *)pCVar11);
      if (pCVar7 == (CPSLegacyProgram *)0x0) {
        return -0x7ff8fff2;
      }
      pCVar7->vftable = (CPSLegacyProgram_vtbl *)0x0;
      *(undefined8 *)&pCVar7->field_0x8 = 0;
      *(undefined4 *)&pCVar7->field_0x10 = 0;
      pCVar7->field_0x18 = 0;
      uVar15 = (ulonglong)uVar5;
      *(undefined4 *)&pCVar7->field_0x20 = 0;
      pCVar7->field_0x28 = 0;
      *(undefined4 *)pCVar7->pad_0x30 = 0;
      *(undefined8 *)(pCVar7->pad_0x30 + 8) = 0;
      pCVar7->field_0x40 = 0;
      *(undefined4 *)pCVar7->pad_0x48 = 0;
      *(undefined4 *)((longlong)pCVar7->pad_0x48 + 4) = 0xffffffff;
      *(undefined4 *)&pCVar7->field_0x50 = 0xffffffff;
      *(undefined4 *)((longlong)&pCVar7->field_0x50 + 4) = 0;
      *(undefined8 *)pCVar7->pad_0x58 = 0;
      uVar18 = CInstruction__Initialize
                         ((CInstruction *)pCVar7,uVar5 & 0xfffff | 0x72100000,uVar5,uVar5,0);
      if ((int)uVar18 < 0) goto LAB_180143659;
      while( true ) {
        uVar6 = (uint)uVar15;
        uVar18 = (uint)uVar14;
        if (uVar5 <= uVar18) break;
        uVar15 = uVar14;
        uVar6 = CBaseProgram__AddArgument
                          ((CBaseProgram *)self,*(uint *)&self->field_0xa0,uVar19,uVar18,0.0);
        local_88[uVar14 + 6] = uVar6;
        if (uVar6 == 0xffffffff) goto LAB_18014362a;
        *(uint *)(pCVar7->field_0x18 + uVar14 * 4) = uVar6;
        lVar3 = *(longlong *)(self->field_0x20 + (ulonglong)uVar6 * 8);
        *(undefined4 *)(lVar3 + 0x3c) = 0;
        *(uint *)(lVar3 + 0x78) = uVar19 << 8 | 3;
        uVar14 = (ulonglong)(uVar18 + 1);
        *(undefined4 *)(lVar3 + 0x38) = 0xffffffff;
      }
      uVar18 = D3DXShader__CPSLegacyProgram__RemapInput(self,param_3,param_4,uVar6,uVar19,uVar5,local_88 + 6);
      if (((int)uVar18 < 0) ||
         (uVar18 = RemapInputTex(self,param_5,param_6,uVar6,uVar19,uVar5,local_88 + 6),
         (int)uVar18 < 0)) goto LAB_180143659;
      uVar14 = 0;
      while (uVar18 = (uint)uVar14, uVar18 < uVar5) {
        uVar6 = CBaseProgram__AddArgument
                          ((CBaseProgram *)self,*(uint *)&self->field_0x98,uVar19,uVar18,0.0);
        if (uVar6 == 0xffffffff) goto LAB_18014362a;
        lVar3 = *(longlong *)(self->field_0x20 + (ulonglong)uVar6 * 8);
        *(undefined4 *)(lVar3 + 0x3c) = 0;
        *(uint *)(lVar3 + 0x78) = uVar19 << 8 | 3;
        *(uint *)(*(longlong *)&pCVar7->field_0x8 + uVar14 * 4) = uVar6;
        uVar14 = (ulonglong)(uVar18 + 1);
      }
      if (param_1[uVar13] != (CInstruction *)0x0) {
        CProgram__Error((CProgram *)self,(CNode *)0x0,0x11a4,
                        "cannot read from a texcoord which was used as input in a sampler");
        uVar18 = 0x80004005;
        goto LAB_180143659;
      }
      this_00 = self;
      pCVar11 = pCVar7;
      uVar5 = CBaseProgram__AddInstruction((CBaseProgram *)self,(CInstruction *)pCVar7);
      if ((int)uVar5 < 0) {
        return uVar5;
      }
      param_1[uVar13] = (CInstruction *)pCVar7;
    }
    uVar13 = (ulonglong)(uVar19 + 1);
  } while( true );
LAB_18014362a:
  uVar18 = 0x8007000e;
LAB_180143659:
  CInstruction___scalar_deleting_destructor_((CInstruction *)pCVar7,uVar18);
  return uVar18;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__Translate
// Address: 180143bb0   Size: 218 bytes
// Mangled: ?Translate@CPSLegacyProgram@D3DXShader@@MEAAJXZ
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CPSLegacyProgram__Translate(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__Translate(CPSLegacyProgram *self)

{
  uint *puVar1;
  long lVar2;
  uint uVar3;
  ulonglong uVar4;
  
  uVar4 = 0;
  while( true ) {
    uVar3 = (uint)uVar4;
    if (*(uint *)&self->field_0x10 <= uVar3) {
      CShaderProgram__Reset((CShaderProgram *)self);
      uVar4 = 0;
      while( true ) {
        uVar3 = (uint)uVar4;
        if (*(uint *)&self->field_0x10 <= uVar3) {
          CShaderProgram__Reset((CShaderProgram *)self);
          lVar2 = CProgram__RemoveDeadCode((CProgram *)self);
          if ((((-1 < lVar2) &&
               (lVar2 = CProgram__RemoveDuplicateArguments((CProgram *)self), -1 < lVar2)) &&
              (lVar2 = CProgram__CompactInstructions((CProgram *)self), -1 < lVar2)) &&
             (lVar2 = CProgram__CompactArguments((CProgram *)self), -1 < lVar2)) {
            CShaderProgram__Reset((CShaderProgram *)self);
            lVar2 = 0;
          }
          return lVar2;
        }
        *(uint *)&self->field_0x140 = uVar3;
        puVar1 = *(uint **)(self->field_0x28 + uVar4 * 8);
        self->field_0x148 = puVar1;
        if (((*puVar1 & 0xfff00000) == 0x11000000) && (lVar2 = MatchClip(self), lVar2 < 0)) break;
        uVar4 = (ulonglong)(uVar3 + 1);
      }
      return lVar2;
    }
    *(uint *)&self->field_0x140 = uVar3;
    puVar1 = *(uint **)(self->field_0x28 + uVar4 * 8);
    self->field_0x148 = puVar1;
    if (((*puVar1 & 0xfff00000) == 0x11000000) && (lVar2 = CleanUpClip(self), lVar2 < 0)) break;
    uVar4 = (ulonglong)(uVar3 + 1);
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__TrivialReject
// Address: 180143c94   Size: 254 bytes
// Mangled: ?TrivialReject@CPSLegacyProgram@D3DXShader@@IEAAHXZ
// ==========================================================================
/* protected: int __cdecl D3DXShader__CPSLegacyProgram__TrivialReject(void) __ptr64 */

int __thiscall D3DXShader__CPSLegacyProgram__TrivialReject(CPSLegacyProgram *self)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  CInstruction *pCVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  iVar3 = 0;
  if (*(uint *)&self->field_0x10 < 0x41) {
    uVar6 = 0;
    if (*(int *)&self->field_0x10 != 0) {
      do {
        lVar1 = uVar6 * 8;
        uVar5 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar5;
        *(undefined4 *)(*(longlong *)(self->field_0x28 + lVar1) + 0x44) = 0;
      } while (uVar5 < *(uint *)&self->field_0x10);
    }
    for (uVar6 = 0; (uint)uVar6 < *(uint *)&self->field_0x10; uVar6 = (ulonglong)((uint)uVar6 + 1))
    {
      pCVar4 = *(CInstruction **)(self->field_0x28 + uVar6 * 8);
      self->field_0x148 = pCVar4;
      if ((*(int *)&pCVar4->field_0x40 != 0) && (uVar7 = 0, *(int *)(pCVar4->pad_0x0 + 4) != 0)) {
        do {
          if (*(char *)(*(longlong *)
                         (self->field_0x20 + (ulonglong)*(uint *)(pCVar4->field_0x8 + uVar7 * 4) * 8
                         ) + 0x78) == '\x01') {
            CProgram__Error((CProgram *)self,(CNode *)pCVar4->field_0x58,0x1194,
                            "cannot perform texture load that is in anyway dependent on COLOR registers"
                           );
            iVar3 = 1;
          }
          pCVar4 = (CInstruction *)self->field_0x148;
          uVar5 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar5;
        } while (uVar5 < *(uint *)(pCVar4->pad_0x0 + 4));
      }
      iVar2 = CheckDependents(self,pCVar4,0);
      if (iVar2 == 0) {
        return 1;
      }
    }
  }
  else {
    CProgram__Error((CProgram *)self,(CNode *)0x0,0x1194,
                    "program is order of magnitude too large to compile to ps_1_4");
    iVar3 = 1;
  }
  return iVar3;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__UpPropZ
// Address: 180143d9c   Size: 1182 bytes
// Mangled: ?UpPropZ@CPSLegacyProgram@D3DXShader@@IEAAJPEAPEAVCInstruction@2@II@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__UpPropZ(class D3DXShader__CInstruction *
   __ptr64 * __ptr64,unsigned int,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CPSLegacyProgram__UpPropZ
          (CPSLegacyProgram *self,CInstruction **param_1,uint param_2,uint param_3)

{
  CInstruction *pCVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  CInstruction *pCVar6;
  CPSLegacyProgram *pCVar7;
  uint uVar8;
  CInstruction *pCVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  uint local_res18;
  
  pCVar9 = (CInstruction *)0x0;
  local_res18 = 0;
  uVar8 = 0;
  uVar10 = 0;
  pCVar7 = self;
  pCVar6 = (CInstruction *)param_1;
  while (uVar12 = (uint)uVar10, uVar12 < param_2) {
    pCVar1 = param_1[uVar10];
    pCVar6 = pCVar1;
    if (((pCVar1 != (CInstruction *)0x0) &&
        (bVar13 = (*(uint *)pCVar1->pad_0x0 & 0xfffff) != 0,
        pCVar7 = (CPSLegacyProgram *)CONCAT71((int7)((ulonglong)pCVar7 >> 8),bVar13),
        (*(uint *)pCVar1->pad_0x0 & 0xfff00000) != 0 && bVar13)) &&
       (*(uint *)&pCVar1->field_0x10 != 0)) {
      pCVar7 = *(CPSLegacyProgram **)(self->field_0x20 + (ulonglong)*(uint *)pCVar1->field_0x18 * 8)
      ;
      if ((*(uint *)&pCVar7->field_0xc == param_3) &&
         (*(int *)((longlong)&pCVar7->vftable + 4) == *(int *)&self->field_0xa0)) {
        for (pCVar6 = (CInstruction *)0x0; pCVar9 = pCVar1, uVar8 = uVar12, local_res18 = uVar12,
            (uint)pCVar6 < *(uint *)&pCVar1->field_0x10;
            pCVar6 = (CInstruction *)(ulonglong)((uint)pCVar6 + 1)) {
          pCVar7 = (CPSLegacyProgram *)(ulonglong)((uint *)pCVar1->field_0x18)[(longlong)pCVar6];
          if (*(int *)(*(longlong *)(self->field_0x20 + (longlong)pCVar7 * 8) + 0x10) == 2) {
            return 0;
          }
        }
      }
    }
    uVar10 = (ulonglong)(uVar12 + 1);
  }
  if (pCVar9 == (CInstruction *)0x0) {
    CProgram__Error((CProgram *)self,(CNode *)0x0,0x12d7,"internal error: uppropagation failed");
    return -0x7fffbffb;
  }
  uVar12 = *(uint *)pCVar9->pad_0x0 & 0xfffff;
  if ((*(uint *)pCVar9->pad_0x0 & 0xfff00000) == 0x50000000) {
    pCVar6 = CInstruction__operator_new((__uint64)pCVar7,(CD3DXNEW *)pCVar6);
    if (pCVar6 != (CInstruction *)0x0) {
      *(undefined8 *)pCVar6->pad_0x0 = 0;
      pCVar6->field_0x8 = 0;
      *(undefined4 *)&pCVar6->field_0x10 = 0;
      pCVar6->field_0x18 = 0;
      *(undefined4 *)pCVar6->pad_0x20 = 0;
      *(undefined8 *)(pCVar6->pad_0x20 + 8) = 0;
      *(undefined4 *)(pCVar6->pad_0x20 + 0x10) = 0;
      *(undefined8 *)(pCVar6->pad_0x20 + 0x18) = 0;
      pCVar6->field_0x40 = 0;
      *(undefined4 *)&pCVar6->field_0x48 = 0;
      *(undefined4 *)((longlong)&pCVar6->field_0x48 + 4) = 0xffffffff;
      *(undefined4 *)pCVar6->pad_0x50 = 0xffffffff;
      *(undefined4 *)(pCVar6->pad_0x50 + 4) = 0;
      pCVar6->field_0x58 = 0;
      uVar3 = CInstruction__Initialize
                        (pCVar6,*(ulong *)pCVar9->pad_0x0,*(uint *)(pCVar9->pad_0x0 + 4),
                         *(int *)&pCVar9->field_0x10 + 1,0);
      if (-1 < (int)uVar3) {
        uVar3 = CInstruction__Instance(pCVar6,param_1[uVar8]);
        if (-1 < (int)uVar3) {
          uVar12 = CBaseProgram__AddArgument
                             ((CBaseProgram *)self,*(uint *)&self->field_0xa0,param_3,2,0.0);
          if (uVar12 != 0xffffffff) {
            memcpy((void *)pCVar6->field_0x8,(void *)pCVar9->field_0x8,
                   (ulonglong)*(uint *)(pCVar6->pad_0x0 + 4) << 2);
            memcpy((void *)pCVar6->field_0x18,(void *)pCVar9->field_0x18,
                   (ulonglong)*(uint *)&pCVar9->field_0x10 << 2);
            *(uint *)(pCVar6->field_0x18 + (ulonglong)*(uint *)&pCVar9->field_0x10 * 4) = uVar12;
            pCVar9 = pCVar6;
            CInstruction__Initialize(param_1[uVar8],pCVar6);
            uVar8 = (uint)pCVar9;
            goto LAB_18014420b;
          }
          uVar3 = 0x8007000e;
        }
      }
LAB_180143f63:
      CInstruction___scalar_deleting_destructor_(pCVar6,uVar3);
      return uVar3;
    }
  }
  else {
    pCVar6 = CInstruction__operator_new((__uint64)pCVar7,(CD3DXNEW *)pCVar6);
    if (pCVar6 != (CInstruction *)0x0) {
      *(undefined8 *)pCVar6->pad_0x0 = 0;
      pCVar6->field_0x8 = 0;
      *(undefined4 *)&pCVar6->field_0x10 = 0;
      pCVar6->field_0x18 = 0;
      *(undefined4 *)pCVar6->pad_0x20 = 0;
      *(undefined8 *)(pCVar6->pad_0x20 + 8) = 0;
      *(undefined4 *)(pCVar6->pad_0x20 + 0x10) = 0;
      *(undefined8 *)(pCVar6->pad_0x20 + 0x18) = 0;
      pCVar6->field_0x40 = 0;
      *(undefined4 *)&pCVar6->field_0x48 = 0;
      *(undefined4 *)((longlong)&pCVar6->field_0x48 + 4) = 0xffffffff;
      *(undefined4 *)pCVar6->pad_0x50 = 0xffffffff;
      *(undefined4 *)(pCVar6->pad_0x50 + 4) = 0;
      pCVar6->field_0x58 = 0;
      uVar4 = *(uint *)(pCVar9->pad_0x0 + 4) / uVar12;
      uVar3 = CInstruction__Initialize
                        (pCVar6,(uVar12 + 1 ^ *(uint *)pCVar9->pad_0x0) & 0xfffff ^
                                *(uint *)pCVar9->pad_0x0,*(uint *)(pCVar9->pad_0x0 + 4) + uVar4,
                         *(int *)&pCVar9->field_0x10 + 1,0);
      uVar11 = 0;
      if ((-1 < (int)uVar3) &&
         (uVar3 = CInstruction__Instance(pCVar6,param_1[uVar8]), -1 < (int)uVar3)) {
        for (; uVar11 < uVar4; uVar11 = uVar11 + 1) {
          bVar13 = true;
          uVar8 = 1;
          if (1 < uVar12) {
            do {
              if (*(int *)(*(longlong *)
                            (self->field_0x20 +
                            (ulonglong)
                            *(uint *)(pCVar9->field_0x8 + (ulonglong)(uVar11 * uVar12 + uVar8) * 4)
                            * 8) + 0x10) !=
                  *(int *)(*(longlong *)
                            (self->field_0x20 +
                            (ulonglong)
                            *(uint *)(pCVar9->field_0x8 + (ulonglong)(uVar11 * uVar12) * 4) * 8) +
                          0x10)) {
                bVar13 = false;
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < uVar12);
          }
          uVar8 = (uVar12 + 1) * uVar11;
          memcpy((void *)(pCVar6->field_0x8 + (ulonglong)uVar8 * 4),
                 (void *)(pCVar9->field_0x8 + (ulonglong)(uVar11 * uVar12) * 4),
                 (ulonglong)uVar12 << 2);
          if (!bVar13) {
            lVar2 = *(longlong *)
                     (self->field_0x20 +
                     (ulonglong)*(uint *)(pCVar6->field_0x8 + (ulonglong)uVar8 * 4) * 8);
            uVar3 = *(uint *)(lVar2 + 0xc);
            uVar5 = CBaseProgram__AddArgument((CBaseProgram *)self,*(uint *)(lVar2 + 4),uVar3,2,0.0)
            ;
            if (uVar5 == 0xffffffff) {
LAB_1801441eb:
              uVar3 = 0x8007000e;
            }
            else {
              *(uint *)(pCVar6->field_0x8 + (ulonglong)(uVar8 + uVar12) * 4) = uVar5;
              if ((*(int *)(lVar2 + 4) != *(int *)&self->field_0xa0) ||
                 (uVar3 = UpPropZ(self,param_1,local_res18,uVar3), -1 < (int)uVar3))
              goto LAB_18014419b;
            }
            goto LAB_180143f63;
          }
          *(undefined4 *)(pCVar6->field_0x8 + (ulonglong)(uVar8 + uVar12) * 4) =
               *(undefined4 *)(pCVar9->field_0x8 + (ulonglong)(uVar11 * uVar12) * 4);
LAB_18014419b:
          uVar8 = CBaseProgram__AddArgument
                            ((CBaseProgram *)self,*(uint *)&self->field_0xa0,param_3,2,0.0);
          if (uVar8 == 0xffffffff) goto LAB_1801441eb;
          memcpy((void *)pCVar6->field_0x18,(void *)pCVar9->field_0x18,
                 (ulonglong)*(uint *)&pCVar9->field_0x10 << 2);
          *(uint *)(pCVar6->field_0x18 + (ulonglong)*(uint *)&pCVar9->field_0x10 * 4) = uVar8;
        }
        pCVar9 = pCVar6;
        CInstruction__Initialize(param_1[local_res18],pCVar6);
        uVar8 = (uint)pCVar9;
LAB_18014420b:
        CInstruction___scalar_deleting_destructor_(pCVar6,uVar8);
        return 0;
      }
      goto LAB_180143f63;
    }
  }
  return -0x7ff8fff2;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__ValidSwizzle
// Address: 180144244   Size: 39 bytes
// Mangled: ?ValidSwizzle@CPSLegacyProgram@D3DXShader@@IEAAHPEAI0@Z
// ==========================================================================
/* protected: int __cdecl D3DXShader__CPSLegacyProgram__ValidSwizzle(unsigned int * __ptr64,unsigned
   int * __ptr64) __ptr64 */

int __thiscall
D3DXShader__CPSLegacyProgram__ValidSwizzle(CPSLegacyProgram *self,uint *param_1,uint *param_2)

{
  ulonglong uVar1;
  
  uVar1 = 0;
  while( true ) {
    if (3 < (uint)uVar1) {
      return 1;
    }
    if ((param_1[uVar1] != 0xffffffff) && (param_1[uVar1] != param_2[uVar1])) break;
    uVar1 = (ulonglong)((uint)uVar1 + 1);
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__ValidateInstructions
// Address: 180144274   Size: 645 bytes
// Mangled: ?ValidateInstructions@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__ValidateInstructions(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__ValidateInstructions(CPSLegacyProgram *self)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  uint *puVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  uint uVar13;
  uint *puVar14;
  undefined8 in_stack_ffffffffffffffd8;
  
  uVar12 = 0;
  puVar1 = &self->field_0x140;
  puVar2 = &self->field_0x148;
  uVar8 = 0;
  puVar10 = (uint *)puVar1;
  puVar11 = puVar2;
  while( true ) {
    uVar13 = (uint)uVar8;
    if (*(uint *)&self->field_0x10 <= uVar13) {
      uVar8 = uVar12 & 0xffffffff;
      do {
        uVar13 = (uint)uVar8;
        if (*(uint *)&self->field_0x10 <= uVar13) {
          return 0;
        }
        lVar3 = self->field_0x28;
        *puVar10 = uVar13;
        piVar4 = *(int **)(lVar3 + uVar8 * 8);
        *puVar11 = piVar4;
        if ((piVar4 != (int *)0x0) && (*piVar4 != (int)uVar12)) {
          for (uVar8 = uVar12 & 0xffffffff; (uint)uVar8 < (uint)piVar4[1];
              uVar8 = (ulonglong)((uint)uVar8 + 1)) {
            lVar3 = *(longlong *)
                     (self->field_0x20 +
                     (ulonglong)*(uint *)(*(longlong *)(piVar4 + 2) + uVar8 * 4) * 8);
            if ((*(int *)(lVar3 + 4) == *(int *)&self->field_0x98) &&
               (*(char *)(lVar3 + 0x78) == '\x05')) {
              CProgram__Error((CProgram *)self,*(CNode **)(piVar4 + 0x16),0x11a0,
                              "cannot access w component from texcoord in general expression");
              return -0x7fffbffb;
            }
          }
        }
        uVar8 = (ulonglong)(uVar13 + 1);
        puVar10 = (uint *)puVar1;
        puVar11 = puVar2;
      } while( true );
    }
    puVar10 = (uint *)&self->field_0x140;
    puVar11 = &self->field_0x148;
    *puVar10 = uVar13;
    puVar14 = *(uint **)(self->field_0x28 + uVar8 * 8);
    *puVar11 = puVar14;
    if ((puVar14 != (uint *)0x0) && (uVar7 = *puVar14, uVar7 != 0)) break;
LAB_1801443ba:
    uVar8 = (ulonglong)(uVar13 + 1);
  }
  uVar9 = uVar7 & 0xfffff;
  uVar7 = uVar7 & 0xfff00000;
  if (uVar7 == 0x60200000) {
    uVar8 = uVar12 & 0xffffffff;
  }
  else {
    if (uVar7 == 0x60300000) {
      uVar8 = uVar12 & 0xffffffff;
      goto LAB_18014440e;
    }
    if (uVar7 == 0x60700000) {
      if (*(short *)&self->field_0xf0 == 0x104) {
LAB_180144367:
        iVar5 = IsTextureInst(uVar7);
        if ((iVar5 != 0) || (uVar7 == 0x11000000)) {
          uVar6 = (uint)uVar12;
          if (uVar7 != 0x11000000) {
            uVar6 = uVar9;
          }
          lVar3 = *(longlong *)
                   (self->field_0x20 +
                   (ulonglong)*(uint *)(*(longlong *)(puVar14 + 2) + (ulonglong)uVar6 * 4) * 8);
          if (((*(uint *)(lVar3 + 0x3c) != (uint)uVar12) &&
              ((short)*(undefined4 *)&self->field_0xf0 != 0x104)) &&
             ((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar3 + 4) * 8) + 8)
              & 0x10) != 0)) {
            CProgram__Error((CProgram *)self,*(CNode **)(puVar14 + 0x16),0x11b4,
                            "dependent texture read not supported on ps_1_%i",
                            CONCAT44((int)((ulonglong)in_stack_ffffffffffffffd8 >> 0x20),
                                     *(undefined4 *)&self->field_0xf0) & 0xffffffff000000ff);
            return -0x7fffbffb;
          }
        }
        goto LAB_1801443ba;
      }
      uVar8 = 1;
    }
    else {
      if (uVar7 == 0x60800000) {
        uVar8 = 1;
        goto LAB_18014440e;
      }
      if (uVar7 == 0x60c00000) {
        uVar8 = 2;
      }
      else {
        if (uVar7 == 0x60d00000) {
          uVar8 = 2;
          goto LAB_18014440e;
        }
        if (uVar7 != 0x61100000) {
          if (uVar7 == 0x61200000) {
            uVar8 = 3;
            goto LAB_18014440e;
          }
          goto LAB_180144367;
        }
        uVar8 = 3;
      }
    }
  }
  uVar12 = 1;
LAB_18014440e:
  CProgram__Error((CProgram *)self,*(CNode **)(puVar14 + 0x16),0x11b4,
                  "%s%s is not supported on ps_1_%i",(&PTR_s_tex1D_180197850)[uVar8],
                  (&PTR_s_bias_180197840)[uVar12],(uint)*(byte *)&self->field_0xf0);
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__ValidateOutput
// Address: 180144500   Size: 518 bytes
// Mangled: ?ValidateOutput@CPSLegacyProgram@D3DXShader@@MEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: virtual long __cdecl D3DXShader__CPSLegacyProgram__ValidateOutput(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__ValidateOutput(CPSLegacyProgram *self)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  CNode *pCVar10;
  undefined1 auStack_68[32];
  int local_48 [4];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_68;
  bVar6 = 0;
  self->field_0x2c0 = 0;
  self->field_0x2a0 = 0;
  self->field_0x2a8 = 0;
  bVar4 = false;
  bVar5 = false;
  pCVar10 = (CNode *)0x0;
  uVar9 = 0;
  self->field_0x2b0 = 0;
  self->field_0x2b8 = 0;
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  if (*(int *)&self->field_0xc != 0) {
    do {
      lVar2 = *(longlong *)(self->field_0x20 + uVar9 * 8);
      lVar3 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar2 + 4) * 8);
      if ((*(int *)(lVar2 + 8) != -1) && (!bVar4)) {
        CProgram__Error((CProgram *)self,*(CNode **)(lVar2 + 0x60),0x119f,
                        "relative addressing not supported in ps_1_x");
        bVar6 = 1;
        bVar4 = true;
      }
      uVar8 = *(uint *)(lVar3 + 8);
      if ((uVar8 & 0x20) == 0) {
        if ((uVar8 & 0x210) == 0x10) {
          bVar1 = *(byte *)(lVar2 + 0x79);
          uVar7 = (ulonglong)bVar1;
          if (*(char *)(lVar2 + 0x78) == '\x01') {
            if ((bVar1 < 2) &&
               (uVar8 = *(int *)(lVar2 + 0x10) + 1,
               *(uint *)(self->pad_0x2d0 + uVar7 * 4 + -0x10) < uVar8)) {
              *(uint *)(self->pad_0x2d0 + uVar7 * 4 + -0x10) = uVar8;
            }
          }
          else if (((*(char *)(lVar2 + 0x78) == '\x03') && (bVar1 < 8)) &&
                  (uVar8 = *(int *)(lVar2 + 0x10) + 1,
                  *(uint *)(self->pad_0x160 + uVar7 * 4 + 0x140) < uVar8)) {
            *(uint *)(self->pad_0x160 + uVar7 * 4 + 0x140) = uVar8;
          }
        }
      }
      else {
        bVar1 = *(byte *)(lVar2 + 0x79);
        if (3 < bVar1) break;
        if (*(char *)(lVar2 + 0x78) == '\x01') {
          if (bVar1 == 0) {
            pCVar10 = *(CNode **)(lVar2 + 0x60);
            local_48[*(uint *)(lVar2 + 0x10)] = 1;
          }
        }
        else if (((*(char *)(lVar2 + 0x78) == '\x02') && (bVar1 == 0)) &&
                ((*(int *)(lVar2 + 0x10) != 0 && (!bVar5)))) {
          CProgram__Error((CProgram *)self,*(CNode **)(lVar2 + 0x60),0x11b0,"DEPTH must be a scalar"
                         );
          bVar6 = 1;
          bVar5 = true;
        }
      }
      uVar8 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar8;
    } while (uVar8 < *(uint *)&self->field_0xc);
  }
  if ((byte)((~-(local_48[0] == 0) & 1U) + (~-(local_48[2] == 0) & 1U) +
            (~-(local_48[1] == 0) & 1U) + (~-(local_48[3] == 0) & 1U)) != '\x04') {
    CProgram__Error((CProgram *)self,pCVar10,0x11b2,
                    "pixel shader must minimally write all four components of COLOR0");
    bVar6 = 1;
  }
  return -(uint)bVar6 & 0x80004005;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__ValidateTexSat
// Address: 180144710   Size: 208 bytes
// Mangled: ?ValidateTexSat@CPSLegacyProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPSLegacyProgram__ValidateTexSat(void) __ptr64 */

long __thiscall D3DXShader__CPSLegacyProgram__ValidateTexSat(CPSLegacyProgram *self)

{
  uint *puVar1;
  uint *puVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  
  uVar6 = *(uint *)((longlong)&self->field_0x60 + 4);
  do {
    if (*(uint *)((longlong)&self->field_0x2c8 + 4) <= uVar6) {
      return 0;
    }
    puVar2 = *(uint **)(self->field_0x2e0 + (ulonglong)uVar6 * 8);
    if (((puVar2 != (uint *)0x0) && (*puVar2 != 0)) &&
       ((lVar3 = self->field_0x20,
        *(int *)(*(longlong *)(lVar3 + (ulonglong)**(uint **)(puVar2 + 6) * 8) + 4) !=
        *(int *)((longlong)&self->field_0x98 + 4) || ((*puVar2 & 0xfff00000) != 0x10000000)))) {
      for (uVar5 = 0; (uint)uVar5 < puVar2[1]; uVar5 = (ulonglong)((uint)uVar5 + 1)) {
        lVar4 = *(longlong *)
                 (lVar3 + (ulonglong)*(uint *)(*(longlong *)(puVar2 + 2) + uVar5 * 4) * 8);
        puVar1 = (uint *)(lVar4 + 0x3c);
        for (; *(uint *)(lVar4 + 0x38) != 0xffffffff;
            lVar4 = *(longlong *)(lVar3 + (ulonglong)*(uint *)(lVar4 + 0x38) * 8)) {
        }
        if ((*(char *)(lVar4 + 0x78) == '\x03') &&
           (((*puVar1 | *(uint *)(lVar4 + 0x3c)) >> 9 & 1) == 0)) {
          CProgram__Warning((CProgram *)self,*(CNode **)(puVar2 + 0x16),0x1263,
                            "texcoord inputs used directly (that is, other than sampling from textures) in shader body in ps_1_%i are always clamped from 0 to 1"
                            ,(uint)*(byte *)&self->field_0xf0);
          return 0;
        }
      }
    }
    uVar6 = uVar6 + 1;
  } while( true );
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__ViolatesPhaseLinkage
// Address: 1801447e8   Size: 347 bytes
// Mangled: ?ViolatesPhaseLinkage@CPSLegacyProgram@D3DXShader@@IEAAHXZ
// ==========================================================================
/* protected: int __cdecl D3DXShader__CPSLegacyProgram__ViolatesPhaseLinkage(void) __ptr64 */

int __thiscall D3DXShader__CPSLegacyProgram__ViolatesPhaseLinkage(CPSLegacyProgram *self)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  undefined8 *puVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint *puVar12;
  uint uVar13;
  ulonglong uVar14;
  longlong *plVar15;
  ulonglong local_res10;
  ulonglong local_res18;
  
  puVar8 = (undefined8 *)self->field_0x2e0;
  uVar13 = 0x12;
  uVar6 = 0;
  lVar11 = 6;
  do {
    if (((uint *)*puVar8 != (uint *)0x0) && ((*(uint *)*puVar8 & 0xfff00000) != 0x11000000)) {
      uVar13 = uVar13 - 3;
    }
    puVar8 = puVar8 + 1;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  local_res18 = (ulonglong)*(uint *)&self->field_0x2c8;
  uVar10 = 0;
  if (*(uint *)&self->field_0x2c8 == 0) {
    iVar2 = 0;
  }
  else {
    plVar15 = (longlong *)self->field_0x2d8;
    do {
      lVar11 = *plVar15;
      if ((lVar11 != 0) && ((uint)uVar6 < *(uint *)(lVar11 + 0x10))) {
        local_res10 = (ulonglong)*(uint *)(lVar11 + 0x10);
        uVar14 = uVar6;
        do {
          uVar9 = (uint)uVar10;
          uVar7 = (uint)uVar6;
          uVar5 = uVar6 & 0xffffffff;
          if (uVar7 < *(uint *)&self->field_0x10) {
            puVar8 = (undefined8 *)self->field_0x28;
            do {
              uVar7 = (uint)uVar5;
              puVar12 = (uint *)*puVar8;
              if (puVar12[0x11] != 1) {
                iVar2 = IsTextureInst(*puVar12 & 0xfff00000);
                uVar9 = (uint)uVar10;
                if (iVar2 == 0) {
                  uVar3 = puVar12[1];
                  uVar5 = uVar6 & 0xffffffff;
                  uVar4 = (uint)uVar6;
                  if (uVar3 != 0) {
                    puVar12 = *(uint **)(puVar12 + 2);
                    uVar1 = *(uint *)(uVar14 + *(longlong *)(lVar11 + 0x18));
                    do {
                      uVar4 = (uint)uVar5;
                      if ((*(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar12 * 8) +
                                    0x38) == uVar1) || (*puVar12 == uVar1)) break;
                      uVar4 = uVar4 + 1;
                      uVar5 = (ulonglong)uVar4;
                      puVar12 = puVar12 + 1;
                    } while (uVar4 < uVar3);
                  }
                  if (uVar4 != uVar3) break;
                }
              }
              uVar9 = (uint)uVar10;
              uVar7 = uVar7 + 1;
              uVar5 = (ulonglong)uVar7;
              puVar8 = puVar8 + 1;
            } while (uVar7 < *(uint *)&self->field_0x10);
          }
          uVar3 = uVar9 + 1;
          if (uVar7 == *(uint *)&self->field_0x10) {
            uVar3 = uVar9;
          }
          uVar14 = uVar14 + 4;
          local_res10 = local_res10 - 1;
          uVar10 = (ulonglong)uVar3;
        } while (local_res10 != 0);
      }
      plVar15 = plVar15 + 1;
      local_res18 = local_res18 - 1;
    } while (local_res18 != 0);
    iVar2 = (int)CONCAT71((int7)(uVar6 >> 8),uVar13 < (uint)uVar10);
  }
  return iVar2;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__ViolatesPortConstraints
// Address: 180144950   Size: 634 bytes
// Mangled: ?ViolatesPortConstraints@CPSLegacyProgram@D3DXShader@@MEAAHPEAVCInstruction@2@PEAI@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: virtual int __cdecl D3DXShader__CPSLegacyProgram__ViolatesPortConstraints(class
   D3DXShader__CInstruction * __ptr64,unsigned int * __ptr64) __ptr64 */

int __thiscall
D3DXShader__CPSLegacyProgram__ViolatesPortConstraints
          (CPSLegacyProgram *self,CInstruction *param_1,uint *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined1 local_f8[16];
  uint auStack_e8 [20];
  uint auStack_98 [20];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)local_f8;
  if (param_1 == (CInstruction *)0x0) {
LAB_180144b96:
    iVar7 = 1;
  }
  else {
    uVar5 = *(uint *)param_1->pad_0x0 & 0xfff00000;
    if ((uVar5 != 0) && (uVar5 != 0x20700000)) {
      uVar12 = *(uint *)param_1->pad_0x0 & 0xfffff;
      uVar5 = *(uint *)(param_1->pad_0x0 + 4) / uVar12;
      if (1 < uVar5) {
        uVar9 = *(uint *)&self->field_0x98;
        uVar13 = (ulonglong)*(uint *)&self->field_0xa0;
        uVar10 = 0;
        uVar6 = *(uint *)(self->pad_0xa8 + 4);
        uVar11 = *(uint *)((longlong)&self->field_0x90 + 4);
        auStack_e8[uVar9] = 0;
        auStack_98[uVar9] = 2;
        auStack_e8[uVar13] = 0;
        auStack_98[uVar13] = 3;
        auStack_e8[uVar11] = 0;
        auStack_98[uVar11] = 2;
        auStack_e8[uVar6] = 0;
        auStack_98[uVar6] = 1;
        for (uVar9 = 0; uVar9 < uVar5; uVar9 = uVar9 + 1) {
          uVar11 = 0;
          lVar1 = *(longlong *)
                   (self->field_0x20 +
                   (ulonglong)*(uint *)(param_1->field_0x8 + (ulonglong)(uVar9 * uVar12) * 4) * 8);
          uVar6 = *(uint *)(lVar1 + 4);
          uVar8 = (ulonglong)uVar6;
          lVar2 = *(longlong *)(self->field_0x18 + uVar8 * 8);
          if (uVar9 != 0) {
            do {
              lVar3 = *(longlong *)
                       (self->field_0x20 +
                       (ulonglong)*(uint *)(param_1->field_0x8 + (ulonglong)(uVar11 * uVar12) * 4) *
                       8);
              if ((((uVar6 == *(uint *)(lVar3 + 4)) && (*(int *)(lVar1 + 8) == *(int *)(lVar3 + 8)))
                  && (*(int *)(lVar1 + 0xc) == *(int *)(lVar3 + 0xc))) &&
                 ((((*(uint *)(lVar2 + 8) & 0x100) == 0 ||
                   ((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar3 + 4) * 8)
                              + 8) & 0x100) == 0)) ||
                  (*(double *)(lVar1 + 0x20) == *(double *)(lVar3 + 0x20))))) break;
              uVar11 = uVar11 + 1;
            } while (uVar11 < uVar9);
            uVar13 = (ulonglong)*(uint *)&self->field_0xa0;
          }
          if (uVar11 == uVar9) {
            if (uVar6 == *(uint *)&self->field_0x98) {
              if (*(char *)(lVar1 + 0x78) == '\x03') {
                if (((*(short *)&self->field_0xf0 == 0x101) && (uVar10 = uVar10 + 1, 2 < uVar10)) &&
                   (param_2 == (uint *)0x0)) goto LAB_180144b96;
                uVar8 = uVar13;
              }
              else {
                uVar8 = (ulonglong)*(uint *)&self->field_0x98;
              }
            }
            else if ((*(uint *)(lVar2 + 8) & 0x280) == 0x200) {
              uVar8 = (ulonglong)*(uint *)((longlong)&self->field_0x90 + 4);
            }
            else if ((*(byte *)(lVar2 + 8) & 0x80) != 0) {
              uVar8 = (ulonglong)*(uint *)(self->pad_0xa8 + 4);
            }
            if (((*(int *)(lVar1 + 0x48) != -1) && (uVar6 == (uint)uVar13)) &&
               (*(short *)&self->field_0xf0 == 0x101)) {
              puVar4 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar1 + 0x48) * 8);
              if ((puVar4 != (uint *)0x0) &&
                 ((((uVar6 = *puVar4 & 0xfff00000, uVar6 == 0x60f00000 || (uVar6 == 0x60500000)) ||
                   ((uVar6 == 0x60a00000 || (uVar6 == 0x60000000)))) &&
                  ((uVar10 = uVar10 + 1, 2 < uVar10 && (param_2 == (uint *)0x0))))))
              goto LAB_180144b96;
              uVar8 = uVar13;
            }
            if (((uint)uVar8 < 0x12) &&
               (auStack_e8[uVar8] = auStack_e8[uVar8] + 1, auStack_98[uVar8] < auStack_e8[uVar8])) {
              if (param_2 != (uint *)0x0) {
                *param_2 = uVar9;
              }
              goto LAB_180144b96;
            }
          }
        }
      }
    }
    iVar7 = 0;
  }
  return iVar7;
}

// ==========================================================================
// D3DXShader__CPSLegacyProgram__ViolatesPortConstraintsCoIssue
// Address: 180144be0   Size: 562 bytes
// Mangled: ?ViolatesPortConstraintsCoIssue@CPSLegacyProgram@D3DXShader@@MEAAHPEAVCInstruction@2@0@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: virtual int __cdecl D3DXShader__CPSLegacyProgram__ViolatesPortConstraintsCoIssue(class
   D3DXShader__CInstruction * __ptr64,class D3DXShader__CInstruction * __ptr64) __ptr64 */

int __thiscall
D3DXShader__CPSLegacyProgram__ViolatesPortConstraintsCoIssue
          (CPSLegacyProgram *self,CInstruction *param_1,CInstruction *param_2)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  undefined4 local_108;
  uint local_104;
  uint auStack_e8 [20];
  uint auStack_98 [20];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)local_108;
  if (param_1 == (CInstruction *)0x0) {
LAB_180144d9d:
    iVar4 = 1;
  }
  else {
    if ((*(uint *)param_1->pad_0x0 & 0xfff00000) != 0) {
      uVar10 = *(uint *)param_1->pad_0x0 & 0xfffff;
      uVar12 = *(uint *)param_2->pad_0x0 & 0xfffff;
      uVar9 = *(uint *)&self->field_0xa0;
      uVar11 = 0;
      uVar3 = *(uint *)(param_1->pad_0x0 + 4) / uVar10;
      uVar15 = 0;
      uVar1 = *(uint *)(param_2->pad_0x0 + 4);
      uVar7 = *(uint *)&self->field_0x98;
      local_104 = 0;
      uVar14 = *(uint *)((longlong)&self->field_0x90 + 4);
      auStack_e8[uVar7] = 0;
      auStack_e8[uVar9] = 0;
      auStack_e8[uVar14] = 0;
      auStack_98[uVar7] = 2;
      auStack_98[uVar9] = 5;
      auStack_98[uVar14] = 3;
      for (uVar9 = 0; uVar9 < uVar1 / uVar12 + uVar3; uVar9 = uVar9 + 1) {
        if (uVar9 < uVar3) {
          lVar5 = param_1->field_0x8;
          uVar7 = uVar9 * uVar10;
        }
        else {
          lVar5 = param_2->field_0x8;
          uVar7 = (uVar9 - uVar3) * uVar12;
        }
        uVar14 = 0;
        lVar13 = self->field_0x20;
        lVar2 = *(longlong *)(lVar13 + (ulonglong)*(uint *)(lVar5 + (ulonglong)uVar7 * 4) * 8);
        uVar8 = (ulonglong)*(uint *)(lVar2 + 4);
        lVar5 = uVar8 * 8;
        if (uVar9 != 0) {
          do {
            if (uVar14 < uVar3) {
              lVar6 = param_1->field_0x8;
              uVar7 = uVar14 * uVar10;
            }
            else {
              lVar13 = self->field_0x20;
              lVar6 = param_2->field_0x8;
              uVar7 = (uVar14 - uVar3) * uVar12;
            }
            lVar6 = *(longlong *)(lVar13 + (ulonglong)*(uint *)(lVar6 + (ulonglong)uVar7 * 4) * 8);
          } while ((((*(uint *)(lVar2 + 4) != *(uint *)(lVar6 + 4)) ||
                    (*(int *)(lVar2 + 8) != *(int *)(lVar6 + 8))) ||
                   (*(int *)(lVar2 + 0xc) != *(int *)(lVar6 + 0xc))) &&
                  (uVar14 = uVar14 + 1, uVar14 < uVar9));
          uVar8 = (ulonglong)*(uint *)(lVar2 + 4);
          uVar15 = local_104;
        }
        if (uVar14 == uVar9) {
          uVar7 = *(uint *)&self->field_0xa0;
          if ((((uint)uVar8 == uVar7) && (1 < *(uint *)(lVar2 + 0xc))) &&
             (uVar11 = uVar11 + 1, 3 < uVar11)) goto LAB_180144d9d;
          uVar14 = *(uint *)&self->field_0x98;
          if ((uint)uVar8 == uVar14) {
            if (((*(char *)(lVar2 + 0x78) == '\x03') &&
                (uVar14 = uVar7, *(short *)&self->field_0xf0 == 0x101)) &&
               (uVar11 = uVar11 + 1, 3 < uVar11)) goto LAB_180144d9d;
            uVar8 = (ulonglong)uVar14;
LAB_180144dd4:
            auStack_e8[uVar8] = auStack_e8[uVar8] + 1;
            bVar16 = auStack_e8[uVar8] < auStack_98[uVar8];
            bVar17 = auStack_e8[uVar8] == auStack_98[uVar8];
          }
          else {
            uVar7 = *(uint *)(*(longlong *)(self->field_0x18 + lVar5) + 8);
            if ((char)uVar7 < '\0') break;
            if ((uVar7 & 0x280) != 0x200) goto LAB_180144dd4;
            uVar15 = uVar15 + 1;
            bVar16 = uVar15 < 3;
            bVar17 = uVar15 == 3;
            local_104 = uVar15;
          }
          if (!bVar16 && !bVar17) goto LAB_180144d9d;
        }
      }
    }
    iVar4 = 0;
  }
  return iVar4;
}

