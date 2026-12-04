// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CTReorderInstructions
#include "../types.h"

// ==========================================================================
// D3DXShader__CTReorderInstructions__CompareIndex
// Address: 1801518e0   Size: 16 bytes
// Mangled: ?CompareIndex@CTReorderInstructions@D3DXShader@@KAHIIPEBX@Z
// ==========================================================================
/* protected: static int __cdecl D3DXShader__CTReorderInstructions__CompareIndex(unsigned
   int,unsigned int,void const * __ptr64) */

int __cdecl D3DXShader__CTReorderInstructions__CompareIndex(uint param_1,uint param_2,void *param_3)

{
  if (param_1 < param_2) {
    return -1;
  }
  return (int)(param_2 < param_1);
}

// ==========================================================================
// D3DXShader__CTReorderInstructions__Apply
// Address: 180177f60   Size: 1535 bytes
// Mangled: ?Apply@CTReorderInstructions@D3DXShader@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader__CTReorderInstructions__Apply(int) __ptr64 */

long __thiscall D3DXShader__CTReorderInstructions__Apply(CTReorderInstructions *self,int param_1)

{
  uint *puVar1;
  CInstruction *this_00;
  undefined1 auVar2[16];
  undefined1 auVar3[16];
  undefined1 auVar4[16];
  uint uVar5;
  int iVar6;
  long lVar7;
  __uint64 _Var8;
  void *pvVar9;
  undefined4 uVar10;
  CTReorderInstructions *pCVar11;
  uint uVar12;
  CD3DXNEW *pCVar13;
  ulonglong uVar14;
  uint uVar15;
  long lVar16;
  int iVar17;
  ulonglong uVar18;
  uint uVar19;
  
  lVar16 = 0;
  self->field_0x10 = 0;
  self->field_0x18 = 0;
  self->field_0x20 = 0;
  self->field_0x38 = 0;
  self->field_0x40 = 0;
  self->field_0x48 = 0;
  self->field_0x50 = 0;
  self->field_0x58 = 0;
  self->field_0x60 = 0;
  self->field_0x68 = 0;
  self->field_0x78 = 0;
  *(undefined4 *)&self->field_0x70 = *(undefined4 *)&((CProgram *)self->field_0x8)->field_0x10;
  CProgram__ReadWriteInfo((CProgram *)self->field_0x8);
  GhidraArrFill(auVar4, ZEXT816(4) * ZEXT416(*(uint *)&self->field_0x70), sizeof(auVar4));
  pCVar13 = GhidraSub((void *)&(auVar4), 8, 8);
  _Var8 = GhidraSub((void *)&(auVar4), 0, 8);
  if (pCVar13 != (CD3DXNEW *)0x0) {
    _Var8 = 0xffffffffffffffff;
  }
  pvVar9 = operator_new(_Var8,pCVar13);
  self->field_0x10 = pvVar9;
  if (pvVar9 != (void *)0x0) {
    GhidraArrFill(auVar4, ZEXT816(4) * ZEXT416(*(uint *)&self->field_0x70), sizeof(auVar4));
    pCVar13 = GhidraSub((void *)&(auVar4), 8, 8);
    _Var8 = GhidraSub((void *)&(auVar4), 0, 8);
    if (pCVar13 != (CD3DXNEW *)0x0) {
      _Var8 = 0xffffffffffffffff;
    }
    pvVar9 = operator_new(_Var8,pCVar13);
    self->field_0x38 = pvVar9;
    if (pvVar9 != (void *)0x0) {
      memset((void *)self->field_0x10,0,(ulonglong)*(uint *)&self->field_0x70 << 2);
      memset((void *)self->field_0x38,0,(ulonglong)*(uint *)&self->field_0x70 << 2);
      uVar15 = 0;
      uVar19 = 0;
      if (*(int *)&self->field_0x70 != 0) {
        do {
          puVar1 = *(uint **)(*(longlong *)(self->field_0x8 + 0x28) + (ulonglong)uVar15 * 8);
          if ((*puVar1 & 0xfff00000) != 0) {
            uVar14 = 0;
            if (puVar1[4] != 0) {
              do {
                Write(self,uVar15,*(uint *)(*(longlong *)(puVar1 + 6) + uVar14 * 4));
                uVar19 = (int)uVar14 + 1;
                uVar14 = (ulonglong)uVar19;
              } while (uVar19 < puVar1[4]);
            }
            uVar14 = 0;
            if (puVar1[1] != 0) {
              do {
                D3DXShader__CTReorderInstructions__Read(self,uVar15,*(uint *)(*(longlong *)(puVar1 + 2) + uVar14 * 4));
                uVar19 = (int)uVar14 + 1;
                uVar14 = (ulonglong)uVar19;
              } while (uVar19 < puVar1[1]);
            }
          }
          uVar19 = *(uint *)&self->field_0x70;
          uVar15 = uVar15 + 1;
        } while (uVar15 < uVar19);
      }
      pCVar13 = SUB168(ZEXT816(4) * ZEXT416(uVar19),8);
      _Var8 = SUB168(ZEXT816(4) * ZEXT416(uVar19),0);
      if (pCVar13 != (CD3DXNEW *)0x0) {
        _Var8 = 0xffffffffffffffff;
      }
      pvVar9 = operator_new(_Var8,pCVar13);
      self->field_0x18 = pvVar9;
      if (pvVar9 != (void *)0x0) {
        GhidraArrFill(auVar4, ZEXT816(4) * ZEXT416(*(uint *)&self->field_0x70), sizeof(auVar4));
        pCVar13 = GhidraSub((void *)&(auVar4), 8, 8);
        _Var8 = GhidraSub((void *)&(auVar4), 0, 8);
        if (pCVar13 != (CD3DXNEW *)0x0) {
          _Var8 = 0xffffffffffffffff;
        }
        pvVar9 = operator_new(_Var8,pCVar13);
        self->field_0x40 = pvVar9;
        if (pvVar9 != (void *)0x0) {
          uVar19 = 0;
          uVar15 = 0;
          for (uVar12 = 0; uVar12 < *(uint *)&self->field_0x70; uVar12 = uVar12 + 1) {
            uVar14 = (ulonglong)uVar12;
            *(uint *)(self->field_0x18 + uVar14 * 4) = uVar15;
            uVar5 = *(int *)(self->field_0x10 + uVar14 * 4) + uVar15;
            if (uVar5 < uVar15) goto LAB_180178443;
            *(uint *)(self->field_0x40 + uVar14 * 4) = uVar19;
            uVar15 = *(int *)(self->field_0x38 + uVar14 * 4) + uVar19;
            if (uVar15 < uVar19) goto LAB_180178443;
            uVar19 = uVar15;
            uVar15 = uVar5;
          }
          uVar14 = CONCAT44(0,uVar15);
          GhidraSub((void *)&(auVar4), 8, 8) = 0;
          GhidraSub((void *)&(auVar4), 0, 8) = uVar14;
          pCVar13 = SUB168(ZEXT816(4) * auVar4,8);
          _Var8 = SUB168(ZEXT816(4) * auVar4,0);
          if (pCVar13 != (CD3DXNEW *)0x0) {
            _Var8 = 0xffffffffffffffff;
          }
          pvVar9 = operator_new(_Var8,pCVar13);
          self->field_0x20 = pvVar9;
          if (pvVar9 != (void *)0x0) {
            GhidraSub((void *)&(auVar2), 8, 8) = 0;
            GhidraSub((void *)&(auVar2), 0, 8) = uVar14;
            pCVar13 = SUB168(ZEXT816(4) * auVar2,8);
            _Var8 = SUB168(ZEXT816(4) * auVar2,0);
            if (pCVar13 != (CD3DXNEW *)0x0) {
              _Var8 = 0xffffffffffffffff;
            }
            pvVar9 = operator_new(_Var8,pCVar13);
            self->field_0x28 = pvVar9;
            if (pvVar9 != (void *)0x0) {
              GhidraSub((void *)&(auVar3), 8, 8) = 0;
              GhidraSub((void *)&(auVar3), 0, 8) = uVar14;
              pCVar13 = SUB168(ZEXT816(4) * auVar3,8);
              _Var8 = SUB168(ZEXT816(4) * auVar3,0);
              if (pCVar13 != (CD3DXNEW *)0x0) {
                _Var8 = 0xffffffffffffffff;
              }
              pvVar9 = operator_new(_Var8,pCVar13);
              self->field_0x30 = pvVar9;
              if (pvVar9 != (void *)0x0) {
                pCVar13 = SUB168(ZEXT816(4) * ZEXT416(uVar19),8);
                _Var8 = SUB168(ZEXT816(4) * ZEXT416(uVar19),0);
                if (pCVar13 != (CD3DXNEW *)0x0) {
                  _Var8 = 0xffffffffffffffff;
                }
                pvVar9 = operator_new(_Var8,pCVar13);
                self->field_0x48 = pvVar9;
                if (pvVar9 != (void *)0x0) {
                  memset((void *)self->field_0x10,0,(ulonglong)*(uint *)&self->field_0x70 << 2);
                  memset((void *)self->field_0x38,0,(ulonglong)*(uint *)&self->field_0x70 << 2);
                  uVar15 = 0;
                  uVar19 = 0;
                  if (*(int *)&self->field_0x70 != 0) {
                    do {
                      puVar1 = *(uint **)(*(longlong *)(self->field_0x8 + 0x28) +
                                         (ulonglong)uVar15 * 8);
                      if ((*puVar1 & 0xfff00000) != 0) {
                        uVar14 = 0;
                        if (puVar1[1] != 0) {
                          do {
                            D3DXShader__CTReorderInstructions__Read(self,uVar15,*(uint *)(*(longlong *)(puVar1 + 2) + uVar14 * 4));
                            uVar19 = (int)uVar14 + 1;
                            uVar14 = (ulonglong)uVar19;
                          } while (uVar19 < puVar1[1]);
                        }
                        uVar14 = 0;
                        if (puVar1[4] != 0) {
                          do {
                            Write(self,uVar15,*(uint *)(*(longlong *)(puVar1 + 6) + uVar14 * 4));
                            uVar19 = (int)uVar14 + 1;
                            uVar14 = (ulonglong)uVar19;
                          } while (uVar19 < puVar1[4]);
                        }
                      }
                      uVar19 = *(uint *)&self->field_0x70;
                      uVar15 = uVar15 + 1;
                    } while (uVar15 < uVar19);
                  }
                  uVar12 = 0;
                  uVar15 = 0;
                  if (uVar19 != 0) {
                    do {
                      uVar14 = (ulonglong)uVar12;
                      pCVar11 = (CTReorderInstructions *)
                                (ulonglong)*(uint *)(self->field_0x18 + uVar14 * 4);
                      RemoveDuplicates(pCVar11,(uint *)(self->field_0x20 + (longlong)pCVar11 * 4),
                                       (uint *)(self->field_0x10 + uVar14 * 4));
                      pCVar11 = (CTReorderInstructions *)
                                (ulonglong)*(uint *)(self->field_0x40 + uVar14 * 4);
                      RemoveDuplicates(pCVar11,(uint *)(self->field_0x48 + (longlong)pCVar11 * 4),
                                       (uint *)(self->field_0x38 + uVar14 * 4));
                      uVar15 = *(uint *)&self->field_0x70;
                      uVar12 = uVar12 + 1;
                    } while (uVar12 < uVar15);
                  }
                  pCVar13 = SUB168(ZEXT816(4) * ZEXT416(uVar15),8);
                  _Var8 = SUB168(ZEXT816(4) * ZEXT416(uVar15),0);
                  if (pCVar13 != (CD3DXNEW *)0x0) {
                    _Var8 = 0xffffffffffffffff;
                  }
                  pvVar9 = operator_new(_Var8,pCVar13);
                  self->field_0x78 = pvVar9;
                  if (pvVar9 != (void *)0x0) {
                    GhidraArrFill(auVar4, ZEXT816(4) * ZEXT416(*(uint *)&self->field_0x70), sizeof(auVar4));
                    pCVar13 = GhidraSub((void *)&(auVar4), 8, 8);
                    _Var8 = GhidraSub((void *)&(auVar4), 0, 8);
                    if (pCVar13 != (CD3DXNEW *)0x0) {
                      _Var8 = 0xffffffffffffffff;
                    }
                    pvVar9 = operator_new(_Var8,pCVar13);
                    self->field_0x80 = pvVar9;
                    if (pvVar9 != (void *)0x0) {
                      GhidraArrFill(auVar4, ZEXT816(8) * ZEXT416(*(uint *)&self->field_0x70), sizeof(auVar4));
                      pCVar13 = GhidraSub((void *)&(auVar4), 8, 8);
                      _Var8 = GhidraSub((void *)&(auVar4), 0, 8);
                      if (pCVar13 != (CD3DXNEW *)0x0) {
                        _Var8 = 0xffffffffffffffff;
                      }
                      pvVar9 = operator_new(_Var8,pCVar13);
                      self->field_0x88 = pvVar9;
                      if (pvVar9 != (void *)0x0) {
                        GhidraArrFill(auVar4, ZEXT816(4) * ZEXT416(*(uint *)&self->field_0x70), sizeof(auVar4));
                        pCVar13 = GhidraSub((void *)&(auVar4), 8, 8);
                        _Var8 = GhidraSub((void *)&(auVar4), 0, 8);
                        if (pCVar13 != (CD3DXNEW *)0x0) {
                          _Var8 = 0xffffffffffffffff;
                        }
                        pvVar9 = operator_new(_Var8,pCVar13);
                        self->field_0x68 = pvVar9;
                        if (pvVar9 != (void *)0x0) {
                          uVar14 = 0;
                          uVar19 = 0;
                          if (*(int *)&self->field_0x70 != 0) {
                            do {
                              iVar17 = (int)uVar14;
                              this_00 = *(CInstruction **)
                                         (*(longlong *)(self->field_0x8 + 0x28) + uVar14 * 8);
                              *(int *)(self->field_0x78 + uVar14 * 4) = iVar17;
                              *(CInstruction **)(self->field_0x88 + uVar14 * 8) = this_00;
                              *(undefined4 *)&this_00->field_0x40 = 0xffffffff;
                              if ((*(uint *)this_00->pad_0x0 & 0xfff00000) == 0) {
LAB_180178379:
                                uVar10 = 1;
                                uVar18 = uVar14;
                              }
                              else {
                                iVar6 = CInstruction__IsFlowControl(this_00);
                                uVar10 = 0;
                                uVar18 = uVar14;
                                if (iVar6 != 0) goto LAB_180178379;
                              }
                              uVar14 = (ulonglong)(iVar17 + 1U);
                              *(undefined4 *)(self->field_0x68 + uVar18 * 4) = uVar10;
                              uVar19 = *(uint *)&self->field_0x70;
                            } while (iVar17 + 1U < uVar19);
                          }
                          pCVar13 = SUB168(ZEXT816(4) * ZEXT416(uVar19),8);
                          _Var8 = SUB168(ZEXT816(4) * ZEXT416(uVar19),0);
                          *(undefined4 *)&self->field_0x90 = 0;
                          if (pCVar13 != (CD3DXNEW *)0x0) {
                            _Var8 = 0xffffffffffffffff;
                          }
                          pvVar9 = operator_new(_Var8,pCVar13);
                          self->field_0x50 = pvVar9;
                          if (pvVar9 != (void *)0x0) {
                            GhidraArrFill(auVar4, ZEXT816(4) * ZEXT416(*(uint *)&self->field_0x70), sizeof(auVar4));
                            pCVar13 = GhidraSub((void *)&(auVar4), 8, 8);
                            _Var8 = GhidraSub((void *)&(auVar4), 0, 8);
                            if (pCVar13 != (CD3DXNEW *)0x0) {
                              _Var8 = 0xffffffffffffffff;
                            }
                            pvVar9 = operator_new(_Var8,pCVar13);
                            self->field_0x58 = pvVar9;
                            if (pvVar9 != (void *)0x0) {
                              GhidraArrFill(auVar4, ZEXT816(4) * ZEXT416(*(uint *)&self->field_0x70), sizeof(auVar4));
                              pCVar13 = GhidraSub((void *)&(auVar4), 8, 8);
                              _Var8 = GhidraSub((void *)&(auVar4), 0, 8);
                              if (pCVar13 != (CD3DXNEW *)0x0) {
                                _Var8 = 0xffffffffffffffff;
                              }
                              pvVar9 = operator_new(_Var8,pCVar13);
                              self->field_0x60 = pvVar9;
                              if (pvVar9 != (void *)0x0) {
                                if (param_1 != 0) {
                                  do {
                                    lVar7 = Reduce(self);
                                    if (lVar7 < 0) {
                                      return lVar7;
                                    }
                                  } while (lVar7 != 1);
                                  uVar14 = 0;
                                  if (*(int *)&self->field_0x70 != 0) {
                                    do {
                                      uVar19 = (int)uVar14 + 1;
                                      *(undefined8 *)
                                       (*(longlong *)(self->field_0x8 + 0x28) + uVar14 * 8) =
                                           *(undefined8 *)
                                            (self->field_0x88 +
                                            (ulonglong)*(uint *)(self->field_0x78 + uVar14 * 4) * 8)
                                      ;
                                      uVar14 = (ulonglong)uVar19;
                                    } while (uVar19 < *(uint *)&self->field_0x70);
                                  }
                                }
                                goto LAB_180178448;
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
          }
        }
      }
    }
  }
LAB_180178443:
  lVar16 = -0x7ff8fff2;
LAB_180178448:
  BasePrivate__Delete((void *)self->field_0x10);
  BasePrivate__Delete((void *)self->field_0x18);
  BasePrivate__Delete((void *)self->field_0x20);
  BasePrivate__Delete((void *)self->field_0x28);
  BasePrivate__Delete((void *)self->field_0x30);
  BasePrivate__Delete((void *)self->field_0x38);
  BasePrivate__Delete((void *)self->field_0x40);
  BasePrivate__Delete((void *)self->field_0x48);
  BasePrivate__Delete((void *)self->field_0x50);
  BasePrivate__Delete((void *)self->field_0x58);
  BasePrivate__Delete((void *)self->field_0x60);
  BasePrivate__Delete((void *)self->field_0x68);
  BasePrivate__Delete((void *)self->field_0x78);
  BasePrivate__Delete((void *)self->field_0x80);
  BasePrivate__Delete((void *)self->field_0x88);
  return lVar16;
}

// ==========================================================================
// D3DXShader__CTReorderInstructions__Bubble
// Address: 180178568   Size: 1636 bytes
// Mangled: ?Bubble@CTReorderInstructions@D3DXShader@@IEAAJI@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CTReorderInstructions__Bubble(unsigned int) __ptr64 */

long __thiscall D3DXShader__CTReorderInstructions__Bubble(CTReorderInstructions *self,uint param_1)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  CTReorderInstructions *pCVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  uint uVar19;
  int iVar20;
  uint local_res10 [2];
  uint local_res18 [2];
  uint local_res20;
  int local_98;
  int local_94;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  int local_7c;
  int local_78;
  ulonglong local_70;
  uint local_68;
  uint local_64;
  uint *local_60;
  
  uVar16 = (ulonglong)param_1;
  local_78 = 0;
  local_64 = *(uint *)(self->field_0x78 + uVar16 * 4);
  uVar9 = (ulonglong)local_64;
  uVar19 = param_1 + 1;
  if (*(int *)(self->field_0x68 + uVar9 * 4) != 0) {
    return 1;
  }
  lVar17 = *(longlong *)
            (*(longlong *)(self->field_0x8 + 0x20) +
            (ulonglong)
            **(uint **)(*(longlong *)(*(longlong *)(self->field_0x8 + 0x28) + uVar9 * 8) + 0x18) * 8
            );
  local_84 = *(uint *)(lVar17 + 0x14);
  local_7c = *(int *)(lVar17 + 0x18);
  local_80 = *(uint *)(self->field_0x10 + uVar9 * 4);
  uVar15 = (ulonglong)local_80;
  local_res10[0] = param_1;
  local_res20 = uVar19;
  memcpy((void *)self->field_0x28,
         (void *)(self->field_0x20 + (ulonglong)*(uint *)(self->field_0x18 + uVar9 * 4) * 4),
         (ulonglong)local_80 << 2);
LAB_180178608:
  *(int *)&self->field_0x90 = *(int *)&self->field_0x90 + 1;
  local_94 = 0;
  if ((uint)uVar16 < uVar19) {
    lVar17 = uVar16 * 4;
    uVar18 = (ulonglong)(uVar19 - (uint)uVar16);
    local_94 = 0;
    do {
      uVar14 = 0;
      lVar2 = *(longlong *)
               (*(longlong *)(self->field_0x8 + 0x28) +
               (ulonglong)*(uint *)(lVar17 + self->field_0x78) * 8);
      if (*(int *)(lVar2 + 0x20) != 0) {
        do {
          uVar13 = (int)uVar14 + 1;
          *(undefined4 *)
           (*(longlong *)
             (*(longlong *)(self->field_0x8 + 0x28) +
             (ulonglong)*(uint *)(*(longlong *)(lVar2 + 0x28) + uVar14 * 4) * 8) + 0x40) =
               *(undefined4 *)&self->field_0x90;
          uVar14 = (ulonglong)uVar13;
        } while (uVar13 < *(uint *)(lVar2 + 0x20));
      }
      uVar14 = 0;
      if (*(int *)(lVar2 + 0x30) != 0) {
        do {
          uVar13 = (int)uVar14 + 1;
          *(undefined4 *)
           (*(longlong *)
             (*(longlong *)(self->field_0x8 + 0x28) +
             (ulonglong)*(uint *)(*(longlong *)(lVar2 + 0x38) + uVar14 * 4) * 8) + 0x40) =
               *(undefined4 *)&self->field_0x90;
          uVar14 = (ulonglong)uVar13;
        } while (uVar13 < *(uint *)(lVar2 + 0x30));
      }
      puVar12 = (uint *)(lVar17 + self->field_0x78);
      lVar17 = lVar17 + 4;
      local_94 = local_94 + *(int *)(self->field_0x50 + (ulonglong)*puVar12 * 4);
      uVar18 = uVar18 - 1;
    } while (uVar18 != 0);
  }
  lVar17 = 0;
  if ((int)uVar15 != 0) {
    uVar15 = uVar15 & 0xffffffff;
    do {
      lVar2 = *(longlong *)(lVar17 + *(longlong *)(self->field_0x8 + 0x20));
      lVar17 = lVar17 + 8;
      *(undefined4 *)(lVar2 + 0x30) = *(undefined4 *)&self->field_0x90;
      *(uint *)(lVar2 + 0x54) = (uint)((int)uVar9 == *(int *)(lVar2 + 0x80));
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
  }
  do {
    if (local_94 < 0) {
      pCVar7 = (CTReorderInstructions *)0xffffffff;
      uVar19 = local_res10[0];
    }
    else {
      if (local_94 < 1) goto LAB_180178b8b;
      uVar16 = (ulonglong)(uVar19 - 1);
      pCVar7 = (CTReorderInstructions *)&DAT_00000001;
    }
    local_8c = 0;
    local_98 = 0;
    local_res18[0] = 0;
    uVar13 = uVar19;
    do {
      uVar10 = local_8c;
      local_68 = (int)uVar16 + (int)pCVar7;
      uVar16 = (ulonglong)local_68;
      if (*(uint *)&self->field_0x70 <= local_68) break;
      local_70 = 0;
      local_88 = *(uint *)(self->field_0x78 + uVar16 * 4);
      if (*(int *)(self->field_0x68 + (ulonglong)local_88 * 4) == 0) {
        lVar17 = *(longlong *)(self->field_0x8 + 0x20);
        local_70 = *(ulonglong *)
                    (lVar17 + (ulonglong)
                              **(uint **)(*(longlong *)
                                           (*(longlong *)(self->field_0x8 + 0x28) +
                                           (ulonglong)local_88 * 8) + 0x18) * 8);
        iVar20 = *(int *)(local_70 + 0x18);
        uVar1 = *(uint *)(local_70 + 0x14);
        while (uVar1 != 0xffffffff) {
          if (local_84 == uVar1) goto LAB_1801787b9;
          lVar2 = *(longlong *)(lVar17 + (ulonglong)uVar1 * 8);
          iVar20 = *(int *)(lVar2 + 0x18);
          uVar1 = *(uint *)(lVar2 + 0x14);
        }
        if (local_84 != 0xffffffff) goto LAB_180178b8b;
LAB_1801787b9:
        if (local_7c != iVar20) goto LAB_180178b8b;
      }
      if (local_68 < uVar19) {
        uVar19 = local_68;
      }
      if (uVar13 <= local_68) {
        uVar13 = local_68 + 1;
      }
      uVar15 = (ulonglong)local_88;
      local_60 = (uint *)(self->field_0x20 + (ulonglong)*(uint *)(self->field_0x18 + uVar15 * 4) * 4
                         );
      uVar1 = *(uint *)(self->field_0x10 + uVar15 * 4);
      uVar9 = (ulonglong)uVar1;
      memcpy((void *)(self->field_0x30 + (ulonglong)local_8c * 4),local_60,uVar9 * 4);
      lVar17 = self->field_0x8;
      iVar20 = *(int *)&self->field_0x90;
      local_8c = uVar10 + *(int *)(self->field_0x10 + uVar15 * 4);
      local_98 = local_98 + *(int *)(self->field_0x50 + uVar15 * 4);
      local_res18[0] =
           local_res18[0] |
           iVar20 == *(int *)(*(longlong *)(*(longlong *)(lVar17 + 0x28) + uVar15 * 8) + 0x40);
      if (uVar1 != 0) {
        puVar12 = local_60;
        do {
          lVar2 = *(longlong *)(*(longlong *)(lVar17 + 0x20) + (ulonglong)*puVar12 * 8);
          if ((*(int *)(lVar2 + 0x30) != iVar20) || (local_88 == *(uint *)(lVar2 + 0x80))) {
            *(int *)(lVar2 + 0x30) = iVar20;
            uVar6 = 0xffffffff;
            if (local_88 != *(uint *)(lVar2 + 0x80)) {
              uVar6 = 0;
            }
            *(undefined4 *)(lVar2 + 0x54) = uVar6;
            lVar17 = self->field_0x8;
            iVar20 = *(int *)&self->field_0x90;
          }
          puVar12 = puVar12 + 1;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
        uVar16 = (ulonglong)local_68;
      }
    } while (((*(int *)(self->field_0x68 + (ulonglong)local_88 * 4) != 0) ||
             (local_84 != *(uint *)(local_70 + 0x14))) || (local_7c != *(int *)(local_70 + 0x18)));
    uVar10 = local_res18[0];
    if (uVar13 <= uVar19) {
LAB_180178b8b:
      if (local_78 == 0) {
        return 1;
      }
      memcpy((void *)self->field_0x78,(void *)self->field_0x80,
             (ulonglong)*(uint *)&self->field_0x70 << 2);
      RecalculateLoad(self,(uint *)0x0,(uint *)0x0);
      return 1;
    }
    if (uVar19 + 1 < uVar13) {
      RemoveDuplicates(pCVar7,(uint *)self->field_0x30,&local_8c);
    }
    uVar4 = local_8c;
    uVar3 = local_res20;
    uVar1 = local_res10[0];
    local_70 = (ulonglong)local_80;
    if (uVar10 == 0) {
      if (local_94 < 0) {
        uVar10 = 1;
        iVar20 = local_98;
        if (local_8c != 0) {
          puVar12 = (uint *)self->field_0x30;
          uVar16 = (ulonglong)local_8c;
          do {
            uVar8 = *puVar12;
            puVar12 = puVar12 + 1;
            iVar5 = iVar20 + -1;
            if (*(int *)(*(longlong *)(*(longlong *)(self->field_0x8 + 0x20) + (ulonglong)uVar8 * 8)
                        + 0x54) != 1) {
              iVar5 = iVar20;
            }
            iVar20 = iVar5;
            uVar16 = uVar16 - 1;
          } while (uVar16 != 0);
        }
        if (local_94 <= iVar20) goto LAB_1801789a3;
      }
      else {
        iVar20 = local_94;
        if (local_80 != 0) {
          puVar12 = (uint *)self->field_0x28;
          uVar16 = local_70;
          do {
            uVar8 = *puVar12;
            puVar12 = puVar12 + 1;
            iVar5 = iVar20 + -1;
            if (*(int *)(*(longlong *)(*(longlong *)(self->field_0x8 + 0x20) + (ulonglong)uVar8 * 8)
                        + 0x54) != -1) {
              iVar5 = iVar20;
            }
            iVar20 = iVar5;
            uVar16 = uVar16 - 1;
          } while (uVar16 != 0);
        }
        if (iVar20 < local_98) {
          uVar10 = 1;
        }
      }
    }
    else {
LAB_1801789a3:
      uVar10 = local_res18[0];
    }
    uVar8 = uVar19;
    if (local_res10[0] < uVar19) {
      uVar8 = local_res10[0];
    }
    uVar11 = uVar13;
    if (uVar13 < local_res20) {
      uVar11 = local_res20;
    }
    if (uVar10 == 0) break;
    if (local_8c != 0) {
      lVar17 = 0;
      uVar16 = (ulonglong)local_8c;
      do {
        puVar12 = (uint *)(lVar17 + self->field_0x30);
        lVar17 = lVar17 + 4;
        lVar2 = *(longlong *)(*(longlong *)(self->field_0x8 + 0x20) + (ulonglong)*puVar12 * 8);
        *(uint *)(lVar2 + 0x54) = (uint)(*(int *)(lVar2 + 0x54) != 0);
        uVar16 = uVar16 - 1;
      } while (uVar16 != 0);
    }
    uVar16 = (ulonglong)uVar8;
    pCVar7 = (CTReorderInstructions *)(self->field_0x28 + local_70 * 4);
    local_res10[0] = uVar8;
    local_res20 = uVar11;
    memcpy(pCVar7,(void *)self->field_0x30,(ulonglong)local_8c << 2);
    local_80 = (int)local_70 + uVar4;
    local_94 = local_94 + local_98;
    RemoveDuplicates(pCVar7,(uint *)self->field_0x28,&local_80);
    uVar9 = (ulonglong)(uVar13 - uVar19);
    lVar17 = (ulonglong)uVar19 * 4;
    do {
      lVar2 = *(longlong *)
               (*(longlong *)(self->field_0x8 + 0x28) +
               (ulonglong)*(uint *)(lVar17 + self->field_0x78) * 8);
      uVar15 = 0;
      if (*(int *)(lVar2 + 0x20) != 0) {
        do {
          uVar19 = (int)uVar15 + 1;
          *(undefined4 *)
           (*(longlong *)
             (*(longlong *)(self->field_0x8 + 0x28) +
             (ulonglong)*(uint *)(*(longlong *)(lVar2 + 0x28) + uVar15 * 4) * 8) + 0x40) =
               *(undefined4 *)&self->field_0x90;
          uVar15 = (ulonglong)uVar19;
        } while (uVar19 < *(uint *)(lVar2 + 0x20));
      }
      uVar19 = 0;
      if (*(int *)(lVar2 + 0x30) != 0) {
        do {
          uVar15 = (ulonglong)uVar19;
          uVar19 = uVar19 + 1;
          *(undefined4 *)
           (*(longlong *)
             (*(longlong *)(self->field_0x8 + 0x28) +
             (ulonglong)*(uint *)(*(longlong *)(lVar2 + 0x38) + uVar15 * 4) * 8) + 0x40) =
               *(undefined4 *)&self->field_0x90;
        } while (uVar19 < *(uint *)(lVar2 + 0x30));
      }
      lVar17 = lVar17 + 4;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
    uVar19 = local_res20;
  } while( true );
  ReverseInsts(self,local_res10[0],local_res20);
  ReverseInsts(self,uVar19,uVar13);
  ReverseInsts(self,uVar8,uVar11);
  local_res10[0] = 0;
  local_res18[0] = 0;
  RecalculateLoad(self,local_res10,local_res18);
  if (((local_res10[0] < *(uint *)&self->field_0x98) &&
      (local_res18[0] <= *(uint *)((longlong)&self->field_0x90 + 4))) ||
     ((local_res10[0] <= *(uint *)&self->field_0x98 &&
      (local_res18[0] < *(uint *)((longlong)&self->field_0x90 + 4))))) {
    return 0;
  }
  if (local_94 < 0) {
    iVar20 = uVar19 - uVar13;
  }
  else {
    iVar20 = uVar13 - uVar19;
  }
  local_res10[0] = uVar1 + iVar20;
  uVar19 = uVar3 + iVar20;
  uVar16 = (ulonglong)local_res10[0];
  uVar9 = (ulonglong)local_64;
  local_78 = 1;
  uVar15 = local_70;
  local_res20 = uVar19;
  goto LAB_180178608;
}

// ==========================================================================
// D3DXShader__CTReorderInstructions__CompareLoad
// Address: 180178be0   Size: 56 bytes
// Mangled: ?CompareLoad@CTReorderInstructions@D3DXShader@@KAHIIPEBX@Z
// ==========================================================================
/* protected: static int __cdecl D3DXShader__CTReorderInstructions__CompareLoad(unsigned
   int,unsigned int,void const * __ptr64) */

int __cdecl D3DXShader__CTReorderInstructions__CompareLoad(uint param_1,uint param_2,void *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = *(uint *)(*(longlong *)((longlong)param_3 + 0x78) + (ulonglong)param_1 * 4);
  uVar3 = *(uint *)(*(longlong *)((longlong)param_3 + 0x58) + (ulonglong)uVar2 * 4);
  uVar4 = *(uint *)(*(longlong *)((longlong)param_3 + 0x78) + (ulonglong)param_2 * 4);
  uVar1 = *(uint *)(*(longlong *)((longlong)param_3 + 0x58) + (ulonglong)uVar4 * 4);
  if (uVar3 <= uVar1) {
    if (uVar3 < uVar1) {
      return 1;
    }
    if (uVar4 <= uVar2) {
      return (int)(uVar4 < uVar2);
    }
  }
  return -1;
}

// ==========================================================================
// D3DXShader__CTReorderInstructions__Read
// Address: 180178c24   Size: 133 bytes
// Mangled: ?Read@CTReorderInstructions@D3DXShader@@IEAAXII@Z
// ==========================================================================
/* protected: void __cdecl D3DXShader__CTReorderInstructions__Read(unsigned int,unsigned int)
   __ptr64 */

void __thiscall
D3DXShader__CTReorderInstructions__Read(CTReorderInstructions *self,uint param_1,uint param_2)

{
  int *piVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  uVar3 = (ulonglong)param_1;
  do {
    while( true ) {
      lVar2 = *(longlong *)(*(longlong *)(self->field_0x8 + 0x20) + (ulonglong)param_2 * 8);
      if (*(uint *)(lVar2 + 0x38) == 0xffffffff) break;
      param_2 = *(uint *)(lVar2 + 0x38);
    }
    *(undefined4 *)(lVar2 + 0x30) = 0xffffffff;
    *(uint *)(lVar2 + 0x80) = param_1;
    if ((*(byte *)(*(longlong *)
                    (*(longlong *)(self->field_0x8 + 0x18) + (ulonglong)*(uint *)(lVar2 + 4) * 8) +
                  8) & 0x10) == 0) {
      if (self->field_0x20 != 0) {
        *(uint *)(self->field_0x20 +
                 (ulonglong)
                 (uint)(*(int *)(self->field_0x18 + uVar3 * 4) +
                       *(int *)(self->field_0x10 + uVar3 * 4)) * 4) = param_2;
      }
      piVar1 = (int *)(self->field_0x10 + uVar3 * 4);
      *piVar1 = *piVar1 + 1;
    }
    param_2 = *(uint *)(lVar2 + 8);
  } while (param_2 != 0xffffffff);
  return;
}

// ==========================================================================
// D3DXShader__CTReorderInstructions__RecalculateLoad
// Address: 180178cb0   Size: 303 bytes
// Mangled: ?RecalculateLoad@CTReorderInstructions@D3DXShader@@IEAAXPEAI0@Z
// ==========================================================================
/* protected: void __cdecl D3DXShader__CTReorderInstructions__RecalculateLoad(unsigned int *
   __ptr64,unsigned int * __ptr64) __ptr64 */

void __thiscall
D3DXShader__CTReorderInstructions__RecalculateLoad
          (CTReorderInstructions *self,uint *param_1,uint *param_2)

{
  int *piVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  
  uVar2 = 0;
  uVar9 = 0;
  uVar8 = 0;
  uVar6 = 0;
  if (*(int *)&self->field_0x70 != 0) {
    do {
      uVar5 = *(uint *)(self->field_0x78 + uVar6 * 4);
      uVar3 = (ulonglong)uVar5;
      puVar7 = *(uint **)(*(longlong *)(self->field_0x8 + 0x28) + uVar3 * 8);
      *(uint *)(self->field_0x58 + uVar3 * 4) = uVar2;
      *(undefined4 *)(self->field_0x50 + uVar3 * 4) = 0;
      if ((*puVar7 & 0xfff00000) != 0) {
        puVar7 = (uint *)(self->field_0x20 + (ulonglong)*(uint *)(self->field_0x18 + uVar3 * 4) * 4)
        ;
        if (*(int *)(self->field_0x10 + uVar3 * 4) != 0) {
          uVar4 = (ulonglong)*(uint *)(self->field_0x10 + uVar3 * 4);
          do {
            if (uVar5 == *(uint *)(*(longlong *)
                                    (*(longlong *)(self->field_0x8 + 0x20) + (ulonglong)*puVar7 * 8)
                                  + 0x58)) {
              piVar1 = (int *)(self->field_0x50 + uVar3 * 4);
              *piVar1 = *piVar1 + -1;
            }
            puVar7 = puVar7 + 1;
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
        puVar7 = (uint *)(self->field_0x48 + (ulonglong)*(uint *)(self->field_0x40 + uVar3 * 4) * 4)
        ;
        if (*(int *)(self->field_0x38 + uVar3 * 4) != 0) {
          uVar4 = (ulonglong)*(uint *)(self->field_0x38 + uVar3 * 4);
          do {
            if (*(int *)(*(longlong *)
                          (*(longlong *)(self->field_0x8 + 0x20) + (ulonglong)*puVar7 * 8) + 0x5c)
                != 0) {
              piVar1 = (int *)(self->field_0x50 + uVar3 * 4);
              *piVar1 = *piVar1 + 1;
            }
            puVar7 = puVar7 + 1;
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
        uVar9 = uVar9 + uVar2;
        if (uVar8 < uVar2) {
          uVar8 = uVar2;
        }
        uVar2 = uVar2 + *(int *)(self->field_0x50 + uVar3 * 4);
      }
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
    } while (uVar5 < *(uint *)&self->field_0x70);
  }
  if (param_1 != (uint *)0x0) {
    *param_1 = uVar9;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar8;
  }
  return;
}

// ==========================================================================
// D3DXShader__CTReorderInstructions__Reduce
// Address: 180178de8   Size: 165 bytes
// Mangled: ?Reduce@CTReorderInstructions@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CTReorderInstructions__Reduce(void) __ptr64 */

long __thiscall D3DXShader__CTReorderInstructions__Reduce(CTReorderInstructions *self)

{
  undefined8 *puVar1;
  long lVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  
  RecalculateLoad(self,(uint *)&self->field_0x98,(uint *)((longlong)&self->field_0x90 + 4));
  puVar1 = &self->field_0x60;
  uVar3 = 0;
  uVar4 = 0;
  if (*(int *)&self->field_0x70 != 0) {
    do {
      *(int *)(*puVar1 + uVar3 * 4) = (int)uVar3;
      *(undefined4 *)(self->field_0x80 + uVar3 * 4) = *(undefined4 *)(self->field_0x78 + uVar3 * 4);
      uVar5 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar5;
      uVar4 = *(uint *)&self->field_0x70;
    } while (uVar5 < uVar4);
  }
  HeapSort(CompareLoad,(uint *)*puVar1,uVar4,self);
  uVar3 = 0;
  while( true ) {
    if (*(uint *)&self->field_0x70 <= (uint)uVar3) {
      return 1;
    }
    lVar2 = Bubble(self,*(uint *)(*puVar1 + uVar3 * 4));
    if (lVar2 < 0) break;
    if (lVar2 == 0) {
      return 0;
    }
    uVar3 = (ulonglong)((uint)uVar3 + 1);
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader__CTReorderInstructions__RemoveDuplicates
// Address: 180178e94   Size: 100 bytes
// Mangled: ?RemoveDuplicates@CTReorderInstructions@D3DXShader@@IEAAXPEAI0@Z
// ==========================================================================
/* protected: void __cdecl D3DXShader__CTReorderInstructions__RemoveDuplicates(unsigned int *
   __ptr64,unsigned int * __ptr64) __ptr64 */

void __thiscall
D3DXShader__CTReorderInstructions__RemoveDuplicates
          (CTReorderInstructions *self,uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  if (1 < *param_2) {
    HeapSort(CompareIndex,param_1,*param_2,(void *)0x0);
    uVar2 = 1;
    uVar1 = 1;
    uVar3 = 1;
    if (1 < *param_2) {
      do {
        uVar4 = uVar3;
        if (param_1[uVar1] != param_1[uVar1 - 1]) {
          uVar4 = (ulonglong)((int)uVar3 + 1);
          param_1[uVar3] = param_1[uVar1];
        }
        uVar2 = (uint)uVar4;
        uVar1 = uVar1 + 1;
        uVar3 = uVar4;
      } while (uVar1 < *param_2);
    }
    *param_2 = uVar2;
  }
  return;
}

// ==========================================================================
// D3DXShader__CTReorderInstructions__ReverseInsts
// Address: 180178f00   Size: 102 bytes
// Mangled: ?ReverseInsts@CTReorderInstructions@D3DXShader@@IEAAXII@Z
// ==========================================================================
/* protected: void __cdecl D3DXShader__CTReorderInstructions__ReverseInsts(unsigned int,unsigned
   int) __ptr64 */

void __thiscall
D3DXShader__CTReorderInstructions__ReverseInsts
          (CTReorderInstructions *self,uint param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar5 = param_2 - param_1 >> 1;
  uVar6 = 0;
  if (uVar5 != 0) {
    do {
      lVar3 = self->field_0x78;
      uVar1 = uVar6 + param_1;
      uVar2 = *(undefined4 *)(lVar3 + (ulonglong)uVar1 * 4);
      uVar4 = (param_2 - 1) - uVar6;
      uVar6 = uVar6 + 1;
      *(undefined4 *)(lVar3 + (ulonglong)uVar1 * 4) = *(undefined4 *)(lVar3 + (ulonglong)uVar4 * 4);
      *(undefined4 *)(self->field_0x78 + (ulonglong)uVar4 * 4) = uVar2;
    } while (uVar6 < uVar5);
  }
  return;
}

// ==========================================================================
// D3DXShader__CTReorderInstructions__Write
// Address: 180178f70   Size: 130 bytes
// Mangled: ?Write@CTReorderInstructions@D3DXShader@@IEAAXII@Z
// ==========================================================================
/* protected: void __cdecl D3DXShader__CTReorderInstructions__Write(unsigned int,unsigned int)
   __ptr64 */

void __thiscall
D3DXShader__CTReorderInstructions__Write(CTReorderInstructions *self,uint param_1,uint param_2)

{
  int *piVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  uVar3 = (ulonglong)param_1;
  lVar2 = *(longlong *)(*(longlong *)(self->field_0x8 + 0x20) + (ulonglong)param_2 * 8);
  if (((*(byte *)(*(longlong *)
                   (*(longlong *)(self->field_0x8 + 0x18) + (ulonglong)*(uint *)(lVar2 + 4) * 8) + 8
                 ) & 0x20) == 0) && (*(int *)(lVar2 + 0x5c) != 0)) {
    if (self->field_0x48 != 0) {
      *(uint *)(self->field_0x48 +
               (ulonglong)
               (uint)(*(int *)(self->field_0x40 + uVar3 * 4) +
                     *(int *)(self->field_0x38 + uVar3 * 4)) * 4) = param_2;
    }
    piVar1 = (int *)(self->field_0x38 + uVar3 * 4);
    *piVar1 = *piVar1 + 1;
  }
  if (*(uint *)(lVar2 + 0x14) != 0xffffffff) {
    D3DXShader__CTReorderInstructions__Read(self,param_1,*(uint *)(lVar2 + 0x14));
  }
  return;
}

