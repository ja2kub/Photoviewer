// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CFXLProgram
#include "../types.h"

// ==========================================================================
// D3DXShader__CFXLProgram::GhidraQ_vector_deleting_destructor
// Address: 180131da0   Size: 64 bytes
// Mangled: ??_ECFXLProgram@D3DXShader@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl D3DXShader__CFXLProgram::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
D3DXShader__CFXLProgram___vector_deleting_destructor_(CFXLProgram *self,uint param_1)

{
  self->vftable = (CFXLProgram_vtbl *)&D3DXShader_CFXLProgram___vftable_;
  CShaderProgram__dtor_CShaderProgram((CShaderProgram *)self);
  if ((param_1 & 1) != 0) {
    BasePrivate__Delete(self);
  }
  return self;
}

// ==========================================================================
// D3DXShader__CFXLProgram__EmitAddress
// Address: 180131de8   Size: 122 bytes
// Mangled: ?EmitAddress@CFXLProgram@D3DXShader@@QEAAJIK@Z
// ==========================================================================
/* public: long __cdecl D3DXShader__CFXLProgram__EmitAddress(unsigned int,unsigned long) __ptr64 */

long __thiscall D3DXShader__CFXLProgram__EmitAddress(CFXLProgram *self,uint param_1,ulong param_2)

{
  int *piVar1;
  CArgument *pCVar2;
  long lVar3;
  
  pCVar2 = *(CArgument **)(self->field_0x20 + (ulonglong)param_1 * 8);
  if ((((*(uint *)&pCVar2->field_0x8 == 0xffffffff) ||
       (lVar3 = D3DXShader__CFXLProgram__EmitAddress(self,*(uint *)&pCVar2->field_0x8,param_2), -1 < lVar3)) &&
      (lVar3 = EmitPool(self,pCVar2), -1 < lVar3)) &&
     (lVar3 = CShaderProgram__Emit
                        ((CShaderProgram *)self,
                         *(int *)&pCVar2->field_0x10 +
                         *(int *)((longlong)&pCVar2->field_0x8 + 4) * 4), -1 < lVar3)) {
    piVar1 = (int *)(self->field_0x160 + (ulonglong)param_2 * 4);
    *piVar1 = *piVar1 + 1;
    return 0;
  }
  return -0x7ff8fff2;
}

// ==========================================================================
// D3DXShader__CFXLProgram__EmitDouble
// Address: 180131e6c   Size: 65 bytes
// Mangled: ?EmitDouble@CFXLProgram@D3DXShader@@QEAAJN@Z
// ==========================================================================
/* public: long __cdecl D3DXShader__CFXLProgram__EmitDouble(double) __ptr64 */

long __thiscall D3DXShader__CFXLProgram__EmitDouble(CFXLProgram *self,double param_1)

{
  long lVar1;
  
  lVar1 = CShaderProgram__Assure((CShaderProgram *)self,2);
  if (-1 < lVar1) {
    *(double *)(self->field_0x160 + (ulonglong)*(uint *)&self->field_0x168 * 4) = param_1;
    *(int *)&self->field_0x168 = *(int *)&self->field_0x168 + 2;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader__CFXLProgram__EmitPool
// Address: 180131eb4   Size: 242 bytes
// Mangled: ?EmitPool@CFXLProgram@D3DXShader@@QEAAJPEAVCArgument@2@@Z
// ==========================================================================
/* public: long __cdecl D3DXShader__CFXLProgram__EmitPool(class D3DXShader__CArgument * __ptr64)
   __ptr64 */

long __thiscall D3DXShader__CFXLProgram__EmitPool(CFXLProgram *self,CArgument *param_1)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  
  uVar1 = *(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(param_1->pad_0x0 + 4) * 8)
                   + 8);
  if ((uVar1 >> 8 & 1) == 0) {
    if ((uVar1 & 0x280) == 0x280) {
      uVar3 = 9;
    }
    else if ((uVar1 >> 9 & 1) == 0) {
      if ((uVar1 & 0x10) == 0) {
        if ((uVar1 & 0x2020) == 0x2020) {
          uVar3 = 5;
        }
        else if ((uVar1 & 0x40020) == 0x40020) {
          uVar3 = 6;
        }
        else if ((uVar1 & 0x20) == 0) {
          if (((byte)uVar1 & 3) == 3) {
            uVar3 = 7;
          }
          else {
            if (((byte)uVar1 & 6) != 6) {
              if ((uVar1 >> 0x10 & 1) != 0) {
                CProgram__Error((CProgram *)self,
                                *(CNode **)
                                 (*(longlong *)
                                   (self->field_0x28 + (ulonglong)*(uint *)&param_1->field_0x48 * 8)
                                 + 0x58),0x1194,"clip not supported in texture shaders");
              }
              return -0x7fffbffb;
            }
            uVar3 = 8;
          }
        }
        else {
          uVar3 = 4;
        }
      }
      else {
        uVar3 = 3;
      }
    }
    else {
      uVar3 = 2;
    }
  }
  else {
    uVar3 = 1;
  }
  lVar2 = CShaderProgram__Emit((CShaderProgram *)self,uVar3);
  return lVar2;
}

// ==========================================================================
// D3DXShader__CFXLProgram__GenerateCode
// Address: 180131fb0   Size: 3582 bytes
// Mangled: ?GenerateCode@CFXLProgram@D3DXShader@@UEAAJPEAPEAUID3DXBuffer@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXShader__CFXLProgram__GenerateCode(struct ID3DXBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall D3DXShader__CFXLProgram__GenerateCode(CFXLProgram *self,ID3DXBuffer **param_1)

{
  int *piVar1;
  ulong uVar2;
  undefined4 uVar3;
  CInstruction *pCVar4;
  CArgument *pCVar5;
  undefined1 auVar6[16];
  bool bVar7;
  bool bVar8;
  bool bVar9;
  CBuffer *pCVar10;
  uint auVar11 [2];
  long lVar12;
  uint uVar13;
  void *pvVar14;
  __uint64 _Var15;
  void *pvVar16;
  CInstruction *this_00;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  ulong uVar20;
  char *pcVar21;
  CD3DXNEW *pCVar22;
  CInstruction *pCVar23;
  ulong *puVar24;
  uint uVar25;
  longlong lVar26;
  uint uVar27;
  uint uVar28;
  ulonglong uVar29;
  uint *puVar30;
  ulonglong uVar31;
  uint *puVar32;
  int iVar33;
  ulonglong uVar34;
  longlong *plVar35;
  ulong uVar36;
  longlong lVar37;
  undefined1 auStackY_108[32];
  uint local_d8;
  uint local_d4;
  uint local_cc;
  void *local_c0;
  undefined8 local_b0;
  undefined4 local_a8;
  ulong local_a0;
  uint uStack_9c;
  undefined8 uStack_98;
  ulong local_90 [4];
  uint local_80 [2];
  ulonglong uStack_78;
  int local_70;
  uint local_6c [3];
  void *local_60 [3];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_108;
  local_c0 = (void *)0x0;
  local_90[0] = 0;
  local_90[1] = 0;
  local_90[2] = 0;
  local_60[0] = (void *)0x0;
  local_60[1] = (void *)0x0;
  local_60[2] = (void *)0x0;
  if (*(int *)&self->field_0x10 == 0) {
    return 1;
  }
  lVar12 = CProgram__GenerateCode((CProgram *)self,param_1);
  if (-1 < lVar12) {
    uVar25 = *(uint *)((longlong)&self->field_0x90 + 4);
    pCVar22 = (CD3DXNEW *)(ulonglong)uVar25;
    lVar12 = CShaderProgram__CombineConstants
                       ((CShaderProgram *)self,uVar25,*(uint *)&self->field_0x50,0x200,0x42080,'c');
    if (-1 < lVar12) {
      local_d4 = 0;
      local_cc = 0;
      _local_a0 = 0xffffffffffffffff;
      uStack_98 = 0xffffffffffffffff;
      local_80[0] = 0;
      local_80[1] = 0;
      memcpy(&(auVar11), &(local_80), sizeof(auVar11));
      uStack_78 = 0;
      if (*(int *)&self->field_0xc != 0) {
        local_b0 = (CBuffer *)(ulonglong)*(uint *)&self->field_0xc;
        pCVar22 = (CD3DXNEW *)0x0;
        plVar35 = (longlong *)self->field_0x20;
        uVar13 = 0xffffffff;
        uStack_9c = 0xffffffff;
        local_a0 = 0xffffffff;
        GhidraSub((void *)&(uStack_78), 0, 4) = 0;
        local_80[1] = 0;
        local_d4 = 0;
        local_d8 = 0;
        uVar25 = uStack_9c;
        uVar17 = (uint)uStack_78;
        uVar18 = local_80[1];
        uVar36 = local_a0;
        memcpy(&(local_80), &(auVar11), sizeof(local_80));
        do {
          lVar26 = *plVar35;
          iVar33 = *(int *)(lVar26 + 4);
          puVar30 = (uint *)(lVar26 + 0xc);
          if ((*(int *)&self->field_0x90 == iVar33) && (local_cc < *puVar30 + 1)) {
            local_cc = *puVar30 + 1;
          }
          else {
            pCVar22 = (CD3DXNEW *)(ulonglong)local_d8;
            if (*(int *)&self->field_0xa0 == iVar33) {
              if (local_d4 < *puVar30 + 1) {
                local_d4 = *puVar30 + 1;
              }
            }
          }
          if (*(int *)((longlong)&self->field_0x98 + 4) == iVar33) {
            if ((uint)pCVar22 < *puVar30) {
              pCVar22 = (CD3DXNEW *)(ulonglong)*puVar30;
            }
            local_d8 = (uint)pCVar22;
            if (*puVar30 < uVar36) {
              uVar36 = *puVar30;
            }
            _local_a0 = CONCAT44(uStack_9c,uVar36);
            local_80[0] = local_d8;
          }
          if (*(int *)(self->pad_0xa8 + 0x24) == iVar33) {
            if (uVar18 < *puVar30) {
              uVar18 = *puVar30;
            }
            local_80[1] = uVar18;
            if (*puVar30 < uVar25) {
              uVar25 = *puVar30;
            }
            _local_a0 = CONCAT44(uVar25,local_a0);
          }
          if (*(int *)&self->field_0xd0 == iVar33) {
            uVar27 = *(uint *)(lVar26 + 0xc);
            if (uVar17 < uVar27) {
              uVar17 = uVar27;
            }
            uStack_78 = (ulonglong)uVar17;
            if (uVar27 < uVar13) {
              uVar13 = uVar27;
            }
            uStack_98 = CONCAT44(GhidraSub((void *)&(uStack_98), 4, 4),uVar13);
          }
          plVar35 = plVar35 + 1;
          local_b0 = (CBuffer *)((longlong)local_b0 - 1);
        } while (local_b0 != (CBuffer *)0x0);
      }
      local_b0 = (CBuffer *)
                 CONCAT44(*(undefined4 *)(self->pad_0xa8 + 0x24),
                          *(undefined4 *)((longlong)&self->field_0x98 + 4));
      local_a8 = *(undefined4 *)&self->field_0xd0;
      for (uVar34 = 0; (uint)uVar34 < 3; uVar34 = (ulonglong)((uint)uVar34 + 1)) {
        uVar36 = local_90[uVar34 - 4];
        if (uVar36 != 0xffffffff) {
          uVar25 = (local_80[uVar34] - uVar36) + 1;
          pvVar14 = operator_new((ulonglong)uVar25,pCVar22);
          if (pvVar14 == (void *)0x0) goto LAB_180132308;
          memset(pvVar14,0,(ulonglong)uVar25);
          uVar17 = 0;
          if (*(int *)&self->field_0xc != 0) {
            uVar2 = local_90[uVar34 - 8];
            do {
              lVar26 = *(longlong *)(self->field_0x20 + (ulonglong)uVar17 * 8);
              if (uVar2 == *(ulong *)(lVar26 + 4)) {
                *(undefined1 *)((ulonglong)(*(int *)(lVar26 + 0xc) - uVar36) + (longlong)pvVar14) =
                     1;
              }
              uVar17 = uVar17 + 1;
            } while (uVar17 < *(uint *)&self->field_0xc);
          }
          uVar36 = 0;
          uVar17 = 0;
          if (uVar25 != 0) {
            if (uVar25 == 0) goto LAB_18013220a;
            do {
              pcVar21 = (char *)((ulonglong)uVar17 + (longlong)pvVar14);
              do {
                if (*pcVar21 != '\0') break;
                uVar17 = uVar17 + 1;
                pcVar21 = pcVar21 + 1;
              } while (uVar17 < uVar25);
LAB_18013220a:
              uVar36 = uVar36 + 1;
              if (uVar17 < uVar25) {
                pcVar21 = (char *)((ulonglong)uVar17 + (longlong)pvVar14);
                do {
                  if (*pcVar21 == '\0') break;
                  uVar17 = uVar17 + 1;
                  pcVar21 = pcVar21 + 1;
                } while (uVar17 < uVar25);
              }
              uVar17 = uVar17 + 1;
            } while (uVar17 < uVar25);
          }
          GhidraArrFill((void *)&(auVar6), ZEXT816(4) * ZEXT416(uVar36 * 2), 16);
          pCVar22 = GhidraSub((void *)&(auVar6), 8, 8);
          _Var15 = GhidraSub((void *)&(auVar6), 0, 8);
          if (pCVar22 != (CD3DXNEW *)0x0) {
            _Var15 = 0xffffffffffffffff;
          }
          pvVar16 = operator_new(_Var15,pCVar22);
          local_60[uVar34] = pvVar16;
          if (pvVar16 == (void *)0x0) {
            BasePrivate__Delete(pvVar14);
            goto LAB_180132308;
          }
          uVar31 = 0;
          uVar29 = 0;
          if (uVar25 != 0) {
            uVar2 = local_90[uVar34 - 4];
            if (uVar25 == 0) goto LAB_18013228e;
            do {
              pcVar21 = (char *)(uVar29 + (longlong)pvVar14);
              do {
                if (*pcVar21 != '\0') break;
                uVar17 = (int)uVar29 + 1;
                uVar29 = (ulonglong)uVar17;
                pcVar21 = pcVar21 + 1;
              } while (uVar17 < uVar25);
LAB_18013228e:
              uVar17 = (uint)uVar29;
              *(ulong *)((longlong)pvVar16 + uVar31 * 4) = uVar2 + uVar17;
              if (uVar17 < uVar25) {
                pcVar21 = (char *)(uVar29 + (longlong)pvVar14);
                do {
                  uVar17 = (uint)uVar29;
                  if (*pcVar21 == '\0') break;
                  uVar17 = uVar17 + 1;
                  uVar29 = (ulonglong)uVar17;
                  pcVar21 = pcVar21 + 1;
                } while (uVar17 < uVar25);
              }
              uVar18 = (uVar2 - *(int *)((longlong)pvVar16 + uVar31 * 4)) + uVar17;
              pCVar22 = (CD3DXNEW *)(ulonglong)uVar18;
              uVar29 = (ulonglong)(uVar17 + 1);
              *(uint *)((longlong)pvVar16 + (ulonglong)((int)uVar31 + 1) * 4) = uVar18;
              uVar31 = (ulonglong)((int)uVar31 + 2);
            } while (uVar17 + 1 < uVar25);
          }
          BasePrivate__Delete(pvVar14);
          local_90[uVar34] = uVar36;
        }
      }
      uVar34 = CONCAT44(0,local_cc << 2);
      GhidraSub((void *)&(auVar6), 8, 8) = 0;
      GhidraSub((void *)&(auVar6), 0, 8) = uVar34;
      pCVar22 = SUB168(ZEXT816(8) * auVar6,8);
      _Var15 = SUB168(ZEXT816(8) * auVar6,0);
      if (pCVar22 != (CD3DXNEW *)0x0) {
        _Var15 = 0xffffffffffffffff;
      }
      local_c0 = operator_new(_Var15,pCVar22);
      if (local_c0 == (void *)0x0) {
LAB_180132308:
        lVar12 = -0x7ff8fff2;
      }
      else if (local_d4 < 0x41) {
        memset(local_c0,0,uVar34 * 8);
        for (uVar34 = 0; (uint)uVar34 < *(uint *)&self->field_0xc;
            uVar34 = (ulonglong)((uint)uVar34 + 1)) {
          lVar26 = *(longlong *)(self->field_0x20 + uVar34 * 8);
          if ((*(int *)&self->field_0x90 == *(int *)(lVar26 + 4)) && (*(int *)(lVar26 + 8) == -1)) {
            *(undefined8 *)
             ((longlong)local_c0 +
             (ulonglong)(uint)(*(int *)(lVar26 + 0x10) + *(int *)(lVar26 + 0xc) * 4) * 8) =
                 *(undefined8 *)(lVar26 + 0x20);
          }
          if (*(int *)&self->field_0xf0 == 0x54580100) {
            if (*(int *)&self->field_0x98 == *(int *)(lVar26 + 4)) {
              if (*(uint *)(lVar26 + 0xc) < 2) {
                uVar25 = *(uint *)(lVar26 + 0x78) & 0xff;
                if (uVar25 == 2) {
                  *(undefined4 *)(lVar26 + 0xc) = 0;
                }
                else if (uVar25 == 3) {
                  *(undefined4 *)(lVar26 + 0xc) = 1;
                }
                goto LAB_1801323d0;
              }
              pcVar21 = "too many arguments to target TX";
            }
            else {
LAB_1801323d0:
              if ((*(int *)((longlong)&self->field_0x98 + 4) != *(int *)(lVar26 + 4)) ||
                 (*(int *)(lVar26 + 0xc) == 0)) goto LAB_1801323df;
              pcVar21 = "too many outputs to target TX";
            }
            CProgram__Error((CProgram *)self,(CNode *)0x0,0x1194,pcVar21);
            goto LAB_180132d45;
          }
LAB_1801323df:
        }
        local_b0 = (CBuffer *)CONCAT44(GhidraSub((void *)&(local_b0), 4, 4),*(uint *)&self->field_0x10);
        uVar25 = *(uint *)&self->field_0x10;
        for (uVar17 = 0; uVar17 < uVar25; uVar17 = uVar17 + 1) {
          bVar9 = false;
          pCVar4 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar17 * 8);
          uVar25 = *(uint *)pCVar4->pad_0x0;
          *(undefined4 *)((longlong)&pCVar4->field_0x40 + 4) = 0;
          uVar18 = uVar25 & 0xfffff;
          if (uVar18 == 0) {
LAB_1801325f8:
            CBaseProgram__CopyInstruction((CBaseProgram *)self,pCVar4);
          }
          else {
            lVar26 = self->field_0x20;
            uVar13 = *(uint *)(pCVar4->pad_0x0 + 4) / uVar18;
            this_00 = *(CInstruction **)(lVar26 + (ulonglong)*(uint *)pCVar4->field_0x18 * 8);
            pCVar23 = (CInstruction *)0x0;
            local_70 = *(int *)&this_00->field_0x10;
            iVar33 = *(int *)&this_00->field_0x10;
            if (uVar13 != 0) {
              lVar37 = pCVar4->field_0x8;
              puVar30 = local_6c;
              do {
                iVar33 = (int)pCVar23;
                uVar19 = iVar33 + 1;
                pCVar23 = (CInstruction *)(ulonglong)uVar19;
                uVar27 = *(uint *)(*(longlong *)
                                    (lVar26 + (ulonglong)
                                              *(uint *)(lVar37 + (ulonglong)(iVar33 * uVar18) * 4) *
                                              8) + 0x10);
                this_00 = (CInstruction *)(ulonglong)uVar27;
                *puVar30 = uVar27;
                puVar30 = puVar30 + 1;
              } while (uVar19 < uVar13);
              iVar33 = local_70;
            }
            if ((uVar18 == *(uint *)&pCVar4->field_0x10) && (1 < uVar18)) {
              uVar34 = (ulonglong)(uVar18 - 1);
              pCVar23 = (CInstruction *)(pCVar4->field_0x18 + 4);
              bVar9 = false;
              do {
                local_70 = iVar33 + 1;
                this_00 = *(CInstruction **)
                           (self->field_0x20 + (ulonglong)*(uint *)pCVar23->pad_0x0 * 8);
                if (*(int *)&this_00->field_0x10 != local_70) {
                  bVar9 = true;
                  local_70 = iVar33;
                }
                pCVar23 = (CInstruction *)(pCVar23->pad_0x0 + 4);
                uVar34 = uVar34 - 1;
                iVar33 = local_70;
              } while (uVar34 != 0);
            }
            if ((uVar13 == 2) && (!bVar9)) {
              iVar33 = local_6c[1] + 1;
              uVar27 = 1;
              if (1 < uVar18) {
                puVar30 = (uint *)pCVar4->field_0x8;
                lVar26 = self->field_0x20;
                puVar32 = puVar30;
                bVar8 = true;
                do {
                  puVar32 = puVar32 + 1;
                  if (*(int *)(*(longlong *)(lVar26 + (ulonglong)puVar30[uVar27 + uVar18] * 8) +
                              0x10) == iVar33) {
                    iVar33 = iVar33 + 1;
                    bVar7 = false;
                    if (*(int *)(*(longlong *)(lVar26 + (ulonglong)*puVar32 * 8) + 0x10) ==
                        *(int *)(*(longlong *)(lVar26 + (ulonglong)*puVar30 * 8) + 0x10)) {
                      bVar7 = bVar8;
                    }
                  }
                  else {
                    bVar7 = false;
                  }
                  uVar27 = uVar27 + 1;
                  bVar8 = bVar7;
                } while (uVar27 < uVar18);
                if (!bVar7) {
                  lVar26 = self->field_0x20;
                  pCVar23 = (CInstruction *)&DAT_00000001;
                  uVar27 = 1;
                  iVar33 = local_6c[0] + 1;
                  puVar32 = puVar30;
                  do {
                    puVar32 = puVar32 + 1;
                    this_00 = *(CInstruction **)(lVar26 + (ulonglong)*puVar32 * 8);
                    if (*(int *)&this_00->field_0x10 == iVar33) {
                      iVar33 = iVar33 + 1;
                      uVar19 = 0;
                      if (*(int *)(*(longlong *)(lVar26 + (ulonglong)puVar30[uVar27 + uVar18] * 8) +
                                  0x10) ==
                          *(int *)(*(longlong *)(lVar26 + (ulonglong)puVar30[uVar18] * 8) + 0x10)) {
                        uVar19 = (uint)pCVar23;
                      }
                      pCVar23 = (CInstruction *)(ulonglong)uVar19;
                    }
                    else {
                      pCVar23 = (CInstruction *)0x0;
                    }
                    uVar27 = uVar27 + 1;
                  } while (uVar27 < uVar18);
                  if ((int)pCVar23 == 0) goto LAB_180132618;
                  uVar25 = 0;
                  lVar26 = 0;
                  do {
                    lVar37 = pCVar4->field_0x8;
                    uVar13 = uVar25 + uVar18;
                    uVar25 = uVar25 + 1;
                    uVar3 = *(undefined4 *)(lVar26 + lVar37);
                    *(undefined4 *)(lVar26 + lVar37) =
                         *(undefined4 *)(lVar37 + (ulonglong)uVar13 * 4);
                    lVar26 = lVar26 + 4;
                    *(undefined4 *)(pCVar4->field_0x8 + (ulonglong)uVar13 * 4) = uVar3;
                  } while (uVar25 < uVar18);
                }
              }
              *(undefined4 *)((longlong)&pCVar4->field_0x40 + 4) = 1;
              goto LAB_1801325f8;
            }
LAB_180132618:
            uVar27 = 1;
            if (1 < uVar18) {
              do {
                uVar19 = 0;
                if (uVar13 != 0) {
                  lVar26 = pCVar4->field_0x8;
                  pCVar23 = (CInstruction *)local_6c;
                  lVar37 = self->field_0x20;
                  do {
                    iVar33 = *(int *)pCVar23->pad_0x0 + 1;
                    this_00 = (CInstruction *)
                              (ulonglong)
                              *(uint *)(lVar26 + (ulonglong)(uVar19 * uVar18 + uVar27) * 4);
                    if (*(int *)(*(longlong *)(lVar37 + (longlong)this_00 * 8) + 0x10) == iVar33) {
                      *(int *)pCVar23->pad_0x0 = iVar33;
                    }
                    else {
                      bVar9 = true;
                    }
                    uVar19 = uVar19 + 1;
                    pCVar23 = (CInstruction *)(pCVar23->pad_0x0 + 4);
                  } while (uVar19 < uVar13);
                }
                uVar27 = uVar27 + 1;
              } while (uVar27 < uVar18);
            }
            if (!bVar9) goto LAB_1801325f8;
            uVar27 = *(uint *)pCVar4->pad_0x0 & 0xfff00000;
            if (uVar27 == 0x50000000) {
              *(undefined4 *)pCVar4->pad_0x0 = 0x70e00001;
              goto LAB_1801325f8;
            }
            if (uVar27 == 0x50200000) {
              *(undefined4 *)pCVar4->pad_0x0 = 0x71100001;
              goto LAB_1801325f8;
            }
            if (uVar27 == 0x50300000) {
              uVar34 = 0;
              while (uVar25 = (uint)uVar34, uVar25 < uVar18) {
                if (*(int *)(*(longlong *)
                              (self->field_0x20 +
                              (ulonglong)*(uint *)(pCVar4->field_0x18 + uVar34 * 4) * 8) + 0x5c) !=
                    0) {
                  uVar13 = CBaseProgram__AddInstruction
                                     ((CBaseProgram *)self,
                                      (-(uint)(uVar25 != 0) & 0xfff00000) + 0x10900001,1,1);
                  if (uVar13 == 0xffffffff) goto LAB_180132308;
                  pCVar23 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar13 * 8);
                  lVar12 = CInstruction__Instance(pCVar23,pCVar4);
                  if (lVar12 < 0) goto LAB_180132d45;
                  *(undefined4 *)pCVar23->field_0x18 =
                       *(undefined4 *)(pCVar4->field_0x18 + uVar34 * 4);
                  *(undefined4 *)pCVar23->field_0x8 =
                       *(undefined4 *)(pCVar4->field_0x8 + uVar34 * 4);
                }
                uVar34 = (ulonglong)(uVar25 + 1);
              }
            }
            else {
              uVar34 = 0;
              while (uVar27 = (uint)uVar34, uVar27 < uVar18) {
                this_00 = CInstruction__operator_new((__uint64)this_00,(CD3DXNEW *)pCVar23);
                if (this_00 == (CInstruction *)0x0) goto LAB_180132308;
                *(undefined4 *)this_00->pad_0x0 = 0;
                *(undefined4 *)(this_00->pad_0x0 + 4) = 0;
                this_00->field_0x8 = 0;
                *(undefined4 *)&this_00->field_0x10 = 0;
                this_00->field_0x18 = 0;
                *(undefined4 *)this_00->pad_0x20 = 0;
                *(undefined8 *)(this_00->pad_0x20 + 8) = 0;
                *(undefined4 *)(this_00->pad_0x20 + 0x10) = 0;
                *(undefined8 *)(this_00->pad_0x20 + 0x18) = 0;
                *(undefined4 *)&this_00->field_0x40 = 0;
                *(undefined4 *)((longlong)&this_00->field_0x40 + 4) = 0;
                *(undefined4 *)&this_00->field_0x48 = 0;
                *(undefined4 *)(this_00->pad_0x50 + 4) = 0;
                this_00->field_0x58 = 0;
                *(undefined4 *)((longlong)&this_00->field_0x48 + 4) = 0xffffffff;
                *(undefined4 *)this_00->pad_0x50 = 0xffffffff;
                lVar12 = CInstruction__Initialize(this_00,uVar25 & 0xfff00000 | 1,uVar13,1,0);
                if ((lVar12 < 0) || (lVar12 = CInstruction__Instance(this_00,pCVar4), lVar12 < 0))
                goto LAB_180132d45;
                *(undefined4 *)this_00->field_0x18 =
                     *(undefined4 *)(pCVar4->field_0x18 + uVar34 * 4);
                if (uVar13 != 0) {
                  lVar26 = 0;
                  uVar19 = 0;
                  do {
                    uVar28 = uVar19 + 1;
                    *(undefined4 *)(lVar26 + this_00->field_0x8) =
                         *(undefined4 *)
                          (pCVar4->field_0x8 + (ulonglong)(uVar19 * uVar18 + uVar27) * 4);
                    lVar26 = lVar26 + 4;
                    uVar19 = uVar28;
                  } while (uVar28 < uVar13);
                }
                pCVar23 = this_00;
                CBaseProgram__CopyInstruction((CBaseProgram *)self,this_00);
                CInstruction___scalar_deleting_destructor_(this_00,(uint)pCVar23);
                uVar34 = (ulonglong)(uVar27 + 1);
              }
            }
          }
          *(undefined4 *)pCVar4->pad_0x0 = 0;
          uVar25 = (uint)local_b0;
        }
        CProgram__CompactInstructions((CProgram *)self);
        lVar12 = CShaderProgram__Emit((CShaderProgram *)self,*(ulong *)&self->field_0xf0);
        if (-1 < lVar12) {
          if (*(int *)&self->field_0xf0 == 0x46580201) {
            uVar2 = local_90[1];
            uVar36 = local_90[0];
            CShaderProgram__Emit
                      ((CShaderProgram *)self,
                       (local_90[1] + 5 + local_90[2] + local_90[0]) * 0x20000 & 0x7fff0000 | 0xfffe
                      );
            lVar12 = CShaderProgram__Emit((CShaderProgram *)self,0x49535250);
            if (lVar12 < 0) goto LAB_180132d45;
            lVar37 = 3;
            puVar24 = &local_a0;
            lVar26 = 3;
            do {
              uVar20 = 0;
              if (*puVar24 != 0xffffffff) {
                uVar20 = *puVar24;
              }
              CShaderProgram__Emit((CShaderProgram *)self,uVar20);
              puVar24 = puVar24 + 1;
              lVar26 = lVar26 + -1;
            } while (lVar26 != 0);
            lVar26 = 0;
            do {
              if (*(int *)((longlong)local_90 + lVar26 + -0x10) == -1) {
                uVar20 = 0;
              }
              else {
                uVar20 = (*(int *)((longlong)local_80 + lVar26) -
                         *(int *)((longlong)local_90 + lVar26 + -0x10)) + 1;
              }
              CShaderProgram__Emit((CShaderProgram *)self,uVar20);
              lVar26 = lVar26 + 4;
              lVar37 = lVar37 + -1;
            } while (lVar37 != 0);
            CShaderProgram__Emit((CShaderProgram *)self,uVar36);
            uVar25 = 0;
            if (uVar36 != 0) {
              do {
                pvVar14 = local_60[0];
                CShaderProgram__Emit
                          ((CShaderProgram *)self,
                           *(ulong *)((longlong)local_60[0] + (ulonglong)(uVar25 * 2) * 4));
                CShaderProgram__Emit
                          ((CShaderProgram *)self,
                           *(ulong *)((longlong)pvVar14 + (ulonglong)(uVar25 * 2 + 1) * 4));
                uVar25 = uVar25 + 1;
              } while (uVar25 < uVar36);
            }
            CShaderProgram__Emit((CShaderProgram *)self,uVar2);
            uVar25 = 0;
            if (uVar2 != 0) {
              do {
                pvVar14 = local_60[1];
                CShaderProgram__Emit
                          ((CShaderProgram *)self,
                           *(ulong *)((longlong)local_60[1] + (ulonglong)(uVar25 * 2) * 4));
                CShaderProgram__Emit
                          ((CShaderProgram *)self,
                           *(ulong *)((longlong)pvVar14 + (ulonglong)(uVar25 * 2 + 1) * 4));
                uVar25 = uVar25 + 1;
              } while (uVar25 < uVar2);
            }
            uVar36 = local_90[2];
            CShaderProgram__Emit((CShaderProgram *)self,local_90[2]);
            uVar25 = 0;
            if (uVar36 != 0) {
              do {
                pvVar14 = local_60[2];
                CShaderProgram__Emit
                          ((CShaderProgram *)self,
                           *(ulong *)((longlong)local_60[2] + (ulonglong)(uVar25 * 2) * 4));
                CShaderProgram__Emit
                          ((CShaderProgram *)self,
                           *(ulong *)((longlong)pvVar14 + (ulonglong)(uVar25 * 2 + 1) * 4));
                uVar25 = uVar25 + 1;
              } while (uVar25 < uVar36);
            }
          }
          lVar12 = CShaderProgram__EmitSymbolTable((CShaderProgram *)self);
          if ((((-1 < lVar12) &&
               (lVar12 = CShaderProgram__Emit
                                   ((CShaderProgram *)self,
                                    local_cc * 0x80000 + 0x20000 & 0x7fff0000 | 0xfffe), -1 < lVar12
               )) && (lVar12 = CShaderProgram__Emit((CShaderProgram *)self,0x54494c43), -1 < lVar12)
              ) && (lVar12 = CShaderProgram__Emit((CShaderProgram *)self,local_cc * 4), -1 < lVar12)
             ) {
            for (uVar34 = 0; (uint)uVar34 < local_cc * 4; uVar34 = (ulonglong)((uint)uVar34 + 1)) {
              lVar12 = EmitDouble(self,*(double *)((longlong)local_c0 + uVar34 * 8));
              if (lVar12 < 0) goto LAB_180132d45;
            }
            uVar25 = *(uint *)&self->field_0x168;
            lVar12 = CShaderProgram__Emit((CShaderProgram *)self,0);
            if (((-1 < lVar12) &&
                (lVar12 = CShaderProgram__Emit((CShaderProgram *)self,0x434c5846), -1 < lVar12)) &&
               (lVar12 = CShaderProgram__Emit((CShaderProgram *)self,*(ulong *)&self->field_0x10),
               -1 < lVar12)) {
              for (uVar34 = 0; (uint)uVar34 < *(uint *)&self->field_0x10;
                  uVar34 = (ulonglong)((uint)uVar34 + 1)) {
                puVar30 = *(uint **)(self->field_0x28 + uVar34 * 8);
                lVar12 = CShaderProgram__Emit
                                   ((CShaderProgram *)self,
                                    -(uint)(puVar30[0x11] != 0) & 0x80000000 | *puVar30);
                if (lVar12 < 0) goto LAB_180132d45;
                puVar30 = *(uint **)(self->field_0x28 + uVar34 * 8);
                uVar18 = *puVar30 & 0xfffff;
                uVar17 = puVar30[1] / uVar18;
                local_b0 = (CBuffer *)CONCAT44(GhidraSub((void *)&(local_b0), 4, 4),uVar17);
                lVar12 = CShaderProgram__Emit((CShaderProgram *)self,uVar17);
                if (lVar12 < 0) goto LAB_180132d45;
                piVar1 = (int *)(self->field_0x160 + (ulonglong)uVar25 * 4);
                *piVar1 = *piVar1 + 2;
                for (uVar17 = 0; uVar17 < (uint)local_b0; uVar17 = uVar17 + 1) {
                  pCVar5 = *(CArgument **)
                            (self->field_0x20 +
                            (ulonglong)
                            *(uint *)(*(longlong *)
                                       (*(longlong *)(self->field_0x28 + uVar34 * 8) + 8) +
                                     (ulonglong)(uVar17 * uVar18) * 4) * 8);
                  uVar36 = *(ulong *)&self->field_0x168;
                  lVar12 = CShaderProgram__Emit((CShaderProgram *)self,0);
                  if ((((lVar12 < 0) ||
                       ((*(uint *)&pCVar5->field_0x8 != 0xffffffff &&
                        (lVar12 = D3DXShader__CFXLProgram__EmitAddress(self,*(uint *)&pCVar5->field_0x8,uVar36), lVar12 < 0))
                       )) || (lVar12 = EmitPool(self,pCVar5), lVar12 < 0)) ||
                     (lVar12 = CShaderProgram__Emit
                                         ((CShaderProgram *)self,
                                          *(int *)&pCVar5->field_0x10 +
                                          *(int *)((longlong)&pCVar5->field_0x8 + 4) * 4),
                     lVar12 < 0)) goto LAB_180132d45;
                  piVar1 = (int *)(self->field_0x160 + (ulonglong)uVar25 * 4);
                  *piVar1 = *piVar1 + *(int *)(self->field_0x160 + (ulonglong)uVar36 * 4) * 2 + 3;
                }
                lVar26 = 0;
                while ((int)lVar26 == 0) {
                  uVar17 = *(uint *)&self->field_0x168;
                  pCVar5 = *(CArgument **)
                            (self->field_0x20 +
                            (ulonglong)
                            *(uint *)(*(longlong *)
                                       (*(longlong *)(self->field_0x28 + uVar34 * 8) + 0x18) +
                                     lVar26 * 4) * 8);
                  lVar12 = CShaderProgram__Emit((CShaderProgram *)self,0);
                  if ((lVar12 < 0) ||
                     ((((*(uint *)&pCVar5->field_0x8 != 0xffffffff &&
                        (lVar12 = D3DXShader__CFXLProgram__EmitAddress(self,*(uint *)&pCVar5->field_0x8,uVar17), lVar12 < 0))
                       || (lVar12 = EmitPool(self,pCVar5), lVar12 < 0)) ||
                      (lVar12 = CShaderProgram__Emit
                                          ((CShaderProgram *)self,
                                           *(int *)&pCVar5->field_0x10 +
                                           *(int *)((longlong)&pCVar5->field_0x8 + 4) * 4),
                      lVar12 < 0)))) goto LAB_180132d45;
                  piVar1 = (int *)(self->field_0x160 + (ulonglong)uVar25 * 4);
                  *piVar1 = *piVar1 + *(int *)(self->field_0x160 + (ulonglong)uVar17 * 4) * 2 + 3;
                  lVar26 = 1;
                }
              }
              lVar12 = CShaderProgram__Emit((CShaderProgram *)self,0xf0f0f0f0);
              if ((-1 < lVar12) &&
                 (lVar12 = CShaderProgram__Emit((CShaderProgram *)self,0xf0f0f0f), -1 < lVar12)) {
                *(uint *)(self->field_0x160 + (ulonglong)uVar25 * 4) =
                     (*(int *)(self->field_0x160 + (ulonglong)uVar25 * 4) + 4) * 0x10000 &
                     0x7fff0000U | 0xfffe;
                lVar12 = CShaderProgram__Emit((CShaderProgram *)self,0xffff);
                if (-1 < lVar12) {
                  if (param_1 != (ID3DXBuffer **)0x0) {
                    local_b0 = (CBuffer *)0x0;
                    lVar12 = D3DXCore__CBuffer__Create
                                       (*(int *)&self->field_0x168 << 2,(CBuffer **)&local_b0);
                    pCVar10 = local_b0;
                    if (lVar12 < 0) goto LAB_180132d45;
                    uVar25 = *(uint *)&self->field_0x168;
                    pvVar14 = (void *)(*pCVar10->vftable->GetInputNode)(pCVar10);
                    memcpy(pvVar14,(void *)self->field_0x160,(ulonglong)uVar25 << 2);
                    *param_1 = (ID3DXBuffer *)pCVar10;
                  }
                  lVar12 = 0;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180132d45:
  BasePrivate__Delete(local_c0);
  BasePrivate__Delete(local_60[0]);
  BasePrivate__Delete(local_60[1]);
  BasePrivate__Delete(local_60[2]);
  return lVar12;
}

// ==========================================================================
// D3DXShader__CFXLProgram__IndexSemantic
// Address: 180132dc0   Size: 504 bytes
// Mangled: ?IndexSemantic@CFXLProgram@D3DXShader@@UEAAJPEAVCArgument@2@H@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl D3DXShader__CFXLProgram__IndexSemantic(class D3DXShader__CArgument *
   __ptr64,int) __ptr64 */

long __thiscall
D3DXShader__CFXLProgram__IndexSemantic(CFXLProgram *self,CArgument *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined1 auStack_88[32];
  char *local_68;
  uint local_60;
  char local_50 [32];
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStack_88;
  uVar6 = 0;
  if ((*(uint *)&self->field_0xf0 & 0xffff0000) == 0x46580000) {
    if (*(int *)&param_1->field_0x78 == -1) {
      iVar2 = *(int *)&self->field_0x2a0;
      *(int *)&self->field_0x2a0 = iVar2 + 1;
      *(int *)&param_1->field_0x78 = iVar2;
    }
    return 0;
  }
  if (*(int *)&param_1->field_0x78 != -1) {
    return 0;
  }
  StringCchCopyA(local_50,0x20,*(char **)(param_1->field_0x70 + 0x28));
  pcVar4 = local_50;
  while ((local_50[0] != '\0' && (iVar2 = _o_isalpha(local_50[0]), iVar2 != 0))) {
    pcVar4 = pcVar4 + 1;
    local_50[0] = *pcVar4;
  }
  if (*pcVar4 == '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = atoi(pcVar4);
  }
  if (*pcVar4 != '\0') {
    *pcVar4 = '\0';
    do {
      pcVar4 = pcVar4 + 1;
      if (*pcVar4 == '\0') break;
      iVar3 = _o_isdigit(*pcVar4);
    } while (iVar3 != 0);
  }
  if (*pcVar4 == '\0') {
    uVar5 = iVar2 + (*(uint *)((longlong)&param_1->field_0x78 + 4) >> 2);
  }
  else {
    uVar5 = 0xffffffff;
  }
  uVar1 = *(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(param_1->pad_0x0 + 4) * 8)
                   + 8);
  if ((uVar1 & 0x210) == 0x10) {
    iVar2 = _stricmp(local_50,"position");
    if (iVar2 == 0) {
      uVar6 = 2;
LAB_180132ef3:
      bVar7 = uVar5 != 0;
      if (bVar7) goto LAB_180132f04;
    }
    else {
      iVar2 = _stricmp(local_50,"psize");
      if (iVar2 == 0) {
        uVar6 = 3;
        goto LAB_180132ef3;
      }
      bVar7 = true;
LAB_180132f04:
      if (*(int *)&param_1->field_0x10 == 0) {
        pcVar4 = "invalid reference to input semantic \'%s%d\'";
        goto LAB_180132f4c;
      }
    }
LAB_180132f6c:
    if (uVar6 != 0) goto LAB_180132f74;
  }
  else if ((uVar1 & 0x20) != 0) {
    iVar2 = _stricmp(local_50,"color");
    if (iVar2 == 0) {
      uVar6 = 1;
      bVar7 = uVar5 != 0;
      if (!bVar7) goto LAB_180132f74;
    }
    else {
      bVar7 = true;
    }
    if (*(int *)&param_1->field_0x10 != 0) goto LAB_180132f6c;
    pcVar4 = "invalid reference to output semantic \'%s%d\'";
LAB_180132f4c:
    local_68 = local_50;
    local_60 = uVar5;
    CProgram__Error((CProgram *)self,(CNode *)param_1->field_0x70,0x1196,pcVar4);
    goto LAB_180132f6c;
  }
  bVar7 = true;
LAB_180132f74:
  if (0xffff < uVar5) {
    bVar7 = true;
  }
  *(uint *)&param_1->field_0x78 = (uVar5 | 0xffffff00) << 8 | uVar6;
  return -(uint)bVar7 & 0x80004005;
}

// ==========================================================================
// D3DXShader__CFXLProgram__InitCaps
// Address: 180132fc0   Size: 106 bytes
// Mangled: ?InitCaps@CFXLProgram@D3DXShader@@MEAAJXZ
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CFXLProgram__InitCaps(void) __ptr64 */

long __thiscall D3DXShader__CFXLProgram__InitCaps(CFXLProgram *self)

{
  uint uVar1;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_18 = 0;
  uStack_10 = 0;
  D3DXGetTargetDescByName(0x1801b8e50,0,&local_18);
  *(undefined4 *)&self->field_0x48 = 0;
  *(uint *)&self->field_0x88 = *(uint *)&self->field_0x88 | 0x200;
  *(undefined4 *)&self->field_0x158 = (undefined4)uStack_10;
  *(undefined4 *)&self->field_0x40 = 0x40;
  *(undefined4 *)((longlong)&self->field_0x40 + 4) = 0x40;
  uVar1 = *(uint *)(self->pad_0x58 + 0x2c);
  *(undefined4 *)&self->field_0x50 = 0x2000;
  *(uint *)(self->pad_0x58 + 0x2c) = uVar1 & 0xfffffefe | 0x80000212;
  return 0;
}

// ==========================================================================
// D3DXShader__CFXLProgram__Reschedule
// Address: 180133040   Size: 6 bytes
// Mangled: ?Reschedule@CFXLProgram@D3DXShader@@MEAAJXZ
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CFXLProgram__Reschedule(void) __ptr64 */

long __thiscall D3DXShader__CFXLProgram__Reschedule(CFXLProgram *self)

{
  return 1;
}

