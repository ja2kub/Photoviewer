// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CProgram
#include "../types.h"

// ==========================================================================
// D3DXShader__CProgram__CProgram
// Address: 18014bc8c   Size: 189 bytes
// Mangled: ??0CProgram@D3DXShader@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXShader__CProgram__CProgram(void) __ptr64 */

CProgram * __thiscall D3DXShader__CProgram__CProgram(CProgram *self)

{
  self->vftable = (CProgram_vtbl *)&D3DXShader_CProgram___vftable_;
  *(undefined4 *)((longlong)&self->field_0x88 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x90 = 0xffffffff;
  *(undefined4 *)((longlong)&self->field_0x90 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x98 = 0xffffffff;
  *(undefined4 *)((longlong)&self->field_0x98 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0xa0 = 0xffffffff;
  *(undefined4 *)((longlong)&self->field_0xa0 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0xa8 = 0xffffffff;
  *(undefined4 *)((longlong)&self->field_0xa8 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0xb0 = 0xffffffff;
  *(undefined4 *)((longlong)&self->field_0xb0 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0xb8 = 0xffffffff;
  *(undefined4 *)&self->field_0xc0 = 0xffffffff;
  *(undefined4 *)((longlong)&self->field_0xc0 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0xc8 = 0xffffffff;
  *(undefined4 *)((longlong)&self->field_0xc8 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0xd0 = 0xffffffff;
  self->field_0x8 = 0;
  self->field_0x30 = 0;
  self->field_0x18 = 0;
  self->field_0x20 = 0;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  self->field_0x28 = 0;
  self->field_0xe0 = 0;
  self->field_0xe8 = 0;
  self->field_0xf0 = 0;
  self->field_0xf8 = 0;
  self->field_0x110 = 0;
  *(undefined8 *)((longlong)&self->field_0x100 + 4) = 0;
  return self;
}

// ==========================================================================
// D3DXShader__CProgram__dtor_CProgram
// Address: 18014bd50   Size: 79 bytes
// Mangled: ??1CProgram@D3DXShader@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl D3DXShader__CProgram__dtor_CProgram(void) __ptr64 */

void __thiscall D3DXShader__CProgram__dtor_CProgram(CProgram *self)

{
  undefined8 *puVar1;
  
  self->vftable = (CProgram_vtbl *)&D3DXShader_CProgram___vftable_;
  BasePrivate__Delete((void *)self->field_0xf8);
  puVar1 = (undefined8 *)self->field_0x110;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  CBaseProgram__dtor_CBaseProgram((CBaseProgram *)self);
  return;
}

// ==========================================================================
// D3DXShader__CProgram::GhidraQ_scalar_deleting_destructor
// Address: 18014bdb0   Size: 54 bytes
// Mangled: ??_GCProgram@D3DXShader@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl D3DXShader__CProgram::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall D3DXShader__CProgram___scalar_deleting_destructor_(CProgram *self,uint param_1)

{
  CProgram__dtor_CProgram(self);
  if ((param_1 & 1) != 0) {
    BasePrivate__Delete(self);
  }
  return self;
}

// ==========================================================================
// D3DXShader__CProgram__AddSequence
// Address: 18014be24   Size: 773 bytes
// Mangled: ?AddSequence@CProgram@D3DXShader@@AEAAJIPEAIPEAN@Z
// ==========================================================================
/* private: long __cdecl D3DXShader__CProgram__AddSequence(unsigned int,unsigned int *
   __ptr64,double * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CProgram__AddSequence(CProgram *self,uint param_1,uint *param_2,double *param_3)

{
  uint uVar1;
  longlong lVar2;
  uint *puVar3;
  uint uVar4;
  long lVar5;
  uint *puVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  double local_res8;
  uint local_res10 [2];
  uint *local_res18;
  double *local_res20;
  double local_58;
  double local_50 [2];
  
  local_res8 = 0.0;
  lVar2 = *(longlong *)(self->field_0x20 + (ulonglong)param_1 * 8);
  local_res18 = param_2;
  if (param_1 != *param_2) {
    local_res10[0] = *(uint *)(lVar2 + 0x40);
    if (local_res10[0] != 0xffffffff) {
      local_res8 = *(double *)(lVar2 + 0x28);
      goto LAB_18014c018;
    }
    if ((*(int *)(lVar2 + 8) != -1) ||
       ((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar2 + 4) * 8) + 8) & 2)
        == 0)) goto LAB_18014c007;
    puVar3 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar2 + 0x48) * 8);
    uVar8 = 0;
    uVar1 = puVar3[4];
    if (uVar1 != 0) {
      puVar6 = *(uint **)(puVar3 + 6);
      do {
        if (*puVar6 == param_1) break;
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
        puVar6 = puVar6 + 1;
      } while (uVar7 < uVar1);
    }
    uVar7 = (uint)uVar8;
    local_res20 = param_3;
    if (uVar7 != uVar1) {
      uVar4 = *puVar3 & 0xfff00000;
      if (uVar4 == 0x10000000) {
        local_res10[0] = 0xffffffff;
        lVar5 = AddSequence(self,*(uint *)(*(longlong *)(puVar3 + 2) + uVar8 * 4),local_res10,
                            &local_res8);
        if (-1 < lVar5) {
          param_3 = local_res20;
          goto LAB_18014c018;
        }
      }
      else {
        if (uVar4 == 0x10100000) {
          local_res10[0] = 0xffffffff;
          lVar5 = AddSequence(self,*(uint *)(*(longlong *)(puVar3 + 2) + uVar8 * 4),local_res10,
                              &local_res8);
          if (lVar5 < 0) goto LAB_18014c003;
          local_res8 = -local_res8;
LAB_18014bf44:
          param_3 = local_res20;
          goto LAB_18014c018;
        }
        if (uVar4 == 0x20400000) {
          uVar4 = *(uint *)(*(longlong *)(puVar3 + 2) + uVar8 * 4);
          uVar1 = *(uint *)(*(longlong *)(puVar3 + 2) + (ulonglong)(uVar1 + uVar7) * 4);
          local_res10[0] = 0xffffffff;
          if (uVar4 != uVar1) {
            local_50[0] = 0.0;
            local_58 = 0.0;
            lVar5 = AddSequence(self,uVar4,local_res10,local_50);
            if ((lVar5 < 0) || (lVar5 = AddSequence(self,uVar1,local_res10,&local_58), lVar5 < 0)) {
              local_res10[0] = 0xffffffff;
              lVar5 = AddSequence(self,uVar1,local_res10,&local_58);
              if ((lVar5 < 0) || (lVar5 = AddSequence(self,uVar4,local_res10,local_50), lVar5 < 0))
              goto LAB_18014c003;
            }
            local_res8 = local_58 + local_50[0];
            goto LAB_18014bf44;
          }
          lVar5 = AddSequence(self,uVar4,local_res10,&local_res8);
          if (-1 < lVar5) {
            local_res8 = local_res8 + local_res8;
            goto LAB_18014bf44;
          }
        }
        else if (uVar4 == 0x20500000) {
          uVar4 = *(uint *)(*(longlong *)(puVar3 + 2) + uVar8 * 4);
          uVar1 = *(uint *)(*(longlong *)(puVar3 + 2) + (ulonglong)(uVar1 + uVar7) * 4);
          if (uVar4 != uVar1) {
            lVar9 = *(longlong *)(self->field_0x20 + (ulonglong)uVar1 * 8);
            if (((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar9 + 4) * 8) +
                           8) & 0x100) != 0) && (*(int *)(lVar9 + 8) == -1)) {
              local_res10[0] = 0xffffffff;
              lVar5 = AddSequence(self,uVar4,local_res10,&local_res8);
              if (lVar5 < 0) goto LAB_18014c0a2;
              lVar9 = *(longlong *)(self->field_0x20 + (ulonglong)uVar1 * 8);
LAB_18014c093:
              local_res8 = local_res8 * *(double *)(lVar9 + 0x20);
              goto LAB_18014bf44;
            }
LAB_18014c0a2:
            lVar9 = *(longlong *)(self->field_0x20 + (ulonglong)uVar4 * 8);
            if (((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar9 + 4) * 8) +
                           8) & 0x100) != 0) && (*(int *)(lVar9 + 8) == -1)) {
              local_res10[0] = 0xffffffff;
              lVar5 = AddSequence(self,uVar1,local_res10,&local_res8);
              if (-1 < lVar5) {
                lVar9 = *(longlong *)(self->field_0x20 + (ulonglong)uVar4 * 8);
                goto LAB_18014c093;
              }
            }
          }
        }
      }
    }
LAB_18014c003:
    param_3 = local_res20;
  }
LAB_18014c007:
  local_res8 = 1.0;
  local_res10[0] = param_1;
LAB_18014c018:
  if ((*local_res18 == 0xffffffff) || (local_res10[0] == *local_res18)) {
    *(uint *)(lVar2 + 0x40) = local_res10[0];
    *local_res18 = local_res10[0];
    lVar5 = 0;
    *(double *)(lVar2 + 0x28) = local_res8;
    *param_3 = local_res8;
  }
  else {
    lVar5 = -0x7fffbffb;
  }
  return lVar5;
}

// ==========================================================================
// D3DXShader__CProgram__CanVectorize
// Address: 18014c130   Size: 5308 bytes
// Mangled: ?CanVectorize@CProgram@D3DXShader@@AEAAHPEAII00PEAVCInstruction@2@II@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: int __cdecl D3DXShader__CProgram__CanVectorize(unsigned int * __ptr64,unsigned
   int,unsigned int * __ptr64,unsigned int * __ptr64,class D3DXShader__CInstruction *
   __ptr64,unsigned int,unsigned int) __ptr64 */

int __thiscall
D3DXShader__CProgram__CanVectorize
          (CProgram *self,uint *param_1,uint param_2,uint *param_3,uint *param_4,
          CInstruction *param_5,uint param_6,uint param_7)

{
  double dVar1;
  uint uVar2;
  longlong lVar3;
  undefined4 *puVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  longlong *plVar13;
  uint uVar14;
  longlong lVar15;
  uint *puVar16;
  CInstruction *this_00;
  ulonglong uVar17;
  uint uVar18;
  uint uVar19;
  ulonglong uVar20;
  longlong lVar21;
  longlong lVar22;
  ulonglong uVar23;
  int iVar24;
  ulonglong uVar25;
  CInstruction *pCVar26;
  ulonglong uVar27;
  longlong lVar28;
  double dVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined1 auStackY_1a8[32];
  uint local_178;
  uint local_174;
  uint local_170;
  uint local_168;
  uint *local_160;
  uint local_158;
  CInstruction *local_150;
  uint local_148;
  uint local_144;
  uint local_140;
  ulonglong local_138;
  uint local_130;
  int local_12c;
  uint *local_128;
  uint *local_120;
  double local_118;
  CProgram *local_110;
  ulonglong local_108;
  uint *local_100;
  uint local_f8 [4];
  int local_e8 [4];
  double adStack_d8 [4];
  double adStack_b8 [4];
  uint local_98 [4];
  ulonglong local_88;
  
  local_88 = __security_cookie ^ (ulonglong)auStackY_1a8;
  iVar24 = 0;
  uVar27 = (ulonglong)param_2;
  local_100 = param_4;
  if (param_2 != 0) {
    if (4 < param_2) {
      return 0;
    }
    uVar18 = 1;
    local_148 = param_2;
    local_128 = param_3;
    local_120 = param_1;
    local_110 = self;
    if (1 < param_2) {
      uVar18 = 1;
      do {
        param_1 = param_1 + 1;
        iVar9 = CanVectorize_IsSameRegister(self,*local_120,*param_1);
        if (iVar9 == 0) break;
        uVar18 = uVar18 + 1;
      } while (uVar18 < param_2);
    }
    if (uVar18 != param_2) {
      memcpy(local_f8,local_120,uVar27 << 2);
      memset(local_e8,0,uVar27 << 2);
      if ((param_3 == (uint *)0x0) ||
         (bVar5 = false, (*(uint *)param_5->pad_0x0 & 0xfff00000) == 0x11200000)) {
        bVar5 = true;
      }
      local_174 = 0;
      uVar18 = 0;
LAB_18014c248:
      uVar20 = 0xffffffff;
      if (uVar18 < (uint)uVar27) {
        uVar11 = local_f8[uVar18];
        uVar19 = uVar11;
LAB_18014c25c:
        iVar9 = CanVectorize_CanRead(self,uVar19,param_5,param_6,param_7);
        if (iVar9 != 0) {
          local_160 = (uint *)0x3ff0000000000000;
          local_150 = (CInstruction *)0x0;
          for (uVar10 = uVar19; uVar10 != 0xffffffff;
              uVar10 = CanVectorize_TraceMulAdd
                                 (self,uVar10,(double *)&local_160,(double *)&local_150)) {
            plVar13 = (longlong *)self->field_0x20;
            lVar15 = plVar13[uVar10];
            if (((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar15 + 4) * 8) +
                           8) & 0x100) != 0) && (*(int *)(lVar15 + 8) == -1)) {
              if ((GhidraCast<double>(local_160) == 1.0) && (GhidraCast<double>(local_150) == 0.0)) goto LAB_18014c370;
              uVar10 = 0;
              dVar29 = GhidraCast<double>(local_160) * *(double *)(lVar15 + 0x20) + GhidraCast<double>(local_150);
              if (*(int *)((longlong)&self->field_0x8 + 4) != 0) goto LAB_18014c30d;
              goto LAB_18014c342;
            }
          }
        }
        goto LAB_18014c3ad;
      }
      if (local_174 == (uint)uVar27) {
LAB_18014d597:
        iVar24 = 1;
        goto LAB_18014d59a;
      }
      uVar23 = 0;
      while( true ) {
        if ((uint)uVar27 <= (uint)uVar23) break;
        if (local_e8[uVar23] == 0) {
          local_108 = (ulonglong)local_f8[uVar23];
          lVar15 = *(longlong *)(self->field_0x20 + local_108 * 8);
          local_174 = (uint)uVar20;
          if (((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar15 + 4) * 8) + 8
                         ) & 0x100) == 0) || (*(uint *)(lVar15 + 8) != local_174)) {
            uVar18 = 0;
            local_158 = 0;
            uVar30 = 0;
            uVar31 = 0;
            uVar32 = 0;
            uVar33 = 0;
            local_140 = 0;
            local_144 = local_f8[uVar23];
            do {
              uVar11 = local_144;
              iVar9 = CanVectorize_CanRead(self,local_144,param_5,param_6,param_7);
              uVar20 = 0xffffffff;
              if (iVar9 != 0) {
                local_118 = 0.0;
                local_150 = (CInstruction *)0x3ff0000000000000;
                if (uVar11 != 0xffffffff) {
                  uVar19 = local_140;
                  do {
                    uVar20 = 0xffffffff;
                    uVar10 = 0;
                    local_178 = 0;
                    uVar25 = uVar20;
                    if (*(int *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar11 * 8) + 0x48) !=
                        -1) {
                      uVar25 = 0;
                    }
                    uVar14 = (uint)uVar25;
                    pCVar26 = local_150;
                    dVar29 = local_118;
                    if ((int)uVar27 == 0) {
LAB_18014c5b1:
                      if (uVar18 == uVar10) {
                        if (uVar19 < uVar14) goto LAB_18014c5bb;
                      }
                    }
                    else {
                      local_160 = (uint *)0x0;
                      local_138 = uVar27;
                      do {
                        if (*(int *)((longlong)local_e8 + (longlong)local_160) == 0) {
                          uVar18 = *(uint *)((longlong)local_f8 + (longlong)local_160);
                          local_130 = uVar18;
                          if (uVar18 != (uint)uVar20) {
                            do {
                              iVar9 = CanVectorize_CanRead(self,uVar18,param_5,param_6,param_7);
                              uVar10 = uVar18;
                              if (iVar9 == 0) {
                                uVar20 = 0xffffffff;
                              }
                              else {
                                while( true ) {
                                  uVar27 = (ulonglong)uVar10;
                                  uVar20 = 0xffffffff;
                                  if (uVar10 == 0xffffffff) break;
                                  iVar9 = CanVectorize_IsSameRegister(self,uVar11,uVar10);
                                  if (iVar9 != 0) {
                                    local_178 = local_178 + 1;
                                    iVar9 = *(int *)(*(longlong *)
                                                      (self->field_0x20 + (uVar27 & 0xffffffff) * 8)
                                                    + 0x48);
                                    if (iVar9 != (int)uVar20) {
                                      iVar9 = iVar9 - param_6;
                                      uVar25 = (ulonglong)(uint)((int)uVar25 + iVar9 * iVar9);
                                    }
                                    goto LAB_18014c587;
                                  }
                                  if (bVar5) break;
                                  uVar10 = CanVectorize_TraceMulAdd
                                                     (self,(uint)uVar27,(double *)0x0,(double *)0x0)
                                  ;
                                }
                              }
                              uVar18 = *(uint *)(*(longlong *)
                                                  (self->field_0x20 + (ulonglong)uVar18 * 8) + 0x34)
                              ;
                            } while ((local_130 != uVar18) && (uVar18 != (uint)uVar20));
LAB_18014c587:
                            uVar10 = local_178;
                          }
                        }
                        uVar14 = (uint)uVar25;
                        local_160 = local_160 + 1;
                        local_138 = local_138 - 1;
                      } while (local_138 != 0);
                      uVar27 = (ulonglong)local_148;
                      local_138 = 0;
                      uVar18 = local_158;
                      if (uVar10 <= local_158) goto LAB_18014c5b1;
LAB_18014c5bb:
                      uVar19 = uVar14;
                      uVar18 = uVar10;
                      uVar30 = SUB84(pCVar26,0);
                      uVar31 = (undefined4)((ulonglong)pCVar26 >> 0x20);
                      uVar32 = SUB84(dVar29,0);
                      uVar33 = (undefined4)((ulonglong)dVar29 >> 0x20);
                      local_174 = uVar11;
                      local_158 = uVar18;
                    }
                    if (bVar5) break;
                    uVar11 = CanVectorize_TraceMulAdd(self,uVar11,(double *)&local_150,&local_118);
                    uVar20 = 0xffffffff;
                  } while (uVar11 != 0xffffffff);
                  uVar11 = local_144;
                  local_140 = uVar19;
                }
              }
              local_144 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar11 * 8) + 0x34);
            } while ((uint)local_108 != local_144);
            if (local_174 == (uint)uVar20) {
              return 0;
            }
            adStack_b8[uVar23] = (double)CONCAT44(uVar31,uVar30);
            adStack_d8[uVar23] = (double)CONCAT44(uVar33,uVar32);
            local_f8[uVar23] = local_174;
            local_e8[uVar23] = 1;
            if ((int)uVar27 != 0) {
              lVar15 = 0;
              lVar22 = 0;
              uVar25 = uVar27;
              do {
                if ((*(int *)((longlong)local_e8 + lVar15) == 0) &&
                   (uVar18 = *(uint *)((longlong)local_f8 + lVar15), uVar18 != (uint)uVar20)) {
                  do {
                    iVar9 = CanVectorize_CanRead(self,uVar18,param_5,param_6,param_7);
                    if (iVar9 == 0) {
                      uVar20 = 0xffffffff;
                    }
                    else {
                      local_150 = (CInstruction *)0x3ff0000000000000;
                      local_160 = (uint *)0x0;
                      for (uVar11 = uVar18; uVar20 = 0xffffffff, uVar11 != 0xffffffff;
                          uVar11 = CanVectorize_TraceMulAdd
                                             (self,uVar11,(double *)&local_150,(double *)&local_160)
                          ) {
                        iVar9 = CanVectorize_IsSameRegister(self,local_174,uVar11);
                        if (iVar9 != 0) {
                          *(CInstruction **)((longlong)adStack_b8 + lVar22) = local_150;
                          *(uint **)((longlong)adStack_d8 + lVar22) = local_160;
                          *(undefined4 *)((longlong)local_e8 + lVar15) = 1;
                          *(uint *)((longlong)local_f8 + lVar15) = uVar11;
                          goto LAB_18014c767;
                        }
                        if (bVar5) break;
                      }
                    }
                    uVar18 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar18 * 8) +
                                      0x34);
                  } while ((*(uint *)((longlong)local_f8 + lVar15) != uVar18) &&
                          (uVar18 != (uint)uVar20));
                }
LAB_18014c767:
                lVar15 = lVar15 + 4;
                lVar22 = lVar22 + 8;
                uVar25 = uVar25 - 1;
              } while (uVar25 != 0);
            }
          }
        }
        uVar23 = (ulonglong)((uint)uVar23 + 1);
      }
      bVar6 = false;
      uVar20 = 0;
      bVar7 = false;
      bVar8 = false;
      if ((uint)uVar27 == 0) goto LAB_18014d597;
      lVar15 = self->field_0x18;
      puVar16 = local_f8;
      lVar21 = 0;
      lVar22 = self->field_0x20;
      do {
        lVar28 = *(longlong *)(lVar22 + (ulonglong)*puVar16 * 8);
        iVar9 = CanVectorize_IsSameRegister(self,*puVar16,local_f8[0]);
        uVar18 = local_148;
        uVar20 = uVar20 & 0xffffffff;
        if (iVar9 == 0) {
          uVar20 = 1;
        }
        if (*(double *)((longlong)adStack_b8 + lVar21) != 1.0) {
          bVar6 = true;
        }
        if (*(double *)((longlong)adStack_d8 + lVar21) != 0.0) {
          bVar7 = true;
        }
        if (((*(uint *)(*(longlong *)(lVar15 + (ulonglong)*(uint *)(lVar28 + 4) * 8) + 8) & 0x100)
             != 0) && (*(int *)(lVar28 + 8) == -1)) {
          bVar8 = true;
        }
        puVar16 = puVar16 + 1;
        lVar21 = lVar21 + 8;
        uVar27 = uVar27 - 1;
      } while (uVar27 != 0);
      uVar27 = (ulonglong)local_148;
      if (((!bVar6) && (!bVar7)) && ((int)uVar20 == 0)) goto LAB_18014d597;
      if (bVar5) {
        return 0;
      }
      uVar11 = *(uint *)(self->pad_0x58 + 0x2c);
      uVar19 = 0;
      lVar22 = self->field_0x20;
      uVar10 = 0;
      local_170 = 0;
      lVar28 = 0;
      lVar21 = 0;
LAB_18014c8b3:
      lVar3 = *(longlong *)(lVar22 + (ulonglong)*(uint *)((longlong)local_f8 + lVar28) * 8);
      if (((uVar11 >> 2 & 1) == 0) && ((self->pad_0x58[0x2c] & 2) == 0)) {
        uVar2 = *(uint *)(lVar3 + 4);
        if (((*(uint *)(*(longlong *)(lVar15 + (ulonglong)uVar2 * 8) + 8) & 0x100) == 0) ||
           (*(int *)(lVar3 + 8) != -1)) {
          for (uVar14 = 0; uVar14 < uVar10; uVar14 = uVar14 + 1) {
            lVar15 = *(longlong *)(self->field_0x20 + (ulonglong)local_f8[uVar14] * 8);
            if (((*(double *)((longlong)adStack_b8 + lVar21) == adStack_b8[uVar14]) &&
                (*(double *)((longlong)adStack_d8 + lVar21) == adStack_d8[uVar14])) &&
               ((uVar2 == *(uint *)(lVar15 + 4) &&
                (((*(int *)(lVar3 + 8) == *(int *)(lVar15 + 8) &&
                  (*(int *)(lVar3 + 0xc) == *(int *)(lVar15 + 0xc))) &&
                 (*(int *)(lVar3 + 0x10) == *(int *)(lVar15 + 0x10))))))) goto LAB_18014ca77;
          }
          lVar22 = self->field_0x20;
          uVar19 = local_170;
        }
        else {
          uVar14 = 0;
          if (uVar10 != 0) {
            lVar22 = self->field_0x20;
            puVar16 = local_f8;
            do {
              lVar15 = *(longlong *)(lVar22 + (ulonglong)*puVar16 * 8);
              if (((uVar2 == *(uint *)(lVar15 + 4)) && (*(int *)(lVar15 + 8) == -1)) &&
                 (*(double *)(lVar3 + 0x20) == *(double *)(lVar15 + 0x20))) goto LAB_18014ca77;
              lVar22 = self->field_0x20;
              uVar14 = uVar14 + 1;
              puVar16 = puVar16 + 1;
            } while (uVar14 < uVar10);
            uVar19 = local_170;
          }
        }
      }
      else {
        uVar14 = uVar10;
      }
      goto LAB_18014c9bd;
    }
  }
  return 1;
  while( true ) {
    uVar10 = uVar10 + 1;
    plVar13 = plVar13 + 1;
    if (*(uint *)((longlong)&self->field_0x8 + 4) <= uVar10) break;
LAB_18014c30d:
    lVar15 = *plVar13;
    if ((((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar15 + 4) * 8) + 8) &
          0x100) != 0) && (*(int *)(lVar15 + 8) == -1)) && (dVar29 == *(double *)(lVar15 + 0x20)))
    break;
  }
  uVar27 = (ulonglong)local_148;
LAB_18014c342:
  if ((uVar10 == *(uint *)((longlong)&self->field_0x8 + 4)) &&
     (uVar10 = CBaseProgram__AddArgument((CBaseProgram *)self,*(uint *)&self->field_0x90,0,0,dVar29)
     , uVar10 == 0xffffffff)) {
    return 0;
  }
LAB_18014c370:
  local_f8[uVar18] = uVar10;
  adStack_b8[uVar18] = 1.0;
  local_174 = local_174 + 1;
  adStack_d8[uVar18] = 0.0;
  if (uVar10 != 0xffffffff) goto LAB_18014c3d1;
  uVar11 = 0xffffffff;
LAB_18014c3ad:
  uVar19 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar19 * 8) + 0x34);
  if (uVar11 == uVar19) goto LAB_18014c3d1;
  goto LAB_18014c25c;
LAB_18014c3d1:
  uVar18 = uVar18 + 1;
  goto LAB_18014c248;
LAB_18014ca77:
  lVar22 = self->field_0x20;
  uVar19 = local_170;
LAB_18014c9bd:
  *(uint *)((longlong)local_98 + lVar28) = uVar14;
  if (uVar10 == uVar14) {
    uVar19 = uVar19 + 1;
    local_170 = uVar19;
  }
  lVar15 = self->field_0x18;
  uVar10 = uVar10 + 1;
  lVar21 = lVar21 + 8;
  lVar28 = lVar28 + 4;
  if (local_148 <= uVar10) goto code_r0x00018014c9e7;
  goto LAB_18014c8b3;
code_r0x00018014c9e7:
  lVar15 = self->field_0x20;
  bVar5 = true;
  uVar11 = 0xffffffff;
  local_158 = 0;
  uVar10 = 0;
  lVar22 = 0;
  do {
    if (uVar10 == *(uint *)((longlong)local_98 + lVar22)) {
      lVar21 = *(longlong *)(lVar15 + (ulonglong)*(uint *)((longlong)local_f8 + lVar22) * 8);
      if (*(int *)&self->field_0xa0 == *(int *)(lVar21 + 4)) {
        uVar14 = 0;
        lVar28 = 0;
        lVar15 = 0;
        do {
          if (((uVar14 == *(uint *)((longlong)local_98 + lVar28)) &&
              (lVar3 = *(longlong *)
                        (self->field_0x20 + (ulonglong)*(uint *)((longlong)local_f8 + lVar28) * 8),
              *(int *)&self->field_0xa0 == *(int *)(lVar3 + 4))) &&
             ((*(int *)(lVar21 + 0xc) == *(int *)(lVar3 + 0xc) &&
              ((*(double *)((longlong)adStack_b8 + lVar15) == 1.0 &&
               (*(double *)((longlong)adStack_d8 + lVar15) == 0.0)))))) {
            uVar19 = uVar19 - 1;
          }
          uVar14 = uVar14 + 1;
          lVar28 = lVar28 + 4;
          lVar15 = lVar15 + 8;
        } while (uVar14 < local_148);
        lVar15 = self->field_0x20;
        if (local_128[*(uint *)(lVar21 + 0xc)] + uVar19 < 5) {
          if (uVar19 < uVar11) {
            bVar5 = false;
            uVar11 = uVar19;
            local_158 = uVar10;
          }
        }
      }
    }
    uVar10 = uVar10 + 1;
    lVar22 = lVar22 + 4;
    uVar19 = local_170;
  } while (uVar10 < local_148);
  if ((((*(uint *)(self->pad_0x58 + 0x2c) & 4) != 0) ||
      ((*(uint *)(self->pad_0x58 + 0x2c) & 2) != 0)) &&
     ((*(uint *)param_5->pad_0x0 & 0xf0000000) + 0xf0000000 < 0x30000001)) {
    local_150 = (CInstruction *)self->field_0x18;
    uVar20 = 0;
    lVar15 = self->field_0x20;
    do {
      if (bVar5) break;
      lVar22 = *(longlong *)(lVar15 + (ulonglong)local_f8[uVar20] * 8);
      if ((((*(uint *)(*(longlong *)(local_150->pad_0x0 + (ulonglong)*(uint *)(lVar22 + 4) * 8) + 8)
            & 0x100) == 0) || (*(int *)(lVar22 + 8) == -1)) &&
         (*(int *)(lVar22 + 0x10) !=
          *(int *)(*(longlong *)
                    (lVar15 + (ulonglong)*(uint *)(param_5->field_0x18 + uVar20 * 4) * 8) + 0x10)))
      {
        uVar11 = 0;
        puVar16 = local_f8;
        uVar23 = uVar27;
        do {
          lVar21 = *(longlong *)(lVar15 + (ulonglong)*puVar16 * 8);
          if (((*(uint *)(lVar21 + 4) == *(uint *)(lVar22 + 4)) &&
              (*(int *)(lVar21 + 0xc) == *(int *)(lVar22 + 0xc))) &&
             (*(int *)(lVar21 + 8) == *(int *)(lVar22 + 8))) {
            uVar11 = uVar11 + 1;
          }
          puVar16 = puVar16 + 1;
          uVar23 = uVar23 - 1;
        } while (uVar23 != 0);
        if (1 < uVar11) {
          bVar5 = true;
        }
      }
      uVar11 = (int)uVar20 + 1;
      uVar20 = (ulonglong)uVar11;
    } while (uVar11 < local_148);
    self = local_110;
  }
  uVar27 = (ulonglong)local_148;
  if (((*(uint *)param_5->pad_0x0 & 0xfff00000) == 0x10000000) &&
     (((((self->pad_0x58[0x2c] & 8) != 0 ||
        ((*(byte *)(*(longlong *)
                     (self->field_0x18 +
                     (ulonglong)
                     *(uint *)(*(longlong *)
                                (self->field_0x20 + (ulonglong)*(uint *)param_5->field_0x18 * 8) + 4
                              ) * 8) + 8) & 0x20) == 0)) && (!bVar6)) && ((!bVar7 && (!bVar8)))))) {
LAB_18014d59a:
    memcpy(local_120,local_f8,uVar27 << 2);
    return iVar24;
  }
  local_110 = (CProgram *)CONCAT44(GhidraSub((void *)&(local_110), 4, 4),0xffffffff);
  if (bVar5) {
    uVar11 = *local_100;
    *local_100 = uVar11 + 1;
  }
  else {
    uVar11 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)local_f8[local_158] * 8) + 0xc);
  }
  lVar15 = self->field_0x20;
  lVar22 = *(longlong *)(lVar15 + (ulonglong)*(uint *)param_5->field_0x18 * 8);
  local_108 = CONCAT44(GhidraSub((void *)&(local_108), 4, 4),*(undefined4 *)(lVar22 + 0x14));
  local_118 = (double)CONCAT44(GhidraSub((void *)&(local_118), 4, 4),*(undefined4 *)(lVar22 + 0x18));
  local_140 = uVar11;
  memset(local_e8,0,uVar27 << 2);
  uVar19 = 0;
  lVar22 = 0;
  lVar21 = 0;
  do {
    if ((uVar19 != *(uint *)((longlong)local_98 + lVar22)) ||
       (((lVar28 = *(longlong *)(lVar15 + (ulonglong)*(uint *)((longlong)local_f8 + lVar22) * 8),
         *(int *)&self->field_0xa0 == *(int *)(lVar28 + 4) && (uVar11 == *(uint *)(lVar28 + 0xc)))
        && ((*(double *)((longlong)adStack_b8 + lVar21) == 1.0 &&
            (*(double *)((longlong)adStack_d8 + lVar21) == 0.0)))))) {
      *(undefined4 *)((longlong)local_e8 + lVar22) = 1;
    }
    uVar19 = uVar19 + 1;
    lVar21 = lVar21 + 8;
    lVar22 = lVar22 + 4;
  } while (uVar19 < uVar18);
  if (!bVar5) {
    local_160 = (uint *)0x0;
    local_138 = uVar27;
    do {
      if (*(int *)((longlong)local_e8 + (longlong)local_160) == 0) {
        uVar18 = *(uint *)((longlong)local_f8 + (longlong)local_160);
        if (*(int *)&self->field_0xa0 ==
            *(int *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar18 * 8) + 4)) {
          iVar24 = 0;
          iVar9 = 0;
          uVar11 = 0;
          lVar22 = 0;
          lVar15 = 0;
          do {
            if (*(int *)((longlong)local_e8 + lVar22) == 0) {
              iVar24 = iVar24 + 1;
              iVar12 = CanVectorize_IsSameRegister
                                 (self,uVar18,*(uint *)((longlong)local_f8 + lVar22));
              if ((iVar12 != 0) &&
                 ((iVar9 = iVar9 + 1, *(double *)((longlong)adStack_b8 + lVar15) != 1.0 ||
                  (*(double *)((longlong)adStack_d8 + lVar15) != 0.0)))) break;
            }
            uVar11 = uVar11 + 1;
            lVar22 = lVar22 + 4;
            lVar15 = lVar15 + 8;
          } while (uVar11 < (uint)uVar27);
          if ((uint)uVar27 <= uVar11) {
            uVar20 = (ulonglong)local_140;
            uVar18 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar18 * 8) + 0xc);
            if (((local_128[uVar20] + local_128[uVar18]) - iVar9) + iVar24 < 5) {
              lVar15 = 0;
              uVar23 = uVar27;
              do {
                uVar25 = uVar23;
                if (((*(int *)((longlong)local_e8 + lVar15) == 0) &&
                    (lVar22 = *(longlong *)
                               (self->field_0x20 +
                               (ulonglong)*(uint *)((longlong)local_f8 + lVar15) * 8),
                    *(int *)&self->field_0xa0 == *(int *)(lVar22 + 4))) &&
                   (uVar18 == *(uint *)(lVar22 + 0xc))) {
                  *(undefined4 *)((longlong)local_e8 + lVar15) = 1;
                }
                lVar15 = lVar15 + 4;
                uVar23 = uVar25 - 1;
              } while (uVar23 != 0);
              uVar23 = 0;
              if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
                do {
                  lVar15 = *(longlong *)(self->field_0x20 + uVar23 * 8);
                  if ((*(int *)&self->field_0xa0 == *(int *)(lVar15 + 4)) &&
                     (uVar18 == *(uint *)(lVar15 + 0xc))) {
                    *(uint *)(lVar15 + 0xc) = local_140;
                    *(int *)(lVar15 + 0x10) = *(int *)(lVar15 + 0x10) + local_128[uVar20];
                  }
                  uVar11 = (int)uVar23 + (int)uVar25;
                  uVar23 = (ulonglong)uVar11;
                } while (uVar11 < *(uint *)((longlong)&self->field_0x8 + 4));
                uVar27 = (ulonglong)local_148;
              }
              local_128[uVar20] = local_128[uVar20] + local_128[uVar18];
              local_128[uVar18] = 0;
            }
          }
        }
      }
      local_160 = local_160 + 1;
      local_138 = local_138 - 1;
    } while (local_138 != 0);
  }
  if (((*(uint *)(self->pad_0x58 + 0x2c) & 4) == 0) && ((*(uint *)(self->pad_0x58 + 0x2c) & 2) == 0)
     ) {
    lVar15 = 0;
    uVar20 = uVar27;
    do {
      if (*(int *)((longlong)local_e8 + lVar15) == 0) {
        uVar18 = *(uint *)((longlong)local_f8 + lVar15);
        lVar22 = *(longlong *)(self->field_0x20 + (ulonglong)uVar18 * 8);
        if (((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar22 + 4) * 8) + 8)
             & 0x100) == 0) || (*(int *)(lVar22 + 8) != -1)) {
          uVar25 = 0;
          lVar22 = 0;
          uVar23 = uVar27;
          do {
            uVar17 = uVar23;
            if ((*(int *)((longlong)local_e8 + lVar22) == 0) &&
               (iVar24 = CanVectorize_IsSameRegister
                                   (self,uVar18,*(uint *)((longlong)local_f8 + lVar22)), iVar24 != 0
               )) {
              uVar25 = (ulonglong)((int)uVar25 + 1);
            }
            lVar22 = lVar22 + 4;
            uVar23 = uVar17 - 1;
          } while (uVar23 != 0);
          uVar18 = 0;
          iVar24 = (int)uVar17;
          lVar21 = 0;
          lVar22 = 0;
          do {
            if (3 < (uint)uVar25) break;
            if (*(int *)((longlong)local_e8 + lVar21) == 0) {
              lVar28 = *(longlong *)
                        (self->field_0x20 + (ulonglong)*(uint *)((longlong)local_f8 + lVar21) * 8);
              if (((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar28 + 4) * 8)
                             + 8) & 0x100) == 0) || (*(int *)(lVar28 + 8) != -1)) {
                iVar24 = 1;
              }
              else {
                dVar29 = *(double *)(lVar28 + 0x20);
                dVar1 = *(double *)((longlong)adStack_b8 + lVar22);
                *(undefined4 *)((longlong)local_f8 + lVar21) =
                     *(undefined4 *)((longlong)local_f8 + lVar15);
                iVar24 = 1;
                *(undefined8 *)((longlong)adStack_b8 + lVar22) = 0;
                uVar25 = (ulonglong)((uint)uVar25 + 1);
                *(double *)((longlong)adStack_d8 + lVar22) =
                     dVar29 * dVar1 + *(double *)((longlong)adStack_d8 + lVar22);
              }
            }
            uVar18 = uVar18 + iVar24;
            lVar21 = lVar21 + 4;
            lVar22 = lVar22 + 8;
          } while (uVar18 < (uint)uVar27);
        }
      }
      lVar15 = lVar15 + 4;
      uVar20 = uVar20 - 1;
    } while (uVar20 != 0);
  }
  uVar23 = 0;
  uVar20 = uVar27;
  do {
    local_130 = (uint)uVar23;
    uVar18 = (uint)uVar20;
    if (uVar18 <= local_130) {
      lVar15 = (longlong)local_98 - (longlong)local_120;
      do {
        *local_120 = local_f8[*(uint *)(lVar15 + (longlong)local_120)];
        local_120 = local_120 + 1;
        uVar20 = uVar20 - 1;
      } while (uVar20 != 0);
      uVar11 = 0;
      while( true ) {
        if (uVar18 <= uVar11) {
          return 1;
        }
        if (local_e8[uVar11] == 0) break;
        uVar11 = uVar11 + 1;
      }
      return 0;
    }
    if (local_e8[uVar23] == 0) {
      uVar18 = local_f8[uVar23];
      uVar11 = 0;
      uVar19 = 0;
      local_138 = CONCAT44(GhidraSub((void *)&(local_138), 4, 4),uVar18);
      bVar5 = true;
      local_178 = 0;
      local_170 = 0;
      iVar24 = 0;
      bVar7 = true;
      bVar8 = true;
      bVar6 = true;
      lVar22 = 0;
      lVar15 = 0;
      do {
        if (*(int *)((longlong)local_e8 + lVar22) == 0) {
          iVar9 = CanVectorize_IsSameRegister(self,uVar18,*(uint *)((longlong)local_f8 + lVar22));
          uVar11 = local_170;
          uVar19 = local_178;
          bVar5 = bVar6;
          bVar7 = bVar8;
          if (iVar9 != 0) {
            dVar29 = *(double *)((longlong)adStack_b8 + lVar15);
            local_170 = local_170 + 1;
            if (dVar29 != 1.0) {
              iVar24 = 1;
            }
            if (dVar29 != -1.0) {
              bVar8 = false;
            }
            if (*(double *)((longlong)adStack_d8 + lVar15) != 0.0) {
              local_178 = 1;
            }
            uVar11 = local_170;
            uVar19 = local_178;
            bVar7 = bVar8;
            if (dVar29 != 0.0) {
              bVar6 = false;
              bVar5 = false;
            }
          }
        }
        lVar22 = lVar22 + 4;
        lVar15 = lVar15 + 8;
        uVar27 = uVar27 - 1;
      } while (uVar27 != 0);
      uVar27 = (ulonglong)local_148;
      local_178 = 0;
      uVar18 = 0;
      if (!bVar5) {
        uVar18 = uVar19;
      }
      local_150 = (CInstruction *)0x0;
      local_12c = 0;
      if (!bVar5) {
        local_12c = iVar24;
      }
      pCVar26 = (CInstruction *)0x0;
      local_144 = uVar18;
      if (local_12c == 0) {
        this_00 = pCVar26;
        if (uVar18 == 0) goto LAB_18014d127;
LAB_18014d349:
        uVar18 = CBaseProgram__AddInstruction
                           ((CBaseProgram *)self,local_170 & 0xfffff | 0x20400000,0xffffffff,
                            0xffffffff);
        if (uVar18 == 0xffffffff) {
          return 0;
        }
        this_00 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar18 * 8);
        CInstruction__Instance(this_00,param_5);
        if (local_12c == 0) {
          local_178 = uVar18;
          local_150 = this_00;
LAB_18014d136:
          pCVar26 = this_00;
          uVar18 = local_178;
          if (local_144 == 0) {
            uVar18 = CBaseProgram__AddInstruction
                               ((CBaseProgram *)self,local_170 & 0xfffff | 0x10000000,0xffffffff,
                                0xffffffff);
            if (uVar18 == 0xffffffff) {
              return 0;
            }
            this_00 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar18 * 8);
            local_150 = this_00;
            CInstruction__Instance(this_00,param_5);
            pCVar26 = this_00;
            local_178 = uVar18;
          }
        }
      }
      else {
        local_178 = CBaseProgram__AddInstruction
                              ((CBaseProgram *)self,
                               (-(uint)bVar7 & 0xefc00000) + 0x20500000 | uVar11 & 0xfffff,
                               0xffffffff,0xffffffff);
        if (local_178 == 0xffffffff) {
          return 0;
        }
        pCVar26 = *(CInstruction **)(self->field_0x28 + (ulonglong)local_178 * 8);
        local_150 = pCVar26;
        CInstruction__Instance(pCVar26,param_5);
        if (uVar18 != 0) goto LAB_18014d349;
        this_00 = pCVar26;
LAB_18014d127:
        pCVar26 = this_00;
        uVar18 = local_178;
        if (local_12c == 0) {
          goto LAB_18014d136;
        }
      }
      uVar20 = 0;
      local_168 = 0;
      local_158 = 0;
      uVar23 = 0;
      while (uVar11 = (uint)uVar23, uVar11 < (uint)uVar27) {
        if (local_e8[uVar23] == 0) {
          uVar17 = (ulonglong)local_f8[uVar23];
          uVar25 = uVar23;
          iVar24 = CanVectorize_IsSameRegister(self,(uint)local_138,local_f8[uVar23]);
          if (iVar24 != 0) {
            if (bVar6) {
              uVar11 = CBaseProgram__AddArgument
                                 ((CBaseProgram *)self,*(uint *)&self->field_0x90,0,0,
                                  adStack_d8[uVar25]);
              uVar20 = (ulonglong)local_168;
              uVar17 = (ulonglong)uVar11;
            }
            uVar11 = (uint)uVar17;
            if (uVar11 == 0xffffffff) {
              return 0;
            }
            local_160 = *(uint **)(self->field_0x20 + (uVar17 & 0xffffffff) * 8);
            *(uint *)(pCVar26->field_0x8 + (uVar20 & 0xffffffff) * 4) = uVar11;
            if (bVar6) {
              local_160[0xd] = uVar11;
            }
            if (local_12c == 0) {
              if (local_144 != 0) goto LAB_18014d3b5;
            }
            else {
              if (!bVar8) {
                uVar11 = CBaseProgram__AddArgument
                                   ((CBaseProgram *)self,*(uint *)&self->field_0x90,0,0,
                                    adStack_b8[uVar23]);
                *(uint *)(pCVar26->field_0x8 + (ulonglong)(local_170 + local_168) * 4) = uVar11;
                if (*(int *)(pCVar26->field_0x8 + (ulonglong)(local_170 + local_168) * 4) == -1) {
                  return 0;
                }
              }
              if (local_144 != 0) {
                uVar11 = (uint)local_110;
                if ((uint)local_110 == 0xffffffff) {
                  uVar11 = *local_100;
                  local_110 = (CProgram *)CONCAT44(GhidraSub((void *)&(local_110), 4, 4),uVar11);
                  *local_100 = uVar11 + 1;
                }
                uVar19 = local_128[uVar11];
                local_128[uVar11] = uVar19 + 1;
                uVar19 = CBaseProgram__AddArgument
                                   ((CBaseProgram *)self,*(uint *)&self->field_0xa0,uVar11,uVar19,
                                    0.0);
                if (uVar19 == 0xffffffff) {
                  return 0;
                }
                if (4 < local_128[uVar11]) {
                  D3DXShader__CProgram__Error(self,(CNode *)0x0,0,"internal error: component out of range");
                }
                puVar16 = *(uint **)(self->field_0x20 + (ulonglong)uVar19 * 8);
                puVar16[5] = (uint)local_108;
                puVar16[6] = GhidraSub((void *)&(local_118), 0, 4);
                *puVar16 = *local_160 & 0xe000000;
                puVar16[0x12] = local_178;
                *(uint *)(this_00->field_0x8 + (ulonglong)local_168 * 4) = uVar19;
                *(uint *)(local_150->field_0x18 + (ulonglong)local_168 * 4) = uVar19;
                uVar23 = (ulonglong)local_158;
                pCVar26 = local_150;
LAB_18014d3b5:
                uVar11 = 0;
                if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
                  plVar13 = (longlong *)self->field_0x20;
                  do {
                    lVar15 = *plVar13;
                    if (((*(int *)&self->field_0x90 == *(int *)(lVar15 + 4)) &&
                        (*(int *)(lVar15 + 8) == -1)) &&
                       (*(double *)(lVar15 + 0x20) == adStack_d8[uVar23])) break;
                    uVar11 = uVar11 + 1;
                    plVar13 = plVar13 + 1;
                  } while (uVar11 < *(uint *)((longlong)&self->field_0x8 + 4));
                  uVar27 = (ulonglong)local_148;
                }
                if (uVar11 == *(uint *)((longlong)&self->field_0x8 + 4)) {
                  uVar11 = CBaseProgram__AddArgument
                                     ((CBaseProgram *)self,*(uint *)&self->field_0x90,0,0,
                                      adStack_d8[uVar23]);
                  if (uVar11 == 0xffffffff) {
                    return 0;
                  }
                  *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar11 * 8) + 0x34) = uVar11
                  ;
                }
                *(uint *)(this_00->field_0x8 + (ulonglong)(local_170 + local_168) * 4) = uVar11;
              }
            }
            uVar20 = (ulonglong)local_140;
            uVar11 = local_128[local_140];
            local_128[local_140] = uVar11 + 1;
            uVar11 = CBaseProgram__AddArgument
                               ((CBaseProgram *)self,*(uint *)&self->field_0xa0,local_140,uVar11,0.0
                               );
            local_160 = (uint *)CONCAT44(GhidraSub((void *)&(local_160), 4, 4),uVar11);
            if (uVar11 == 0xffffffff) {
              return 0;
            }
            if (4 < local_128[uVar20]) {
              D3DXShader__CProgram__Error(self,(CNode *)0x0,0,"internal error: component out of range");
              uVar11 = (uint)local_160;
            }
            uVar25 = (ulonglong)local_158;
            uVar23 = (ulonglong)local_168;
            puVar4 = *(undefined4 **)(self->field_0x20 + (ulonglong)uVar11 * 8);
            puVar4[5] = (uint)local_108;
            puVar4[6] = GhidraSub((void *)&(local_118), 0, 4);
            *puVar4 = **(undefined4 **)(self->field_0x20 + (ulonglong)local_120[uVar25] * 8);
            puVar4[0x12] = uVar18;
            *(uint *)(this_00->field_0x18 + uVar23 * 4) = uVar11;
            *(undefined4 *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar11 * 8) + 0x34) =
                 *(undefined4 *)
                  (*(longlong *)(self->field_0x20 + (ulonglong)local_120[uVar25] * 8) + 0x34);
            *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)local_120[uVar25] * 8) + 0x34) =
                 uVar11;
            lVar15 = this_00->field_0x18;
            local_e8[uVar25] = 1;
            local_168 = local_168 + 1;
            uVar20 = (ulonglong)local_168;
            local_f8[uVar25] = *(uint *)(lVar15 + uVar23 * 4);
            uVar11 = local_158;
          }
        }
        local_158 = uVar11 + 1;
        uVar23 = (ulonglong)local_158;
      }
      uVar20 = uVar27;
    }
    uVar23 = (ulonglong)(local_130 + 1);
  } while( true );
}

// ==========================================================================
// D3DXShader__CProgram__CanVectorize_CanRead
// Address: 18014d5f4   Size: 95 bytes
// Mangled: ?CanVectorize_CanRead@CProgram@D3DXShader@@AEAAHIPEAVCInstruction@2@II@Z
// ==========================================================================
/* private: int __cdecl D3DXShader__CProgram__CanVectorize_CanRead(unsigned int,class
   D3DXShader__CInstruction * __ptr64,unsigned int,unsigned int) __ptr64 */

int __thiscall
D3DXShader__CProgram__CanVectorize_CanRead
          (CProgram *self,uint param_1,CInstruction *param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  
  lVar1 = self->field_0x20;
  lVar2 = *(longlong *)(lVar1 + (ulonglong)param_1 * 8);
  uVar4 = *(uint *)(lVar2 + 0x48);
  if (uVar4 == 0xffffffff) {
    return 1;
  }
  if ((param_3 <= uVar4) && (uVar4 < param_4)) {
    lVar3 = *(longlong *)(lVar1 + (ulonglong)*(uint *)param_2->field_0x18 * 8);
    iVar5 = *(int *)(lVar3 + 0x18);
    uVar4 = *(uint *)(lVar3 + 0x14);
    while (uVar4 != 0xffffffff) {
      if (uVar4 == *(uint *)(lVar2 + 0x14)) goto LAB_18014d64b;
      lVar3 = *(longlong *)(lVar1 + (ulonglong)uVar4 * 8);
      iVar5 = *(int *)(lVar3 + 0x18);
      uVar4 = *(uint *)(lVar3 + 0x14);
    }
    if (*(int *)(lVar2 + 0x14) == -1) {
LAB_18014d64b:
      if (iVar5 == *(int *)(lVar2 + 0x18)) {
        return 1;
      }
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CProgram__CanVectorize_IsSameRegister
// Address: 18014d65c   Size: 50 bytes
// Mangled: ?CanVectorize_IsSameRegister@CProgram@D3DXShader@@AEAAHII@Z
// ==========================================================================
/* private: int __cdecl D3DXShader__CProgram__CanVectorize_IsSameRegister(unsigned int,unsigned int)
   __ptr64 */

int __thiscall
D3DXShader__CProgram__CanVectorize_IsSameRegister(CProgram *self,uint param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(self->field_0x20 + (ulonglong)param_1 * 8);
  lVar2 = *(longlong *)(self->field_0x20 + (ulonglong)param_2 * 8);
  if (((*(int *)(lVar1 + 4) == *(int *)(lVar2 + 4)) && (*(int *)(lVar1 + 8) == *(int *)(lVar2 + 8)))
     && (*(int *)(lVar1 + 0xc) == *(int *)(lVar2 + 0xc))) {
    return 1;
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CProgram__CanVectorize_TraceMulAdd
// Address: 18014d698   Size: 413 bytes
// Mangled: ?CanVectorize_TraceMulAdd@CProgram@D3DXShader@@AEAAIIPEAN0@Z
// ==========================================================================
/* private: unsigned int __cdecl D3DXShader__CProgram__CanVectorize_TraceMulAdd(unsigned int,double
   * __ptr64,double * __ptr64) __ptr64 */

uint __thiscall
D3DXShader__CProgram__CanVectorize_TraceMulAdd
          (CProgram *self,uint param_1,double *param_2,double *param_3)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  double dVar10;
  
  lVar3 = *(longlong *)(self->field_0x20 + (ulonglong)param_1 * 8);
  if ((*(int *)(lVar3 + 0x48) != -1) && (*(int *)(lVar3 + 8) == -1)) {
    puVar4 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar3 + 0x48) * 8);
    uVar6 = *puVar4 & 0xfff00000;
    if (uVar6 == 0x10100000) {
      uVar6 = 0;
      if (puVar4[4] != 0) {
        puVar5 = *(uint **)(puVar4 + 6);
        do {
          if (*puVar5 == param_1) break;
          uVar6 = uVar6 + 1;
          puVar5 = puVar5 + 1;
        } while (uVar6 < puVar4[4]);
      }
      if (param_2 != (double *)0x0) {
        *param_2 = -*param_2;
      }
      return *(uint *)(*(longlong *)(puVar4 + 2) + (ulonglong)uVar6 * 4);
    }
    if ((uVar6 + 0xdfc00000 & 0xffefffff) == 0) {
      uVar1 = puVar4[4];
      uVar9 = 0;
      if (uVar1 != 0) {
        puVar5 = *(uint **)(puVar4 + 6);
        do {
          if (*puVar5 == param_1) break;
          uVar7 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar7;
          puVar5 = puVar5 + 1;
        } while (uVar7 < uVar1);
      }
      for (uVar7 = 0; iVar8 = (int)uVar9, uVar7 < 2; uVar7 = uVar7 + 1) {
        uVar2 = *(uint *)(*(longlong *)(puVar4 + 2) + (ulonglong)(uVar1 * uVar7 + iVar8) * 4);
        lVar3 = *(longlong *)
                 (self->field_0x20 +
                 (ulonglong)
                 *(uint *)(*(longlong *)(puVar4 + 2) + (ulonglong)((1 - uVar7) * uVar1 + iVar8) * 4)
                 * 8);
        if (((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar3 + 4) * 8) + 8) &
             0x100) != 0) && (*(int *)(lVar3 + 8) == -1)) {
          if (param_2 != (double *)0x0) {
            dVar10 = *(double *)(lVar3 + 0x20) * *param_2;
            if (uVar6 == 0x20500000) {
              *param_2 = dVar10;
            }
            else {
              *param_3 = dVar10 + *param_3;
            }
          }
          return uVar2;
        }
      }
      if ((uVar6 == 0x20400000) &&
         (*(int *)(*(longlong *)(puVar4 + 2) + uVar9 * 4) ==
          *(int *)(*(longlong *)(puVar4 + 2) + (ulonglong)(uVar1 + iVar8) * 4))) {
        if (param_2 != (double *)0x0) {
          *param_2 = *param_2 + *param_2;
        }
        return *(uint *)(*(longlong *)(puVar4 + 2) + uVar9 * 4);
      }
    }
  }
  return 0xffffffff;
}

// ==========================================================================
// D3DXShader__CProgram__CombineInstructions
// Address: 18014d83c   Size: 4275 bytes
// Mangled: ?CombineInstructions@CProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CProgram__CombineInstructions(void) __ptr64 */

long __thiscall D3DXShader__CProgram__CombineInstructions(CProgram *self)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  CInstruction *pCVar8;
  longlong lVar9;
  uint *puVar10;
  undefined1 auVar11[16];
  undefined1 auVar12[16];
  bool bVar13;
  bool bVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  __uint64 _Var20;
  void *_Dst;
  size_t sVar21;
  CInstruction *pCVar22;
  longlong *plVar23;
  CProgram *pCVar24;
  void *pvVar25;
  uint uVar26;
  uint uVar27;
  CD3DXNEW *pCVar28;
  longlong lVar29;
  CInstruction *pCVar30;
  CInstruction **_Src;
  CInstruction *pCVar31;
  uint *puVar32;
  uint uVar33;
  uint uVar34;
  ulonglong uVar35;
  size_t sVar36;
  ulonglong uVar37;
  uint uVar38;
  ulonglong uVar39;
  CInstruction *this_00;
  bool bVar40;
  undefined1 auStackY_158[32];
  uint local_118;
  int local_e0;
  CD3DXNEW local_b8 [16];
  CInstruction *local_a8 [2];
  CD3DXNEW local_98 [16];
  CInstruction *local_88 [2];
  CD3DXNEW local_78 [16];
  CD3DXNEW local_68 [16];
  CD3DXNEW local_58 [16];
  uint local_48 [4];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_158;
  if ((*(byte *)((longlong)&self->field_0xf0 + 4) & 4) != 0) {
    uVar16 = 1;
    goto LAB_18014e8c2;
  }
  uVar39 = 0;
  uVar37 = 0;
  bVar14 = false;
  if (*(int *)&self->field_0x8 != 0) {
    do {
      lVar29 = uVar37 * 8;
      uVar26 = (int)uVar37 + 1;
      uVar37 = (ulonglong)uVar26;
      *(undefined4 *)(*(longlong *)(self->field_0x18 + lVar29) + 0x14) = 0;
    } while (uVar26 < *(uint *)&self->field_0x8);
  }
  uVar37 = 0;
  if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
    do {
      lVar29 = *(longlong *)(self->field_0x20 + uVar37 * 8);
      uVar26 = *(uint *)(lVar29 + 4);
      if (((*(uint *)((longlong)&self->field_0x88 + 4) != uVar26) &&
          (lVar7 = *(longlong *)(self->field_0x18 + (ulonglong)uVar26 * 8),
          (*(uint *)(lVar7 + 8) & 0x402) == 2)) &&
         (uVar26 = *(int *)(lVar29 + 0xc) + 1, *(uint *)(lVar7 + 0x14) < uVar26)) {
        *(uint *)(lVar7 + 0x14) = uVar26;
      }
      uVar26 = (int)uVar37 + 1;
      uVar37 = (ulonglong)uVar26;
    } while (uVar26 < *(uint *)((longlong)&self->field_0x8 + 4));
  }
  uVar26 = 0;
  if (*(int *)&self->field_0x8 != 0) {
    plVar23 = (longlong *)self->field_0x18;
    uVar37 = (ulonglong)*(uint *)&self->field_0x8;
    do {
      lVar29 = *plVar23;
      plVar23 = plVar23 + 1;
      uVar26 = uVar26 + *(int *)(lVar29 + 0x14);
      uVar37 = uVar37 - 1;
    } while (uVar37 != 0);
  }
  GhidraSub((void *)&(auVar11), 8, 8) = 0;
  GhidraSub((void *)&(auVar11), 0, 8) = CONCAT44(0,uVar26);
  pCVar28 = SUB168(ZEXT816(4) * auVar11,8);
  _Var20 = SUB168(ZEXT816(4) * auVar11,0);
  if (pCVar28 != (CD3DXNEW *)0x0) {
    _Var20 = 0xffffffffffffffff;
  }
  _Dst = operator_new(_Var20,pCVar28);
  if (_Dst == (void *)0x0) {
LAB_18014e8a9:
    uVar16 = 0x8007000e;
  }
  else {
    memset(_Dst,0,CONCAT44(0,uVar26) * 4);
    uVar35 = 0;
    uVar37 = 0;
    if (*(int *)&self->field_0x8 != 0) {
      lVar29 = self->field_0x18;
      do {
        lVar29 = *(longlong *)(lVar29 + uVar37 * 8);
        if (*(int *)(lVar29 + 0x14) == 0) {
          pvVar25 = (void *)0x0;
        }
        else {
          pvVar25 = (void *)((longlong)_Dst + uVar35 * 4);
        }
        *(void **)(lVar29 + 0x20) = pvVar25;
        lVar29 = self->field_0x18;
        lVar7 = uVar37 * 8;
        uVar26 = (int)uVar37 + 1;
        uVar37 = (ulonglong)uVar26;
        uVar35 = (ulonglong)(uint)((int)uVar35 + *(int *)(*(longlong *)(lVar29 + lVar7) + 0x14));
      } while (uVar26 < *(uint *)&self->field_0x8);
    }
    uVar37 = 0;
    if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
      do {
        lVar29 = *(longlong *)(self->field_0x20 + uVar37 * 8);
        if ((*(uint *)((longlong)&self->field_0x88 + 4) != *(uint *)(lVar29 + 4)) &&
           (lVar7 = *(longlong *)
                     (*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar29 + 4) * 8) + 0x20)
           , lVar7 != 0)) {
          uVar26 = *(int *)(lVar29 + 0x10) + 1;
          if (*(uint *)(lVar7 + (ulonglong)*(uint *)(lVar29 + 0xc) * 4) < uVar26) {
            *(uint *)(lVar7 + (ulonglong)*(uint *)(lVar29 + 0xc) * 4) = uVar26;
          }
        }
        uVar26 = (int)uVar37 + 1;
        uVar37 = (ulonglong)uVar26;
      } while (uVar26 < *(uint *)((longlong)&self->field_0x8 + 4));
    }
    uVar37 = 0;
    if (*(int *)&self->field_0x10 != 0) {
      do {
        puVar32 = *(uint **)(self->field_0x28 + uVar37 * 8);
        if ((((*puVar32 & 0xf0000000) == 0x60000000) || ((*puVar32 & 0xfff00000) == 0x11000000)) &&
           (uVar35 = 0, puVar32[1] != 0)) {
          do {
            lVar29 = *(longlong *)
                      (self->field_0x20 +
                      (ulonglong)*(uint *)(*(longlong *)(puVar32 + 2) + uVar35 * 4) * 8);
            lVar7 = *(longlong *)
                     (*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar29 + 4) * 8) + 0x20)
            ;
            if (lVar7 != 0) {
              *(undefined4 *)(lVar7 + (ulonglong)*(uint *)(lVar29 + 0xc) * 4) = 4;
            }
            uVar26 = (int)uVar35 + 1;
            uVar35 = (ulonglong)uVar26;
          } while (uVar26 < puVar32[1]);
        }
        uVar26 = (int)uVar37 + 1;
        uVar37 = (ulonglong)uVar26;
      } while (uVar26 < *(uint *)&self->field_0x10);
    }
    if (((*(uint *)(self->pad_0x58 + 0x2c) & 4) == 0) &&
       ((*(uint *)(self->pad_0x58 + 0x2c) & 2) == 0)) {
      ReadWriteInfo(self);
      while (uVar26 = (uint)uVar39, uVar26 < *(uint *)&self->field_0x10) {
        lVar29 = self->field_0x28;
        pCVar8 = *(CInstruction **)(lVar29 + uVar39 * 8);
        if (*(int *)pCVar8->pad_0x0 == 0x20400001) {
          lVar7 = *(longlong *)(self->field_0x20 + (ulonglong)*(uint *)pCVar8->field_0x8 * 8);
          if (((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar7 + 4) * 8) + 8)
               & 2) != 0) &&
             (lVar9 = *(longlong *)
                       (self->field_0x20 + (ulonglong)((uint *)pCVar8->field_0x8)[1] * 8),
             (*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar9 + 4) * 8) + 8) &
             2) != 0)) {
            puVar32 = *(uint **)(lVar29 + (ulonglong)*(uint *)(lVar7 + 0x48) * 8);
            puVar10 = *(uint **)(lVar29 + (ulonglong)*(uint *)(lVar9 + 0x48) * 8);
            if (((*puVar32 == 0x20500001) || ((*puVar32 & 0xfff00000) == 0x50000000)) &&
               ((*puVar10 == 0x20500001 || ((*puVar10 & 0xfff00000) == 0x50000000)))) {
              uVar16 = puVar10[1];
              uVar33 = (uVar16 >> 1) + (puVar32[1] >> 1);
              if (((~*(uint *)(self->pad_0x58 + 0x2c) & 0x20 | 0x40) >> 5 <= uVar33) && (uVar33 < 5)
                 ) {
                lVar29 = *(longlong *)(self->field_0x20 + (ulonglong)**(uint **)(puVar32 + 6) * 8);
                if ((((uVar26 == *(uint *)(lVar29 + 0x54)) && (uVar26 == *(uint *)(lVar29 + 0x58)))
                    && (lVar29 = *(longlong *)
                                  (self->field_0x20 + (ulonglong)**(uint **)(puVar10 + 6) * 8),
                       uVar26 == *(uint *)(lVar29 + 0x54))) && (uVar26 == *(uint *)(lVar29 + 0x58)))
                {
                  sVar36 = (ulonglong)(puVar32[1] >> 1) * 4;
                  memcpy(local_b8,*(void **)(puVar32 + 2),sVar36);
                  sVar21 = (ulonglong)(uVar16 >> 1) * 4;
                  memcpy(local_b8 + sVar36,*(void **)(puVar10 + 2),sVar21);
                  memcpy(local_a8,(void *)(*(longlong *)(puVar32 + 2) + sVar36),sVar36);
                  memcpy((void *)((longlong)local_a8 + sVar36),
                         (void *)(*(longlong *)(puVar10 + 2) + sVar21),sVar21);
                  iVar15 = CanVectorize(self,(uint *)local_b8,uVar33,(uint *)0x0,(uint *)0x0,pCVar8,
                                        0,0xffffffff);
                  if (iVar15 == 0) {
LAB_18014dc5a:
                    memcpy(local_98,*(void **)(puVar32 + 2),sVar36);
                    memcpy(local_98 + sVar36,(void *)(*(longlong *)(puVar10 + 2) + sVar21),sVar21);
                    memcpy(local_88,(void *)(*(longlong *)(puVar32 + 2) + sVar36),sVar36);
                    memcpy((void *)((longlong)local_88 + sVar36),*(void **)(puVar10 + 2),sVar21);
                    iVar15 = CanVectorize(self,(uint *)local_98,uVar33,(uint *)0x0,(uint *)0x0,
                                          pCVar8,0,0xffffffff);
                    if (iVar15 != 0) {
                      pCVar28 = (CD3DXNEW *)local_88;
                      pCVar24 = self;
                      iVar15 = CanVectorize(self,(uint *)pCVar28,uVar33,(uint *)0x0,(uint *)0x0,
                                            pCVar8,0,0xffffffff);
                      if (iVar15 != 0) {
                        bVar40 = true;
                        goto LAB_18014dd19;
                      }
                    }
                  }
                  else {
                    pCVar28 = (CD3DXNEW *)local_a8;
                    pCVar24 = self;
                    iVar15 = CanVectorize(self,(uint *)pCVar28,uVar33,(uint *)0x0,(uint *)0x0,pCVar8
                                          ,0,0xffffffff);
                    if (iVar15 == 0) goto LAB_18014dc5a;
                    bVar40 = false;
LAB_18014dd19:
                    pCVar22 = CInstruction__operator_new((__uint64)pCVar24,pCVar28);
                    if (pCVar22 == (CInstruction *)0x0) goto LAB_18014e8a9;
                    *(undefined4 *)pCVar22->pad_0x0 = 0;
                    *(undefined4 *)(pCVar22->pad_0x0 + 4) = 0;
                    pCVar22->field_0x8 = 0;
                    *(undefined4 *)&pCVar22->field_0x10 = 0;
                    uVar27 = uVar33 & 0xfffff | 0x50000000;
                    pCVar22->field_0x18 = 0;
                    *(undefined4 *)pCVar22->pad_0x20 = 0;
                    *(undefined8 *)(pCVar22->pad_0x20 + 8) = 0;
                    *(undefined4 *)(pCVar22->pad_0x20 + 0x10) = 0;
                    *(undefined8 *)(pCVar22->pad_0x20 + 0x18) = 0;
                    *(undefined4 *)&pCVar22->field_0x40 = 0;
                    *(undefined4 *)((longlong)&pCVar22->field_0x40 + 4) = 0;
                    *(undefined4 *)&pCVar22->field_0x48 = 0;
                    *(undefined4 *)((longlong)&pCVar22->field_0x48 + 4) = 0xffffffff;
                    *(undefined4 *)pCVar22->pad_0x50 = 0xffffffff;
                    *(undefined4 *)(pCVar22->pad_0x50 + 4) = 0;
                    pCVar22->field_0x58 = 0;
                    uVar16 = CInstruction__Initialize(pCVar22,uVar27,uVar33 * 2,1,0);
                    if ((int)uVar16 < 0) goto LAB_18014de29;
                    pCVar30 = pCVar8;
                    uVar16 = CInstruction__Instance(pCVar22,pCVar8);
                    uVar27 = (uint)pCVar30;
                    if ((int)uVar16 < 0) goto LAB_18014de29;
                    sVar36 = (ulonglong)uVar33 * 4;
                    *(undefined4 *)pCVar22->field_0x18 = *(undefined4 *)pCVar8->field_0x18;
                    pCVar28 = local_98;
                    if (!bVar40) {
                      pCVar28 = local_b8;
                    }
                    memcpy((void *)pCVar22->field_0x8,pCVar28,sVar36);
                    _Src = local_88;
                    if (!bVar40) {
                      _Src = local_a8;
                    }
                    memcpy((void *)(pCVar22->field_0x8 + sVar36),_Src,sVar36);
                    *(CInstruction **)(self->field_0x28 + uVar39 * 8) = pCVar22;
                    CInstruction___scalar_deleting_destructor_(pCVar8,(uint)_Src);
                    *puVar32 = 0;
                    *puVar10 = 0;
                  }
                }
              }
            }
          }
        }
        uVar39 = (ulonglong)(uVar26 + 1);
      }
    }
    bVar40 = false;
    ReadWriteInfo(self);
    for (uVar37 = 0; uVar26 = (uint)uVar37, uVar26 < *(uint *)&self->field_0x10;
        uVar37 = (ulonglong)((int)uVar37 + 1)) {
      pCVar8 = *(CInstruction **)(self->field_0x28 + uVar37 * 8);
      if ((*(uint *)pCVar8->pad_0x0 & 0xf0000000) + 0xf0000000 < 0x30000001) {
        if ((*(uint *)pCVar8->pad_0x0 & 0xfff00000) != 0x10000000) {
          if (((*(uint *)(self->pad_0x58 + 0x2c) & 4) != 0) ||
             ((*(uint *)(self->pad_0x58 + 0x2c) & 2) != 0)) goto LAB_18014e88d;
        }
        pCVar22 = pCVar8;
        iVar15 = CInstruction__IsFlowControl(pCVar8);
        if (iVar15 == 0) {
          uVar33 = *(uint *)(*(longlong *)
                              (self->field_0x20 + (ulonglong)*(uint *)pCVar22->field_0x18 * 8) + 4);
          lVar29 = *(longlong *)(*(longlong *)(self->field_0x18 + (ulonglong)uVar33 * 8) + 0x20);
          if (lVar29 != 0) {
            uVar3 = *(uint *)&self->field_0x10;
            uVar39 = 0;
            local_e0 = 0;
            if (*(int *)(pCVar22->pad_0x0 + 4) != 0) {
              puVar32 = (uint *)pCVar22->field_0x8;
              uVar35 = (ulonglong)*(uint *)(pCVar22->pad_0x0 + 4);
              do {
                uVar16 = *puVar32;
                if (uVar16 != 0xffffffff) {
                  do {
                    lVar7 = *(longlong *)(self->field_0x20 + (ulonglong)uVar16 * 8);
                    if (((*(byte *)(*(longlong *)
                                     (self->field_0x18 + (ulonglong)*(uint *)(lVar7 + 4) * 8) + 8) &
                         2) != 0) && (uVar16 = *(int *)(lVar7 + 0x48) + 1, (uint)uVar39 < uVar16)) {
                      uVar39 = (ulonglong)uVar16;
                    }
                    uVar16 = *(uint *)(lVar7 + 8);
                  } while (uVar16 != 0xffffffff);
                  local_e0 = (int)uVar39;
                }
                puVar32 = puVar32 + 1;
                uVar35 = uVar35 - 1;
              } while (uVar35 != 0);
            }
            local_118 = uVar3;
            if (*(int *)&pCVar22->field_0x10 != 0) {
              puVar32 = (uint *)pCVar22->field_0x18;
              uVar35 = (ulonglong)*(uint *)&pCVar22->field_0x10;
              do {
                lVar7 = *(longlong *)(self->field_0x20 + (ulonglong)*puVar32 * 8);
                uVar16 = *(uint *)(lVar7 + 0x54);
                uVar27 = *(uint *)(lVar7 + 8);
                if (local_118 <= uVar16) {
                  uVar16 = local_118;
                }
                local_118 = uVar16;
                if (uVar27 != 0xffffffff) {
                  do {
                    lVar7 = *(longlong *)(self->field_0x20 + (ulonglong)uVar27 * 8);
                    if (((*(byte *)(*(longlong *)
                                     (self->field_0x18 + (ulonglong)*(uint *)(lVar7 + 4) * 8) + 8) &
                         2) != 0) && (uVar16 = *(int *)(lVar7 + 0x48) + 1, (uint)uVar39 < uVar16)) {
                      uVar39 = (ulonglong)uVar16;
                    }
                    uVar27 = *(uint *)(lVar7 + 8);
                  } while (uVar27 != 0xffffffff);
                  local_e0 = (int)uVar39;
                }
                puVar32 = puVar32 + 1;
                uVar35 = uVar35 - 1;
              } while (uVar35 != 0);
            }
LAB_18014dfbf:
            uVar38 = (uint)uVar39;
            if (uVar38 < local_118) {
              if (uVar26 == uVar38) goto LAB_18014e54a;
              local_88[0] = *(CInstruction **)(self->field_0x28 + uVar39 * 8);
              if (uVar26 < uVar38) {
                pCVar30 = pCVar22;
                this_00 = local_88[0];
              }
              else {
                pCVar30 = local_88[0];
                this_00 = pCVar22;
              }
              if (((*(uint *)this_00->pad_0x0 ^ *(uint *)pCVar30->pad_0x0) & 0xfff00000) != 0)
              goto LAB_18014e54a;
              lVar7 = *(longlong *)(self->field_0x20 + (ulonglong)*(uint *)pCVar30->field_0x18 * 8);
              lVar9 = *(longlong *)(self->field_0x20 + (ulonglong)*(uint *)this_00->field_0x18 * 8);
              if ((((*(uint *)(lVar9 + 4) != *(uint *)(lVar7 + 4)) ||
                   (*(int *)(lVar9 + 8) != *(int *)(lVar7 + 8))) ||
                  (*(int *)(lVar9 + 0x14) != *(int *)(lVar7 + 0x14))) ||
                 (*(int *)(lVar9 + 0x18) != *(int *)(lVar7 + 0x18))) goto LAB_18014e54a;
              uVar16 = *(uint *)&pCVar30->field_0x10;
              iVar15 = *(int *)(pCVar30->pad_0x0 + 4);
              iVar4 = *(int *)(this_00->pad_0x0 + 4);
              local_a8[0] = (CInstruction *)CONCAT44(GhidraSub((void *)&(local_a8[0]), 4, 4),*(int *)&this_00->field_0x10)
              ;
              uVar1 = *(int *)&this_00->field_0x10 + uVar16;
              if (4 < uVar1) goto LAB_18014e54a;
              uVar5 = *(uint *)(lVar9 + 0xc);
              uVar6 = *(uint *)(lVar7 + 0xc);
              if ((uVar5 != uVar6) &&
                 ((((*(uint *)(self->pad_0x58 + 0x2c) & 4) != 0 ||
                   ((*(uint *)(self->pad_0x58 + 0x2c) & 2) != 0)) ||
                  (((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar9 + 4) * 8)
                              + 8) & 0x20) != 0 ||
                   (4 < (uint)(*(int *)(lVar29 + (ulonglong)uVar6 * 4) +
                              *(int *)(lVar29 + (ulonglong)uVar5 * 4)))))))) goto LAB_18014e54a;
              uVar27 = *(uint *)this_00->pad_0x0;
              uVar34 = uVar38;
              if (uVar26 < uVar38) {
                uVar34 = uVar26;
              }
              pCVar28 = (CD3DXNEW *)0xfff00000;
              bVar40 = false;
              bVar13 = false;
              if (((uVar27 & 0xfff00000) != 0x10000000) && ((uVar27 & 0xfff00000) != 0x10100000)) {
                uVar27 = uVar27 & 0xf0000000;
                if (uVar27 == 0x10000000) {
                  memcpy(local_b8,(void *)pCVar30->field_0x8,(ulonglong)uVar16 * 4);
                  memcpy(local_b8 + (ulonglong)uVar16 * 4,(void *)this_00->field_0x8,
                         ((ulonglong)local_a8[0] & 0xffffffff) << 2);
                  pCVar28 = local_b8;
                  iVar17 = CanVectorize(self,(uint *)pCVar28,uVar1,(uint *)0x0,(uint *)0x0,pCVar30,0
                                        ,uVar34);
                  bVar40 = iVar17 != 0;
                  bVar13 = false;
LAB_18014e33e:
                  pCVar22 = pCVar8;
                  if (bVar40) goto LAB_18014e4f3;
                }
                else if (uVar27 == 0x20000000) {
                  sVar36 = (ulonglong)uVar16 * 4;
                  memcpy(local_b8,(void *)pCVar30->field_0x8,sVar36);
                  local_a8[0] = (CInstruction *)(((ulonglong)local_a8[0] & 0xffffffff) << 2);
                  memcpy(local_b8 + sVar36,(void *)this_00->field_0x8,(size_t)local_a8[0]);
                  memcpy(local_98,(void *)(pCVar30->field_0x8 + sVar36),sVar36);
                  memcpy(local_98 + sVar36,local_a8[0]->pad_0x0 + this_00->field_0x8,
                         (size_t)local_a8[0]);
                  iVar17 = CanVectorize(self,(uint *)local_b8,uVar1,(uint *)0x0,(uint *)0x0,pCVar30,
                                        0,uVar34);
                  pCVar28 = local_98;
                  iVar18 = CanVectorize(self,(uint *)pCVar28,uVar1,(uint *)0x0,(uint *)0x0,pCVar30,0
                                        ,uVar34);
                  if ((iVar17 != 0) && (iVar18 != 0)) {
                    bVar13 = false;
                    goto LAB_18014e4f3;
                  }
                  iVar17 = CInstruction__IsSymetric(this_00);
                  pCVar22 = pCVar8;
                  if (iVar17 != 0) {
                    memcpy(local_78,(void *)pCVar30->field_0x8,sVar36);
                    memcpy(local_78 + (ulonglong)uVar16 * 4,
                           local_a8[0]->pad_0x0 + this_00->field_0x8,(size_t)local_a8[0]);
                    memcpy(local_68,(void *)(pCVar30->field_0x8 + sVar36),sVar36);
                    memcpy(local_68 + sVar36,(void *)this_00->field_0x8,(size_t)local_a8[0]);
                    iVar17 = CanVectorize(self,(uint *)local_78,uVar1,(uint *)0x0,(uint *)0x0,
                                          pCVar30,0,uVar34);
                    pCVar28 = local_68;
                    iVar18 = CanVectorize(self,(uint *)pCVar28,uVar1,(uint *)0x0,(uint *)0x0,pCVar30
                                          ,0,uVar34);
                    if ((iVar17 != 0) && (iVar18 != 0)) {
                      bVar13 = true;
                      bVar40 = true;
                    }
                    goto LAB_18014e33e;
                  }
                }
                else if (uVar27 == 0x30000000) {
                  sVar36 = (ulonglong)uVar16 * 4;
                  memcpy(local_b8,(void *)pCVar30->field_0x8,sVar36);
                  sVar21 = ((ulonglong)local_a8[0] & 0xffffffff) * 4;
                  memcpy(local_b8 + sVar36,(void *)this_00->field_0x8,sVar21);
                  memcpy(local_98,(void *)(pCVar30->field_0x8 + sVar36),sVar36);
                  memcpy(local_98 + sVar36,(void *)(this_00->field_0x8 + sVar21),sVar21);
                  memcpy(local_58,(void *)(pCVar30->field_0x8 + (ulonglong)(uVar16 * 2) * 4),sVar36)
                  ;
                  memcpy(local_58 + sVar36,
                         (void *)(this_00->field_0x8 + (ulonglong)(uint)((int)local_a8[0] * 2) * 4),
                         sVar21);
                  iVar17 = CanVectorize(self,(uint *)local_b8,uVar1,(uint *)0x0,(uint *)0x0,pCVar30,
                                        0,uVar34);
                  iVar18 = CanVectorize(self,(uint *)local_98,uVar1,(uint *)0x0,(uint *)0x0,pCVar30,
                                        0,uVar34);
                  pCVar28 = local_58;
                  iVar19 = CanVectorize(self,(uint *)local_58,uVar1,(uint *)0x0,(uint *)0x0,pCVar30,
                                        0,uVar34);
                  pCVar22 = pCVar8;
                  if (((iVar17 != 0) && (iVar18 != 0)) && (iVar19 != 0)) goto LAB_18014e4ef;
                }
LAB_18014e51e:
                while( true ) {
                  uVar38 = (uint)uVar39;
                  if (*(uint *)&self->field_0x10 <= uVar3) break;
                  uVar16 = *(uint *)&self->field_0x10 - 1;
                  *(uint *)&self->field_0x10 = uVar16;
                  pCVar30 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar16 * 8);
                  if (pCVar30 != (CInstruction *)0x0) {
                    CInstruction___scalar_deleting_destructor_(pCVar30,(uint)pCVar28);
                  }
                }
                goto LAB_18014e54a;
              }
              pCVar28 = (CD3DXNEW *)self->field_0x20;
              lVar7 = *(longlong *)(pCVar28 + (ulonglong)*(uint *)this_00->field_0x8 * 8);
              lVar9 = *(longlong *)(pCVar28 + (ulonglong)*(uint *)pCVar30->field_0x8 * 8);
              if (((*(int *)(lVar7 + 4) != *(int *)(lVar9 + 4)) ||
                  (*(int *)(lVar7 + 8) != *(int *)(lVar9 + 8))) ||
                 (*(int *)(lVar7 + 0xc) != *(int *)(lVar9 + 0xc))) goto LAB_18014e51e;
              memcpy(local_b8,(uint *)pCVar30->field_0x8,(ulonglong)uVar16 * 4);
              pCVar28 = (CD3DXNEW *)this_00->field_0x8;
              memcpy(local_b8 + (ulonglong)uVar16 * 4,pCVar28,
                     ((ulonglong)local_a8[0] & 0xffffffff) << 2);
LAB_18014e4ef:
              bVar13 = false;
LAB_18014e4f3:
              if (uVar5 != uVar6) {
                uVar16 = *(int *)(lVar29 + (ulonglong)uVar6 * 4) +
                         *(int *)(lVar29 + (ulonglong)uVar5 * 4);
                pCVar28 = (CD3DXNEW *)(ulonglong)uVar16;
                pCVar22 = pCVar8;
                if (4 < uVar16) goto LAB_18014e51e;
              }
              pCVar22 = CInstruction__operator_new((ulonglong)uVar5,pCVar28);
              if (pCVar22 == (CInstruction *)0x0) goto LAB_18014e8a9;
              *(undefined8 *)pCVar22->pad_0x0 = 0;
              pCVar22->field_0x40 = 0;
              pCVar22->field_0x8 = 0;
              *(undefined4 *)&pCVar22->field_0x10 = 0;
              pCVar22->field_0x18 = 0;
              *(undefined4 *)pCVar22->pad_0x20 = 0;
              *(undefined8 *)(pCVar22->pad_0x20 + 8) = 0;
              *(undefined4 *)(pCVar22->pad_0x20 + 0x10) = 0;
              *(undefined8 *)(pCVar22->pad_0x20 + 0x18) = 0;
              *(undefined4 *)&pCVar22->field_0x48 = 0;
              *(undefined4 *)((longlong)&pCVar22->field_0x48 + 4) = 0xffffffff;
              *(undefined4 *)pCVar22->pad_0x50 = 0xffffffff;
              *(undefined4 *)(pCVar22->pad_0x50 + 4) = 0;
              pCVar22->field_0x58 = 0;
              uVar27 = (uVar1 ^ *(uint *)this_00->pad_0x0) & 0xfffff ^ *(uint *)this_00->pad_0x0;
              uVar16 = CInstruction__Initialize(pCVar22,uVar27,iVar15 + iVar4,uVar1,0);
              if (-1 < (int)uVar16) {
                pCVar31 = this_00;
                uVar16 = CInstruction__Instance(pCVar22,this_00);
                uVar27 = (uint)pCVar31;
                if (-1 < (int)uVar16) {
                  if (uVar5 != uVar6) {
                    uVar37 = 0;
                    if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
                      do {
                        lVar7 = *(longlong *)(self->field_0x20 + uVar37 * 8);
                        if ((uVar33 == *(uint *)(lVar7 + 4)) && (uVar5 == *(uint *)(lVar7 + 0xc))) {
                          *(uint *)(lVar7 + 0xc) = uVar6;
                          *(int *)(lVar7 + 0x10) =
                               *(int *)(lVar7 + 0x10) + *(int *)(lVar29 + (ulonglong)uVar6 * 4);
                        }
                        uVar26 = (int)uVar37 + 1;
                        uVar37 = (ulonglong)uVar26;
                      } while (uVar26 < *(uint *)((longlong)&self->field_0x8 + 4));
                    }
                    piVar2 = (int *)(lVar29 + (ulonglong)uVar6 * 4);
                    *piVar2 = *piVar2 + *(int *)(lVar29 + (ulonglong)uVar5 * 4);
                    *(undefined4 *)(lVar29 + (ulonglong)uVar5 * 4) = 0;
                  }
                  memcpy((void *)pCVar22->field_0x18,(void *)pCVar30->field_0x18,
                         (ulonglong)*(uint *)&pCVar30->field_0x10 << 2);
                  memcpy((void *)(pCVar22->field_0x18 + (ulonglong)*(uint *)&pCVar30->field_0x10 * 4
                                 ),(void *)this_00->field_0x18,
                         (ulonglong)*(uint *)&this_00->field_0x10 << 2);
                  if ((*(uint *)this_00->pad_0x0 & 0xf0000000) == 0x10000000) {
                    memcpy((void *)pCVar22->field_0x8,local_b8,(ulonglong)uVar1 << 2);
                  }
                  uVar26 = *(uint *)this_00->pad_0x0 & 0xf0000000;
                  if (uVar26 == 0x20000000) {
                    sVar36 = (ulonglong)uVar1 * 4;
                    pCVar28 = local_78;
                    if (!bVar13) {
                      pCVar28 = local_b8;
                    }
                    memcpy((void *)pCVar22->field_0x8,pCVar28,sVar36);
                    pCVar28 = local_68;
                    if (!bVar13) {
                      pCVar28 = local_98;
                    }
                    pvVar25 = (void *)(pCVar22->field_0x8 + sVar36);
LAB_18014e746:
                    memcpy(pvVar25,pCVar28,sVar36);
                  }
                  else if (uVar26 == 0x30000000) {
                    sVar36 = (ulonglong)uVar1 * 4;
                    memcpy((void *)pCVar22->field_0x8,local_b8,sVar36);
                    memcpy((void *)(pCVar22->field_0x8 + sVar36),local_98,sVar36);
                    pvVar25 = (void *)(pCVar22->field_0x8 + (ulonglong)(uVar1 * 2) * 4);
                    pCVar28 = local_58;
                    goto LAB_18014e746;
                  }
                  uVar33 = *(uint *)(pCVar8->pad_0x0 + 4) / (*(uint *)pCVar8->pad_0x0 & 0xfffff);
                  puVar32 = (uint *)pCVar22->field_0x18;
                  SwizzleParameter(self,puVar32,local_48,uVar1,1);
                  uVar26 = (uint)puVar32;
                  uVar16 = 0;
                  if (uVar33 != 0) {
                    do {
                      puVar32 = (uint *)(pCVar22->field_0x8 +
                                        (ulonglong)(uVar16 * *(int *)&pCVar22->field_0x10) * 4);
                      SwizzleParameter(self,puVar32,local_48,uVar1,0);
                      uVar26 = (uint)puVar32;
                      uVar16 = uVar16 + 1;
                    } while (uVar16 < uVar33);
                  }
                  if (local_88[0] != (CInstruction *)0x0) {
                    CInstruction___scalar_deleting_destructor_(local_88[0],uVar26);
                  }
                  *(CInstruction **)(self->field_0x28 + uVar39 * 8) = pCVar22;
                  *(undefined4 *)pCVar8->pad_0x0 = 0;
                  *(undefined4 *)(pCVar8->pad_0x0 + 4) = 0;
                  *(undefined4 *)&pCVar8->field_0x10 = 0;
                  if (uVar3 < *(uint *)&self->field_0x10) {
                    uVar37 = CONCAT44(0,*(uint *)&self->field_0x10 - uVar3);
                    GhidraSub((void *)&(auVar12), 8, 8) = 0;
                    GhidraSub((void *)&(auVar12), 0, 8) = uVar37;
                    pCVar28 = SUB168(ZEXT816(8) * auVar12,8);
                    _Var20 = SUB168(ZEXT816(8) * auVar12,0);
                    if (pCVar28 != (CD3DXNEW *)0x0) {
                      _Var20 = 0xffffffffffffffff;
                    }
                    pvVar25 = operator_new(_Var20,pCVar28);
                    if (pvVar25 != (void *)0x0) {
                      memcpy(pvVar25,(void *)(self->field_0x28 + (ulonglong)uVar3 * 8),uVar37 * 8);
                      memmove((void *)(self->field_0x28 + (uVar37 + uVar39) * 8),
                              (void *)(self->field_0x28 + uVar39 * 8),
                              (ulonglong)(uVar3 - uVar38) << 3);
                      memcpy((void *)(self->field_0x28 + uVar39 * 8),pvVar25,uVar37 * 8);
                      BasePrivate__Delete(pvVar25);
                      goto LAB_18014e870;
                    }
                    goto LAB_18014e8a9;
                  }
LAB_18014e870:
                  ReadWriteInfo(self);
                  uVar37 = (ulonglong)(local_e0 - 1);
                  bVar14 = true;
                  bVar40 = true;
                  goto LAB_18014e88d;
                }
              }
              goto LAB_18014de29;
            }
            bVar40 = bVar14;
          }
        }
      }
LAB_18014e88d:
    }
    uVar16 = (uint)!bVar40;
  }
  goto LAB_18014e8af;
LAB_18014e54a:
  uVar39 = (ulonglong)(uVar38 + 1);
  goto LAB_18014dfbf;
LAB_18014de29:
  CInstruction___scalar_deleting_destructor_(pCVar22,uVar27);
LAB_18014e8af:
  BasePrivate__Delete(_Dst);
LAB_18014e8c2:
  return uVar16;
}

// ==========================================================================
// D3DXShader__CProgram__CombinePools
// Address: 18014e8f8   Size: 420 bytes
// Mangled: ?CombinePools@CProgram@D3DXShader@@AEAAJIKK@Z
// ==========================================================================
/* private: long __cdecl D3DXShader__CProgram__CombinePools(unsigned int,unsigned long,unsigned
   long) __ptr64 */

long __thiscall
D3DXShader__CProgram__CombinePools(CProgram *self,uint param_1,ulong param_2,ulong param_3)

{
  undefined8 *puVar1;
  uint *puVar2;
  longlong lVar3;
  longlong lVar4;
  bool bVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  int iVar9;
  longlong lVar10;
  
  uVar8 = 0;
  puVar1 = &self->field_0x18;
  lVar6 = *puVar1;
  lVar10 = lVar6;
  if (*(int *)&self->field_0x8 != 0) {
    do {
      lVar3 = *(longlong *)(lVar6 + uVar8 * 8);
      if ((*(uint *)(lVar3 + 8) & param_3) == 0 && (*(uint *)(lVar3 + 8) & param_2) == param_2) {
        *(undefined4 *)(lVar3 + 0xc) = 0;
        lVar6 = *puVar1;
        lVar10 = lVar6;
      }
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
    } while (uVar7 < *(uint *)&self->field_0x8);
  }
  uVar8 = 0;
  if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
    lVar6 = *puVar1;
    lVar10 = lVar6;
    do {
      lVar3 = *(longlong *)(self->field_0x20 + uVar8 * 8);
      lVar4 = *(longlong *)(lVar6 + (ulonglong)*(uint *)(lVar3 + 4) * 8);
      if ((*(uint *)(lVar4 + 8) & param_3) == 0 && (*(uint *)(lVar4 + 8) & param_2) == param_2) {
        uVar7 = *(int *)(lVar3 + 0xc) + 1;
        if (*(uint *)(lVar4 + 0xc) <= uVar7) {
          *(uint *)(lVar4 + 0xc) = uVar7;
          lVar6 = self->field_0x18;
          lVar10 = lVar6;
        }
      }
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
    } while (uVar7 < *(uint *)((longlong)&self->field_0x8 + 4));
  }
  iVar9 = 0;
  bVar5 = false;
  uVar8 = 0;
  if (*(int *)&self->field_0x8 != 0) {
    do {
      lVar10 = self->field_0x18;
      lVar6 = *(longlong *)(lVar10 + uVar8 * 8);
      if ((*(uint *)(lVar6 + 8) & param_3) == 0 && (*(uint *)(lVar6 + 8) & param_2) == param_2) {
        *(int *)(lVar6 + 0x14) = iVar9;
        if ((*(uint *)(lVar6 + 8) & 0x400) != 0) {
          bVar5 = true;
        }
        *(uint *)(lVar6 + 0x1c) = param_1;
        iVar9 = iVar9 + *(int *)(lVar6 + 0xc);
        *(undefined4 *)(lVar6 + 0xc) = 0;
        lVar10 = self->field_0x18;
      }
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
    } while (uVar7 < *(uint *)&self->field_0x8);
  }
  uVar8 = 0;
  if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
    lVar6 = self->field_0x18;
    lVar10 = lVar6;
    do {
      lVar3 = *(longlong *)(self->field_0x20 + uVar8 * 8);
      lVar4 = *(longlong *)(lVar6 + (ulonglong)*(uint *)(lVar3 + 4) * 8);
      if ((*(uint *)(lVar4 + 8) & param_3) == 0 && (*(uint *)(lVar4 + 8) & param_2) == param_2) {
        *(undefined4 *)(lVar3 + 4) = *(undefined4 *)(lVar4 + 0x1c);
        *(int *)(lVar3 + 0xc) = *(int *)(lVar3 + 0xc) + *(int *)(lVar4 + 0x14);
        lVar6 = self->field_0x18;
        lVar10 = lVar6;
      }
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
    } while (uVar7 < *(uint *)((longlong)&self->field_0x8 + 4));
  }
  *(int *)(*(longlong *)(lVar10 + (ulonglong)param_1 * 8) + 0xc) = iVar9;
  if (bVar5) {
    puVar2 = (uint *)(*(longlong *)(self->field_0x18 + (ulonglong)param_1 * 8) + 8);
    *puVar2 = *puVar2 | 0x400;
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CProgram__CompactArguments
// Address: 18014eaa4   Size: 361 bytes
// Mangled: ?CompactArguments@CProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CProgram__CompactArguments(void) __ptr64 */

long __thiscall D3DXShader__CProgram__CompactArguments(CProgram *self)

{
  longlong lVar1;
  uint *puVar2;
  CArgument *this_00;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  int iVar10;
  
  uVar8 = 0;
  bVar3 = false;
  ReadWriteInfo(self);
  uVar5 = 0;
  bVar4 = false;
  if (*(int *)&self->field_0x8 != 0) {
    do {
      bVar3 = bVar4;
      lVar1 = *(longlong *)(self->field_0x18 + (ulonglong)uVar5 * 8);
      if (((*(uint *)(lVar1 + 8) >> 10 & 1) != 0) && (*(int *)(lVar1 + 0x34) == -1)) {
        bVar3 = true;
        *(uint *)(lVar1 + 8) = *(uint *)(lVar1 + 8) & 0xfffffbff;
      }
      uVar5 = uVar5 + 1;
      bVar4 = bVar3;
    } while (uVar5 < *(uint *)&self->field_0x8);
  }
  uVar6 = 0;
  uVar7 = 0;
  uVar5 = 0;
  if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
    do {
      puVar2 = *(uint **)(self->field_0x20 + uVar7 * 8);
      uVar5 = *puVar2;
      if (puVar2[0x15] == 0xffffffff) {
        if (((uVar5 >> 0x1c & 1) != 0) ||
           (iVar10 = -1,
           uVar9 = *(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)puVar2[1] * 8) + 8),
           (uVar9 >> 0xb & 1) != 0 && (uVar9 & 0x300) != 0)) {
          puVar2[0x15] = 1;
          *puVar2 = uVar5 | 0x10000000;
          iVar10 = 1;
        }
        if ((iVar10 != -1) || (puVar2[0x12] != 0xffffffff)) goto LAB_18014eb7a;
        uVar5 = 0xffffffff;
      }
      else {
        *puVar2 = uVar5 & 0xefffffff;
LAB_18014eb7a:
        uVar5 = uVar6;
        uVar6 = uVar6 + 1;
      }
      puVar2[0xc] = uVar5;
      uVar9 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar9;
      uVar5 = *(uint *)((longlong)&self->field_0x8 + 4);
    } while (uVar9 < uVar5);
  }
  if (uVar6 == uVar5) {
    uVar5 = (uint)!bVar3;
  }
  else {
    RemapArguments(self);
    uVar7 = 0;
    uVar5 = 0;
    if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
      do {
        uVar6 = (uint)uVar7;
        this_00 = *(CArgument **)(self->field_0x20 + uVar7 * 8);
        if ((*(int *)((longlong)&this_00->field_0x50 + 4) == -1) &&
           (*(int *)&this_00->field_0x48 == -1)) {
          CArgument___scalar_deleting_destructor_(this_00,uVar6);
        }
        else {
          *(CArgument **)(self->field_0x20 + uVar8 * 8) = this_00;
          uVar8 = (ulonglong)((int)uVar8 + 1);
        }
        uVar5 = *(uint *)((longlong)&self->field_0x8 + 4);
        uVar7 = (ulonglong)(uVar6 + 1);
      } while (uVar6 + 1 < uVar5);
    }
    memset((void *)(self->field_0x20 + uVar8 * 8),0,(ulonglong)(uVar5 - (int)uVar8) << 3);
    uVar5 = 0;
    *(int *)((longlong)&self->field_0x8 + 4) = (int)uVar8;
  }
  return uVar5;
}

// ==========================================================================
// D3DXShader__CProgram__CompactInstructions
// Address: 18014ec14   Size: 117 bytes
// Mangled: ?CompactInstructions@CProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CProgram__CompactInstructions(void) __ptr64 */

long __thiscall D3DXShader__CProgram__CompactInstructions(CProgram *self)

{
  CInstruction *this_00;
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar3 = 0;
  uVar4 = 0;
  uVar1 = 0;
  uVar5 = 0;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      this_00 = *(CInstruction **)(self->field_0x28 + uVar3 * 8);
      if ((*(uint *)this_00->pad_0x0 & 0xfff00000) == 0) {
        CInstruction___scalar_deleting_destructor_(this_00,(uint)uVar3);
        uVar6 = uVar5;
      }
      else {
        uVar6 = (ulonglong)((int)uVar5 + 1);
        *(CInstruction **)(self->field_0x28 + uVar5 * 8) = this_00;
      }
      uVar4 = (uint)uVar6;
      uVar1 = *(uint *)&self->field_0x10;
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
      uVar5 = uVar6;
    } while (uVar2 < uVar1);
  }
  if (uVar4 != uVar1) {
    memset((void *)(self->field_0x28 + (ulonglong)uVar4 * 8),0,(ulonglong)(uVar1 - uVar4) << 3);
    *(uint *)&self->field_0x10 = uVar4;
  }
  return (long)(uVar4 == uVar1);
}

// ==========================================================================
// D3DXShader__CProgram__CompactLiterals
// Address: 18014ec90   Size: 1056 bytes
// Mangled: ?CompactLiterals@CProgram@D3DXShader@@AEAAJPEAI00@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: long __cdecl D3DXShader__CProgram__CompactLiterals(unsigned int * __ptr64,unsigned int *
   __ptr64,unsigned int * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CProgram__CompactLiterals(CProgram *self,uint *param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  double dVar13;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined1 auVar14[16];
  undefined1 auVar15[16];
  undefined1 auStackY_b8[32];
  int iVar16;
  uint local_68 [4];
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStackY_b8;
  uVar4 = 0;
  uVar8 = 0;
  puVar1 = param_2;
  do {
    if (*puVar1 == 0xffffffff) break;
    uVar4 = uVar4 + 1;
    uVar8 = uVar8 + 1;
    puVar1 = puVar1 + 1;
  } while (uVar8 < 4);
  if (uVar4 == 0) {
    return 0;
  }
  uVar2 = 0;
  if (((*(uint *)(self->pad_0x58 + 0x2c) & 2) == 0) && ((*(uint *)(self->pad_0x58 + 0x2c) & 4) == 0)
     ) {
    if (uVar4 != 0) {
      memset(param_3,0,(ulonglong)uVar4 << 2);
    }
    goto LAB_18014ed1f;
  }
  uVar8 = 1;
  bVar12 = uVar4 == 1;
  if (1 < uVar4) {
    puVar1 = param_2;
    do {
      puVar1 = puVar1 + 1;
      dVar13 = CompactLiterals_GetValue(self,*param_2);
      GhidraSub((void *)&(auVar14), 8, 4) = (int)extraout_XMM0_Qb;
      GhidraSub((void *)&(auVar14), 0, 8) = dVar13;
      GhidraSub((void *)&(auVar14), 12, 4) = (int)((ulonglong)extraout_XMM0_Qb >> 0x20);
      dVar13 = CompactLiterals_GetValue(self,*puVar1);
      if (GhidraSub((void *)&(auVar14), 0, 8) != dVar13) break;
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar4);
    bVar12 = uVar8 == uVar4;
  }
  uVar8 = (uint)uVar2;
  if (bVar12) {
    *param_3 = *param_3 & uVar8;
    uVar4 = 1;
LAB_18014edfe:
    uVar3 = (ulonglong)uVar4;
    puVar1 = param_3;
    do {
      uVar8 = *puVar1;
      puVar1 = puVar1 + 1;
      uVar8 = (int)uVar2 + (uint)(uVar8 == 0);
      uVar2 = (ulonglong)uVar8;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  else if (uVar4 != 0) goto LAB_18014edfe;
  if (((self->pad_0x58[0x2c] & 4) != 0) && (uVar8 != 0)) {
    if (1 < uVar8) {
      return -0x7fffbffb;
    }
    for (uVar2 = 0; (uint)uVar2 < uVar4; uVar2 = (ulonglong)((uint)uVar2 + 1)) {
      if ((param_3[uVar2] & 8) != 0) {
        return -0x7fffbffb;
      }
      if (param_3[uVar2] == 0) {
        param_3[uVar2] = 8;
      }
    }
    uVar8 = 0;
  }
  uVar10 = 0;
  for (uVar2 = 0; (uint)uVar2 < uVar4; uVar2 = (ulonglong)((uint)uVar2 + 1)) {
    if ((param_3[uVar2] & uVar10) != 0) {
      return -0x7fffbffb;
    }
    uVar10 = uVar10 | param_3[uVar2];
  }
  iVar11 = 0;
  uVar9 = 0;
  do {
    iVar16 = iVar11 + 1;
    if ((uVar10 >> (uVar9 & 0x1f) & 1) == 0) {
      iVar16 = iVar11;
    }
    iVar11 = iVar16;
    uVar9 = uVar9 + 1;
  } while (uVar9 < 4);
  if (4 < iVar11 + uVar8) {
    return -0x7fffbffb;
  }
LAB_18014ed1f:
  uVar8 = 0;
  do {
    for (iVar11 = 1; -2 < iVar11; iVar11 = iVar11 + -2) {
      if (((self->pad_0x58[0x2c] & 0x10) == 0) || (iVar11 == 1)) {
        uVar10 = 0;
        local_68[0] = 0xffffffff;
        local_68[1] = 0xffffffff;
        local_68[2] = 0xffffffff;
        local_68[3] = 0xffffffff;
        if (uVar4 != 0) {
          lVar5 = (longlong)param_1 + ((ulonglong)(uVar8 * 4) * 4 - (longlong)local_68);
          puVar1 = param_2;
          do {
            uVar9 = *(uint *)(((longlong)param_3 - (longlong)param_2) + (longlong)puVar1);
            puVar7 = local_68;
            uVar6 = 0;
            do {
              if ((uVar9 >> (uVar6 & 0x1f) & 1) != 0) {
                if (*(int *)(lVar5 + (longlong)puVar7) == -1) {
                  *puVar7 = *puVar1;
                }
                else if (*(double *)
                          (*(longlong *)
                            (self->field_0x20 + (ulonglong)*(uint *)(lVar5 + (longlong)puVar7) * 8)
                          + 0x20) !=
                         (double)iVar11 *
                         *(double *)
                          (*(longlong *)(self->field_0x20 + (ulonglong)*puVar1 * 8) + 0x20)) {
                  if (uVar6 < 4) goto LAB_18014eef5;
                  break;
                }
              }
              uVar6 = uVar6 + 1;
              puVar7 = puVar7 + 1;
            } while (uVar6 < 4);
            uVar10 = uVar10 + 1;
            puVar1 = puVar1 + 1;
          } while (uVar10 < uVar4);
LAB_18014eef5:
          if (uVar10 < uVar4) goto LAB_18014efef;
        }
        uVar2 = 0;
        if (uVar4 != 0) {
          puVar1 = param_2;
          do {
            uVar10 = (uint)uVar2;
            if (*(int *)((longlong)puVar1 + ((longlong)param_3 - (longlong)param_2)) == 0) {
              uVar9 = 0;
              puVar7 = local_68;
              lVar5 = (longlong)param_1 + ((ulonglong)(uVar8 * 4) * 4 - (longlong)local_68);
              do {
                uVar10 = (uint)uVar2;
                if ((*(int *)((longlong)puVar7 + lVar5) != -1) &&
                   (*(double *)
                     (*(longlong *)
                       (self->field_0x20 + (ulonglong)*(uint *)((longlong)puVar7 + lVar5) * 8) +
                     0x20) == (double)iVar11 *
                              *(double *)
                               (*(longlong *)(self->field_0x20 + (ulonglong)*puVar1 * 8) + 0x20)))
                break;
                if (*puVar7 != 0xffffffff) {
                  dVar13 = CompactLiterals_GetValue(self,*puVar7);
                  GhidraSub((void *)&(auVar15), 8, 4) = (int)extraout_XMM0_Qb_00;
                  GhidraSub((void *)&(auVar15), 0, 8) = dVar13;
                  GhidraSub((void *)&(auVar15), 12, 4) = (int)((ulonglong)extraout_XMM0_Qb_00 >> 0x20);
                  dVar13 = CompactLiterals_GetValue(self,*puVar1);
                  uVar10 = (uint)uVar2;
                  if (GhidraSub((void *)&(auVar15), 0, 8) == dVar13) break;
                }
                uVar10 = (uint)uVar2;
                uVar9 = uVar9 + 1;
                puVar7 = puVar7 + 1;
              } while (uVar9 < 4);
              if (3 < uVar9) {
                uVar2 = 0;
                while( true ) {
                  uVar9 = (uint)uVar2;
                  if (3 < uVar9) break;
                  if ((param_1[uVar8 * 4 + uVar2] == 0xffffffff) && (local_68[uVar2] == 0xffffffff))
                  {
                    local_68[uVar2] = *puVar1;
                    goto LAB_18014efd0;
                  }
                  uVar2 = (ulonglong)(uVar9 + 1);
                }
                if (uVar9 == 4) break;
              }
            }
LAB_18014efd0:
            uVar10 = uVar10 + 1;
            uVar2 = (ulonglong)uVar10;
            puVar1 = puVar1 + 1;
          } while (uVar10 < uVar4);
          if (uVar10 < uVar4) goto LAB_18014efef;
        }
        uVar2 = 0;
        goto LAB_18014f016;
      }
LAB_18014efef:
    }
    uVar8 = uVar8 + 1;
  } while( true );
LAB_18014f016:
  uVar4 = (uint)uVar2;
  if (3 < uVar4) {
    return 0;
  }
  uVar10 = param_1[uVar8 * 4 + uVar2];
  uVar9 = local_68[uVar2];
  if (iVar11 < 0) {
    if (uVar10 == uVar9) {
LAB_18014f051:
      param_2[uVar2] = uVar9;
    }
    else {
      if (uVar10 == 0xffffffff) {
        iVar16 = 1;
LAB_18014f067:
        uVar10 = CompactLiterals_Allocate(self,param_1,uVar8,uVar4,uVar9,iVar16);
      }
      else {
        uVar10 = CompactLiterals_Negate(self,uVar8,uVar4,uVar10);
      }
      param_2[uVar2] = uVar10;
      if (uVar10 == 0xffffffff) {
        return -0x7ff8fff2;
      }
    }
  }
  else {
    if (uVar10 == uVar9) goto LAB_18014f051;
    if (uVar10 == 0xffffffff) {
      iVar16 = 0;
      goto LAB_18014f067;
    }
    param_2[uVar2] = uVar10;
  }
  uVar2 = (ulonglong)(uVar4 + 1);
  goto LAB_18014f016;
}

// ==========================================================================
// D3DXShader__CProgram__CompactLiterals_Allocate
// Address: 18014f0b8   Size: 310 bytes
// Mangled: ?CompactLiterals_Allocate@CProgram@D3DXShader@@AEAAIPEAIIIIH@Z
// ==========================================================================
/* private: unsigned int __cdecl D3DXShader__CProgram__CompactLiterals_Allocate(unsigned int *
   __ptr64,unsigned int,unsigned int,unsigned int,int) __ptr64 */

uint __thiscall
D3DXShader__CProgram__CompactLiterals_Allocate
          (CProgram *self,uint *param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  uint *puVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  
  lVar4 = (ulonglong)(param_2 * 4) + (ulonglong)param_3;
  uVar3 = param_1[lVar4];
  if (param_1[lVar4] == 0xffffffff) {
    lVar2 = *(longlong *)(self->field_0x20 + (ulonglong)param_4 * 8);
    if (param_5 != 0) {
      uVar3 = CBaseProgram__AddArgument
                        ((CBaseProgram *)self,*(uint *)&self->field_0x90,param_2,param_3,
                         -*(double *)(lVar2 + 0x20));
      param_1[lVar4] = uVar3;
      uVar3 = CBaseProgram__AddArgument
                        ((CBaseProgram *)self,*(uint *)&self->field_0x90,param_2,param_3,
                         -*(double *)
                           (*(longlong *)(self->field_0x20 + (ulonglong)param_4 * 8) + 0x20));
      if (uVar3 == 0xffffffff) {
        return 0xffffffff;
      }
      puVar1 = (uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar3 * 8) + 0x3c);
      *puVar1 = *puVar1 | 0x80000;
      *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar3 * 8) + 0x38) = param_1[lVar4];
      return uVar3;
    }
    if (*(int *)(lVar2 + 0xc) == -1) {
      *(uint *)(lVar2 + 0xc) = param_2;
      *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)param_4 * 8) + 0x10) = param_3;
      param_1[lVar4] = param_4;
      uVar3 = param_4;
    }
    else {
      uVar3 = CBaseProgram__AddArgument
                        ((CBaseProgram *)self,*(uint *)&self->field_0x90,param_2,param_3,
                         *(double *)(lVar2 + 0x20));
      param_1[lVar4] = uVar3;
    }
  }
  return uVar3;
}

// ==========================================================================
// D3DXShader__CProgram__CompactLiterals_GetValue
// Address: 18014f1f8   Size: 32 bytes
// Mangled: ?CompactLiterals_GetValue@CProgram@D3DXShader@@AEAANI@Z
// ==========================================================================
/* private: double __cdecl D3DXShader__CProgram__CompactLiterals_GetValue(unsigned int) __ptr64 */

double __thiscall D3DXShader__CProgram__CompactLiterals_GetValue(CProgram *self,uint param_1)

{
  longlong lVar1;
  double dVar2;
  
  lVar1 = *(longlong *)(self->field_0x20 + (ulonglong)param_1 * 8);
  dVar2 = *(double *)(lVar1 + 0x20);
  if ((*(uint *)(lVar1 + 0x3c) & 0x80000) != 0) {
    dVar2 = -dVar2;
  }
  return dVar2;
}

// ==========================================================================
// D3DXShader__CProgram__CompactLiterals_Negate
// Address: 18014f220   Size: 102 bytes
// Mangled: ?CompactLiterals_Negate@CProgram@D3DXShader@@AEAAIIII@Z
// ==========================================================================
/* private: unsigned int __cdecl D3DXShader__CProgram__CompactLiterals_Negate(unsigned int,unsigned
   int,unsigned int) __ptr64 */

uint __thiscall
D3DXShader__CProgram__CompactLiterals_Negate(CProgram *self,uint param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = CBaseProgram__AddArgument
                    ((CBaseProgram *)self,*(uint *)&self->field_0x90,param_1,param_2,
                     *(double *)(*(longlong *)(self->field_0x20 + (ulonglong)param_3 * 8) + 0x20));
  uVar3 = 0xffffffff;
  if (uVar2 != 0xffffffff) {
    puVar1 = (uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar2 * 8) + 0x3c);
    *puVar1 = *puVar1 | 0x80000;
    *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar2 * 8) + 0x38) = param_3;
    uVar3 = uVar2;
  }
  return uVar3;
}

// ==========================================================================
// D3DXShader__CProgram__CompactLiterals_Remap
// Address: 18014f290   Size: 260 bytes
// Mangled: ?CompactLiterals_Remap@CProgram@D3DXShader@@AEAAJPEAI0I@Z
// ==========================================================================
/* private: long __cdecl D3DXShader__CProgram__CompactLiterals_Remap(unsigned int * __ptr64,unsigned
   int * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CProgram__CompactLiterals_Remap(CProgram *self,uint *param_1,uint *param_2,uint param_3)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  double dVar6;
  undefined4 uVar7;
  
  uVar2 = 1;
  while( true ) {
    if (param_3 <= uVar2) {
      uVar2 = 0;
      do {
        if (3 < uVar2) {
          return 0;
        }
        uVar3 = param_1[uVar2 - 1 & 3];
        if (uVar3 != 0xffffffff) {
          dVar6 = CompactLiterals_GetValue(self,*param_2);
          uVar5 = SUB84(dVar6,0);
          uVar7 = (undefined4)((ulonglong)dVar6 >> 0x20);
          dVar6 = CompactLiterals_GetValue(self,uVar3);
          if ((double)CONCAT44(uVar7,uVar5) == dVar6) {
            if (param_3 == 0) {
              return 0;
            }
            for (uVar1 = (ulonglong)param_3; uVar1 != 0; uVar1 = uVar1 - 1) {
              *param_2 = uVar3;
              param_2 = param_2 + 1;
            }
            return 0;
          }
        }
        uVar2 = uVar2 + 1;
      } while( true );
    }
    dVar6 = CompactLiterals_GetValue(self,param_2[uVar2]);
    uVar5 = SUB84(dVar6,0);
    uVar7 = (undefined4)((ulonglong)dVar6 >> 0x20);
    dVar6 = CompactLiterals_GetValue(self,*param_2);
    if ((double)CONCAT44(uVar7,uVar5) != dVar6) break;
    uVar2 = uVar2 + 1;
  }
  uVar2 = 0;
  if (param_3 == 0) {
    return 0;
  }
  do {
    for (uVar3 = 0; uVar3 < 4; uVar3 = uVar3 + 1) {
      uVar4 = param_1[uVar3 + uVar2 & 3];
      if (uVar4 != 0xffffffff) {
        dVar6 = CompactLiterals_GetValue(self,*param_2);
        uVar5 = SUB84(dVar6,0);
        uVar7 = (undefined4)((ulonglong)dVar6 >> 0x20);
        dVar6 = CompactLiterals_GetValue(self,uVar4);
        if ((double)CONCAT44(uVar7,uVar5) == dVar6) {
          *param_2 = uVar4;
          break;
        }
      }
    }
    uVar2 = uVar2 + 1;
    param_2 = param_2 + 1;
    if (param_3 <= uVar2) {
      return 0;
    }
  } while( true );
}

// ==========================================================================
// D3DXShader__CProgram__CompactOutputs
// Address: 18014f39c   Size: 793 bytes
// Mangled: ?CompactOutputs@CProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CProgram__CompactOutputs(void) __ptr64 */

long __thiscall D3DXShader__CProgram__CompactOutputs(CProgram *self)

{
  CInstruction *this_00;
  uint *puVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  uint *puVar13;
  uint *puVar14;
  int iVar15;
  ulonglong uVar16;
  uint uVar17;
  longlong lVar18;
  uint local_res10;
  
  if ((self->pad_0x58[0x2c] & 1) == 0) {
    bVar2 = false;
    bVar3 = false;
    ReadWriteInfo(self);
    uVar10 = *(uint *)&self->field_0x10;
    if (uVar10 != 0) {
      lVar6 = (ulonglong)uVar10 << 3;
      do {
        lVar6 = lVar6 + -8;
        uVar10 = uVar10 - 1;
        puVar13 = *(uint **)(lVar6 + self->field_0x28);
        uVar4 = *puVar13 & 0xfff00000;
        if ((uVar4 == 0x10000000) || (uVar4 == 0x20700000)) {
          uVar4 = 0;
          bVar2 = bVar3;
          if (puVar13[4] != 0) {
            puVar14 = *(uint **)(puVar13 + 6);
            do {
              if ((*(byte *)(*(longlong *)
                              (self->field_0x18 +
                              (ulonglong)
                              *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar14 * 8) +
                                       4) * 8) + 8) & 0x20) == 0) break;
              uVar4 = uVar4 + 1;
              puVar14 = puVar14 + 1;
            } while (uVar4 < puVar13[4]);
            if (uVar4 < puVar13[4]) goto LAB_18014f690;
          }
          uVar4 = puVar13[1];
          uVar7 = 0;
          if (uVar4 != 0) {
            puVar14 = *(uint **)(puVar13 + 2);
            do {
              if ((*(byte *)(*(longlong *)
                              (self->field_0x18 +
                              (ulonglong)
                              *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar14 * 8) +
                                       4) * 8) + 8) & 2) == 0) break;
              uVar7 = uVar7 + 1;
              puVar14 = puVar14 + 1;
            } while (uVar7 < uVar4);
            if (uVar7 < uVar4) goto LAB_18014f690;
          }
          uVar7 = *puVar13 & 0xfffff;
          uVar16 = (ulonglong)uVar7;
          local_res10 = 0;
          uVar4 = uVar4 / uVar7;
          if (uVar4 != 0) {
            do {
              uVar17 = 0;
              iVar15 = (int)uVar16;
              if (iVar15 != 0) {
                lVar8 = *(longlong *)(puVar13 + 2);
                lVar12 = self->field_0x28;
                lVar18 = 0;
                lVar9 = self->field_0x20;
                do {
                  this_00 = *(CInstruction **)
                             (lVar12 + (ulonglong)
                                       *(uint *)(*(longlong *)
                                                  (lVar9 + (ulonglong)
                                                           *(uint *)(lVar8 + (ulonglong)
                                                                             (local_res10 * iVar15 +
                                                                             uVar17) * 4) * 8) +
                                                0x48) * 8);
                  iVar5 = CInstruction__IsSpecial(this_00);
                  uVar7 = (uint)uVar16;
                  uVar11 = 0;
                  if (*(int *)&this_00->field_0x10 != 0) {
                    puVar14 = (uint *)this_00->field_0x18;
                    do {
                      lVar8 = *(longlong *)(lVar9 + (ulonglong)*puVar14 * 8);
                      if ((1 < *(uint *)(lVar8 + 0x5c)) || (*(uint *)(lVar8 + 0x54) != uVar10))
                      break;
                      if (iVar5 == 0) {
                        lVar9 = self->field_0x20;
                      }
                      else if (uVar11 != *(uint *)(*(longlong *)
                                                    (lVar9 + (ulonglong)
                                                             *(uint *)(*(longlong *)(puVar13 + 6) +
                                                                      lVar18) * 8) + 0x10)) break;
                      uVar11 = uVar11 + 1;
                      puVar14 = puVar14 + 1;
                    } while (uVar11 < *(uint *)&this_00->field_0x10);
                    lVar9 = self->field_0x20;
                  }
                  if (uVar11 < *(uint *)&this_00->field_0x10) break;
                  lVar8 = *(longlong *)(puVar13 + 2);
                  uVar17 = uVar17 + 1;
                  lVar12 = self->field_0x28;
                  lVar18 = lVar18 + 4;
                } while (uVar17 < uVar7);
                if (uVar17 < uVar7) break;
              }
              uVar7 = (uint)uVar16;
              local_res10 = local_res10 + 1;
            } while (local_res10 < uVar4);
            if (local_res10 < uVar4) goto LAB_18014f690;
          }
          uVar16 = 0;
          if (puVar13[4] != 0) {
            do {
              uVar17 = 0;
              puVar14 = *(uint **)(self->field_0x20 +
                                  (ulonglong)*(uint *)(*(longlong *)(puVar13 + 6) + uVar16 * 4) * 8)
              ;
              if (uVar4 != 0) {
                do {
                  puVar1 = *(uint **)(self->field_0x20 +
                                     (ulonglong)
                                     *(uint *)(*(longlong *)(puVar13 + 2) +
                                              (ulonglong)(uVar17 * uVar7 + (int)uVar16) * 4) * 8);
                  uVar11 = *puVar14;
                  if ((*puVar14 & 0xe000000) <= (*puVar1 & 0xe000000)) {
                    uVar11 = *puVar1;
                  }
                  *puVar1 = *puVar1 ^ (uVar11 ^ *puVar1) & 0xe000000;
                  puVar1[1] = puVar14[1];
                  puVar1[2] = puVar14[2];
                  puVar1[3] = puVar14[3];
                  puVar1[4] = puVar14[4];
                  if (*(longlong *)(puVar1 + 0x18) == 0) {
                    *(undefined8 *)(puVar1 + 0x18) = *(undefined8 *)(puVar14 + 0x18);
                    puVar1[0x1a] = puVar14[0x1a];
                  }
                  uVar17 = uVar17 + 1;
                  *(undefined8 *)(puVar1 + 0x1c) = *(undefined8 *)(puVar14 + 0x1c);
                  puVar1[0x1e] = puVar14[0x1e];
                  puVar1[0x1f] = puVar14[0x1f];
                } while (uVar17 < uVar4);
              }
              uVar17 = (int)uVar16 + 1;
              uVar16 = (ulonglong)uVar17;
              puVar14[1] = *(uint *)((longlong)&self->field_0x88 + 4);
            } while (uVar17 < puVar13[4]);
          }
          bVar3 = true;
          puVar13[0] = 0;
          puVar13[1] = 0;
          puVar13[4] = 0;
          bVar2 = bVar3;
        }
LAB_18014f690:
        if (uVar10 == 0) {
          return (uint)!bVar2;
        }
      } while( true );
    }
  }
  return 1;
}

// ==========================================================================
// D3DXShader__CProgram__CompactPool_Begin
// Address: 18014f6bc   Size: 2237 bytes
// Mangled: ?CompactPool_Begin@CProgram@D3DXShader@@IEAAJPEAU_D3DXCP_DATA@2@II@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CProgram__CompactPool_Begin(struct D3DXShader___D3DXCP_DATA *
   __ptr64,unsigned int,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CProgram__CompactPool_Begin
          (CProgram *self,_D3DXCP_DATA *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  CInstruction *pCVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 auVar5[16];
  undefined1 auVar6[16];
  undefined1 auVar7[16];
  long lVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  __uint64 _Var12;
  void *pvVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  CD3DXNEW *pCVar17;
  ulonglong uVar18;
  uint uVar19;
  uint uVar20;
  uint *puVar21;
  longlong lVar22;
  uint uVar23;
  uint *puVar24;
  uint uVar25;
  bool bVar26;
  uint local_res10;
  uint local_48;
  
  ReadWriteInfo(self);
  if (param_1 == (_D3DXCP_DATA *)0x0) {
    lVar8 = -0x7fffbffb;
  }
  else {
    memset(param_1,0,0xb8);
    *(uint *)param_1 = param_2;
    uVar20 = 0;
    *(uint *)(param_1 + 0x48) = param_3;
    uVar16 = *(int *)(self->pad_0x58 + 0x2c) >> 0x1e;
    *(uint *)(param_1 + 0xb0) = (uVar16 ^ *(uint *)(param_1 + 0xb0)) & 0xfffffffe ^ uVar16;
    if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
      do {
        lVar22 = *(longlong *)(self->field_0x20 + (ulonglong)uVar20 * 8);
        if ((param_2 == *(uint *)(lVar22 + 4)) && (*(int *)(lVar22 + 0x38) == -1)) {
          if (*(uint *)(param_1 + 0x44) <= *(uint *)(lVar22 + 0xc)) {
            *(uint *)(param_1 + 0x44) = *(uint *)(lVar22 + 0xc) + 1;
          }
          iVar9 = *(int *)(param_1 + 0x80);
          *(int *)(param_1 + 0x80) = iVar9 + 1;
          *(int *)(lVar22 + 0x80) = iVar9;
        }
        uVar20 = uVar20 + 1;
      } while (uVar20 < *(uint *)((longlong)&self->field_0x8 + 4));
    }
    pCVar17 = SUB168(ZEXT816(4) * ZEXT416(*(uint *)(param_1 + 0x44)),8);
    _Var12 = SUB168(ZEXT816(4) * ZEXT416(*(uint *)(param_1 + 0x44)),0);
    if (pCVar17 != (CD3DXNEW *)0x0) {
      _Var12 = 0xffffffffffffffff;
    }
    pvVar13 = operator_new(_Var12,pCVar17);
    *(void **)(param_1 + 0x18) = pvVar13;
    if (pvVar13 != (void *)0x0) {
      GhidraArrFill((void *)&(auVar7), ZEXT816(4) * ZEXT416((uint)(*(int *)(param_1 + 0x44) << 2)), 16);
      pCVar17 = GhidraSub((void *)&(auVar7), 8, 8);
      _Var12 = GhidraSub((void *)&(auVar7), 0, 8);
      if (pCVar17 != (CD3DXNEW *)0x0) {
        _Var12 = 0xffffffffffffffff;
      }
      pvVar13 = operator_new(_Var12,pCVar17);
      *(void **)(param_1 + 0x20) = pvVar13;
      if (pvVar13 != (void *)0x0) {
        GhidraArrFill((void *)&(auVar7), ZEXT816(4) * ZEXT416((uint)(*(int *)(param_1 + 0x44) << 2)), 16);
        pCVar17 = GhidraSub((void *)&(auVar7), 8, 8);
        _Var12 = GhidraSub((void *)&(auVar7), 0, 8);
        if (pCVar17 != (CD3DXNEW *)0x0) {
          _Var12 = 0xffffffffffffffff;
        }
        pvVar13 = operator_new(_Var12,pCVar17);
        *(void **)(param_1 + 0x28) = pvVar13;
        if (pvVar13 != (void *)0x0) {
          pCVar17 = SUB168(ZEXT816(4) * ZEXT416(*(uint *)(param_1 + 0x44)),8);
          _Var12 = SUB168(ZEXT816(4) * ZEXT416(*(uint *)(param_1 + 0x44)),0);
          if (pCVar17 != (CD3DXNEW *)0x0) {
            _Var12 = 0xffffffffffffffff;
          }
          pvVar13 = operator_new(_Var12,pCVar17);
          *(void **)(param_1 + 8) = pvVar13;
          if (pvVar13 != (void *)0x0) {
            pCVar17 = SUB168(ZEXT816(4) * ZEXT416(*(uint *)(param_1 + 0x44)),8);
            _Var12 = SUB168(ZEXT816(4) * ZEXT416(*(uint *)(param_1 + 0x44)),0);
            if (pCVar17 != (CD3DXNEW *)0x0) {
              _Var12 = 0xffffffffffffffff;
            }
            pvVar13 = operator_new(_Var12,pCVar17);
            *(void **)(param_1 + 0x10) = pvVar13;
            if (pvVar13 != (void *)0x0) {
              GhidraArrFill((void *)&(auVar7), ZEXT816(4) * ZEXT416((uint)(*(int *)(param_1 + 0x48) << 2)), 16);
              pCVar17 = GhidraSub((void *)&(auVar7), 8, 8);
              _Var12 = GhidraSub((void *)&(auVar7), 0, 8);
              if (pCVar17 != (CD3DXNEW *)0x0) {
                _Var12 = 0xffffffffffffffff;
              }
              pvVar13 = operator_new(_Var12,pCVar17);
              *(void **)(param_1 + 0x30) = pvVar13;
              if (pvVar13 != (void *)0x0) {
                pCVar17 = SUB168(ZEXT816(4) * ZEXT416(*(uint *)(param_1 + 0x48)),8);
                _Var12 = SUB168(ZEXT816(4) * ZEXT416(*(uint *)(param_1 + 0x48)),0);
                if (pCVar17 != (CD3DXNEW *)0x0) {
                  _Var12 = 0xffffffffffffffff;
                }
                pvVar13 = operator_new(_Var12,pCVar17);
                *(void **)(param_1 + 0x38) = pvVar13;
                if (pvVar13 != (void *)0x0) {
                  GhidraArrFill((void *)&(auVar7), ZEXT816(4) * ZEXT416((uint)(*(int *)(param_1 + 0x44) << 2)), 16);
                  pCVar17 = GhidraSub((void *)&(auVar7), 8, 8);
                  _Var12 = GhidraSub((void *)&(auVar7), 0, 8);
                  if (pCVar17 != (CD3DXNEW *)0x0) {
                    _Var12 = 0xffffffffffffffff;
                  }
                  pvVar13 = operator_new(_Var12,pCVar17);
                  *(void **)(param_1 + 0x50) = pvVar13;
                  if (pvVar13 != (void *)0x0) {
                    GhidraArrFill((void *)&(auVar7), ZEXT816(4) * ZEXT416((uint)(*(int *)(param_1 + 0x44) << 2)), 16);
                    pCVar17 = GhidraSub((void *)&(auVar7), 8, 8);
                    _Var12 = GhidraSub((void *)&(auVar7), 0, 8);
                    if (pCVar17 != (CD3DXNEW *)0x0) {
                      _Var12 = 0xffffffffffffffff;
                    }
                    pvVar13 = operator_new(_Var12,pCVar17);
                    *(void **)(param_1 + 0x58) = pvVar13;
                    if (pvVar13 != (void *)0x0) {
                      pCVar17 = SUB168(ZEXT816(4) * ZEXT416(*(uint *)(param_1 + 0x44)),8);
                      _Var12 = SUB168(ZEXT816(4) * ZEXT416(*(uint *)(param_1 + 0x44)),0);
                      if (pCVar17 != (CD3DXNEW *)0x0) {
                        _Var12 = 0xffffffffffffffff;
                      }
                      pvVar13 = operator_new(_Var12,pCVar17);
                      *(void **)(param_1 + 0x68) = pvVar13;
                      if (pvVar13 != (void *)0x0) {
                        pCVar17 = SUB168(ZEXT816(4) * ZEXT416(*(uint *)(param_1 + 0x44)),8);
                        _Var12 = SUB168(ZEXT816(4) * ZEXT416(*(uint *)(param_1 + 0x44)),0);
                        if (pCVar17 != (CD3DXNEW *)0x0) {
                          _Var12 = 0xffffffffffffffff;
                        }
                        pvVar13 = operator_new(_Var12,pCVar17);
                        *(void **)(param_1 + 0x70) = pvVar13;
                        if (pvVar13 != (void *)0x0) {
                          pCVar17 = SUB168(ZEXT816(4) * ZEXT416(*(uint *)(param_1 + 0x80)),8);
                          _Var12 = SUB168(ZEXT816(4) * ZEXT416(*(uint *)(param_1 + 0x80)),0);
                          if (pCVar17 != (CD3DXNEW *)0x0) {
                            _Var12 = 0xffffffffffffffff;
                          }
                          pvVar13 = operator_new(_Var12,pCVar17);
                          *(void **)(param_1 + 0x88) = pvVar13;
                          if (pvVar13 != (void *)0x0) {
                            pCVar17 = SUB168(ZEXT816(4) * ZEXT416(*(uint *)(param_1 + 0x80)),8);
                            _Var12 = SUB168(ZEXT816(4) * ZEXT416(*(uint *)(param_1 + 0x80)),0);
                            if (pCVar17 != (CD3DXNEW *)0x0) {
                              _Var12 = 0xffffffffffffffff;
                            }
                            pvVar13 = operator_new(_Var12,pCVar17);
                            *(void **)(param_1 + 0x90) = pvVar13;
                            if (pvVar13 != (void *)0x0) {
                              for (uVar16 = 0; uVar18 = 0, uVar16 < 2; uVar16 = uVar16 + 1) {
                                memset(*(void **)(param_1 + 0x50),0,
                                       (ulonglong)(uint)(*(int *)(param_1 + 0x44) << 2) << 2);
                                local_res10 = 0;
                                local_48 = 0;
                                if (*(int *)&self->field_0x10 != 0) {
                                  do {
                                    uVar25 = 0;
                                    uVar20 = (uint)uVar18;
                                    pCVar2 = *(CInstruction **)(self->field_0x28 + uVar18 * 8);
                                    iVar9 = CInstruction__IsCopy(pCVar2);
                                    if ((iVar9 != 0) &&
                                       (param_2 ==
                                        *(uint *)(*(longlong *)
                                                   (self->field_0x20 +
                                                   (ulonglong)*(uint *)pCVar2->field_0x18 * 8) + 4))
                                       ) {
                                      uVar19 = *(uint *)pCVar2->pad_0x0 & 0xfffff;
                                      uVar10 = *(uint *)(pCVar2->pad_0x0 + 4) / uVar19;
                                      if (uVar10 != 0) {
                                        do {
                                          lVar22 = self->field_0x20;
                                          puVar24 = (uint *)(pCVar2->field_0x8 +
                                                            (ulonglong)(uVar25 * uVar19) * 4);
                                          uVar20 = *puVar24;
                                          uVar18 = (ulonglong)uVar20;
                                          if ((uVar20 == 0xffffffff) ||
                                             (uVar23 = *(uint *)(*(longlong *)(lVar22 + uVar18 * 8)
                                                                + 0x38), uVar14 = (ulonglong)uVar23,
                                             uVar23 == 0xffffffff)) {
                                            uVar14 = uVar18;
                                          }
                                          if ((*(uint *)(*(longlong *)
                                                          (self->field_0x18 +
                                                          (ulonglong)
                                                          *(uint *)(*(longlong *)
                                                                     (lVar22 + uVar14 * 8) + 4) * 8)
                                                        + 8) & 0x20000) != 0) {
                                            if ((uVar20 == 0xffffffff) ||
                                               (uVar20 = *(uint *)(*(longlong *)
                                                                    (lVar22 + uVar18 * 8) + 0x38),
                                               uVar14 = (ulonglong)uVar20, uVar20 == 0xffffffff)) {
                                              uVar14 = uVar18;
                                            }
                                            puVar24 = *(uint **)(*(longlong *)
                                                                  (self->field_0x28 +
                                                                  (ulonglong)
                                                                  *(uint *)(*(longlong *)
                                                                             (lVar22 + uVar14 * 8) +
                                                                           0x48) * 8) + 8);
                                            uVar18 = (ulonglong)*puVar24;
                                          }
                                          if (((int)uVar18 == -1) ||
                                             (uVar20 = *(uint *)(*(longlong *)(lVar22 + uVar18 * 8)
                                                                + 0x38), uVar14 = (ulonglong)uVar20,
                                             uVar20 == 0xffffffff)) {
                                            uVar14 = uVar18;
                                          }
                                          if (param_2 ==
                                              *(uint *)(*(longlong *)(lVar22 + uVar14 * 8) + 4)) {
                                            uVar23 = 0;
                                            uVar20 = 0;
                                            if (uVar19 != 0) {
                                              puVar21 = puVar24;
                                              do {
                                                if ((*puVar21 == 0xffffffff) ||
                                                   (uVar11 = *(uint *)(*(longlong *)
                                                                        (lVar22 + (ulonglong)
                                                                                  *puVar21 * 8) +
                                                                      0x38), uVar11 == 0xffffffff))
                                                {
                                                  uVar11 = *puVar21;
                                                }
                                                uVar11 = 1 << ((byte)*(undefined4 *)
                                                                      (*(longlong *)
                                                                        (lVar22 + (ulonglong)uVar11
                                                                                  * 8) + 0x10) &
                                                              0x1f);
                                                if ((uVar23 & uVar11) != 0) break;
                                                uVar23 = uVar23 | uVar11;
                                                uVar20 = uVar20 + 1;
                                                puVar21 = puVar21 + 1;
                                              } while (uVar20 < uVar19);
                                              if (uVar19 <= uVar20) {
                                                uVar18 = (ulonglong)uVar19;
                                                lVar22 = 0;
                                                do {
                                                  lVar3 = self->field_0x20;
                                                  lVar4 = *(longlong *)
                                                           (lVar3 + (ulonglong)
                                                                    *(uint *)(lVar22 + pCVar2->
                                                  field_0x18) * 8);
                                                  if ((*(int *)(lVar22 + (longlong)puVar24) == -1)
                                                     || (uVar20 = *(uint *)(*(longlong *)
                                                                             (lVar3 + (ulonglong)
                                                                                      *(uint *)(
                                                  lVar22 + (longlong)puVar24) * 8) + 0x38),
                                                  uVar20 == 0xffffffff)) {
                                                    uVar20 = *(uint *)(lVar22 + (longlong)puVar24);
                                                  }
                                                  lVar3 = *(longlong *)
                                                           (lVar3 + (ulonglong)uVar20 * 8);
                                                  uVar20 = *(int *)(lVar4 + 0x10) +
                                                           *(int *)(lVar4 + 0xc) * 4;
                                                  uVar14 = (ulonglong)uVar20;
                                                  uVar23 = *(int *)(lVar3 + 0x10) +
                                                           *(int *)(lVar3 + 0xc) * 4;
                                                  uVar15 = (ulonglong)uVar23;
                                                  if ((uVar20 != uVar23) &&
                                                     (*(int *)(lVar4 + 0x3c) == 0)) {
                                                    if (uVar16 == 1) {
                                                      *(uint *)(*(longlong *)(param_1 + 0x60) +
                                                               (ulonglong)
                                                               (uint)(*(int *)(*(longlong *)
                                                                                (param_1 + 0x58) +
                                                                              uVar14 * 4) +
                                                                     *(int *)(*(longlong *)
                                                                               (param_1 + 0x50) +
                                                                             uVar14 * 4)) * 4) =
                                                           uVar23;
                                                      *(uint *)(*(longlong *)(param_1 + 0x60) +
                                                               (ulonglong)
                                                               (uint)(*(int *)(*(longlong *)
                                                                                (param_1 + 0x58) +
                                                                              uVar15 * 4) +
                                                                     *(int *)(*(longlong *)
                                                                               (param_1 + 0x50) +
                                                                             uVar15 * 4)) * 4) =
                                                           uVar20;
                                                    }
                                                    piVar1 = (int *)(*(longlong *)(param_1 + 0x50) +
                                                                    uVar14 * 4);
                                                    *piVar1 = *piVar1 + 1;
                                                    piVar1 = (int *)(*(longlong *)(param_1 + 0x50) +
                                                                    uVar15 * 4);
                                                    *piVar1 = *piVar1 + 1;
                                                    local_res10 = local_res10 + 2;
                                                  }
                                                  lVar22 = lVar22 + 4;
                                                  uVar18 = uVar18 - 1;
                                                } while (uVar18 != 0);
                                              }
                                            }
                                          }
                                          uVar25 = uVar25 + 1;
                                        } while (uVar25 < uVar10);
                                        uVar20 = local_48;
                                      }
                                    }
                                    local_48 = uVar20 + 1;
                                    uVar18 = (ulonglong)local_48;
                                  } while (local_48 < *(uint *)&self->field_0x10);
                                  uVar18 = (ulonglong)local_res10;
                                }
                                if (uVar16 == 0) {
                                  iVar9 = 0;
                                  uVar20 = 0;
                                  if ((*(uint *)(param_1 + 0x44) & 0x3fffffff) != 0) {
                                    do {
                                      uVar14 = (ulonglong)uVar20;
                                      uVar20 = uVar20 + 1;
                                      *(int *)(*(longlong *)(param_1 + 0x58) + uVar14 * 4) = iVar9;
                                      iVar9 = iVar9 + *(int *)(*(longlong *)(param_1 + 0x50) +
                                                              uVar14 * 4);
                                    } while (uVar20 < (uint)(*(int *)(param_1 + 0x44) << 2));
                                  }
                                  GhidraSub((void *)&(auVar7), 8, 8) = 0;
                                  GhidraSub((void *)&(auVar7), 0, 8) = uVar18;
                                  pCVar17 = SUB168(ZEXT816(4) * auVar7,8);
                                  _Var12 = SUB168(ZEXT816(4) * auVar7,0);
                                  if (pCVar17 != (CD3DXNEW *)0x0) {
                                    _Var12 = 0xffffffffffffffff;
                                  }
                                  pvVar13 = operator_new(_Var12,pCVar17);
                                  *(void **)(param_1 + 0x60) = pvVar13;
                                  if (pvVar13 == (void *)0x0) goto LAB_18014fc1e;
                                }
                              }
                              while( true ) {
                                uVar14 = 0;
                                uVar16 = (uint)uVar18;
                                if (1 < uVar16) break;
                                memset(*(void **)(param_1 + 0x68),0,
                                       (ulonglong)*(uint *)(param_1 + 0x44) << 2);
                                if (*(int *)&self->field_0x10 != 0) {
                                  do {
                                    puVar24 = *(uint **)(self->field_0x28 + uVar14 * 8);
                                    uVar20 = *puVar24 & 0xfff00000;
                                    if (uVar20 < 0x70700001) {
                                      if ((((uVar20 != 0x70700000) && (uVar20 != 0x50300000)) &&
                                          (uVar20 != 0x70100000)) &&
                                         ((uVar20 != 0x70200000 && (uVar20 != 0x70500000)))) {
                                        bVar26 = uVar20 == 0x70600000;
                                        goto LAB_18014fcc9;
                                      }
LAB_18014fcdb:
                                      lVar22 = *(longlong *)
                                                (self->field_0x20 +
                                                (ulonglong)**(uint **)(puVar24 + 6) * 8);
                                      if (param_2 == *(uint *)(lVar22 + 4)) {
                                        uVar20 = *puVar24;
                                        uVar25 = *(uint *)(lVar22 + 0xc);
                                        uVar18 = (ulonglong)uVar25;
                                        uVar19 = 0;
                                        uVar10 = puVar24[1] / (uVar20 & 0xfffff);
                                        if (uVar10 != 0) {
                                          do {
                                            uVar23 = *(uint *)(*(longlong *)(puVar24 + 2) +
                                                              (ulonglong)
                                                              (uVar19 * (uVar20 & 0xfffff)) * 4);
                                            if ((uVar23 == 0xffffffff) ||
                                               (uVar11 = *(uint *)(*(longlong *)
                                                                    (self->field_0x20 +
                                                                    (ulonglong)uVar23 * 8) + 0x38),
                                               uVar15 = (ulonglong)uVar11, uVar11 == 0xffffffff)) {
                                              uVar15 = (ulonglong)uVar23;
                                            }
                                            lVar22 = *(longlong *)(self->field_0x20 + uVar15 * 8);
                                            if ((param_2 == *(uint *)(lVar22 + 4)) &&
                                               (uVar25 != *(uint *)(lVar22 + 0xc))) {
                                              if (uVar16 == 1) {
                                                *(uint *)(*(longlong *)(param_1 + 0x78) +
                                                         (ulonglong)
                                                         (uint)(*(int *)(*(longlong *)
                                                                          (param_1 + 0x70) +
                                                                        uVar18 * 4) +
                                                               *(int *)(*(longlong *)
                                                                         (param_1 + 0x68) +
                                                                       uVar18 * 4)) * 4) =
                                                     *(uint *)(lVar22 + 0xc);
                                                *(uint *)(*(longlong *)(param_1 + 0x78) +
                                                         (ulonglong)
                                                         (uint)(*(int *)(*(longlong *)
                                                                          (param_1 + 0x70) +
                                                                        (ulonglong)
                                                                        *(uint *)(lVar22 + 0xc) * 4)
                                                               + *(int *)(*(longlong *)
                                                                           (param_1 + 0x68) +
                                                                         (ulonglong)
                                                                         *(uint *)(lVar22 + 0xc) * 4
                                                                         )) * 4) = uVar25;
                                              }
                                              piVar1 = (int *)(*(longlong *)(param_1 + 0x68) +
                                                              uVar18 * 4);
                                              *piVar1 = *piVar1 + 1;
                                              piVar1 = (int *)(*(longlong *)(param_1 + 0x68) +
                                                              (ulonglong)*(uint *)(lVar22 + 0xc) * 4
                                                              );
                                              *piVar1 = *piVar1 + 1;
                                            }
                                            uVar19 = uVar19 + 1;
                                          } while (uVar19 < uVar10);
                                        }
                                      }
                                    }
                                    else {
                                      if (((uVar20 == 0x70b00000) || (uVar20 == 0x70c00000)) ||
                                         (uVar20 == 0x70d00000)) goto LAB_18014fcdb;
                                      bVar26 = uVar20 == 0x71000000;
LAB_18014fcc9:
                                      if ((bVar26) ||
                                         ((*(uint *)(self->pad_0x58 + 0x2c) & 0x80000000) != 0))
                                      goto LAB_18014fcdb;
                                    }
                                    uVar20 = (int)uVar14 + 1;
                                    uVar14 = (ulonglong)uVar20;
                                  } while (uVar20 < *(uint *)&self->field_0x10);
                                }
                                if (uVar16 == 0) {
                                  uVar25 = 0;
                                  uVar20 = 0;
                                  if (*(int *)(param_1 + 0x44) != 0) {
                                    do {
                                      uVar18 = (ulonglong)uVar20;
                                      uVar20 = uVar20 + 1;
                                      *(uint *)(*(longlong *)(param_1 + 0x70) + uVar18 * 4) = uVar25
                                      ;
                                      uVar25 = uVar25 + *(int *)(*(longlong *)(param_1 + 0x68) +
                                                                uVar18 * 4);
                                    } while (uVar20 < *(uint *)(param_1 + 0x44));
                                  }
                                  pCVar17 = SUB168(ZEXT816(4) * ZEXT416(uVar25),8);
                                  _Var12 = SUB168(ZEXT816(4) * ZEXT416(uVar25),0);
                                  if (pCVar17 != (CD3DXNEW *)0x0) {
                                    _Var12 = 0xffffffffffffffff;
                                  }
                                  pvVar13 = operator_new(_Var12,pCVar17);
                                  *(void **)(param_1 + 0x78) = pvVar13;
                                  if (pvVar13 == (void *)0x0) goto LAB_18014fc1e;
                                }
                                uVar18 = (ulonglong)(uVar16 + 1);
                              }
                              memset(*(void **)(param_1 + 0x88),0,
                                     (ulonglong)*(uint *)(param_1 + 0x80) << 2);
                              uVar18 = uVar14;
                              if (*(int *)&self->field_0x10 != 0) {
                                do {
                                  uVar16 = (uint)uVar18;
                                  pCVar2 = *(CInstruction **)(self->field_0x28 + uVar18 * 8);
                                  if ((*(uint *)pCVar2->pad_0x0 & 0xfff00000) != 0) {
                                    uVar18 = uVar14;
                                    if (*(int *)&pCVar2->field_0x10 != 0) {
                                      do {
                                        CompactPool_WriteCount
                                                  (self,param_1,
                                                   *(uint *)(pCVar2->field_0x18 + uVar18 * 4),uVar16
                                                  );
                                        uVar20 = (int)uVar18 + 1;
                                        uVar18 = (ulonglong)uVar20;
                                      } while (uVar20 < *(uint *)&pCVar2->field_0x10);
                                    }
                                    uVar18 = uVar14;
                                    if (*(int *)(pCVar2->pad_0x0 + 4) != 0) {
                                      do {
                                        CompactPool_ReadCount
                                                  (self,param_1,
                                                   *(uint *)(pCVar2->field_0x8 + uVar18 * 4),uVar16)
                                        ;
                                        uVar20 = (int)uVar18 + 1;
                                        uVar18 = (ulonglong)uVar20;
                                      } while (uVar20 < *(uint *)(pCVar2->pad_0x0 + 4));
                                    }
                                    iVar9 = CInstruction__IsSpecial(pCVar2);
                                    if ((iVar9 != 0) &&
                                       (uVar18 = uVar14, *(int *)&pCVar2->field_0x10 != 0)) {
                                      do {
                                        CompactPool_ReadCount
                                                  (self,param_1,
                                                   *(uint *)(pCVar2->field_0x18 + uVar18 * 4),uVar16
                                                  );
                                        uVar20 = (int)uVar18 + 1;
                                        uVar18 = (ulonglong)uVar20;
                                      } while (uVar20 < *(uint *)&pCVar2->field_0x10);
                                    }
                                  }
                                  uVar18 = (ulonglong)(uVar16 + 1);
                                } while (uVar16 + 1 < *(uint *)&self->field_0x10);
                              }
                              uVar18 = uVar14;
                              while( true ) {
                                uVar16 = (uint)uVar14;
                                if (*(uint *)(param_1 + 0x80) <= (uint)uVar18) break;
                                *(uint *)(*(longlong *)(param_1 + 0x90) + uVar18 * 4) = uVar16;
                                uVar20 = *(int *)(*(longlong *)(param_1 + 0x88) + uVar18 * 4) +
                                         uVar16;
                                if (uVar20 < uVar16) goto LAB_18014fc1e;
                                uVar14 = (ulonglong)uVar20;
                                uVar18 = (ulonglong)((uint)uVar18 + 1);
                              }
                              GhidraSub((void *)&(auVar5), 8, 8) = 0;
                              GhidraSub((void *)&(auVar5), 0, 8) = uVar14;
                              pCVar17 = SUB168(ZEXT816(4) * auVar5,8);
                              _Var12 = SUB168(ZEXT816(4) * auVar5,0);
                              if (pCVar17 != (CD3DXNEW *)0x0) {
                                _Var12 = 0xffffffffffffffff;
                              }
                              pvVar13 = operator_new(_Var12,pCVar17);
                              *(void **)(param_1 + 0x98) = pvVar13;
                              if (pvVar13 != (void *)0x0) {
                                GhidraSub((void *)&(auVar6), 8, 8) = 0;
                                GhidraSub((void *)&(auVar6), 0, 8) = uVar14;
                                pCVar17 = SUB168(ZEXT816(0xc) * auVar6,8);
                                _Var12 = SUB168(ZEXT816(0xc) * auVar6,0);
                                if (pCVar17 != (CD3DXNEW *)0x0) {
                                  _Var12 = 0xffffffffffffffff;
                                }
                                pvVar13 = operator_new(_Var12,pCVar17);
                                *(void **)(param_1 + 0xa0) = pvVar13;
                                if (pvVar13 != (void *)0x0) {
                                  return 0;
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
LAB_18014fc1e:
    lVar8 = -0x7ff8fff2;
  }
  return lVar8;
}

// ==========================================================================
// D3DXShader__CProgram__CompactPool_End
// Address: 18014ff80   Size: 317 bytes
// Mangled: ?CompactPool_End@CProgram@D3DXShader@@IEAAJPEAU_D3DXCP_DATA@2@@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CProgram__CompactPool_End(struct D3DXShader___D3DXCP_DATA *
   __ptr64) __ptr64 */

long __thiscall D3DXShader__CProgram__CompactPool_End(CProgram *self,_D3DXCP_DATA *param_1)

{
  BasePrivate__Delete(*(void **)(param_1 + 8));
  BasePrivate__Delete(*(void **)(param_1 + 0x10));
  BasePrivate__Delete(*(void **)(param_1 + 0x18));
  BasePrivate__Delete(*(void **)(param_1 + 0x20));
  BasePrivate__Delete(*(void **)(param_1 + 0x28));
  BasePrivate__Delete(*(void **)(param_1 + 0x30));
  BasePrivate__Delete(*(void **)(param_1 + 0x38));
  BasePrivate__Delete(*(void **)(param_1 + 0x50));
  BasePrivate__Delete(*(void **)(param_1 + 0x58));
  BasePrivate__Delete(*(void **)(param_1 + 0x60));
  BasePrivate__Delete(*(void **)(param_1 + 0x68));
  BasePrivate__Delete(*(void **)(param_1 + 0x70));
  BasePrivate__Delete(*(void **)(param_1 + 0x78));
  BasePrivate__Delete(*(void **)(param_1 + 0x88));
  BasePrivate__Delete(*(void **)(param_1 + 0x90));
  BasePrivate__Delete(*(void **)(param_1 + 0x98));
  BasePrivate__Delete(*(void **)(param_1 + 0xa0));
  memset(param_1,0,0xb8);
  return 0;
}

// ==========================================================================
// D3DXShader__CProgram__CompactPool_Map
// Address: 1801500c4   Size: 297 bytes
// Mangled: ?CompactPool_Map@CProgram@D3DXShader@@AEAAIPEAU_D3DXCP_DATA@2@III@Z
// ==========================================================================
/* private: unsigned int __cdecl D3DXShader__CProgram__CompactPool_Map(struct
   D3DXShader___D3DXCP_DATA * __ptr64,unsigned int,unsigned int,unsigned int) __ptr64 */

uint __thiscall
D3DXShader__CProgram__CompactPool_Map
          (CProgram *self,_D3DXCP_DATA *param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  longlong lVar12;
  
  lVar3 = self->field_0x20;
  lVar4 = *(longlong *)(lVar3 + (ulonglong)param_2 * 8);
  uVar11 = *(uint *)(*(longlong *)(param_1 + 0x30) + (ulonglong)(param_4 + param_3 * 4) * 4);
  do {
    if (uVar11 == 0xffffffff) {
      return 0xffffffff;
    }
    lVar5 = *(longlong *)(lVar3 + (ulonglong)uVar11 * 8);
    if (*(uint *)(lVar5 + 0x48) < *(uint *)(lVar4 + 0x58)) {
      if (*(uint *)(lVar5 + 0x58) <= *(uint *)(lVar4 + 0x48)) {
        return 0xffffffff;
      }
      if ((*(int *)(lVar4 + 0x14) == *(int *)(lVar5 + 0x14)) &&
         (*(int *)(lVar4 + 0x18) == *(int *)(lVar5 + 0x14))) {
        return uVar11;
      }
      if (*(uint *)(lVar4 + 0x48) < *(uint *)(lVar5 + 0x48)) {
        lVar8 = lVar4;
        lVar12 = lVar5;
      }
      else {
        lVar8 = lVar5;
        lVar12 = lVar4;
      }
      uVar1 = *(uint *)(*(longlong *)(param_1 + 0x90) + (ulonglong)*(uint *)(lVar8 + 0x80) * 4);
      lVar6 = *(longlong *)(param_1 + 0x98);
      uVar2 = *(uint *)(*(longlong *)(param_1 + 0x88) + (ulonglong)*(uint *)(lVar8 + 0x80) * 4);
      for (uVar10 = 0; (uint)uVar10 < uVar2; uVar10 = (ulonglong)((uint)uVar10 + 1)) {
        uVar9 = (ulonglong)*(uint *)(lVar6 + (ulonglong)uVar1 * 4 + uVar10 * 4);
        lVar8 = *(longlong *)(param_1 + 0xa0);
        if (*(uint *)(lVar8 + uVar9 * 0xc) <= *(uint *)(lVar12 + 0x48)) break;
        iVar7 = MutuallyExclusive(self,*(uint *)(lVar12 + 0x14),*(int *)(lVar12 + 0x18),
                                  *(uint *)(lVar8 + 4 + uVar9 * 0xc),
                                  *(int *)(lVar8 + 8 + uVar9 * 0xc));
        if (iVar7 == 0) {
          return uVar11;
        }
      }
    }
    uVar11 = *(uint *)(lVar5 + 0x30);
  } while( true );
}

// ==========================================================================
// D3DXShader__CProgram__CompactPool_Process
// Address: 1801501f4   Size: 1927 bytes
// Mangled: ?CompactPool_Process@CProgram@D3DXShader@@IEAAJPEAU_D3DXCP_DATA@2@H@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CProgram__CompactPool_Process(struct D3DXShader___D3DXCP_DATA
   * __ptr64,int) __ptr64 */

long __thiscall
D3DXShader__CProgram__CompactPool_Process(CProgram *self,_D3DXCP_DATA *param_1,int param_2)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  ulonglong uVar9;
  uint *puVar10;
  ulonglong uVar11;
  uint uVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  CInstruction *pCVar19;
  int iVar20;
  uint in_stack_ffffffffffffffc0;
  
  self->field_0xd8 = param_1;
  *(uint *)(param_1 + 0xb0) = (param_2 * 2 ^ *(uint *)(param_1 + 0xb0)) & 0xfffffffd ^ param_2 * 2;
  ReadWriteInfo(self);
  puVar2 = (uint *)((longlong)&self->field_0x8 + 4);
  uVar16 = 0;
  if (*puVar2 != 0) {
    do {
      lVar4 = *(longlong *)(self->field_0x20 + (ulonglong)uVar16 * 8);
      if (((*(int *)param_1 == *(int *)(lVar4 + 4)) && (*(int *)(lVar4 + 0x38) == -1)) &&
         (*(uint *)(lVar4 + 0x58) <= *(uint *)(lVar4 + 0x48))) {
        *(uint *)(lVar4 + 0x58) = *(uint *)(lVar4 + 0x48) + 1;
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < *puVar2);
  }
  memset(*(void **)(param_1 + 0x18),0xff,(ulonglong)*(uint *)(param_1 + 0x44) << 2);
  memset(*(void **)(param_1 + 0x20),0xff,(ulonglong)(uint)(*(int *)(param_1 + 0x44) << 2) << 2);
  memset(*(void **)(param_1 + 0x28),0xff,(ulonglong)(uint)(*(int *)(param_1 + 0x44) << 2) << 2);
  uVar16 = 0;
  if (*puVar2 != 0) {
    do {
      lVar4 = *(longlong *)(self->field_0x20 + (ulonglong)uVar16 * 8);
      *(undefined4 *)(lVar4 + 0x30) = 0xffffffff;
      if ((*(int *)param_1 == *(int *)(lVar4 + 4)) && (*(int *)(lVar4 + 0x38) == -1)) {
        *(uint *)(*(longlong *)(param_1 + 0x28) +
                 (ulonglong)(uint)(*(int *)(lVar4 + 0x10) + *(int *)(lVar4 + 0xc) * 4) * 4) = uVar16
        ;
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < *(uint *)((longlong)&self->field_0x8 + 4));
  }
  memset(*(void **)(param_1 + 8),0,(ulonglong)*(uint *)(param_1 + 0x44) << 2);
  uVar17 = 0;
  uVar16 = 0;
  if (*(int *)(param_1 + 0x44) != 0) {
    do {
      uVar16 = uVar17 * 4;
      uVar15 = (ulonglong)uVar17;
      uVar17 = uVar17 + 1;
      piVar1 = (int *)(*(longlong *)(param_1 + 0x28) + (ulonglong)uVar16 * 4);
      *(uint *)(*(longlong *)(param_1 + 8) + uVar15 * 4) =
           (~-(uint)(*piVar1 == -1) & 1) + (~-(uint)(piVar1[2] == -1) & 1) +
           (~-(uint)(piVar1[1] == -1) & 1) + (~-(uint)(piVar1[3] == -1) & 1);
      uVar16 = *(uint *)(param_1 + 0x44);
    } while (uVar17 < uVar16);
  }
  memset(*(void **)(param_1 + 0x10),0,(ulonglong)uVar16 << 2);
  uVar15 = 0;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      iVar20 = (int)uVar15;
      pCVar19 = *(CInstruction **)(self->field_0x28 + uVar15 * 8);
      iVar6 = CInstruction__IsCopy(pCVar19);
      if ((iVar6 != 0) &&
         (lVar4 = *(longlong *)(self->field_0x20 + (ulonglong)*(uint *)pCVar19->field_0x18 * 8),
         *(int *)param_1 == *(int *)(lVar4 + 4))) {
        lVar14 = 2;
        do {
          uVar15 = 0;
          if (*(int *)(pCVar19->pad_0x0 + 4) != 0) {
            do {
              lVar5 = self->field_0x20;
              uVar16 = *(uint *)(pCVar19->field_0x8 + uVar15 * 4);
              if ((uVar16 == 0xffffffff) ||
                 (uVar17 = *(uint *)(*(longlong *)(lVar5 + (ulonglong)uVar16 * 8) + 0x38),
                 uVar11 = (ulonglong)uVar17, uVar17 == 0xffffffff)) {
                uVar11 = (ulonglong)uVar16;
              }
              lVar13 = *(longlong *)(lVar5 + uVar11 * 8);
              if ((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar13 + 4) * 8)
                            + 8) & 0x20000) != 0) {
                lVar13 = *(longlong *)
                          (lVar5 + (ulonglong)
                                   **(uint **)(*(longlong *)
                                                (self->field_0x28 +
                                                (ulonglong)*(uint *)(lVar13 + 0x48) * 8) + 8) * 8);
              }
              if (*(int *)param_1 == *(int *)(lVar13 + 4)) {
                uVar16 = *(uint *)(*(longlong *)(param_1 + 8) +
                                  (ulonglong)*(uint *)(lVar4 + 0xc) * 4);
                if (*(uint *)(*(longlong *)(param_1 + 0x10) + (ulonglong)*(uint *)(lVar13 + 0xc) * 4
                             ) < uVar16) {
                  *(uint *)(*(longlong *)(param_1 + 0x10) + (ulonglong)*(uint *)(lVar13 + 0xc) * 4)
                       = uVar16;
                }
                uVar16 = *(uint *)(*(longlong *)(param_1 + 8) +
                                  (ulonglong)*(uint *)(lVar13 + 0xc) * 4);
                if (*(uint *)(*(longlong *)(param_1 + 0x10) + (ulonglong)*(uint *)(lVar4 + 0xc) * 4)
                    < uVar16) {
                  *(uint *)(*(longlong *)(param_1 + 0x10) + (ulonglong)*(uint *)(lVar4 + 0xc) * 4) =
                       uVar16;
                }
              }
              uVar16 = (int)uVar15 + *(int *)&pCVar19->field_0x10;
              uVar15 = (ulonglong)uVar16;
            } while (uVar16 < *(uint *)(pCVar19->pad_0x0 + 4));
          }
          lVar14 = lVar14 + -1;
        } while (lVar14 != 0);
      }
      uVar15 = (ulonglong)(iVar20 + 1U);
    } while (iVar20 + 1U < *(uint *)&self->field_0x10);
  }
  memset(*(void **)(param_1 + 0x88),0,(ulonglong)*(uint *)(param_1 + 0x80) << 2);
  uVar16 = 0;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      pCVar19 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar16 * 8);
      if ((*(uint *)pCVar19->pad_0x0 & 0xfff00000) != 0) {
        uVar15 = 0;
        if (*(int *)&pCVar19->field_0x10 != 0) {
          do {
            CompactPool_WriteCount(self,param_1,*(uint *)(pCVar19->field_0x18 + uVar15 * 4),uVar16);
            uVar17 = (int)uVar15 + 1;
            uVar15 = (ulonglong)uVar17;
          } while (uVar17 < *(uint *)&pCVar19->field_0x10);
        }
        uVar15 = 0;
        if (*(int *)(pCVar19->pad_0x0 + 4) != 0) {
          do {
            CompactPool_ReadCount(self,param_1,*(uint *)(pCVar19->field_0x8 + uVar15 * 4),uVar16);
            uVar17 = (int)uVar15 + 1;
            uVar15 = (ulonglong)uVar17;
          } while (uVar17 < *(uint *)(pCVar19->pad_0x0 + 4));
        }
        iVar6 = CInstruction__IsSpecial(pCVar19);
        if ((iVar6 != 0) && (uVar15 = 0, *(int *)&pCVar19->field_0x10 != 0)) {
          do {
            CompactPool_ReadCount(self,param_1,*(uint *)(pCVar19->field_0x18 + uVar15 * 4),uVar16);
            uVar17 = (int)uVar15 + 1;
            uVar15 = (ulonglong)uVar17;
          } while (uVar17 < *(uint *)&pCVar19->field_0x10);
        }
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < *(uint *)&self->field_0x10);
  }
  uVar16 = 0;
  iVar6 = 4;
  if (*(int *)(param_1 + 0x80) != 0) {
    do {
      puVar2 = (uint *)(*(longlong *)(param_1 + 0x98) +
                       (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x90) + (ulonglong)uVar16 * 4) *
                       4);
      uVar17 = *(uint *)(*(longlong *)(param_1 + 0x88) + (ulonglong)uVar16 * 4);
      if (1 < uVar17) {
        HeapSort(CompareReadStable,puVar2,uVar17,self);
        uVar11 = 1;
        uVar15 = (ulonglong)(uVar17 - 1);
        puVar10 = puVar2;
        do {
          puVar10 = puVar10 + 1;
          uVar17 = *puVar10;
          uVar9 = CompareRead((ulonglong)puVar2[(int)uVar11 - 1],uVar17,(longlong)self);
          if ((int)uVar9 != 0) {
            uVar9 = uVar11 & 0xffffffff;
            uVar11 = (ulonglong)((int)uVar11 + 1);
            puVar2[uVar9] = uVar17;
          }
          uVar15 = uVar15 - 1;
        } while (uVar15 != 0);
        *(uint *)(*(longlong *)(param_1 + 0x88) + (ulonglong)uVar16 * 4) = (uint)uVar11;
        HeapSort(CompareReadIndex,puVar2,(uint)uVar11,self);
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < *(uint *)(param_1 + 0x80));
  }
  memset(*(void **)(param_1 + 0x30),0xff,(ulonglong)(uint)(*(int *)(param_1 + 0x48) << 2) << 2);
  uVar15 = 0;
  uVar16 = 0;
  if (*(int *)(param_1 + 0x48) != 0) {
    do {
      *(int *)(*(longlong *)(param_1 + 0x38) + uVar15 * 4) = (int)uVar15;
      uVar17 = (int)uVar15 + 1;
      uVar15 = (ulonglong)uVar17;
      uVar16 = *(uint *)(param_1 + 0x48);
    } while (uVar17 < uVar16);
  }
  *(uint *)(param_1 + 0x40) = uVar16 >> 1;
  *(undefined4 *)(param_1 + 4) = 0;
  uVar15 = (ulonglong)*(uint *)&self->field_0x10;
  do {
    do {
      uVar16 = 0;
      iVar20 = (int)uVar15;
      uVar15 = (ulonglong)(iVar20 - 1);
      if (iVar20 == 0) {
        do {
          uVar16 = 0;
          if (iVar6 == 0) {
            if ((((byte)param_1[0xb0] & 2) != 0) && (*(int *)((longlong)&self->field_0x8 + 4) != 0))
            {
              do {
                lVar4 = *(longlong *)(self->field_0x20 + (ulonglong)uVar16 * 8);
                if (*(int *)param_1 == *(int *)(lVar4 + 4)) {
                  *(undefined4 *)(lVar4 + 0x10) =
                       *(undefined4 *)
                        (*(longlong *)(param_1 + 0x20) +
                        (ulonglong)(*(int *)(lVar4 + 0x10) + *(uint *)(lVar4 + 0xc) * 4) * 4);
                  *(undefined4 *)(lVar4 + 0xc) =
                       *(undefined4 *)
                        (*(longlong *)(param_1 + 0x18) + (ulonglong)*(uint *)(lVar4 + 0xc) * 4);
                }
                uVar16 = uVar16 + 1;
              } while (uVar16 < *(uint *)((longlong)&self->field_0x8 + 4));
            }
            *(undefined4 *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)param_1 * 8) + 0xc)
                 = 0xffffffff;
            return 0;
          }
          *(int *)(param_1 + 4) = iVar6;
          uVar15 = (ulonglong)*(uint *)&self->field_0x10;
          while( true ) {
            uVar16 = 0;
            iVar20 = (int)uVar15;
            uVar15 = (ulonglong)(iVar20 - 1);
            if (iVar20 == 0) break;
            puVar2 = *(uint **)(self->field_0x28 + uVar15 * 8);
            *(uint **)(param_1 + 0xa8) = puVar2;
            if ((*puVar2 & 0xfff00000) != 0) {
              for (uVar17 = uVar16; uVar17 < puVar2[4]; uVar17 = uVar17 + 1) {
                uVar8 = *(uint *)(*(longlong *)
                                   (self->field_0x20 +
                                   (ulonglong)
                                   *(uint *)(*(longlong *)(puVar2 + 6) + (ulonglong)uVar17 * 4) * 8)
                                 + 0x14);
                if ((uVar8 != 0xffffffff) &&
                   (lVar7 = CompactPool_Read(self,param_1,uVar8,0,0xffffffff,
                                             in_stack_ffffffffffffffc0), lVar7 < 0)) {
                  return lVar7;
                }
              }
              uVar17 = *puVar2;
              uVar8 = puVar2[1] / (uVar17 & 0xfffff);
              for (; uVar12 = 0, uVar16 < puVar2[1]; uVar16 = uVar16 + 1) {
                iVar20 = 0;
                if (((*(byte *)&self->field_0x88 & 1) != 0) && (uVar8 != 0)) {
                  do {
                    uVar18 = *(uint *)(*(longlong *)(puVar2 + 2) +
                                      (ulonglong)(uVar12 * (uVar17 & 0xfffff)) * 4);
                    if ((uVar18 == 0xffffffff) ||
                       (uVar3 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar18 * 8) +
                                         0x38), uVar11 = (ulonglong)uVar3, uVar3 == 0xffffffff)) {
                      uVar11 = (ulonglong)uVar18;
                    }
                    lVar4 = *(longlong *)(self->field_0x20 + uVar11 * 8);
                    if (*(int *)param_1 == *(int *)(lVar4 + 4)) {
                      uVar11 = (ulonglong)*(uint *)(lVar4 + 0xc);
                      if (*(int *)(*(longlong *)(param_1 + 0x18) + uVar11 * 4) != -1) {
                        if ((*(byte *)(*(longlong *)(param_1 + 0x18) + uVar11 * 4) & 1) == 0) {
                          iVar20 = iVar20 + 1;
                        }
                        else {
                          iVar20 = iVar20 + -1;
                        }
                      }
                    }
                    uVar12 = uVar12 + 1;
                  } while (uVar12 < uVar8);
                }
                uVar12 = *(uint *)(*(longlong *)(puVar2 + 2) + (ulonglong)uVar16 * 4);
                if ((uVar12 == 0xffffffff) ||
                   (uVar18 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar12 * 8) +
                                      0x38), uVar18 == 0xffffffff)) {
                  uVar18 = uVar12;
                }
                lVar7 = CompactPool_Read(self,param_1,uVar18,iVar20,0xffffffff,
                                         in_stack_ffffffffffffffc0);
                if (lVar7 < 0) {
                  return lVar7;
                }
              }
            }
          }
          iVar6 = iVar6 + -1;
        } while( true );
      }
      puVar2 = *(uint **)(self->field_0x28 + uVar15 * 8);
    } while ((*puVar2 & 0xfff00000) != 0x20900000);
    for (; uVar17 = 0, uVar16 < puVar2[4]; uVar16 = uVar16 + 1) {
      *(uint **)(param_1 + 0xa8) = puVar2;
      uVar8 = *(uint *)(*(longlong *)(puVar2 + 2) + (ulonglong)uVar16 * 4);
      if ((uVar8 == 0xffffffff) ||
         (uVar12 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar8 * 8) + 0x38),
         uVar12 == 0xffffffff)) {
        uVar12 = uVar8;
      }
      lVar7 = CompactPool_Read(self,param_1,uVar12,0,0xffffffff,in_stack_ffffffffffffffc0);
      if (lVar7 < 0) {
        return lVar7;
      }
      uVar8 = *(uint *)(*(longlong *)(puVar2 + 2) + (ulonglong)(puVar2[4] + uVar16) * 4);
      lVar4 = *(longlong *)
               (self->field_0x28 +
               (ulonglong)*(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar8 * 8) + 0x48) *
               8);
      if (*(int *)(lVar4 + 0x10) != 0) {
        puVar10 = *(uint **)(lVar4 + 0x18);
        do {
          if (*puVar10 == uVar8) break;
          uVar17 = uVar17 + 1;
          puVar10 = puVar10 + 1;
        } while (uVar17 < *(uint *)(lVar4 + 0x10));
      }
      *(longlong *)(param_1 + 0xa8) = lVar4;
      lVar7 = CompactPool_Read(self,param_1,
                               *(uint *)(*(longlong *)(puVar2 + 6) + (ulonglong)uVar16 * 4),0,
                               *(uint *)(*(longlong *)(lVar4 + 8) + (ulonglong)uVar17 * 4),
                               in_stack_ffffffffffffffc0);
      if (lVar7 < 0) {
        return lVar7;
      }
      lVar7 = CompactPool_Read(self,param_1,
                               *(uint *)(*(longlong *)(lVar4 + 8) + (ulonglong)uVar17 * 4),0,
                               *(uint *)(*(longlong *)(puVar2 + 6) + (ulonglong)uVar16 * 4),
                               in_stack_ffffffffffffffc0);
      if (lVar7 < 0) {
        return lVar7;
      }
    }
  } while( true );
}

// ==========================================================================
// D3DXShader__CProgram__CompactPool_Read
// Address: 180150984   Size: 754 bytes
// Mangled: ?CompactPool_Read@CProgram@D3DXShader@@AEAAJPEAU_D3DXCP_DATA@2@IHII@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: long __cdecl D3DXShader__CProgram__CompactPool_Read(struct D3DXShader___D3DXCP_DATA *
   __ptr64,unsigned int,int,unsigned int,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CProgram__CompactPool_Read
          (CProgram *self,_D3DXCP_DATA *param_1,uint param_2,int param_3,uint param_4,uint param_5)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  ulonglong uVar13;
  int *piVar14;
  uint uVar15;
  undefined1 auStackY_b8[32];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_b8;
  uVar13 = (ulonglong)param_2;
  lVar2 = *(longlong *)(self->field_0x20 + uVar13 * 8);
  if (*(int *)(lVar2 + 0x38) != -1) {
    uVar13 = (ulonglong)*(uint *)(lVar2 + 0x38);
  }
  lVar2 = *(longlong *)(self->field_0x20 + uVar13 * 8);
  if (((*(int *)param_1 == *(int *)(lVar2 + 4)) &&
      (uVar8 = (ulonglong)*(uint *)(lVar2 + 0xc),
      *(int *)(*(longlong *)(param_1 + 0x18) + uVar8 * 4) == -1)) &&
     ((*(uint *)(param_1 + 4) <= *(uint *)(*(longlong *)(param_1 + 8) + uVar8 * 4) ||
      (*(uint *)(param_1 + 4) <= *(uint *)(*(longlong *)(param_1 + 0x10) + uVar8 * 4))))) {
    uVar10 = 0xffffffff;
    uVar11 = 0xffffffff;
    uVar8 = 0;
    if (*(int *)(param_1 + 0x48) != 0) {
      do {
        lVar12 = *(longlong *)(param_1 + 0x70);
        uVar15 = *(uint *)(*(longlong *)(param_1 + 0x38) + uVar8 * 4);
        uVar3 = *(uint *)(*(longlong *)(param_1 + 0x68) + (ulonglong)*(uint *)(lVar2 + 0xc) * 4);
        puVar9 = (uint *)(*(longlong *)(param_1 + 0x78) +
                         (ulonglong)*(uint *)(lVar12 + (ulonglong)*(uint *)(lVar2 + 0xc) * 4) * 4);
        uVar7 = 0;
        if (uVar3 == 0) {
LAB_180150a73:
          if (param_4 != 0xffffffff) {
            uVar6 = (ulonglong)
                    *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)param_4 * 8) + 0xc);
            uVar3 = *(uint *)(*(longlong *)(param_1 + 0x68) + uVar6 * 4);
            puVar9 = (uint *)(*(longlong *)(param_1 + 0x78) +
                             (ulonglong)*(uint *)(lVar12 + uVar6 * 4) * 4);
            uVar7 = 0;
            if (uVar3 != 0) {
              do {
                if (uVar15 == *(uint *)(*(longlong *)(param_1 + 0x18) + (ulonglong)*puVar9 * 4))
                break;
                uVar7 = uVar7 + 1;
                puVar9 = puVar9 + 1;
              } while (uVar7 < uVar3);
              if (uVar7 < uVar3) goto LAB_180150b05;
            }
          }
          uVar3 = CompactPool_Score(self,param_1,(uint)uVar13,uVar15,param_3,(uint *)&local_68,
                                    uVar11);
          if (uVar3 < uVar11) {
            local_58 = local_68;
            uStack_50 = uStack_60;
            uVar10 = uVar15;
            uVar11 = uVar3;
            if (uVar3 == 0) break;
          }
        }
        else {
          do {
            if (uVar15 == *(uint *)(*(longlong *)(param_1 + 0x18) + (ulonglong)*puVar9 * 4)) break;
            uVar7 = uVar7 + 1;
            puVar9 = puVar9 + 1;
          } while (uVar7 < uVar3);
          if (uVar3 <= uVar7) {
            lVar12 = *(longlong *)(param_1 + 0x70);
            goto LAB_180150a73;
          }
        }
LAB_180150b05:
        uVar15 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar15;
      } while (uVar15 < *(uint *)(param_1 + 0x48));
      if (uVar11 != 0xffffffff) {
        *(uint *)(*(longlong *)(param_1 + 0x18) + (ulonglong)*(uint *)(lVar2 + 0xc) * 4) = uVar10;
        if (((*(byte *)((longlong)&self->field_0xf0 + 4) & 4) != 0) &&
           (uVar10 < *(uint *)(param_1 + 0x40))) {
          uVar13 = 0;
          uVar11 = **(uint **)(param_1 + 0x38);
          while (uVar11 != uVar10) {
            uVar13 = (ulonglong)((int)uVar13 + 1);
            uVar11 = (*(uint **)(param_1 + 0x38))[uVar13];
          }
          while( true ) {
            uVar11 = (int)uVar13 + 1;
            if (*(uint *)(param_1 + 0x40) <= uVar11) break;
            *(undefined4 *)(*(longlong *)(param_1 + 0x38) + uVar13 * 4) =
                 *(undefined4 *)(*(longlong *)(param_1 + 0x38) + (ulonglong)uVar11 * 4);
            uVar13 = (ulonglong)uVar11;
          }
          *(uint *)(*(longlong *)(param_1 + 0x38) + (ulonglong)(*(uint *)(param_1 + 0x40) - 1) * 4)
               = uVar10;
        }
        uVar11 = 0;
        piVar14 = (int *)&local_58;
        do {
          uVar15 = uVar11 + *(int *)(lVar2 + 0xc) * 4;
          uVar3 = *(uint *)(*(longlong *)(param_1 + 0x28) + (ulonglong)uVar15 * 4);
          if (uVar3 != 0xffffffff) {
            iVar1 = *piVar14;
            *(int *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar15 * 4) = iVar1;
            puVar9 = (uint *)(*(longlong *)(param_1 + 0x30) + (ulonglong)(iVar1 + uVar10 * 4) * 4);
            uVar15 = *puVar9;
            if (uVar15 != 0xffffffff) {
              do {
                lVar12 = *(longlong *)(self->field_0x20 + (ulonglong)uVar15 * 8);
                if (*(uint *)(lVar12 + 0x58) <=
                    *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar3 * 8) + 0x58)) break;
                puVar9 = (uint *)(lVar12 + 0x30);
                uVar15 = *puVar9;
              } while (uVar15 != 0xffffffff);
            }
            *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar3 * 8) + 0x30) = uVar15;
            *puVar9 = uVar3;
          }
          uVar11 = uVar11 + 1;
          piVar14 = piVar14 + 1;
        } while (uVar11 < 4);
        goto LAB_180150bf2;
      }
    }
    if (((byte)param_1[0xb0] & 2) != 0) {
      D3DXShader__CProgram__Error(self,*(CNode **)(*(longlong *)(param_1 + 0xa8) + 0x58),0xfa4,
            "program too complex; there are more active values than registers");
    }
    lVar5 = -0x7fffbffb;
  }
  else {
LAB_180150bf2:
    if (*(uint *)(lVar2 + 8) == 0xffffffff) {
      lVar5 = 0;
    }
    else {
      lVar4 = CompactPool_Read(self,param_1,*(uint *)(lVar2 + 8),0,0xffffffff,0xffffffff);
      lVar5 = 0;
      if (lVar4 < 0) {
        lVar5 = lVar4;
      }
    }
  }
  return lVar5;
}

// ==========================================================================
// D3DXShader__CProgram__CompactPool_ReadCount
// Address: 180150c80   Size: 438 bytes
// Mangled: ?CompactPool_ReadCount@CProgram@D3DXShader@@AEAAXPEAU_D3DXCP_DATA@2@II@Z
// ==========================================================================
/* private: void __cdecl D3DXShader__CProgram__CompactPool_ReadCount(struct D3DXShader___D3DXCP_DATA
   * __ptr64,unsigned int,unsigned int) __ptr64 */

void __thiscall
D3DXShader__CProgram__CompactPool_ReadCount
          (CProgram *self,_D3DXCP_DATA *param_1,uint param_2,uint param_3)

{
  int *piVar1;
  longlong lVar2;
  uint *puVar3;
  longlong lVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  
  do {
    uVar7 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)param_2 * 8) + 0x38);
    uVar6 = (ulonglong)uVar7;
    if (uVar7 == 0xffffffff) {
      uVar6 = (ulonglong)param_2;
    }
    lVar2 = *(longlong *)(self->field_0x20 + uVar6 * 8);
    if (*(int *)(lVar2 + 4) == *(int *)param_1) {
      uVar6 = (ulonglong)*(uint *)(lVar2 + 0x80);
      if (*(longlong *)(param_1 + 0xa0) != 0) {
        uVar7 = *(int *)(*(longlong *)(param_1 + 0x90) + uVar6 * 4) +
                *(int *)(*(longlong *)(param_1 + 0x88) + uVar6 * 4);
        uVar8 = (ulonglong)uVar7;
        *(uint *)(*(longlong *)(param_1 + 0x98) + uVar8 * 4) = uVar7;
        *(uint *)(*(longlong *)(param_1 + 0xa0) + uVar8 * 0xc) = param_3;
        puVar3 = *(uint **)(self->field_0x28 + (ulonglong)param_3 * 8);
        uVar7 = *puVar3 & 0xfff00000;
        if (((uVar7 == 0x20700000) || (uVar7 == 0x20800000)) || (uVar7 == 0x11500000)) {
          *(undefined4 *)(*(longlong *)(param_1 + 0xa0) + 4 + uVar8 * 0xc) =
               *(undefined4 *)(lVar2 + 0x14);
          uVar5 = *(undefined4 *)(lVar2 + 0x18);
        }
        else {
          *(undefined4 *)(*(longlong *)(param_1 + 0xa0) + 4 + uVar8 * 0xc) =
               *(undefined4 *)
                (*(longlong *)(self->field_0x20 + (ulonglong)**(uint **)(puVar3 + 6) * 8) + 0x14);
          uVar5 = *(undefined4 *)
                   (*(longlong *)
                     (self->field_0x20 +
                     (ulonglong)
                     **(uint **)(*(longlong *)(self->field_0x28 + (ulonglong)param_3 * 8) + 0x18) *
                     8) + 0x18);
        }
        *(undefined4 *)(*(longlong *)(param_1 + 0xa0) + 8 + uVar8 * 0xc) = uVar5;
        uVar5 = *(undefined4 *)(*(longlong *)(param_1 + 0xa0) + 8 + uVar8 * 0xc);
        uVar7 = *(uint *)(*(longlong *)(param_1 + 0xa0) + 4 + uVar8 * 0xc);
        while (uVar7 != *(uint *)(lVar2 + 0x14)) {
          uVar9 = (ulonglong)uVar7;
          if ((*(uint *)(*(longlong *)
                          (self->field_0x18 +
                          (ulonglong)*(uint *)(*(longlong *)(self->field_0x20 + uVar9 * 8) + 4) * 8)
                        + 8) & 0x8000) != 0) {
            *(uint *)(*(longlong *)(param_1 + 0xa0) + 4 + uVar8 * 0xc) = uVar7;
            *(undefined4 *)(*(longlong *)(param_1 + 0xa0) + 8 + uVar8 * 0xc) = uVar5;
            *(undefined4 *)(*(longlong *)(param_1 + 0xa0) + uVar8 * 0xc) =
                 *(undefined4 *)(*(longlong *)(self->field_0x20 + uVar9 * 8) + 0x58);
            uVar7 = *(uint *)(*(longlong *)(self->field_0x20 + uVar9 * 8) + 0x58);
            if (*(uint *)(lVar2 + 0x58) < uVar7) {
              *(uint *)(lVar2 + 0x58) = uVar7;
            }
          }
          lVar4 = *(longlong *)(self->field_0x20 + uVar9 * 8);
          uVar5 = *(undefined4 *)(lVar4 + 0x18);
          uVar7 = *(uint *)(lVar4 + 0x14);
        }
      }
      piVar1 = (int *)(*(longlong *)(param_1 + 0x88) + uVar6 * 4);
      *piVar1 = *piVar1 + 1;
    }
    param_2 = *(uint *)(lVar2 + 8);
  } while (param_2 != 0xffffffff);
  return;
}

// ==========================================================================
// D3DXShader__CProgram__CompactPool_Score
// Address: 180150e40   Size: 890 bytes
// Mangled: ?CompactPool_Score@CProgram@D3DXShader@@AEAAIPEAU_D3DXCP_DATA@2@IIHPEAII@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: unsigned int __cdecl D3DXShader__CProgram__CompactPool_Score(struct
   D3DXShader___D3DXCP_DATA * __ptr64,unsigned int,unsigned int,int,unsigned int * __ptr64,unsigned
   int) __ptr64 */

uint __thiscall
D3DXShader__CProgram__CompactPool_Score
          (CProgram *self,_D3DXCP_DATA *param_1,uint param_2,uint param_3,int param_4,uint *param_5,
          uint param_6)

{
  uint uVar1;
  int *piVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined1 auStackY_d8[32];
  uint local_a4;
  uint *local_98;
  uint local_70 [4];
  undefined8 local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  
  local_50 = __security_cookie ^ (ulonglong)auStackY_d8;
  uVar16 = (ulonglong)param_3;
  uVar15 = 4;
  local_a4 = 4;
  piVar2 = *(int **)(self->field_0x20 + (ulonglong)param_2 * 8);
  uVar11 = piVar2[3];
  uVar1 = *(uint *)(*(longlong *)(param_1 + 8) + (ulonglong)uVar11 * 4);
  if (-1 < *piVar2) {
    if (uVar1 == 1) {
      bVar3 = self->pad_0x58[0x2c] & 4;
LAB_180150ecd:
      if (bVar3 != 0) goto LAB_180150ee3;
    }
    else if (1 < uVar1) {
      bVar3 = self->pad_0x58[0x2c] & 2;
      goto LAB_180150ecd;
    }
    iVar6 = CInstruction__IsSpecial
                      (*(CInstruction **)(self->field_0x28 + (ulonglong)(uint)piVar2[0x12] * 8));
    if (iVar6 == 0) goto LAB_180150eeb;
  }
LAB_180150ee3:
  uVar15 = 1;
  local_a4 = 1;
LAB_180150eeb:
  local_98 = (uint *)&local_60;
  lVar10 = *(longlong *)(param_1 + 0x28);
  uVar13 = 0;
  local_70[0] = 0xffffffff;
  local_70[1] = 0xffffffff;
  local_70[2] = 0xffffffff;
  local_70[3] = 0xffffffff;
  iVar6 = 4;
  local_60 = 0xffffffffffffffff;
  uStack_58 = 0xffffffffffffffff;
  do {
    uVar7 = uVar11 * 4 + uVar13;
    bVar4 = false;
    uVar17 = (ulonglong)uVar7;
    if (*(int *)(lVar10 + (ulonglong)uVar7 * 4) != -1) {
      uVar7 = *(uint *)(*(longlong *)(param_1 + 0x50) + uVar17 * 4);
      for (uVar14 = 0; uVar14 < uVar7; uVar14 = uVar14 + 1) {
        uVar12 = *(uint *)(*(longlong *)(param_1 + 0x60) +
                          (ulonglong)(*(int *)(*(longlong *)(param_1 + 0x58) + uVar17 * 4) + uVar14)
                          * 4);
        uVar9 = (ulonglong)(uVar12 >> 2);
        if (*(int *)(*(longlong *)(param_1 + 0x18) + uVar9 * 4) != -1) {
          bVar4 = true;
        }
        if (((((uint)uVar16 == *(uint *)(*(longlong *)(param_1 + 0x18) + uVar9 * 4)) &&
             (uVar12 = *(uint *)(*(longlong *)(param_1 + 0x20) + (ulonglong)uVar12 * 4),
             uVar12 != 0xffffffff)) && (local_70[uVar12] == 0xffffffff)) &&
           (((int)uVar15 != 1 || (uVar13 == uVar12)))) {
          uVar8 = CompactPool_Map(self,param_1,*(uint *)(lVar10 + uVar17 * 4),(uint)uVar16,uVar12);
          lVar10 = *(longlong *)(param_1 + 0x28);
          uVar16 = (ulonglong)param_3;
          if (uVar8 == 0xffffffff) {
            iVar6 = iVar6 + -1;
            local_70[uVar12] = uVar13;
            *local_98 = uVar12;
            break;
          }
        }
        uVar15 = (ulonglong)local_a4;
      }
    }
    uVar15 = (ulonglong)local_a4;
    iVar5 = iVar6 + -1;
    if (bVar4) {
      iVar5 = iVar6;
    }
    iVar6 = iVar5;
    local_98 = local_98 + 1;
    uVar13 = uVar13 + 1;
  } while (uVar13 < 4);
  uVar11 = iVar6 << 0x1d;
  if (uVar11 < param_6) {
    uVar13 = 0;
    if (param_4 < 0) {
      uVar13 = (uint)uVar16 & 1;
    }
    else if ((0 < param_4) && ((uVar16 & 1) == 0)) {
      uVar13 = 1;
    }
    uVar11 = uVar11 | uVar13 << 0x1c;
    if (uVar11 < param_6) {
      lVar10 = *(longlong *)(param_1 + 0x28);
      iVar6 = piVar2[3];
      uVar15 = 0;
      while (uVar13 = (uint)uVar15, uVar13 < 4) {
        if ((local_70[uVar15 + 4] == 0xffffffff) &&
           (uVar7 = *(uint *)(lVar10 + (ulonglong)(uVar13 + iVar6 * 4) * 4), uVar7 != 0xffffffff)) {
          for (uVar14 = 0; uVar14 < local_a4; uVar14 = uVar14 + 1) {
            uVar12 = uVar14 + uVar13 & 3;
            if ((uVar1 == 1) &&
               ((((*(byte *)&self->field_0x88 & 2) == 0 ||
                 (uVar8 = **(uint **)(self->field_0x28 + (ulonglong)(uint)piVar2[0x12] * 8),
                 (uVar8 & 0xfff00000) != 0x50000000)) || (3 < (uVar8 & 0xfffff))))) {
              uVar12 = 3 - uVar12;
            }
            if ((local_70[uVar12] == 0xffffffff) &&
               (uVar8 = CompactPool_Map(self,param_1,uVar7,(uint)uVar16,uVar12), uVar8 == 0xffffffff
               )) {
              local_70[uVar12] = uVar13;
              local_70[uVar15 + 4] = uVar12;
              break;
            }
            uVar16 = (ulonglong)param_3;
          }
          if (local_a4 == uVar14) {
            return 0xffffffff;
          }
          if (((((byte)param_1[0xb0] & 1) == 0) || (1 < uVar1)) &&
             (uVar11 = uVar11 + uVar14 * 0x1000000, param_6 <= uVar11)) {
            return uVar11;
          }
          lVar10 = *(longlong *)(param_1 + 0x28);
        }
        uVar16 = (ulonglong)param_3;
        uVar15 = (ulonglong)(uVar13 + 1);
      }
      if (param_5 != (uint *)0x0) {
        *(undefined8 *)param_5 = local_60;
        *(undefined8 *)(param_5 + 2) = uStack_58;
      }
    }
  }
  return uVar11;
}

// ==========================================================================
// D3DXShader__CProgram__CompactPool_WriteCount
// Address: 1801511c4   Size: 35 bytes
// Mangled: ?CompactPool_WriteCount@CProgram@D3DXShader@@AEAAXPEAU_D3DXCP_DATA@2@II@Z
// ==========================================================================
/* private: void __cdecl D3DXShader__CProgram__CompactPool_WriteCount(struct
   D3DXShader___D3DXCP_DATA * __ptr64,unsigned int,unsigned int) __ptr64 */

void __thiscall
D3DXShader__CProgram__CompactPool_WriteCount
          (CProgram *self,_D3DXCP_DATA *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)param_2 * 8) + 0x14);
  if (uVar1 != 0xffffffff) {
    CompactPool_ReadCount(self,param_1,uVar1,param_3);
  }
  return;
}

// ==========================================================================
// D3DXShader__CProgram__CompactRegisters
// Address: 1801511f0   Size: 1083 bytes
// Mangled: ?CompactRegisters@CProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CProgram__CompactRegisters(void) __ptr64 */

long __thiscall D3DXShader__CProgram__CompactRegisters(CProgram *self)

{
  uint *puVar1;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  long lVar5;
  uint uVar6;
  undefined4 uVar7;
  long lVar8;
  CProgram *pCVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  _D3DXCP_DATA local_e8 [192];
  
  lVar5 = CombinePools(self,*(uint *)&self->field_0xa0,3,0x20400);
  if (lVar5 < 0) {
    return lVar5;
  }
  lVar5 = CombinePools(self,*(uint *)((longlong)&self->field_0xa0 + 4),6,0x401);
  if (lVar5 < 0) {
    return lVar5;
  }
  lVar5 = CombinePools(self,*(uint *)&self->field_0xa8,10,0x4401);
  if (lVar5 < 0) {
    return lVar5;
  }
  uVar6 = *(uint *)&self->field_0xf0 & 0xffff0000;
  if (((uVar6 == 0x46580000) || (uVar6 == 0x54580000)) &&
     (lVar5 = CombinePools(self,*(uint *)&self->field_0xa0,2,0x31028), lVar5 < 0)) {
    return lVar5;
  }
  if (((*(uint *)&self->field_0xf0 & 0xffff0000) != 0xfffe0000) &&
     (lVar5 = CombinePools(self,*(uint *)&self->field_0x98,0x10,0x200), lVar5 < 0)) {
    return lVar5;
  }
  lVar5 = CombinePools(self,*(uint *)((longlong)&self->field_0x98 + 4),0x20,0x42000);
  if (lVar5 < 0) {
    return lVar5;
  }
  lVar5 = CombinePools(self,*(uint *)((longlong)&self->field_0xc8 + 4),0x2020,0x40000);
  if (lVar5 < 0) {
    return lVar5;
  }
  lVar5 = CombinePools(self,*(uint *)&self->field_0xd0,0x40020,0x2000);
  if (lVar5 < 0) {
    return lVar5;
  }
  if (((*(uint *)&self->field_0xf0 & 0xffff0000) != 0xffff0000) &&
     (lVar5 = CombinePools(self,*(uint *)((longlong)&self->field_0xa8 + 4),0x80,0), lVar5 < 0)) {
    return lVar5;
  }
  memset(local_e8,0,0xb8);
  pCVar9 = self;
  if (*(uint *)&self->field_0x48 != 0) {
    lVar5 = CompactPool_Begin(self,local_e8,*(uint *)((longlong)&self->field_0xa0 + 4),
                              *(uint *)&self->field_0x48);
    if (lVar5 < 0) {
      return lVar5;
    }
    lVar5 = CompactPool_Process(self,local_e8,0);
    if (lVar5 < 0) {
      lVar5 = CombinePools(self,*(uint *)&self->field_0xa0,2,0x30028);
      if (lVar5 < 0) goto LAB_1801513db;
    }
    else {
      CompactPool_Process(self,local_e8,1);
    }
    lVar5 = CompactPool_End(pCVar9,local_e8);
    if (lVar5 < 0) {
      return lVar5;
    }
  }
  pCVar9 = self;
  lVar5 = CompactPool_Begin(self,local_e8,*(uint *)&self->field_0xa0,
                            *(uint *)((longlong)&self->field_0x40 + 4));
  if (((((-1 < lVar5) && (pCVar9 = self, lVar5 = CompactPool_Process(self,local_e8,1), -1 < lVar5))
       && (lVar5 = CompactPool_End(pCVar9,local_e8), -1 < lVar5)) &&
      ((pCVar9 = self,
       lVar5 = CompactPool_Begin(self,local_e8,*(uint *)&self->field_0xa8,
                                 *(uint *)((longlong)&self->field_0x48 + 4)), -1 < lVar5 &&
       (pCVar9 = self, lVar5 = CompactPool_Process(self,local_e8,1), -1 < lVar5)))) &&
     (lVar5 = CompactPool_End(pCVar9,local_e8), -1 < lVar5)) {
    if ((*(byte *)((longlong)&self->field_0xf0 + 4) & 4) == 0) {
      bVar4 = false;
      IdentityRemap(self);
      uVar14 = 0;
      if (*(int *)&self->field_0x10 != 0) {
        do {
          puVar1 = *(uint **)(self->field_0x28 + uVar14 * 8);
          if ((*puVar1 & 0xfff00000) == 0x10000000) {
            uVar11 = 0;
            uVar10 = 0;
            uVar6 = 0;
            uVar12 = 0;
            if (puVar1[4] != 0) {
              do {
                uVar6 = *(uint *)(*(longlong *)(puVar1 + 2) + (ulonglong)uVar10 * 4);
                uVar11 = *(uint *)(*(longlong *)(puVar1 + 6) + (ulonglong)uVar10 * 4);
                lVar2 = *(longlong *)(self->field_0x20 + (ulonglong)uVar6 * 8);
                lVar3 = *(longlong *)(self->field_0x20 + (ulonglong)uVar11 * 8);
                if ((((*(int *)(lVar3 + 4) == *(int *)(lVar2 + 4)) &&
                     (*(int *)(lVar3 + 8) == *(int *)(lVar2 + 8))) &&
                    ((*(int *)(lVar3 + 0xc) == *(int *)(lVar2 + 0xc) &&
                     (((*(int *)(lVar3 + 0x10) == *(int *)(lVar2 + 0x10) &&
                       (*(int *)(lVar3 + 0x14) == *(int *)(lVar2 + 0x14))) &&
                      (*(int *)(lVar3 + 0x18) == *(int *)(lVar2 + 0x18))))))) &&
                   ((*(int *)(lVar3 + 0x3c) == 0 && (*(int *)(lVar2 + 0x3c) == 0)))) {
                  if (uVar6 == 0xffffffff) {
                    uVar7 = 0xffffffff;
                  }
                  else {
                    uVar7 = *(undefined4 *)(lVar2 + 0x30);
                  }
                  *(undefined4 *)(lVar3 + 0x30) = uVar7;
                  uVar13 = uVar12;
                }
                else {
                  uVar13 = (ulonglong)((int)uVar12 + 1);
                  *(uint *)(*(longlong *)(puVar1 + 6) + uVar12 * 4) = uVar11;
                  *(undefined4 *)(*(longlong *)(puVar1 + 2) + uVar12 * 4) =
                       *(undefined4 *)(*(longlong *)(puVar1 + 2) + (ulonglong)uVar10 * 4);
                }
                uVar11 = (uint)uVar13;
                uVar6 = puVar1[4];
                uVar10 = uVar10 + 1;
                uVar12 = uVar13;
              } while (uVar10 < uVar6);
            }
            if (uVar11 != uVar6) {
              if (uVar11 == 0) {
                uVar6 = 0;
              }
              else {
                uVar6 = uVar11 & 0xfffff | 0x10000000;
              }
              *puVar1 = uVar6;
              bVar4 = true;
              puVar1[1] = uVar11;
              puVar1[4] = uVar11;
            }
          }
          uVar6 = (int)uVar14 + 1;
          uVar14 = (ulonglong)uVar6;
        } while (uVar6 < *(uint *)&self->field_0x10);
        if (bVar4) {
          lVar5 = RemapArguments(self);
          if (lVar5 < 0) {
            return lVar5;
          }
          lVar5 = CompactArguments(self);
          if (lVar5 < 0) {
            return lVar5;
          }
          lVar8 = CompactInstructions(self);
          lVar5 = 0;
          if (lVar8 < 0) {
            lVar5 = lVar8;
          }
          return lVar5;
        }
      }
    }
    return 0;
  }
LAB_1801513db:
  CompactPool_End(pCVar9,local_e8);
  return lVar5;
}

// ==========================================================================
// D3DXShader__CProgram__DeadLinkRemove
// Address: 180151d64   Size: 517 bytes
// Mangled: ?DeadLinkRemove@CProgram@D3DXShader@@AEAAJXZ
// ==========================================================================
/* private: long __cdecl D3DXShader__CProgram__DeadLinkRemove(void) __ptr64 */

long __thiscall D3DXShader__CProgram__DeadLinkRemove(CProgram *self)

{
  undefined8 *puVar1;
  longlong lVar2;
  CInstruction *pCVar3;
  longlong lVar4;
  uint uVar5;
  long lVar6;
  longlong *plVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  CInstruction *pCVar11;
  uint uVar12;
  uint *puVar13;
  CInstruction *pCVar14;
  CInstruction *this_00;
  
  puVar1 = &self->field_0x20;
  uVar10 = 0;
  if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
    plVar7 = (longlong *)*puVar1;
    uVar8 = (ulonglong)*(uint *)((longlong)&self->field_0x8 + 4);
    do {
      lVar2 = *plVar7;
      if (uVar10 < *(uint *)(lVar2 + 0xc)) {
        if (*(int *)(lVar2 + 0xc) != -1) {
          uVar10 = *(uint *)(lVar2 + 0xc);
        }
      }
      plVar7 = plVar7 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  uVar10 = uVar10 + 1;
  uVar9 = 0;
  do {
    pCVar11 = (CInstruction *)0x0;
    if (*(uint *)&self->field_0x10 <= uVar9) {
      lVar6 = ReadWriteInfo(self);
      if (-1 < lVar6) {
        if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
          do {
            lVar2 = *(longlong *)(self->field_0x20 + (longlong)pCVar11 * 8);
            if ((*(int *)(lVar2 + 0x48) == -1) && (*(int *)(lVar2 + 0x54) == -1)) {
              *(undefined4 *)(lVar2 + 4) = *(undefined4 *)((longlong)&self->field_0x88 + 4);
            }
            uVar10 = (int)pCVar11 + 1;
            pCVar11 = (CInstruction *)(ulonglong)uVar10;
          } while (uVar10 < *(uint *)((longlong)&self->field_0x8 + 4));
        }
        lVar6 = 0;
      }
      return lVar6;
    }
    pCVar3 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar9 * 8);
    uVar5 = *(uint *)&pCVar3->field_0x10;
    uVar12 = uVar5;
    if (uVar5 != 0) {
      uVar8 = (ulonglong)uVar5;
      puVar13 = (uint *)pCVar3->field_0x18;
      do {
        lVar2 = *(longlong *)(*puVar1 + (ulonglong)*puVar13 * 8);
        if ((*(int *)(lVar2 + 0x44) == -1) &&
           ((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar2 + 4) * 8) + 8) &
            0x20) != 0)) {
          uVar12 = uVar12 - 1;
        }
        puVar13 = puVar13 + 1;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    if (uVar12 != uVar5) {
      this_00 = pCVar11;
      if (uVar12 != 0) {
        uVar5 = CBaseProgram__AddInstruction
                          ((CBaseProgram *)self,uVar12 & 0xfffff | 0x10000000,uVar12,uVar12);
        if (uVar5 == 0xffffffff) {
          return -0x7ff8fff2;
        }
        this_00 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar5 * 8);
        CInstruction__Instance(this_00,pCVar3);
      }
      pCVar14 = pCVar11;
      if (*(int *)&pCVar3->field_0x10 != 0) {
        do {
          lVar2 = *(longlong *)
                   (*puVar1 + (ulonglong)*(uint *)(pCVar3->field_0x18 + (longlong)pCVar14 * 4) * 8);
          lVar4 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar2 + 4) * 8);
          uVar5 = CBaseProgram__AddArgument
                            ((CBaseProgram *)self,*(uint *)&self->field_0xa0,uVar10,
                             *(uint *)(lVar2 + 0x10),0.0);
          if ((*(int *)(lVar2 + 0x44) != -1) || ((*(byte *)(lVar4 + 8) & 0x20) == 0)) {
            *(undefined4 *)(this_00->field_0x18 + (longlong)pCVar11 * 4) =
                 *(undefined4 *)(pCVar3->field_0x18 + (longlong)pCVar14 * 4);
            *(uint *)(this_00->field_0x8 + (longlong)pCVar11 * 4) = uVar5;
            pCVar11 = (CInstruction *)(ulonglong)((int)pCVar11 + 1);
          }
          uVar12 = (int)pCVar14 + 1;
          *(uint *)(pCVar3->field_0x18 + (longlong)pCVar14 * 4) = uVar5;
          pCVar14 = (CInstruction *)(ulonglong)uVar12;
        } while (uVar12 < *(uint *)&pCVar3->field_0x10);
      }
      uVar10 = uVar10 + 1;
    }
    uVar9 = uVar9 + 1;
  } while( true );
}

// ==========================================================================
// D3DXShader__CProgram__DelayOutputs
// Address: 180151f70   Size: 694 bytes
// Mangled: ?DelayOutputs@CProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CProgram__DelayOutputs(void) __ptr64 */

long __thiscall D3DXShader__CProgram__DelayOutputs(CProgram *self)

{
  longlong lVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  __uint64 _Var5;
  uint *puVar6;
  int *piVar7;
  longlong lVar8;
  ulonglong uVar9;
  CD3DXNEW *pCVar10;
  CInstruction *pCVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  CInstruction *this_00;
  
  puVar6 = (uint *)0x0;
  ReadWriteInfo(self);
  uVar12 = 0;
  uVar14 = 0;
  while (uVar15 = (uint)uVar14, uVar15 < *(uint *)((longlong)&self->field_0x8 + 4)) {
    lVar8 = *(longlong *)(self->field_0x20 + uVar14 * 8);
    if ((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar8 + 4) * 8) + 8) & 0x20
        ) == 0) {
      *(uint *)(lVar8 + 0x30) = uVar15;
    }
    else {
      uVar2 = CBaseProgram__AddArgument((CBaseProgram *)self,*(uint *)&self->field_0xa0,0,0,0.0);
      *(uint *)(lVar8 + 0x30) = uVar2;
      if (uVar2 == 0xffffffff) goto LAB_1801521f2;
      uVar12 = uVar12 + 1;
      *(undefined4 *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar2 * 8) + 0x14) =
           *(undefined4 *)(lVar8 + 0x14);
      *(undefined4 *)
       (*(longlong *)(self->field_0x20 + (ulonglong)*(uint *)(lVar8 + 0x30) * 8) + 0x18) =
           *(undefined4 *)(lVar8 + 0x18);
    }
    uVar14 = (ulonglong)(uVar15 + 1);
  }
  if (uVar12 != 0) {
    RemapArguments(self);
    pCVar10 = SUB168(ZEXT816(4) * ZEXT416(uVar12),8);
    _Var5 = SUB168(ZEXT816(4) * ZEXT416(uVar12),0);
    if (pCVar10 != (CD3DXNEW *)0x0) {
      _Var5 = 0xffffffffffffffff;
    }
    puVar6 = operator_new(_Var5,pCVar10);
    if (puVar6 == (uint *)0x0) {
LAB_1801521f2:
      lVar3 = -0x7ff8fff2;
      goto LAB_1801521f7;
    }
    uVar14 = 0;
    uVar9 = 0;
    if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
      do {
        if ((*(byte *)(*(longlong *)
                        (self->field_0x18 +
                        (ulonglong)*(uint *)(*(longlong *)(self->field_0x20 + uVar9 * 8) + 4) * 8) +
                      8) & 0x20) != 0) {
          puVar6[uVar14] = (uint)uVar9;
          uVar14 = (ulonglong)((int)uVar14 + 1);
        }
        uVar12 = (uint)uVar9 + 1;
        uVar9 = (ulonglong)uVar12;
      } while (uVar12 < *(uint *)((longlong)&self->field_0x8 + 4));
    }
    uVar12 = (uint)uVar14;
    HeapSort(CompareRegister,puVar6,uVar12,self);
    uVar14 = 0;
    while (uVar15 = (uint)uVar14, uVar15 < uVar12) {
      uVar2 = uVar15 + 1;
      uVar13 = 1;
      lVar8 = *(longlong *)(self->field_0x20 + (ulonglong)puVar6[uVar14] * 8);
      if (uVar2 < uVar12) {
        do {
          lVar1 = *(longlong *)(self->field_0x20 + (ulonglong)puVar6[uVar2] * 8);
          if (((*(int *)(lVar8 + 4) != *(int *)(lVar1 + 4)) ||
              (*(int *)(lVar8 + 8) != *(int *)(lVar1 + 8))) ||
             (*(int *)(lVar8 + 0xc) != *(int *)(lVar1 + 0xc))) break;
          uVar13 = uVar13 + 1;
          uVar2 = uVar2 + 1;
        } while (uVar2 < uVar12);
      }
      uVar2 = CBaseProgram__AddInstruction
                        ((CBaseProgram *)self,uVar13 & 0xfffff | 0x10000000,0xffffffff,0xffffffff);
      if (uVar2 == 0xffffffff) goto LAB_1801521f2;
      this_00 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar2 * 8);
      uVar14 = 0;
      while ((uint)uVar14 < uVar13) {
        lVar8 = *(longlong *)(self->field_0x20 + (ulonglong)puVar6[uVar15 + (uint)uVar14] * 8);
        uVar9 = (ulonglong)*(uint *)(lVar8 + 0x30);
        while( true ) {
          iVar17 = (int)uVar9;
          iVar16 = (int)uVar14;
          if (*(uint *)(lVar8 + 0x48) == 0xffffffff) break;
          pCVar11 = *(CInstruction **)(self->field_0x28 + (ulonglong)*(uint *)(lVar8 + 0x48) * 8);
          if ((pCVar11->field_0x58 != 0) &&
             (lVar3 = CInstruction__Instance(this_00,pCVar11), lVar3 < 0)) goto LAB_1801521f7;
          iVar16 = (int)uVar14;
          if ((*(uint *)pCVar11->pad_0x0 & 0xfff00000) != 0x10000000) break;
          uVar9 = 0;
          if (*(int *)&pCVar11->field_0x10 != 0) {
            piVar7 = (int *)pCVar11->field_0x18;
            do {
              if (iVar17 == *piVar7) break;
              uVar2 = (int)uVar9 + 1;
              uVar9 = (ulonglong)uVar2;
              piVar7 = piVar7 + 1;
            } while (uVar2 < *(uint *)&pCVar11->field_0x10);
          }
          uVar9 = (ulonglong)*(uint *)(pCVar11->field_0x8 + uVar9 * 4);
          lVar8 = *(longlong *)(self->field_0x20 + uVar9 * 8);
        }
        if (this_00->field_0x58 != 0) break;
        uVar14 = (ulonglong)(iVar16 + 1);
      }
      uVar2 = 0;
      if (uVar13 != 0) {
        lVar8 = 0;
        do {
          uVar4 = uVar15 + uVar2;
          uVar2 = uVar2 + 1;
          *(undefined4 *)(lVar8 + this_00->field_0x8) =
               *(undefined4 *)
                (*(longlong *)(self->field_0x20 + (ulonglong)puVar6[uVar4] * 8) + 0x30);
          *(uint *)(lVar8 + this_00->field_0x18) = puVar6[uVar4];
          lVar8 = lVar8 + 4;
        } while (uVar2 < uVar13);
      }
      uVar14 = (ulonglong)(uVar15 + uVar13);
    }
  }
  lVar3 = 0;
LAB_1801521f7:
  BasePrivate__Delete(puVar6);
  return lVar3;
}

// ==========================================================================
// D3DXShader__CProgram__Error
// Address: 180152230   Size: 197 bytes
// Mangled: ?Error@CProgram@D3DXShader@@IEAAJPEAVCNode@2@IPEBDZZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CProgram__Error(class D3DXShader__CNode * __ptr64,unsigned
   int,char const * __ptr64,...) __ptr64 */

long __thiscall
D3DXShader__CProgram__Error(CProgram *self,CNode *param_1,uint param_2,char *param_3,...)

{
  CNode *pCVar1;
  char cStack0000000000000028;
  undefined1 auStack_178[32];
  char *local_158;
  char local_138 [255];
  undefined1 local_39;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_178;
  pCVar1 = (CNode *)0x0;
  StringCbVPrintfA(local_138,0x100,param_3,&cStack0000000000000028);
  local_39 = 0;
  if (param_1 != (CNode *)0x0) {
    if (*(int *)&param_1->field_0x8 == 3) {
      pCVar1 = param_1 + 2;
    }
    else if (*(int *)&param_1->field_0x8 == 6) {
      pCVar1 = (CNode *)(param_1[2].field_0x8 + 0x20);
    }
    else if (*(int *)&param_1->field_0x8 == 0xd) {
      pCVar1 = param_1 + 5;
    }
  }
  local_158 = local_138;
  CTErrors__Error((CTErrors *)self->field_0xe8,(D3DXTOKEN *)pCVar1,param_2,"%s");
  *(undefined4 *)&self->field_0x100 = 1;
  return 0;
}

// ==========================================================================
// D3DXShader__CProgram__GenerateCode
// Address: 180152300   Size: 67 bytes
// Mangled: ?GenerateCode@CProgram@D3DXShader@@UEAAJPEAPEAUID3DXBuffer@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader__CProgram__GenerateCode(struct ID3DXBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall D3DXShader__CProgram__GenerateCode(CProgram *self,ID3DXBuffer **param_1)

{
  uint uVar1;
  uint uVar2;
  
  *(undefined8 *)((longlong)&self->field_0x100 + 4) = 0;
  if (param_1 != (ID3DXBuffer **)0x0) {
    *param_1 = (ID3DXBuffer *)0x0;
  }
  uVar1 = Optimize(self);
  if (-1 < (int)uVar1) {
    uVar2 = D3DXShader__CProgram__Vectorize(self);
    uVar1 = 0;
    if (0x7fffffff < uVar2) {
      uVar1 = uVar2;
    }
  }
  return uVar1;
}

// ==========================================================================
// D3DXShader__CProgram__GetArgumentName
// Address: 180152350   Size: 180 bytes
// Mangled: ?GetArgumentName@CProgram@D3DXShader@@MEAAXPEAVCArgument@2@PEADI@Z
// ==========================================================================
/* protected: virtual void __cdecl D3DXShader__CProgram__GetArgumentName(class D3DXShader__CArgument
   * __ptr64,char * __ptr64,unsigned int) __ptr64 */

void __thiscall
D3DXShader__CProgram__GetArgumentName(CProgram *self,CArgument *param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  undefined1 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  char *pcVar5;
  
  puVar2 = param_1->pad_0x0;
  if (*(uint *)&param_1->field_0x38 != 0xffffffff) {
    param_1 = *(CArgument **)(self->field_0x20 + (ulonglong)*(uint *)&param_1->field_0x38 * 8);
  }
  pcVar1 = (char *)**(undefined8 **)(self->field_0x18 + (ulonglong)*(uint *)(puVar2 + 4) * 8);
  if ((*pcVar1 == '\0') || (pcVar5 = "%s", pcVar1[1] != '\0')) {
    pcVar5 = "%s_";
  }
  StringCbPrintfA(param_2,param_3,pcVar5);
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (param_2[lVar3] != '\0');
  uVar4 = (ulonglong)(param_3 - (int)lVar3);
  if (*(int *)((longlong)&param_1->field_0x8 + 4) == -1) {
    StringCbPrintfA(param_2 + (int)lVar3,uVar4,"?");
  }
  else {
    StringCbPrintfA(param_2 + (int)lVar3,uVar4,"%u");
  }
  param_2[param_3 - 1] = '\0';
  return;
}

// ==========================================================================
// D3DXShader__CProgram__IdentityRemap
// Address: 1801525f8   Size: 32 bytes
// Mangled: ?IdentityRemap@CProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CProgram__IdentityRemap(void) __ptr64 */

long __thiscall D3DXShader__CProgram__IdentityRemap(CProgram *self)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
    do {
      *(int *)(*(longlong *)(self->field_0x20 + uVar2 * 8) + 0x30) = (int)uVar2;
      uVar1 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)((longlong)&self->field_0x8 + 4));
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CProgram__InitCaps
// Address: 180152620   Size: 40 bytes
// Mangled: ?InitCaps@CProgram@D3DXShader@@MEAAJXZ
// ==========================================================================
/* protected: virtual long __cdecl D3DXShader__CProgram__InitCaps(void) __ptr64 */

long __thiscall D3DXShader__CProgram__InitCaps(CProgram *self)

{
  *(undefined4 *)&self->field_0x48 = 0;
  *(uint *)(self->pad_0x58 + 0x2c) = *(uint *)(self->pad_0x58 + 0x2c) & 0xfffffffc;
  *(uint *)&self->field_0x88 = *(uint *)&self->field_0x88 | 0x200;
  *(undefined4 *)&self->field_0x40 = 0x40;
  *(undefined4 *)((longlong)&self->field_0x40 + 4) = 0x40;
  *(undefined4 *)&self->field_0x50 = 0x2000;
  return 0;
}

// ==========================================================================
// D3DXShader__CProgram__Initialize
// Address: 180152650   Size: 389 bytes
// Mangled: ?Initialize@CProgram@D3DXShader@@QEAAJPEAV12@KK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl D3DXShader__CProgram__Initialize(class D3DXShader__CProgram *
   __ptr64,unsigned long,unsigned long) __ptr64 */

long __thiscall
D3DXShader__CProgram__Initialize(CProgram *self,CProgram *param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  long lVar2;
  
  lVar1 = CBaseProgram__Initialize((CBaseProgram *)self,(CBaseProgram *)param_1);
  if (-1 < lVar1) {
    self->field_0xe0 = param_1->field_0xe0;
    self->field_0xe8 = param_1->field_0xe8;
    *(undefined4 *)&self->field_0xf0 = 0x46580201;
    *(ulong *)((longlong)&self->field_0xf0 + 4) = param_3;
    self->field_0x100 = 0;
    *(undefined4 *)&self->field_0x108 = 0;
    *(undefined4 *)((longlong)&self->field_0x88 + 4) =
         *(undefined4 *)((longlong)&param_1->field_0x88 + 4);
    *(undefined4 *)&self->field_0x90 = *(undefined4 *)&param_1->field_0x90;
    *(undefined4 *)((longlong)&self->field_0x90 + 4) =
         *(undefined4 *)((longlong)&param_1->field_0x90 + 4);
    *(undefined4 *)&self->field_0x98 = *(undefined4 *)&param_1->field_0x98;
    *(undefined4 *)((longlong)&self->field_0x98 + 4) =
         *(undefined4 *)((longlong)&param_1->field_0x98 + 4);
    *(undefined4 *)&self->field_0xa0 = *(undefined4 *)&param_1->field_0xa0;
    *(undefined4 *)((longlong)&self->field_0xa0 + 4) =
         *(undefined4 *)((longlong)&param_1->field_0xa0 + 4);
    *(undefined4 *)&self->field_0xa8 = *(undefined4 *)&param_1->field_0xa8;
    *(undefined4 *)((longlong)&self->field_0xa8 + 4) =
         *(undefined4 *)((longlong)&param_1->field_0xa8 + 4);
    *(undefined4 *)&self->field_0xb0 = *(undefined4 *)&param_1->field_0xb0;
    *(undefined4 *)((longlong)&self->field_0xb0 + 4) =
         *(undefined4 *)((longlong)&param_1->field_0xb0 + 4);
    *(undefined4 *)&self->field_0xb8 = *(undefined4 *)&param_1->field_0xb8;
    *(undefined4 *)((longlong)&self->field_0xb8 + 4) =
         *(undefined4 *)((longlong)&param_1->field_0xb8 + 4);
    *(undefined4 *)&self->field_0xc0 = *(undefined4 *)&param_1->field_0xc0;
    *(undefined4 *)((longlong)&self->field_0xc0 + 4) =
         *(undefined4 *)((longlong)&param_1->field_0xc0 + 4);
    *(undefined4 *)&self->field_0xc8 = *(undefined4 *)&param_1->field_0xc8;
    *(undefined4 *)((longlong)&self->field_0xc8 + 4) =
         *(undefined4 *)((longlong)&param_1->field_0xc8 + 4);
    *(undefined4 *)&self->field_0xd0 = *(undefined4 *)&param_1->field_0xd0;
    memset(&self->field_0x40,0,0x4c);
    lVar1 = (*self->vftable->InitCaps)(self);
    if (-1 < lVar1) {
      lVar2 = SetName(self,(char *)0x0);
      lVar1 = 0;
      if (lVar2 < 0) {
        lVar1 = lVar2;
      }
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader__CProgram__Initialize
// Address: 1801527dc   Size: 696 bytes
// Mangled: ?Initialize@CProgram@D3DXShader@@QEAAJPEAVCNode@2@PEAVCTErrors@2@KK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl D3DXShader__CProgram__Initialize(class D3DXShader__CNode * __ptr64,class
   D3DXShader__CTErrors * __ptr64,unsigned long,unsigned long) __ptr64 */

long __thiscall
D3DXShader__CProgram__Initialize
          (CProgram *self,CNode *param_1,CTErrors *param_2,ulong param_3,ulong param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  uint in_stack_ffffffffffffffe8;
  
  if (param_2 == (CTErrors *)0x0) {
    iVar2 = -0x7fffbffb;
  }
  else {
    self->field_0xe0 = param_1;
    self->field_0xe8 = param_2;
    *(ulong *)&self->field_0xf0 = param_3;
    *(ulong *)((longlong)&self->field_0xf0 + 4) = param_4;
    self->field_0x100 = 0;
    *(undefined4 *)&self->field_0x108 = 0;
    uVar1 = CBaseProgram__AddPool((CBaseProgram *)self,"x",0,0xffffffff,in_stack_ffffffffffffffe8);
    *(uint *)((longlong)&self->field_0x88 + 4) = uVar1;
    uVar1 = CBaseProgram__AddPool
                      ((CBaseProgram *)self,"l",0x311,0xffffffff,in_stack_ffffffffffffffe8);
    *(uint *)&self->field_0x90 = uVar1;
    uVar1 = CBaseProgram__AddPool
                      ((CBaseProgram *)self,"c",0x251,0xffffffff,in_stack_ffffffffffffffe8);
    *(uint *)((longlong)&self->field_0x90 + 4) = uVar1;
    uVar1 = CBaseProgram__AddPool
                      ((CBaseProgram *)self,"v",0x51,0xffffffff,in_stack_ffffffffffffffe8);
    *(uint *)&self->field_0x98 = uVar1;
    uVar1 = CBaseProgram__AddPool
                      ((CBaseProgram *)self,"o",0x62,0xffffffff,in_stack_ffffffffffffffe8);
    *(uint *)((longlong)&self->field_0x98 + 4) = uVar1;
    uVar1 = CBaseProgram__AddPool((CBaseProgram *)self,"r",3,0xffffffff,in_stack_ffffffffffffffe8);
    *(uint *)&self->field_0xa0 = uVar1;
    uVar1 = CBaseProgram__AddPool((CBaseProgram *)self,"a",6,0xffffffff,in_stack_ffffffffffffffe8);
    *(uint *)((longlong)&self->field_0xa0 + 4) = uVar1;
    uVar1 = CBaseProgram__AddPool((CBaseProgram *)self,"p",10,0xffffffff,in_stack_ffffffffffffffe8);
    *(uint *)&self->field_0xa8 = uVar1;
    uVar1 = CBaseProgram__AddPool
                      ((CBaseProgram *)self,"s",0x2d1,0xffffffff,in_stack_ffffffffffffffe8);
    *(uint *)((longlong)&self->field_0xa8 + 4) = uVar1;
    uVar1 = CBaseProgram__AddPool
                      ((CBaseProgram *)self,"i",0x1003,0xffffffff,in_stack_ffffffffffffffe8);
    *(uint *)&self->field_0xb0 = uVar1;
    uVar1 = CBaseProgram__AddPool
                      ((CBaseProgram *)self,"c",0x2251,0xffffffff,in_stack_ffffffffffffffe8);
    *(uint *)((longlong)&self->field_0xb0 + 4) = uVar1;
    uVar1 = CBaseProgram__AddPool
                      ((CBaseProgram *)self,"p",0x400a,0xffffffff,in_stack_ffffffffffffffe8);
    *(uint *)&self->field_0xb8 = uVar1;
    uVar1 = CBaseProgram__AddPool
                      ((CBaseProgram *)self,"q",0xc00a,0xffffffff,in_stack_ffffffffffffffe8);
    *(uint *)((longlong)&self->field_0xb8 + 4) = uVar1;
    uVar1 = CBaseProgram__AddPool((CBaseProgram *)self,"d",0x10042,0,in_stack_ffffffffffffffe8);
    *(uint *)&self->field_0xc0 = uVar1;
    uVar1 = CBaseProgram__AddPool
                      ((CBaseProgram *)self,"y",0x20003,0xffffffff,in_stack_ffffffffffffffe8);
    *(uint *)((longlong)&self->field_0xc0 + 4) = uVar1;
    uVar1 = CBaseProgram__AddPool
                      ((CBaseProgram *)self,"i",0x40211,0xffffffff,in_stack_ffffffffffffffe8);
    *(uint *)&self->field_0xc8 = uVar1;
    uVar1 = CBaseProgram__AddPool
                      ((CBaseProgram *)self,"k",0x2062,0xffffffff,in_stack_ffffffffffffffe8);
    *(uint *)((longlong)&self->field_0xc8 + 4) = uVar1;
    uVar1 = CBaseProgram__AddPool
                      ((CBaseProgram *)self,"j",0x40062,0xffffffff,in_stack_ffffffffffffffe8);
    *(uint *)&self->field_0xd0 = uVar1;
    if (*(int *)&self->field_0x8 == 0x12) {
      memset(&self->field_0x40,0,0x4c);
      iVar2 = (*self->vftable->InitCaps)(self);
      if (-1 < iVar2) {
        lVar3 = SetName(self,(char *)0x0);
        iVar2 = 0;
        if (lVar3 < 0) {
          iVar2 = lVar3;
        }
      }
    }
    else {
      iVar2 = -0x7ff8fff2;
    }
  }
  return iVar2;
}

// ==========================================================================
// D3DXShader__CProgram__IsVarying
// Address: 180152c70   Size: 59 bytes
// Mangled: ?IsVarying@CProgram@D3DXShader@@AEAAHI@Z
// ==========================================================================
/* private: int __cdecl D3DXShader__CProgram__IsVarying(unsigned int) __ptr64 */

int __thiscall D3DXShader__CProgram__IsVarying(CProgram *self,uint param_1)

{
  byte *pbVar1;
  
  while( true ) {
    if (param_1 == 0xffffffff) {
      return 0;
    }
    pbVar1 = *(byte **)(self->field_0x20 + (ulonglong)param_1 * 8);
    if (((*pbVar1 & 0x20) != 0) ||
       ((*(int *)(pbVar1 + 0x38) != -1 &&
        ((**(byte **)(self->field_0x20 + (ulonglong)*(uint *)(pbVar1 + 0x38) * 8) & 0x20) != 0))))
    break;
    param_1 = *(uint *)(pbVar1 + 8);
  }
  return 1;
}

// ==========================================================================
// D3DXShader__CProgram__MarkVarying
// Address: 180152cb4   Size: 683 bytes
// Mangled: ?MarkVarying@CProgram@D3DXShader@@AEAAJXZ
// ==========================================================================
/* private: long __cdecl D3DXShader__CProgram__MarkVarying(void) __ptr64 */

long __thiscall D3DXShader__CProgram__MarkVarying(CProgram *self)

{
  uint uVar1;
  longlong lVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint *puVar12;
  
  ReadWriteInfo(self);
  uVar11 = 0;
  uVar6 = 0;
  if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
    do {
      puVar12 = *(uint **)(self->field_0x20 + uVar6 * 8);
      lVar2 = *(longlong *)(self->field_0x18 + (ulonglong)puVar12[1] * 8);
      uVar5 = *puVar12 & 0xffffffdf;
      *puVar12 = uVar5;
      if ((*(uint *)(lVar2 + 8) & 0x210) == 0x10) {
        uVar5 = uVar5 | 0x20;
        *puVar12 = uVar5;
      }
      if ((*(uint *)(lVar2 + 8) & 0x800) != 0) {
        *puVar12 = uVar5 | 0x20;
      }
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
    } while (uVar5 < *(uint *)((longlong)&self->field_0x8 + 4));
  }
  uVar6 = 0;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      puVar12 = *(uint **)(self->field_0x28 + uVar6 * 8);
      uVar5 = *puVar12 & 0xfff00000;
      if (uVar5 != 0) {
        if ((((uVar5 == 0x50100000) || (uVar5 == 0x11000000)) || (uVar5 == 0x11200000)) ||
           ((*puVar12 & 0xf0000000) == 0x60000000)) {
          uVar7 = uVar11 & 0xffffffff;
          if ((uint)uVar11 < puVar12[4]) {
            do {
              uVar5 = (int)uVar7 + 1;
              puVar3 = *(uint **)(self->field_0x20 +
                                 (ulonglong)*(uint *)(*(longlong *)(puVar12 + 6) + uVar7 * 4) * 8);
              *puVar3 = *puVar3 | 0x20;
              uVar7 = (ulonglong)uVar5;
            } while (uVar5 < puVar12[4]);
          }
        }
        else if (((uVar5 == 0x10f00000) || (uVar5 == 0x11100000)) || (uVar5 == 0x11400000)) {
          uVar7 = uVar11 & 0xffffffff;
          if ((uint)uVar11 < puVar12[4]) {
            do {
              uVar5 = (int)uVar7 + 1;
              puVar3 = *(uint **)(self->field_0x20 +
                                 (ulonglong)*(uint *)(*(longlong *)(puVar12 + 6) + uVar7 * 4) * 8);
              *puVar3 = *puVar3 | 0x20;
              uVar7 = (ulonglong)uVar5;
            } while (uVar5 < puVar12[4]);
          }
        }
        else {
          uVar7 = uVar11 & 0xffffffff;
          uVar5 = 0;
          if (puVar12[4] != 0) {
            do {
              puVar3 = *(uint **)(self->field_0x20 +
                                 (ulonglong)*(uint *)(*(longlong *)(puVar12 + 6) + uVar7 * 4) * 8);
              if (((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)puVar3[1] * 8) + 8) &
                   0x1000) != 0) && (iVar4 = IsVarying(self,puVar3[5]), iVar4 != 0)) {
                *puVar3 = *puVar3 | 0x20;
              }
              uVar5 = puVar12[4];
              uVar9 = (int)uVar7 + 1;
              uVar7 = (ulonglong)uVar9;
            } while (uVar9 < uVar5);
          }
          uVar9 = *puVar12;
          if ((uVar9 & 0xf0000000) + 0xf0000000 < 0x30000001) {
            uVar1 = puVar12[1];
            uVar7 = uVar11 & 0xffffffff;
            if (uVar5 != 0) {
              do {
                uVar10 = uVar11 & 0xffffffff;
                while( true ) {
                  uVar8 = (uint)uVar10;
                  if (uVar1 / (uVar9 & 0xfffff) <= uVar8) break;
                  iVar4 = IsVarying(self,*(uint *)(*(longlong *)(puVar12 + 2) +
                                                  (ulonglong)(uVar5 * uVar8 + (int)uVar7) * 4));
                  if (iVar4 != 0) {
                    puVar3 = *(uint **)(self->field_0x20 +
                                       (ulonglong)*(uint *)(*(longlong *)(puVar12 + 6) + uVar7 * 4)
                                       * 8);
                    *puVar3 = *puVar3 | 0x20;
                    break;
                  }
                  uVar10 = (ulonglong)(uVar8 + 1);
                }
                uVar5 = puVar12[4];
                uVar8 = (int)uVar7 + 1;
                uVar7 = (ulonglong)uVar8;
              } while (uVar8 < uVar5);
            }
          }
          else {
            for (uVar7 = uVar11 & 0xffffffff; (uint)uVar7 < puVar12[1];
                uVar7 = (ulonglong)((uint)uVar7 + 1)) {
              iVar4 = IsVarying(self,*(uint *)(*(longlong *)(puVar12 + 2) + uVar7 * 4));
              if (iVar4 != 0) {
                uVar7 = uVar11 & 0xffffffff;
                if ((uint)uVar11 < puVar12[4]) {
                  do {
                    uVar5 = (int)uVar7 + 1;
                    puVar3 = *(uint **)(self->field_0x20 +
                                       (ulonglong)*(uint *)(*(longlong *)(puVar12 + 6) + uVar7 * 4)
                                       * 8);
                    *puVar3 = *puVar3 | 0x20;
                    uVar7 = (ulonglong)uVar5;
                  } while (uVar5 < puVar12[4]);
                }
                break;
              }
            }
          }
        }
      }
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
    } while (uVar5 < *(uint *)&self->field_0x10);
  }
  if ((uint)uVar11 < *(uint *)((longlong)&self->field_0x8 + 4)) {
    do {
      puVar12 = *(uint **)(self->field_0x20 + uVar11 * 8);
      if ((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)puVar12[1] * 8) + 8) & 0x20) != 0)
      {
        *puVar12 = *puVar12 | 0x20;
      }
      uVar5 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar5;
    } while (uVar5 < *(uint *)((longlong)&self->field_0x8 + 4));
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CProgram__MergeArguments
// Address: 180152f68   Size: 109 bytes
// Mangled: ?MergeArguments@CProgram@D3DXShader@@AEAAJII@Z
// ==========================================================================
/* private: long __cdecl D3DXShader__CProgram__MergeArguments(unsigned int,unsigned int) __ptr64 */

long __thiscall D3DXShader__CProgram__MergeArguments(CProgram *self,uint param_1,uint param_2)

{
  CArgument *pCVar1;
  CArgument *pCVar2;
  long lVar3;
  uint uVar4;
  
  pCVar1 = *(CArgument **)(self->field_0x20 + (ulonglong)param_1 * 8);
  pCVar2 = *(CArgument **)(self->field_0x20 + (ulonglong)param_2 * 8);
  *(uint *)&pCVar2->field_0x30 = param_1;
  lVar3 = D3DXShader__CProgram__MergePredicates(self,pCVar1,pCVar2);
  if (-1 < lVar3) {
    uVar4 = *(uint *)pCVar1->pad_0x0;
    if ((*(uint *)pCVar1->pad_0x0 & 0xe000000) <= (*(uint *)pCVar2->pad_0x0 & 0xe000000)) {
      uVar4 = *(uint *)pCVar2->pad_0x0;
    }
    *(uint *)pCVar1->pad_0x0 =
         *(uint *)pCVar1->pad_0x0 ^ (uVar4 ^ *(uint *)pCVar1->pad_0x0) & 0xe000000;
    if (pCVar1->field_0x60 == 0) {
      pCVar1->field_0x60 = pCVar2->field_0x60;
      *(undefined4 *)&pCVar1->field_0x68 = *(undefined4 *)&pCVar2->field_0x68;
    }
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader__CProgram__MergeInstructions
// Address: 180152fdc   Size: 1570 bytes
// Mangled: ?MergeInstructions@CProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CProgram__MergeInstructions(void) __ptr64 */

long __thiscall D3DXShader__CProgram__MergeInstructions(CProgram *self)

{
  CInstruction *pCVar1;
  longlong lVar2;
  CInstruction *pCVar3;
  CInstruction *pCVar4;
  undefined1 auVar5[16];
  bool bVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  __uint64 _Var12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  CD3DXNEW *pCVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  uint uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  longlong lVar23;
  uint uVar24;
  ulonglong uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint local_res10;
  uint local_b0;
  int local_ac;
  uint local_a0;
  uint *local_88;
  uint *local_68;
  uint *local_60;
  ulonglong local_58;
  
  GhidraArrFill(auVar5, ZEXT816(4) * ZEXT416(*(uint *)((longlong)&self->field_0x8 + 4)), sizeof(auVar5));
  pCVar16 = GhidraSub((void *)&(auVar5), 8, 8);
  _Var12 = GhidraSub((void *)&(auVar5), 0, 8);
  if (pCVar16 != (CD3DXNEW *)0x0) {
    _Var12 = 0xffffffffffffffff;
  }
  puVar13 = operator_new(_Var12,pCVar16);
  if (puVar13 != (uint *)0x0) {
    local_ac = 0;
    do {
      uVar18 = 0;
      bVar7 = false;
      local_res10 = 0;
      ReadWriteInfo(self);
      IdentityRemap(self);
      uVar20 = uVar18;
      if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
        do {
          uVar21 = 0;
          uVar24 = (uint)uVar18;
          lVar23 = *(longlong *)(self->field_0x20 + uVar18 * 8);
          if (((*(int *)(lVar23 + 8) == -1) && (*(int *)(lVar23 + 0x48) != -1)) &&
             (((byte)*(undefined4 *)
                      (*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar23 + 4) * 8) + 8) &
              0x22) == 2)) {
            pCVar1 = *(CInstruction **)(self->field_0x28 + (ulonglong)*(uint *)(lVar23 + 0x48) * 8);
            if ((((((*(uint *)pCVar1->pad_0x0 & 0xf0000000) + 0xf0000000 < 0x30000001) &&
                  (uVar15 = *(uint *)pCVar1->pad_0x0 & 0xfff00000, uVar15 != 0x10f00000)) &&
                 ((uVar15 != 0x11100000 && ((uVar15 != 0x11200000 && (uVar15 != 0x11300000)))))) &&
                (uVar15 != 0x11400000)) &&
               ((((uVar15 != 0x11500000 && (uVar15 != 0x20700000)) && (uVar15 != 0x20800000)) &&
                (uVar15 != 0x20900000)))) {
              uVar20 = uVar21;
              if (*(int *)&pCVar1->field_0x10 != 0) {
                puVar14 = (uint *)pCVar1->field_0x18;
                do {
                  if (uVar24 == *puVar14) break;
                  uVar15 = (int)uVar20 + 1;
                  uVar20 = (ulonglong)uVar15;
                  puVar14 = puVar14 + 1;
                } while (uVar15 < *(uint *)&pCVar1->field_0x10);
              }
              uVar15 = *(uint *)pCVar1->pad_0x0 & 0xfff00000;
              uVar27 = *(uint *)(pCVar1->pad_0x0 + 4) / (*(uint *)pCVar1->pad_0x0 & 0xfffff);
              iVar8 = CInstruction__IsSymetric(pCVar1);
              if (uVar27 != 0) {
                do {
                  uVar9 = MergeInstructions_Input(self,pCVar1,(uint)uVar21,(uint)uVar20,iVar8);
                  uVar26 = (uint)uVar21 + 1;
                  uVar21 = (ulonglong)uVar26;
                  uVar15 = uVar15 * 0x83f + uVar9;
                } while (uVar26 < uVar27);
              }
              *(uint *)(lVar23 + 0x40) = uVar15;
              puVar13[local_res10] = uVar24;
              local_res10 = local_res10 + 1;
              uVar20 = (ulonglong)local_res10;
            }
          }
          uVar18 = (ulonglong)(uVar24 + 1);
        } while (uVar24 + 1 < *(uint *)((longlong)&self->field_0x8 + 4));
      }
      bVar6 = false;
      uVar18 = 0;
      uVar24 = 0;
      HeapSort(CompareHash,puVar13,(uint)uVar20,self);
      if ((uint)uVar20 == 0) goto LAB_1801535d0;
      local_a0 = 1;
      local_60 = puVar13;
      local_58 = uVar20;
      do {
        lVar23 = *(longlong *)(self->field_0x20 + (ulonglong)*local_60 * 8);
        pCVar1 = *(CInstruction **)(self->field_0x28 + (ulonglong)*(uint *)(lVar23 + 0x48) * 8);
        if ((*(uint *)(lVar23 + 0x30) == *local_60) && (local_a0 < (uint)uVar20)) {
          local_68 = puVar13 + local_a0;
          local_b0 = local_a0;
          do {
            lVar2 = *(longlong *)(self->field_0x20 + (ulonglong)*local_68 * 8);
            if (*(int *)(lVar23 + 0x40) != *(int *)(lVar2 + 0x40)) break;
            if (*(uint *)(lVar2 + 0x30) == *local_68) {
              uVar15 = *(uint *)(lVar2 + 0x48);
              uVar21 = (ulonglong)uVar15;
              if (((*(uint *)(lVar23 + 0x48) != uVar15) &&
                  (*(int *)(lVar23 + 4) == *(int *)(lVar2 + 4))) &&
                 ((*(int *)(lVar23 + 0x14) == *(int *)(lVar2 + 0x14) &&
                  (*(int *)(lVar23 + 0x18) == *(int *)(lVar2 + 0x18))))) {
                if (((*(uint *)pCVar1->pad_0x0 ^ **(uint **)(self->field_0x28 + uVar21 * 8)) &
                    0xfff00000) == 0) {
                  uVar20 = (ulonglong)*(uint *)(pCVar1->pad_0x0 + 4) /
                           (ulonglong)(*(uint *)pCVar1->pad_0x0 & 0xfffff);
                  uVar25 = uVar20;
                  iVar8 = CInstruction__IsSymetric(pCVar1);
                  uVar17 = uVar18;
LAB_180153301:
                  uVar27 = (uint)uVar17;
                  bVar6 = bVar7;
                  if (uVar27 < 2) {
                    if (uVar27 == 0) {
                      uVar22 = (ulonglong)*(uint *)(lVar23 + 0x48);
                      uVar17 = uVar21 & 0xffffffff;
                    }
                    else {
                      uVar17 = (ulonglong)*(uint *)(lVar23 + 0x48);
                      uVar22 = uVar21 & 0xffffffff;
                    }
                    pCVar3 = *(CInstruction **)(self->field_0x28 + uVar22 * 8);
                    pCVar4 = *(CInstruction **)(self->field_0x28 + uVar17 * 8);
                    uVar9 = *(uint *)&pCVar4->field_0x10;
                    uVar26 = uVar24;
                    if (uVar9 != 0) {
                      local_88 = (uint *)pCVar4->field_0x18;
                      lVar2 = self->field_0x20;
                      uVar21 = uVar18;
                      do {
                        uVar26 = (uint)uVar21;
                        if (*(uint *)(*(longlong *)(lVar2 + (ulonglong)*local_88 * 8) + 0x54) <=
                            (uint)uVar22) break;
                        uVar21 = uVar18;
                        uVar28 = uVar24;
                        if (*(int *)&pCVar3->field_0x10 != 0) {
                          do {
                            uVar28 = (uint)uVar21;
                            uVar21 = uVar18;
                            uVar19 = uVar24;
                            if ((int)uVar25 != 0) {
                              do {
                                uVar19 = (uint)uVar21;
                                uVar10 = MergeInstructions_Input(self,pCVar3,uVar19,uVar28,iVar8);
                                uVar11 = MergeInstructions_Input(self,pCVar4,uVar19,uVar26,iVar8);
                                uVar25 = uVar20;
                                if (uVar10 != uVar11) break;
                                uVar19 = uVar19 + 1;
                                uVar21 = (ulonglong)uVar19;
                              } while (uVar19 < (uint)uVar20);
                            }
                            if (uVar19 == (uint)uVar25) break;
                            uVar28 = uVar28 + 1;
                            uVar21 = (ulonglong)uVar28;
                          } while (uVar28 < *(uint *)&pCVar3->field_0x10);
                        }
                        if (uVar28 == *(uint *)&pCVar3->field_0x10) break;
                        local_88 = local_88 + 1;
                        uVar26 = uVar26 + 1;
                        uVar21 = (ulonglong)uVar26;
                      } while (uVar26 < uVar9);
                      uVar21 = (ulonglong)uVar15;
                    }
                    if (uVar26 < *(uint *)&pCVar4->field_0x10) goto code_r0x00018015342b;
                    uVar21 = uVar18;
                    if (*(int *)&pCVar4->field_0x10 != 0) {
                      do {
                        uVar17 = uVar18;
                        if (*(int *)&pCVar3->field_0x10 != 0) {
                          do {
                            uVar22 = uVar18;
                            uVar15 = uVar24;
                            if ((int)uVar25 != 0) {
                              do {
                                uVar15 = (uint)uVar22;
                                uVar27 = MergeInstructions_Input
                                                   (self,pCVar3,uVar15,(uint)uVar17,iVar8);
                                uVar9 = MergeInstructions_Input
                                                  (self,pCVar4,uVar15,(uint)uVar21,iVar8);
                                uVar25 = uVar20;
                                if (uVar27 != uVar9) break;
                                uVar15 = uVar15 + 1;
                                uVar22 = (ulonglong)uVar15;
                              } while (uVar15 < (uint)uVar20);
                            }
                          } while ((uVar15 != (uint)uVar25) &&
                                  (uVar15 = (uint)uVar17 + 1, uVar17 = (ulonglong)uVar15,
                                  uVar15 < *(uint *)&pCVar3->field_0x10));
                        }
                        uVar15 = (uint)uVar21 + 1;
                        *(undefined4 *)
                         (*(longlong *)
                           (self->field_0x20 +
                           (ulonglong)*(uint *)(pCVar4->field_0x18 + uVar21 * 4) * 8) + 0x30) =
                             *(undefined4 *)(pCVar3->field_0x18 + uVar17 * 4);
                        uVar21 = (ulonglong)uVar15;
                      } while (uVar15 < *(uint *)&pCVar4->field_0x10);
                    }
                    *(undefined4 *)pCVar4->pad_0x0 = 0;
                    bVar6 = true;
                  }
                  uVar20 = (ulonglong)local_res10;
                  bVar7 = bVar6;
                }
              }
            }
            local_b0 = local_b0 + 1;
            local_68 = local_68 + 1;
          } while (local_b0 < (uint)uVar20);
        }
        local_a0 = local_a0 + 1;
        local_60 = local_60 + 1;
        local_58 = local_58 - 1;
      } while (local_58 != 0);
      if (!bVar6) goto LAB_1801535d0;
      if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
        lVar23 = self->field_0x20;
        do {
          lVar2 = *(longlong *)(lVar23 + uVar18 * 8);
          uVar24 = *(uint *)(lVar2 + 0x30);
          uVar20 = (ulonglong)uVar24;
          if (uVar24 != *(uint *)(*(longlong *)(lVar23 + uVar20 * 8) + 0x30)) {
            do {
              uVar24 = *(uint *)(*(longlong *)(lVar23 + uVar20 * 8) + 0x30);
              *(uint *)(lVar2 + 0x30) = uVar24;
              uVar20 = (ulonglong)uVar24;
              lVar23 = self->field_0x20;
            } while (uVar24 != *(uint *)(*(longlong *)(lVar23 + (ulonglong)uVar24 * 8) + 0x30));
          }
          uVar24 = (int)uVar18 + 1;
          uVar18 = (ulonglong)uVar24;
        } while (uVar24 < *(uint *)((longlong)&self->field_0x8 + 4));
      }
      RemapArguments(self);
      local_ac = local_ac + 1;
    } while( true );
  }
  uVar24 = 0x8007000e;
LAB_1801535d9:
  BasePrivate__Delete(puVar13);
  return uVar24;
code_r0x00018015342b:
  uVar17 = (ulonglong)(uVar27 + 1);
  goto LAB_180153301;
LAB_1801535d0:
  uVar24 = (uint)(local_ac == 0);
  goto LAB_1801535d9;
}

// ==========================================================================
// D3DXShader__CProgram__MergeInstructions_Input
// Address: 180153608   Size: 115 bytes
// Mangled: ?MergeInstructions_Input@CProgram@D3DXShader@@AEAAIPEAVCInstruction@2@IIH@Z
// ==========================================================================
/* private: unsigned int __cdecl D3DXShader__CProgram__MergeInstructions_Input(class
   D3DXShader__CInstruction * __ptr64,unsigned int,unsigned int,int) __ptr64 */

uint __thiscall
D3DXShader__CProgram__MergeInstructions_Input
          (CProgram *self,CInstruction *param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  if (param_4 == 0) {
    uVar3 = (ulonglong)
            *(uint *)(param_1->field_0x8 +
                     (ulonglong)(param_2 * *(int *)&param_1->field_0x10 + param_3) * 4);
  }
  else {
    uVar1 = *(uint *)(param_1->field_0x8 + (ulonglong)param_3 * 4);
    uVar2 = *(uint *)(param_1->field_0x8 + (ulonglong)(*(int *)&param_1->field_0x10 + param_3) * 4);
    if (param_2 == 0) {
      if (uVar2 < uVar1) {
        uVar1 = uVar2;
      }
      uVar3 = (ulonglong)uVar1;
    }
    else {
      if (uVar1 <= uVar2) {
        uVar1 = uVar2;
      }
      uVar3 = (ulonglong)uVar1;
    }
  }
  uVar2 = *(uint *)(*(longlong *)(self->field_0x20 + uVar3 * 8) + 0x30);
  while ((uint)uVar3 != uVar2) {
    uVar3 = (ulonglong)uVar2;
    uVar2 = *(uint *)(*(longlong *)(self->field_0x20 + uVar3 * 8) + 0x30);
  }
  return (uint)uVar3;
}

// ==========================================================================
// D3DXShader__CProgram__MergePredicates
// Address: 180153684   Size: 307 bytes
// Mangled: ?MergePredicates@CProgram@D3DXShader@@AEAAJPEAIPEAHIH@Z
// ==========================================================================
/* private: long __cdecl D3DXShader__CProgram__MergePredicates(unsigned int * __ptr64,int *
   __ptr64,unsigned int,int) __ptr64 */

long __thiscall
D3DXShader__CProgram__MergePredicates
          (CProgram *self,uint *param_1,int *param_2,uint param_3,int param_4)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  
  uVar5 = *param_1;
  if ((uVar5 == 0xffffffff) && (*param_2 == 0)) {
    *param_2 = param_4;
    *param_1 = param_3;
  }
  else if ((param_3 != 0xffffffff) || (param_4 != 0)) {
    uVar3 = 0;
    uVar2 = 0;
    if (uVar5 != 0xffffffff) {
      do {
        uVar3 = uVar3 + 1;
        uVar5 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar5 * 8) + 0x14);
      } while (uVar5 != 0xffffffff);
    }
    if (param_3 != 0xffffffff) {
      uVar5 = param_3;
      do {
        uVar2 = uVar2 + 1;
        uVar5 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar5 * 8) + 0x14);
      } while (uVar5 != 0xffffffff);
    }
    iVar6 = *param_2;
    uVar5 = *param_1;
    bVar7 = false;
    if (uVar2 < uVar3) {
      uVar4 = (ulonglong)(uVar3 - uVar2);
      do {
        uVar3 = uVar3 - 1;
        lVar1 = *(longlong *)(self->field_0x20 + (ulonglong)uVar5 * 8);
        iVar6 = *(int *)(lVar1 + 0x18);
        uVar5 = *(uint *)(lVar1 + 0x14);
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
      bVar7 = uVar2 < uVar3;
    }
    if (!bVar7 && uVar2 != uVar3) {
      uVar4 = (ulonglong)(uVar2 - uVar3);
      do {
        lVar1 = *(longlong *)(self->field_0x20 + (ulonglong)param_3 * 8);
        param_4 = *(int *)(lVar1 + 0x18);
        param_3 = *(uint *)(lVar1 + 0x14);
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    while( true ) {
      if ((iVar6 == param_4) && (uVar5 == param_3)) {
        *param_2 = iVar6;
        *param_1 = uVar5;
        return 0;
      }
      if ((uVar5 == 0xffffffff) || (param_3 == 0xffffffff)) break;
      lVar1 = *(longlong *)(self->field_0x20 + (ulonglong)uVar5 * 8);
      iVar6 = *(int *)(lVar1 + 0x18);
      uVar5 = *(uint *)(lVar1 + 0x14);
      lVar1 = *(longlong *)(self->field_0x20 + (ulonglong)param_3 * 8);
      param_4 = *(int *)(lVar1 + 0x18);
      param_3 = *(uint *)(lVar1 + 0x14);
    }
    *param_2 = 0;
    *param_1 = 0xffffffff;
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CProgram__MergePredicates
// Address: 1801537c0   Size: 321 bytes
// Mangled: ?MergePredicates@CProgram@D3DXShader@@AEAAJPEAVCArgument@2@0@Z
// ==========================================================================
/* private: long __cdecl D3DXShader__CProgram__MergePredicates(class D3DXShader__CArgument *
   __ptr64,class D3DXShader__CArgument * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CProgram__MergePredicates(CProgram *self,CArgument *param_1,CArgument *param_2)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  CInstruction *this_00;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  
  if ((*(int *)&param_1->field_0x48 != -1) && (*(int *)((longlong)&param_2->field_0x10 + 4) != -1))
  {
    lVar2 = self->field_0x20;
    iVar3 = 0;
    lVar8 = *(longlong *)(lVar2 + (ulonglong)*(uint *)((longlong)&param_2->field_0x10 + 4) * 8);
    if (*(int *)(lVar8 + 0x48) != -1) {
      iVar3 = CInstruction__IsLoop
                        (*(CInstruction **)
                          (self->field_0x28 + (ulonglong)*(uint *)(lVar8 + 0x48) * 8));
    }
    this_00 = *(CInstruction **)(self->field_0x28 + (ulonglong)*(uint *)&param_1->field_0x48 * 8);
    iVar4 = CInstruction__IsGradient(this_00);
    if (iVar4 != 0) {
      iVar4 = CInstruction__IsGradient(this_00);
      if (iVar4 != 0) {
        uVar7 = *(uint *)this_00->pad_0x0 & 0xfffff;
        uVar1 = *(uint *)(*(longlong *)
                           (lVar2 + (ulonglong)*(uint *)(this_00->field_0x8 + (ulonglong)uVar7 * 4)
                                    * 8) + 4);
        if ((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)uVar1 * 8) + 8) & 0x210) != 0) {
          for (uVar6 = 1; uVar6 < uVar7; uVar6 = uVar6 + 1) {
            if (*(uint *)(*(longlong *)
                           (lVar2 + (ulonglong)
                                    *(uint *)(this_00->field_0x8 + (ulonglong)(uVar6 + uVar7) * 4) *
                                    8) + 4) != uVar1) goto LAB_180153887;
          }
          goto LAB_1801538cc;
        }
      }
LAB_180153887:
      if (iVar3 == 0) {
        while( true ) {
          *(undefined4 *)((longlong)&param_1->field_0x10 + 4) = *(undefined4 *)(lVar8 + 0x14);
          *(undefined4 *)&param_1->field_0x18 = *(undefined4 *)(lVar8 + 0x18);
          if (*(int *)(lVar8 + 0x14) == -1) {
            return 0;
          }
          lVar8 = *(longlong *)(self->field_0x20 + (ulonglong)*(uint *)(lVar8 + 0x14) * 8);
          if (*(int *)(lVar8 + 0x48) == -1) break;
          iVar3 = CInstruction__IsLoop
                            (*(CInstruction **)
                              (self->field_0x28 + (ulonglong)*(uint *)(lVar8 + 0x48) * 8));
          if (iVar3 != 0) {
            return 0;
          }
        }
        return 0;
      }
    }
  }
LAB_1801538cc:
  lVar5 = D3DXShader__CProgram__MergePredicates(self,(uint *)((longlong)&param_1->field_0x10 + 4),
                          (int *)&param_1->field_0x18,*(uint *)((longlong)&param_2->field_0x10 + 4),
                          *(int *)&param_2->field_0x18);
  return lVar5;
}

// ==========================================================================
// D3DXShader__CProgram__MulSequence
// Address: 180153908   Size: 278 bytes
// Mangled: ?MulSequence@CProgram@D3DXShader@@AEAAHII@Z
// ==========================================================================
/* private: int __cdecl D3DXShader__CProgram__MulSequence(unsigned int,unsigned int) __ptr64 */

int __thiscall D3DXShader__CProgram__MulSequence(CProgram *self,uint param_1,uint param_2)

{
  longlong lVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  uint *puVar6;
  
  if (param_1 == param_2) {
LAB_180153a00:
    iVar4 = 1;
  }
  else {
    lVar1 = *(longlong *)(self->field_0x20 + (ulonglong)param_2 * 8);
    if ((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar1 + 4) * 8) + 8) & 2)
        != 0) {
      puVar2 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar1 + 0x48) * 8);
      if ((*puVar2 & 0xfff00000) == 0x10000000) {
        uVar5 = 0;
        if (puVar2[4] != 0) {
          puVar6 = *(uint **)(puVar2 + 6);
          do {
            if (*puVar6 == param_2) break;
            uVar3 = (int)uVar5 + 1;
            uVar5 = (ulonglong)uVar3;
            puVar6 = puVar6 + 1;
          } while (uVar3 < puVar2[4]);
        }
        iVar4 = MulSequence(self,param_1,*(uint *)(*(longlong *)(puVar2 + 2) + uVar5 * 4));
        if (iVar4 != 0) goto LAB_180153a00;
      }
      if ((*puVar2 & 0xfff00000) == 0x20500000) {
        uVar3 = 0;
        if (puVar2[4] != 0) {
          puVar6 = *(uint **)(puVar2 + 6);
          do {
            if (*puVar6 == param_2) break;
            uVar3 = uVar3 + 1;
            puVar6 = puVar6 + 1;
          } while (uVar3 < puVar2[4]);
        }
        iVar4 = MulSequence(self,param_1,*(uint *)(*(longlong *)(puVar2 + 2) + (ulonglong)uVar3 * 4)
                           );
        if (iVar4 == 0) {
          iVar4 = MulSequence(self,param_1,
                              *(uint *)(*(longlong *)(puVar2 + 2) +
                                       (ulonglong)(puVar2[4] + uVar3) * 4));
          return (uint)(iVar4 != 0);
        }
        goto LAB_180153a00;
      }
    }
    iVar4 = 0;
  }
  return iVar4;
}

// ==========================================================================
// D3DXShader__CProgram__MutuallyExclusive
// Address: 180153a28   Size: 257 bytes
// Mangled: ?MutuallyExclusive@CProgram@D3DXShader@@AEAAHIHIH@Z
// ==========================================================================
/* private: int __cdecl D3DXShader__CProgram__MutuallyExclusive(unsigned int,int,unsigned int,int)
   __ptr64 */

int __thiscall
D3DXShader__CProgram__MutuallyExclusive
          (CProgram *self,uint param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  uVar4 = 0;
  uVar5 = 0;
  if (param_1 != 0xffffffff) {
    uVar1 = param_1;
    do {
      uVar4 = uVar4 + 1;
      uVar1 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar1 * 8) + 0x14);
    } while (uVar1 != 0xffffffff);
  }
  if (param_3 != 0xffffffff) {
    uVar1 = param_3;
    do {
      uVar5 = uVar5 + 1;
      uVar1 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar1 * 8) + 0x14);
    } while (uVar1 != 0xffffffff);
  }
  bVar6 = false;
  if (uVar5 < uVar4) {
    uVar3 = (ulonglong)(uVar4 - uVar5);
    do {
      uVar4 = uVar4 - 1;
      lVar2 = *(longlong *)(self->field_0x20 + (ulonglong)param_1 * 8);
      param_2 = *(int *)(lVar2 + 0x18);
      param_1 = *(uint *)(lVar2 + 0x14);
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
    bVar6 = uVar5 < uVar4;
  }
  if (!(bVar6 || uVar5 == uVar4)) {
    uVar3 = (ulonglong)(uVar5 - uVar4);
    do {
      lVar2 = *(longlong *)(self->field_0x20 + (ulonglong)param_3 * 8);
      param_4 = *(int *)(lVar2 + 0x18);
      param_3 = *(uint *)(lVar2 + 0x14);
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  if (param_1 != param_3) {
    do {
      lVar2 = *(longlong *)(self->field_0x20 + (ulonglong)param_1 * 8);
      param_1 = *(uint *)(lVar2 + 0x14);
      param_2 = *(int *)(lVar2 + 0x18);
      lVar2 = *(longlong *)(self->field_0x20 + (ulonglong)param_3 * 8);
      param_3 = *(uint *)(lVar2 + 0x14);
      param_4 = *(int *)(lVar2 + 0x18);
    } while (param_1 != param_3);
  }
  return (uint)(param_2 != param_4);
}

// ==========================================================================
// D3DXShader__CProgram__Optimize
// Address: 180153b30   Size: 728 bytes
// Mangled: ?Optimize@CProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CProgram__Optimize(void) __ptr64 */

long __thiscall D3DXShader__CProgram__Optimize(CProgram *self)

{
  uint *puVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  
  uVar3 = D3DXShader__CProgram__Validate(self);
  uVar15 = 0;
  if ((((-1 < (int)uVar3) && (uVar3 = RemoveDeadCode(self), -1 < (int)uVar3)) &&
      (uVar3 = RemoveDuplicateArguments(self), -1 < (int)uVar3)) &&
     ((uVar3 = CompactInstructions(self), -1 < (int)uVar3 &&
      (uVar3 = CompactArguments(self), -1 < (int)uVar3)))) {
    uVar14 = 0;
    if (*(int *)&self->field_0x10 != 0) {
      do {
        puVar1 = *(uint **)(self->field_0x28 + uVar14 * 8);
        if ((*puVar1 & 0xfff00000) == 0x10200000) {
          *puVar1 = puVar1[4] & 0xfffff | 0x10000000;
        }
        uVar3 = (int)uVar14 + 1;
        uVar14 = (ulonglong)uVar3;
      } while (uVar3 < *(uint *)&self->field_0x10);
    }
    if ((*(byte *)((longlong)&self->field_0xf0 + 4) & 4) == 0) {
      uVar3 = VectorizeLeft(self);
      if ((-1 < (int)uVar3) && (uVar3 = DelayOutputs(self), -1 < (int)uVar3)) {
        for (uVar3 = 0; uVar3 < 0x100; uVar3 = uVar3 + 1) {
          lVar5 = SimplifyInstructions(self);
          if (lVar5 == 0) {
            lVar5 = 0;
          }
          else if (lVar5 < 0) {
            return lVar5;
          }
          iVar6 = RemoveDeadCode(self);
          if (iVar6 == 0) {
            iVar6 = 0;
          }
          else if (iVar6 < 0) {
            return iVar6;
          }
          iVar7 = SquishInstructions(self);
          if (iVar7 == 0) {
            iVar7 = 0;
          }
          else if (iVar7 < 0) {
            return iVar7;
          }
          iVar8 = RemoveDuplicateInstructions(self,0);
          if (iVar8 == 0) {
            iVar8 = 0;
          }
          else if (iVar8 < 0) {
            return iVar8;
          }
          iVar9 = MergeInstructions(self);
          if (iVar9 == 0) {
            iVar9 = 0;
          }
          else if (iVar9 < 0) {
            return iVar9;
          }
          iVar10 = ReorderBinary(self);
          if (iVar10 == 0) {
            iVar10 = 0;
          }
          else if (iVar10 < 0) {
            return iVar10;
          }
          iVar11 = SimplifyAddresses(self);
          if (iVar11 == 0) {
            iVar11 = 0;
          }
          else if (iVar11 < 0) {
            return iVar11;
          }
          iVar12 = SimplifyPredicates(self);
          if (iVar12 == 0) {
            iVar12 = 0;
          }
          else if (iVar12 < 0) {
            return iVar12;
          }
          lVar13 = PropagatePredicates(self);
          if (lVar13 == 0) {
            lVar13 = 0;
          }
          else if (lVar13 < 0) {
            return lVar13;
          }
          if (lVar13 != 0 &&
              (iVar12 != 0 &&
              (iVar11 != 0 &&
              (iVar10 != 0 &&
              (iVar9 != 0 && (iVar8 != 0 && (iVar7 != 0 && (lVar5 != 0 && iVar6 != 0))))))))
          goto LAB_180153d61;
        }
        if (uVar3 == 0x100) {
          D3DXShader__CProgram__Warning(self,(CNode *)0x0,0,"internal warning: optimization did not converge");
        }
LAB_180153d61:
        if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
          do {
            lVar2 = *(longlong *)(self->field_0x20 + uVar15 * 8);
            if ((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar2 + 4) * 8) + 8
                          ) & 0xd00) == 0x100) {
              *(undefined4 *)(lVar2 + 4) = *(undefined4 *)&self->field_0x90;
              *(undefined4 *)(lVar2 + 0xc) = 0xffffffff;
              *(undefined4 *)(lVar2 + 0x10) = 0xffffffff;
            }
            uVar3 = (int)uVar15 + 1;
            uVar15 = (ulonglong)uVar3;
          } while (uVar3 < *(uint *)((longlong)&self->field_0x8 + 4));
        }
        uVar3 = Split(self);
        if ((((-1 < (int)uVar3) && (uVar3 = CompactOutputs(self), -1 < (int)uVar3)) &&
            (uVar3 = RemoveDuplicateArguments(self), -1 < (int)uVar3)) &&
           ((uVar3 = CompactInstructions(self), -1 < (int)uVar3 &&
            (uVar3 = CompactArguments(self), -1 < (int)uVar3)))) {
          *(undefined4 *)((longlong)&self->field_0x100 + 4) = 1;
          uVar3 = 0;
        }
      }
    }
    else {
      *(undefined4 *)((longlong)&self->field_0x100 + 4) = 1;
      uVar4 = RemoveDuplicateArguments(self);
      uVar3 = 0;
      if (0x7fffffff < uVar4) {
        uVar3 = uVar4;
      }
    }
  }
  return uVar3;
}

// ==========================================================================
// D3DXShader__CProgram__ParentChildInfo
// Address: 180153e10   Size: 723 bytes
// Mangled: ?ParentChildInfo@CProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CProgram__ParentChildInfo(void) __ptr64 */

long __thiscall D3DXShader__CProgram__ParentChildInfo(CProgram *self)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  uchar *puVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  uint *puVar9;
  
  ReadWriteInfo(self);
  uVar7 = 0;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      lVar2 = *(longlong *)(self->field_0x28 + uVar7 * 8);
      uVar8 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar8;
      *(undefined8 *)(lVar2 + 0x28) = 0;
      *(undefined8 *)(lVar2 + 0x38) = 0;
      *(undefined4 *)(lVar2 + 0x20) = 0;
      *(undefined4 *)(lVar2 + 0x30) = 0;
      uVar6 = *(uint *)&self->field_0x10;
    } while (uVar8 < uVar6);
    uVar7 = 0;
    if (uVar6 != 0) {
      do {
        puVar9 = *(uint **)(self->field_0x28 + uVar7 * 8);
        if ((*puVar9 & 0xfff00000) != 0) {
          uVar5 = 0;
          if (puVar9[4] != 0) {
            do {
              ParentChildInfo_ParentInfo
                        (self,*(uint *)(*(longlong *)(puVar9 + 6) + uVar5 * 4),(uint)uVar7,0);
              uVar6 = (int)uVar5 + 1;
              uVar5 = (ulonglong)uVar6;
            } while (uVar6 < puVar9[4]);
          }
          uVar5 = 0;
          if (puVar9[1] != 0) {
            do {
              uVar6 = *(uint *)(*(longlong *)(puVar9 + 2) + uVar5 * 4);
              if ((uVar6 == 0xffffffff) ||
                 (uVar8 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar6 * 8) + 0x38),
                 uVar8 == 0xffffffff)) {
                uVar8 = uVar6;
              }
              ParentChildInfo_ParentInfo(self,uVar8,(uint)uVar7,1);
              uVar6 = (int)uVar5 + 1;
              uVar5 = (ulonglong)uVar6;
            } while (uVar6 < puVar9[1]);
          }
        }
        uVar6 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar6;
      } while (uVar6 < *(uint *)&self->field_0x10);
    }
  }
  uVar7 = 0;
  do {
    if (*(uint *)&self->field_0x10 <= (uint)uVar7) {
      uVar7 = 0;
      uVar6 = 0;
      if (*(uint *)&self->field_0x10 != 0) {
        do {
          puVar9 = *(uint **)(self->field_0x28 + uVar7 * 8);
          if ((*puVar9 & 0xfff00000) != 0) {
            uVar5 = 0;
            if (puVar9[4] != 0) {
              do {
                ParentChildInfo_ParentInfo
                          (self,*(uint *)(*(longlong *)(puVar9 + 6) + uVar5 * 4),(uint)uVar7,0);
                uVar6 = (int)uVar5 + 1;
                uVar5 = (ulonglong)uVar6;
              } while (uVar6 < puVar9[4]);
            }
            uVar5 = 0;
            if (puVar9[1] != 0) {
              do {
                uVar6 = *(uint *)(*(longlong *)(puVar9 + 2) + uVar5 * 4);
                if ((uVar6 == 0xffffffff) ||
                   (uVar8 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar6 * 8) + 0x38)
                   , uVar8 == 0xffffffff)) {
                  uVar8 = uVar6;
                }
                ParentChildInfo_ParentInfo(self,uVar8,(uint)uVar7,1);
                uVar6 = (int)uVar5 + 1;
                uVar5 = (ulonglong)uVar6;
              } while (uVar6 < puVar9[1]);
            }
          }
          uVar6 = *(uint *)&self->field_0x10;
          uVar8 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar8;
        } while (uVar8 < uVar6);
      }
      uVar7 = 0;
      if (uVar6 != 0) {
        do {
          lVar2 = *(longlong *)(self->field_0x28 + uVar7 * 8);
          if (*(uint *)(lVar2 + 0x20) != 0) {
            HeapSort(D3DXShader__CTReorderInstructions__CompareIndex,*(uint **)(lVar2 + 0x28),
                     *(uint *)(lVar2 + 0x20),(void *)0x0);
            uVar8 = 1;
            uVar6 = 1;
            if (1 < *(uint *)(lVar2 + 0x20)) {
              do {
                lVar3 = *(longlong *)(lVar2 + 0x28);
                iVar1 = *(int *)(lVar3 + (ulonglong)uVar6 * 4);
                if (iVar1 != *(int *)(lVar3 + (ulonglong)(uVar6 - 1) * 4)) {
                  uVar5 = (ulonglong)uVar8;
                  uVar8 = uVar8 + 1;
                  *(int *)(lVar3 + uVar5 * 4) = iVar1;
                }
                uVar6 = uVar6 + 1;
              } while (uVar6 < *(uint *)(lVar2 + 0x20));
            }
            *(uint *)(lVar2 + 0x20) = uVar8;
          }
          if (*(uint *)(lVar2 + 0x30) != 0) {
            HeapSort(D3DXShader__CTReorderInstructions__CompareIndex,*(uint **)(lVar2 + 0x38),
                     *(uint *)(lVar2 + 0x30),(void *)0x0);
            uVar8 = 1;
            uVar6 = 1;
            if (1 < *(uint *)(lVar2 + 0x30)) {
              do {
                lVar3 = *(longlong *)(lVar2 + 0x38);
                iVar1 = *(int *)(lVar3 + (ulonglong)uVar6 * 4);
                if (iVar1 != *(int *)(lVar3 + (ulonglong)(uVar6 - 1) * 4)) {
                  uVar5 = (ulonglong)uVar8;
                  uVar8 = uVar8 + 1;
                  *(int *)(lVar3 + uVar5 * 4) = iVar1;
                }
                uVar6 = uVar6 + 1;
              } while (uVar6 < *(uint *)(lVar2 + 0x30));
            }
            *(uint *)(lVar2 + 0x30) = uVar8;
          }
          uVar6 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar6;
        } while (uVar6 < *(uint *)&self->field_0x10);
      }
      return 0;
    }
    lVar2 = *(longlong *)(self->field_0x28 + uVar7 * 8);
    if (*(int *)(lVar2 + 0x20) != 0) {
      puVar4 = D3DXCore__CAlloc__Alloc(CInstruction__s_pAlloc,*(int *)(lVar2 + 0x20) << 2,0x10);
      *(uchar **)(lVar2 + 0x28) = puVar4;
      if (puVar4 == (uchar *)0x0) {
        return -0x7ff8fff2;
      }
    }
    if (*(int *)(lVar2 + 0x30) != 0) {
      puVar4 = D3DXCore__CAlloc__Alloc(CInstruction__s_pAlloc,*(int *)(lVar2 + 0x30) << 2,0x10);
      *(uchar **)(lVar2 + 0x38) = puVar4;
      if (puVar4 == (uchar *)0x0) {
        return -0x7ff8fff2;
      }
    }
    *(undefined4 *)(lVar2 + 0x20) = 0;
    *(undefined4 *)(lVar2 + 0x30) = 0;
    uVar7 = (ulonglong)((uint)uVar7 + 1);
  } while( true );
}

// ==========================================================================
// D3DXShader__CProgram__ParentChildInfo_ParentInfo
// Address: 1801540ec   Size: 183 bytes
// Mangled: ?ParentChildInfo_ParentInfo@CProgram@D3DXShader@@AEAAXIIH@Z
// ==========================================================================
/* private: void __cdecl D3DXShader__CProgram__ParentChildInfo_ParentInfo(unsigned int,unsigned
   int,int) __ptr64 */

void __thiscall
D3DXShader__CProgram__ParentChildInfo_ParentInfo
          (CProgram *self,uint param_1,uint param_2,int param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  while( true ) {
    lVar1 = *(longlong *)(self->field_0x28 + (ulonglong)param_2 * 8);
    lVar2 = *(longlong *)(self->field_0x20 + (ulonglong)param_1 * 8);
    if ((param_3 != 0) &&
       ((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar2 + 4) * 8) + 8) & 2)
        != 0)) {
      if (*(longlong *)(lVar1 + 0x28) != 0) {
        *(undefined4 *)(*(longlong *)(lVar1 + 0x28) + (ulonglong)*(uint *)(lVar1 + 0x20) * 4) =
             *(undefined4 *)(lVar2 + 0x48);
      }
      *(int *)(lVar1 + 0x20) = *(int *)(lVar1 + 0x20) + 1;
      lVar1 = *(longlong *)(self->field_0x28 + (ulonglong)*(uint *)(lVar2 + 0x48) * 8);
      if (*(longlong *)(lVar1 + 0x38) != 0) {
        *(uint *)(*(longlong *)(lVar1 + 0x38) + (ulonglong)*(uint *)(lVar1 + 0x30) * 4) = param_2;
      }
      *(int *)(lVar1 + 0x30) = *(int *)(lVar1 + 0x30) + 1;
    }
    if (*(uint *)(lVar2 + 8) != 0xffffffff) {
      ParentChildInfo_ParentInfo(self,*(uint *)(lVar2 + 8),param_2,1);
    }
    param_1 = *(uint *)(lVar2 + 0x14);
    if (param_1 == 0xffffffff) break;
    param_3 = 1;
  }
  return;
}

// ==========================================================================
// D3DXShader__CProgram__PropagateMovs
// Address: 1801541ac   Size: 464 bytes
// Mangled: ?PropagateMovs@CProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CProgram__PropagateMovs(void) __ptr64 */

long __thiscall D3DXShader__CProgram__PropagateMovs(CProgram *self)

{
  uint uVar1;
  CInstruction *this_00;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  uint *local_res8;
  
  puVar12 = (uint *)0x0;
  bVar4 = false;
  uVar8 = 0;
  if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
    do {
      uVar7 = (int)uVar8 + 1;
      *(undefined4 *)(*(longlong *)(self->field_0x20 + uVar8 * 8) + 0x30) = 0xffffffff;
      uVar8 = (ulonglong)uVar7;
    } while (uVar7 < *(uint *)((longlong)&self->field_0x8 + 4));
  }
  uVar7 = 0;
  bVar5 = false;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      bVar4 = bVar5;
      this_00 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar7 * 8);
      if ((*(uint *)this_00->pad_0x0 & 0xfff00000) != 0) {
        uVar9 = 0;
        uVar8 = (ulonglong)puVar12 & 0xffffffff;
        while( true ) {
          local_res8 = puVar12;
          uVar6 = CInstruction__GetInputs(this_00,(uint)uVar9,&local_res8);
          uVar9 = (ulonglong)uVar6;
          if (uVar6 == 0) break;
          lVar2 = self->field_0x20;
          if (*(int *)(*(longlong *)(lVar2 + (ulonglong)*local_res8 * 8) + 0x30) != -1) {
            uVar11 = 1;
            if (uVar6 < 2) {
              if (uVar6 != 0) goto LAB_180154286;
            }
            else {
              puVar10 = local_res8;
              do {
                puVar10 = puVar10 + 1;
                uVar1 = *(uint *)(*(longlong *)(lVar2 + (ulonglong)*puVar10 * 8) + 0x30);
                if ((uVar1 == 0xffffffff) ||
                   (*(int *)(*(longlong *)
                              (lVar2 + (ulonglong)
                                       *(uint *)(*(longlong *)(lVar2 + (ulonglong)*local_res8 * 8) +
                                                0x30) * 8) + 0xc) !=
                    *(int *)(*(longlong *)(lVar2 + (ulonglong)uVar1 * 8) + 0xc))) break;
                uVar11 = uVar11 + 1;
              } while (uVar11 < uVar6);
              if (uVar11 < uVar6) goto LAB_1801542a7;
LAB_180154286:
              do {
                *local_res8 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)*local_res8 * 8)
                                       + 0x30);
                local_res8 = local_res8 + 1;
                uVar9 = uVar9 - 1;
              } while (uVar9 != 0);
            }
            bVar4 = true;
          }
LAB_1801542a7:
          uVar9 = (ulonglong)((int)uVar8 + 1);
          uVar8 = uVar9;
        }
        if ((*(uint *)this_00->pad_0x0 & 0xfff00000) == 0x10000000) {
          uVar8 = (ulonglong)puVar12 & 0xffffffff;
          if ((uint)puVar12 < *(uint *)&this_00->field_0x10) {
            do {
              uVar6 = *(uint *)(this_00->field_0x18 + uVar8 * 4);
              lVar2 = *(longlong *)(self->field_0x20 + (ulonglong)uVar6 * 8);
              lVar3 = *(longlong *)
                       (self->field_0x20 + (ulonglong)*(uint *)(this_00->field_0x8 + uVar8 * 4) * 8)
              ;
              if (((((*(int *)(lVar2 + 4) == *(int *)(lVar3 + 4)) &&
                    (*(int *)(lVar2 + 8) == *(int *)(lVar3 + 8))) &&
                   (*(int *)(lVar2 + 0x10) == *(int *)(lVar3 + 0x10))) &&
                  ((*(int *)(lVar2 + 0x14) == *(int *)(lVar3 + 0x14) &&
                   (*(int *)(lVar2 + 0x18) == *(int *)(lVar3 + 0x18))))) &&
                 ((*(int *)(lVar3 + 0x38) == -1 && (*(uint *)(lVar2 + 0x3c) == (uint)puVar12)))) {
                *(uint *)(lVar3 + 0x30) = uVar6;
              }
              uVar6 = (int)uVar8 + 1;
              uVar8 = (ulonglong)uVar6;
            } while (uVar6 < *(uint *)&this_00->field_0x10);
          }
        }
      }
      uVar7 = uVar7 + 1;
      bVar5 = bVar4;
    } while (uVar7 < *(uint *)&self->field_0x10);
  }
  return (long)CONCAT71((int7)((ulonglong)puVar12 >> 8),!bVar4);
}

// ==========================================================================
// D3DXShader__CProgram__PropagatePredicates
// Address: 180154384   Size: 1737 bytes
// Mangled: ?PropagatePredicates@CProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CProgram__PropagatePredicates(void) __ptr64 */

long __thiscall D3DXShader__CProgram__PropagatePredicates(CProgram *self)

{
  undefined8 *puVar1;
  uint *puVar2;
  longlong lVar3;
  bool bVar4;
  uint uVar5;
  longlong *plVar6;
  uint uVar7;
  ulonglong uVar8;
  uint *puVar9;
  ulonglong uVar10;
  int iVar11;
  uint uVar12;
  longlong lVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  uint uVar17;
  ulonglong local_res10;
  uint local_res18 [2];
  int local_res20;
  
  local_res20 = 0;
  uVar8 = 0;
  if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
    do {
      lVar13 = *(longlong *)(self->field_0x20 + uVar8 * 8);
      lVar15 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar13 + 4) * 8);
      *(undefined4 *)(lVar13 + 0x30) = *(undefined4 *)(lVar13 + 0x14);
      *(undefined4 *)(lVar13 + 0x40) = *(undefined4 *)(lVar13 + 0x18);
      if ((*(byte *)(lVar15 + 8) & 0x10) == 0) {
        if ((*(uint *)(lVar15 + 8) & 0x11028) == 0) {
          *(undefined4 *)(lVar13 + 0x18) = 0;
          goto LAB_1801543f3;
        }
      }
      else {
        *(undefined4 *)(lVar13 + 0x18) = 1;
LAB_1801543f3:
        *(undefined4 *)(lVar13 + 0x14) = 0xffffffff;
      }
      uVar12 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar12;
    } while (uVar12 < *(uint *)((longlong)&self->field_0x8 + 4));
  }
  uVar12 = *(uint *)&self->field_0x10;
  if (uVar12 != 0) {
    local_res10 = (ulonglong)uVar12 << 3;
    do {
      local_res10 = local_res10 - 8;
      uVar12 = uVar12 - 1;
      puVar2 = *(uint **)(local_res10 + self->field_0x28);
      if ((*puVar2 & 0xfff00000) != 0) {
        uVar17 = puVar2[4];
        uVar8 = 1;
        if (1 < uVar17) {
          do {
            D3DXShader__CProgram__MergePredicates(self,*(CArgument **)
                                  (self->field_0x20 + (ulonglong)**(uint **)(puVar2 + 6) * 8),
                            *(CArgument **)
                             (self->field_0x20 + (ulonglong)(*(uint **)(puVar2 + 6))[uVar8] * 8));
            uVar17 = puVar2[4];
            uVar7 = (int)uVar8 + 1;
            uVar8 = (ulonglong)uVar7;
          } while (uVar7 < uVar17);
        }
        uVar8 = 1;
        if (1 < uVar17) {
          do {
            uVar7 = (int)uVar8 + 1;
            *(undefined4 *)
             (*(longlong *)(self->field_0x20 + (ulonglong)(*(uint **)(puVar2 + 6))[uVar8] * 8) +
             0x14) = *(undefined4 *)
                      (*(longlong *)(self->field_0x20 + (ulonglong)**(uint **)(puVar2 + 6) * 8) +
                      0x14);
            *(undefined4 *)
             (*(longlong *)(self->field_0x20 + (ulonglong)(*(uint **)(puVar2 + 6))[uVar8] * 8) +
             0x18) = *(undefined4 *)
                      (*(longlong *)(self->field_0x20 + (ulonglong)**(uint **)(puVar2 + 6) * 8) +
                      0x18);
            uVar17 = puVar2[4];
            uVar8 = (ulonglong)uVar7;
          } while (uVar7 < uVar17);
        }
        uVar7 = *puVar2;
        uVar5 = uVar7 & 0xfff00000;
        if (((uVar5 == 0x20700000) || (uVar5 == 0x20800000)) || (uVar5 == 0x11500000)) {
          uVar8 = 0;
          if (uVar17 != 0) {
            do {
              lVar13 = self->field_0x20;
              *(undefined4 *)
               (*(longlong *)
                 (lVar13 + (ulonglong)*(uint *)(*(longlong *)(puVar2 + 6) + uVar8 * 4) * 8) + 0x14)
                   = *(undefined4 *)
                      (*(longlong *)
                        (lVar13 + (ulonglong)
                                  *(uint *)(*(longlong *)
                                             (lVar13 + (ulonglong)
                                                       *(uint *)(*(longlong *)(puVar2 + 2) +
                                                                uVar8 * 4) * 8) + 0x14) * 8) + 0x14)
              ;
              lVar3 = self->field_0x20;
              lVar13 = uVar8 * 4;
              lVar15 = uVar8 * 4;
              uVar17 = (int)uVar8 + 1;
              uVar8 = (ulonglong)uVar17;
              *(undefined4 *)
               (*(longlong *)(lVar3 + (ulonglong)*(uint *)(*(longlong *)(puVar2 + 6) + lVar15) * 8)
               + 0x18) = *(undefined4 *)
                          (*(longlong *)
                            (lVar3 + (ulonglong)
                                     *(uint *)(*(longlong *)
                                                (lVar3 + (ulonglong)
                                                         *(uint *)(*(longlong *)(puVar2 + 2) +
                                                                  lVar13) * 8) + 0x14) * 8) + 0x18);
            } while (uVar17 < puVar2[4]);
          }
        }
        else if (uVar5 == 0x11200000) {
          uVar8 = 0;
          uVar7 = puVar2[1] / (uVar7 & 0xfffff);
          if (uVar17 != 0) {
            do {
              uVar17 = 0;
              if (uVar7 != 0) {
                do {
                  uVar5 = *(uint *)(*(longlong *)(puVar2 + 2) +
                                   (ulonglong)(uVar17 * puVar2[4] + (int)uVar8) * 4);
                  if (uVar5 != 0xffffffff) {
                    lVar13 = self->field_0x20;
                    do {
                      D3DXShader__CProgram__MergePredicates(self,*(CArgument **)(lVar13 + (ulonglong)uVar5 * 8),
                                      *(CArgument **)
                                       (lVar13 + (ulonglong)
                                                 *(uint *)(*(longlong *)
                                                            (lVar13 + (ulonglong)
                                                                      *(uint *)(*(longlong *)
                                                                                 (puVar2 + 6) +
                                                                               uVar8 * 4) * 8) +
                                                          0x14) * 8));
                      lVar13 = self->field_0x20;
                      uVar5 = *(uint *)(*(longlong *)(lVar13 + (ulonglong)uVar5 * 8) + 8);
                    } while (uVar5 != 0xffffffff);
                  }
                  uVar17 = uVar17 + 1;
                } while (uVar17 < uVar7);
              }
              uVar17 = (int)uVar8 + 1;
              uVar8 = (ulonglong)uVar17;
            } while (uVar17 < puVar2[4]);
          }
        }
        else {
          uVar5 = puVar2[1];
          if ((uVar7 & 0xf0000000) + 0xf0000000 < 0x30000001) {
            uVar5 = uVar5 / (uVar7 & 0xfffff);
            uVar8 = 0;
            if (uVar17 != 0) {
              do {
                uVar17 = 0;
                if (uVar5 != 0) {
                  do {
                    for (uVar7 = *(uint *)(*(longlong *)(puVar2 + 2) +
                                          (ulonglong)(uVar17 * puVar2[4] + (int)uVar8) * 4);
                        uVar7 != 0xffffffff;
                        uVar7 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar7 * 8) + 8
                                         )) {
                      D3DXShader__CProgram__MergePredicates(self,*(CArgument **)(self->field_0x20 + (ulonglong)uVar7 * 8),
                                      *(CArgument **)
                                       (self->field_0x20 +
                                       (ulonglong)*(uint *)(*(longlong *)(puVar2 + 6) + uVar8 * 4) *
                                       8));
                    }
                    uVar17 = uVar17 + 1;
                  } while (uVar17 < uVar5);
                }
                uVar17 = (int)uVar8 + 1;
                uVar8 = (ulonglong)uVar17;
              } while (uVar17 < puVar2[4]);
            }
          }
          else if (uVar17 == 0) {
            uVar8 = 0;
            if (uVar5 != 0) {
              do {
                *(undefined4 *)
                 (*(longlong *)
                   (self->field_0x20 +
                   (ulonglong)*(uint *)(*(longlong *)(puVar2 + 2) + uVar8 * 4) * 8) + 0x14) =
                     0xffffffff;
                lVar13 = uVar8 * 4;
                uVar17 = (int)uVar8 + 1;
                uVar8 = (ulonglong)uVar17;
                *(undefined4 *)
                 (*(longlong *)
                   (self->field_0x20 + (ulonglong)*(uint *)(*(longlong *)(puVar2 + 2) + lVar13) * 8)
                 + 0x18) = 1;
              } while (uVar17 < puVar2[1]);
            }
          }
          else {
            uVar8 = 0;
            if (uVar5 != 0) {
              do {
                for (uVar17 = *(uint *)(*(longlong *)(puVar2 + 2) + uVar8 * 4); uVar17 != 0xffffffff
                    ; uVar17 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar17 * 8) + 8
                                        )) {
                  D3DXShader__CProgram__MergePredicates(self,*(CArgument **)(self->field_0x20 + (ulonglong)uVar17 * 8),
                                  *(CArgument **)
                                   (self->field_0x20 + (ulonglong)**(uint **)(puVar2 + 6) * 8));
                }
                uVar17 = (int)uVar8 + 1;
                uVar8 = (ulonglong)uVar17;
              } while (uVar17 < puVar2[1]);
            }
          }
        }
      }
    } while (uVar12 != 0);
  }
  uVar8 = 0;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      puVar2 = *(uint **)(self->field_0x28 + uVar8 * 8);
      uVar12 = *puVar2 & 0xfff00000;
      if (((((uVar12 != 0) && (uVar12 != 0x10f00000)) &&
           ((uVar12 != 0x20700000 && ((uVar12 != 0x11100000 && (uVar12 != 0x11200000)))))) &&
          (uVar12 != 0x11300000)) &&
         ((((uVar12 != 0x11400000 && (uVar12 != 0x20800000)) && (uVar12 != 0x20900000)) &&
          (uVar12 != 0x11500000)))) {
        lVar13 = self->field_0x20;
        lVar15 = *(longlong *)(lVar13 + (ulonglong)**(uint **)(puVar2 + 6) * 8);
        if ((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar15 + 4) * 8) + 8) &
            0x1000) == 0) {
          local_res18[0] = 0;
          uVar17 = 0;
          local_res10 = local_res10 & 0xffffffff00000000;
          PropagatePredicates_Depth(self,**(uint **)(puVar2 + 6),local_res18);
          uVar12 = *(uint *)(lVar15 + 8);
          if (uVar12 != 0xffffffff) {
            do {
              PropagatePredicates_Depth(self,uVar12,(uint *)&local_res10);
              uVar12 = *(uint *)(*(longlong *)(lVar13 + (ulonglong)uVar12 * 8) + 8);
            } while (uVar12 != 0xffffffff);
            uVar17 = (uint)local_res10;
          }
          if (puVar2[1] != 0) {
            puVar9 = *(uint **)(puVar2 + 2);
            uVar10 = (ulonglong)puVar2[1];
            do {
              uVar12 = *puVar9;
              while (uVar14 = (ulonglong)uVar12, uVar12 != 0xffffffff) {
                PropagatePredicates_Depth(self,uVar12,(uint *)&local_res10);
                uVar12 = *(uint *)(*(longlong *)(lVar13 + (uVar14 & 0xffffffff) * 8) + 8);
              }
              puVar9 = puVar9 + 1;
              uVar10 = uVar10 - 1;
            } while (uVar10 != 0);
            uVar17 = (uint)local_res10;
          }
          uVar12 = *(uint *)(lVar15 + 0x14);
          if (uVar17 < local_res18[0]) {
            uVar10 = (ulonglong)(local_res18[0] - uVar17);
            do {
              uVar14 = (ulonglong)uVar12;
              if (((*(uint *)(*(longlong *)
                               (self->field_0x18 +
                               (ulonglong)
                               *(uint *)(*(longlong *)(self->field_0x20 + uVar14 * 8) + 4) * 8) + 8)
                   & 0x8000) != 0) && (uVar16 = 0, puVar2[4] != 0)) {
                do {
                  *(undefined4 *)
                   (*(longlong *)
                     (self->field_0x20 +
                     (ulonglong)*(uint *)(*(longlong *)(puVar2 + 6) + uVar16 * 4) * 8) + 0x18) =
                       *(undefined4 *)(*(longlong *)(self->field_0x20 + uVar14 * 8) + 0x18);
                  lVar13 = uVar16 * 4;
                  uVar12 = (int)uVar16 + 1;
                  uVar16 = (ulonglong)uVar12;
                  *(undefined4 *)
                   (*(longlong *)
                     (self->field_0x20 +
                     (ulonglong)*(uint *)(*(longlong *)(puVar2 + 6) + lVar13) * 8) + 0x14) =
                       *(undefined4 *)(*(longlong *)(self->field_0x20 + uVar14 * 8) + 0x14);
                } while (uVar12 < puVar2[4]);
              }
              uVar12 = *(uint *)(*(longlong *)(self->field_0x20 + uVar14 * 8) + 0x14);
              uVar10 = uVar10 - 1;
            } while (uVar10 != 0);
          }
        }
      }
      uVar12 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar12;
    } while (uVar12 < *(uint *)&self->field_0x10);
  }
  if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
    plVar6 = (longlong *)self->field_0x20;
    uVar8 = (ulonglong)*(uint *)((longlong)&self->field_0x8 + 4);
    iVar11 = local_res20;
    do {
      lVar13 = *plVar6;
      if ((*(int *)(lVar13 + 0x30) != *(int *)(lVar13 + 0x14)) ||
         (*(int *)(lVar13 + 0x40) != *(int *)(lVar13 + 0x18))) {
        iVar11 = 1;
      }
      plVar6 = plVar6 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
    if (iVar11 != 0) {
      ReadWriteInfo(self);
      do {
        uVar12 = *(uint *)&self->field_0x10;
        uVar8 = (ulonglong)uVar12;
        bVar4 = true;
        if (uVar12 == 0) {
          return 0;
        }
        uVar12 = uVar12 + 1;
        do {
          uVar17 = (int)uVar8 - 1;
          uVar8 = (ulonglong)uVar17;
          uVar12 = uVar12 - 1;
          puVar2 = *(uint **)(self->field_0x28 + uVar8 * 8);
          if ((*puVar2 & 0xfff00000) != 0) {
            uVar10 = uVar8;
            if (puVar2[4] != 0) {
              puVar9 = *(uint **)(puVar2 + 6);
              uVar14 = (ulonglong)puVar2[4];
              do {
                lVar13 = *(longlong *)(self->field_0x20 + (ulonglong)*puVar9 * 8);
                if ((*(int *)(lVar13 + 0x14) != -1) &&
                   (lVar13 = *(longlong *)
                              (self->field_0x20 + (ulonglong)*(uint *)(lVar13 + 0x14) * 8),
                   (uint)uVar10 < *(uint *)(lVar13 + 0x48))) {
                  uVar10 = (ulonglong)*(uint *)(lVar13 + 0x48);
                }
                puVar9 = puVar9 + 1;
                uVar14 = uVar14 - 1;
              } while (uVar14 != 0);
            }
            uVar7 = (uint)uVar10;
            if (puVar2[1] != 0) {
              puVar9 = *(uint **)(puVar2 + 2);
              uVar14 = (ulonglong)puVar2[1];
              do {
                lVar13 = *(longlong *)(self->field_0x20 + (ulonglong)*puVar9 * 8);
                if ((*(int *)(lVar13 + 0x48) != -1) && ((uint)uVar10 < *(uint *)(lVar13 + 0x48))) {
                  uVar10 = (ulonglong)*(uint *)(lVar13 + 0x48);
                }
                uVar7 = (uint)uVar10;
                puVar9 = puVar9 + 1;
                uVar14 = uVar14 - 1;
              } while (uVar14 != 0);
            }
            if (uVar7 != uVar17) {
              if (uVar17 < uVar7) {
                lVar15 = uVar8 * 8;
                lVar13 = (ulonglong)uVar12 << 3;
                uVar10 = (ulonglong)(uVar7 - uVar17);
                do {
                  puVar1 = (undefined8 *)(self->field_0x28 + lVar13);
                  lVar13 = lVar13 + 8;
                  *(undefined8 *)(lVar15 + self->field_0x28) = *puVar1;
                  lVar15 = lVar15 + 8;
                  uVar10 = uVar10 - 1;
                } while (uVar10 != 0);
              }
              *(uint **)(self->field_0x28 + (ulonglong)uVar7 * 8) = puVar2;
              ReadWriteInfo(self);
              bVar4 = false;
            }
          }
        } while (uVar17 != 0);
      } while (!bVar4);
      return 0;
    }
  }
  return 1;
}

// ==========================================================================
// D3DXShader__CProgram__PropagatePredicates_Depth
// Address: 180154a54   Size: 46 bytes
// Mangled: ?PropagatePredicates_Depth@CProgram@D3DXShader@@AEAAXIPEAI@Z
// ==========================================================================
/* private: void __cdecl D3DXShader__CProgram__PropagatePredicates_Depth(unsigned int,unsigned int *
   __ptr64) __ptr64 */

void __thiscall
D3DXShader__CProgram__PropagatePredicates_Depth(CProgram *self,uint param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  uVar1 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)param_1 * 8) + 0x14);
  if (uVar1 != 0xffffffff) {
    do {
      uVar2 = uVar2 + 1;
      uVar1 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar1 * 8) + 0x14);
    } while (uVar1 != 0xffffffff);
    if (*param_2 < uVar2) {
      *param_2 = uVar2;
    }
  }
  return;
}

// ==========================================================================
// D3DXShader__CProgram__PropagateSwizzles
// Address: 180154a8c   Size: 6640 bytes
// Mangled: ?PropagateSwizzles@CProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CProgram__PropagateSwizzles(void) __ptr64 */

long __thiscall D3DXShader__CProgram__PropagateSwizzles(CProgram *self)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  uint *puVar5;
  longlong lVar6;
  CArgument *pCVar7;
  undefined1 auVar8[16];
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  uint uVar13;
  uint uVar14;
  longlong *plVar15;
  __uint64 _Var16;
  void *_Dst;
  CInstruction *pCVar17;
  uint uVar18;
  uint *puVar19;
  CInstruction *pCVar20;
  CD3DXNEW *pCVar21;
  CInstruction *pCVar22;
  uint *puVar23;
  CInstruction *pCVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  longlong lVar27;
  longlong lVar28;
  uint *puVar29;
  CInstruction *pCVar30;
  ulonglong uVar31;
  int iVar32;
  ulonglong uVar33;
  uint uVar34;
  longlong lVar35;
  bool bVar36;
  undefined1 auStackY_148[32];
  uint local_118;
  uint local_114;
  uint local_110;
  CInstruction *local_108;
  uint local_100;
  uint local_fc;
  CInstruction *local_f8;
  CInstruction *local_f0;
  void *local_e8;
  CProgram *local_e0;
  uint local_d8 [8];
  uint local_b8 [4];
  uint local_a8 [4];
  uint local_98 [12];
  uint auStack_68 [4];
  uint auStack_58 [4];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_148;
  uVar31 = 0;
  local_e0 = self;
  ReadWriteInfo(self);
  uVar34 = 0;
  uVar33 = 1;
  local_e8 = (void *)0x0;
  local_118 = 0;
  if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
    plVar15 = (longlong *)self->field_0x20;
    uVar25 = (ulonglong)*(uint *)((longlong)&self->field_0x8 + 4);
    do {
      if (*(int *)&self->field_0xa0 == *(int *)(*plVar15 + 4)) {
        uVar11 = *(uint *)(*plVar15 + 0xc);
        if (uVar34 <= uVar11) {
          uVar34 = uVar11 + 1;
          local_118 = uVar34;
        }
      }
      plVar15 = plVar15 + 1;
      uVar25 = uVar25 - 1;
    } while (uVar25 != 0);
  }
  if ((self->pad_0x58[0x2c] & 0x20) == 0) {
    uVar25 = 0;
    while (uVar11 = (uint)uVar25, uVar11 < *(uint *)&self->field_0x10) {
      pCVar24 = *(CInstruction **)(self->field_0x28 + uVar25 * 8);
      if (*(int *)pCVar24->pad_0x0 == 0x50000002) {
        uVar9 = CBaseProgram__AddInstruction((CBaseProgram *)self,0x20500002,0xffffffff,0xffffffff);
        if (uVar9 == 0xffffffff) goto LAB_180156432;
        uVar10 = CBaseProgram__AddInstruction((CBaseProgram *)self,0x20400001,0xffffffff,0xffffffff)
        ;
        if (uVar10 == 0xffffffff) goto LAB_180156432;
        pCVar17 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar10 * 8);
        pCVar30 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar9 * 8);
        pCVar20 = pCVar24;
        CInstruction__Instance(pCVar30,pCVar24);
        CInstruction__Instance(pCVar17,pCVar20);
        uVar31 = 0;
        puVar2 = (undefined8 *)pCVar30->field_0x8;
        uVar3 = ((undefined8 *)pCVar24->field_0x8)[1];
        *puVar2 = *(undefined8 *)pCVar24->field_0x8;
        puVar2[1] = uVar3;
        *(undefined4 *)pCVar17->field_0x18 = *(undefined4 *)pCVar24->field_0x18;
        while( true ) {
          uVar33 = 1;
          uVar9 = (uint)uVar31;
          if (1 < uVar9) break;
          uVar10 = CBaseProgram__AddArgument
                             ((CBaseProgram *)self,*(uint *)&self->field_0xa0,uVar34,uVar9,0.0);
          *(uint *)(pCVar17->field_0x8 + uVar31 * 4) = uVar10;
          *(uint *)(pCVar30->field_0x18 + uVar31 * 4) = uVar10;
          uVar10 = *(uint *)(pCVar30->field_0x18 + uVar31 * 4);
          if (uVar10 == 0xffffffff) goto LAB_180156432;
          *(undefined4 *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar10 * 8) + 0x18) =
               *(undefined4 *)
                (*(longlong *)(self->field_0x20 + (ulonglong)*(uint *)pCVar24->field_0x18 * 8) +
                0x18);
          lVar27 = uVar31 * 4;
          uVar31 = (ulonglong)(uVar9 + 1);
          pCVar20 = *(CInstruction **)
                     (self->field_0x20 + (ulonglong)*(uint *)(pCVar30->field_0x18 + lVar27) * 8);
          *(undefined4 *)((longlong)&pCVar20->field_0x10 + 4) =
               *(undefined4 *)
                (*(longlong *)(self->field_0x20 + (ulonglong)*(uint *)pCVar24->field_0x18 * 8) +
                0x14);
        }
        uVar9 = *(int *)&self->field_0x10 - 1;
        uVar31 = (ulonglong)uVar9;
        if (uVar11 < uVar9) {
          lVar27 = uVar31 * 8;
          do {
            uVar9 = (int)uVar31 - 1;
            uVar31 = (ulonglong)uVar9;
            pCVar20 = *(CInstruction **)(self->field_0x28 + uVar31 * 8);
            *(CInstruction **)(self->field_0x28 + lVar27) = pCVar20;
            lVar27 = lVar27 + -8;
          } while (uVar11 < uVar9);
        }
        *(CInstruction **)(self->field_0x28 + uVar25 * 8) = pCVar30;
        uVar25 = (ulonglong)(uVar11 + 1);
        *(CInstruction **)(self->field_0x28 + uVar25 * 8) = pCVar17;
        CInstruction___scalar_deleting_destructor_(pCVar24,(uint)pCVar20);
        uVar31 = uVar33 & 0xffffffff;
        *(int *)&self->field_0x10 = *(int *)&self->field_0x10 + -1;
        uVar34 = uVar34 + (int)uVar33;
        local_118 = uVar34;
      }
      else {
        uVar25 = (ulonglong)(uVar11 + 1);
      }
    }
    if ((int)uVar31 != 0) {
      ReadWriteInfo(self);
      uVar33 = 1;
    }
  }
  if ((self->pad_0x58[0x2c] & (byte)uVar33) != 0) {
    local_110 = *(uint *)&self->field_0x10;
    for (uVar25 = 0; (uint)uVar25 < local_110; uVar25 = (ulonglong)((uint)uVar25 + (int)uVar33)) {
      pCVar24 = *(CInstruction **)(self->field_0x28 + uVar25 * 8);
      if ((*(uint *)pCVar24->pad_0x0 & 0xfff00000) != 0) {
        if (*(uint *)&pCVar24->field_0x10 != 0) {
          if ((*(byte *)(*(longlong *)
                          (self->field_0x18 +
                          (ulonglong)
                          *(uint *)(*(longlong *)
                                     (self->field_0x20 + (ulonglong)*(uint *)pCVar24->field_0x18 * 8
                                     ) + 4) * 8) + 8) & 0x20) != 0) {
            uVar11 = *(uint *)(pCVar24->pad_0x0 + 4);
            uVar9 = 0;
            if (uVar11 != 0) {
              puVar19 = (uint *)pCVar24->field_0x8;
              do {
                if (uVar9 != *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar19 * 8) +
                                      0x10)) break;
                uVar9 = uVar9 + 1;
                puVar19 = puVar19 + 1;
              } while (uVar9 < uVar11);
              self = local_e0;
            }
            if (uVar9 != uVar11) {
              uVar11 = CBaseProgram__AddInstruction
                                 ((CBaseProgram *)self,
                                  *(uint *)&pCVar24->field_0x10 & 0xfffff | 0x10000000,0xffffffff,
                                  0xffffffff);
              if (uVar11 != 0xffffffff) {
                pCVar17 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar11 * 8);
                CInstruction__Instance(pCVar17,pCVar24);
                uVar31 = 0;
                lVar27 = *(longlong *)
                          (self->field_0x20 + (ulonglong)*(uint *)pCVar24->field_0x18 * 8);
                local_fc = *(uint *)(lVar27 + 0x18);
                local_100 = *(uint *)(lVar27 + 0x14);
                while( true ) {
                  uVar33 = 1;
                  uVar11 = (uint)uVar31;
                  if (*(uint *)&pCVar24->field_0x10 <= uVar11) break;
                  *(undefined4 *)(pCVar17->field_0x18 + uVar31 * 4) =
                       *(undefined4 *)(pCVar24->field_0x18 + uVar31 * 4);
                  uVar9 = CBaseProgram__AddArgument
                                    ((CBaseProgram *)self,*(uint *)&self->field_0xa0,uVar34,uVar11,
                                     0.0);
                  *(uint *)(pCVar24->field_0x18 + uVar31 * 4) = uVar9;
                  *(uint *)(pCVar17->field_0x8 + uVar31 * 4) = uVar9;
                  if (*(int *)(pCVar17->field_0x8 + uVar31 * 4) == -1) goto LAB_180156432;
                  *(uint *)(*(longlong *)
                             (self->field_0x20 +
                             (ulonglong)*(uint *)(pCVar17->field_0x8 + uVar31 * 4) * 8) + 0x18) =
                       local_fc;
                  *(uint *)(*(longlong *)
                             (self->field_0x20 +
                             (ulonglong)*(uint *)(pCVar17->field_0x8 + uVar31 * 4) * 8) + 0x14) =
                       local_100;
                  lVar27 = uVar31 * 4;
                  lVar28 = uVar31 * 4;
                  uVar31 = (ulonglong)(uVar11 + 1);
                  **(undefined4 **)
                    (self->field_0x20 + (ulonglong)*(uint *)(pCVar17->field_0x8 + lVar28) * 8) =
                       **(undefined4 **)
                         (self->field_0x20 + (ulonglong)*(uint *)(pCVar17->field_0x18 + lVar27) * 8)
                  ;
                }
                uVar34 = uVar34 + 1;
                uVar31 = 1;
                local_118 = uVar34;
                goto LAB_180154e8b;
              }
              goto LAB_180156432;
            }
          }
          uVar33 = 1;
        }
      }
LAB_180154e8b:
    }
  }
  if (*(int *)(self->pad_0x58 + 0xc) != 0) {
    if ((*(byte *)&self->field_0x88 & 0x20) == 0) {
      for (uVar25 = 0; (uint)uVar25 < *(uint *)&self->field_0x10;
          uVar25 = (ulonglong)(uint)((int)uVar25 + (int)uVar33)) {
        pCVar24 = *(CInstruction **)(self->field_0x28 + uVar25 * 8);
        if ((*(uint *)pCVar24->pad_0x0 & 0xf0000000) == 0x60000000) {
          uVar26 = uVar33 & 0xffffffff;
          while( true ) {
            local_f8 = (CInstruction *)0x0;
            uVar34 = CInstruction__GetInputs(pCVar24,(uint)uVar26,(uint **)&local_f8);
            if (uVar34 == 0) break;
            uVar11 = 0;
            if (uVar34 == 0) {
LAB_180154f35:
              iVar32 = *(int *)&self->field_0x10;
              lVar12 = PropagateSwizzles_Unswizzle
                                 (self,(uint)uVar25,(uint *)local_f8,uVar34,&local_118);
              if (lVar12 < 0) goto LAB_180156437;
              if (*(int *)&self->field_0x10 != iVar32) {
                uVar25 = (ulonglong)((uint)uVar25 + (*(int *)&self->field_0x10 - iVar32));
                ReadWriteInfo(self);
              }
              uVar31 = 1;
            }
            else {
              pCVar17 = local_f8;
              do {
                if (*(uint *)(*(longlong *)
                               (self->field_0x20 + (ulonglong)*(uint *)pCVar17->pad_0x0 * 8) + 0x10)
                    != uVar11) break;
                uVar11 = uVar11 + 1;
                pCVar17 = (CInstruction *)(pCVar17->pad_0x0 + 4);
              } while (uVar11 < uVar34);
              if (uVar11 != uVar34) goto LAB_180154f35;
            }
            uVar33 = 1;
            uVar26 = (ulonglong)((uint)uVar26 + 1);
          }
        }
      }
      uVar34 = local_118;
    }
    if (*(int *)(self->pad_0x58 + 0xc) != 0) {
      for (uVar25 = 0; uVar11 = (uint)uVar25, uVar11 < *(uint *)&self->field_0x10;
          uVar25 = (ulonglong)(uint)((int)uVar25 + (int)uVar33)) {
        pCVar24 = *(CInstruction **)(self->field_0x28 + uVar25 * 8);
        if ((*(uint *)pCVar24->pad_0x0 & 0xfff00000) == 0x11000000) {
          if (*(int *)(pCVar24->pad_0x0 + 4) == 4) {
            puVar19 = (uint *)pCVar24->field_0x8;
            if ((*(uint *)(*(longlong *)
                            (self->field_0x18 +
                            (ulonglong)
                            *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar19 * 8) + 4)
                            * 8) + 8) & 0x200) == 0) {
              uVar9 = 0;
              lVar27 = 4;
              do {
                uVar10 = *puVar19;
                puVar19 = puVar19 + 1;
                uVar9 = uVar9 | (int)uVar33 <<
                                ((byte)*(undefined4 *)
                                        (*(longlong *)(self->field_0x20 + (ulonglong)uVar10 * 8) +
                                        0x10) & 0x1f);
                lVar27 = lVar27 - uVar33;
              } while (lVar27 != 0);
              if (uVar9 == 0xf) {
                puVar19 = (uint *)pCVar24->field_0x8;
                lVar28 = 4;
                lVar27 = self->field_0x20;
                do {
                  uVar11 = *puVar19;
                  puVar19 = puVar19 + 1;
                  local_d8[(ulonglong)
                           *(uint *)(*(longlong *)(lVar27 + (ulonglong)uVar11 * 8) + 0x10) + 4] =
                       uVar11;
                  lVar28 = lVar28 - uVar33;
                } while (lVar28 != 0);
                lVar27 = 0;
                lVar28 = 4;
                do {
                  *(undefined4 *)(lVar27 + pCVar24->field_0x8) =
                       *(undefined4 *)((longlong)local_d8 + lVar27 + 0x10);
                  lVar27 = lVar27 + 4;
                  lVar28 = lVar28 - uVar33;
                } while (lVar28 != 0);
                goto LAB_180155266;
              }
            }
          }
          uVar9 = CBaseProgram__AddInstruction
                            ((CBaseProgram *)self,0x10000004,0xffffffff,0xffffffff);
          uVar31 = (ulonglong)uVar9;
          uVar10 = CBaseProgram__AddInstruction
                             ((CBaseProgram *)self,0x11000004,0xffffffff,0xffffffff);
          if ((uVar9 == 0xffffffff) || (uVar10 == 0xffffffff)) goto LAB_180156432;
          pCVar17 = *(CInstruction **)(self->field_0x28 + uVar31 * 8);
          pCVar30 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar10 * 8);
          pCVar20 = pCVar24;
          local_108 = pCVar17;
          CInstruction__Instance(pCVar17,pCVar24);
          CInstruction__Instance(pCVar30,pCVar20);
          pCVar20 = (CInstruction *)0x0;
          while( true ) {
            uVar33 = 1;
            uVar10 = (uint)pCVar20;
            if (3 < uVar10) break;
            local_f8 = pCVar20;
            if (*(uint *)(pCVar24->pad_0x0 + 4) <= uVar10) {
              local_f8 = (CInstruction *)(ulonglong)(*(uint *)(pCVar24->pad_0x0 + 4) - 1);
            }
            *(undefined4 *)(pCVar17->field_0x8 + (longlong)pCVar20 * 4) =
                 *(undefined4 *)(pCVar24->field_0x8 + (longlong)local_f8 * 4);
            uVar13 = CBaseProgram__AddArgument
                               ((CBaseProgram *)self,*(uint *)&self->field_0xa0,uVar34,uVar10,0.0);
            *(uint *)(local_108->field_0x18 + (longlong)pCVar20 * 4) = uVar13;
            *(undefined4 *)
             (*(longlong *)
               (self->field_0x20 +
               (ulonglong)*(uint *)(local_108->field_0x18 + (longlong)pCVar20 * 4) * 8) + 0x14) =
                 *(undefined4 *)
                  (*(longlong *)
                    (self->field_0x20 +
                    (ulonglong)*(uint *)(pCVar24->field_0x18 + (longlong)local_f8 * 4) * 8) + 0x14);
            *(undefined4 *)
             (*(longlong *)
               (self->field_0x20 +
               (ulonglong)*(uint *)(local_108->field_0x18 + (longlong)pCVar20 * 4) * 8) + 0x18) =
                 *(undefined4 *)
                  (*(longlong *)
                    (self->field_0x20 +
                    (ulonglong)*(uint *)(pCVar24->field_0x18 + (longlong)local_f8 * 4) * 8) + 0x18);
            iVar32 = *(int *)(local_108->field_0x18 + (longlong)pCVar20 * 4);
            if (iVar32 == -1) goto LAB_180156432;
            *(int *)(pCVar30->field_0x8 + (longlong)pCVar20 * 4) = iVar32;
            uVar13 = CBaseProgram__AddArgument
                               ((CBaseProgram *)self,*(uint *)&self->field_0xc0,
                                *(uint *)(*(longlong *)
                                           (self->field_0x18 +
                                           (ulonglong)*(uint *)&self->field_0xc0 * 8) + 0xc),uVar10,
                                0.0);
            *(uint *)(pCVar30->field_0x18 + (longlong)pCVar20 * 4) = uVar13;
            *(undefined4 *)
             (*(longlong *)
               (self->field_0x20 +
               (ulonglong)*(uint *)(pCVar30->field_0x18 + (longlong)pCVar20 * 4) * 8) + 0x14) =
                 *(undefined4 *)
                  (*(longlong *)
                    (self->field_0x20 +
                    (ulonglong)*(uint *)(pCVar24->field_0x18 + (longlong)local_f8 * 4) * 8) + 0x14);
            lVar27 = (longlong)pCVar20 * 4;
            pCVar20 = (CInstruction *)(ulonglong)(uVar10 + 1);
            *(undefined4 *)
             (*(longlong *)
               (self->field_0x20 + (ulonglong)*(uint *)(pCVar30->field_0x18 + lVar27) * 8) + 0x18) =
                 *(undefined4 *)
                  (*(longlong *)
                    (self->field_0x20 +
                    (ulonglong)*(uint *)(pCVar24->field_0x18 + (longlong)local_f8 * 4) * 8) + 0x18);
            pCVar17 = local_108;
          }
          lVar27 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)&self->field_0xc0 * 8);
          *(int *)(lVar27 + 0xc) = *(int *)(lVar27 + 0xc) + 1;
          if (uVar11 < uVar9) {
            lVar28 = uVar31 * 8;
            do {
              uVar9 = (int)uVar31 - 1;
              uVar31 = (ulonglong)uVar9;
              lVar27 = *(longlong *)(self->field_0x28 + uVar31 * 8);
              *(longlong *)(self->field_0x28 + lVar28) = lVar27;
              lVar28 = lVar28 + -8;
            } while (uVar11 < uVar9);
          }
          *(CInstruction **)(self->field_0x28 + uVar25 * 8) = pCVar17;
          uVar25 = (ulonglong)(uVar11 + 1);
          CInstruction___scalar_deleting_destructor_(pCVar24,(uint)lVar27);
          *(int *)&self->field_0x10 = *(int *)&self->field_0x10 + -1;
          uVar31 = uVar33 & 0xffffffff;
          uVar34 = uVar34 + (int)uVar33;
          *(CInstruction **)(self->field_0x28 + uVar25 * 8) = pCVar30;
        }
LAB_180155266:
      }
    }
  }
  iVar32 = (int)uVar31;
  if (((*(uint *)(self->pad_0x58 + 0x2c) & 4) != 0) || ((*(uint *)(self->pad_0x58 + 0x2c) & 2) != 0)
     ) {
    for (uVar25 = 0; local_100 = (uint)uVar25, local_100 < *(uint *)&self->field_0x10;
        uVar25 = (ulonglong)(uint)((int)uVar25 + (int)uVar33)) {
      pCVar24 = *(CInstruction **)(self->field_0x28 + uVar25 * 8);
      if (((*(uint *)pCVar24->pad_0x0 & 0xfff00000) == 0x10000000) &&
         (lVar27 = self->field_0x20,
         (*(byte *)(*(longlong *)
                     (self->field_0x18 +
                     (ulonglong)
                     *(uint *)(*(longlong *)(lVar27 + (ulonglong)*(uint *)pCVar24->field_0x18 * 8) +
                              4) * 8) + 8) & 0x20) == 0)) {
        pCVar17 = (CInstruction *)0x0;
        bVar36 = *(int *)&pCVar24->field_0x10 == 0;
        if (*(int *)&pCVar24->field_0x10 != 0) {
          puVar19 = (uint *)pCVar24->field_0x8;
          uVar11 = *puVar19;
          do {
            if (*(int *)(*(longlong *)(lVar27 + (ulonglong)uVar11 * 8) + 0x48) !=
                *(int *)(*(longlong *)(lVar27 + (ulonglong)*puVar19 * 8) + 0x48)) break;
            uVar9 = (int)pCVar17 + (int)uVar33;
            pCVar17 = (CInstruction *)(ulonglong)uVar9;
            puVar19 = puVar19 + 1;
          } while (uVar9 < *(uint *)&pCVar24->field_0x10);
          bVar36 = (int)pCVar17 == *(int *)&pCVar24->field_0x10;
        }
        if (!bVar36) {
          uVar31 = 0;
          uVar26 = 0;
          while( true ) {
            uVar9 = (uint)uVar26;
            uVar11 = (uint)uVar31;
            if (*(uint *)(pCVar24->pad_0x0 + 4) <= uVar9) break;
            puVar19 = (uint *)(pCVar24->field_0x8 + uVar26 * 4);
            if (*puVar19 != 0xffffffff) {
              uVar10 = 0;
              uVar33 = (ulonglong)(*(uint *)(pCVar24->pad_0x0 + 4) - uVar9);
              local_fc = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar19 * 8) + 0x48)
              ;
              do {
                if ((*puVar19 != 0xffffffff) &&
                   (local_fc ==
                    *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar19 * 8) + 0x48))) {
                  uVar10 = uVar10 + 1;
                }
                puVar19 = puVar19 + 1;
                uVar33 = uVar33 - 1;
              } while (uVar33 != 0);
              uVar10 = CBaseProgram__AddInstruction
                                 ((CBaseProgram *)self,uVar10 & 0xfffff | 0x10000000,0xffffffff,
                                  0xffffffff);
              if (uVar10 == 0xffffffff) goto LAB_180156432;
              pCVar30 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar10 * 8);
              pCVar17 = pCVar24;
              CInstruction__Instance(pCVar30,pCVar24);
              uVar31 = (ulonglong)(uVar11 + 1);
              uVar33 = 0;
              if (uVar9 < *(uint *)(pCVar24->pad_0x0 + 4)) {
                do {
                  uVar11 = *(uint *)(pCVar24->field_0x8 + uVar26 * 4);
                  if ((uVar11 != 0xffffffff) &&
                     (local_fc ==
                      *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar11 * 8) + 0x48))) {
                    *(uint *)(pCVar30->field_0x8 + uVar33 * 4) = uVar11;
                    *(undefined4 *)(pCVar30->field_0x18 + uVar33 * 4) =
                         *(undefined4 *)(pCVar24->field_0x18 + uVar26 * 4);
                    *(undefined4 *)(pCVar24->field_0x8 + uVar26 * 4) = 0xffffffff;
                    uVar33 = (ulonglong)((int)uVar33 + 1);
                  }
                  uVar11 = (int)uVar26 + 1;
                  uVar26 = (ulonglong)uVar11;
                } while (uVar11 < *(uint *)(pCVar24->pad_0x0 + 4));
                uVar25 = (ulonglong)local_100;
              }
              uVar33 = 1;
            }
            uVar26 = (ulonglong)(uVar9 + (int)uVar33);
          }
          local_98[0] = 0;
          local_98[1] = 0;
          local_98[2] = 0;
          local_98[3] = 0;
          local_98[4] = 0;
          local_98[5] = 0;
          local_98[6] = 0;
          local_98[7] = 0;
          if (uVar11 != 0) {
            pCVar17 = (CInstruction *)
                      (self->field_0x28 + (ulonglong)(*(int *)&self->field_0x10 - uVar11) * 8);
            memcpy(local_98,pCVar17,uVar31 << 3);
            uVar33 = 1;
          }
          uVar9 = (*(int *)&self->field_0x10 - uVar11) - (int)uVar33;
          uVar10 = (uint)uVar25;
          if (uVar10 < uVar9) {
            uVar31 = (ulonglong)(uVar9 + uVar11);
            lVar27 = (ulonglong)uVar9 * 8;
            uVar25 = (ulonglong)(uVar9 - uVar10);
            do {
              pCVar17 = (CInstruction *)self->field_0x28;
              uVar31 = (ulonglong)((int)uVar31 - 1);
              puVar2 = (undefined8 *)((longlong)pCVar17->pad_0x0 + lVar27);
              lVar27 = lVar27 + -8;
              *(undefined8 *)((longlong)pCVar17->pad_0x0 + uVar31 * 8) = *puVar2;
              uVar25 = uVar25 - uVar33;
            } while (uVar25 != 0);
          }
          uVar9 = 0;
          if (uVar11 != 0) {
            puVar19 = local_98;
            do {
              uVar3 = *(undefined8 *)puVar19;
              uVar13 = uVar9 + uVar10;
              pCVar17 = (CInstruction *)self->field_0x28;
              puVar19 = puVar19 + 2;
              uVar9 = uVar9 + (int)uVar33;
              *(undefined8 *)((longlong)pCVar17->pad_0x0 + (ulonglong)uVar13 * 8) = uVar3;
            } while (uVar9 < uVar11);
          }
          CInstruction___scalar_deleting_destructor_(pCVar24,(uint)pCVar17);
          *(int *)&self->field_0x10 = *(int *)&self->field_0x10 + -1;
          uVar25 = (ulonglong)((uVar10 - 1) + uVar11);
          uVar31 = uVar33 & 0xffffffff;
        }
      }
    }
    uVar25 = 0;
    while( true ) {
      iVar32 = (int)uVar31;
      uVar11 = (uint)uVar25;
      if (*(uint *)&self->field_0x10 <= uVar11) break;
      pCVar24 = *(CInstruction **)(self->field_0x28 + uVar25 * 8);
      if ((*(uint *)pCVar24->pad_0x0 & 0xfff00000) == 0x10000000) {
        lVar27 = self->field_0x20;
        if ((*(byte *)(*(longlong *)
                        (self->field_0x18 +
                        (ulonglong)
                        *(uint *)(*(longlong *)
                                   (lVar27 + (ulonglong)*(uint *)pCVar24->field_0x18 * 8) + 4) * 8)
                      + 8) & 0x20) == 0) {
          pCVar17 = (CInstruction *)0x0;
          iVar32 = 0;
          uVar9 = 0;
          if (*(int *)&pCVar24->field_0x10 != 0) {
            puVar19 = (uint *)pCVar24->field_0x8;
            lVar28 = (longlong)pCVar24->field_0x18 - (longlong)puVar19;
            do {
              local_fc = *(uint *)(*(longlong *)(lVar27 + (ulonglong)*puVar19 * 8) + 0x10);
              uVar10 = (uint)pCVar17 + 1;
              if (*(uint *)(*(longlong *)
                             (lVar27 + (ulonglong)*(uint *)(lVar28 + (longlong)puVar19) * 8) + 0x10)
                  != local_fc) {
                uVar10 = (uint)pCVar17;
              }
              pCVar17 = (CInstruction *)(ulonglong)uVar10;
              for (uVar33 = 0; (uint)uVar33 < uVar9; uVar33 = (ulonglong)((uint)uVar33 + 1)) {
                if (*(uint *)(*(longlong *)
                               (self->field_0x20 +
                               (ulonglong)*(uint *)(pCVar24->field_0x8 + uVar33 * 4) * 8) + 0x10) ==
                    local_fc) {
                  iVar32 = iVar32 + 1;
                  break;
                }
              }
              uVar9 = uVar9 + 1;
              puVar19 = puVar19 + 1;
            } while (uVar9 < *(uint *)&pCVar24->field_0x10);
          }
          uVar9 = (uint)pCVar17;
          if (((uVar9 == *(uint *)&pCVar24->field_0x10) ||
              (iVar32 + 1 == *(int *)&pCVar24->field_0x10)) || ((uVar9 < 2 && (iVar32 == 0)))) {
            uVar33 = 1;
          }
          else {
            uVar33 = 0;
            if (1 < uVar9) {
              uVar9 = CBaseProgram__AddInstruction
                                ((CBaseProgram *)self,uVar9 & 0xfffff | 0x10000000,0xffffffff,
                                 0xffffffff);
              if (uVar9 == 0xffffffff) goto LAB_180156432;
              pCVar30 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar9 * 8);
              pCVar17 = pCVar24;
              CInstruction__Instance(pCVar30,pCVar24);
              uVar25 = 0;
              uVar31 = 0;
              uVar33 = 1;
              if (*(int *)&pCVar24->field_0x10 != 0) {
                do {
                  pCVar17 = (CInstruction *)self->field_0x20;
                  uVar9 = *(uint *)(pCVar24->field_0x18 + uVar31 * 4);
                  if (*(int *)(*(longlong *)((longlong)pCVar17->pad_0x0 + (ulonglong)uVar9 * 8) +
                              0x10) ==
                      *(int *)(*(longlong *)
                                ((longlong)pCVar17->pad_0x0 +
                                (ulonglong)*(uint *)(pCVar24->field_0x8 + uVar31 * 4) * 8) + 0x10))
                  {
                    *(uint *)(pCVar30->field_0x18 + uVar25 * 4) = uVar9;
                    *(undefined4 *)(pCVar30->field_0x8 + uVar25 * 4) =
                         *(undefined4 *)(pCVar24->field_0x8 + uVar31 * 4);
                    uVar25 = (ulonglong)((int)uVar25 + 1);
                    *(undefined4 *)(pCVar24->field_0x8 + uVar31 * 4) = 0xffffffff;
                  }
                  uVar9 = (int)uVar31 + 1;
                  uVar31 = (ulonglong)uVar9;
                } while (uVar9 < *(uint *)&pCVar24->field_0x10);
              }
            }
            uVar31 = 0;
            while( true ) {
              uVar10 = (uint)uVar31;
              uVar9 = (uint)uVar33;
              if (*(uint *)(pCVar24->pad_0x0 + 4) <= uVar10) break;
              puVar19 = (uint *)(pCVar24->field_0x8 + uVar31 * 4);
              if (*puVar19 != 0xffffffff) {
                uVar13 = 0;
                uVar33 = (ulonglong)(*(uint *)(pCVar24->pad_0x0 + 4) - uVar10);
                iVar32 = *(int *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar19 * 8) + 0x10);
                do {
                  if ((*puVar19 != 0xffffffff) &&
                     (iVar32 == *(int *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar19 * 8) +
                                        0x10))) {
                    uVar13 = uVar13 + 1;
                  }
                  puVar19 = puVar19 + 1;
                  uVar33 = uVar33 - 1;
                } while (uVar33 != 0);
                uVar13 = CBaseProgram__AddInstruction
                                   ((CBaseProgram *)self,uVar13 & 0xfffff | 0x10000000,0xffffffff,
                                    0xffffffff);
                if (uVar13 == 0xffffffff) goto LAB_180156432;
                pCVar30 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar13 * 8);
                pCVar17 = pCVar24;
                CInstruction__Instance(pCVar30,pCVar24);
                uVar25 = 0;
                uVar33 = (ulonglong)(uVar9 + 1);
                if (uVar10 < *(uint *)(pCVar24->pad_0x0 + 4)) {
                  do {
                    if ((*(int *)(pCVar24->field_0x8 + uVar31 * 4) != -1) &&
                       (iVar32 == *(int *)(*(longlong *)
                                            (self->field_0x20 +
                                            (ulonglong)*(uint *)(pCVar24->field_0x8 + uVar31 * 4) *
                                            8) + 0x10))) {
                      *(undefined4 *)(pCVar30->field_0x18 + uVar25 * 4) =
                           *(undefined4 *)(pCVar24->field_0x18 + uVar31 * 4);
                      *(undefined4 *)(pCVar30->field_0x8 + uVar25 * 4) =
                           *(undefined4 *)(pCVar24->field_0x8 + uVar31 * 4);
                      *(undefined4 *)(pCVar24->field_0x8 + uVar31 * 4) = 0xffffffff;
                      uVar25 = (ulonglong)((int)uVar25 + 1);
                    }
                    uVar9 = (int)uVar31 + 1;
                    uVar31 = (ulonglong)uVar9;
                  } while (uVar9 < *(uint *)(pCVar24->pad_0x0 + 4));
                }
              }
              uVar31 = (ulonglong)(uVar10 + 1);
            }
            local_98[0] = 0;
            local_98[1] = 0;
            local_98[2] = 0;
            local_98[3] = 0;
            local_98[4] = 0;
            local_98[5] = 0;
            local_98[6] = 0;
            local_98[7] = 0;
            if (uVar9 != 0) {
              pCVar17 = (CInstruction *)
                        (self->field_0x28 + (ulonglong)(*(int *)&self->field_0x10 - uVar9) * 8);
              memcpy(local_98,pCVar17,uVar33 << 3);
            }
            uVar33 = 1;
            uVar10 = (*(int *)&self->field_0x10 - uVar9) - 1;
            if (uVar11 < uVar10) {
              uVar31 = (ulonglong)(uVar10 + uVar9);
              lVar27 = (ulonglong)uVar10 * 8;
              uVar25 = (ulonglong)(uVar10 - uVar11);
              do {
                pCVar17 = (CInstruction *)self->field_0x28;
                uVar31 = (ulonglong)((int)uVar31 - 1);
                puVar2 = (undefined8 *)((longlong)pCVar17->pad_0x0 + lVar27);
                lVar27 = lVar27 + -8;
                *(undefined8 *)((longlong)pCVar17->pad_0x0 + uVar31 * 8) = *puVar2;
                uVar25 = uVar25 - 1;
              } while (uVar25 != 0);
            }
            uVar10 = 0;
            if (uVar9 != 0) {
              puVar19 = local_98;
              do {
                uVar3 = *(undefined8 *)puVar19;
                uVar13 = uVar10 + uVar11;
                pCVar17 = (CInstruction *)self->field_0x28;
                puVar19 = puVar19 + 2;
                uVar10 = uVar10 + 1;
                *(undefined8 *)((longlong)pCVar17->pad_0x0 + (ulonglong)uVar13 * 8) = uVar3;
              } while (uVar10 < uVar9);
            }
            CInstruction___scalar_deleting_destructor_(pCVar24,(uint)pCVar17);
            *(int *)&self->field_0x10 = *(int *)&self->field_0x10 + -1;
            uVar25 = (ulonglong)((uVar11 - 1) + uVar9);
            uVar31 = uVar33 & 0xffffffff;
          }
        }
      }
      uVar25 = (ulonglong)(uint)((int)uVar25 + (int)uVar33);
    }
  }
  if (iVar32 != 0) {
    ReadWriteInfo(self);
  }
  GhidraSub((void *)&(auVar8), 8, 8) = 0;
  GhidraSub((void *)&(auVar8), 0, 8) = CONCAT44(0,uVar34);
  pCVar21 = SUB168(ZEXT816(4) * auVar8,8);
  _Var16 = SUB168(ZEXT816(4) * auVar8,0);
  if (pCVar21 != (CD3DXNEW *)0x0) {
    _Var16 = 0xffffffffffffffff;
  }
  _Dst = operator_new(_Var16,pCVar21);
  local_e8 = _Dst;
  if (_Dst == (void *)0x0) {
LAB_180156432:
    lVar12 = -0x7ff8fff2;
  }
  else {
    memset(_Dst,0,CONCAT44(0,uVar34) * 4);
    uVar33 = 0;
    if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
      do {
        lVar27 = *(longlong *)(self->field_0x20 + uVar33 * 8);
        *(undefined4 *)(lVar27 + 0x5c) = 0;
        if (*(int *)&self->field_0xa0 == *(int *)(lVar27 + 4)) {
          if (*(uint *)((longlong)_Dst + (ulonglong)*(uint *)(lVar27 + 0xc) * 4) <=
              *(uint *)(lVar27 + 0x10)) {
            *(uint *)((longlong)_Dst + (ulonglong)*(uint *)(lVar27 + 0xc) * 4) =
                 *(uint *)(lVar27 + 0x10) + 1;
          }
        }
        uVar34 = (int)uVar33 + 1;
        uVar33 = (ulonglong)uVar34;
      } while (uVar34 < *(uint *)((longlong)&self->field_0x8 + 4));
    }
    uVar33 = (ulonglong)*(uint *)&self->field_0x10;
    while( true ) {
      iVar32 = (int)uVar33;
      local_100 = iVar32 - 1;
      uVar33 = (ulonglong)local_100;
      if (iVar32 == 0) break;
      pCVar24 = *(CInstruction **)(self->field_0x28 + uVar33 * 8);
      uVar34 = *(uint *)pCVar24->pad_0x0;
      local_f8 = pCVar24;
      if ((uVar34 & 0xfff00000) != 0) {
        uVar11 = uVar34 & 0xfffff;
        uVar9 = *(uint *)(pCVar24->pad_0x0 + 4) / uVar11;
        if ((*(int *)&pCVar24->field_0x10 != 0) && ((uVar34 & 0xf0000000) + 0xf0000000 < 0x30000001)
           ) {
          SwizzleParameter(self,(uint *)pCVar24->field_0x18,local_98 + 8,uVar11,1);
          uVar34 = 0;
          if (uVar9 != 0) {
            do {
              SwizzleParameter(self,(uint *)(pCVar24->field_0x8 +
                                            (ulonglong)(uVar34 * *(int *)&pCVar24->field_0x10) * 4),
                               local_98 + 8,uVar11,0);
              uVar34 = uVar34 + 1;
            } while (uVar34 < uVar9);
          }
        }
        local_d8[0] = 0;
        local_d8[1] = 0;
        local_d8[2] = 0;
        local_d8[3] = 0;
        if ((*(uint *)pCVar24->pad_0x0 & 0xfff00000) == 0x10000000) {
          lVar35 = self->field_0x20;
          lVar27 = *(longlong *)(lVar35 + (ulonglong)*(uint *)pCVar24->field_0x18 * 8);
          lVar28 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar27 + 4) * 8);
          if (((*(byte *)(lVar28 + 8) & 4) == 0) &&
             (((self->pad_0x58[0x2c] & 1) == 0 || ((*(byte *)(lVar28 + 8) & 0x20) == 0)))) {
            puVar19 = (uint *)pCVar24->field_0x8;
            if ((*(int *)&self->field_0xa0 ==
                 *(int *)(*(longlong *)(lVar35 + (ulonglong)*puVar19 * 8) + 4)) &&
               (*(int *)(pCVar24->pad_0x0 + 4) != 0)) {
              local_108 = (CInstruction *)(ulonglong)*(uint *)(pCVar24->pad_0x0 + 4);
              puVar23 = local_d8;
              lVar28 = self->field_0x28;
              local_118 = *(uint *)((longlong)&self->field_0xf0 + 4) & 4;
              do {
                lVar4 = *(longlong *)
                         (lVar35 + (ulonglong)
                                   *(uint *)(((longlong)puVar19 - (longlong)local_d8) +
                                            (longlong)puVar23) * 8);
                puVar5 = *(uint **)(lVar28 + (ulonglong)*(uint *)(lVar4 + 0x48) * 8);
                if (((((local_118 == 0) || (*(longlong *)(lVar27 + 0x60) == 0)) ||
                     (*(longlong *)(lVar4 + 0x60) == 0)) ||
                    (*(longlong *)(lVar27 + 0x60) == *(longlong *)(lVar4 + 0x60))) &&
                   ((*(int *)(lVar27 + 0x18) == *(int *)(lVar4 + 0x18) &&
                    (*(int *)(lVar27 + 0x14) == *(int *)(lVar4 + 0x14))))) {
                  uVar34 = 0;
                  if (puVar5[4] != 0) {
                    lVar35 = self->field_0x20;
                    puVar29 = *(uint **)(puVar5 + 6);
                    do {
                      lVar6 = *(longlong *)(lVar35 + (ulonglong)*puVar29 * 8);
                      if ((local_100 != *(uint *)(lVar6 + 0x54)) ||
                         (local_100 != *(uint *)(lVar6 + 0x58))) break;
                      uVar34 = uVar34 + 1;
                      puVar29 = puVar29 + 1;
                    } while (uVar34 < puVar5[4]);
                  }
                  uVar11 = puVar5[4];
                  if (uVar34 == uVar11) {
                    uVar34 = 0;
                    if (uVar11 != 0) {
                      puVar29 = *(uint **)(puVar5 + 6);
                      do {
                        lVar28 = *(longlong *)(self->field_0x20 + (ulonglong)*puVar29 * 8);
                        if ((*(int *)(lVar28 + 0x14) != -1) &&
                           (*(uint *)(lVar4 + 0x48) <=
                            *(uint *)(*(longlong *)
                                       (self->field_0x20 + (ulonglong)*(uint *)(lVar28 + 0x14) * 8)
                                     + 0x48))) break;
                        uVar34 = uVar34 + 1;
                        puVar29 = puVar29 + 1;
                      } while (uVar34 < uVar11);
                      lVar28 = self->field_0x28;
                    }
                    if ((uVar34 == uVar11) && ((*puVar5 & 0xfff00000) != 0x20700000)) {
                      *puVar23 = 1;
                    }
                  }
                }
                puVar23 = puVar23 + 1;
                local_108 = (CInstruction *)((longlong)&local_108[-1].field_0x90 + 7);
                pCVar24 = local_f8;
              } while (local_108 != (CInstruction *)0x0);
            }
          }
        }
        if ((*(uint *)pCVar24->pad_0x0 & 0xf0000000) + 0xf0000000 < 0x30000001) {
          if (*(int *)&pCVar24->field_0x10 != 0) {
            lVar27 = pCVar24->field_0x18;
            lVar28 = self->field_0x20;
            puVar19 = local_a8;
            uVar33 = (ulonglong)*(uint *)&pCVar24->field_0x10;
            do {
              *puVar19 = *(uint *)(*(longlong *)
                                    (lVar28 + (ulonglong)
                                              *(uint *)((lVar27 - (longlong)local_a8) +
                                                       (longlong)puVar19) * 8) + 0x10);
              puVar19 = puVar19 + 1;
              uVar33 = uVar33 - 1;
            } while (uVar33 != 0);
          }
        }
        else {
          uVar34 = 0;
          puVar19 = local_a8;
          do {
            *puVar19 = uVar34;
            uVar34 = uVar34 + 1;
            puVar19 = puVar19 + 1;
          } while (uVar34 < 4);
        }
        local_fc = 0;
LAB_180155b7e:
        local_108 = (CInstruction *)0x0;
        local_114 = CInstruction__GetInputs(pCVar24,local_fc,(uint **)&local_108);
        if (local_114 != 0) {
          local_110 = 0;
          uVar33 = 0;
          iVar32 = 0;
          local_118 = 0;
          local_f0 = local_108;
          local_b8[0] = 0;
          local_b8[1] = 0;
          local_b8[2] = 0;
          local_b8[3] = 0;
          if (local_114 == 0) {
LAB_180155dce:
            if ((*(uint *)pCVar24->pad_0x0 & 0xfff00000) != 0x10000000) {
              for (uVar33 = 0; (uint)uVar33 < 4; uVar33 = (ulonglong)((uint)uVar33 + 1)) {
                if (local_b8[uVar33] == local_114) goto LAB_180155e25;
              }
            }
            if (local_110 !=
                *(uint *)((longlong)local_e8 +
                         (ulonglong)
                         *(uint *)(*(longlong *)
                                    (self->field_0x20 + (ulonglong)*(uint *)local_f0->pad_0x0 * 8) +
                                  0xc) * 4)) {
              for (uVar33 = 0; (uint)uVar33 < *(uint *)&pCVar24->field_0x10;
                  uVar33 = (ulonglong)((uint)uVar33 + 1)) {
                if (local_d8[uVar33] == 0) goto LAB_180155e25;
              }
            }
            goto LAB_180155e28;
          }
          pCVar17 = (CInstruction *)((longlong)local_a8 - (longlong)local_108);
          uVar34 = 0;
          pCVar24 = local_108;
          local_108 = pCVar17;
          do {
            uVar11 = local_118;
            iVar32 = (int)uVar33;
            lVar27 = *(longlong *)(self->field_0x20 + (ulonglong)*(uint *)pCVar24->pad_0x0 * 8);
            if ((*(int *)&self->field_0xa0 != *(int *)(lVar27 + 4)) ||
               (*(int *)(lVar27 + 0x48) == -1)) break;
            uVar9 = *(uint *)(lVar27 + 0x10);
            iVar32 = *(int *)(lVar27 + 0x5c);
            uVar33 = uVar33 & 0xffffffff;
            if (iVar32 != 0) {
              uVar33 = 1;
            }
            if (local_b8[uVar9] == 0) {
              uVar34 = uVar34 + 1;
              local_110 = uVar34;
            }
            uVar13 = *(uint *)(lVar27 + 0x48);
            uVar10 = local_b8[uVar9] + 1;
            lVar28 = self->field_0x28;
            local_b8[uVar9] = uVar10;
            pCVar30 = *(CInstruction **)(lVar28 + (ulonglong)uVar13 * 8);
            uVar13 = *(uint *)pCVar30->pad_0x0 & 0xfff00000;
            if (((uVar13 + 0xdf900000 & 0xffcfffff) == 0) && (uVar13 != 0x20a00000)) {
LAB_180155d92:
              uVar33 = 1;
            }
            else {
              if (0x30000000 < (*(uint *)pCVar30->pad_0x0 & 0xf0000000) + 0xf0000000) {
                if ((*(uint *)&pCVar30->field_0x10 < 2) || (local_118 == uVar9)) goto LAB_180155d90;
                goto LAB_180155d92;
              }
              if (iVar32 != 0) {
                if (*(uint *)(pCVar24->pad_0x0 + (longlong)pCVar17->pad_0x0) != uVar9) {
                  uVar9 = 0;
                  uVar31 = 0xffffffff;
                  if (*(int *)&pCVar30->field_0x10 != 0) {
                    puVar19 = (uint *)pCVar30->field_0x18;
                    uVar10 = 0xffffffff;
                    do {
                      uVar13 = *puVar19;
                      puVar19 = puVar19 + 1;
                      uVar14 = uVar9;
                      if (*(uint *)pCVar24->pad_0x0 != uVar13) {
                        uVar14 = uVar10;
                      }
                      uVar18 = uVar9;
                      if (*(uint *)(pCVar24->pad_0x0 + (longlong)pCVar17->pad_0x0) !=
                          *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar13 * 8) + 0x10))
                      {
                        uVar18 = (uint)uVar31;
                      }
                      uVar9 = uVar9 + 1;
                      uVar31 = (ulonglong)uVar18;
                      uVar10 = uVar14;
                    } while (uVar9 < *(uint *)&pCVar30->field_0x10);
                    self = local_e0;
                    if ((uVar14 != 0xffffffff) && (uVar18 != 0xffffffff)) {
                      uVar9 = *(uint *)(pCVar30->pad_0x0 + 4) /
                              (*(uint *)pCVar30->pad_0x0 & 0xfffff);
                      uVar10 = 0;
                      if (uVar9 != 0) {
                        do {
                          iVar32 = uVar10 * *(int *)&pCVar30->field_0x10;
                          if (*(int *)(pCVar30->field_0x8 + (ulonglong)(iVar32 + uVar14) * 4) !=
                              *(int *)(pCVar30->field_0x8 + (ulonglong)(uVar18 + iVar32) * 4))
                          break;
                          uVar10 = uVar10 + 1;
                        } while (uVar10 < uVar9);
                        uVar34 = local_110;
                      }
                      pCVar17 = local_108;
                      if (uVar10 == uVar9) {
                        *(undefined4 *)pCVar24->pad_0x0 =
                             *(undefined4 *)(pCVar30->field_0x18 + uVar31 * 4);
                      }
                      goto LAB_180155d63;
                    }
                  }
                  pCVar17 = local_108;
                }
              }
LAB_180155d63:
              iVar32 = CInstruction__IsScalar(pCVar30);
              if (iVar32 != 0) {
                uVar10 = local_b8[*(uint *)(lVar27 + 0x10)];
LAB_180155d90:
                if (1 < uVar10) goto LAB_180155d92;
              }
            }
            iVar32 = (int)uVar33;
            local_118 = uVar11 + 1;
            pCVar24 = (CInstruction *)(pCVar24->pad_0x0 + 4);
          } while (local_118 < local_114);
          pCVar24 = local_f8;
          if (local_114 <= local_118) {
            if (iVar32 == 0) goto LAB_180155dce;
            goto LAB_180155e28;
          }
          iVar32 = 1;
          goto LAB_180155e36;
        }
        uVar33 = (ulonglong)local_100;
        if ((*(uint *)pCVar24->pad_0x0 & 0xfff00000) == 0x10000000) {
          uVar31 = 0;
          uVar33 = 0;
          if (*(int *)&pCVar24->field_0x10 == 0) {
LAB_18015640b:
            uVar34 = 0;
          }
          else {
            do {
              lVar27 = pCVar24->field_0x18;
              if (local_d8[uVar33] == 0) {
                *(undefined4 *)(lVar27 + uVar31 * 4) = *(undefined4 *)(lVar27 + uVar33 * 4);
                *(undefined4 *)(pCVar24->field_0x8 + uVar31 * 4) =
                     *(undefined4 *)(pCVar24->field_0x8 + uVar33 * 4);
                uVar31 = (ulonglong)((int)uVar31 + 1);
              }
              else {
                lVar27 = *(longlong *)
                          (self->field_0x20 + (ulonglong)*(uint *)(lVar27 + uVar31 * 4) * 8);
                if (*(longlong *)(lVar27 + 0x60) == 0) {
                  *(undefined8 *)(lVar27 + 0x60) =
                       *(undefined8 *)
                        (*(longlong *)
                          (self->field_0x20 +
                          (ulonglong)*(uint *)(pCVar24->field_0x8 + uVar31 * 4) * 8) + 0x60);
                  *(undefined4 *)
                   (*(longlong *)
                     (self->field_0x20 + (ulonglong)*(uint *)(pCVar24->field_0x18 + uVar31 * 4) * 8)
                   + 0x68) = *(undefined4 *)
                              (*(longlong *)
                                (self->field_0x20 +
                                (ulonglong)*(uint *)(pCVar24->field_0x8 + uVar31 * 4) * 8) + 0x68);
                }
              }
              uVar34 = (int)uVar33 + 1;
              uVar33 = (ulonglong)uVar34;
            } while (uVar34 < *(uint *)&pCVar24->field_0x10);
            if ((uint)uVar31 == 0) goto LAB_18015640b;
            uVar34 = (uint)uVar31 & 0xfffff | 0x10000000;
          }
          uVar33 = (ulonglong)local_100;
          *(uint *)pCVar24->pad_0x0 = uVar34;
          *(int *)(pCVar24->pad_0x0 + 4) = (int)uVar31;
          *(int *)&pCVar24->field_0x10 = (int)uVar31;
        }
      }
    }
    lVar12 = 0;
  }
LAB_180156437:
  BasePrivate__Delete(local_e8);
  return lVar12;
LAB_180155e25:
  iVar32 = 1;
LAB_180155e28:
  if (local_114 != 0) {
LAB_180155e36:
    uVar34 = 0;
    pCVar17 = local_f0;
    do {
      if (*(int *)(((longlong)local_d8 - (longlong)local_f0) + (longlong)pCVar17) != 0) {
        lVar27 = self->field_0x20;
        uVar11 = *(uint *)(*(longlong *)(lVar27 + (ulonglong)*(uint *)pCVar17->pad_0x0 * 8) + 0x48);
        if (uVar11 == 0xffffffff) break;
        local_110 = *(uint *)(*(longlong *)
                               (lVar27 + (ulonglong)
                                         *(uint *)((longlong)pCVar17 +
                                                  (pCVar24->field_0x18 - (longlong)local_f0)) * 8) +
                             4);
        lVar28 = *(longlong *)(self->field_0x28 + (ulonglong)uVar11 * 8);
        if (*(int *)(lVar28 + 0x10) != 0) {
          uVar33 = 0;
          while( true ) {
            uVar11 = *(uint *)(*(longlong *)(lVar27 + (ulonglong)**(uint **)(lVar28 + 0x18) * 8) + 4
                              );
            if ((local_114 <= (uint)uVar33) ||
               ((local_d8[uVar33] != 0 &&
                (uVar11 = local_110,
                **(uint **)(lVar28 + 0x18) == *(uint *)(local_f0->pad_0x0 + uVar33 * 4))))) break;
            uVar33 = (ulonglong)((uint)uVar33 + 1);
          }
          for (uVar33 = 1; (uint)uVar33 < *(uint *)(lVar28 + 0x10);
              uVar33 = (ulonglong)((uint)uVar33 + 1)) {
            uVar31 = 0;
            while( true ) {
              uVar9 = (uint)uVar31;
              if (local_114 <= uVar9) break;
              if ((local_d8[uVar31] != 0) &&
                 (pCVar24 = local_f8,
                 *(int *)(*(longlong *)(lVar28 + 0x18) + uVar33 * 4) ==
                 *(int *)(local_f0->pad_0x0 + uVar31 * 4))) {
                if (uVar11 != local_110) goto LAB_180155f76;
                break;
              }
              uVar31 = (ulonglong)(uVar9 + 1);
            }
            if ((iVar32 != 0) ||
               ((uVar9 == local_114 &&
                (*(uint *)(*(longlong *)
                            (self->field_0x20 +
                            (ulonglong)*(uint *)(*(longlong *)(lVar28 + 0x18) + uVar33 * 4) * 8) + 4
                          ) != uVar11)))) goto LAB_180155f76;
          }
          if (iVar32 != 0) goto LAB_180155f76;
        }
      }
      uVar34 = uVar34 + 1;
      pCVar17 = (CInstruction *)(pCVar17->pad_0x0 + 4);
    } while (uVar34 < local_114);
    local_108 = local_f0;
  }
  if (iVar32 == 0) {
    uVar34 = local_114;
    for (uVar33 = 0; (uint)uVar33 < uVar34; uVar33 = (ulonglong)((uint)uVar33 + 1)) {
      if (local_d8[uVar33] == 0) {
        uVar11 = local_a8[uVar33];
        pCVar7 = *(CArgument **)
                  (self->field_0x20 + (ulonglong)*(uint *)(local_f0->pad_0x0 + uVar33 * 4) * 8);
        if (local_b8[*(uint *)&pCVar7->field_0x10] == 1) {
          local_d8[uVar33 + 4] = *(uint *)(local_f0->pad_0x0 + uVar33 * 4);
          *(uint *)&pCVar7->field_0x10 = uVar11;
        }
        else {
          uVar34 = CBaseProgram__AddArgument
                             ((CBaseProgram *)self,*(uint *)(pCVar7->pad_0x0 + 4),
                              *(uint *)((longlong)&pCVar7->field_0x8 + 4),uVar11,0.0);
          iVar32 = -1;
          local_d8[uVar33 + 4] = uVar34;
          if (uVar34 == 0xffffffff) goto LAB_180156432;
          uVar31 = (ulonglong)uVar34;
          CArgument__Instance(*(CArgument **)(self->field_0x20 + uVar31 * 8),pCVar7);
          **(undefined4 **)(self->field_0x20 + uVar31 * 8) = *(undefined4 *)pCVar7->pad_0x0;
          *(undefined4 *)(*(longlong *)(self->field_0x20 + uVar31 * 8) + 0x18) =
               *(undefined4 *)&pCVar7->field_0x18;
          *(undefined4 *)(*(longlong *)(self->field_0x20 + uVar31 * 8) + 0x14) =
               *(undefined4 *)((longlong)&pCVar7->field_0x10 + 4);
          piVar1 = (int *)((longlong)local_e8 +
                          (ulonglong)*(uint *)((longlong)&pCVar7->field_0x8 + 4) * 4);
          *piVar1 = *piVar1 + 1;
          local_b8[*(uint *)&pCVar7->field_0x10] = local_b8[*(uint *)&pCVar7->field_0x10] + iVar32;
          uVar34 = local_114;
        }
      }
      else {
        lVar27 = self->field_0x20;
        uVar11 = *(uint *)(pCVar24->field_0x18 + uVar33 * 4);
        local_d8[uVar33 + 4] = uVar11;
        lVar28 = *(longlong *)(lVar27 + (ulonglong)uVar11 * 8);
        if (*(longlong *)(lVar28 + 0x60) == 0) {
          *(undefined8 *)(lVar28 + 0x60) =
               *(undefined8 *)
                (*(longlong *)(lVar27 + (ulonglong)*(uint *)(pCVar24->field_0x8 + uVar33 * 4) * 8) +
                0x60);
          *(undefined4 *)
           (*(longlong *)
             (self->field_0x20 + (ulonglong)*(uint *)(pCVar24->field_0x18 + uVar33 * 4) * 8) + 0x68)
               = *(undefined4 *)
                  (*(longlong *)
                    (self->field_0x20 + (ulonglong)*(uint *)(pCVar24->field_0x8 + uVar33 * 4) * 8) +
                  0x68);
        }
      }
    }
    pCVar17 = local_f0;
    for (uVar33 = 0; local_110 = (uint)uVar33, local_110 < uVar34;
        uVar33 = (ulonglong)((int)uVar33 + 1)) {
      lVar27 = self->field_0x20;
      pCVar30 = *(CInstruction **)(lVar27 + (ulonglong)*(uint *)(pCVar17->pad_0x0 + uVar33 * 4) * 8)
      ;
      if (*(int *)((longlong)&pCVar30->field_0x58 + 4) == 0) {
        puVar19 = local_d8 + uVar33 + 4;
        uVar31 = 0;
        uVar25 = (ulonglong)(uVar34 - local_110);
        do {
          uVar34 = *(uint *)(((longlong)pCVar17 - (longlong)(local_d8 + 4)) + (longlong)puVar19);
          lVar28 = *(longlong *)(lVar27 + (ulonglong)uVar34 * 8);
          if (*(int *)&pCVar30->field_0x48 == *(int *)(lVar28 + 0x48)) {
            auStack_58[uVar31] = *puVar19;
            auStack_68[uVar31] = uVar34;
            uVar31 = (ulonglong)((int)uVar31 + 1);
            *(undefined4 *)(lVar28 + 0x5c) = 1;
            lVar27 = self->field_0x20;
          }
          puVar19 = puVar19 + 1;
          uVar25 = uVar25 - 1;
        } while (uVar25 != 0);
        pCVar20 = *(CInstruction **)
                   (self->field_0x28 + (ulonglong)*(uint *)&pCVar30->field_0x48 * 8);
        if ((*(uint *)pCVar20->pad_0x0 & 0xf0000000) + 0xf0000000 < 0x30000001) {
          uVar34 = *(uint *)pCVar20->pad_0x0 & 0xfffff;
          uVar33 = (ulonglong)uVar34;
          uVar34 = *(uint *)(pCVar20->pad_0x0 + 4) / uVar34;
          pCVar21 = (CD3DXNEW *)((ulonglong)*(uint *)(pCVar20->pad_0x0 + 4) % uVar33);
          uVar11 = (uint)uVar31;
          if (uVar11 != 0) {
            lVar27 = 0;
            do {
              uVar25 = 0;
              while (uVar9 = (uint)uVar25, uVar9 < *(uint *)&pCVar20->field_0x10) {
                uVar33 = pCVar20->field_0x18;
                if (*(int *)(uVar33 + uVar25 * 4) == *(int *)((longlong)auStack_68 + lVar27)) {
                  *(uint *)((longlong)local_98 + lVar27) = uVar9;
                  break;
                }
                uVar25 = (ulonglong)(uVar9 + 1);
              }
              lVar27 = lVar27 + 4;
              uVar31 = uVar31 - 1;
            } while (uVar31 != 0);
          }
          local_118 = uVar34;
          local_108 = pCVar30;
          pCVar17 = CInstruction__operator_new(uVar33,pCVar21);
          if (pCVar17 == (CInstruction *)0x0) goto LAB_180156432;
          *(undefined8 *)pCVar17->pad_0x0 = 0;
          *(undefined4 *)((longlong)&pCVar17->field_0x48 + 4) = 0xffffffff;
          *(undefined4 *)pCVar17->pad_0x50 = 0xffffffff;
          pCVar17->field_0x8 = 0;
          *(undefined4 *)&pCVar17->field_0x10 = 0;
          pCVar17->field_0x18 = 0;
          *(undefined4 *)pCVar17->pad_0x20 = 0;
          *(undefined8 *)(pCVar17->pad_0x20 + 8) = 0;
          *(undefined4 *)(pCVar17->pad_0x20 + 0x10) = 0;
          *(undefined8 *)(pCVar17->pad_0x20 + 0x18) = 0;
          pCVar17->field_0x40 = 0;
          *(undefined4 *)&pCVar17->field_0x48 = 0;
          *(undefined4 *)(pCVar17->pad_0x50 + 4) = 0;
          pCVar17->field_0x58 = 0;
          uVar9 = (*(uint *)pCVar20->pad_0x0 ^ uVar11) & 0xfffff ^ *(uint *)pCVar20->pad_0x0;
          lVar12 = CInstruction__Initialize(pCVar17,uVar9,uVar34 * uVar11,uVar11,0);
          if (-1 < lVar12) {
            pCVar22 = pCVar20;
            lVar12 = CInstruction__Instance(pCVar17,pCVar20);
            uVar9 = (uint)pCVar22;
            if (-1 < lVar12) {
              uVar34 = 0;
              if (uVar11 != 0) {
                lVar27 = 0;
                do {
                  *(undefined4 *)(lVar27 + pCVar17->field_0x18) =
                       *(undefined4 *)((longlong)auStack_58 + lVar27);
                  uVar9 = 0;
                  if (local_118 != 0) {
                    do {
                      uVar10 = uVar9 + 1;
                      pCVar22 = (CInstruction *)(ulonglong)(uVar9 * uVar11 + uVar34);
                      *(undefined4 *)(pCVar17->field_0x8 + (longlong)pCVar22 * 4) =
                           *(undefined4 *)
                            (pCVar20->field_0x8 +
                            (ulonglong)
                            (uVar9 * *(int *)&pCVar20->field_0x10 +
                            *(int *)((longlong)local_98 + lVar27)) * 4);
                      uVar9 = uVar10;
                    } while (uVar10 < local_118);
                  }
                  uVar9 = (uint)pCVar22;
                  uVar34 = uVar34 + 1;
                  lVar27 = lVar27 + 4;
                } while (uVar34 < uVar11);
                self = local_e0;
                pCVar24 = local_f8;
                pCVar30 = local_108;
              }
              pCVar20 = *(CInstruction **)
                         (self->field_0x28 + (ulonglong)*(uint *)&pCVar30->field_0x48 * 8);
              if (pCVar20 != (CInstruction *)0x0) {
                CInstruction___scalar_deleting_destructor_(pCVar20,uVar9);
              }
              *(CInstruction **)(self->field_0x28 + (ulonglong)*(uint *)&pCVar30->field_0x48 * 8) =
                   pCVar17;
              uVar33 = (ulonglong)local_110;
              pCVar17 = local_f0;
              goto LAB_1801562be;
            }
          }
          CInstruction___scalar_deleting_destructor_(pCVar17,uVar9);
          goto LAB_180156437;
        }
        uVar31 = 0;
        if (*(int *)&pCVar20->field_0x10 == 0) {
LAB_1801562be:
          uVar34 = local_114;
        }
        else {
          do {
            for (uVar25 = 0; (uint)uVar25 < local_114; uVar25 = (ulonglong)((uint)uVar25 + 1)) {
              if (*(int *)(pCVar20->field_0x18 + uVar31 * 4) ==
                  *(int *)(pCVar17->pad_0x0 + uVar25 * 4)) {
                *(uint *)(pCVar20->field_0x18 + uVar31 * 4) = local_d8[uVar25 + 4];
                break;
              }
            }
            uVar34 = (int)uVar31 + 1;
            uVar31 = (ulonglong)uVar34;
          } while (uVar34 < *(uint *)&pCVar20->field_0x10);
          uVar34 = local_114;
        }
      }
    }
    if (uVar34 != 0) {
      uVar33 = (ulonglong)uVar34;
      lVar27 = 0x10 - (longlong)pCVar17;
      do {
        uVar34 = *(uint *)((longlong)local_d8 + lVar27 + (longlong)pCVar17);
        *(uint *)pCVar17->pad_0x0 = uVar34;
        pCVar17 = (CInstruction *)(pCVar17->pad_0x0 + 4);
        *(undefined4 *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar34 * 8) + 0x5c) = 1;
        uVar33 = uVar33 - 1;
      } while (uVar33 != 0);
    }
  }
  else {
LAB_180155f76:
    local_d8[0] = 0;
    local_d8[1] = 0;
    local_d8[2] = 0;
    local_d8[3] = 0;
  }
  local_fc = local_fc + 1;
  goto LAB_180155b7e;
}

// ==========================================================================
// D3DXShader__CProgram__PropagateSwizzles_Unswizzle
// Address: 180156484   Size: 951 bytes
// Mangled: ?PropagateSwizzles_Unswizzle@CProgram@D3DXShader@@AEAAJIPEAII0@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* private: long __cdecl D3DXShader__CProgram__PropagateSwizzles_Unswizzle(unsigned int,unsigned int
   * __ptr64,unsigned int,unsigned int * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CProgram__PropagateSwizzles_Unswizzle
          (CProgram *self,uint param_1,uint *param_2,uint param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  CInstruction *this_00;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  uint *puVar12;
  longlong lVar13;
  ulonglong uVar14;
  uint uVar15;
  ulonglong uVar16;
  bool bVar17;
  undefined1 auStackY_c8[32];
  uint local_70 [4];
  undefined1 local_60[16];
  ulonglong local_50;
  
  local_50 = __security_cookie ^ (ulonglong)auStackY_c8;
  lVar13 = self->field_0x20;
  uVar15 = 0xffffffff;
  uVar16 = 0;
  uVar10 = (ulonglong)param_3;
  uVar9 = *param_2;
  lVar3 = *(longlong *)
           (lVar13 + (ulonglong)
                     **(uint **)(*(longlong *)(self->field_0x28 + (ulonglong)param_1 * 8) + 0x18) *
                     8);
  iVar1 = *(int *)(lVar3 + 0x18);
  uVar2 = *(uint *)(lVar3 + 0x14);
LAB_180156506:
  lVar3 = *(longlong *)(lVar13 + (ulonglong)uVar9 * 8);
  if ((*(int *)(lVar3 + 0x10) == 0) &&
     ((*(int *)(lVar3 + 0x48) == -1 || (*(uint *)(lVar3 + 0x48) < param_1)))) {
    uVar14 = (ulonglong)uVar2;
    iVar7 = iVar1;
    uVar8 = uVar2;
    if (uVar2 != 0xffffffff) {
      do {
        if ((int)uVar14 == *(int *)(lVar3 + 0x14)) break;
        lVar4 = *(longlong *)(lVar13 + uVar14 * 8);
        uVar8 = *(uint *)(lVar4 + 0x14);
        uVar14 = (ulonglong)uVar8;
        iVar7 = *(int *)(lVar4 + 0x18);
      } while (uVar8 != 0xffffffff);
      uVar8 = (uint)uVar14;
    }
    if ((uVar8 != *(uint *)(lVar3 + 0x14)) || (iVar7 != *(int *)(lVar3 + 0x18))) goto LAB_180156667;
    uVar8 = 1;
    local_70[0] = uVar9;
    bVar17 = param_3 == 1;
    if (1 < param_3) {
      puVar12 = local_70;
LAB_18015657f:
      puVar12 = puVar12 + 1;
      uVar9 = *(uint *)((longlong)param_2 + (4 - (longlong)(local_70 + 1)) + (longlong)puVar12);
      uVar11 = uVar9;
      do {
        lVar4 = *(longlong *)(lVar13 + (ulonglong)uVar11 * 8);
        if ((*(uint *)(lVar4 + 0x10) == uVar8) &&
           ((((*(int *)(lVar4 + 0x48) == -1 || (*(uint *)(lVar4 + 0x48) < param_1)) &&
             (*(int *)(lVar4 + 4) == *(int *)(lVar3 + 4))) &&
            ((*(int *)(lVar4 + 0xc) == *(int *)(lVar3 + 0xc) &&
             (*(int *)(lVar4 + 8) == *(int *)(lVar3 + 8))))))) {
          uVar14 = (ulonglong)uVar2;
          iVar7 = iVar1;
          uVar6 = uVar2;
          if (uVar2 != 0xffffffff) {
            do {
              if ((int)uVar14 == *(int *)(lVar4 + 0x14)) break;
              lVar5 = *(longlong *)(lVar13 + uVar14 * 8);
              uVar6 = *(uint *)(lVar5 + 0x14);
              uVar14 = (ulonglong)uVar6;
              iVar7 = *(int *)(lVar5 + 0x18);
            } while (uVar6 != 0xffffffff);
            uVar6 = (uint)uVar14;
          }
          if ((uVar6 == *(uint *)(lVar4 + 0x14)) && (iVar7 == *(int *)(lVar4 + 0x18)))
          goto LAB_1801565f7;
        }
        uVar11 = *(uint *)(lVar4 + 0x34);
        if (uVar11 == uVar9) goto LAB_18015660f;
      } while( true );
    }
    goto LAB_180156616;
  }
  goto LAB_180156667;
LAB_1801565f7:
  uVar8 = uVar8 + 1;
  *puVar12 = uVar11;
  if (param_3 <= uVar8) goto LAB_18015660f;
  goto LAB_18015657f;
LAB_18015660f:
  bVar17 = uVar8 == param_3;
LAB_180156616:
  if (bVar17) {
    uVar9 = 0;
    if (param_3 != 0) {
      puVar12 = local_70;
      uVar14 = uVar10;
      do {
        lVar4 = *(longlong *)(lVar13 + (ulonglong)*puVar12 * 8);
        if (*(int *)(lVar4 + 0x48) != 0) {
          iVar7 = param_1 - *(int *)(lVar4 + 0x48);
          uVar9 = uVar9 + iVar7 * iVar7;
        }
        puVar12 = puVar12 + 1;
        uVar14 = uVar14 - 1;
      } while (uVar14 != 0);
    }
    if (uVar9 < uVar15) {
      memcpy(local_60,local_70,uVar10 << 2);
      uVar15 = uVar9;
    }
  }
LAB_180156667:
  uVar9 = *(uint *)(lVar3 + 0x34);
  if (uVar9 == *param_2) {
    if (uVar15 == 0xffffffff) {
      uVar9 = CBaseProgram__AddInstruction
                        ((CBaseProgram *)self,param_3 & 0xfffff | 0x10000000,0xffffffff,0xffffffff);
      uVar10 = (ulonglong)uVar9;
      if (uVar9 == 0xffffffff) {
        return -0x7ff8fff2;
      }
      this_00 = *(CInstruction **)(self->field_0x28 + uVar10 * 8);
      CInstruction__Instance(this_00,*(CInstruction **)(self->field_0x28 + (ulonglong)param_1 * 8));
      while (uVar15 = (uint)uVar16, uVar15 < param_3) {
        *(uint *)(this_00->field_0x8 + uVar16 * 4) = param_2[uVar16];
        uVar8 = CBaseProgram__AddArgument
                          ((CBaseProgram *)self,*(uint *)&self->field_0xa0,*param_4,uVar15,0.0);
        *(uint *)(this_00->field_0x18 + uVar16 * 4) = uVar8;
        if (*(int *)(this_00->field_0x18 + uVar16 * 4) == -1) {
          return -0x7ff8fff2;
        }
        *(int *)(*(longlong *)
                  (self->field_0x20 + (ulonglong)*(uint *)(this_00->field_0x18 + uVar16 * 4) * 8) +
                0x18) = iVar1;
        *(uint *)(*(longlong *)
                   (self->field_0x20 + (ulonglong)*(uint *)(this_00->field_0x18 + uVar16 * 4) * 8) +
                 0x14) = uVar2;
        **(undefined4 **)
          (self->field_0x20 + (ulonglong)*(uint *)(this_00->field_0x18 + uVar16 * 4) * 8) =
             **(undefined4 **)
               (self->field_0x20 + (ulonglong)*(uint *)(this_00->field_0x8 + uVar16 * 4) * 8);
        *(undefined4 *)
         (*(longlong *)
           (self->field_0x20 + (ulonglong)*(uint *)(this_00->field_0x18 + uVar16 * 4) * 8) + 0x34) =
             *(undefined4 *)
              (*(longlong *)
                (self->field_0x20 + (ulonglong)*(uint *)(this_00->field_0x8 + uVar16 * 4) * 8) +
              0x34);
        *(undefined4 *)
         (*(longlong *)
           (self->field_0x20 + (ulonglong)*(uint *)(this_00->field_0x8 + uVar16 * 4) * 8) + 0x34) =
             *(undefined4 *)(this_00->field_0x18 + uVar16 * 4);
        param_2[uVar16] = *(uint *)(this_00->field_0x18 + uVar16 * 4);
        uVar16 = (ulonglong)(uVar15 + 1);
      }
      if (param_1 < uVar9) {
        lVar13 = uVar10 * 8;
        do {
          uVar9 = (int)uVar10 - 1;
          uVar10 = (ulonglong)uVar9;
          *(undefined8 *)(self->field_0x28 + lVar13) =
               *(undefined8 *)(self->field_0x28 + uVar10 * 8);
          lVar13 = lVar13 + -8;
        } while (param_1 < uVar9);
      }
      *(CInstruction **)(self->field_0x28 + uVar10 * 8) = this_00;
      *param_4 = *param_4 + 1;
    }
    else {
      memcpy(param_2,local_60,uVar10 << 2);
    }
    return 0;
  }
  goto LAB_180156506;
}

// ==========================================================================
// D3DXShader__CProgram__RangeSequence
// Address: 180156844   Size: 1546 bytes
// Mangled: ?RangeSequence@CProgram@D3DXShader@@AEAAJIPEAI0000@Z
// ==========================================================================
/* private: long __cdecl D3DXShader__CProgram__RangeSequence(unsigned int,unsigned int *
   __ptr64,unsigned int * __ptr64,unsigned int * __ptr64,unsigned int * __ptr64,unsigned int *
   __ptr64) __ptr64 */

long __thiscall
D3DXShader__CProgram__RangeSequence
          (CProgram *self,uint param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5,
          uint *param_6)

{
  double *pdVar1;
  double dVar2;
  byte *pbVar3;
  uint *puVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  long lVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  longlong lVar17;
  longlong lVar18;
  bool bVar19;
  bool bVar20;
  
  lVar17 = self->field_0x20;
  pbVar3 = *(byte **)(lVar17 + (ulonglong)param_1 * 8);
  if (*(int *)(pbVar3 + 8) != -1) {
    return -0x7fffbffb;
  }
  if ((*pbVar3 & 1) == 0) {
    return -0x7fffbffb;
  }
  lVar18 = self->field_0x18;
  if ((*(byte *)(*(longlong *)(lVar18 + (ulonglong)*(uint *)(pbVar3 + 4) * 8) + 8) & 2) == 0) {
    return -0x7fffbffb;
  }
  uVar10 = 0;
  uVar14 = 0;
  puVar4 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(pbVar3 + 0x48) * 8);
  uVar13 = puVar4[4];
  if (uVar13 != 0) {
    puVar11 = *(uint **)(puVar4 + 6);
    do {
      if (*puVar11 == param_1) break;
      uVar14 = uVar14 + 1;
      puVar11 = puVar11 + 1;
    } while (uVar14 < uVar13);
  }
  if (uVar14 == uVar13) {
    return -0x7fffbffb;
  }
  uVar8 = *puVar4 & 0xfff00000;
  if (uVar8 == 0x10000000) {
    uVar13 = *(uint *)(*(longlong *)(puVar4 + 2) + (ulonglong)uVar14 * 4);
LAB_180156910:
    lVar9 = RangeSequence(self,uVar13,param_2,param_3,param_4,param_5,param_6);
    if (lVar9 < 0) {
      return lVar9;
    }
    return 0;
  }
  if (uVar8 == 0x20500000) {
    uVar10 = *(uint *)(*(longlong *)(puVar4 + 2) + (ulonglong)uVar14 * 4);
    uVar13 = *(uint *)(*(longlong *)(puVar4 + 2) + (ulonglong)(uVar13 + uVar14) * 4);
    lVar9 = RangeSequence(self,uVar10,param_2,param_3,param_4,param_5,param_6);
    if (lVar9 < 0) {
      return lVar9;
    }
    if (uVar10 == uVar13) {
      return 0;
    }
    goto LAB_180156910;
  }
  if (uVar8 == 0x20200000) {
    uVar10 = *(uint *)(*(longlong *)(puVar4 + 2) + (ulonglong)uVar14 * 4);
    uVar13 = *(uint *)(*(longlong *)(puVar4 + 2) + (ulonglong)(uVar13 + uVar14) * 4);
    if ((*param_2 == 0xffffffff) || (uVar13 == *param_2)) {
      lVar5 = *(longlong *)(lVar17 + (ulonglong)uVar10 * 8);
      if (((*(uint *)(*(longlong *)(lVar18 + (ulonglong)*(uint *)(lVar5 + 4) * 8) + 8) & 0x100) != 0
          ) && (*(int *)(lVar5 + 8) == -1)) {
        if ((*param_3 != 0xffffffff) &&
           (pdVar1 = (double *)(*(longlong *)(lVar17 + (ulonglong)*param_3 * 8) + 0x20),
           *(double *)(lVar5 + 0x20) < *pdVar1 || *(double *)(lVar5 + 0x20) == *pdVar1)) {
          return 0;
        }
        *param_3 = uVar10;
        goto LAB_180156e1f;
      }
      if (*param_2 != 0xffffffff) goto LAB_180156a1a;
    }
    else {
LAB_180156a1a:
      if (uVar10 != *param_2) {
        return -0x7fffbffb;
      }
    }
    lVar5 = *(longlong *)(lVar17 + (ulonglong)uVar13 * 8);
    if ((*(uint *)(*(longlong *)(lVar18 + (ulonglong)*(uint *)(lVar5 + 4) * 8) + 8) & 0x100) == 0) {
      return -0x7fffbffb;
    }
    if (*(int *)(lVar5 + 8) != -1) {
      return -0x7fffbffb;
    }
    param_4 = param_6;
    if (*param_6 != 0xffffffff) {
      dVar2 = *(double *)(*(longlong *)(lVar17 + (ulonglong)*param_6 * 8) + 0x20);
      bVar20 = dVar2 == *(double *)(lVar5 + 0x20);
      bVar19 = dVar2 < *(double *)(lVar5 + 0x20);
      goto LAB_180156b21;
    }
  }
  else {
    if (uVar8 != 0x20300000) {
      if (uVar8 != 0x30000000) {
        return -0x7fffbffb;
      }
      lVar5 = *(longlong *)(puVar4 + 2);
      lVar6 = *(longlong *)
               (lVar17 + (ulonglong)*(uint *)(lVar5 + (ulonglong)(uVar13 + uVar14) * 4) * 8);
      lVar7 = *(longlong *)
               (lVar17 + (ulonglong)*(uint *)(lVar5 + (ulonglong)(uVar14 + uVar13 * 2) * 4) * 8);
      if ((*(uint *)(*(longlong *)(lVar18 + (ulonglong)*(uint *)(lVar6 + 4) * 8) + 8) & 0x100) == 0)
      {
        return -0x7fffbffb;
      }
      if (*(int *)(lVar6 + 8) != -1) {
        return -0x7fffbffb;
      }
      if ((*(uint *)(*(longlong *)(lVar18 + (ulonglong)*(uint *)(lVar7 + 4) * 8) + 8) & 0x100) == 0)
      {
        return -0x7fffbffb;
      }
      if (*(int *)(lVar7 + 8) != -1) {
        return -0x7fffbffb;
      }
      if ((*(double *)(lVar6 + 0x20) != 0.0) || (*(double *)(lVar7 + 0x20) != 1.0)) {
        if (*(double *)(lVar6 + 0x20) != 1.0) {
          return -0x7fffbffb;
        }
        if (*(double *)(lVar7 + 0x20) != 0.0) {
          return -0x7fffbffb;
        }
      }
      uVar13 = *(uint *)(lVar5 + (ulonglong)uVar14 * 4);
      lVar5 = *(longlong *)(lVar17 + (ulonglong)uVar13 * 8);
      if ((*(byte *)(*(longlong *)(lVar18 + (ulonglong)*(uint *)(lVar5 + 4) * 8) + 8) & 2) == 0) {
        return -0x7fffbffb;
      }
      puVar4 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar5 + 0x48) * 8);
      if (((*puVar4 & 0xfff00000) != 0x20400000) && ((*puVar4 & 0xfff00000) != 0x10100000)) {
        return -0x7fffbffb;
      }
      uVar14 = 0;
      if (puVar4[4] != 0) {
        puVar11 = *(uint **)(puVar4 + 6);
        do {
          if (*puVar11 == uVar13) break;
          uVar14 = uVar14 + 1;
          puVar11 = puVar11 + 1;
        } while (uVar14 < puVar4[4]);
      }
      if ((*puVar4 & 0xfff00000) == 0x10100000) {
        uVar10 = CBaseProgram__AddArgument((CBaseProgram *)self,*(uint *)&self->field_0x90,0,0,0.0);
        uVar16 = (ulonglong)*(uint *)(*(longlong *)(puVar4 + 2) + (ulonglong)uVar14 * 4);
        if (uVar10 == 0xffffffff) {
          return -0x7ff8fff2;
        }
      }
      else {
        lVar18 = self->field_0x18;
        for (uVar13 = 0; uVar13 < 2; uVar13 = uVar13 + 1) {
          uVar8 = *(uint *)(*(longlong *)(puVar4 + 2) +
                           (ulonglong)((1 - uVar13) * puVar4[4] + uVar14) * 4);
          lVar17 = *(longlong *)(lVar17 + (ulonglong)uVar8 * 8);
          if ((*(byte *)(*(longlong *)(lVar18 + (ulonglong)*(uint *)(lVar17 + 4) * 8) + 8) & 2) != 0
             ) {
            puVar11 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar17 + 0x48) * 8);
            if ((*puVar11 & 0xfff00000) == 0x10100000) {
              uVar15 = 0;
              if (puVar11[4] == 0) goto LAB_180156d00;
              puVar12 = *(uint **)(puVar11 + 6);
              goto LAB_180156cee;
            }
            lVar18 = self->field_0x18;
          }
          lVar17 = self->field_0x20;
        }
        uVar16 = 0;
        if (uVar13 == 2) {
          return -0x7fffbffb;
        }
      }
      goto LAB_180156d29;
    }
    uVar10 = *(uint *)(*(longlong *)(puVar4 + 2) + (ulonglong)uVar14 * 4);
    uVar13 = *(uint *)(*(longlong *)(puVar4 + 2) + (ulonglong)(uVar13 + uVar14) * 4);
    if ((*param_2 == 0xffffffff) || (uVar13 == *param_2)) {
      lVar5 = *(longlong *)(lVar17 + (ulonglong)uVar10 * 8);
      if (((*(uint *)(*(longlong *)(lVar18 + (ulonglong)*(uint *)(lVar5 + 4) * 8) + 8) & 0x100) != 0
          ) && (*(int *)(lVar5 + 8) == -1)) {
        if ((*param_5 != 0xffffffff) &&
           (dVar2 = *(double *)(*(longlong *)(lVar17 + (ulonglong)*param_5 * 8) + 0x20),
           dVar2 < *(double *)(lVar5 + 0x20) || dVar2 == *(double *)(lVar5 + 0x20))) {
          return 0;
        }
        *param_5 = uVar10;
        goto LAB_180156e1f;
      }
      if (*param_2 != 0xffffffff) goto LAB_180156adc;
    }
    else {
LAB_180156adc:
      if (uVar10 != *param_2) {
        return -0x7fffbffb;
      }
    }
    lVar5 = *(longlong *)(lVar17 + (ulonglong)uVar13 * 8);
    if ((*(uint *)(*(longlong *)(lVar18 + (ulonglong)*(uint *)(lVar5 + 4) * 8) + 8) & 0x100) == 0) {
      return -0x7fffbffb;
    }
    if (*(int *)(lVar5 + 8) != -1) {
      return -0x7fffbffb;
    }
    if (*param_4 != 0xffffffff) {
      pdVar1 = (double *)(*(longlong *)(lVar17 + (ulonglong)*param_4 * 8) + 0x20);
      bVar20 = *(double *)(lVar5 + 0x20) == *pdVar1;
      bVar19 = *(double *)(lVar5 + 0x20) < *pdVar1;
LAB_180156b21:
      if (bVar19 || bVar20) {
        return 0;
      }
    }
  }
  *param_2 = uVar10;
LAB_180156da3:
  *param_4 = uVar13;
  return 0;
  while( true ) {
    uVar15 = uVar15 + 1;
    puVar12 = puVar12 + 1;
    if (puVar11[4] <= uVar15) break;
LAB_180156cee:
    if (uVar8 == *puVar12) break;
  }
LAB_180156d00:
  uVar10 = *(uint *)(*(longlong *)(puVar4 + 2) + (ulonglong)(uVar13 * puVar4[4] + uVar14) * 4);
  uVar16 = (ulonglong)*(uint *)(*(longlong *)(puVar11 + 2) + (ulonglong)uVar15 * 4);
LAB_180156d29:
  uVar13 = (uint)uVar16;
  if ((*param_2 == 0xffffffff) || (uVar10 == *param_2)) {
    lVar17 = self->field_0x20;
    lVar18 = *(longlong *)(lVar17 + uVar16 * 8);
    if (((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar18 + 4) * 8) + 8) &
         0x100) != 0) && (*(int *)(lVar18 + 8) == -1)) {
      if (*(double *)(lVar6 + 0x20) == 1.0) {
        if (*param_4 != 0xffffffff) {
          pdVar1 = (double *)(*(longlong *)(lVar17 + (ulonglong)*param_4 * 8) + 0x20);
          bVar20 = *(double *)(lVar18 + 0x20) == *pdVar1;
          bVar19 = *(double *)(lVar18 + 0x20) < *pdVar1;
          goto LAB_180156d9b;
        }
      }
      else {
        param_4 = param_6;
        if (*param_6 != 0xffffffff) {
          dVar2 = *(double *)(*(longlong *)(lVar17 + (ulonglong)*param_6 * 8) + 0x20);
          bVar20 = dVar2 == *(double *)(lVar18 + 0x20);
          bVar19 = dVar2 < *(double *)(lVar18 + 0x20);
LAB_180156d9b:
          if (bVar19 || bVar20) {
            return 0;
          }
        }
      }
      *param_2 = uVar10;
      goto LAB_180156da3;
    }
    if (*param_2 != 0xffffffff) goto LAB_180156dad;
  }
  else {
LAB_180156dad:
    if (uVar13 != *param_2) {
      return -0x7fffbffb;
    }
  }
  lVar17 = self->field_0x20;
  lVar18 = *(longlong *)(lVar17 + (ulonglong)uVar10 * 8);
  if (((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar18 + 4) * 8) + 8) &
       0x100) == 0) || (*(int *)(lVar18 + 8) != -1)) {
    return -0x7fffbffb;
  }
  if (*(double *)(lVar6 + 0x20) == 1.0) {
    if ((*param_5 != 0xffffffff) &&
       (dVar2 = *(double *)(*(longlong *)(lVar17 + (ulonglong)*param_5 * 8) + 0x20),
       dVar2 < *(double *)(lVar18 + 0x20) || dVar2 == *(double *)(lVar18 + 0x20))) {
      return 0;
    }
    *param_5 = uVar10;
  }
  else {
    if ((*param_3 != 0xffffffff) &&
       (pdVar1 = (double *)(*(longlong *)(lVar17 + (ulonglong)*param_3 * 8) + 0x20),
       *(double *)(lVar18 + 0x20) < *pdVar1 || *(double *)(lVar18 + 0x20) == *pdVar1)) {
      return 0;
    }
    *param_3 = uVar10;
  }
LAB_180156e1f:
  *param_2 = uVar13;
  return 0;
}

// ==========================================================================
// D3DXShader__CProgram__ReadWriteInfo
// Address: 180156e58   Size: 1007 bytes
// Mangled: ?ReadWriteInfo@CProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CProgram__ReadWriteInfo(void) __ptr64 */

long __thiscall D3DXShader__CProgram__ReadWriteInfo(CProgram *self)

{
  uint uVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  uint *puVar5;
  longlong lVar6;
  undefined1 auVar7[16];
  uint uVar8;
  __uint64 _Var9;
  void *pvVar10;
  longlong *plVar11;
  int iVar12;
  CD3DXNEW *pCVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  void *_Dst;
  
  uVar15 = 0;
  if (*(int *)&self->field_0x8 != 0) {
    do {
      uVar16 = (ulonglong)uVar15;
      uVar15 = uVar15 + 1;
      lVar3 = *(longlong *)(self->field_0x18 + uVar16 * 8);
      *(undefined4 *)(lVar3 + 0x34) = 0xffffffff;
      *(undefined8 *)(lVar3 + 0x38) = 0;
      *(undefined8 *)(lVar3 + 0x28) = 0;
    } while (uVar15 < *(uint *)&self->field_0x8);
  }
  uVar15 = 0;
  if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
    do {
      lVar3 = *(longlong *)(self->field_0x20 + (ulonglong)uVar15 * 8);
      *(uint *)(lVar3 + 0x34) = uVar15;
      uVar15 = uVar15 + 1;
      *(undefined4 *)(lVar3 + 0x54) = 0xffffffff;
      *(undefined8 *)(lVar3 + 0x58) = 0;
      *(undefined4 *)(lVar3 + 0x48) = 0xffffffff;
      *(undefined4 *)(lVar3 + 0x4c) = 0xffffffff;
      *(undefined4 *)(lVar3 + 0x50) = 0xffffffff;
    } while (uVar15 < *(uint *)((longlong)&self->field_0x8 + 4));
  }
  _Dst = (void *)0x0;
  if (*(int *)&self->field_0x108 != 0) {
    uVar15 = 0;
    if (*(int *)&self->field_0x8 != 0) {
      do {
        uVar16 = (ulonglong)uVar15;
        uVar15 = uVar15 + 1;
        *(undefined4 *)(*(longlong *)(self->field_0x18 + uVar16 * 8) + 0x14) = 0;
      } while (uVar15 < *(uint *)&self->field_0x8);
    }
    uVar15 = 0;
    if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
      do {
        lVar3 = *(longlong *)(self->field_0x20 + (ulonglong)uVar15 * 8);
        lVar4 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar3 + 4) * 8);
        if ((((byte)*(undefined4 *)(lVar4 + 8) & 0x42) == 2) &&
           (uVar8 = *(int *)(lVar3 + 0xc) + 1, *(uint *)(lVar4 + 0x14) < uVar8)) {
          *(uint *)(lVar4 + 0x14) = uVar8;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < *(uint *)((longlong)&self->field_0x8 + 4));
    }
    iVar12 = 0;
    if (*(int *)&self->field_0x8 != 0) {
      plVar11 = (longlong *)self->field_0x18;
      uVar16 = (ulonglong)*(uint *)&self->field_0x8;
      do {
        lVar3 = *plVar11;
        plVar11 = plVar11 + 1;
        iVar12 = iVar12 + *(int *)(lVar3 + 0x14);
        uVar16 = uVar16 - 1;
      } while (uVar16 != 0);
    }
    uVar16 = CONCAT44(0,iVar12 * 4);
    GhidraSub((void *)&(auVar7), 8, 8) = 0;
    GhidraSub((void *)&(auVar7), 0, 8) = uVar16;
    pCVar13 = SUB168(ZEXT816(4) * auVar7,8);
    _Var9 = SUB168(ZEXT816(4) * auVar7,0);
    if (pCVar13 != (CD3DXNEW *)0x0) {
      _Var9 = 0xffffffffffffffff;
    }
    _Dst = operator_new(_Var9,pCVar13);
    if (_Dst == (void *)0x0) {
      return -0x7ff8fff2;
    }
    memset(_Dst,0xff,uVar16 * 4);
    iVar12 = 0;
    uVar15 = 0;
    if (*(int *)&self->field_0x8 != 0) {
      do {
        uVar16 = (ulonglong)uVar15;
        lVar3 = *(longlong *)(self->field_0x18 + uVar16 * 8);
        if (*(int *)(lVar3 + 0x14) == 0) {
          pvVar10 = (void *)0x0;
        }
        else {
          pvVar10 = (void *)((longlong)_Dst + (ulonglong)(uint)(iVar12 * 4) * 4);
        }
        *(void **)(lVar3 + 0x28) = pvVar10;
        uVar15 = uVar15 + 1;
        iVar12 = iVar12 + *(int *)(*(longlong *)(self->field_0x18 + uVar16 * 8) + 0x14);
      } while (uVar15 < *(uint *)&self->field_0x8);
    }
  }
  uVar15 = 0;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      puVar5 = *(uint **)(self->field_0x28 + (ulonglong)uVar15 * 8);
      if ((puVar5 != (uint *)0x0) && ((*puVar5 & 0xfff00000) != 0)) {
        uVar8 = 0;
        if (puVar5[1] != 0) {
          do {
            ReadWriteInfo_ReadInfo
                      (self,*(uint *)(*(longlong *)(puVar5 + 2) + (ulonglong)uVar8 * 4),uVar15);
            uVar8 = uVar8 + 1;
          } while (uVar8 < puVar5[1]);
        }
        uVar14 = 0;
        uVar8 = 0;
        if (puVar5[4] != 0) {
          do {
            uVar8 = *(uint *)(*(longlong *)(puVar5 + 6) + (ulonglong)uVar14 * 4);
            lVar3 = *(longlong *)(self->field_0x20 + (ulonglong)uVar8 * 8);
            lVar4 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar3 + 4) * 8);
            *(uint *)(lVar3 + 0x48) = uVar15;
            lVar4 = *(longlong *)(lVar4 + 0x28);
            if (lVar4 != 0) {
              uVar1 = *(int *)(lVar3 + 0x10) + *(int *)(lVar3 + 0xc) * 4;
              iVar12 = *(int *)(lVar4 + (ulonglong)uVar1 * 4);
              if (iVar12 != -1) {
                *(int *)(lVar3 + 0x4c) = iVar12;
                *(uint *)(*(longlong *)
                           (self->field_0x20 +
                           (ulonglong)*(uint *)(lVar4 + (ulonglong)uVar1 * 4) * 8) + 0x50) = uVar8;
              }
              *(uint *)(lVar4 + (ulonglong)uVar1 * 4) = uVar8;
            }
            if (*(uint *)(lVar3 + 0x14) != 0xffffffff) {
              ReadWriteInfo_ReadInfo(self,*(uint *)(lVar3 + 0x14),uVar15);
            }
            uVar8 = puVar5[4];
            uVar14 = uVar14 + 1;
          } while (uVar14 < uVar8);
        }
        if ((((*puVar5 & 0xfff00000) == 0x10000000) &&
            ((*(byte *)((longlong)&self->field_0xf0 + 4) & 4) == 0)) && (uVar14 = 0, uVar8 != 0)) {
          do {
            lVar3 = *(longlong *)
                     (self->field_0x20 +
                     (ulonglong)*(uint *)(*(longlong *)(puVar5 + 6) + (ulonglong)uVar14 * 4) * 8);
            lVar4 = *(longlong *)
                     (self->field_0x20 +
                     (ulonglong)*(uint *)(*(longlong *)(puVar5 + 2) + (ulonglong)uVar14 * 4) * 8);
            lVar6 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar3 + 4) * 8);
            if ((((*(uint *)(lVar6 + 8) & 0x1020) == 0) && ((*(byte *)(lVar6 + 8) & 1) != 0)) &&
               (*(int *)(lVar4 + 0x3c) == 0)) {
              uVar2 = *(undefined4 *)(lVar3 + 0x34);
              *(undefined4 *)(lVar3 + 0x34) = *(undefined4 *)(lVar4 + 0x34);
              *(undefined4 *)(lVar4 + 0x34) = uVar2;
            }
            uVar14 = uVar14 + 1;
          } while (uVar14 < puVar5[4]);
        }
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < *(uint *)&self->field_0x10);
  }
  uVar8 = 0;
  uVar15 = 0;
  if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
    do {
      lVar3 = *(longlong *)(self->field_0x20 + (ulonglong)uVar8 * 8);
      lVar4 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar3 + 4) * 8);
      uVar15 = *(uint *)(lVar4 + 0x34);
      if (uVar15 < *(uint *)(lVar3 + 0x54)) {
        *(uint *)(lVar3 + 0x54) = uVar15;
      }
      uVar15 = *(uint *)(lVar4 + 0x38);
      if (*(uint *)(lVar3 + 0x58) < uVar15) {
        *(uint *)(lVar3 + 0x58) = uVar15;
      }
      uVar15 = *(uint *)((longlong)&self->field_0x8 + 4);
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar15);
  }
  if ((*(int *)&self->field_0x108 != 0) && (uVar8 = 0, uVar15 != 0)) {
    do {
      lVar3 = *(longlong *)(self->field_0x20 + (ulonglong)uVar8 * 8);
      if (*(int *)(lVar3 + 0x4c) == -1) {
        *(undefined4 *)(lVar3 + 0x4c) = 0;
      }
      else {
        lVar4 = *(longlong *)(self->field_0x20 + (ulonglong)*(uint *)(lVar3 + 0x4c) * 8);
        uVar15 = *(uint *)(lVar4 + 0x58);
        *(uint *)(lVar3 + 0x4c) = uVar15;
        uVar14 = *(uint *)(lVar4 + 0x48);
        if (uVar15 <= uVar14) {
          *(uint *)(lVar3 + 0x4c) = uVar14 + 1;
        }
      }
      if (*(int *)(lVar3 + 0x50) == -1) {
        *(undefined4 *)(lVar3 + 0x50) = 0xffffffff;
      }
      else {
        lVar4 = *(longlong *)(self->field_0x20 + (ulonglong)*(uint *)(lVar3 + 0x50) * 8);
        uVar15 = *(uint *)(lVar4 + 0x54);
        *(uint *)(lVar3 + 0x50) = uVar15;
        uVar14 = *(uint *)(lVar4 + 0x48);
        if (uVar14 < uVar15) {
          *(uint *)(lVar3 + 0x50) = uVar14;
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)((longlong)&self->field_0x8 + 4));
  }
  if (*(int *)((longlong)&self->field_0x100 + 4) != 0) {
    ReadWriteInfo_CommitOrigin(self);
  }
  BasePrivate__Delete(_Dst);
  return 0;
}

// ==========================================================================
// D3DXShader__CProgram__ReadWriteInfo_CommitOrigin
// Address: 180157250   Size: 258 bytes
// Mangled: ?ReadWriteInfo_CommitOrigin@CProgram@D3DXShader@@AEAAJXZ
// ==========================================================================
/* private: long __cdecl D3DXShader__CProgram__ReadWriteInfo_CommitOrigin(void) __ptr64 */

long __thiscall D3DXShader__CProgram__ReadWriteInfo_CommitOrigin(CProgram *self)

{
  longlong lVar1;
  bool bVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  
  uVar5 = 0;
  bVar2 = false;
  uVar7 = 0;
  if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
    do {
      lVar4 = self->field_0x20;
      lVar1 = *(longlong *)(lVar4 + uVar7 * 8);
      if (*(int *)(lVar1 + 0x38) != -1) {
        lVar4 = *(longlong *)(lVar4 + (ulonglong)*(uint *)(lVar1 + 0x38) * 8);
        uVar6 = *(uint *)(lVar1 + 0x54);
        *(undefined4 *)(lVar1 + 4) = *(undefined4 *)(lVar4 + 4);
        *(undefined4 *)(lVar1 + 8) = *(undefined4 *)(lVar4 + 8);
        *(undefined4 *)(lVar1 + 0xc) = *(undefined4 *)(lVar4 + 0xc);
        *(undefined4 *)(lVar1 + 0x10) = *(undefined4 *)(lVar4 + 0x10);
        *(undefined4 *)(lVar1 + 0x48) = *(undefined4 *)(lVar4 + 0x48);
        *(undefined4 *)(lVar1 + 0x4c) = *(undefined4 *)(lVar4 + 0x4c);
        *(undefined4 *)(lVar1 + 0x50) = *(undefined4 *)(lVar4 + 0x50);
        uVar3 = *(uint *)(lVar4 + 0x54);
        if (uVar3 == 0xffffffff) {
          *(uint *)(lVar4 + 0x54) = uVar6;
          *(undefined4 *)(lVar4 + 0x58) = *(undefined4 *)(lVar1 + 0x58);
          *(undefined4 *)(lVar4 + 0x5c) = *(undefined4 *)(lVar1 + 0x5c);
        }
        else {
          if (uVar6 <= uVar3) {
            uVar3 = uVar6;
          }
          *(uint *)(lVar1 + 0x54) = uVar3;
          *(uint *)(lVar4 + 0x54) = uVar3;
          uVar6 = *(uint *)(lVar4 + 0x58);
          if (*(uint *)(lVar4 + 0x58) <= *(uint *)(lVar1 + 0x58)) {
            uVar6 = *(uint *)(lVar1 + 0x58);
          }
          *(uint *)(lVar1 + 0x58) = uVar6;
          *(uint *)(lVar4 + 0x58) = uVar6;
          *(int *)(lVar4 + 0x5c) = *(int *)(lVar4 + 0x5c) + *(int *)(lVar1 + 0x5c);
        }
        lVar4 = self->field_0x20;
        bVar2 = true;
      }
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
    } while (uVar6 < *(uint *)((longlong)&self->field_0x8 + 4));
    if ((bVar2) && (*(int *)((longlong)&self->field_0x8 + 4) != 0)) {
      do {
        lVar1 = *(longlong *)(lVar4 + uVar5 * 8);
        if (*(int *)(lVar1 + 0x38) != -1) {
          *(undefined4 *)(lVar1 + 0x54) =
               *(undefined4 *)(*(longlong *)(lVar4 + (ulonglong)*(uint *)(lVar1 + 0x38) * 8) + 0x54)
          ;
          lVar4 = self->field_0x20;
        }
        uVar6 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar6;
      } while (uVar6 < *(uint *)((longlong)&self->field_0x8 + 4));
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CProgram__ReadWriteInfo_ReadInfo
// Address: 18015735c   Size: 99 bytes
// Mangled: ?ReadWriteInfo_ReadInfo@CProgram@D3DXShader@@AEAAXII@Z
// ==========================================================================
/* private: void __cdecl D3DXShader__CProgram__ReadWriteInfo_ReadInfo(unsigned int,unsigned int)
   __ptr64 */

void __thiscall
D3DXShader__CProgram__ReadWriteInfo_ReadInfo(CProgram *self,uint param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  while( true ) {
    lVar2 = *(longlong *)(self->field_0x20 + (ulonglong)param_1 * 8);
    if (*(uint *)(lVar2 + 0x38) != 0xffffffff) {
      lVar2 = *(longlong *)(self->field_0x20 + (ulonglong)*(uint *)(lVar2 + 0x38) * 8);
    }
    lVar1 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar2 + 4) * 8);
    if (param_2 < *(uint *)(lVar2 + 0x54)) {
      *(uint *)(lVar2 + 0x54) = param_2;
    }
    if (*(uint *)(lVar2 + 0x58) < param_2) {
      *(uint *)(lVar2 + 0x58) = param_2;
    }
    *(int *)(lVar2 + 0x5c) = *(int *)(lVar2 + 0x5c) + 1;
    if (*(int *)(lVar2 + 8) == -1) break;
    if (param_2 < *(uint *)(lVar1 + 0x34)) {
      *(uint *)(lVar1 + 0x34) = param_2;
    }
    if (*(uint *)(lVar1 + 0x38) < param_2) {
      *(uint *)(lVar1 + 0x38) = param_2;
    }
    *(int *)(lVar1 + 0x3c) = *(int *)(lVar1 + 0x3c) + 1;
    param_1 = *(uint *)(lVar2 + 8);
  }
  return;
}

// ==========================================================================
// D3DXShader__CProgram__RemapArguments
// Address: 1801573c8   Size: 272 bytes
// Mangled: ?RemapArguments@CProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CProgram__RemapArguments(void) __ptr64 */

long __thiscall D3DXShader__CProgram__RemapArguments(CProgram *self)

{
  longlong lVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar5 = 0;
  if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
    do {
      lVar1 = *(longlong *)(self->field_0x20 + uVar5 * 8);
      if (*(int *)(lVar1 + 8) == -1) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = *(undefined4 *)
                 (*(longlong *)(self->field_0x20 + (ulonglong)*(uint *)(lVar1 + 8) * 8) + 0x30);
      }
      *(undefined4 *)(lVar1 + 8) = uVar3;
      if (*(int *)(lVar1 + 0x14) == -1) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = *(undefined4 *)
                 (*(longlong *)(self->field_0x20 + (ulonglong)*(uint *)(lVar1 + 0x14) * 8) + 0x30);
      }
      *(undefined4 *)(lVar1 + 0x14) = uVar3;
      if (*(int *)(lVar1 + 0x38) == -1) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = *(undefined4 *)
                 (*(longlong *)(self->field_0x20 + (ulonglong)*(uint *)(lVar1 + 0x38) * 8) + 0x30);
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
      *(undefined4 *)(lVar1 + 0x38) = uVar3;
    } while (uVar4 < *(uint *)((longlong)&self->field_0x8 + 4));
  }
  uVar5 = 0;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      piVar2 = *(int **)(self->field_0x28 + uVar5 * 8);
      if (*piVar2 != 0) {
        uVar6 = 0;
        if (piVar2[1] != 0) {
          do {
            lVar1 = *(longlong *)(piVar2 + 2);
            if (*(int *)(lVar1 + uVar6 * 4) == -1) {
              uVar3 = 0xffffffff;
            }
            else {
              uVar3 = *(undefined4 *)
                       (*(longlong *)
                         (self->field_0x20 + (ulonglong)*(uint *)(lVar1 + uVar6 * 4) * 8) + 0x30);
            }
            *(undefined4 *)(lVar1 + uVar6 * 4) = uVar3;
            uVar4 = (int)uVar6 + 1;
            uVar6 = (ulonglong)uVar4;
          } while (uVar4 < (uint)piVar2[1]);
        }
        uVar6 = 0;
        if (piVar2[4] != 0) {
          do {
            lVar1 = *(longlong *)(piVar2 + 6);
            if (*(int *)(lVar1 + uVar6 * 4) == -1) {
              uVar3 = 0xffffffff;
            }
            else {
              uVar3 = *(undefined4 *)
                       (*(longlong *)
                         (self->field_0x20 + (ulonglong)*(uint *)(lVar1 + uVar6 * 4) * 8) + 0x30);
            }
            *(undefined4 *)(lVar1 + uVar6 * 4) = uVar3;
            uVar4 = (int)uVar6 + 1;
            uVar6 = (ulonglong)uVar4;
          } while (uVar4 < (uint)piVar2[4]);
        }
      }
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
    } while (uVar4 < *(uint *)&self->field_0x10);
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CProgram__RemoveDeadCode
// Address: 1801574e0   Size: 1369 bytes
// Mangled: ?RemoveDeadCode@CProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CProgram__RemoveDeadCode(void) __ptr64 */

long __thiscall D3DXShader__CProgram__RemoveDeadCode(CProgram *self)

{
  uint uVar1;
  longlong lVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint *puVar12;
  uint uVar13;
  ulonglong uVar14;
  uint uVar15;
  uint uVar16;
  
  bVar4 = false;
  ReadWriteInfo(self);
  uVar8 = 0;
  if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
    do {
      lVar11 = *(longlong *)(self->field_0x20 + uVar8 * 8);
      uVar9 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar9;
      *(uint *)(lVar11 + 0x54) =
           -(uint)((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar11 + 4) * 8)
                             + 8) & 0x10020) != 0) & 2;
    } while (uVar9 < *(uint *)((longlong)&self->field_0x8 + 4));
  }
  uVar9 = *(uint *)&self->field_0x10;
  if (uVar9 != 0) {
    lVar11 = (ulonglong)uVar9 << 3;
    do {
      lVar11 = lVar11 + -8;
      uVar9 = uVar9 - 1;
      puVar12 = *(uint **)(lVar11 + self->field_0x28);
      if (((*puVar12 & 0xfff00000) == 0x20900000) && (uVar8 = 0, puVar12[4] != 0)) {
        do {
          lVar2 = *(longlong *)
                   (self->field_0x20 +
                   (ulonglong)*(uint *)(*(longlong *)(puVar12 + 6) + uVar8 * 4) * 8);
          if (*(int *)(lVar2 + 0x54) != 2) {
            *(undefined4 *)(lVar2 + 0x54) = 1;
          }
          uVar15 = (int)uVar8 + 1;
          uVar8 = (ulonglong)uVar15;
        } while (uVar15 < puVar12[4]);
      }
    } while (uVar9 != 0);
  }
  do {
    uVar8 = (ulonglong)*(uint *)&self->field_0x10;
    bVar3 = false;
    if (*(uint *)&self->field_0x10 == 0) break;
    do {
      uVar15 = (int)uVar8 - 1;
      uVar8 = (ulonglong)uVar15;
      puVar12 = *(uint **)(self->field_0x28 + uVar8 * 8);
      uVar9 = *puVar12;
      if ((uVar9 & 0xfff00000) != 0) {
        uVar14 = 0;
        if ((uVar9 & 0xf0000000) + 0xf0000000 < 0x30000001) {
          uVar9 = puVar12[1] / (uVar9 & 0xfffff);
          if (puVar12[4] != 0) {
            do {
              uVar16 = *(uint *)(*(longlong *)(puVar12 + 6) + uVar14 * 4);
              uVar13 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar16 * 8) + 0x54);
              if (uVar13 == 1) {
                bVar3 = true;
              }
              RemoveDeadCode_Reference(self,uVar16,uVar13);
              iVar7 = (int)uVar14;
              uVar16 = 0;
              if (uVar9 != 0) {
                do {
                  RemoveDeadCode_Reference
                            (self,*(uint *)(*(longlong *)(puVar12 + 2) +
                                           (ulonglong)(uVar16 * puVar12[4] + (int)uVar14) * 4),
                             uVar13);
                  iVar7 = (int)uVar14;
                  uVar16 = uVar16 + 1;
                } while (uVar16 < uVar9);
              }
              uVar14 = (ulonglong)(iVar7 + 1U);
            } while (iVar7 + 1U < puVar12[4]);
          }
        }
        else {
          if (puVar12[4] == 0) {
LAB_180157895:
            uVar10 = 0;
            if (puVar12[4] != 0) goto LAB_18015789e;
          }
          else {
            puVar6 = *(uint **)(puVar12 + 6);
            uVar10 = (ulonglong)puVar12[4];
            do {
              uVar9 = *puVar6;
              puVar6 = puVar6 + 1;
              uVar9 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar9 * 8) + 0x54);
              if (uVar9 <= (uint)uVar14) {
                uVar9 = (uint)uVar14;
              }
              uVar14 = (ulonglong)uVar9;
              uVar10 = uVar10 - 1;
            } while (uVar10 != 0);
            if (uVar9 != 1) goto LAB_180157895;
            bVar3 = true;
            uVar10 = 0;
LAB_18015789e:
            do {
              iVar7 = (int)uVar10;
              RemoveDeadCode_Reference
                        (self,*(uint *)(*(longlong *)(puVar12 + 6) + uVar10 * 4),(uint)uVar14);
              uVar10 = (ulonglong)(iVar7 + 1U);
            } while (iVar7 + 1U < puVar12[4]);
          }
          uVar10 = 0;
          if (puVar12[1] != 0) {
            do {
              iVar7 = (int)uVar10;
              RemoveDeadCode_Reference
                        (self,*(uint *)(*(longlong *)(puVar12 + 2) + uVar10 * 4),(uint)uVar14);
              uVar10 = (ulonglong)(iVar7 + 1U);
            } while (iVar7 + 1U < puVar12[1]);
          }
        }
      }
    } while (uVar15 != 0);
    if (!bVar3) break;
    bVar3 = false;
    uVar8 = 0;
    if (*(int *)&self->field_0x10 == 0) break;
    do {
      puVar12 = *(uint **)(self->field_0x28 + uVar8 * 8);
      if ((*puVar12 & 0xfff00000) == 0x20900000) {
        uVar9 = puVar12[4];
        uVar14 = 0;
        if (uVar9 != 0) {
          do {
            lVar11 = self->field_0x20;
            if (*(int *)(*(longlong *)
                          (lVar11 + (ulonglong)*(uint *)(*(longlong *)(puVar12 + 6) + uVar14 * 4) *
                                    8) + 0x54) == 1) {
              uVar9 = *(uint *)(*(longlong *)(puVar12 + 2) + (ulonglong)(uVar9 + (int)uVar14) * 4);
              if ((uVar9 == 0xffffffff) ||
                 (uVar15 = *(uint *)(*(longlong *)(lVar11 + (ulonglong)uVar9 * 8) + 0x38),
                 uVar15 == 0xffffffff)) {
                uVar15 = uVar9;
              }
              uVar10 = 0;
              lVar11 = *(longlong *)
                        (self->field_0x28 +
                        (ulonglong)*(uint *)(*(longlong *)(lVar11 + (ulonglong)uVar15 * 8) + 0x48) *
                        8);
              if (*(int *)(lVar11 + 0x10) != 0) {
                puVar6 = *(uint **)(lVar11 + 0x18);
                do {
                  if (*puVar6 == uVar15) break;
                  uVar9 = (int)uVar10 + 1;
                  uVar10 = (ulonglong)uVar9;
                  puVar6 = puVar6 + 1;
                } while (uVar9 < *(uint *)(lVar11 + 0x10));
              }
              lVar2 = self->field_0x20;
              uVar9 = *(uint *)(*(longlong *)(lVar11 + 8) + uVar10 * 4);
              if ((uVar9 == 0xffffffff) ||
                 (uVar15 = *(uint *)(*(longlong *)(lVar2 + (ulonglong)uVar9 * 8) + 0x38),
                 uVar10 = (ulonglong)uVar15, uVar15 == 0xffffffff)) {
                uVar10 = (ulonglong)uVar9;
              }
              iVar7 = *(int *)(*(longlong *)(lVar2 + uVar10 * 8) + 0x54);
              if (iVar7 != 1) {
                bVar3 = true;
                *(int *)(*(longlong *)
                          (lVar2 + (ulonglong)*(uint *)(*(longlong *)(puVar12 + 6) + uVar14 * 4) * 8
                          ) + 0x54) = iVar7;
              }
            }
            uVar9 = puVar12[4];
            uVar15 = (int)uVar14 + 1;
            uVar14 = (ulonglong)uVar15;
          } while (uVar15 < uVar9);
        }
      }
      uVar9 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar9;
    } while (uVar9 < *(uint *)&self->field_0x10);
  } while (bVar3);
  uVar8 = 0;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      puVar12 = *(uint **)(self->field_0x28 + uVar8 * 8);
      uVar9 = *puVar12;
      if ((uVar9 & 0xfff00000) != 0) {
        uVar15 = puVar12[4];
        if ((uVar9 & 0xf0000000) + 0xf0000000 < 0x30000001) {
          uVar10 = 0;
          uVar16 = puVar12[1] / (uVar9 & 0xfffff);
          uVar14 = 0;
          uVar13 = 0;
          uVar9 = 0;
          if (uVar15 != 0) {
            do {
              uVar9 = *(uint *)(*(longlong *)(puVar12 + 6) + uVar10 * 4);
              if (*(int *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar9 * 8) + 0x54) == 2) {
                uVar15 = 0;
                *(uint *)(*(longlong *)(puVar12 + 6) + uVar14 * 4) = uVar9;
                if (uVar16 != 0) {
                  do {
                    iVar7 = uVar15 * puVar12[4];
                    uVar15 = uVar15 + 1;
                    *(undefined4 *)
                     (*(longlong *)(puVar12 + 2) + (ulonglong)(uint)(iVar7 + (int)uVar14) * 4) =
                         *(undefined4 *)
                          (*(longlong *)(puVar12 + 2) + (ulonglong)(uint)(iVar7 + (int)uVar10) * 4);
                  } while (uVar15 < uVar16);
                }
                uVar14 = (ulonglong)((int)uVar14 + 1);
              }
              uVar13 = (uint)uVar14;
              uVar9 = puVar12[4];
              uVar15 = (int)uVar10 + 1;
              uVar10 = (ulonglong)uVar15;
            } while (uVar15 < uVar9);
          }
          if (uVar13 != uVar9) {
            if (uVar13 == 0) {
              uVar9 = 0;
            }
            else {
              uVar9 = (*puVar12 ^ uVar13) & 0xfffff ^ *puVar12;
            }
            *puVar12 = uVar9;
            uVar9 = 1;
            if (1 < uVar16) {
              do {
                uVar15 = 0;
                if (uVar13 != 0) {
                  do {
                    uVar1 = uVar9 * uVar13 + uVar15;
                    uVar5 = uVar9 * puVar12[4] + uVar15;
                    uVar15 = uVar15 + 1;
                    *(undefined4 *)(*(longlong *)(puVar12 + 2) + (ulonglong)uVar1 * 4) =
                         *(undefined4 *)(*(longlong *)(puVar12 + 2) + (ulonglong)uVar5 * 4);
                  } while (uVar15 < uVar13);
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 < uVar16);
            }
            puVar12[4] = uVar13;
            puVar12[1] = uVar13 * uVar16;
LAB_180157975:
            bVar4 = true;
          }
        }
        else {
          uVar9 = 0;
          if (uVar15 != 0) {
            puVar6 = *(uint **)(puVar12 + 6);
            do {
              if (*(int *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar6 * 8) + 0x54) == 2)
              break;
              uVar9 = uVar9 + 1;
              puVar6 = puVar6 + 1;
            } while (uVar9 < uVar15);
          }
          if (uVar9 == uVar15) {
            puVar12[0] = 0;
            puVar12[1] = 0;
            puVar12[4] = 0;
            goto LAB_180157975;
          }
        }
      }
      uVar9 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar9;
    } while (uVar9 < *(uint *)&self->field_0x10);
  }
  uVar9 = 0;
  if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
    do {
      puVar12 = *(uint **)(self->field_0x20 + (ulonglong)uVar9 * 8);
      if ((uVar9 == 0xffffffff) || (uVar15 = puVar12[0xe], puVar12[0xe] == 0xffffffff)) {
        uVar15 = uVar9;
      }
      if (((*(int *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar15 * 8) + 0x54) != 2) &&
          (uVar15 = *(uint *)((longlong)&self->field_0x88 + 4), uVar15 != puVar12[1])) &&
         ((puVar12[2] != 0xffffffff ||
          ((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)puVar12[1] * 8) + 8) & 0x400) == 0
          )))) {
        uVar16 = *(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)puVar12[1] * 8) + 8);
        if ((uVar16 >> 0xb & 1) == 0 || (uVar16 & 0x300) == 0) {
          puVar12[1] = uVar15;
          bVar4 = true;
        }
        else {
          *puVar12 = *puVar12 | 0x10000000;
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)((longlong)&self->field_0x8 + 4));
  }
  return (uint)!bVar4;
}

// ==========================================================================
// D3DXShader__CProgram__RemoveDeadCode_Reference
// Address: 180157a40   Size: 115 bytes
// Mangled: ?RemoveDeadCode_Reference@CProgram@D3DXShader@@AEAAXII@Z
// ==========================================================================
/* private: void __cdecl D3DXShader__CProgram__RemoveDeadCode_Reference(unsigned int,unsigned int)
   __ptr64 */

void __thiscall
D3DXShader__CProgram__RemoveDeadCode_Reference(CProgram *self,uint param_1,uint param_2)

{
  longlong lVar1;
  uint uVar2;
  
  while( true ) {
    if (param_2 == 0) {
      return;
    }
    if ((param_1 == 0xffffffff) ||
       (uVar2 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)param_1 * 8) + 0x38),
       uVar2 == 0xffffffff)) {
      uVar2 = param_1;
    }
    lVar1 = *(longlong *)(self->field_0x20 + (ulonglong)uVar2 * 8);
    uVar2 = *(uint *)(lVar1 + 0x54);
    if (*(uint *)(lVar1 + 0x54) < param_2) {
      *(uint *)(lVar1 + 0x54) = param_2;
      uVar2 = param_2;
    }
    if (*(uint *)(lVar1 + 8) != 0xffffffff) {
      RemoveDeadCode_Reference(self,*(uint *)(lVar1 + 8),uVar2);
    }
    param_1 = *(uint *)(lVar1 + 0x14);
    if (param_1 == 0xffffffff) break;
    param_2 = *(uint *)(lVar1 + 0x54);
  }
  return;
}

// ==========================================================================
// D3DXShader__CProgram__RemoveDuplicateArguments
// Address: 180157abc   Size: 547 bytes
// Mangled: ?RemoveDuplicateArguments@CProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CProgram__RemoveDuplicateArguments(void) __ptr64 */

long __thiscall D3DXShader__CProgram__RemoveDuplicateArguments(CProgram *self)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined1 auVar3[16];
  bool bVar4;
  __uint64 _Var5;
  uint *puVar6;
  ulonglong uVar7;
  CD3DXNEW *pCVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  uint *puVar14;
  
  ReadWriteInfo(self);
  GhidraArrFill(auVar3, ZEXT816(4) * ZEXT416(*(uint *)((longlong)&self->field_0x8 + 4)), sizeof(auVar3));
  pCVar8 = GhidraSub((void *)&(auVar3), 8, 8);
  _Var5 = GhidraSub((void *)&(auVar3), 0, 8);
  if (pCVar8 != (CD3DXNEW *)0x0) {
    _Var5 = 0xffffffffffffffff;
  }
  puVar6 = operator_new(_Var5,pCVar8);
  if (puVar6 == (uint *)0x0) {
    uVar9 = 0x8007000e;
  }
  else {
    uVar12 = 0;
    puVar1 = &self->field_0x20;
    bVar4 = false;
    uVar7 = 0;
    if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
      do {
        lVar2 = *(longlong *)(*puVar1 + uVar7 * 8);
        uVar9 = (uint)uVar7;
        *(uint *)(lVar2 + 0x30) = uVar9;
        if ((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar2 + 4) * 8) + 8) &
            0xd40) == 0x100) {
          puVar6[uVar12] = uVar9;
          uVar12 = (ulonglong)((int)uVar12 + 1);
        }
        uVar7 = (ulonglong)(uVar9 + 1);
      } while (uVar9 + 1 < *(uint *)((longlong)&self->field_0x8 + 4));
    }
    uVar9 = (uint)uVar12;
    HeapSort(CompareValue,puVar6,uVar9,self);
    if (1 < uVar9) {
      uVar12 = (ulonglong)(uVar9 - 1);
      puVar10 = puVar6;
      puVar14 = puVar6;
      bVar4 = false;
      do {
        puVar14 = puVar14 + 1;
        lVar2 = *puVar1;
        uVar7 = CompareValue((ulonglong)
                             *(uint *)(*(longlong *)(lVar2 + (ulonglong)*puVar10 * 8) + 0x30),
                             (ulonglong)*puVar14,(longlong)self);
        if ((int)uVar7 == 0) {
          bVar4 = true;
          *(undefined4 *)(*(longlong *)(lVar2 + (ulonglong)*puVar14 * 8) + 4) =
               *(undefined4 *)((longlong)&self->field_0x88 + 4);
          *(undefined4 *)(*(longlong *)(*puVar1 + (ulonglong)*puVar14 * 8) + 0x30) =
               *(undefined4 *)(*(longlong *)(*puVar1 + (ulonglong)*puVar10 * 8) + 0x30);
        }
        puVar10 = puVar10 + 1;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    if (bVar4) {
      RemapArguments(self);
    }
    uVar9 = (uint)!bVar4;
    uVar12 = 0;
    bVar4 = false;
    uVar7 = 0;
    if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
      do {
        lVar2 = *(longlong *)(self->field_0x20 + uVar7 * 8);
        uVar11 = *(uint *)(lVar2 + 4);
        uVar13 = (uint)uVar7;
        *(uint *)(lVar2 + 0x30) = uVar13;
        if ((*(uint *)((longlong)&self->field_0x88 + 4) != uVar11) &&
           (((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)uVar11 * 8) + 8) & 0x40) != 0 ||
            (*(int *)&self->field_0x108 != 0)))) {
          puVar6[uVar12] = uVar13;
          uVar12 = (ulonglong)((int)uVar12 + 1);
        }
        uVar7 = (ulonglong)(uVar13 + 1);
      } while (uVar13 + 1 < *(uint *)((longlong)&self->field_0x8 + 4));
    }
    uVar11 = (uint)uVar12;
    HeapSort(CompareRegister,puVar6,uVar11,self);
    if ((uVar11 != 0) && (uVar13 = *puVar6, 1 < uVar11)) {
      uVar12 = (ulonglong)(uVar11 - 1);
      puVar14 = puVar6;
      bVar4 = false;
      do {
        puVar14 = puVar14 + 1;
        uVar7 = CompareRegister((ulonglong)uVar13,(ulonglong)*puVar14,(longlong)self);
        if ((int)uVar7 == 0) {
          MergeArguments(self,uVar13,*puVar14);
          bVar4 = true;
          *(undefined4 *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar14 * 8) + 4) =
               *(undefined4 *)((longlong)&self->field_0x88 + 4);
        }
        else {
          uVar13 = *puVar14;
        }
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    if (bVar4) {
      RemapArguments(self);
      uVar9 = 0;
    }
    BasePrivate__Delete(puVar6);
  }
  return uVar9;
}

// ==========================================================================
// D3DXShader__CProgram__RemoveDuplicateInstructions
// Address: 180157ce8   Size: 1188 bytes
// Mangled: ?RemoveDuplicateInstructions@CProgram@D3DXShader@@IEAAJH@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CProgram__RemoveDuplicateInstructions(int) __ptr64 */

long __thiscall D3DXShader__CProgram__RemoveDuplicateInstructions(CProgram *self,int param_1)

{
  undefined8 *puVar1;
  CInstruction *this_00;
  undefined1 auVar2[16];
  bool bVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  __uint64 _Var8;
  uint *puVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong lVar12;
  uint uVar13;
  CD3DXNEW *pCVar14;
  long lVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  uint uVar18;
  uint uVar19;
  undefined8 *puVar20;
  uint *puVar21;
  uint uVar22;
  uint *puVar23;
  int iVar24;
  ulonglong uVar25;
  uint local_res8;
  uint local_res18;
  uint *local_res20;
  uint *local_58;
  ulonglong local_50;
  
  lVar15 = 0;
  uVar16 = 0;
  GhidraArrFill(auVar2, ZEXT816(4) * ZEXT416(*(uint *)&self->field_0x10), sizeof(auVar2));
  pCVar14 = GhidraSub((void *)&(auVar2), 8, 8);
  _Var8 = GhidraSub((void *)&(auVar2), 0, 8);
  if (pCVar14 != (CD3DXNEW *)0x0) {
    _Var8 = 0xffffffffffffffff;
  }
  puVar9 = operator_new(_Var8,pCVar14);
  if (puVar9 == (uint *)0x0) {
    lVar15 = -0x7ff8fff2;
  }
  else {
    puVar1 = &self->field_0x20;
    uVar13 = 0;
    uVar17 = uVar16;
    if (*(int *)&self->field_0x10 != 0) {
      do {
        puVar21 = *(uint **)(self->field_0x28 + (ulonglong)uVar13 * 8);
        uVar6 = *puVar21 & 0xfff00000;
        uVar16 = uVar17;
        if (((((uVar6 != 0) && (((param_1 == 0 || (puVar21[0x10] == 0)) && (uVar6 != 0x10f00000))))
             && (((uVar6 != 0x20700000 && (uVar6 != 0x11100000)) && (uVar6 != 0x11200000)))) &&
            ((uVar6 != 0x11300000 && (uVar6 != 0x11400000)))) &&
           ((uVar6 != 0x20800000 && ((uVar6 != 0x20900000 && (uVar6 != 0x11500000)))))) {
          uVar6 = puVar21[4];
          uVar18 = 0;
          if (uVar6 != 0) {
            puVar21 = *(uint **)(puVar21 + 6);
            do {
              if ((*(uint *)(*(longlong *)
                              (self->field_0x18 +
                              (ulonglong)
                              *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar21 * 8) +
                                       4) * 8) + 8) & 0x1020) != 0) break;
              uVar18 = uVar18 + 1;
              puVar21 = puVar21 + 1;
            } while (uVar18 < uVar6);
            if (uVar18 < uVar6) goto LAB_180157df6;
          }
          uVar16 = (ulonglong)((int)uVar17 + 1);
          puVar9[uVar17] = uVar13;
        }
LAB_180157df6:
        uVar13 = uVar13 + 1;
        uVar17 = uVar16;
      } while (uVar13 < *(uint *)&self->field_0x10);
    }
    bVar4 = false;
    while( true ) {
      bVar3 = false;
      IdentityRemap(self);
      uVar13 = (uint)uVar16;
      HeapSort(CompareDuplicateInstructionsStable,puVar9,uVar13,self);
      if (uVar13 == 0) break;
      local_res18 = 1;
      local_58 = puVar9;
      local_50 = uVar16;
      bVar5 = bVar4;
      do {
        uVar6 = *local_58;
        if ((uVar6 != 0xffffffff) && (local_res18 < uVar13)) {
          local_res20 = puVar9 + local_res18;
          local_res8 = local_res18;
          do {
            if (*local_res20 != 0xffffffff) {
              if (((*local_res20 <= uVar6) ||
                  (uVar10 = CompareDuplicateInstructions
                                      ((ulonglong)uVar6,(ulonglong)*local_res20,(longlong)self),
                  (int)uVar10 != 0)) &&
                 (uVar10 = InstructionIsSubset((ulonglong)*local_res20,(ulonglong)uVar6,
                                               (longlong)self), bVar5 = bVar4, (int)uVar10 == 0))
              break;
              this_00 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar6 * 8);
              puVar20 = *(undefined8 **)(self->field_0x28 + (ulonglong)*local_res20 * 8);
              uVar17 = (ulonglong)*(uint *)(this_00->pad_0x0 + 4) /
                       (ulonglong)(*(uint *)this_00->pad_0x0 & 0xfffff);
              if ((*(uint *)this_00->pad_0x0 & 0xf0000000) + 0xf0000000 < 0x30000001) {
                uVar25 = 0;
                if (*(int *)(puVar20 + 2) != 0) {
                  do {
                    for (uVar18 = 0; iVar24 = (int)uVar25, uVar18 < *(uint *)&this_00->field_0x10;
                        uVar18 = uVar18 + 1) {
                      uVar19 = 0;
                      uVar22 = (uint)uVar17;
                      if (uVar22 != 0) {
                        lVar12 = *puVar1;
                        lVar11 = puVar20[1];
                        do {
                          if (*(int *)(*(longlong *)
                                        (lVar12 + (ulonglong)
                                                  *(uint *)(this_00->field_0x8 +
                                                           (ulonglong)
                                                           (*(int *)&this_00->field_0x10 * uVar19 +
                                                           uVar18) * 4) * 8) + 0x30) !=
                              *(int *)(*(longlong *)
                                        (lVar12 + (ulonglong)
                                                  *(uint *)(lVar11 + (ulonglong)
                                                                     (*(int *)(puVar20 + 2) * uVar19
                                                                     + iVar24) * 4) * 8) + 0x30))
                          break;
                          lVar12 = *puVar1;
                          uVar19 = uVar19 + 1;
                          lVar11 = puVar20[1];
                        } while (uVar19 < uVar22);
                      }
                      if (uVar19 == uVar22) {
LAB_180157ff3:
                        *(undefined4 *)
                         (*(longlong *)(*puVar1 + (ulonglong)*(uint *)(puVar20[3] + uVar25 * 4) * 8)
                         + 0x30) = *(undefined4 *)(this_00->field_0x18 + (ulonglong)uVar18 * 4);
                        break;
                      }
                      iVar7 = CInstruction__IsSymetric(this_00);
                      if (iVar7 != 0) {
                        uVar19 = 0;
                        uVar22 = (uint)uVar17;
                        if (uVar22 != 0) {
                          lVar12 = this_00->field_0x8;
                          do {
                            if (*(int *)(*(longlong *)
                                          (*puVar1 +
                                          (ulonglong)
                                          *(uint *)(lVar12 + (ulonglong)
                                                             ((1 - uVar19) *
                                                              *(int *)&this_00->field_0x10 + uVar18)
                                                             * 4) * 8) + 0x30) !=
                                *(int *)(*(longlong *)
                                          (*puVar1 +
                                          (ulonglong)
                                          *(uint *)(puVar20[1] +
                                                   (ulonglong)
                                                   (*(int *)(puVar20 + 2) * uVar19 + iVar24) * 4) *
                                          8) + 0x30)) break;
                            lVar12 = this_00->field_0x8;
                            uVar19 = uVar19 + 1;
                          } while (uVar19 < uVar22);
                        }
                        if (uVar19 == uVar22) goto LAB_180157ff3;
                      }
                    }
                    uVar25 = (ulonglong)(iVar24 + 1U);
                  } while (iVar24 + 1U < *(uint *)(puVar20 + 2));
                }
              }
              else {
                uVar17 = 0;
                if (*(int *)(puVar20 + 2) != 0) {
                  do {
                    uVar18 = (int)uVar17 + 1;
                    *(undefined4 *)
                     (*(longlong *)(*puVar1 + (ulonglong)*(uint *)(puVar20[3] + uVar17 * 4) * 8) +
                     0x30) = *(undefined4 *)(this_00->field_0x18 + uVar17 * 4);
                    uVar17 = (ulonglong)uVar18;
                  } while (uVar18 < *(uint *)(puVar20 + 2));
                }
              }
              bVar3 = true;
              bVar4 = true;
              *local_res20 = 0xffffffff;
              *puVar20 = 0;
              *(undefined4 *)(puVar20 + 2) = 0;
            }
            local_res8 = local_res8 + 1;
            local_res20 = local_res20 + 1;
            bVar5 = bVar4;
          } while (local_res8 < uVar13);
        }
        local_res18 = local_res18 + 1;
        local_58 = local_58 + 1;
        local_50 = local_50 - 1;
      } while (local_50 != 0);
      if (!bVar3) break;
      uVar17 = 0;
      puVar21 = puVar9;
      uVar25 = uVar16;
      do {
        uVar13 = *puVar21;
        uVar16 = uVar17;
        if (uVar13 != 0xffffffff) {
          uVar6 = 0;
          lVar12 = *(longlong *)(self->field_0x28 + (ulonglong)uVar13 * 8);
          if (*(int *)(lVar12 + 4) != 0) {
            puVar23 = *(uint **)(lVar12 + 8);
            do {
              if (*(uint *)(*(longlong *)(*puVar1 + (ulonglong)*puVar23 * 8) + 0x30) != *puVar23)
              break;
              uVar6 = uVar6 + 1;
              puVar23 = puVar23 + 1;
            } while (uVar6 < *(uint *)(lVar12 + 4));
          }
          if (uVar6 != *(uint *)(lVar12 + 4)) {
            uVar16 = (ulonglong)((int)uVar17 + 1);
            puVar9[uVar17] = uVar13;
          }
        }
        puVar21 = puVar21 + 1;
        uVar25 = uVar25 - 1;
        uVar17 = uVar16;
      } while (uVar25 != 0);
      RemapArguments(self);
      bVar4 = bVar5;
    }
    if (bVar4) {
      RemoveDuplicateArguments(self);
    }
    else {
      lVar15 = 1;
    }
  }
  BasePrivate__Delete(puVar9);
  return lVar15;
}

// ==========================================================================
// D3DXShader__CProgram__ReorderBinary
// Address: 180158194   Size: 7030 bytes
// Mangled: ?ReorderBinary@CProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CProgram__ReorderBinary(void) __ptr64 */

long __thiscall D3DXShader__CProgram__ReorderBinary(CProgram *self)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  longlong lVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  CInstruction *pCVar7;
  longlong lVar8;
  byte *pbVar9;
  CInstruction *pCVar10;
  CInstruction *pCVar11;
  byte *pbVar12;
  undefined1 auVar13[16];
  undefined1 auVar14[16];
  double dVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  long lVar19;
  uint uVar20;
  void *pvVar21;
  __uint64 _Var22;
  uchar *puVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  uint uVar30;
  uint uVar31;
  int iVar32;
  longlong lVar33;
  CInstruction *pCVar34;
  CD3DXNEW *pCVar35;
  CInstruction *pCVar36;
  longlong lVar37;
  double *pdVar38;
  uint *puVar39;
  ulonglong uVar40;
  ulonglong uVar41;
  ulonglong uVar42;
  CInstruction *pCVar43;
  ulonglong uVar44;
  uint uVar45;
  uint *puVar46;
  int iVar47;
  double *pdVar48;
  bool bVar49;
  undefined1 auStackY_158[32];
  int local_110;
  uint local_108;
  uint local_104;
  uint local_100;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  uint local_f0 [2];
  double *local_e8;
  uint local_e0;
  ulonglong local_d8;
  void *local_d0;
  uint local_c8;
  uint *local_c0;
  ulonglong local_b8;
  longlong local_b0 [2];
  int *local_a0 [2];
  longlong local_90 [13];
  
  local_90[4] = __security_cookie ^ (ulonglong)auStackY_158;
  local_d0 = (void *)0x0;
  local_e8 = (double *)0x0;
  local_c8 = 0xffffffff;
  local_e0 = 0xffffffff;
  local_100 = 0;
  ReadWriteInfo(self);
  bVar17 = false;
  bVar49 = false;
  puVar1 = &self->field_0x20;
  uVar44 = 0;
  bVar18 = false;
  bVar16 = false;
  if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
    do {
      lVar37 = uVar44 * 8;
      uVar30 = (int)uVar44 + 1;
      uVar44 = (ulonglong)uVar30;
      *(undefined4 *)(*(longlong *)(*puVar1 + lVar37) + 0x40) = 0xffffffff;
    } while (uVar30 < *(uint *)((longlong)&self->field_0x8 + 4));
  }
  local_f0[0] = 0;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      puVar39 = *(uint **)(self->field_0x28 + (ulonglong)local_f0[0] * 8);
      uVar30 = *puVar39 & 0xfff00000;
      if (((uVar30 != 0) &&
          ((uVar31 = puVar39[4], uVar31 == 0 ||
           ((**(byte **)(*puVar1 + (ulonglong)**(uint **)(puVar39 + 6) * 8) & 0x40) == 0)))) &&
         ((uVar30 == 0x20400000 || ((*puVar39 & 0xfff00000) == 0x20500000)))) {
        uVar44 = 0;
        local_fc = 0;
        if (uVar31 != 0) {
          do {
            local_a0[0] = (int *)0x0;
            local_a0[1] = (int *)0x0;
            local_b0[0] = *(longlong *)(puVar39 + 2) + uVar44 * 4;
            local_b0[1] = *(longlong *)(puVar39 + 2) + (ulonglong)(uVar31 + (int)uVar44) * 4;
            local_f8 = 0;
            local_d8 = 0;
            local_90[0] = 0;
            local_90[1] = 0;
            local_90[2] = 0;
            local_90[3] = 0;
            local_b8 = uVar44;
            do {
              lVar37 = *puVar1;
              uVar30 = 1 - local_f8;
              lVar33 = 0;
              do {
                *(undefined8 *)((longlong)local_90 + lVar33) =
                     *(undefined8 *)
                      (lVar37 + (ulonglong)**(uint **)((longlong)local_b0 + lVar33) * 8);
                lVar33 = lVar33 + 8;
              } while (lVar33 < 0x10);
              lVar37 = *(longlong *)((longlong)local_90 + local_d8);
              local_f4 = uVar30;
              if ((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar37 + 4) * 8)
                            + 8) & 2) != 0) {
                if (*(int *)(lVar37 + 8) == -1) {
                  puVar46 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar37 + 0x48) * 8);
                  if (((*puVar39 ^ *puVar46) & 0xfff00000) == 0) {
                    uVar44 = 0;
                    if (puVar46[4] != 0) {
                      do {
                        if (*(int *)(*(longlong *)(puVar46 + 6) + uVar44 * 4) ==
                            **(int **)((longlong)local_b0 + local_d8)) break;
                        uVar31 = (int)uVar44 + 1;
                        uVar44 = (ulonglong)uVar31;
                      } while (uVar31 < puVar46[4]);
                    }
                    lVar37 = *puVar1;
                    local_a0[0] = (int *)(*(longlong *)(puVar46 + 2) + uVar44 * 4);
                    lVar33 = 0;
                    local_a0[1] = (int *)(*(longlong *)(puVar46 + 2) +
                                         (ulonglong)(puVar46[4] + (int)uVar44) * 4);
                    do {
                      *(undefined8 *)((longlong)local_90 + lVar33 + 0x10) =
                           *(undefined8 *)
                            (lVar37 + (ulonglong)**(uint **)((longlong)local_a0 + lVar33) * 8);
                      lVar33 = lVar33 + 8;
                    } while (lVar33 < 0x10);
                    puVar46 = *(uint **)((longlong)local_90 + local_d8);
                    bVar49 = false;
                    local_104 = 0xffffffff;
                    if ((puVar46[0x17] == 1) && (bVar49 = false, *local_a0[0] != *local_a0[1])) {
                      AddSequence(self,*(uint *)local_b0[uVar30],&local_104,(double *)&local_c0);
                      local_108 = local_104;
                      lVar19 = AddSequence(self,**(uint **)((longlong)local_b0 + local_d8),
                                           &local_108,(double *)&local_c0);
                      bVar49 = -1 < lVar19;
                    }
                    for (uVar31 = 2; uVar31 < 4; uVar31 = uVar31 + 1) {
                      lVar37 = self->field_0x18;
                      lVar33 = local_90[uVar31];
                      uVar45 = *(uint *)(*(longlong *)
                                          (lVar37 + (ulonglong)*(uint *)(lVar33 + 4) * 8) + 8);
                      if (((((uVar45 >> 8 & 1) != 0) && (*(int *)(lVar33 + 8) == -1)) &&
                          (lVar3 = local_90[uVar30],
                          (*(uint *)(*(longlong *)(lVar37 + (ulonglong)*(uint *)(lVar3 + 4) * 8) + 8
                                    ) & 0x100) != 0)) && (*(int *)(lVar3 + 8) == -1)) {
                        dVar15 = 0.0;
                        if ((*puVar39 & 0xfff00000) == 0x20400000) {
                          dVar15 = *(double *)(lVar3 + 0x20) + *(double *)(lVar33 + 0x20);
                        }
                        else if ((*puVar39 & 0xfff00000) == 0x20500000) {
                          dVar15 = *(double *)(lVar3 + 0x20) * *(double *)(lVar33 + 0x20);
                        }
                        **(undefined4 **)((longlong)local_b0 + local_d8) =
                             *(undefined4 *)local_b0[5 - uVar31];
                        uVar30 = CBaseProgram__AddArgument
                                           ((CBaseProgram *)self,*(uint *)&self->field_0x90,0,0,
                                            dVar15);
                        *(uint *)local_b0[local_f4] = uVar30;
LAB_180158571:
                        bVar18 = true;
                        bVar16 = true;
                        *(undefined4 *)
                         (*(longlong *)
                           (*puVar1 +
                           (ulonglong)*(uint *)(*(longlong *)(puVar39 + 6) + local_b8 * 4) * 8) +
                         0x40) = 0xffffffff;
                        break;
                      }
                      if (puVar46[0x17] == 1) {
                        lVar3 = local_90[uVar30];
                        if (((*(uint *)(lVar3 + 0x48) == 0xffffffff) ||
                            (*(uint *)(lVar3 + 0x48) < puVar46[0x12])) &&
                           (*(int *)(lVar3 + 8) == -1)) {
                          if ((((uVar45 >> 8 & 1) == 0) || (*(int *)(lVar33 + 8) != -1)) ||
                             ((*(uint *)(*(longlong *)(lVar37 + (ulonglong)*(uint *)(lVar3 + 4) * 8)
                                        + 8) & 0x100) != 0)) {
                            puVar4 = (uint *)local_b0[5 - uVar31];
                            puVar5 = (uint *)local_b0[uVar31];
                            uVar45 = *puVar5;
                            if (*puVar4 == uVar45) goto LAB_1801584fa;
                            if (bVar49) {
LAB_1801584ea:
                              if (*(uint *)local_b0[uVar30] != *puVar5) goto LAB_1801584fa;
                            }
                            else {
                              local_108 = local_104;
                              lVar19 = AddSequence(self,uVar45,&local_108,(double *)&local_c0);
                              if (lVar19 < 0) goto LAB_1801584ea;
                            }
                            uVar30 = *(uint *)local_b0[local_f4];
                            *(uint *)local_b0[local_f4] = *puVar4;
                            *puVar4 = uVar30;
                          }
                          else {
                            uVar2 = *(undefined4 *)local_b0[local_f4];
                            puVar6 = (undefined4 *)local_b0[uVar31];
                            *(undefined4 *)local_b0[local_f4] = *puVar6;
                            *puVar6 = uVar2;
                          }
                          puVar46[0x18] = 0;
                          puVar46[0x19] = 0;
                          puVar46[0x1a] = 0;
                          *puVar46 = *puVar46 & 0xfffffff0;
                          puVar46[0x10] = 0xffffffff;
                          goto LAB_180158571;
                        }
                      }
LAB_1801584fa:
                    }
                    bVar17 = bVar18;
                    bVar49 = bVar16;
                  }
                }
              }
              local_d8 = local_d8 + 8;
              local_f8 = local_f8 + 1;
            } while (local_f8 < 2);
            uVar31 = puVar39[4];
            local_fc = local_fc + 1;
            uVar44 = (ulonglong)local_fc;
          } while (local_fc < uVar31);
        }
      }
      local_f0[0] = local_f0[0] + 1;
    } while (local_f0[0] < *(uint *)&self->field_0x10);
    if (bVar49) {
      bVar17 = false;
      local_100 = 1;
      bVar18 = false;
      bVar16 = false;
      ReadWriteInfo(self);
    }
  }
  bVar49 = false;
  uVar44 = 0;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      puVar39 = *(uint **)(self->field_0x28 + uVar44 * 8);
      uVar30 = *puVar39 & 0xfff00000;
      if (uVar30 != 0) {
        if (puVar39[4] != 0) {
          if ((**(byte **)(self->field_0x20 + (ulonglong)**(uint **)(puVar39 + 6) * 8) & 0x40) != 0)
          goto LAB_1801587e6;
        }
        if (uVar30 != 0x30000000) {
          if (uVar30 != 0x11000000) goto LAB_1801587e6;
        }
        uVar41 = 0;
        if (puVar39[4] != 0) {
          do {
            uVar29 = (ulonglong)*(uint *)(*(longlong *)(puVar39 + 2) + uVar41 * 4);
            lVar37 = *(longlong *)(self->field_0x20 + uVar29 * 8);
            while ((iVar47 = (int)uVar29,
                   (*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar37 + 4) * 8)
                             + 8) & 2) != 0 && (*(int *)(lVar37 + 8) == -1))) {
              uVar30 = puVar39[4];
              if (uVar30 < puVar39[1]) {
                do {
                  if (iVar47 == *(int *)(*(longlong *)(puVar39 + 2) + (ulonglong)uVar30 * 4))
                  goto LAB_1801587bc;
                  uVar30 = uVar30 + 1;
                } while (uVar30 < puVar39[1]);
              }
              uVar28 = 0;
              puVar46 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar37 + 0x48) * 8);
              if (puVar46[4] != 0) {
                do {
                  if (*(int *)(*(longlong *)(puVar46 + 6) + uVar28 * 4) == iVar47) break;
                  uVar30 = (int)uVar28 + 1;
                  uVar28 = (ulonglong)uVar30;
                } while (uVar30 < puVar46[4]);
              }
              if ((*puVar46 & 0xfff00000) == 0x20400000) {
                uVar30 = *(uint *)(*(longlong *)(puVar46 + 2) + uVar28 * 4);
                if (uVar30 != *(uint *)(*(longlong *)(puVar46 + 2) +
                                       (ulonglong)(puVar46[4] + (int)uVar28) * 4)) break;
                uVar29 = (ulonglong)uVar30;
              }
              else {
                if ((*puVar46 & 0xfff00000) != 0x20500000) break;
                uVar29 = (ulonglong)*(uint *)(*(longlong *)(puVar46 + 2) + uVar28 * 4);
                uVar30 = *(uint *)(*(longlong *)(puVar46 + 2) +
                                  (ulonglong)(puVar46[4] + (int)uVar28) * 4);
                lVar37 = *(longlong *)(self->field_0x20 + uVar29 * 8);
                if (((*(uint *)(*(longlong *)
                                 (self->field_0x18 + (ulonglong)*(uint *)(lVar37 + 4) * 8) + 8) &
                     0x100) == 0) || (*(double *)(lVar37 + 0x20) <= 0.0)) {
                  lVar37 = *(longlong *)(self->field_0x20 + (ulonglong)uVar30 * 8);
                  if (((*(uint *)(*(longlong *)
                                   (self->field_0x18 + (ulonglong)*(uint *)(lVar37 + 4) * 8) + 8) &
                       0x100) == 0) || (*(double *)(lVar37 + 0x20) <= 0.0)) break;
                }
                else {
                  uVar29 = (ulonglong)uVar30;
                }
              }
              lVar37 = *(longlong *)(self->field_0x20 + uVar29 * 8);
            }
LAB_1801587bc:
            bVar17 = bVar18;
            if (*(int *)(*(longlong *)(puVar39 + 2) + uVar41 * 4) != iVar47) {
              *(int *)(*(longlong *)(puVar39 + 2) + uVar41 * 4) = iVar47;
              bVar16 = true;
              bVar17 = true;
            }
            uVar30 = (int)uVar41 + 1;
            uVar41 = (ulonglong)uVar30;
            bVar18 = bVar17;
            bVar49 = bVar16;
          } while (uVar30 < puVar39[4]);
        }
      }
LAB_1801587e6:
      uVar30 = (int)uVar44 + 1;
      uVar44 = (ulonglong)uVar30;
    } while (uVar30 < *(uint *)&self->field_0x10);
  }
  if (bVar49) {
    bVar17 = false;
    local_100 = 1;
    bVar18 = false;
    bVar16 = false;
    ReadWriteInfo(self);
  }
  uVar44 = 0;
  local_fc = 0;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      puVar39 = *(uint **)(self->field_0x28 + uVar44 * 8);
      if ((((*puVar39 & 0xfff00000) != 0) &&
          (((puVar39[4] == 0 ||
            ((**(byte **)(self->field_0x20 + (ulonglong)**(uint **)(puVar39 + 6) * 8) & 0x40) == 0))
           && ((*puVar39 & 0xfff00000) == 0x30000000)))) && (uVar44 = 0, puVar39[4] != 0)) {
        do {
          uVar30 = *(uint *)(*(longlong *)(puVar39 + 2) + uVar44 * 4);
          lVar37 = *(longlong *)(self->field_0x20 + (ulonglong)uVar30 * 8);
          iVar47 = (int)uVar44;
          if (((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar37 + 4) * 8) + 8
                         ) & 2) != 0) && (*(int *)(lVar37 + 8) == -1)) {
            uVar41 = 0;
            local_110 = 0;
            local_c0 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar37 + 0x48) * 8);
            if (local_c0[4] != 0) {
              do {
                if (*(uint *)(*(longlong *)(local_c0 + 6) + uVar41 * 4) == uVar30) break;
                uVar31 = (int)uVar41 + 1;
                uVar41 = (ulonglong)uVar31;
              } while (uVar31 < local_c0[4]);
              local_110 = (int)uVar41;
            }
            local_104 = *local_c0 & 0xfff00000;
            if (local_104 == 0x10100000) {
              local_f8 = 1;
LAB_180158a84:
              local_108 = local_c0[4];
              lVar37 = self->field_0x18;
              uVar30 = 0;
LAB_180158a96:
              if (uVar30 < local_f8) {
                lVar33 = self->field_0x20;
                uVar31 = *(uint *)(*(longlong *)(local_c0 + 2) +
                                  (ulonglong)(local_108 * uVar30 + local_110) * 4);
                lVar3 = *(longlong *)(lVar33 + (ulonglong)uVar31 * 8);
                if ((local_104 == 0x20500000) &&
                   (((lVar8 = *(longlong *)
                               (lVar33 + (ulonglong)
                                         *(uint *)(*(longlong *)(local_c0 + 2) +
                                                  (ulonglong)((1 - uVar30) * local_108 + local_110)
                                                  * 4) * 8),
                     (*(uint *)(*(longlong *)(lVar37 + (ulonglong)*(uint *)(lVar8 + 4) * 8) + 8) &
                     0x100) == 0 || (*(int *)(lVar8 + 8) != -1)) ||
                    (0.0 <= *(double *)(lVar8 + 0x20))))) goto LAB_180158c48;
                if (uVar31 == *(uint *)(*(longlong *)(puVar39 + 2) +
                                       (ulonglong)(iVar47 + puVar39[4] * 2) * 4)) {
                  uVar45 = *(uint *)(*(longlong *)(puVar39 + 2) +
                                    (ulonglong)(puVar39[4] + iVar47) * 4);
                  lVar33 = *(longlong *)(lVar33 + (ulonglong)uVar45 * 8);
                  if ((((*(uint *)(*(longlong *)(lVar37 + (ulonglong)*(uint *)(lVar33 + 4) * 8) + 8)
                        & 0x100) == 0) || (*(int *)(lVar33 + 8) != -1)) ||
                     (*(double *)(lVar33 + 0x20) != 0.0)) goto LAB_180158b52;
                  iVar32 = 0;
                  do {
                    iVar26 = iVar32 * puVar39[4];
                    iVar32 = iVar32 + 1;
                    *(uint *)(*(longlong *)(puVar39 + 2) + (ulonglong)(uint)(iVar26 + iVar47) * 4) =
                         uVar31;
                  } while (iVar32 < 2);
                }
                else {
LAB_180158b52:
                  if ((((*(byte *)(*(longlong *)(lVar37 + (ulonglong)*(uint *)(lVar3 + 4) * 8) + 8)
                        & 2) == 0) || (*(int *)(lVar3 + 8) != -1)) ||
                     (puVar46 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar3 + 0x48) * 8
                                          ), (*puVar46 & 0xfff00000) != 0x30000000))
                  goto LAB_180158c48;
                  uVar41 = 0;
                  if (puVar46[4] != 0) {
                    do {
                      if (*(uint *)(*(longlong *)(puVar46 + 6) + uVar41 * 4) == uVar31) break;
                      uVar45 = (int)uVar41 + 1;
                      uVar41 = (ulonglong)uVar45;
                    } while (uVar45 < puVar46[4]);
                  }
                  lVar33 = *(longlong *)(puVar46 + 2);
                  pbVar12 = *(byte **)(self->field_0x20 +
                                      (ulonglong)
                                      *(uint *)(lVar33 + (ulonglong)(puVar46[4] + (int)uVar41) * 4)
                                      * 8);
                  pbVar9 = *(byte **)(self->field_0x20 +
                                     (ulonglong)
                                     *(uint *)(lVar33 + (ulonglong)((int)uVar41 + puVar46[4] * 2) *
                                                        4) * 8);
                  if ((*pbVar12 & 8) == 0) {
                    lVar37 = self->field_0x18;
                    if ((((*(uint *)(*(longlong *)(lVar37 + (ulonglong)*(uint *)(pbVar12 + 4) * 8) +
                                    8) & 0x100) == 0) || (*(int *)(pbVar12 + 8) != -1)) ||
                       (*(double *)(pbVar12 + 0x20) <= 0.0)) goto LAB_180158c48;
                    bVar49 = true;
                  }
                  else {
                    bVar49 = false;
                  }
                  if ((*pbVar9 & 8) == 0) {
                    lVar37 = self->field_0x18;
                    if ((((*(uint *)(*(longlong *)(lVar37 + (ulonglong)*(uint *)(pbVar9 + 4) * 8) +
                                    8) & 0x100) == 0) || (*(int *)(pbVar9 + 8) != -1)) ||
                       (*(double *)(pbVar9 + 0x20) <= 0.0)) goto LAB_180158c48;
                    bVar16 = true;
                  }
                  else {
                    bVar16 = false;
                  }
                  lVar37 = *(longlong *)(puVar39 + 2);
                  uVar30 = *(uint *)(lVar37 + (ulonglong)(puVar39[4] + iVar47) * 4);
                  uVar45 = *(uint *)(lVar37 + (ulonglong)(iVar47 + puVar39[4] * 2) * 4);
                  uVar31 = uVar45;
                  if (!bVar49) {
                    uVar31 = uVar30;
                  }
                  *(undefined4 *)(lVar37 + uVar44 * 4) = *(undefined4 *)(lVar33 + uVar41 * 4);
                  if (!bVar16) {
                    uVar45 = uVar30;
                  }
                  *(uint *)(*(longlong *)(puVar39 + 2) + (ulonglong)(puVar39[4] + iVar47) * 4) =
                       uVar31;
                }
                bVar18 = true;
                *(uint *)(*(longlong *)(puVar39 + 2) + (ulonglong)(iVar47 + puVar39[4] * 2) * 4) =
                     uVar45;
                bVar17 = true;
              }
              else {
                bVar17 = bVar18;
              }
              goto LAB_180158ce6;
            }
            if (local_104 == 0x20500000) {
              local_f8 = 2;
              goto LAB_180158a84;
            }
          }
LAB_180158ce6:
          uVar44 = (ulonglong)(iVar47 + 1U);
        } while (iVar47 + 1U < puVar39[4]);
      }
      local_fc = local_fc + 1;
      uVar44 = (ulonglong)local_fc;
    } while (local_fc < *(uint *)&self->field_0x10);
    bVar16 = false;
    if (bVar17) {
      local_100 = 1;
      bVar16 = false;
      ReadWriteInfo(self);
    }
  }
  uVar44 = 0;
  bVar49 = bVar16;
  while( true ) {
    uVar30 = (uint)uVar44;
    local_fc = uVar30;
    if (*(uint *)&self->field_0x10 <= uVar30) break;
    pCVar7 = *(CInstruction **)(self->field_0x28 + uVar44 * 8);
    uVar31 = *(uint *)pCVar7->pad_0x0 & 0xfff00000;
    if (((uVar31 != 0) &&
        ((*(int *)&pCVar7->field_0x10 == 0 ||
         ((**(byte **)(self->field_0x20 + (ulonglong)*(uint *)pCVar7->field_0x18 * 8) & 0x40) == 0))
        )) && (uVar31 == 0x10500000)) {
      uVar41 = 0;
      iVar47 = -1;
      iVar32 = -1;
      local_f8 = 0xffffffff;
      if (*(int *)(pCVar7->pad_0x0 + 4) != 0) {
        do {
          bVar16 = bVar49;
          uVar31 = *(uint *)(pCVar7->field_0x8 + uVar41 * 4);
          lVar37 = *(longlong *)(self->field_0x20 + (ulonglong)uVar31 * 8);
          if (((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar37 + 4) * 8) + 8
                         ) & 2) != 0) && (*(int *)(lVar37 + 8) == -1)) {
            puVar39 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar37 + 0x48) * 8);
            if ((*puVar39 & 0xfff00000) == 0x20500000) {
              uVar29 = 0;
              if (puVar39[4] != 0) {
                do {
                  if (*(uint *)(*(longlong *)(puVar39 + 6) + uVar29 * 4) == uVar31) break;
                  uVar45 = (int)uVar29 + 1;
                  uVar29 = (ulonglong)uVar45;
                } while (uVar45 < puVar39[4]);
              }
              uVar31 = 0;
              iVar47 = iVar32;
              do {
                lVar37 = self->field_0x20;
                uVar45 = *(uint *)(*(longlong *)(puVar39 + 2) +
                                  (ulonglong)(uVar31 * puVar39[4] + (int)uVar29) * 4);
                puVar46 = *(uint **)(lVar37 + (ulonglong)uVar45 * 8);
                if ((((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)puVar46[1] * 8) + 8) &
                      2) != 0) && (puVar46[2] == 0xffffffff)) &&
                   (puVar4 = *(uint **)(self->field_0x28 + (ulonglong)puVar46[0x12] * 8),
                   (*puVar4 & 0xfff00000) == 0x10600000)) {
                  if (puVar46[0x17] == 1) {
                    uVar27 = *puVar46;
                    uVar24 = uVar27 | **(uint **)(lVar37 + (ulonglong)
                                                           *(uint *)(pCVar7->field_0x18 + uVar41 * 4
                                                                    ) * 8);
                    uVar20 = 0x8000000;
                    uVar25 = uVar24 & 0xe000000;
                    if (((uVar24 & 0x8000000) == 0) &&
                       (uVar20 = 0x4000000, (uVar24 & 0x4000000) == 0)) {
                      if ((uVar24 & 0x2000000) != 0) {
                        uVar25 = 0x2000000;
                      }
                    }
                    else {
                      uVar25 = uVar20;
                    }
                    if ((uVar27 & 0xe000000) != uVar25) {
                      bVar16 = true;
                      *puVar46 = uVar27 & 0xf1ffffff | uVar25;
                      lVar37 = self->field_0x20;
                    }
                  }
                  if ((((self->pad_0x58[0x2c] & 0x40) != 0) && (*(int *)&pCVar7->field_0x10 == 1))
                     && ((**(uint **)(lVar37 + (ulonglong)*(uint *)(pCVar7->field_0x18 + uVar41 * 4)
                                               * 8) & 0x2000000) != 0)) {
                    uVar28 = 0;
                    if (puVar4[4] != 0) {
                      do {
                        if (*(uint *)(*(longlong *)(puVar4 + 6) + uVar28 * 4) == uVar45) break;
                        uVar27 = (int)uVar28 + 1;
                        uVar28 = (ulonglong)uVar27;
                      } while (uVar27 < puVar4[4]);
                    }
                    iVar47 = *(int *)(*(longlong *)(puVar4 + 2) + uVar28 * 4);
                    local_f8 = *(uint *)(*(longlong *)(puVar39 + 2) +
                                        (ulonglong)((1 - uVar31) * puVar39[4] + (int)uVar29) * 4);
                  }
                }
                uVar31 = uVar31 + 1;
                iVar32 = iVar47;
              } while (uVar31 < 2);
            }
          }
          uVar31 = (int)uVar41 + 1;
          uVar41 = (ulonglong)uVar31;
          bVar49 = bVar16;
        } while (uVar31 < *(uint *)(pCVar7->pad_0x0 + 4));
        if (iVar47 != -1) {
          uVar31 = CBaseProgram__AddInstruction
                             ((CBaseProgram *)self,0x50100004,0xffffffff,0xffffffff);
          if (uVar31 == 0xffffffff) {
            return -0x7ff8fff2;
          }
          uVar45 = CBaseProgram__AddInstruction
                             ((CBaseProgram *)self,0x10000001,0xffffffff,0xffffffff);
          if (uVar45 == 0xffffffff) {
            return -0x7ff8fff2;
          }
          pCVar10 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar45 * 8);
          pCVar11 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar31 * 8);
          pCVar34 = pCVar7;
          CInstruction__Instance(pCVar11,pCVar7);
          CInstruction__Instance(pCVar10,pCVar34);
          *(int *)(pCVar11->field_0x8 + 4) = iVar32;
          *(int *)pCVar11->field_0x8 = iVar32;
          *(uint *)(pCVar11->field_0x8 + 0xc) = local_f8;
          *(uint *)(pCVar11->field_0x8 + 8) = local_f8;
          for (uVar41 = 0; (uint)uVar41 < 4; uVar41 = (ulonglong)((uint)uVar41 + 1)) {
            uVar31 = CBaseProgram__AddArgument
                               ((CBaseProgram *)self,*(uint *)&self->field_0xa0,0,0,0.0);
            *(uint *)(pCVar11->field_0x18 + uVar41 * 4) = uVar31;
            if (uVar31 == 0xffffffff) {
              return -0x7ff8fff2;
            }
            *(undefined4 *)
             (*(longlong *)
               (self->field_0x20 + (ulonglong)*(uint *)(pCVar11->field_0x18 + uVar41 * 4) * 8) +
             0x14) = *(undefined4 *)
                      (*(longlong *)(self->field_0x20 + (ulonglong)*(uint *)pCVar7->field_0x18 * 8)
                      + 0x14);
            *(undefined4 *)
             (*(longlong *)
               (self->field_0x20 + (ulonglong)*(uint *)(pCVar11->field_0x18 + uVar41 * 4) * 8) +
             0x18) = *(undefined4 *)
                      (*(longlong *)(self->field_0x20 + (ulonglong)*(uint *)pCVar7->field_0x18 * 8)
                      + 0x18);
            pCVar34 = (CInstruction *)self->field_0x20;
            **(uint **)(pCVar34->pad_0x0 +
                       (ulonglong)*(uint *)(pCVar11->field_0x18 + uVar41 * 4) * 8) =
                 **(uint **)(pCVar34->pad_0x0 +
                            (ulonglong)*(uint *)(pCVar11->field_0x18 + uVar41 * 4) * 8) |
                 **(uint **)(pCVar34->pad_0x0 + (ulonglong)*(uint *)pCVar7->field_0x18 * 8) &
                 0xe000000;
          }
          *(undefined4 *)pCVar10->field_0x8 = *(undefined4 *)(pCVar11->field_0x18 + 8);
          *(undefined4 *)pCVar10->field_0x18 = *(undefined4 *)pCVar7->field_0x18;
          CInstruction___scalar_deleting_destructor_(pCVar7,(uint)pCVar34);
          *(int *)&self->field_0x10 = *(int *)&self->field_0x10 + -1;
          uVar31 = *(int *)&self->field_0x10 - 1;
          uVar41 = (ulonglong)uVar31;
          if (uVar30 < uVar31) {
            lVar37 = uVar41 * 8;
            do {
              uVar31 = (int)uVar41 - 1;
              uVar41 = (ulonglong)uVar31;
              *(undefined8 *)(self->field_0x28 + lVar37) =
                   *(undefined8 *)(self->field_0x28 + uVar41 * 8);
              lVar37 = lVar37 + -8;
            } while (uVar30 < uVar31);
          }
          *(CInstruction **)(self->field_0x28 + uVar44 * 8) = pCVar11;
          *(CInstruction **)(self->field_0x28 + (ulonglong)(uVar30 + 1) * 8) = pCVar10;
          ReadWriteInfo(self);
          bVar16 = true;
          bVar49 = true;
        }
      }
    }
    uVar44 = (ulonglong)(uVar30 + 1);
  }
  if (bVar16) {
    local_100 = 1;
    bVar49 = false;
    ReadWriteInfo(self);
    uVar30 = 1;
  }
  else {
    uVar30 = local_100;
  }
  uVar44 = 0;
  uVar31 = 0;
  bVar16 = bVar49;
  bVar17 = false;
  if (*(int *)&self->field_0x10 == 0) {
LAB_18015913b:
    uVar44 = (ulonglong)uVar31;
    if (uVar30 == 0) {
      local_100 = 0;
      uVar30 = 0;
      bVar49 = false;
LAB_18015916f:
      iVar47 = (int)uVar44;
      local_d8 = CONCAT44(GhidraSub((void *)&(local_d8), 4, 4),iVar47);
      uVar31 = iVar47 - 1;
      uVar44 = (ulonglong)uVar31;
      if (iVar47 != 0) {
        pCVar7 = *(CInstruction **)(self->field_0x28 + uVar44 * 8);
        uVar45 = *(uint *)&pCVar7->field_0x10;
        uVar41 = (ulonglong)uVar45;
        if (uVar45 != 0) goto code_r0x000180159196;
        goto LAB_1801591a9;
      }
      if ((bVar49) ||
         (((uVar30 = RemoveDeadCode(self), -1 < (int)uVar30 &&
           (uVar30 = CompactInstructions(self), -1 < (int)uVar30)) &&
          (uVar30 = CompactArguments(self), -1 < (int)uVar30)))) {
        uVar30 = (uint)!bVar49;
      }
      goto LAB_180159ca6;
    }
  }
  else {
    do {
      bVar16 = bVar17;
      puVar39 = *(uint **)(self->field_0x28 + uVar44 * 8);
      if (((*puVar39 & 0xfff00000) != 0) &&
         ((((puVar39[4] == 0 ||
            ((**(byte **)(self->field_0x20 + (ulonglong)**(uint **)(puVar39 + 6) * 8) & 0x40) == 0))
           && ((*puVar39 & 0xfff00000) == 0x10400000)) && (uVar41 = 0, puVar39[1] != 0)))) {
        do {
          uVar30 = *(uint *)(*(longlong *)(puVar39 + 2) + uVar41 * 4);
          lVar37 = *(longlong *)(self->field_0x20 + (ulonglong)uVar30 * 8);
          if (((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar37 + 4) * 8) + 8
                         ) & 2) != 0) && (*(int *)(lVar37 + 8) == -1)) {
            puVar46 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar37 + 0x48) * 8);
            if ((*puVar46 & 0xfff00000) == 0x20400000) {
              uVar29 = 0;
              if (puVar46[4] != 0) {
                do {
                  if (*(uint *)(*(longlong *)(puVar46 + 6) + uVar29 * 4) == uVar30) break;
                  uVar31 = (int)uVar29 + 1;
                  uVar29 = (ulonglong)uVar31;
                } while (uVar31 < puVar46[4]);
              }
              for (uVar30 = 0; uVar30 < 2; uVar30 = uVar30 + 1) {
                pbVar12 = *(byte **)(self->field_0x20 +
                                    (ulonglong)
                                    *(uint *)(*(longlong *)(puVar46 + 2) +
                                             (ulonglong)(uVar30 * puVar46[4] + (int)uVar29) * 4) * 8
                                    );
                if ((((*(uint *)(*(longlong *)
                                  (self->field_0x18 + (ulonglong)*(uint *)(pbVar12 + 4) * 8) + 8) &
                      0x100) != 0) && ((*pbVar12 & 2) != 0)) && (*(int *)(pbVar12 + 8) == -1)) {
                  bVar49 = true;
                  *(undefined4 *)(*(longlong *)(puVar39 + 2) + uVar41 * 4) =
                       *(undefined4 *)
                        (*(longlong *)(puVar46 + 2) +
                        (ulonglong)((1 - uVar30) * puVar46[4] + (int)uVar29) * 4);
                  bVar16 = true;
                  goto LAB_18015910c;
                }
              }
              bVar16 = bVar49;
            }
          }
LAB_18015910c:
          uVar30 = (int)uVar41 + 1;
          uVar41 = (ulonglong)uVar30;
        } while (uVar30 < puVar39[1]);
      }
      uVar31 = *(uint *)&self->field_0x10;
      uVar30 = (int)uVar44 + 1;
      uVar44 = (ulonglong)uVar30;
      bVar17 = bVar16;
    } while (uVar30 < uVar31);
    if (!bVar16) {
      uVar30 = local_100;
      goto LAB_18015913b;
    }
  }
  uVar30 = 0;
LAB_180159ca6:
  BasePrivate__Delete(local_d0);
  BasePrivate__Delete(local_e8);
  return uVar30;
LAB_180158c48:
  uVar30 = uVar30 + 1;
  goto LAB_180158a96;
code_r0x000180159196:
  if ((**(byte **)(self->field_0x20 + (ulonglong)*(uint *)pCVar7->field_0x18 * 8) & 0x40) != 0)
  goto LAB_18015916f;
LAB_1801591a9:
  if (((*(uint *)pCVar7->pad_0x0 & 0xfff00000) + 0xdfc00000 & 0xffefffff) == 0) {
    if (uVar30 < uVar45) {
      uVar30 = 0x10;
      if (0x10 < uVar45) {
        uVar30 = uVar45;
      }
      local_100 = uVar30;
      BasePrivate__Delete(local_d0);
      GhidraSub((void *)&(auVar13), 8, 8) = 0;
      GhidraSub((void *)&(auVar13), 0, 8) = CONCAT44(0,uVar30);
      pCVar35 = SUB168(ZEXT816(4) * auVar13,8);
      _Var22 = SUB168(ZEXT816(4) * auVar13,0);
      if (pCVar35 != (CD3DXNEW *)0x0) {
        _Var22 = 0xffffffffffffffff;
      }
      pvVar21 = operator_new(_Var22,pCVar35);
      local_d0 = pvVar21;
      if (pvVar21 == (void *)0x0) goto LAB_180159248;
      BasePrivate__Delete(local_e8);
      GhidraSub((void *)&(auVar14), 8, 8) = 0;
      GhidraSub((void *)&(auVar14), 0, 8) = CONCAT44(0,uVar30);
      pCVar35 = SUB168(ZEXT816(8) * auVar14,8);
      _Var22 = SUB168(ZEXT816(8) * auVar14,0);
      if (pCVar35 != (CD3DXNEW *)0x0) {
        _Var22 = 0xffffffffffffffff;
      }
      local_e8 = operator_new(_Var22,pCVar35);
      if (local_e8 == (double *)0x0) goto LAB_180159248;
    }
    else {
      pvVar21 = local_d0;
    }
    pdVar38 = local_e8;
    uVar44 = 0;
    if (uVar45 != 0) {
      lVar37 = 0;
      pdVar48 = local_e8;
      do {
        *(undefined4 *)(lVar37 + (longlong)pvVar21) = 0xffffffff;
        *pdVar48 = 1.0;
        lVar19 = AddSequence(self,*(uint *)(lVar37 + pCVar7->field_0x18),
                             (uint *)((longlong)pvVar21 + uVar44 * 4),pdVar38 + uVar44);
        if ((lVar19 < 0) ||
           (*(int *)(lVar37 + (longlong)pvVar21) == *(int *)(lVar37 + pCVar7->field_0x18))) break;
        uVar30 = (int)uVar44 + 1;
        uVar44 = (ulonglong)uVar30;
        pdVar48 = pdVar48 + 1;
        lVar37 = lVar37 + 4;
      } while (uVar30 < uVar45);
      bVar49 = bVar16;
    }
    if ((uint)uVar44 == uVar45) {
      uVar30 = 0;
      bVar18 = true;
      bVar17 = true;
      if (uVar45 == 0) {
LAB_18015931b:
        if (*local_e8 == 2.0) {
          uVar30 = uVar45 & 0xfffff | 0x20400000;
          if (*(uint *)pCVar7->pad_0x0 != uVar30) {
            uVar27 = uVar45 * 2;
            *(uint *)pCVar7->pad_0x0 = uVar30;
            bVar49 = true;
            bVar16 = true;
            if (*(uint *)(pCVar7->pad_0x0 + 4) < uVar27) {
              puVar23 = D3DXCore__CAlloc__Alloc(CInstruction__s_pAlloc,uVar45 * 8,0x10);
              pCVar7->field_0x8 = puVar23;
              if (puVar23 == (uchar *)0x0) goto LAB_180159248;
              *(uint *)(pCVar7->pad_0x0 + 4) = uVar27;
              memset(puVar23,0xff,(ulonglong)uVar27 << 2);
            }
          }
          uVar30 = 0;
          if (uVar45 != 0) {
            lVar37 = 0;
            do {
              if (*(int *)(pCVar7->field_0x8 + lVar37) != *(int *)(lVar37 + (longlong)pvVar21)) {
                *(int *)(pCVar7->field_0x8 + lVar37) = *(int *)(lVar37 + (longlong)pvVar21);
                bVar49 = true;
              }
              if (*(int *)(pCVar7->field_0x8 + (ulonglong)(uVar30 + uVar45) * 4) !=
                  *(int *)(lVar37 + (longlong)pvVar21)) {
                *(int *)(pCVar7->field_0x8 + (ulonglong)(uVar30 + uVar45) * 4) =
                     *(int *)(lVar37 + (longlong)pvVar21);
                bVar49 = true;
              }
              uVar30 = uVar30 + 1;
              lVar37 = lVar37 + 4;
              bVar16 = bVar49;
            } while (uVar30 < uVar45);
          }
        }
        else {
          if (*local_e8 == 1.0) {
            *(uint *)(pCVar7->pad_0x0 + 4) = uVar45;
            *(uint *)pCVar7->pad_0x0 = uVar45 & 0xfffff | 0x10000000;
            if (uVar45 != 0) {
              lVar37 = 0;
              do {
                *(undefined4 *)(lVar37 + pCVar7->field_0x8) =
                     *(undefined4 *)(lVar37 + (longlong)pvVar21);
                lVar37 = lVar37 + 4;
                uVar41 = uVar41 - 1;
              } while (uVar41 != 0);
            }
          }
          else {
            if (*local_e8 != 0.0) {
              if (*local_e8 != -1.0) goto LAB_18015962c;
              uVar30 = uVar45 & 0xfffff | 0x10100000;
              if (*(uint *)pCVar7->pad_0x0 != uVar30) {
                bVar49 = true;
                *(uint *)pCVar7->pad_0x0 = uVar30;
                bVar16 = true;
                *(uint *)(pCVar7->pad_0x0 + 4) = uVar45;
              }
              if (uVar45 != 0) {
                lVar37 = 0;
                do {
                  if (*(int *)(pCVar7->field_0x8 + lVar37) != *(int *)(lVar37 + (longlong)pvVar21))
                  {
                    *(int *)(pCVar7->field_0x8 + lVar37) = *(int *)(lVar37 + (longlong)pvVar21);
                    bVar49 = true;
                  }
                  lVar37 = lVar37 + 4;
                  uVar41 = uVar41 - 1;
                  bVar16 = bVar49;
                } while (uVar41 != 0);
              }
              goto LAB_1801593e1;
            }
            *(uint *)(pCVar7->pad_0x0 + 4) = uVar45;
            *(uint *)pCVar7->pad_0x0 = uVar45 & 0xfffff | 0x10000000;
            if ((local_e0 == 0xffffffff) &&
               (local_e0 = CBaseProgram__AddArgument
                                     ((CBaseProgram *)self,*(uint *)&self->field_0x90,0,0,0.0),
               local_e0 == 0xffffffff)) goto LAB_180159248;
            uVar44 = 0;
            if (uVar45 != 0) {
              if (3 < uVar45) {
                puVar1 = &pCVar7->field_0x8;
                puVar39 = (uint *)*puVar1;
                if ((puVar1 < puVar39) || (puVar39 + (uVar45 - 1) < puVar1)) {
                  do {
                    uVar30 = (int)uVar44 + 4;
                    uVar44 = (ulonglong)uVar30;
                  } while (uVar30 < (uVar45 & 0xfffffffc));
                  for (lVar37 = (ulonglong)(uVar45 >> 2) << 2; lVar37 != 0; lVar37 = lVar37 + -1) {
                    *puVar39 = local_e0;
                    puVar39 = puVar39 + 1;
                  }
                  if (uVar45 <= uVar30) goto LAB_1801594fa;
                }
              }
              uVar41 = (ulonglong)(uVar45 - (int)uVar44);
              lVar37 = uVar44 * 4;
              do {
                *(uint *)(lVar37 + pCVar7->field_0x8) = local_e0;
                lVar37 = lVar37 + 4;
                uVar41 = uVar41 - 1;
              } while (uVar41 != 0);
            }
          }
LAB_1801594fa:
          bVar49 = true;
          bVar16 = bVar49;
        }
      }
      else {
        pdVar38 = local_e8;
        do {
          if ((uVar30 != 0) && (*pdVar38 != local_e8[uVar30 - 1])) {
            bVar17 = false;
          }
          if ((*pdVar38 < -1.0) || (1.0 < *pdVar38)) {
            bVar18 = false;
          }
          uVar30 = uVar30 + 1;
          pdVar38 = pdVar38 + 1;
        } while (uVar30 < uVar45);
        if (bVar17) goto LAB_18015931b;
LAB_18015962c:
        if (((*(uint *)(self->pad_0x58 + 0x2c) & 0x100000) == 0) || (bVar18)) {
          uVar30 = uVar45 & 0xfffff | 0x20500000;
          if (*(uint *)pCVar7->pad_0x0 != uVar30) {
            uVar27 = uVar45 * 2;
            *(uint *)pCVar7->pad_0x0 = uVar30;
            bVar49 = true;
            bVar16 = true;
            if (*(uint *)(pCVar7->pad_0x0 + 4) < uVar27) {
              puVar23 = D3DXCore__CAlloc__Alloc(CInstruction__s_pAlloc,uVar45 * 8,0x10);
              pCVar7->field_0x8 = puVar23;
              if (puVar23 == (uchar *)0x0) goto LAB_180159248;
              *(uint *)(pCVar7->pad_0x0 + 4) = uVar27;
              memset(puVar23,0xff,(ulonglong)uVar27 << 2);
            }
          }
          uVar44 = 0;
          pdVar38 = local_e8;
          while( true ) {
            uVar30 = (uint)uVar44;
            if (uVar45 <= uVar30) break;
            iVar32 = *(int *)((longlong)pvVar21 + uVar44 * 4);
            if (*(int *)(pCVar7->field_0x8 + uVar44 * 4) != iVar32) {
              bVar49 = true;
              *(int *)(pCVar7->field_0x8 + uVar44 * 4) = iVar32;
              bVar16 = true;
            }
            uVar41 = (ulonglong)(uVar30 + uVar45);
            if ((((*(int *)(pCVar7->field_0x8 + uVar41 * 4) == -1) ||
                 (lVar37 = *(longlong *)
                            (self->field_0x20 +
                            (ulonglong)*(uint *)(pCVar7->field_0x8 + uVar41 * 4) * 8), lVar37 == 0))
                || ((*(uint *)(*(longlong *)
                                (self->field_0x18 + (ulonglong)*(uint *)(lVar37 + 4) * 8) + 8) &
                    0x100) == 0)) ||
               ((*(int *)(lVar37 + 8) != -1 || (*(double *)(lVar37 + 0x20) != pdVar38[uVar44])))) {
              uVar27 = CBaseProgram__AddArgument
                                 ((CBaseProgram *)self,*(uint *)&self->field_0x90,0,0,
                                  local_e8[uVar44]);
              *(uint *)(pCVar7->field_0x8 + uVar41 * 4) = uVar27;
              if (*(int *)(pCVar7->field_0x8 + uVar41 * 4) == -1) goto LAB_180159248;
              bVar49 = true;
              bVar16 = true;
              pdVar38 = local_e8;
            }
            uVar44 = (ulonglong)(uVar30 + 1);
          }
        }
      }
    }
  }
LAB_1801593e1:
  uVar44 = (ulonglong)uVar31;
  uVar30 = local_100;
  if ((*(uint *)pCVar7->pad_0x0 & 0xfff00000) != 0x20500000) goto LAB_18015916f;
  uVar30 = *(uint *)&pCVar7->field_0x10;
  uVar41 = (ulonglong)uVar30;
  local_104 = 0;
  uVar44 = 0;
  uVar45 = 0;
  local_f4 = 0;
  if (uVar30 != 0) {
    lVar37 = 0;
    pdVar38 = local_e8;
    while( true ) {
      local_fc = 0xffffffff;
      local_108 = 0xffffffff;
      local_f0[0] = 0xffffffff;
      *(undefined4 *)(lVar37 + (longlong)local_d0) = 0xffffffff;
      local_f8 = 0xffffffff;
      lVar19 = RangeSequence(self,*(uint *)(lVar37 + pCVar7->field_0x18),
                             (uint *)((longlong)local_d0 + uVar44 * 4),&local_fc,&local_108,local_f0
                             ,&local_f8);
      if (lVar19 < 0) break;
      uVar29 = (ulonglong)local_fc;
      if (local_fc == 0xffffffff) {
        uVar28 = (ulonglong)local_108;
      }
      else {
        uVar28 = (ulonglong)local_108;
        if (local_108 != 0xffffffff) {
          if (*(double *)(*(longlong *)(self->field_0x20 + uVar29 * 8) + 0x20) <
              *(double *)(*(longlong *)(self->field_0x20 + uVar28 * 8) + 0x20)) {
            uVar29 = 0xffffffff;
            local_fc = 0xffffffff;
          }
          else {
            uVar28 = 0xffffffff;
            local_108 = 0xffffffff;
          }
        }
      }
      uVar42 = (ulonglong)local_f8;
      iVar32 = (int)uVar29;
      if (local_f8 == 0xffffffff) {
        uVar40 = (ulonglong)local_f0[0];
LAB_1801597ec:
        if (((int)uVar40 == -1) && (iVar32 != -1)) {
          uVar45 = 1;
          goto LAB_180159828;
        }
        if ((((int)uVar42 != -1) || ((int)uVar40 != -1)) || ((int)uVar28 == -1)) goto LAB_1801597c2;
        uVar27 = 0x20300000;
        uVar45 = 0;
      }
      else {
        uVar40 = (ulonglong)local_f0[0];
        if (local_f0[0] != 0xffffffff) {
          if (*(double *)(*(longlong *)(self->field_0x20 + uVar40 * 8) + 0x20) <
              *(double *)(*(longlong *)(self->field_0x20 + uVar42 * 8) + 0x20)) {
            uVar42 = 0xffffffff;
            local_f8 = 0xffffffff;
          }
          else {
            uVar40 = 0xffffffff;
            local_f0[0] = 0xffffffff;
          }
        }
        if ((int)uVar42 == -1) goto LAB_1801597ec;
LAB_1801597c2:
        uVar29 = uVar42;
        if ((iVar32 != -1) || ((int)uVar28 != -1)) break;
        if ((int)uVar40 == -1) {
          if ((int)uVar29 == -1) break;
          uVar45 = 0;
LAB_180159828:
          uVar27 = 0x20200000;
          uVar28 = uVar29;
        }
        else {
          uVar27 = 0x20300000;
          uVar45 = 1;
          uVar28 = uVar40;
        }
      }
      *pdVar38 = *(double *)(*(longlong *)(self->field_0x20 + uVar28 * 8) + 0x20);
      if ((int)uVar44 == 0) {
        local_104 = uVar27;
        local_f4 = uVar45;
      }
      else if ((uVar27 != local_104) || (uVar45 != local_f4)) break;
      uVar45 = (int)uVar44 + 1;
      uVar44 = (ulonglong)uVar45;
      lVar37 = lVar37 + 4;
      pdVar38 = pdVar38 + 1;
      if (uVar30 <= uVar45) break;
    }
    uVar45 = (uint)uVar44;
  }
  if (uVar45 == uVar30) {
    uVar45 = uVar30 & 0xfffff;
    if ((self->pad_0x58[0x2c] & 0x80) == 0) {
      *(uint *)pCVar7->pad_0x0 = (local_104 ^ uVar30) & 0xfffff ^ local_104;
      if (local_f4 == 0) {
        uVar45 = 0;
        local_104 = uVar30;
      }
      else {
        uVar45 = uVar30;
        local_104 = 0;
      }
      iVar47 = uVar45 - local_104;
      uVar44 = 0;
      while (uVar45 = (uint)uVar44, uVar45 < uVar30) {
        uVar25 = uVar45 + local_104;
        *(undefined4 *)(pCVar7->field_0x8 + (ulonglong)(uVar25 + iVar47) * 4) =
             *(undefined4 *)((longlong)local_d0 + uVar44 * 4);
        uVar27 = CBaseProgram__AddArgument
                           ((CBaseProgram *)self,*(uint *)&self->field_0x90,0,0,local_e8[uVar44]);
        *(uint *)(pCVar7->field_0x8 + (ulonglong)uVar25 * 4) = uVar27;
        if (*(int *)(pCVar7->field_0x8 + (ulonglong)uVar25 * 4) == -1) goto LAB_180159248;
        uVar44 = (ulonglong)(uVar45 + 1);
      }
    }
    else {
      uVar27 = CBaseProgram__AddInstruction((CBaseProgram *)self,uVar45 | 0x10100000,uVar30,uVar30);
      uVar25 = CBaseProgram__AddInstruction
                         ((CBaseProgram *)self,uVar45 | 0x20400000,uVar30 * 2,uVar30);
      uVar45 = CBaseProgram__AddInstruction
                         ((CBaseProgram *)self,uVar45 | 0x30000000,uVar30 * 3,uVar30);
      if (((uVar27 == 0xffffffff) || (uVar25 == 0xffffffff)) || (uVar45 == 0xffffffff)) {
LAB_180159248:
        uVar30 = 0x8007000e;
        goto LAB_180159ca6;
      }
      lVar37 = self->field_0x28;
      pCVar10 = *(CInstruction **)(lVar37 + (ulonglong)uVar27 * 8);
      pCVar11 = *(CInstruction **)(lVar37 + (ulonglong)uVar45 * 8);
      pCVar34 = *(CInstruction **)(lVar37 + (ulonglong)uVar25 * 8);
      pCVar36 = pCVar7;
      pCVar43 = pCVar10;
      CInstruction__Instance(pCVar10,pCVar7);
      CInstruction__Instance(pCVar34,pCVar36);
      CInstruction__Instance(pCVar11,pCVar36);
      uVar44 = 0;
      if (local_f4 == 0) {
        for (; (uint)uVar44 < uVar30; uVar44 = (ulonglong)((uint)uVar44 + 1)) {
          uVar45 = CBaseProgram__AddArgument
                             ((CBaseProgram *)self,*(uint *)&self->field_0x90,0,0,local_e8[uVar44]);
          *(uint *)(pCVar10->field_0x8 + uVar44 * 4) = uVar45;
          *(undefined4 *)(pCVar34->field_0x8 + uVar44 * 4) =
               *(undefined4 *)((longlong)local_d0 + uVar44 * 4);
          if (*(int *)(pCVar10->field_0x8 + uVar44 * 4) == -1) goto LAB_180159248;
        }
      }
      else {
        for (; (uint)uVar44 < uVar30; uVar44 = (ulonglong)((uint)uVar44 + 1)) {
          *(undefined4 *)(pCVar43->field_0x8 + uVar44 * 4) =
               *(undefined4 *)((longlong)local_d0 + uVar44 * 4);
          uVar45 = CBaseProgram__AddArgument
                             ((CBaseProgram *)self,*(uint *)&self->field_0x90,0,0,local_e8[uVar44]);
          *(uint *)(pCVar34->field_0x8 + uVar44 * 4) = uVar45;
          if (*(int *)(pCVar34->field_0x8 + uVar44 * 4) == -1) goto LAB_180159248;
          pCVar43 = pCVar10;
        }
      }
      if (((local_c8 == 0xffffffff) &&
          (local_c8 = CBaseProgram__AddArgument
                                ((CBaseProgram *)self,*(uint *)&self->field_0x90,0,0,1.0),
          local_c8 == 0xffffffff)) ||
         ((uVar45 = local_c8, local_e0 == 0xffffffff &&
          (local_e0 = CBaseProgram__AddArgument
                                ((CBaseProgram *)self,*(uint *)&self->field_0x90,0,0,0.0),
          local_e0 == 0xffffffff)))) goto LAB_180159248;
      if (uVar30 != 0) {
        uVar44 = (ulonglong)(uVar30 * 2);
        if (local_104 == 0x20300000) {
          do {
            *(uint *)(pCVar11->field_0x8 + (ulonglong)((int)uVar44 - uVar30) * 4) = uVar45;
            *(uint *)(pCVar11->field_0x8 + uVar44 * 4) = local_e0;
            uVar44 = (ulonglong)((int)uVar44 + 1);
            uVar41 = uVar41 - 1;
          } while (uVar41 != 0);
        }
        else {
          do {
            *(uint *)(pCVar11->field_0x8 + (ulonglong)((int)uVar44 - uVar30) * 4) = local_e0;
            *(uint *)(pCVar11->field_0x8 + uVar44 * 4) = uVar45;
            uVar44 = (ulonglong)((int)uVar44 + 1);
            uVar41 = uVar41 - 1;
          } while (uVar41 != 0);
        }
      }
      uVar44 = 0;
      while (uVar45 = (uint)uVar44, uVar45 < uVar30) {
        uVar27 = CBaseProgram__AddArgument((CBaseProgram *)self,*(uint *)&self->field_0xa0,0,0,0.0);
        *(uint *)(pCVar10->field_0x18 + uVar44 * 4) = uVar27;
        uVar27 = CBaseProgram__AddArgument((CBaseProgram *)self,*(uint *)&self->field_0xa0,0,0,0.0);
        *(uint *)(pCVar34->field_0x18 + uVar44 * 4) = uVar27;
        *(undefined4 *)(pCVar11->field_0x18 + uVar44 * 4) =
             *(undefined4 *)(pCVar7->field_0x18 + uVar44 * 4);
        iVar32 = *(int *)(pCVar10->field_0x18 + uVar44 * 4);
        if ((iVar32 == -1) || (*(int *)(pCVar34->field_0x18 + uVar44 * 4) == -1))
        goto LAB_180159248;
        *(int *)(pCVar34->field_0x8 + (ulonglong)(uVar30 + uVar45) * 4) = iVar32;
        *(undefined4 *)(pCVar11->field_0x8 + uVar44 * 4) =
             *(undefined4 *)(pCVar34->field_0x18 + uVar44 * 4);
        uVar44 = (ulonglong)(uVar45 + 1);
      }
      uVar30 = *(uint *)&self->field_0x10 - 3;
      if (uVar31 < uVar30) {
        lVar37 = (ulonglong)uVar30 << 3;
        lVar33 = (ulonglong)*(uint *)&self->field_0x10 << 3;
        uVar44 = (ulonglong)(uVar30 - uVar31);
        do {
          lVar37 = lVar37 + -8;
          lVar33 = lVar33 + -8;
          *(undefined8 *)(lVar33 + self->field_0x28) = *(undefined8 *)(lVar37 + self->field_0x28);
          uVar44 = uVar44 - 1;
        } while (uVar44 != 0);
      }
      *(CInstruction **)(self->field_0x28 + (local_d8 & 0xffffffff) * 8) = pCVar10;
      *(CInstruction **)(self->field_0x28 + (ulonglong)(iVar47 + 1) * 8) = pCVar34;
      *(CInstruction **)(self->field_0x28 + (ulonglong)(iVar47 + 2) * 8) = pCVar11;
      *(undefined4 *)pCVar7->pad_0x0 = 0;
    }
    bVar16 = true;
  }
  uVar44 = (ulonglong)uVar31;
  uVar30 = local_100;
  bVar49 = bVar16;
  goto LAB_18015916f;
}

// ==========================================================================
// D3DXShader__CProgram__ReorderInstructions
// Address: 180159d14   Size: 444 bytes
// Mangled: ?ReorderInstructions@CProgram@D3DXShader@@AEAAJIPEAI0@Z
// ==========================================================================
/* private: long __cdecl D3DXShader__CProgram__ReorderInstructions(unsigned int,unsigned int *
   __ptr64,unsigned int * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CProgram__ReorderInstructions(CProgram *self,uint param_1,uint *param_2,uint *param_3)

{
  longlong *plVar1;
  longlong lVar2;
  CInstruction *pCVar3;
  longlong lVar4;
  longlong lVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  ulonglong uVar12;
  int local_res8 [2];
  uint local_res10 [2];
  
  lVar2 = *(longlong *)(self->field_0x28 + (ulonglong)param_1 * 8);
  if (*(int *)(lVar2 + 0x40) == 0) {
    plVar1 = (longlong *)(lVar2 + 0x28);
    uVar12 = 0;
    uVar8 = 0;
    if (*(int *)(lVar2 + 0x20) != 0) {
      do {
        local_res10[0] = 0;
        local_res8[0] = 0;
        uVar8 = *(uint *)(*plVar1 + uVar12 * 4);
        pCVar3 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar8 * 8);
        ReorderInstructions_ComputeDependency(self,pCVar3,local_res10,local_res8,uVar8);
        uVar11 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar11;
        *(int *)((longlong)&pCVar3->field_0x48 + 4) = local_res8[0] / (int)(local_res10[0] + 1);
        uVar8 = *(uint *)(lVar2 + 0x20);
      } while (uVar11 < uVar8);
    }
    HeapSort(CompareDependency,(uint *)*plVar1,uVar8,self);
    for (uVar8 = 0; uVar8 < *(uint *)(lVar2 + 0x20); uVar8 = uVar8 + 1) {
      lVar6 = D3DXShader__CProgram__ReorderInstructions(self,*(uint *)(*plVar1 + (ulonglong)uVar8 * 4),param_2,param_3);
      if (lVar6 < 0) {
        return lVar6;
      }
    }
    if (*(int *)(lVar2 + 0x40) == 0) {
      uVar8 = *param_3;
      *(undefined4 *)(lVar2 + 0x40) = 1;
      param_2[uVar8] = param_1;
      *param_3 = uVar8 + 1;
      for (uVar8 = 0; uVar8 < *(uint *)(lVar2 + 0x20); uVar8 = uVar8 + 1) {
        uVar9 = 0xffffffff;
        lVar4 = self->field_0x28;
        uVar7 = 0;
        lVar5 = *(longlong *)
                 (lVar4 + (ulonglong)*(uint *)(*(longlong *)(lVar2 + 0x28) + (ulonglong)uVar8 * 4) *
                          8);
        uVar11 = *(uint *)(lVar5 + 0x30);
        if (uVar11 != 0) {
          puVar10 = *(uint **)(lVar5 + 0x38);
          do {
            if (*(int *)(*(longlong *)(lVar4 + (ulonglong)*puVar10 * 8) + 0x40) == 0) {
              if (uVar9 != 0xffffffff) goto LAB_180159e5c;
              uVar9 = uVar7;
            }
            uVar7 = uVar7 + 1;
            puVar10 = puVar10 + 1;
          } while (uVar7 < uVar11);
          if (uVar9 != 0xffffffff) {
LAB_180159e5c:
            if (uVar7 == uVar11) {
              uVar7 = 0;
              uVar11 = *(uint *)(*(longlong *)(lVar5 + 0x38) + (ulonglong)uVar9 * 4);
              lVar5 = *(longlong *)(lVar4 + (ulonglong)uVar11 * 8);
              uVar9 = *(uint *)(lVar5 + 0x20);
              if (uVar9 != 0) {
                puVar10 = *(uint **)(lVar5 + 0x28);
                do {
                  if (*(int *)(*(longlong *)(lVar4 + (ulonglong)*puVar10 * 8) + 0x40) == 0) break;
                  uVar7 = uVar7 + 1;
                  puVar10 = puVar10 + 1;
                } while (uVar7 < uVar9);
                if (uVar7 < uVar9) goto LAB_180159eaf;
              }
              lVar6 = D3DXShader__CProgram__ReorderInstructions(self,uVar11,param_2,param_3);
              if (lVar6 < 0) {
                return lVar6;
              }
            }
          }
        }
LAB_180159eaf:
      }
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CProgram__ReorderInstructions
// Address: 180159ed8   Size: 1029 bytes
// Mangled: ?ReorderInstructions@CProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CProgram__ReorderInstructions(void) __ptr64 */

long __thiscall D3DXShader__CProgram__ReorderInstructions(CProgram *self)

{
  longlong lVar1;
  undefined1 auVar2[16];
  undefined1 auVar3[16];
  undefined1 auVar4[16];
  undefined1 auVar5[16];
  undefined1 auVar6[16];
  bool bVar7;
  long lVar8;
  __uint64 _Var9;
  uint *puVar10;
  undefined8 *_Src;
  void *pvVar11;
  uint *puVar12;
  uint uVar13;
  CD3DXNEW *pCVar14;
  undefined8 *puVar15;
  longlong lVar16;
  uint uVar17;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  uint local_res10 [2];
  CTReorderInstructions local_c8;
  
  pvVar11 = (void *)0x0;
  puVar10 = (uint *)0x0;
  _Src = (undefined8 *)0x0;
  lVar8 = CompactInstructions(self);
  if ((lVar8 < 0) || (lVar8 = ParentChildInfo(self), lVar8 < 0)) goto LAB_18015a28d;
  if ((((*(uint *)(self->pad_0x58 + 0x2c) >> 0x1a & 1) != 0) ||
      ((*(uint *)(self->pad_0x58 + 0x2c) >> 0x1b & 1) != 0)) &&
     (uVar19 = 0, *(int *)&self->field_0x10 != 0)) {
    puVar15 = &self->field_0x28;
    do {
      lVar16 = uVar19 * 8;
      uVar13 = (int)uVar19 + 1;
      uVar19 = (ulonglong)uVar13;
      *(undefined4 *)(*(longlong *)(*puVar15 + lVar16) + 0x48) = 0;
      uVar18 = *(uint *)&self->field_0x10;
    } while (uVar13 < uVar18);
    if (uVar18 != 0) {
      lVar16 = (ulonglong)uVar18 << 3;
      do {
        lVar16 = lVar16 + -8;
        uVar18 = uVar18 - 1;
        puVar12 = *(uint **)(lVar16 + *puVar15);
        uVar13 = *puVar12 & 0xfff00000;
        if (uVar13 != 0) {
          uVar17 = puVar12[0x12];
          if (((*puVar12 & 0xf0000000) == 0x60000000) || (uVar13 == 0x11000000)) {
            uVar13 = uVar17 + 1;
            uVar17 = uVar17 + 2;
            puVar12[0x12] = uVar13;
          }
          uVar19 = 0;
          if (puVar12[8] != 0) {
            do {
              lVar1 = *(longlong *)
                       (*puVar15 +
                       (ulonglong)*(uint *)(*(longlong *)(puVar12 + 10) + uVar19 * 4) * 8);
              if (*(uint *)(lVar1 + 0x48) < uVar17) {
                *(uint *)(lVar1 + 0x48) = uVar17;
              }
              uVar13 = (int)uVar19 + 1;
              uVar19 = (ulonglong)uVar13;
            } while (uVar13 < puVar12[8]);
          }
        }
      } while (uVar18 != 0);
    }
  }
  bVar7 = false;
  uVar19 = 0;
  uVar18 = 0;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      puVar12 = *(uint **)(self->field_0x28 + uVar19 * 8);
      uVar18 = *puVar12 & 0xfff00000;
      if (uVar18 != 0) {
        uVar13 = **(uint **)(puVar12 + 6);
        lVar16 = *(longlong *)(self->field_0x20 + (ulonglong)uVar13 * 8);
        if ((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar16 + 4) * 8) + 8) &
            8) == 0) {
          if (((uVar18 == 0x20700000) || (uVar18 == 0x20800000)) || (uVar18 == 0x11500000)) {
            uVar13 = *(uint *)(*(longlong *)
                                (self->field_0x20 + (ulonglong)**(uint **)(puVar12 + 2) * 8) + 0x14)
            ;
          }
          else {
            uVar13 = *(uint *)(lVar16 + 0x14);
          }
        }
        puVar12[0x14] = uVar13;
        if (uVar13 != 0xffffffff) {
          bVar7 = true;
        }
      }
      uVar18 = *(uint *)&self->field_0x10;
      uVar13 = (int)uVar19 + 1;
      uVar19 = (ulonglong)uVar13;
    } while (uVar13 < uVar18);
  }
  if ((*(byte *)((longlong)&self->field_0xf0 + 4) & 4) != 0) {
    return 1;
  }
  uVar19 = CONCAT44(0,uVar18);
  if (bVar7) {
    GhidraSub((void *)&(auVar2), 8, 8) = 0;
    GhidraSub((void *)&(auVar2), 0, 8) = uVar19;
    pCVar14 = SUB168(ZEXT816(4) * auVar2,8);
    _Var9 = SUB168(ZEXT816(4) * auVar2,0);
    if (pCVar14 != (CD3DXNEW *)0x0) {
      _Var9 = 0xffffffffffffffff;
    }
    puVar10 = operator_new(_Var9,pCVar14);
    if (puVar10 != (uint *)0x0) {
      GhidraSub((void *)&(auVar3), 8, 8) = 0;
      GhidraSub((void *)&(auVar3), 0, 8) = uVar19;
      pCVar14 = SUB168(ZEXT816(8) * auVar3,8);
      _Var9 = SUB168(ZEXT816(8) * auVar3,0);
      if (pCVar14 != (CD3DXNEW *)0x0) {
        _Var9 = 0xffffffffffffffff;
      }
      _Src = operator_new(_Var9,pCVar14);
      if (_Src != (undefined8 *)0x0) {
        lVar8 = ReadWriteInfo(self);
        if (lVar8 < 0) goto LAB_18015a28d;
        uVar13 = 0;
        if (uVar18 != 0) {
          puVar12 = puVar10;
          do {
            *puVar12 = uVar13;
            uVar13 = uVar13 + 1;
            puVar12 = puVar12 + 1;
          } while (uVar13 < uVar18);
        }
        HeapSort(ComparePredicate,puVar10,uVar18,self);
        if (uVar18 != 0) {
          uVar19 = (ulonglong)uVar18;
          puVar15 = _Src;
          puVar12 = puVar10;
          do {
            uVar13 = *puVar12;
            puVar12 = puVar12 + 1;
            *puVar15 = *(undefined8 *)(self->field_0x28 + (ulonglong)uVar13 * 8);
            puVar15 = puVar15 + 1;
            uVar19 = uVar19 - 1;
          } while (uVar19 != 0);
        }
        memcpy((void *)self->field_0x28,_Src,(ulonglong)uVar18 << 3);
        lVar8 = ParentChildInfo(self);
        if (lVar8 < 0) goto LAB_18015a28d;
        local_c8.vftable = (CTReorderInstructions_vtbl *)&CTReorderInstructions___vftable_;
        local_c8.field_0x8 = self;
        lVar8 = CTReorderInstructions__Apply(&local_c8,1);
        if (lVar8 < 0) goto LAB_18015a28d;
LAB_18015a284:
        lVar8 = 0;
        goto LAB_18015a28d;
      }
    }
  }
  else {
    uVar20 = 0;
    GhidraSub((void *)&(auVar4), 8, 8) = 0;
    GhidraSub((void *)&(auVar4), 0, 8) = uVar19;
    pCVar14 = SUB168(ZEXT816(4) * auVar4,8);
    _Var9 = SUB168(ZEXT816(4) * auVar4,0);
    if (pCVar14 != (CD3DXNEW *)0x0) {
      _Var9 = 0xffffffffffffffff;
    }
    pvVar11 = operator_new(_Var9,pCVar14);
    if (pvVar11 != (void *)0x0) {
      GhidraSub((void *)&(auVar5), 8, 8) = 0;
      GhidraSub((void *)&(auVar5), 0, 8) = uVar19;
      pCVar14 = SUB168(ZEXT816(4) * auVar5,8);
      _Var9 = SUB168(ZEXT816(4) * auVar5,0);
      if (pCVar14 != (CD3DXNEW *)0x0) {
        _Var9 = 0xffffffffffffffff;
      }
      puVar10 = operator_new(_Var9,pCVar14);
      if (puVar10 != (uint *)0x0) {
        GhidraSub((void *)&(auVar6), 8, 8) = 0;
        GhidraSub((void *)&(auVar6), 0, 8) = uVar19;
        pCVar14 = SUB168(ZEXT816(8) * auVar6,8);
        _Var9 = SUB168(ZEXT816(8) * auVar6,0);
        if (pCVar14 != (CD3DXNEW *)0x0) {
          _Var9 = 0xffffffffffffffff;
        }
        _Src = operator_new(_Var9,pCVar14);
        if (_Src != (undefined8 *)0x0) {
          uVar13 = 0;
          if (uVar18 != 0) {
            lVar16 = 0;
            do {
              puVar12 = *(uint **)(lVar16 + self->field_0x28);
              puVar12[0x15] = 0xffffffff;
              puVar12[0x10] = 0;
              if (((*puVar12 & 0xfff00000) != 0) && (puVar12[0xc] == 0)) {
                *(uint *)((longlong)pvVar11 + uVar20 * 4) = uVar13;
                uVar20 = (ulonglong)((int)uVar20 + 1);
              }
              uVar13 = uVar13 + 1;
              lVar16 = lVar16 + 8;
            } while (uVar13 < uVar18);
          }
          local_res10[0] = 0;
          for (uVar13 = 0; uVar13 < (uint)uVar20; uVar13 = uVar13 + 1) {
            lVar8 = D3DXShader__CProgram__ReorderInstructions(self,*(uint *)((longlong)pvVar11 + (ulonglong)uVar13 * 4),
                                        puVar10,local_res10);
            if (lVar8 < 0) goto LAB_18015a28d;
          }
          if (uVar18 != 0) {
            uVar19 = (ulonglong)uVar18;
            puVar15 = _Src;
            puVar12 = puVar10;
            do {
              uVar13 = *puVar12;
              puVar12 = puVar12 + 1;
              *puVar15 = *(undefined8 *)(self->field_0x28 + (ulonglong)uVar13 * 8);
              puVar15 = puVar15 + 1;
              uVar19 = uVar19 - 1;
            } while (uVar19 != 0);
          }
          memcpy((void *)self->field_0x28,_Src,(ulonglong)uVar18 << 3);
          goto LAB_18015a284;
        }
      }
    }
  }
  lVar8 = -0x7ff8fff2;
LAB_18015a28d:
  BasePrivate__Delete(pvVar11);
  BasePrivate__Delete(puVar10);
  BasePrivate__Delete(_Src);
  return lVar8;
}

// ==========================================================================
// D3DXShader__CProgram__ReorderInstructions_ComputeDependency
// Address: 18015a2e4   Size: 151 bytes
// Mangled: ?ReorderInstructions_ComputeDependency@CProgram@D3DXShader@@AEAAXPEAVCInstruction@2@PEAIPEAHI@Z
// ==========================================================================
/* private: void __cdecl D3DXShader__CProgram__ReorderInstructions_ComputeDependency(class
   D3DXShader__CInstruction * __ptr64,unsigned int * __ptr64,int * __ptr64,unsigned int) __ptr64 */

void __thiscall
D3DXShader__CProgram__ReorderInstructions_ComputeDependency
          (CProgram *self,CInstruction *param_1,uint *param_2,int *param_3,uint param_4)

{
  uint uVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  uint *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  ReorderInstructions_MarkParents(self,param_1,param_2,param_4);
  if (*(int *)&self->field_0x10 != 0) {
    plVar2 = (longlong *)self->field_0x28;
    uVar6 = (ulonglong)*(uint *)&self->field_0x10;
    plVar4 = plVar2;
    do {
      lVar3 = *plVar4;
      if ((*(int *)(lVar3 + 0x40) == 0) && (*(int *)(lVar3 + 0x20) != 0)) {
        uVar1 = *(uint *)(lVar3 + 0x54);
        puVar5 = *(uint **)(lVar3 + 0x28);
        uVar7 = (ulonglong)*(uint *)(lVar3 + 0x20);
        do {
          lVar3 = plVar2[*puVar5];
          if (param_4 == uVar1) {
            if (*(int *)(lVar3 + 0x40) != 0) {
              *param_3 = *param_3 + -0x10000;
            }
          }
          else if (param_4 == *(uint *)(lVar3 + 0x54)) {
            *param_3 = *param_3 + 0x10000;
          }
          puVar5 = puVar5 + 1;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      plVar4 = plVar4 + 1;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  return;
}

// ==========================================================================
// D3DXShader__CProgram__ReorderInstructions_MarkParents
// Address: 18015a384   Size: 121 bytes
// Mangled: ?ReorderInstructions_MarkParents@CProgram@D3DXShader@@AEAAXPEAVCInstruction@2@PEAII@Z
// ==========================================================================
/* private: void __cdecl D3DXShader__CProgram__ReorderInstructions_MarkParents(class
   D3DXShader__CInstruction * __ptr64,unsigned int * __ptr64,unsigned int) __ptr64 */

void __thiscall
D3DXShader__CProgram__ReorderInstructions_MarkParents
          (CProgram *self,CInstruction *param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (*(uint *)(param_1->pad_0x50 + 4) != param_3) {
    *param_2 = *param_2 + 1;
    uVar2 = 0;
    *(uint *)(param_1->pad_0x50 + 4) = param_3;
    if (*(int *)param_1->pad_0x20 != 0) {
      do {
        ReorderInstructions_MarkParents
                  (self,*(CInstruction **)
                         (self->field_0x28 +
                         (ulonglong)*(uint *)(*(longlong *)(param_1->pad_0x20 + 8) + uVar2 * 4) * 8)
                   ,param_2,param_3);
        uVar1 = (int)uVar2 + 1;
        uVar2 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)param_1->pad_0x20);
    }
  }
  return;
}

// ==========================================================================
// D3DXShader__CProgram__SeparatePhases
// Address: 18015a404   Size: 692 bytes
// Mangled: ?SeparatePhases@CProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CProgram__SeparatePhases(void) __ptr64 */

long __thiscall D3DXShader__CProgram__SeparatePhases(CProgram *self)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined1 auVar3[16];
  long lVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  CProgram *pCVar10;
  void *_Dst;
  CD3DXNEW *pCVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  longlong lVar15;
  _D3DXCP_DATA local_d8 [192];
  
  _Dst = (void *)0x0;
  if (((*(uint *)(self->pad_0x58 + 0x2c) >> 0x1a & 1) == 0) &&
     ((*(uint *)(self->pad_0x58 + 0x2c) >> 0x1b & 1) == 0)) {
    return 1;
  }
  lVar4 = CompactInstructions(self);
  if (lVar4 < 0) {
    return lVar4;
  }
  memset(local_d8,0,0xb8);
  pCVar10 = self;
  lVar4 = CompactPool_Begin(self,local_d8,*(uint *)&self->field_0xa0,
                            *(int *)((longlong)&self->field_0x40 + 4) - 1);
  if ((lVar4 < 0) || (pCVar10 = self, lVar4 = CompactPool_Process(self,local_d8,0), lVar4 < 0)) {
    CompactPool_End(pCVar10,local_d8);
    pCVar10 = self;
    lVar4 = CompactPool_Begin(self,local_d8,*(uint *)&self->field_0xa0,
                              *(uint *)((longlong)&self->field_0x40 + 4));
    if ((lVar4 < 0) || (pCVar10 = self, lVar4 = CompactPool_Process(self,local_d8,0), lVar4 < 0))
    goto LAB_18015a67b;
  }
  GhidraArrFill(auVar3, ZEXT816(8) * ZEXT416(*(uint *)&self->field_0x10), sizeof(auVar3));
  pCVar11 = GhidraSub((void *)&(auVar3), 8, 8);
  pCVar10 = GhidraSub((void *)&(auVar3), 0, 8);
  if (pCVar11 != (CD3DXNEW *)0x0) {
    pCVar10 = (CProgram *)0xffffffffffffffff;
  }
  _Dst = operator_new((__uint64)pCVar10,pCVar11);
  if (_Dst == (void *)0x0) {
    lVar4 = -0x7ff8fff2;
  }
  else {
    memcpy(_Dst,(void *)self->field_0x28,(ulonglong)*(uint *)&self->field_0x10 << 3);
    pCVar10 = self;
    uVar5 = SeparatePhases_Phases(self);
    uVar13 = 0;
    uVar12 = 0;
    if (*(int *)&self->field_0x10 != 0) {
      do {
        lVar15 = uVar13 * 8;
        pCVar10 = *(CProgram **)(lVar15 + self->field_0x28);
        uVar14 = (uint)uVar13;
        uVar12 = uVar14;
        if ((*(byte *)&pCVar10->field_0x48 & 1) != 0) {
          while (uVar12 != 0) {
            uVar12 = (uint)uVar13;
            iVar6 = SeparatePhases_MoveTex(self,uVar12);
            if (iVar6 == 0) break;
            uVar7 = SeparatePhases_Phases(self);
            if ((uVar7 <= uVar5) &&
               (((uVar7 != uVar5 ||
                 (((*(uint *)(self->pad_0x58 + 0x2c) & 0x8000000) == 0 &&
                  (*(int *)(*(longlong *)(lVar15 + self->field_0x28) + 0x48) ==
                   *(int *)(*(longlong *)(self->field_0x28 + (ulonglong)(uVar12 - 1) * 8) + 0x48))))
                 ) && (lVar4 = CompactPool_Process(self,local_d8,0), -1 < lVar4)))) {
              memcpy(_Dst,(void *)self->field_0x28,(ulonglong)(uVar14 + 1) << 3);
              uVar5 = uVar7;
            }
            lVar15 = lVar15 + -8;
            uVar13 = (ulonglong)(uVar12 - 1);
            uVar12 = uVar12 - 1;
          }
          pCVar10 = (CProgram *)self->field_0x28;
          memcpy(pCVar10,_Dst,(ulonglong)(uVar14 + 1) << 3);
        }
        uVar13 = (ulonglong)(uVar14 + 1);
        uVar12 = *(uint *)&self->field_0x10;
      } while (uVar14 + 1 < uVar12);
    }
    uVar13 = 0;
    if (uVar12 != 0) {
      do {
        pCVar10 = *(CProgram **)(self->field_0x28 + uVar13 * 8);
        puVar1 = &pCVar10->field_0x48;
        if ((*(uint *)puVar1 & 1) != 0) {
          iVar6 = (int)uVar13;
          uVar5 = iVar6 + 1;
          uVar13 = (ulonglong)uVar5;
          if (uVar5 < uVar12) {
            pCVar10 = (CProgram *)(self->field_0x28 + uVar13 * 8);
            do {
              uVar5 = (uint)uVar13;
              if (*(uint *)puVar1 != *(uint *)&pCVar10->vftable[1].GetRenderState) break;
              uVar5 = uVar5 + 1;
              uVar13 = (ulonglong)uVar5;
              pCVar10 = (CProgram *)&pCVar10->field_0x8;
            } while (uVar5 < uVar12);
          }
          uVar12 = 0;
          uVar14 = uVar5 - iVar6 >> 1;
          if (uVar14 != 0) {
            do {
              lVar15 = self->field_0x28;
              uVar7 = uVar12 + iVar6;
              uVar2 = *(undefined8 *)(lVar15 + (ulonglong)uVar7 * 8);
              iVar8 = uVar5 - uVar12;
              uVar12 = uVar12 + 1;
              uVar9 = iVar8 - 1;
              pCVar10 = (CProgram *)(ulonglong)uVar9;
              *(undefined8 *)(lVar15 + (ulonglong)uVar7 * 8) =
                   *(undefined8 *)(lVar15 + (ulonglong)uVar9 * 8);
              *(undefined8 *)(self->field_0x28 + (longlong)pCVar10 * 8) = uVar2;
            } while (uVar12 < uVar14);
          }
          uVar13 = (ulonglong)(uVar5 - 1);
        }
        uVar12 = *(uint *)&self->field_0x10;
        uVar5 = (int)uVar13 + 1;
        uVar13 = (ulonglong)uVar5;
      } while (uVar5 < uVar12);
    }
    lVar4 = 0;
  }
LAB_18015a67b:
  CompactPool_End(pCVar10,local_d8);
  BasePrivate__Delete(_Dst);
  return lVar4;
}

// ==========================================================================
// D3DXShader__CProgram__SeparatePhases_MoveTex
// Address: 18015a6c0   Size: 377 bytes
// Mangled: ?SeparatePhases_MoveTex@CProgram@D3DXShader@@AEAAHI@Z
// ==========================================================================
/* private: int __cdecl D3DXShader__CProgram__SeparatePhases_MoveTex(unsigned int) __ptr64 */

int __thiscall D3DXShader__CProgram__SeparatePhases_MoveTex(CProgram *self,uint param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  
  uVar8 = (ulonglong)param_1;
  uVar11 = (ulonglong)param_1;
  lVar1 = *(longlong *)(self->field_0x28 + uVar11 * 8);
  uVar10 = *(uint *)(lVar1 + 0x48);
  if ((uVar10 & 1) == 0) {
    return 0;
  }
  uVar9 = 0;
  uVar12 = param_1;
  while ((int)uVar8 != 0) {
    uVar8 = (ulonglong)(uVar12 - 1);
    if (*(uint *)(*(longlong *)(self->field_0x28 + uVar8 * 8) + 0x48) <= uVar10) break;
    uVar12 = uVar12 - 1;
  }
  uVar10 = 0;
  uVar13 = param_1 - uVar12 >> 1;
  if (uVar13 != 0) {
    do {
      lVar2 = self->field_0x28;
      uVar7 = uVar10 + uVar12;
      uVar3 = *(undefined8 *)(lVar2 + (ulonglong)uVar7 * 8);
      iVar4 = param_1 - uVar10;
      uVar10 = uVar10 + 1;
      uVar5 = iVar4 - 1;
      *(undefined8 *)(lVar2 + (ulonglong)uVar7 * 8) = *(undefined8 *)(lVar2 + (ulonglong)uVar5 * 8);
      *(undefined8 *)(self->field_0x28 + (ulonglong)uVar5 * 8) = uVar3;
    } while (uVar10 < uVar13);
  }
  uVar10 = uVar12;
  if (uVar12 != 0) {
    uVar10 = uVar12 - 1;
    uVar13 = *(uint *)(lVar1 + 0x48);
    uVar7 = uVar12;
    if (*(uint *)(*(longlong *)(self->field_0x28 + (ulonglong)uVar10 * 8) + 0x48) < uVar13)
    goto LAB_18015a7bd;
    do {
      uVar5 = uVar7 - 1;
      uVar10 = uVar7;
      if (uVar13 != *(uint *)(*(longlong *)(self->field_0x28 + (ulonglong)uVar5 * 8) + 0x48)) break;
      uVar10 = uVar5;
      uVar7 = uVar5;
    } while (uVar5 != 0);
  }
  uVar7 = 0;
  uVar13 = uVar12 - uVar10 >> 1;
  if (uVar13 != 0) {
    do {
      lVar1 = self->field_0x28;
      uVar5 = uVar7 + uVar10;
      uVar3 = *(undefined8 *)(lVar1 + (ulonglong)uVar5 * 8);
      iVar4 = uVar12 - uVar7;
      uVar7 = uVar7 + 1;
      uVar6 = iVar4 - 1;
      *(undefined8 *)(lVar1 + (ulonglong)uVar5 * 8) = *(undefined8 *)(lVar1 + (ulonglong)uVar6 * 8);
      *(undefined8 *)(self->field_0x28 + (ulonglong)uVar6 * 8) = uVar3;
    } while (uVar7 < uVar13);
  }
LAB_18015a7bd:
  if (uVar10 == uVar12) {
    return 0;
  }
  uVar12 = param_1 - uVar10 >> 1;
  if (uVar12 != 0) {
    do {
      lVar1 = self->field_0x28;
      uVar13 = uVar9 + uVar10;
      uVar3 = *(undefined8 *)(lVar1 + (ulonglong)uVar13 * 8);
      iVar4 = param_1 - uVar9;
      uVar9 = uVar9 + 1;
      uVar7 = iVar4 - 1;
      *(undefined8 *)(lVar1 + (ulonglong)uVar13 * 8) = *(undefined8 *)(lVar1 + (ulonglong)uVar7 * 8)
      ;
      *(undefined8 *)(self->field_0x28 + (ulonglong)uVar7 * 8) = uVar3;
    } while (uVar9 < uVar12);
  }
  lVar1 = self->field_0x28;
  uVar3 = *(undefined8 *)(lVar1 + (ulonglong)(param_1 - 1) * 8);
  *(undefined8 *)(lVar1 + (ulonglong)(param_1 - 1) * 8) = *(undefined8 *)(lVar1 + uVar11 * 8);
  *(undefined8 *)(self->field_0x28 + uVar11 * 8) = uVar3;
  return 1;
}

// ==========================================================================
// D3DXShader__CProgram__SeparatePhases_Phases
// Address: 18015a840   Size: 204 bytes
// Mangled: ?SeparatePhases_Phases@CProgram@D3DXShader@@AEAAIXZ
// ==========================================================================
/* private: unsigned int __cdecl D3DXShader__CProgram__SeparatePhases_Phases(void) __ptr64 */

uint __thiscall D3DXShader__CProgram__SeparatePhases_Phases(CProgram *self)

{
  uint uVar1;
  longlong *plVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong *plVar8;
  
  uVar5 = 0;
  if ((*(uint *)(self->pad_0x58 + 0x2c) >> 0x1a & 1) == 0) {
    if ((*(uint *)(self->pad_0x58 + 0x2c) >> 0x1b & 1) != 0) {
      uVar1 = *(uint *)&self->field_0x10;
      uVar7 = 0;
      if (uVar1 != 0) {
        do {
          uVar6 = (uint)uVar7;
          uVar4 = *(uint *)(*(longlong *)(self->field_0x28 + uVar7 * 8) + 0x48);
          if ((uVar4 & 1) != 0) {
            uVar5 = uVar5 + 1;
            uVar3 = uVar6 + 1;
            if ((uVar3 < uVar1) &&
               (uVar4 == *(uint *)(*(longlong *)(self->field_0x28 + (ulonglong)uVar3 * 8) + 0x48)))
            {
              uVar6 = uVar3;
            }
          }
          uVar7 = (ulonglong)(uVar6 + 1);
        } while (uVar6 + 1 < uVar1);
      }
    }
  }
  else {
    uVar1 = *(uint *)&self->field_0x10;
    if (uVar1 == 0) {
      return 0;
    }
    plVar2 = (longlong *)self->field_0x28;
    uVar4 = 1;
    uVar5 = ~*(uint *)(*plVar2 + 0x48) & 1;
    if (1 < uVar1) {
      plVar8 = plVar2;
      do {
        plVar8 = plVar8 + 1;
        if (((*(uint *)(*plVar8 + 0x48) & 1) != 0) &&
           (*(uint *)(*plVar8 + 0x48) != *(uint *)(plVar2[uVar4 - 1] + 0x48))) {
          uVar5 = uVar5 + 1;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar1);
    }
  }
  return uVar5;
}

// ==========================================================================
// D3DXShader__CProgram__SetName
// Address: 18015a914   Size: 134 bytes
// Mangled: ?SetName@CProgram@D3DXShader@@QEAAJPEBD@Z
// ==========================================================================
/* public: long __cdecl D3DXShader__CProgram__SetName(char const * __ptr64) __ptr64 */

long __thiscall D3DXShader__CProgram__SetName(CProgram *self,char *param_1)

{
  uint uVar1;
  longlong lVar2;
  void *_Dst;
  
  _Dst = (void *)0x0;
  if (param_1 != (char *)0x0) {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (param_1[lVar2] != '\0');
    uVar1 = (int)lVar2 + 1;
    _Dst = operator_new((ulonglong)uVar1,(CD3DXNEW *)param_1);
    if (_Dst == (void *)0x0) {
      return -0x7ff8fff2;
    }
    memcpy(_Dst,param_1,(ulonglong)uVar1);
  }
  BasePrivate__Delete((void *)self->field_0xf8);
  self->field_0xf8 = _Dst;
  return 0;
}

// ==========================================================================
// D3DXShader__CProgram__SimplifyAddresses
// Address: 18015a9a4   Size: 815 bytes
// Mangled: ?SimplifyAddresses@CProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CProgram__SimplifyAddresses(void) __ptr64 */

long __thiscall D3DXShader__CProgram__SimplifyAddresses(CProgram *self)

{
  int *piVar1;
  double dVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  uint uVar11;
  long lVar12;
  uint *puVar13;
  uint *puVar14;
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  uint uVar19;
  bool bVar20;
  double dVar21;
  
  bVar7 = false;
  bVar20 = false;
  bVar10 = false;
  bVar9 = false;
  uVar15 = 0;
  do {
    uVar19 = (uint)uVar15;
    if (*(uint *)((longlong)&self->field_0x8 + 4) <= uVar19) {
      if (bVar20) {
        if (bVar10) {
          RemapArguments(self);
        }
        lVar12 = 0;
      }
      else {
        lVar12 = 1;
      }
      return lVar12;
    }
    lVar5 = *(longlong *)(self->field_0x20 + uVar15 * 8);
    if ((*(int *)((longlong)&self->field_0x88 + 4) != *(int *)(lVar5 + 4)) &&
       (*(int *)(lVar5 + 8) != -1)) {
      bVar8 = !bVar7;
      bVar7 = bVar9;
      if (bVar8) {
        ReadWriteInfo(self);
        bVar7 = true;
      }
      uVar17 = *(uint *)(lVar5 + 8);
      lVar6 = *(longlong *)(self->field_0x20 + (ulonglong)uVar17 * 8);
      if ((*(int *)(lVar6 + 0x48) == -1) ||
         (puVar18 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar6 + 0x48) * 8),
         (*puVar18 & 0xfff00000) != 0x10000000)) {
        puVar18 = (uint *)(lVar5 + 8);
        uVar11 = uVar17;
      }
      else {
        uVar11 = 0;
        if (puVar18[4] != 0) {
          puVar14 = *(uint **)(puVar18 + 6);
          do {
            if (*puVar14 == uVar17) break;
            uVar11 = uVar11 + 1;
            puVar14 = puVar14 + 1;
          } while (uVar11 < puVar18[4]);
        }
        puVar18 = (uint *)(*(longlong *)(puVar18 + 2) + (ulonglong)uVar11 * 4);
        uVar11 = *puVar18;
      }
      lVar6 = *(longlong *)(self->field_0x20 + (ulonglong)uVar11 * 8);
      if ((*(uint *)(self->pad_0x58 + 0x2c) & 0x1000000) == 0) {
        dVar21 = 0.5;
      }
      else {
        dVar21 = 0.0;
      }
      uVar16 = *(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar6 + 4) * 8) + 8);
      bVar9 = bVar7;
      if (((uVar16 >> 8 & 1) == 0) || (*(int *)(lVar6 + 8) != -1)) {
        if (((uVar16 & 2) == 0) ||
           ((*(int *)(lVar6 + 0x48) == -1 ||
            (puVar14 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar6 + 0x48) * 8),
            (*puVar14 & 0xfff00000) != 0x20400000)))) goto LAB_18015ac97;
        uVar15 = 0;
        if (puVar14[4] != 0) {
          puVar13 = *(uint **)(puVar14 + 6);
          do {
            if (*puVar13 == uVar11) break;
            uVar16 = (int)uVar15 + 1;
            uVar15 = (ulonglong)uVar16;
            puVar13 = puVar13 + 1;
          } while (uVar16 < puVar14[4]);
        }
        uVar16 = *(uint *)(*(longlong *)(puVar14 + 2) + uVar15 * 4);
        uVar3 = *(uint *)(*(longlong *)(puVar14 + 2) + (ulonglong)(puVar14[4] + (int)uVar15) * 4);
        puVar14 = *(uint **)(self->field_0x20 + (ulonglong)uVar16 * 8);
        puVar13 = *(uint **)(self->field_0x20 + (ulonglong)uVar3 * 8);
        if (((((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)puVar14[1] * 8) + 8) & 0x100)
               == 0) || (puVar14[2] != 0xffffffff)) || ((*puVar14 & 4) == 0)) ||
           (((*puVar14 & 2) == 0 && ((*puVar13 & 2) == 0)))) {
          if ((((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)puVar13[1] * 8) + 8) & 0x100)
                == 0) || ((puVar13[2] != 0xffffffff || ((*puVar13 & 4) == 0)))) ||
             (((*puVar13 | *puVar14) & 2) == 0)) goto LAB_18015ac97;
          dVar2 = *(double *)(puVar13 + 8);
        }
        else {
          dVar2 = *(double *)(puVar14 + 8);
          uVar16 = uVar3;
        }
        iVar4 = *(int *)((longlong)&self->field_0x8 + 4);
        uVar15 = 0;
        if (uVar11 == *(uint *)(lVar5 + 8)) {
          if (iVar4 != 0) {
            do {
              lVar5 = *(longlong *)(self->field_0x20 + uVar15 * 8);
              if (uVar17 == *(uint *)(lVar5 + 8)) {
                *(int *)(lVar5 + 0xc) = *(int *)(lVar5 + 0xc) + (int)(dVar21 + dVar2);
                *(uint *)(lVar5 + 8) = uVar16;
              }
              uVar11 = (int)uVar15 + 1;
              uVar15 = (ulonglong)uVar11;
            } while (uVar11 < *(uint *)((longlong)&self->field_0x8 + 4));
          }
        }
        else {
          if (iVar4 != 0) {
            do {
              lVar5 = *(longlong *)(self->field_0x20 + uVar15 * 8);
              if (uVar17 == *(uint *)(lVar5 + 8)) {
                piVar1 = (int *)(lVar5 + 0xc);
                *piVar1 = *piVar1 + (int)(dVar21 + dVar2);
              }
              uVar11 = (int)uVar15 + 1;
              uVar15 = (ulonglong)uVar11;
            } while (uVar11 < *(uint *)((longlong)&self->field_0x8 + 4));
          }
          *puVar18 = uVar16;
        }
      }
      else {
        uVar17 = (int)(dVar21 + *(double *)(lVar6 + 0x20)) + *(int *)(lVar5 + 0xc);
        uVar15 = 0;
        while( true ) {
          uVar11 = *(uint *)((longlong)&self->field_0x8 + 4);
          uVar16 = (uint)uVar15;
          bVar20 = uVar16 == uVar11;
          if (uVar11 <= uVar16) break;
          if (((((uVar16 != uVar19) &&
                (lVar6 = *(longlong *)(self->field_0x20 + uVar15 * 8),
                *(int *)(lVar6 + 4) == *(int *)(lVar5 + 4))) && (*(int *)(lVar6 + 8) == -1)) &&
              ((*(uint *)(lVar6 + 0xc) == uVar17 &&
               (*(int *)(lVar6 + 0x10) == *(int *)(lVar5 + 0x10))))) &&
             ((*(int *)(lVar6 + 0x14) == *(int *)(lVar5 + 0x14) &&
              (*(int *)(lVar6 + 0x18) == *(int *)(lVar5 + 0x18))))) {
            if (!bVar10) {
              IdentityRemap(self);
              bVar10 = true;
            }
            *(int *)(lVar5 + 0x30) = (int)uVar15;
            bVar20 = (int)uVar15 == *(int *)((longlong)&self->field_0x8 + 4);
            break;
          }
          uVar15 = (ulonglong)(uVar16 + 1);
        }
        if (bVar20) {
          *(undefined4 *)(lVar5 + 8) = 0xffffffff;
          *(uint *)(lVar5 + 0xc) = uVar17;
          if (*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar5 + 4) * 8) + 0xc)
              <= uVar17) {
            D3DXShader__CProgram__Error(self,*(CNode **)(lVar5 + 0x60),0xfa7,"array index out of bounds");
            return -0x7fffbffb;
          }
        }
      }
      bVar20 = true;
    }
LAB_18015ac97:
    uVar15 = (ulonglong)(uVar19 + 1);
  } while( true );
}

// ==========================================================================
// D3DXShader__CProgram__SimplifyBinary
// Address: 18015acdc   Size: 4241 bytes
// Mangled: ?SimplifyBinary@CProgram@D3DXShader@@AEAAJPEAVCInstruction@2@III@Z
// ==========================================================================
/* private: long __cdecl D3DXShader__CProgram__SimplifyBinary(class D3DXShader__CInstruction *
   __ptr64,unsigned int,unsigned int,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CProgram__SimplifyBinary
          (CProgram *self,CInstruction *param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint *puVar2;
  longlong lVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  uint uVar11;
  uint *puVar12;
  longlong lVar13;
  uint uVar14;
  longlong lVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  uint uVar21;
  uint uVar22;
  ulonglong uVar23;
  uint uVar24;
  uint uVar25;
  ulonglong uVar26;
  bool bVar27;
  double dVar28;
  double dVar29;
  int local_res10;
  uint local_res18;
  uint local_70 [4];
  undefined8 local_60;
  uint *local_58;
  
  lVar13 = self->field_0x20;
  uVar6 = *(uint *)param_1->pad_0x0;
  uVar18 = *(uint *)(*(longlong *)(lVar13 + (ulonglong)param_3 * 8) + 0x30);
  puVar10 = *(uint **)(lVar13 + (ulonglong)uVar18 * 8);
  uVar1 = *(uint *)(*(longlong *)(lVar13 + (ulonglong)param_4 * 8) + 0x30);
  puVar16 = *(uint **)(lVar13 + (ulonglong)param_2 * 8);
  puVar9 = *(uint **)(lVar13 + (ulonglong)uVar1 * 8);
  if ((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)puVar16[1] * 8) + 8) & 0x1001) != 1) {
    return 0;
  }
  uVar5 = *puVar16;
  uVar22 = *puVar9;
  uVar25 = *puVar10;
  uVar14 = uVar22 & 0x1f;
  uVar24 = uVar5 & 0x40;
  uVar21 = uVar25 & 0x1f;
  if (((uVar5 & 0xe000000) == 0) &&
     (((((uVar11 = uVar6 & 0xfff00000, uVar11 == 0x20000000 || (uVar11 == 0x20100000)) ||
        (uVar11 == 0x20400000)) || ((uVar11 == 0x20700000 || (uVar11 == 0x20800000)))) ||
      (uVar11 == 0x20900000)))) {
    uVar17 = uVar22 | *puVar10;
    uVar11 = 0x8000000;
    if ((((uVar17 & 0x8000000) != 0) || (uVar11 = 0x4000000, (uVar17 & 0x4000000) != 0)) ||
       (uVar11 = 0x2000000, (uVar17 & 0x2000000) != 0)) {
      *puVar16 = uVar5 | uVar11;
    }
  }
  if ((((*puVar9 | *puVar10) & 0x40) != 0) &&
     (((((uVar5 = uVar6 & 0xfff00000, uVar5 == 0x20000000 || (uVar5 == 0x20100000)) ||
        (uVar5 == 0x20400000)) || ((uVar5 == 0x20500000 || (uVar5 == 0x20600000)))) ||
      ((uVar5 == 0x20700000 || ((uVar5 == 0x20800000 || (uVar5 == 0x20900000)))))))) {
    *puVar16 = *puVar16 | 0x40;
  }
  uVar5 = uVar6 & 0xfff00000;
  uVar19 = 0;
  if (uVar5 == 0x20000000) {
    uVar11 = uVar21 | 8;
    uVar5 = uVar25 & 8;
LAB_18015afdf:
    *puVar16 = *puVar16 | uVar11 & uVar14 | uVar5;
  }
  else {
    if (uVar5 == 0x20100000) {
      uVar11 = uVar21 | 4;
      uVar5 = uVar25 & 4;
      goto LAB_18015afdf;
    }
    if ((uVar5 == 0x20200000) || (uVar5 == 0x20300000)) {
      *puVar16 = *puVar16 | 0x17;
    }
    else if (uVar5 == 0x20400000) {
      uVar5 = uVar14 & uVar21 & 0xe;
LAB_18015afbc:
      *puVar16 = *puVar16 | uVar5;
    }
    else if (uVar5 == 0x20500000) {
      uVar5 = uVar14 & uVar21;
      uVar11 = uVar5 & 3 | *puVar16;
      *puVar16 = uVar11;
      if (((uVar5 & 4) != 0) || ((uVar5 & 8) != 0)) {
        uVar11 = uVar11 | 4;
        *puVar16 = uVar11;
      }
      if (((uVar25 & 4) != 0 && (uVar22 & 8) != 0) || ((uVar25 & 8) != 0 && (uVar22 & 4) != 0)) {
        uVar11 = uVar11 | 8;
        *puVar16 = uVar11;
      }
      if (puVar10 == puVar9) {
        *puVar16 = uVar11 | 4;
      }
      else if (((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)puVar10[1] * 8) + 8) & 2) ==
                0) || (puVar2 = *(uint **)(self->field_0x28 + (ulonglong)puVar10[0x12] * 8),
                      (*puVar2 & 0xfff00000) != 0x10100000)) {
        if (((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)puVar9[1] * 8) + 8) & 2) != 0)
           && (puVar2 = *(uint **)(self->field_0x28 + (ulonglong)puVar9[0x12] * 8),
              (*puVar2 & 0xfff00000) == 0x10100000)) {
          uVar5 = 0;
          if (puVar2[4] != 0) {
            puVar12 = *(uint **)(puVar2 + 6);
            do {
              if (*puVar12 == uVar1) break;
              uVar5 = uVar5 + 1;
              puVar12 = puVar12 + 1;
            } while (uVar5 < puVar2[4]);
          }
          if (uVar5 < puVar2[4]) {
            bVar27 = *(uint *)(*(longlong *)(puVar2 + 2) + (ulonglong)uVar5 * 4) == uVar18;
            goto LAB_18015afad;
          }
        }
      }
      else {
        uVar5 = 0;
        if (puVar2[4] != 0) {
          puVar12 = *(uint **)(puVar2 + 6);
          do {
            if (*puVar12 == uVar18) break;
            uVar5 = uVar5 + 1;
            puVar12 = puVar12 + 1;
          } while (uVar5 < puVar2[4]);
          if (uVar5 < puVar2[4]) {
            bVar27 = *(uint *)(*(longlong *)(puVar2 + 2) + (ulonglong)uVar5 * 4) == uVar1;
LAB_18015afad:
            if (bVar27) {
              *puVar16 = *puVar16 | 8;
            }
          }
        }
      }
    }
    else if (((uVar5 == 0x20700000) || (uVar5 == 0x20800000)) || (uVar5 == 0x20900000)) {
      uVar5 = uVar14 & uVar21;
      goto LAB_18015afbc;
    }
  }
  uVar5 = uVar1;
  local_58 = puVar16;
  if (uVar24 == 0) {
    if ((uVar25 & 4) == 0 || (uVar22 & 8) == 0) {
LAB_18015b059:
      if ((uVar25 & 8) != 0 && (uVar22 & 4) != 0) {
        if ((uVar6 & 0xfff00000) == 0x20000000) goto LAB_18015bd56;
        if ((uVar6 & 0xfff00000) == 0x20100000) goto LAB_18015bd3e;
      }
      goto LAB_18015b088;
    }
    uVar11 = uVar6 & 0xfff00000;
    if (uVar11 == 0x20000000) goto LAB_18015bd3e;
    if (uVar11 == 0x20100000) goto LAB_18015bd56;
    if (uVar11 != 0x20200000) {
      if (uVar11 != 0x20300000) goto LAB_18015b059;
      goto LAB_18015b02f;
    }
    goto LAB_18015b52f;
  }
LAB_18015b088:
  lVar13 = self->field_0x18;
  uVar11 = *(uint *)(*(longlong *)(lVar13 + (ulonglong)puVar10[1] * 8) + 8);
  uVar17 = uVar11 & 0x100;
  if (((uVar17 == 0) || (puVar10[2] != 0xffffffff)) ||
     (((*(uint *)(*(longlong *)(lVar13 + (ulonglong)puVar9[1] * 8) + 8) & 0x100) == 0 ||
      (puVar9[2] != 0xffffffff)))) {
    if (uVar24 != 0) {
LAB_18015b4cb:
      if (puVar10 == puVar9) {
        uVar21 = uVar6 & 0xfff00000;
        if ((uVar21 == 0x20000000) || (uVar21 == 0x20100000)) goto LAB_18015bd56;
        if (uVar21 == 0x20200000) {
          if (uVar24 != 0) {
            return 0;
          }
          goto LAB_18015b52f;
        }
        if (uVar21 != 0x20300000) {
          if ((uVar21 == 0x20500000) && ((uVar25 & 1) != 0)) goto LAB_18015bd56;
          goto LAB_18015b53d;
        }
        if (uVar24 != 0) {
          return 0;
        }
LAB_18015b02f:
        puVar16 = local_58;
        dVar28 = 1.0;
      }
      else {
LAB_18015b53d:
        if (uVar24 != 0) {
          return 0;
        }
        if ((uVar6 & 0xfff00000) == 0x20400000) {
          if (((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)puVar9[1] * 8) + 8) & 2) != 0)
             && (puVar2 = *(uint **)(self->field_0x28 + (ulonglong)puVar9[0x12] * 8),
                (*puVar2 & 0xfff00000) == 0x10100000)) {
            uVar5 = 0;
            if (puVar2[4] != 0) {
              puVar12 = *(uint **)(puVar2 + 6);
              do {
                if (*puVar12 == uVar1) break;
                uVar5 = uVar5 + 1;
                puVar12 = puVar12 + 1;
              } while (uVar5 < puVar2[4]);
            }
            if ((uVar5 < puVar2[4]) &&
               (uVar18 == *(uint *)(*(longlong *)(puVar2 + 2) + (ulonglong)uVar5 * 4)))
            goto LAB_18015b52f;
          }
          if (((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)puVar10[1] * 8) + 8) & 2) != 0
              ) && (puVar2 = *(uint **)(self->field_0x28 + (ulonglong)puVar10[0x12] * 8),
                   (*puVar2 & 0xfff00000) == 0x10100000)) {
            uVar5 = 0;
            if (puVar2[4] != 0) {
              puVar12 = *(uint **)(puVar2 + 6);
              do {
                if (*puVar12 == uVar18) break;
                uVar5 = uVar5 + 1;
                puVar12 = puVar12 + 1;
              } while (uVar5 < puVar2[4]);
            }
            if ((uVar5 < puVar2[4]) &&
               (uVar1 == *(uint *)(*(longlong *)(puVar2 + 2) + (ulonglong)uVar5 * 4)))
            goto LAB_18015b52f;
          }
          lVar13 = self->field_0x18;
          for (uVar22 = 0; uVar22 < 8; uVar22 = uVar22 + 1) {
            uVar25 = 0;
            uVar5 = 0;
            if ((uVar22 & 4) == 0) {
              uVar14 = uVar18;
              uVar21 = uVar1;
            }
            else {
              uVar14 = uVar1;
              uVar21 = uVar18;
            }
            if ((uVar22 & 2) == 0) {
LAB_18015b6ac:
              lVar15 = *(longlong *)(self->field_0x20 + (ulonglong)uVar14 * 8);
              if (((*(byte *)(*(longlong *)(lVar13 + (ulonglong)*(uint *)(lVar15 + 4) * 8) + 8) & 2)
                   != 0) &&
                 (puVar2 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar15 + 0x48) * 8),
                 (*puVar2 & 0xfff00000) == 0x20400000)) {
                for (uVar24 = 0; uVar24 < puVar2[4]; uVar24 = uVar24 + 1) {
                  uVar20 = (ulonglong)uVar24;
                  if (uVar14 == *(uint *)(*(longlong *)(puVar2 + 6) + uVar20 * 4)) {
                    lVar13 = *(longlong *)(puVar2 + 2);
                    if ((uVar22 & 1) == 0) {
                      uVar5 = *(uint *)(lVar13 + (ulonglong)(uVar24 + puVar2[4]) * 4);
                      uVar14 = *(uint *)(lVar13 + uVar20 * 4);
                    }
                    else {
                      uVar5 = *(uint *)(lVar13 + uVar20 * 4);
                      uVar14 = *(uint *)(lVar13 + (ulonglong)(uVar24 + puVar2[4]) * 4);
                    }
                    uVar25 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar5 * 8) + 0x30
                                      );
                    uVar5 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar14 * 8) + 0x30
                                     );
                    break;
                  }
                }
                lVar13 = self->field_0x18;
                if ((uVar22 & 2) == 0) {
                  lVar15 = *(longlong *)(self->field_0x20 + (ulonglong)uVar25 * 8);
                  if (((*(byte *)(*(longlong *)(lVar13 + (ulonglong)*(uint *)(lVar15 + 4) * 8) + 8)
                       & 2) == 0) ||
                     (puVar2 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar15 + 0x48) * 8
                                         ), (*puVar2 & 0xfff00000) != 0x10100000))
                  goto LAB_18015b7ae;
                  for (uVar14 = 0; uVar14 < puVar2[4]; uVar14 = uVar14 + 1) {
                    if (uVar25 == *(uint *)(*(longlong *)(puVar2 + 6) + (ulonglong)uVar14 * 4)) {
                      uVar25 = *(uint *)(*(longlong *)
                                          (self->field_0x20 +
                                          (ulonglong)
                                          *(uint *)(*(longlong *)(puVar2 + 2) +
                                                   (ulonglong)uVar14 * 4) * 8) + 0x30);
                      break;
                    }
                  }
                }
                if (uVar21 == uVar25) goto LAB_18015bd3e;
              }
            }
            else {
              lVar15 = *(longlong *)(self->field_0x20 + (ulonglong)uVar21 * 8);
              if (((*(byte *)(*(longlong *)(lVar13 + (ulonglong)*(uint *)(lVar15 + 4) * 8) + 8) & 2)
                   != 0) &&
                 (puVar2 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar15 + 0x48) * 8),
                 (*puVar2 & 0xfff00000) == 0x10100000)) {
                for (uVar24 = 0; uVar24 < puVar2[4]; uVar24 = uVar24 + 1) {
                  if (uVar21 == *(uint *)(*(longlong *)(puVar2 + 6) + (ulonglong)uVar24 * 4)) {
                    uVar21 = *(uint *)(*(longlong *)
                                        (self->field_0x20 +
                                        (ulonglong)
                                        *(uint *)(*(longlong *)(puVar2 + 2) + (ulonglong)uVar24 * 4)
                                        * 8) + 0x30);
                    break;
                  }
                }
                goto LAB_18015b6ac;
              }
            }
LAB_18015b7ae:
          }
        }
        else if ((uVar6 & 0xfff00000) == 0x20500000) {
          local_70[0] = uVar18;
          local_70[1] = uVar1;
          local_60 = 0;
          local_70[2] = 0;
          local_70[3] = 0;
          for (uVar5 = 0; uVar5 < 2; uVar5 = uVar5 + 1) {
            lVar13 = self->field_0x20;
            lVar15 = self->field_0x18;
            uVar22 = local_70[uVar5];
            while (lVar3 = *(longlong *)(lVar13 + (ulonglong)uVar22 * 8),
                  (*(byte *)(*(longlong *)(lVar15 + (ulonglong)*(uint *)(lVar3 + 4) * 8) + 8) & 2)
                  != 0) {
              puVar2 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar3 + 0x48) * 8);
              if ((*puVar2 & 0xfff00000) == 0x10100000) {
                local_70[(ulonglong)uVar5 + 4] = (uint)(local_70[(ulonglong)uVar5 + 4] == 0);
              }
              else {
                if ((*puVar2 & 0xfff00000) != 0x10300000) break;
                local_70[(ulonglong)uVar5 + 2] = (uint)(local_70[(ulonglong)uVar5 + 2] == 0);
              }
              uVar25 = 0;
              while( true ) {
                if (puVar2[4] <= uVar25) {
                  return -0x7fffbffb;
                }
                if (*(uint *)(*(longlong *)(puVar2 + 6) + (ulonglong)uVar25 * 4) == uVar22) break;
                uVar25 = uVar25 + 1;
              }
              uVar22 = *(uint *)(*(longlong *)(puVar2 + 2) + (ulonglong)uVar25 * 4);
            }
            local_70[uVar5] = uVar22;
          }
          if (local_70[0] == local_70[1]) {
            if (local_70[2] != local_70[3]) {
              if ((int)local_60 != GhidraSub((void *)&(local_60), 4, 4)) {
                dVar28 = -1.0;
                goto LAB_18015b037;
              }
              goto LAB_18015b02f;
            }
          }
        }
        else if ((((uVar6 & 0xfff00000) == 0x20200000) &&
                 (lVar13 = *(longlong *)(self->field_0x20 + (ulonglong)uVar18 * 8),
                 (uVar22 & 1) != 0 &&
                 (*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar13 + 4) * 8) +
                           8) & 2) != 0)) &&
                (puVar2 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar13 + 0x48) * 8),
                (*puVar2 & 0xfff00000) == 0x10100000)) {
          uVar22 = 0;
          if (puVar2[4] != 0) {
            puVar12 = *(uint **)(puVar2 + 6);
            do {
              if (*puVar12 == uVar18) break;
              uVar22 = uVar22 + 1;
              puVar12 = puVar12 + 1;
            } while (uVar22 < puVar2[4]);
          }
          if (*(uint *)(*(longlong *)(puVar2 + 2) + (ulonglong)uVar22 * 4) == uVar1)
          goto LAB_18015bd3e;
        }
        lVar13 = *(longlong *)(self->field_0x20 + (ulonglong)uVar18 * 8);
        if ((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar13 + 4) * 8) + 8) &
            2) == 0) {
          return 0;
        }
        lVar15 = *(longlong *)(self->field_0x20 + (ulonglong)uVar1 * 8);
        if ((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar15 + 4) * 8) + 8) &
            2) == 0) {
          return 0;
        }
        if ((((uVar6 & 0xfff00000) != 0x20500000) && ((uVar6 & 0xfff00000) != 0x20200000)) &&
           ((uVar6 & 0xfff00000) != 0x20300000)) {
          return 0;
        }
        puVar2 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar13 + 0x48) * 8);
        puVar12 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar15 + 0x48) * 8);
        if (((*puVar2 & 0xfff00000) == 0x10100000) && ((*puVar12 & 0xfff00000) == 0x10100000)) {
          uVar5 = 0;
          if (*(int *)&param_1->field_0x10 != 0) {
            puVar10 = (uint *)param_1->field_0x18;
            do {
              if (param_2 == *puVar10) break;
              uVar5 = uVar5 + 1;
              puVar10 = puVar10 + 1;
            } while (uVar5 < *(uint *)&param_1->field_0x10);
          }
          uVar22 = 0;
          if (puVar2[4] != 0) {
            puVar10 = *(uint **)(puVar2 + 6);
            do {
              if (uVar18 == *puVar10) break;
              uVar22 = uVar22 + 1;
              puVar10 = puVar10 + 1;
            } while (uVar22 < puVar2[4]);
          }
          if (puVar12[4] != 0) {
            puVar10 = *(uint **)(puVar12 + 6);
            do {
              if (uVar1 == *puVar10) break;
              uVar18 = (int)uVar19 + 1;
              uVar19 = (ulonglong)uVar18;
              puVar10 = puVar10 + 1;
            } while (uVar18 < puVar12[4]);
          }
          if ((uVar6 & 0xfff00000) == 0x20500000) {
            uVar6 = *(uint *)(*(longlong *)(puVar2 + 2) + (ulonglong)uVar22 * 4);
            uVar18 = *(uint *)(*(longlong *)(puVar12 + 2) + uVar19 * 4);
          }
          else {
            uVar6 = *(uint *)(*(longlong *)(puVar12 + 2) + uVar19 * 4);
            uVar18 = *(uint *)(*(longlong *)(puVar2 + 2) + (ulonglong)uVar22 * 4);
          }
          *(undefined4 *)(param_1->field_0x8 + (ulonglong)uVar5 * 4) =
               *(undefined4 *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar6 * 8) + 0x30);
          *(undefined4 *)
           (param_1->field_0x8 + (ulonglong)(*(int *)&param_1->field_0x10 + uVar5) * 4) =
               *(undefined4 *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar18 * 8) + 0x30);
          return 0;
        }
        if ((uVar6 & 0xfff00000) != 0x20500000) {
          return 0;
        }
        if ((uVar18 == uVar1) &&
           (puVar2 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar13 + 0x48) * 8),
           ((*puVar2 & 0xfff00000) + 0xefd00000 & 0xffbfffff) == 0)) {
          uVar6 = 0;
          if (puVar2[4] != 0) {
            puVar12 = *(uint **)(puVar2 + 6);
            do {
              if (*puVar12 == uVar18) break;
              uVar6 = uVar6 + 1;
              puVar12 = puVar12 + 1;
            } while (uVar6 < puVar2[4]);
          }
          lVar13 = *(longlong *)
                    (self->field_0x20 +
                    (ulonglong)*(uint *)(*(longlong *)(puVar2 + 2) + (ulonglong)uVar6 * 4) * 8);
          if (((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar13 + 4) * 8) + 8
                         ) & 2) != 0) && (*(int *)(lVar13 + 8) == -1)) {
            puVar12 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar13 + 0x48) * 8);
            if ((((*puVar12 & 0xfff00000) + 0xefd00000 & 0xffbfffff) == 0) &&
               ((*puVar2 & 0xfff00000) != (*puVar12 & 0xfff00000))) {
              uVar18 = 0;
              if (puVar12[4] != 0) {
                lVar13 = *(longlong *)(puVar12 + 6);
                do {
                  *(undefined4 *)(lVar13 + (ulonglong)uVar18 * 4) =
                       *(undefined4 *)(*(longlong *)(puVar2 + 2) + (ulonglong)uVar6 * 4);
                  lVar13 = *(longlong *)(puVar12 + 6);
                  if (*(int *)(lVar13 + (ulonglong)uVar18 * 4) != 0) break;
                  uVar18 = uVar18 + 1;
                } while (uVar18 < puVar12[4]);
              }
              uVar6 = *(uint *)(*(longlong *)(puVar12 + 2) + (ulonglong)uVar18 * 4);
              goto LAB_18015b324;
            }
          }
        }
        uVar6 = *puVar10;
        if ((uVar6 & 1) != 0) {
          iVar7 = MulSequence(self,uVar18,uVar1);
          uVar5 = uVar1;
          if (iVar7 != 0) goto LAB_18015bd3e;
        }
        uVar5 = *puVar9;
        if ((uVar5 & 1) != 0) {
          iVar7 = MulSequence(self,uVar1,uVar18);
          if (iVar7 != 0) goto LAB_18015bd56;
        }
        uVar22 = puVar16[5];
        uVar23 = uVar19 & 0xffffffff;
        local_res18 = puVar16[6];
        uVar20 = uVar19 & 0xffffffff;
        local_res10 = 1;
        iVar7 = 1;
        if (uVar22 == 0xffffffff) {
          return 0;
        }
        lVar13 = self->field_0x20;
        lVar15 = self->field_0x28;
        do {
          uVar26 = uVar19 & 0xffffffff;
          local_60 = *(longlong *)
                      (lVar15 + (ulonglong)
                                *(uint *)(*(longlong *)(lVar13 + (ulonglong)uVar22 * 8) + 0x48) * 8)
          ;
          if ((uint)uVar19 < *(uint *)(local_60 + 0x10)) {
            puVar10 = *(uint **)(local_60 + 0x18);
            do {
              if (*puVar10 == uVar22) break;
              uVar25 = (int)uVar26 + 1;
              uVar26 = (ulonglong)uVar25;
              puVar10 = puVar10 + 1;
            } while (uVar25 < *(uint *)(local_60 + 0x10));
          }
          if ((uVar6 & 1) != 0) {
            uVar25 = *(uint *)(*(longlong *)(local_60 + 8) + uVar26 * 4);
            uVar21 = MulSequence(self,uVar18,uVar25);
            if ((local_res18 & uVar21) != 0) {
              uVar23 = 1;
            }
            if ((local_res18 == 0) && (iVar8 = MulSequence(self,uVar25,uVar18), iVar8 != 0)) {
              uVar23 = 1;
              local_res10 = (int)uVar19;
            }
          }
          if ((uVar5 & 1) != 0) {
            uVar25 = *(uint *)(*(longlong *)(local_60 + 8) + uVar26 * 4);
            uVar21 = MulSequence(self,uVar1,uVar25);
            uVar20 = uVar20 & 0xffffffff;
            if ((local_res18 & uVar21) != 0) {
              uVar20 = 1;
            }
            if ((local_res18 == 0) && (iVar8 = MulSequence(self,uVar25,uVar1), iVar8 != 0)) {
              uVar20 = 1;
              iVar7 = (int)uVar19;
            }
          }
          lVar15 = self->field_0x28;
          lVar13 = *(longlong *)(self->field_0x20 + (ulonglong)uVar22 * 8);
          uVar22 = *(uint *)(lVar13 + 0x14);
          local_res18 = *(uint *)(lVar13 + 0x18);
          lVar13 = self->field_0x20;
        } while (uVar22 != 0xffffffff);
        puVar16 = local_58;
        if ((int)uVar23 == 0) {
          if ((int)uVar20 == 0) {
            return 0;
          }
          if (iVar7 != 0) {
LAB_18015bd56:
            puVar16[0xc] = uVar18;
            return 0;
          }
        }
        else if (local_res10 != (int)uVar19) {
          if ((int)uVar20 == 0) {
            uVar5 = uVar1;
LAB_18015bd3e:
            puVar16[0xc] = uVar5;
            return 0;
          }
          if (iVar7 != 0) goto LAB_18015b02f;
        }
LAB_18015b52f:
        puVar16 = local_58;
        dVar28 = 0.0;
      }
      goto LAB_18015b037;
    }
    if ((uVar17 == 0) || (puVar10[2] != 0xffffffff)) {
      if (((*(uint *)(*(longlong *)(lVar13 + (ulonglong)puVar9[1] * 8) + 8) & 0x100) != 0) &&
         (puVar9[2] == 0xffffffff)) {
        if ((uVar11 & 0x100) != 0) goto LAB_18015b1d2;
        goto LAB_18015b1e2;
      }
      goto LAB_18015b4cb;
    }
LAB_18015b1d2:
    if (puVar10[2] == 0xffffffff) {
      dVar29 = *(double *)(puVar10 + 8);
      uVar21 = uVar14;
    }
    else {
LAB_18015b1e2:
      dVar29 = *(double *)(puVar9 + 8);
      uVar5 = uVar18;
    }
    uVar6 = uVar6 & 0xfff00000;
    if (uVar6 == 0x20000000) {
      if ((dVar29 < 1.0) || ((uVar21 & 1) == 0)) {
        if (0.0 < dVar29) {
          return 0;
        }
        if ((uVar21 & 4) == 0) {
          return 0;
        }
LAB_18015b4bf:
        dVar28 = dVar29;
        goto LAB_18015b037;
      }
LAB_18015b4a0:
      puVar16[0xc] = uVar5;
      goto LAB_18015bd5c;
    }
    if (uVar6 == 0x20100000) {
      if ((1.0 <= dVar29) && ((uVar21 & 1) != 0)) goto LAB_18015b4bf;
      if (0.0 < dVar29) {
        return 0;
      }
      bVar4 = (byte)uVar21 & 4;
LAB_18015b3d5:
      if (bVar4 == 0) {
        return 0;
      }
      goto LAB_18015b4a0;
    }
    if (uVar6 == 0x20200000) {
      dVar28 = 0.0;
      if (uVar5 == uVar1) {
        if ((dVar29 < 0.0) && ((uVar21 & 4) != 0)) goto LAB_18015b02f;
        if (((dVar29 < 0.0) || ((uVar21 & 8) == 0)) && ((dVar29 < 1.0 || ((uVar21 & 1) == 0)))) {
          bVar27 = dVar29 == 0.0;
LAB_18015b3c7:
          if (__builtin_isnan(dVar29)) {
            return 0;
          }
          if (!bVar27) {
            return 0;
          }
          bVar4 = (byte)uVar21 & 1;
          goto LAB_18015b3d5;
        }
      }
      else if ((0.0 < dVar29) || ((uVar21 & 4) == 0)) {
        if ((0.0 < dVar29) && ((uVar21 & 8) != 0)) goto LAB_18015b02f;
        if (dVar29 <= 1.0) {
          return 0;
        }
LAB_18015b453:
        dVar28 = 1.0;
        if ((uVar21 & 1) == 0) {
          return 0;
        }
      }
      goto LAB_18015b037;
    }
    if (uVar6 == 0x20300000) {
      dVar28 = 0.0;
      if (uVar5 == uVar1) {
        if ((0.0 <= dVar29) || ((uVar21 & 4) == 0)) {
          if ((dVar29 < 0.0) || ((uVar21 & 8) == 0)) {
            if (dVar29 < 1.0) {
              return 0;
            }
            goto LAB_18015b453;
          }
          goto LAB_18015b02f;
        }
        goto LAB_18015b037;
      }
      if ((0.0 < dVar29) || ((uVar21 & 4) == 0)) {
        if (((dVar29 <= 0.0) || ((uVar21 & 8) == 0)) && ((dVar29 <= 1.0 || ((uVar21 & 1) == 0)))) {
          bVar27 = dVar29 == 1.0;
          goto LAB_18015b3c7;
        }
        goto LAB_18015b037;
      }
      goto LAB_18015b02f;
    }
    if (uVar6 == 0x20400000) {
      if (dVar29 != 0.0) {
        return 0;
      }
      goto LAB_18015b4a0;
    }
    if (uVar6 != 0x20500000) {
      if (uVar6 != 0x20600000) {
        return 0;
      }
      dVar28 = 0.0;
      if (dVar29 != 0.0) {
        return 0;
      }
      if (uVar5 != uVar18) {
        return 0;
      }
      goto LAB_18015b037;
    }
    dVar28 = 0.0;
    if (dVar29 == 0.0) goto LAB_18015b037;
    if (dVar29 == 1.0) goto LAB_18015b4a0;
    if (dVar29 != 0.5) {
      return 0;
    }
    lVar13 = *(longlong *)(self->field_0x20 + (ulonglong)uVar5 * 8);
    if ((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar13 + 4) * 8) + 8) & 2)
        == 0) {
      return 0;
    }
    puVar10 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar13 + 0x48) * 8);
    if ((*puVar10 & 0xfff00000) != 0x20400000) {
      return 0;
    }
    if (puVar10[4] != 0) {
      puVar9 = *(uint **)(puVar10 + 6);
      do {
        if (*puVar9 == uVar5) break;
        uVar6 = (int)uVar19 + 1;
        uVar19 = (ulonglong)uVar6;
        puVar9 = puVar9 + 1;
      } while (uVar6 < puVar10[4]);
    }
    if (puVar10[4] <= (uint)uVar19) {
      return 0;
    }
    if (*(int *)(*(longlong *)(puVar10 + 2) + uVar19 * 4) !=
        *(int *)(*(longlong *)(puVar10 + 2) + (ulonglong)(puVar10[4] + (uint)uVar19) * 4)) {
      return 0;
    }
    uVar6 = *(uint *)(*(longlong *)(puVar10 + 2) + uVar19 * 4);
LAB_18015b324:
    uVar6 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar6 * 8) + 0x30);
  }
  else {
    dVar29 = *(double *)(puVar10 + 8);
    uVar6 = uVar6 & 0xfff00000;
    dVar28 = *(double *)(puVar9 + 8);
    if (uVar6 == 0x20000000) {
      if (dVar28 <= dVar29) {
        dVar29 = dVar28;
      }
      dVar28 = dVar29;
    }
    else {
      if (uVar6 != 0x20100000) {
        if (uVar6 == 0x20200000) {
          if (dVar28 <= dVar29) goto LAB_18015b52f;
          goto LAB_18015b02f;
        }
        if (uVar6 != 0x20300000) {
          if (uVar6 == 0x20400000) {
            dVar28 = dVar28 + dVar29;
          }
          else if (uVar6 == 0x20500000) {
            dVar28 = dVar28 * dVar29;
          }
          else {
            if (uVar6 != 0x20600000) {
              return 0;
            }
            dVar28 = (double)atan2(dVar29,dVar28);
          }
          goto LAB_18015b037;
        }
        if (dVar28 <= dVar29) goto LAB_18015b02f;
        goto LAB_18015b52f;
      }
      if (dVar28 <= dVar29) {
        dVar28 = dVar29;
      }
    }
LAB_18015b037:
    uVar6 = CBaseProgram__AddArgument((CBaseProgram *)self,*(uint *)&self->field_0x90,0,0,dVar28);
  }
  puVar16[0xc] = uVar6;
LAB_18015bd5c:
  return 0;
}

// ==========================================================================
// D3DXShader__CProgram__SimplifyDotProduct
// Address: 18015bd74   Size: 1597 bytes
// Mangled: ?SimplifyDotProduct@CProgram@D3DXShader@@AEAAJPEAVCInstruction@2@H@Z
// ==========================================================================
/* private: long __cdecl D3DXShader__CProgram__SimplifyDotProduct(class D3DXShader__CInstruction *
   __ptr64,int) __ptr64 */

long __thiscall
D3DXShader__CProgram__SimplifyDotProduct(CProgram *self,CInstruction *param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  byte *pbVar15;
  longlong lVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  longlong lVar20;
  uint uVar21;
  uint *puVar22;
  longlong lVar23;
  ulonglong uVar24;
  double dVar25;
  
  if ((*(uint *)param_1->pad_0x0 & 0xfff00000) != 0x50000000) {
    return 1;
  }
  lVar23 = self->field_0x20;
  puVar2 = *(uint **)(lVar23 + (ulonglong)*(uint *)param_1->field_0x18 * 8);
  if ((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)puVar2[1] * 8) + 8) & 0x1001) != 1) {
    return 1;
  }
  uVar10 = 0;
  lVar20 = 0;
  uVar11 = 0xe;
  uVar14 = *(uint *)param_1->pad_0x0 & 0xfffff;
  if (uVar14 != 0) {
    puVar22 = (uint *)param_1->field_0x8;
    puVar19 = puVar22;
    uVar17 = uVar10;
    do {
      pbVar15 = *(byte **)(lVar23 + (ulonglong)*puVar19 * 8);
      if (param_2 == 0) {
        uVar4 = puVar22[uVar17 + uVar14];
      }
      else {
        pbVar15 = *(byte **)(lVar23 + (ulonglong)*(uint *)(pbVar15 + 0x30) * 8);
        uVar4 = *(uint *)(*(longlong *)(lVar23 + (ulonglong)puVar22[uVar17 + uVar14] * 8) + 0x30);
      }
      pbVar3 = *(byte **)(lVar23 + (ulonglong)uVar4 * 8);
      if (((((*pbVar15 & 4) != 0) && ((*pbVar3 & 4) != 0)) ||
          (((*pbVar15 & 8) != 0 && ((*pbVar3 & 8) != 0)))) || (uVar4 = uVar10, pbVar15 == pbVar3)) {
        uVar4 = 4;
      }
      if ((((*pbVar15 & 4) != 0) && ((*pbVar3 & 8) != 0)) ||
         (((*pbVar15 & 8) != 0 && ((*pbVar3 & 4) != 0)))) {
        uVar4 = uVar4 | 8;
      }
      if (((*pbVar15 & 2) != 0) && ((*pbVar3 & 2) != 0)) {
        uVar4 = uVar4 | 2;
      }
      uVar11 = uVar11 & uVar4;
      uVar17 = uVar17 + 1;
      puVar19 = puVar19 + 1;
    } while (uVar17 < uVar14);
  }
  *puVar2 = *puVar2 | uVar11;
  if (param_2 != 0) {
    dVar25 = 0.0;
    uVar11 = uVar10;
    if (uVar14 != 0) {
      lVar23 = self->field_0x20;
      puVar22 = (uint *)param_1->field_0x8;
      uVar17 = uVar10;
      uVar4 = uVar10;
      uVar12 = 0xffffffff;
      do {
        uVar21 = *(uint *)(*(longlong *)(lVar23 + (ulonglong)*puVar22 * 8) + 0x30);
        lVar8 = *(longlong *)(lVar23 + (ulonglong)uVar21 * 8);
        uVar1 = *(uint *)(*(longlong *)
                           (lVar23 + (ulonglong)((uint *)param_1->field_0x8)[uVar4 + uVar14] * 8) +
                         0x30);
        lVar16 = *(longlong *)(lVar23 + (ulonglong)uVar1 * 8);
        if (((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar8 + 4) * 8) + 8) &
             0x100) == 0) || (uVar18 = 1, *(int *)(lVar8 + 8) != -1)) {
          uVar18 = uVar10;
        }
        if (((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar16 + 4) * 8) + 8)
             & 0x100) == 0) || (uVar5 = 1, *(int *)(lVar16 + 8) != -1)) {
          uVar5 = uVar10;
        }
        if (((uVar18 == 0) || (*(double *)(lVar8 + 0x20) != 0.0)) &&
           ((uVar5 == 0 || (*(double *)(lVar16 + 0x20) != 0.0)))) {
          if (uVar18 == 0) {
            if ((uVar5 == 0) || (*(double *)(lVar16 + 0x20) != 1.0)) break;
          }
          else {
            if (uVar5 != 0) {
              dVar25 = dVar25 + *(double *)(lVar16 + 0x20) * *(double *)(lVar8 + 0x20);
              goto LAB_18015bf5d;
            }
            if (*(double *)(lVar8 + 0x20) != 1.0) break;
            uVar21 = uVar1;
          }
          uVar17 = uVar17 + 1;
        }
        else {
LAB_18015bf5d:
          uVar11 = uVar11 + 1;
          uVar21 = uVar12;
        }
        uVar4 = uVar4 + 1;
        puVar22 = puVar22 + 1;
        uVar12 = uVar21;
      } while (uVar4 < uVar14);
      if (((uVar17 == 1) && (uVar14 - 1 == uVar11)) && (dVar25 == 0.0)) {
        *(undefined4 *)param_1->pad_0x0 = 0;
        puVar2[0xc] = uVar12;
        return 0;
      }
    }
    if (uVar14 == uVar11) {
      *(undefined4 *)param_1->pad_0x0 = 0;
      uVar10 = CBaseProgram__AddArgument((CBaseProgram *)self,*(uint *)&self->field_0x90,0,0,dVar25)
      ;
      puVar2[0xc] = uVar10;
      *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar10 * 8) + 0x30) = uVar10;
      return 0;
    }
  }
  uVar11 = uVar10;
  uVar17 = uVar14;
  if (uVar14 == 0) goto LAB_18015c103;
  puVar2 = (uint *)param_1->field_0x8;
  puVar22 = puVar2;
  uVar4 = uVar10;
  uVar12 = uVar10;
  uVar21 = uVar10;
  do {
    lVar23 = self->field_0x20;
    lVar8 = *(longlong *)(lVar23 + (ulonglong)*puVar22 * 8);
    if (param_2 == 0) {
      uVar1 = puVar2[uVar21 + uVar14];
    }
    else {
      lVar8 = *(longlong *)(lVar23 + (ulonglong)*(uint *)(lVar8 + 0x30) * 8);
      uVar1 = *(uint *)(*(longlong *)(lVar23 + (ulonglong)puVar2[uVar21 + uVar14] * 8) + 0x30);
    }
    lVar23 = *(longlong *)(lVar23 + (ulonglong)uVar1 * 8);
    if (((((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar8 + 4) * 8) + 8) &
           0x100) == 0) || (*(int *)(lVar8 + 8) != -1)) || (*(double *)(lVar8 + 0x20) != 0.0)) &&
       ((((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar23 + 4) * 8) + 8) &
          0x100) == 0 || (*(int *)(lVar23 + 8) != -1)) || (*(double *)(lVar23 + 0x20) != 0.0)))) {
      uVar4 = uVar4 + 1;
      uVar12 = uVar10;
    }
    else {
      uVar11 = uVar11 + 1;
      uVar12 = uVar12 + 1;
    }
    uVar21 = uVar21 + 1;
    puVar22 = puVar22 + 1;
  } while (uVar21 < uVar14);
  if (uVar11 != 0) {
    pbVar15 = self->pad_0x58 + 0x2c;
    if (uVar4 != 2) {
      if (uVar4 != 1) goto LAB_18015c160;
LAB_18015c17c:
      uVar24 = (ulonglong)uVar14;
      uVar7 = 0;
      lVar23 = lVar20;
      uVar11 = uVar14;
      do {
        lVar8 = param_1->field_0x8;
        uVar17 = *(uint *)(lVar8 + lVar23);
        if (param_2 == 0) {
          lVar16 = *(longlong *)(self->field_0x20 + (ulonglong)uVar17 * 8);
          lVar9 = *(longlong *)
                   (self->field_0x20 + (ulonglong)*(uint *)(lVar8 + (ulonglong)uVar11 * 4) * 8);
        }
        else {
          lVar9 = self->field_0x20;
          lVar16 = *(longlong *)
                    (lVar9 + (ulonglong)
                             *(uint *)(*(longlong *)(lVar9 + (ulonglong)uVar17 * 8) + 0x30) * 8);
          lVar9 = *(longlong *)
                   (lVar9 + (ulonglong)
                            *(uint *)(*(longlong *)
                                       (lVar9 + (ulonglong)*(uint *)(lVar8 + (ulonglong)uVar11 * 4)
                                                * 8) + 0x30) * 8);
        }
        uVar13 = uVar7;
        if (((((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar16 + 4) * 8) + 8
                         ) & 0x100) == 0) || (*(int *)(lVar16 + 8) != -1)) ||
            (*(double *)(lVar16 + 0x20) != 0.0)) &&
           ((((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar9 + 4) * 8) + 8)
              & 0x100) == 0 || (*(int *)(lVar9 + 8) != -1)) || (*(double *)(lVar9 + 0x20) != 0.0))))
        {
          uVar13 = (ulonglong)((int)uVar7 + 1);
          *(uint *)(lVar8 + uVar7 * 4) = uVar17;
          *(undefined4 *)(param_1->field_0x8 + (ulonglong)((int)uVar7 + uVar14) * 4) =
               *(undefined4 *)(param_1->field_0x8 + (ulonglong)uVar11 * 4);
        }
        uVar17 = (uint)uVar13;
        uVar11 = uVar11 + 1;
        lVar23 = lVar23 + 4;
        uVar24 = uVar24 - 1;
        uVar7 = uVar13;
      } while (uVar24 != 0);
      memcpy((void *)(param_1->field_0x8 + uVar13 * 4),
             (void *)(param_1->field_0x8 + (ulonglong)uVar14 * 4),uVar13 * 4);
      if (uVar17 == 1) {
        uVar11 = 0x20500001;
      }
      else {
        uVar11 = uVar17 & 0xfffff | 0x50000000;
      }
      *(uint *)param_1->pad_0x0 = uVar11;
      *(undefined4 *)&param_1->field_0x10 = 1;
      *(uint *)(param_1->pad_0x0 + 4) = uVar17 * 2;
      uVar11 = (uint)(uVar14 != uVar17);
      goto LAB_18015c103;
    }
    if ((*pbVar15 & 0x20) != 0) {
LAB_18015c160:
      if ((uVar11 == uVar12) || (((*pbVar15 & 4) == 0 && ((*pbVar15 & 2) == 0)))) {
        if (uVar4 == 0) {
          *(undefined4 *)param_1->pad_0x0 = 0;
          return 0;
        }
        goto LAB_18015c17c;
      }
    }
  }
  uVar11 = 0;
LAB_18015c103:
  if ((uVar17 < 2) || ((uVar17 == 2 && ((self->pad_0x58[0x2c] & 0x20) == 0)))) {
    uVar14 = uVar10;
    if (uVar17 != 0) {
      puVar2 = (uint *)param_1->field_0x8;
      puVar22 = puVar2;
      do {
        lVar23 = self->field_0x20;
        lVar8 = *(longlong *)(lVar23 + (ulonglong)*puVar22 * 8);
        if (param_2 == 0) {
          uVar4 = puVar2[uVar14 + uVar17];
        }
        else {
          lVar8 = *(longlong *)(lVar23 + (ulonglong)*(uint *)(lVar8 + 0x30) * 8);
          uVar4 = *(uint *)(*(longlong *)(lVar23 + (ulonglong)puVar2[uVar14 + uVar17] * 8) + 0x30);
        }
        lVar23 = *(longlong *)(lVar23 + (ulonglong)uVar4 * 8);
        if (((((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar8 + 4) * 8) + 8)
               & 0x100) == 0) || (*(int *)(lVar8 + 8) != -1)) || (*(double *)(lVar8 + 0x20) != 1.0))
           && ((((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar23 + 4) * 8) +
                           8) & 0x100) == 0 || (*(int *)(lVar23 + 8) != -1)) ||
               (*(double *)(lVar23 + 0x20) != 1.0)))) break;
        uVar14 = uVar14 + 1;
        puVar22 = puVar22 + 1;
      } while (uVar14 < uVar17);
    }
    if (uVar14 == uVar17) {
      if (uVar17 != 0) {
        do {
          puVar2 = (uint *)(param_1->field_0x8 + lVar20);
          uVar7 = (ulonglong)*puVar2;
          if (param_2 == 0) {
            lVar23 = *(longlong *)(self->field_0x20 + uVar7 * 8);
          }
          else {
            lVar23 = *(longlong *)
                      (self->field_0x20 +
                      (ulonglong)*(uint *)(*(longlong *)(self->field_0x20 + uVar7 * 8) + 0x30) * 8);
          }
          if ((((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar23 + 4) * 8) +
                          8) & 0x100) != 0) && (*(int *)(lVar23 + 8) == -1)) &&
             (*(double *)(lVar23 + 0x20) == 1.0)) {
            *puVar2 = *(uint *)(param_1->field_0x8 + (ulonglong)(uVar10 + uVar17) * 4);
          }
          uVar10 = uVar10 + 1;
          lVar20 = lVar20 + 4;
        } while (uVar10 < uVar17);
      }
      uVar6 = 0x20400001;
      if (uVar17 != 2) {
        uVar6 = 0x10000001;
      }
      *(undefined4 *)param_1->pad_0x0 = uVar6;
      *(uint *)(param_1->pad_0x0 + 4) = (uVar17 == 2) + 1;
      return 0;
    }
  }
  if (uVar11 == 0) {
    return 1;
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CProgram__SimplifyInstructions
// Address: 18015c3b8   Size: 3852 bytes
// Mangled: ?SimplifyInstructions@CProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CProgram__SimplifyInstructions(void) __ptr64 */

long __thiscall D3DXShader__CProgram__SimplifyInstructions(CProgram *self)

{
  int iVar1;
  CInstruction *this_00;
  __uint64 _Var2;
  CArgument *pCVar3;
  uint *puVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  bool bVar8;
  bool bVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  undefined4 uVar13;
  CInstruction *this_01;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  CD3DXNEW *pCVar21;
  longlong lVar22;
  ulonglong uVar23;
  uint uVar24;
  uint *puVar25;
  ulonglong uVar26;
  longlong lVar27;
  undefined8 uVar28;
  ulonglong uVar29;
  uint uVar30;
  undefined1 auStackY_b8[32];
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_74;
  int local_68 [4];
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStackY_b8;
  bVar8 = false;
  bVar9 = false;
  IdentityRemap(self);
  ReadWriteInfo(self);
  uVar29 = 0xffffffff;
  local_84 = 0;
  uVar26 = 0xffffffff;
  local_7c = 0xffffffff;
  local_80 = 0xffffffff;
  do {
    uVar23 = 0;
    if (*(uint *)&self->field_0x10 <= local_84) {
      if (bVar8) {
        RemapArguments(self);
      }
      return (uint)!bVar8;
    }
    this_00 = *(CInstruction **)(self->field_0x28 + (ulonglong)local_84 * 8);
    uVar14 = *(uint *)this_00->pad_0x0 & 0xfff00000;
    if (uVar14 != 0) {
      uVar24 = *(uint *)((longlong)&self->field_0x8 + 4);
      local_74 = 0;
      if (uVar14 == 0x11000000) {
        uVar14 = *(uint *)(this_00->pad_0x0 + 4);
        if (uVar14 != 0) {
          puVar25 = (uint *)this_00->field_0x8;
          local_74 = 0;
          do {
            if ((**(byte **)(self->field_0x20 +
                            (ulonglong)
                            *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)*puVar25 * 8) +
                                     0x30) * 8) & 4) == 0) break;
            local_74 = local_74 + 1;
            puVar25 = puVar25 + 1;
          } while (local_74 < uVar14);
        }
        if (local_74 == uVar14) {
          *(undefined8 *)this_00->pad_0x0 = 0;
          bVar8 = true;
          *(undefined4 *)&this_00->field_0x10 = 0;
          bVar9 = true;
        }
        goto LAB_18015cad4;
      }
      uVar10 = *(uint *)this_00->pad_0x0 & 0xf0000000;
      if (uVar10 == 0x10000000) {
        uVar14 = 0;
        while( true ) {
          uVar24 = *(uint *)&this_00->field_0x10;
          if (uVar24 <= (uint)uVar23) break;
          lVar27 = self->field_0x20;
          uVar24 = *(uint *)(this_00->field_0x18 + uVar23 * 4);
          uVar10 = *(uint *)(*(longlong *)
                              (lVar27 + (ulonglong)*(uint *)(this_00->field_0x8 + uVar23 * 4) * 8) +
                            0x30);
          if (((*(uint *)this_00->pad_0x0 & 0xfff00000) + 0xf0000000 & 0xffefffff) == 0) {
            puVar25 = *(uint **)(lVar27 + (ulonglong)uVar24 * 8);
            uVar11 = 0x2000000;
            puVar4 = *(uint **)(lVar27 + (ulonglong)uVar10 * 8);
            uVar30 = *puVar25;
            uVar15 = uVar30 | *puVar4;
            uVar16 = uVar15 & 0xe000000;
            if (((uVar15 & 0x2000000) == 0) && (uVar11 = 0x4000000, (uVar15 & 0x4000000) == 0)) {
              if ((uVar15 & 0x8000000) != 0) {
                uVar16 = 0x8000000;
              }
            }
            else {
              uVar16 = uVar11;
            }
            if (uVar16 != (uVar30 & 0xe000000)) {
              bVar9 = true;
              bVar8 = true;
              *puVar25 = uVar30 & 0xf1ffffff | uVar16;
            }
            if (((uVar16 != (*puVar4 & 0xe000000)) &&
                ((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)puVar4[1] * 8) + 8) & 2) !=
                 0)) && (puVar4[0x17] == 1)) {
              bVar9 = true;
              bVar8 = true;
              *puVar4 = *puVar4 & 0xf1ffffff | uVar16;
            }
          }
          lVar12 = SimplifyUnary(self,this_00,uVar24,uVar10);
          if (lVar12 < 0) {
            return lVar12;
          }
          uVar10 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar24 * 8) + 0x30);
          if (uVar10 == uVar24) {
            uVar14 = uVar14 + 1;
          }
          else {
            lVar27 = *(longlong *)(self->field_0x20 + (ulonglong)uVar10 * 8);
            if (*(int *)(lVar27 + 0x30) == -1) {
              *(uint *)(lVar27 + 0x30) = uVar10;
            }
          }
          uVar23 = (ulonglong)((uint)uVar23 + 1);
        }
        if (uVar14 != uVar24) {
          uVar14 = 0;
          uVar10 = 0;
          if (uVar24 == 0) {
LAB_18015c687:
            uVar24 = 0;
          }
          else {
            do {
              uVar26 = (ulonglong)uVar10;
              uVar24 = *(uint *)(this_00->field_0x18 + uVar26 * 4);
              lVar27 = *(longlong *)(self->field_0x20 + (ulonglong)uVar24 * 8);
              if (*(uint *)(lVar27 + 0x30) == uVar24) {
                uVar23 = (ulonglong)uVar14;
                *(uint *)(this_00->field_0x18 + uVar23 * 4) = uVar24;
                uVar14 = uVar14 + 1;
                *(undefined4 *)(this_00->field_0x8 + uVar23 * 4) =
                     *(undefined4 *)(this_00->field_0x8 + uVar26 * 4);
              }
              else {
                lVar22 = *(longlong *)(self->field_0x20 + (ulonglong)*(uint *)(lVar27 + 0x30) * 8);
                if (((*(byte *)(*(longlong *)
                                 (self->field_0x18 + (ulonglong)*(uint *)(lVar22 + 4) * 8) + 8) & 2)
                     != 0) && (*(longlong *)(lVar22 + 0x60) == 0)) {
                  *(undefined8 *)(lVar22 + 0x60) = *(undefined8 *)(lVar27 + 0x60);
                  *(undefined4 *)(lVar22 + 0x68) =
                       *(undefined4 *)
                        (*(longlong *)
                          (self->field_0x20 +
                          (ulonglong)*(uint *)(this_00->field_0x18 + uVar26 * 4) * 8) + 0x68);
                }
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(uint *)&this_00->field_0x10);
            if (uVar14 == 0) goto LAB_18015c687;
            uVar24 = (*(uint *)this_00->pad_0x0 ^ uVar14) & 0xfffff ^ *(uint *)this_00->pad_0x0;
          }
          *(uint *)this_00->pad_0x0 = uVar24;
          bVar8 = true;
          *(uint *)(this_00->pad_0x0 + 4) = uVar14;
          *(uint *)&this_00->field_0x10 = uVar14;
          bVar9 = true;
        }
        uVar26 = (ulonglong)local_80;
LAB_18015c69f:
      }
      else {
        if (uVar10 == 0x20000000) {
          uVar14 = 0;
          uVar29 = 0;
          bVar8 = bVar9;
          while( true ) {
            uVar10 = *(uint *)&this_00->field_0x10;
            uVar30 = (uint)uVar29;
            if (uVar10 <= uVar30) break;
            lVar27 = self->field_0x20;
            uVar16 = *(uint *)(this_00->field_0x18 + uVar29 * 4);
            uVar11 = *(uint *)(*(longlong *)
                                (lVar27 + (ulonglong)*(uint *)(this_00->field_0x8 + uVar29 * 4) * 8)
                              + 0x30);
            uVar10 = *(uint *)(*(longlong *)
                                (lVar27 + (ulonglong)
                                          *(uint *)(this_00->field_0x8 +
                                                   (ulonglong)(uVar10 + uVar30) * 4) * 8) + 0x30);
            if (((*(uint *)this_00->pad_0x0 & 0xfff00000) + 0xe0000000 & 0xffefffff) == 0) {
              puVar25 = *(uint **)(lVar27 + (ulonglong)uVar11 * 8);
              uVar20 = 0x8000000;
              puVar4 = *(uint **)(lVar27 + (ulonglong)uVar10 * 8);
              uVar15 = *puVar25;
              uVar17 = uVar15 | *puVar4;
              uVar18 = uVar17 & 0xe000000;
              if (((uVar17 & 0x8000000) == 0) && (uVar20 = 0x4000000, (uVar17 & 0x4000000) == 0)) {
                if ((uVar17 & 0x2000000) != 0) {
                  uVar18 = 0x2000000;
                }
              }
              else {
                uVar18 = uVar20;
              }
              uVar18 = uVar18 | **(uint **)(lVar27 + (ulonglong)uVar16 * 8) & 0xe000000;
              uVar20 = 0x2000000;
              if (((uVar18 & 0x2000000) == 0) && (uVar20 = 0x4000000, (uVar18 & 0x4000000) == 0)) {
                if ((uVar18 & 0x8000000) != 0) {
                  uVar18 = 0x8000000;
                }
              }
              else {
                uVar18 = uVar20;
              }
              if (((uVar18 != (uVar15 & 0xe000000)) &&
                  ((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)puVar25[1] * 8) + 8) & 2)
                   != 0)) && (puVar25[0x17] == 1)) {
                bVar8 = true;
                *puVar25 = uVar15 & 0xf1ffffff | uVar18;
              }
              if (((uVar18 != (*puVar4 & 0xe000000)) &&
                  ((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)puVar4[1] * 8) + 8) & 2)
                   != 0)) && (puVar4[0x17] == 1)) {
                bVar8 = true;
                *puVar4 = *puVar4 & 0xf1ffffff | uVar18;
              }
            }
            lVar12 = SimplifyBinary(self,this_00,uVar16,uVar11,uVar10);
            if (lVar12 < 0) {
              return lVar12;
            }
            uVar10 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar16 * 8) + 0x30);
            if (uVar10 == uVar16) {
              local_74 = uVar14 + 1;
              uVar14 = local_74;
            }
            else {
              lVar27 = *(longlong *)(self->field_0x20 + (ulonglong)uVar10 * 8);
              if (*(int *)(lVar27 + 0x30) == -1) {
                *(uint *)(lVar27 + 0x30) = uVar10;
              }
            }
            uVar29 = (ulonglong)(uVar30 + 1);
          }
          if (uVar14 == uVar10) {
            uVar26 = (ulonglong)local_80;
            uVar29 = (ulonglong)local_7c;
            bVar9 = bVar8;
            goto LAB_18015cad4;
          }
          pCVar21 = (CD3DXNEW *)0x0;
          uVar29 = 0;
          uVar30 = *(uint *)this_00->pad_0x0 & 0xfffff;
          if (uVar30 != 0) {
            puVar25 = (uint *)this_00->field_0x18;
            uVar26 = (ulonglong)uVar30;
            do {
              uVar16 = *puVar25;
              puVar25 = puVar25 + 1;
              _Var2 = *(__uint64 *)
                       (self->field_0x20 +
                       (ulonglong)
                       *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar16 * 8) + 0x30) * 8
                       );
              uVar16 = (uint)pCVar21 + 1;
              if (*(uint *)(_Var2 + 0x48) == local_84) {
                uVar16 = (uint)pCVar21;
              }
              pCVar21 = (CD3DXNEW *)(ulonglong)uVar16;
              uVar26 = uVar26 - 1;
            } while (uVar26 != 0);
            if (((uVar16 != 0) && (uVar16 != uVar10)) && (uVar14 == uVar10 - uVar16)) {
              uVar16 = uVar30 - uVar16;
              this_01 = CInstruction__operator_new(_Var2,pCVar21);
              uVar14 = 0;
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
              CInstruction__Initialize
                        (this_01,(*(uint *)this_00->pad_0x0 ^ uVar16) & 0xfffff ^
                                 *(uint *)this_00->pad_0x0,uVar16 * 2,uVar16,0);
              CInstruction__Instance(this_01,this_00);
              lVar27 = 0;
              do {
                lVar22 = *(longlong *)
                          (self->field_0x20 + (ulonglong)*(uint *)(lVar27 + this_00->field_0x18) * 8
                          );
                if (*(uint *)(*(longlong *)
                               (self->field_0x20 + (ulonglong)*(uint *)(lVar22 + 0x30) * 8) + 0x48)
                    == local_84) {
                  *(undefined4 *)(this_01->field_0x8 + uVar29 * 4) =
                       *(undefined4 *)(lVar27 + this_00->field_0x8);
                  *(undefined4 *)(this_01->field_0x8 + (ulonglong)(uVar16 + (int)uVar29) * 4) =
                       *(undefined4 *)(this_00->field_0x8 + (ulonglong)(uVar14 + uVar30) * 4);
                  *(undefined4 *)(this_01->field_0x18 + uVar29 * 4) =
                       *(undefined4 *)(lVar27 + this_00->field_0x18);
                  uVar29 = (ulonglong)((int)uVar29 + 1);
                }
                else {
                  *(undefined4 *)(lVar22 + 0x48) = 0xffffffff;
                }
                uVar14 = uVar14 + 1;
                lVar27 = lVar27 + 4;
              } while (uVar14 < uVar30);
              uVar14 = CInstruction__Initialize(this_00,this_01);
              CInstruction___scalar_deleting_destructor_(this_01,uVar14);
              if ((int)uVar14 < 0) {
                return uVar14;
              }
              uVar29 = (ulonglong)(local_74 == uVar16);
              uVar14 = local_74;
            }
          }
          if (uVar14 == 0) {
            for (uVar10 = 1; uVar10 < *(uint *)&this_00->field_0x10; uVar10 = uVar10 + 1) {
              lVar27 = self->field_0x20;
              if (*(int *)(*(longlong *)
                            (lVar27 + (ulonglong)
                                      *(uint *)(*(longlong *)
                                                 (lVar27 + (ulonglong)*(uint *)this_00->field_0x18 *
                                                           8) + 0x30) * 8) + 4) !=
                  *(int *)(*(longlong *)
                            (lVar27 + (ulonglong)
                                      *(uint *)(*(longlong *)
                                                 (lVar27 + (ulonglong)
                                                           ((uint *)this_00->field_0x18)[uVar10] * 8
                                                 ) + 0x30) * 8) + 4)) {
                uVar14 = *(uint *)&this_00->field_0x10;
                break;
              }
            }
          }
          if ((int)uVar29 == 0) {
            if (uVar14 != 0) {
              uVar14 = 0;
              if (*(int *)&this_00->field_0x10 != 0) {
                do {
                  uVar10 = *(uint *)(this_00->field_0x18 + (ulonglong)uVar14 * 4);
                  puVar25 = *(uint **)(self->field_0x20 + (ulonglong)uVar10 * 8);
                  if (puVar25[0xc] != uVar10) {
                    uVar30 = **(uint **)(self->field_0x20 + (ulonglong)puVar25[0xc] * 8) &
                             0xf1ffffff | *puVar25;
                    if (*puVar25 != uVar30) {
                      *puVar25 = uVar30;
                      bVar8 = true;
                    }
                    *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar10 * 8) + 0x30) =
                         uVar10;
                  }
                  uVar14 = uVar14 + 1;
                } while (uVar14 < *(uint *)&this_00->field_0x10);
              }
              uVar26 = (ulonglong)uVar24;
              uVar29 = uVar26;
              if (uVar24 < *(uint *)((longlong)&self->field_0x8 + 4)) {
                do {
                  uVar14 = (uint)uVar26;
                  pCVar3 = *(CArgument **)(self->field_0x20 + uVar26 * 8);
                  if (pCVar3 != (CArgument *)0x0) {
                    CArgument___scalar_deleting_destructor_(pCVar3,uVar14);
                  }
                  uVar24 = (uint)uVar29;
                  uVar26 = (ulonglong)(uVar14 + 1);
                } while (uVar14 + 1 < *(uint *)((longlong)&self->field_0x8 + 4));
              }
              goto LAB_18015cac2;
            }
            uVar14 = 0;
            if (*(int *)&this_00->field_0x10 != 0) {
              do {
                lVar27 = *(longlong *)
                          (self->field_0x20 +
                          (ulonglong)*(uint *)(this_00->field_0x18 + (ulonglong)uVar14 * 4) * 8);
                lVar22 = *(longlong *)(self->field_0x20 + (ulonglong)*(uint *)(lVar27 + 0x30) * 8);
                if (((*(byte *)(*(longlong *)
                                 (self->field_0x18 + (ulonglong)*(uint *)(lVar22 + 4) * 8) + 8) & 2)
                     != 0) && (*(longlong *)(lVar22 + 0x60) == 0)) {
                  *(undefined8 *)(lVar22 + 0x60) = *(undefined8 *)(lVar27 + 0x60);
                  *(undefined4 *)(lVar22 + 0x68) =
                       *(undefined4 *)
                        (*(longlong *)
                          (self->field_0x20 +
                          (ulonglong)*(uint *)(this_00->field_0x18 + (ulonglong)uVar14 * 4) * 8) +
                        0x68);
                }
                uVar14 = uVar14 + 1;
              } while (uVar14 < *(uint *)&this_00->field_0x10);
            }
            *(undefined8 *)this_00->pad_0x0 = 0;
            *(undefined4 *)&this_00->field_0x10 = 0;
          }
          bVar8 = true;
        }
        else {
          if (uVar10 != 0x30000000) {
            if (uVar14 != 0x50000000) {
              if (*(int *)this_00->pad_0x0 != 0x50100004) goto LAB_18015cad4;
              puVar25 = (uint *)this_00->field_0x8;
              lVar27 = self->field_0x18;
              local_68[3] = 1;
              local_68[0] = 1;
              lVar22 = self->field_0x20;
              lVar5 = *(longlong *)(lVar22 + (ulonglong)*puVar25 * 8);
              lVar6 = *(longlong *)(lVar22 + (ulonglong)puVar25[1] * 8);
              lVar7 = *(longlong *)(lVar22 + (ulonglong)puVar25[3] * 8);
              if (((*(uint *)(*(longlong *)(lVar27 + (ulonglong)*(uint *)(lVar5 + 4) * 8) + 8) &
                   0x100) == 0) || (*(int *)(lVar5 + 8) != -1)) {
                local_68[1] = -(uint)(*(int *)(*(longlong *)
                                                (lVar22 + (ulonglong)
                                                          *(uint *)(this_00->field_0x18 + 4) * 8) +
                                              0x5c) != 0);
LAB_18015d0b8:
                local_68[2] = -(uint)(*(int *)(*(longlong *)
                                                (lVar22 + (ulonglong)
                                                          *(uint *)(this_00->field_0x18 + 8) * 8) +
                                              0x5c) != 0);
                if ((local_68[1] == -1) || (local_68[2] == -1)) goto LAB_18015cad4;
              }
              else if (*(double *)(lVar5 + 0x20) <= 0.0) {
                local_68[1] = 0;
                local_68[2] = 0;
              }
              else {
                local_68[1] = 2;
                if (((*(uint *)(*(longlong *)(lVar27 + (ulonglong)*(uint *)(lVar6 + 4) * 8) + 8) &
                     0x100) == 0) || (*(int *)(lVar6 + 8) != -1)) goto LAB_18015d0b8;
                if (*(double *)(lVar6 + 0x20) <= 0.0) {
                  local_68[1] = 2;
                  local_68[2] = 0;
                }
                else {
                  if (((*(uint *)(*(longlong *)(lVar27 + (ulonglong)*(uint *)(lVar7 + 4) * 8) + 8) &
                       0x100) == 0) || (*(int *)(lVar7 + 8) != -1)) goto LAB_18015d0b8;
                  if (*(double *)(lVar7 + 0x20) == 0.0) {
                    local_68[1] = 2;
                    local_68[2] = 1;
                  }
                  else {
                    if (*(double *)(lVar7 + 0x20) != 1.0) goto LAB_18015d0b8;
                    local_68[1] = 2;
                    local_68[2] = 3;
                  }
                }
              }
              lVar27 = 4;
              do {
                iVar1 = *(int *)((longlong)local_68 + uVar23);
                if (iVar1 == 0) {
                  if ((int)uVar26 == -1) {
                    uVar14 = CBaseProgram__AddArgument
                                       ((CBaseProgram *)self,*(uint *)&self->field_0x90,0,0,0.0);
                    uVar26 = (ulonglong)uVar14;
                    *(uint *)(*(longlong *)(self->field_0x20 + uVar26 * 8) + 0x30) = uVar14;
                  }
                  *(int *)(*(longlong *)
                            (self->field_0x20 +
                            (ulonglong)*(uint *)(uVar23 + this_00->field_0x18) * 8) + 0x30) =
                       (int)uVar26;
                }
                else if (iVar1 == 1) {
                  if ((int)uVar29 == -1) {
                    uVar14 = CBaseProgram__AddArgument
                                       ((CBaseProgram *)self,*(uint *)&self->field_0x90,0,0,1.0);
                    uVar29 = (ulonglong)uVar14;
                    *(uint *)(*(longlong *)(self->field_0x20 + uVar29 * 8) + 0x30) = uVar14;
                  }
                  *(int *)(*(longlong *)
                            (self->field_0x20 +
                            (ulonglong)*(uint *)(uVar23 + this_00->field_0x18) * 8) + 0x30) =
                       (int)uVar29;
                }
                else {
                  if (iVar1 == 2) {
                    lVar22 = *(longlong *)
                              (self->field_0x20 +
                              (ulonglong)*(uint *)(uVar23 + this_00->field_0x18) * 8);
                    uVar13 = *(undefined4 *)this_00->field_0x8;
                  }
                  else {
                    if (iVar1 != 3) goto LAB_18015d1c4;
                    lVar22 = *(longlong *)
                              (self->field_0x20 +
                              (ulonglong)*(uint *)(uVar23 + this_00->field_0x18) * 8);
                    uVar13 = *(undefined4 *)(this_00->field_0x8 + 4);
                  }
                  *(undefined4 *)(lVar22 + 0x30) = uVar13;
                }
LAB_18015d1c4:
                lVar22 = *(longlong *)
                          (self->field_0x20 + (ulonglong)*(uint *)(uVar23 + this_00->field_0x18) * 8
                          );
                lVar5 = *(longlong *)(self->field_0x20 + (ulonglong)*(uint *)(lVar22 + 0x30) * 8);
                if (((*(byte *)(*(longlong *)
                                 (self->field_0x18 + (ulonglong)*(uint *)(lVar5 + 4) * 8) + 8) & 2)
                     != 0) && (*(longlong *)(lVar5 + 0x60) == 0)) {
                  *(undefined8 *)(lVar5 + 0x60) = *(undefined8 *)(lVar22 + 0x60);
                  *(undefined4 *)(lVar5 + 0x68) =
                       *(undefined4 *)
                        (*(longlong *)
                          (self->field_0x20 + (ulonglong)*(uint *)(uVar23 + this_00->field_0x18) * 8
                          ) + 0x68);
                }
                uVar23 = uVar23 + 4;
                lVar27 = lVar27 + -1;
              } while (lVar27 != 0);
              local_7c = (uint)uVar29;
              bVar8 = true;
              local_80 = (uint)uVar26;
              *(undefined8 *)this_00->pad_0x0 = 0;
              *(undefined4 *)&this_00->field_0x10 = 0;
              bVar9 = true;
              goto LAB_18015c69f;
            }
            lVar12 = SimplifyDotProduct(self,this_00,1);
            if (lVar12 < 0) {
              return lVar12;
            }
            if (lVar12 != 1) {
              bVar8 = true;
            }
            lVar27 = *(longlong *)(self->field_0x20 + (ulonglong)*(uint *)this_00->field_0x18 * 8);
            bVar9 = bVar8;
            if (*(uint *)(lVar27 + 0x30) != *(uint *)this_00->field_0x18) {
              lVar22 = *(longlong *)(self->field_0x20 + (ulonglong)*(uint *)(lVar27 + 0x30) * 8);
              if (((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar22 + 4) * 8)
                             + 8) & 2) != 0) && (*(longlong *)(lVar22 + 0x60) == 0)) {
                *(undefined8 *)(lVar22 + 0x60) = *(undefined8 *)(lVar27 + 0x60);
                *(undefined4 *)(lVar22 + 0x68) =
                     *(undefined4 *)
                      (*(longlong *)(self->field_0x20 + (ulonglong)*(uint *)this_00->field_0x18 * 8)
                      + 0x68);
              }
              *(undefined8 *)this_00->pad_0x0 = 0;
              *(undefined4 *)&this_00->field_0x10 = 0;
            }
            goto LAB_18015cad4;
          }
          uVar14 = 0;
          bVar8 = bVar9;
          while( true ) {
            uVar30 = 1;
            uVar10 = *(uint *)&this_00->field_0x10;
            uVar16 = (uint)uVar23;
            if (uVar10 <= uVar16) break;
            lVar27 = this_00->field_0x8;
            lVar22 = self->field_0x20;
            uVar30 = *(uint *)(this_00->field_0x18 + uVar23 * 4);
            uVar11 = *(uint *)(*(longlong *)(lVar22 + (ulonglong)*(uint *)(lVar27 + uVar23 * 4) * 8)
                              + 0x30);
            uVar15 = *(uint *)(*(longlong *)
                                (lVar22 + (ulonglong)
                                          *(uint *)(lVar27 + (ulonglong)(uVar10 + uVar16) * 4) * 8)
                              + 0x30);
            uVar10 = *(uint *)(*(longlong *)
                                (lVar22 + (ulonglong)
                                          *(uint *)(lVar27 + (ulonglong)(uVar16 + uVar10 * 2) * 4) *
                                          8) + 0x30);
            if ((*(uint *)this_00->pad_0x0 & 0xfff00000) == 0x30000000) {
              puVar25 = *(uint **)(lVar22 + (ulonglong)uVar10 * 8);
              uVar17 = 0x8000000;
              puVar4 = *(uint **)(lVar22 + (ulonglong)uVar15 * 8);
              uVar18 = *puVar4;
              uVar19 = uVar18 | *puVar25;
              uVar20 = uVar19 & 0xe000000;
              if (((uVar19 & 0x8000000) == 0) && (uVar17 = 0x4000000, (uVar19 & 0x4000000) == 0)) {
                if ((uVar19 & 0x2000000) != 0) {
                  uVar20 = 0x2000000;
                }
              }
              else {
                uVar20 = uVar17;
              }
              uVar20 = uVar20 | **(uint **)(lVar22 + (ulonglong)uVar30 * 8) & 0xe000000;
              uVar17 = 0x2000000;
              if (((uVar20 & 0x2000000) == 0) && (uVar17 = 0x4000000, (uVar20 & 0x4000000) == 0)) {
                if ((uVar20 & 0x8000000) != 0) {
                  uVar20 = 0x8000000;
                }
              }
              else {
                uVar20 = uVar17;
              }
              if (((uVar20 != (uVar18 & 0xe000000)) &&
                  ((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)puVar4[1] * 8) + 8) & 2)
                   != 0)) && (puVar4[0x17] == 1)) {
                bVar8 = true;
                *puVar4 = uVar18 & 0xf1ffffff | uVar20;
              }
              if (((uVar20 != (*puVar25 & 0xe000000)) &&
                  ((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)puVar25[1] * 8) + 8) & 2)
                   != 0)) && (puVar25[0x17] == 1)) {
                bVar8 = true;
                *puVar25 = *puVar25 & 0xf1ffffff | uVar20;
              }
            }
            lVar12 = SimplifyTernary(self,this_00,uVar30,uVar11,uVar15,uVar10);
            if (lVar12 < 0) {
              return lVar12;
            }
            uVar10 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar30 * 8) + 0x30);
            if (uVar10 == uVar30) {
              uVar14 = uVar14 + 1;
            }
            else {
              lVar27 = *(longlong *)(self->field_0x20 + (ulonglong)uVar10 * 8);
              if (*(int *)(lVar27 + 0x30) == -1) {
                *(uint *)(lVar27 + 0x30) = uVar10;
              }
            }
            uVar23 = (ulonglong)(uVar16 + 1);
          }
          if (uVar14 != uVar10) {
            if (uVar14 == 0) {
              for (; uVar30 < uVar10; uVar30 = uVar30 + 1) {
                lVar27 = self->field_0x20;
                if (*(int *)(*(longlong *)
                              (lVar27 + (ulonglong)
                                        *(uint *)(*(longlong *)
                                                   (lVar27 + (ulonglong)*(uint *)this_00->field_0x18
                                                             * 8) + 0x30) * 8) + 4) !=
                    *(int *)(*(longlong *)
                              (lVar27 + (ulonglong)
                                        *(uint *)(*(longlong *)
                                                   (lVar27 + (ulonglong)
                                                             ((uint *)this_00->field_0x18)[uVar30] *
                                                             8) + 0x30) * 8) + 4)) {
                  uVar14 = uVar10;
                  break;
                }
              }
            }
            if (uVar14 != 0) {
              uVar14 = 0;
              if (*(int *)&this_00->field_0x10 != 0) {
                do {
                  uVar10 = *(uint *)(this_00->field_0x18 + (ulonglong)uVar14 * 4);
                  puVar25 = *(uint **)(self->field_0x20 + (ulonglong)uVar10 * 8);
                  if (puVar25[0xc] != uVar10) {
                    uVar30 = **(uint **)(self->field_0x20 + (ulonglong)puVar25[0xc] * 8) &
                             0xf1ffffff | *puVar25;
                    if (*puVar25 != uVar30) {
                      *puVar25 = uVar30;
                      bVar8 = true;
                    }
                    *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar10 * 8) + 0x30) =
                         uVar10;
                  }
                  uVar14 = uVar14 + 1;
                } while (uVar14 < *(uint *)&this_00->field_0x10);
              }
              if (uVar24 < *(uint *)((longlong)&self->field_0x8 + 4)) {
                uVar28 = 1;
                uVar14 = uVar24;
                do {
                  pCVar3 = *(CArgument **)(self->field_0x20 + (ulonglong)uVar14 * 8);
                  if (pCVar3 != (CArgument *)0x0) {
                    CArgument___scalar_deleting_destructor_(pCVar3,uVar14);
                  }
                  uVar14 = uVar14 + (int)uVar28;
                } while (uVar14 < *(uint *)((longlong)&self->field_0x8 + 4));
              }
LAB_18015cac2:
              uVar26 = (ulonglong)local_80;
              uVar29 = (ulonglong)local_7c;
              *(uint *)((longlong)&self->field_0x8 + 4) = uVar24;
              bVar9 = bVar8;
              goto LAB_18015cad4;
            }
            uVar14 = 0;
            if (*(int *)&this_00->field_0x10 != 0) {
              do {
                lVar27 = *(longlong *)
                          (self->field_0x20 +
                          (ulonglong)*(uint *)(this_00->field_0x18 + (ulonglong)uVar14 * 4) * 8);
                lVar22 = *(longlong *)(self->field_0x20 + (ulonglong)*(uint *)(lVar27 + 0x30) * 8);
                if (((*(byte *)(*(longlong *)
                                 (self->field_0x18 + (ulonglong)*(uint *)(lVar22 + 4) * 8) + 8) & 2)
                     != 0) && (*(longlong *)(lVar22 + 0x60) == 0)) {
                  *(undefined8 *)(lVar22 + 0x60) = *(undefined8 *)(lVar27 + 0x60);
                  *(undefined4 *)(lVar22 + 0x68) =
                       *(undefined4 *)
                        (*(longlong *)
                          (self->field_0x20 +
                          (ulonglong)*(uint *)(this_00->field_0x18 + (ulonglong)uVar14 * 4) * 8) +
                        0x68);
                }
                uVar14 = uVar14 + 1;
              } while (uVar14 < *(uint *)&this_00->field_0x10);
            }
            *(undefined8 *)this_00->pad_0x0 = 0;
            *(undefined4 *)&this_00->field_0x10 = 0;
            bVar8 = true;
          }
        }
        uVar26 = (ulonglong)local_80;
        uVar29 = (ulonglong)local_7c;
        bVar9 = bVar8;
      }
LAB_18015cad4:
      uVar14 = *(uint *)&this_00->field_0x10;
      if (uVar14 != 0) {
        uVar24 = 0;
        puVar25 = (uint *)this_00->field_0x18;
        do {
          puVar4 = *(uint **)(self->field_0x20 + (ulonglong)*puVar25 * 8);
          uVar10 = *puVar4;
          if (((uVar10 & 0x40) != 0) ||
             (((byte)uVar10 & 0xc) != 0xc ||
              (*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)puVar4[1] * 8) + 8) & 0x11028)
              != 0)) break;
          uVar24 = uVar24 + 1;
          puVar25 = puVar25 + 1;
        } while (uVar24 < uVar14);
        uVar29 = (ulonglong)local_7c;
        if (uVar24 == uVar14) {
          if ((int)uVar26 == -1) {
            local_80 = CBaseProgram__AddArgument
                                 ((CBaseProgram *)self,*(uint *)&self->field_0x90,0,0,0.0);
            uVar26 = (ulonglong)local_80;
            *(uint *)(*(longlong *)(self->field_0x20 + uVar26 * 8) + 0x30) = local_80;
          }
          uVar23 = 0;
          if (*(int *)&this_00->field_0x10 != 0) {
            do {
              uVar14 = (int)uVar23 + 1;
              *(int *)(*(longlong *)
                        (self->field_0x20 +
                        (ulonglong)*(uint *)(this_00->field_0x18 + uVar23 * 4) * 8) + 0x30) =
                   (int)uVar26;
              uVar23 = (ulonglong)uVar14;
            } while (uVar14 < *(uint *)&this_00->field_0x10);
          }
          *(undefined8 *)this_00->pad_0x0 = 0;
          bVar8 = true;
          *(undefined4 *)&this_00->field_0x10 = 0;
          bVar9 = true;
        }
      }
    }
    local_84 = local_84 + 1;
  } while( true );
}

// ==========================================================================
// D3DXShader__CProgram__SimplifyPredicates
// Address: 18015d2cc   Size: 1974 bytes
// Mangled: ?SimplifyPredicates@CProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CProgram__SimplifyPredicates(void) __ptr64 */

long __thiscall D3DXShader__CProgram__SimplifyPredicates(CProgram *self)

{
  uint *puVar1;
  longlong lVar2;
  byte *pbVar3;
  longlong lVar4;
  undefined4 *puVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  int iVar16;
  longlong lVar17;
  uint uVar18;
  uint uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  uint uVar23;
  uint local_res10;
  uint local_res18;
  uint local_res20;
  
  ReadWriteInfo(self);
  bVar7 = false;
  local_res18 = 0xffffffff;
  uVar13 = 0xffffffff;
  local_res10 = 0xffffffff;
  uVar22 = 0;
  local_res20 = 0;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      uVar12 = (uint)uVar22;
      puVar1 = *(uint **)(self->field_0x28 + uVar22 * 8);
      uVar9 = *puVar1;
      if (((uVar9 & 0xfff00000) != 0) && ((uVar9 & 0xf0000000) + 0xf0000000 < 0x30000001)) {
        uVar23 = 0;
        uVar9 = puVar1[1] / (uVar9 & 0xfffff);
        if (uVar9 != 0) {
          uVar12 = local_res18;
          do {
            uVar19 = puVar1[4];
            uVar18 = 0;
            uVar22 = 0;
            uVar15 = 0;
            if (uVar19 != 0) {
              do {
                lVar17 = self->field_0x20;
                iVar16 = (int)uVar22;
                uVar13 = *(uint *)(*(longlong *)(puVar1 + 2) +
                                  (ulonglong)(iVar16 + uVar19 * uVar23) * 4);
                lVar2 = *(longlong *)
                         (lVar17 + (ulonglong)*(uint *)(*(longlong *)(puVar1 + 6) + uVar22 * 4) * 8)
                ;
                if ((**(byte **)(lVar17 + (ulonglong)uVar13 * 8) & 1) != 0) {
                  uVar19 = *(uint *)(lVar2 + 0x14);
                  iVar10 = *(int *)(lVar2 + 0x18);
                  while( true ) {
                    uVar21 = (ulonglong)uVar19;
                    iVar16 = (int)uVar22;
                    if (uVar19 == 0xffffffff) break;
                    uVar15 = 0;
                    lVar17 = *(longlong *)
                              (self->field_0x28 +
                              (ulonglong)*(uint *)(*(longlong *)(lVar17 + uVar21 * 8) + 0x48) * 8);
                    if (*(int *)(lVar17 + 0x10) != 0) {
                      puVar14 = *(uint **)(lVar17 + 0x18);
                      do {
                        if (*puVar14 == uVar19) break;
                        uVar15 = uVar15 + 1;
                        puVar14 = puVar14 + 1;
                      } while (uVar15 < *(uint *)(lVar17 + 0x10));
                    }
                    if (iVar10 == 0) {
                      iVar10 = MulSequence(self,*(uint *)(*(longlong *)(lVar17 + 8) +
                                                         (ulonglong)uVar15 * 4),uVar13);
                      iVar16 = (int)uVar22;
                      if (iVar10 != 0) {
                        uVar11 = 0;
                        goto LAB_18015d457;
                      }
                    }
                    else {
                      iVar10 = MulSequence(self,uVar13,
                                           *(uint *)(*(longlong *)(lVar17 + 8) +
                                                    (ulonglong)uVar15 * 4));
                      iVar16 = (int)uVar22;
                      if (iVar10 != 0) {
                        uVar11 = 1;
LAB_18015d457:
                        *(undefined4 *)(lVar2 + 0x40) = uVar11;
                        uVar18 = uVar18 + 1;
                        break;
                      }
                    }
                    lVar17 = self->field_0x20;
                    lVar4 = *(longlong *)(lVar17 + (uVar21 & 0xffffffff) * 8);
                    iVar10 = *(int *)(lVar4 + 0x18);
                    uVar19 = *(uint *)(lVar4 + 0x14);
                  }
                }
                uVar19 = puVar1[4];
                uVar22 = (ulonglong)(iVar16 + 1U);
              } while (iVar16 + 1U < uVar19);
              uVar13 = local_res10;
              uVar15 = uVar19;
            }
            if ((uVar18 == uVar15) && (uVar19 = 0, uVar15 != 0)) {
              do {
                lVar17 = *(longlong *)
                          (self->field_0x20 +
                          (ulonglong)
                          *(uint *)(*(longlong *)(puVar1 + 2) +
                                   (ulonglong)(uVar19 + uVar15 * uVar23) * 4) * 8);
                lVar2 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar17 + 4) * 8);
                if (*(int *)(*(longlong *)
                              (self->field_0x20 +
                              (ulonglong)
                              *(uint *)(*(longlong *)(puVar1 + 6) + (ulonglong)uVar19 * 4) * 8) +
                            0x40) == 0) {
                  if (((*(uint *)(lVar2 + 8) & 0x100) == 0) || (*(double *)(lVar17 + 0x20) != 0.0))
                  {
                    if (uVar13 == 0xffffffff) {
                      uVar13 = CBaseProgram__AddArgument
                                         ((CBaseProgram *)self,*(uint *)&self->field_0x90,0,0,0.0);
                      local_res10 = uVar13;
                    }
                    *(uint *)(*(longlong *)(puVar1 + 2) +
                             (ulonglong)(uVar23 * puVar1[4] + uVar19) * 4) = uVar13;
                    goto LAB_18015d55d;
                  }
                }
                else if (((*(uint *)(lVar2 + 8) & 0x100) == 0) ||
                        (*(double *)(lVar17 + 0x20) != 1.0)) {
                  if (uVar12 == 0xffffffff) {
                    uVar12 = CBaseProgram__AddArgument
                                       ((CBaseProgram *)self,*(uint *)&self->field_0x90,0,0,1.0);
                  }
                  *(uint *)(*(longlong *)(puVar1 + 2) + (ulonglong)(uVar23 * puVar1[4] + uVar19) * 4
                           ) = uVar12;
LAB_18015d55d:
                  bVar7 = true;
                }
                uVar15 = puVar1[4];
                uVar19 = uVar19 + 1;
                uVar13 = local_res10;
              } while (uVar19 < uVar15);
              local_res18 = uVar12;
            }
            uVar23 = uVar23 + 1;
            uVar13 = local_res10;
          } while (uVar23 < uVar9);
          uVar12 = local_res20;
        }
      }
      local_res20 = uVar12 + 1;
      uVar22 = (ulonglong)local_res20;
    } while (local_res20 < *(uint *)&self->field_0x10);
  }
  bVar6 = false;
  IdentityRemap(self);
  uVar22 = 0;
  local_res18 = 0;
  bVar8 = bVar7;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      uVar13 = (uint)uVar22;
      puVar1 = *(uint **)(self->field_0x28 + uVar22 * 8);
      if ((*puVar1 & 0xfff00000) == 0) goto LAB_18015da34;
      uVar22 = 0;
      uVar9 = 0;
      if (puVar1[4] != 0) {
        do {
          lVar17 = *(longlong *)
                    (self->field_0x20 +
                    (ulonglong)*(uint *)(*(longlong *)(puVar1 + 6) + uVar22 * 4) * 8);
          uVar9 = *(uint *)(lVar17 + 0x14);
          iVar16 = *(int *)(lVar17 + 0x18);
LAB_18015d791:
          if ((uVar9 == 0xffffffff) ||
             (pbVar3 = *(byte **)(self->field_0x20 + (ulonglong)uVar9 * 8), (*pbVar3 & 0x80) == 0))
          goto LAB_18015d650;
          if (iVar16 != 0) {
            if (*(double *)(pbVar3 + 0x20) == 0.0) goto LAB_18015d646;
LAB_18015d784:
            iVar16 = *(int *)(pbVar3 + 0x18);
            bVar7 = true;
            uVar9 = *(uint *)(pbVar3 + 0x14);
            goto LAB_18015d791;
          }
          if (*(double *)(pbVar3 + 0x20) == 0.0) goto LAB_18015d784;
LAB_18015d646:
          iVar16 = 0;
          uVar9 = 0xffffffff;
          bVar7 = true;
LAB_18015d650:
          *(uint *)(lVar17 + 0x14) = uVar9;
          uVar12 = (int)uVar22 + 1;
          uVar22 = (ulonglong)uVar12;
          *(int *)(lVar17 + 0x18) = iVar16;
          uVar9 = puVar1[4];
        } while (uVar12 < uVar9);
        bVar8 = bVar7;
      }
      uVar12 = *puVar1;
      uVar23 = uVar12 & 0xfff00000;
      if ((uVar23 == 0x10f00000) || (uVar23 == 0x11400000)) {
        uVar23 = 0;
        uVar21 = 0;
        uVar12 = 0;
        uVar22 = 0;
        if (uVar9 != 0) {
          do {
            puVar14 = *(uint **)(self->field_0x20 +
                                (ulonglong)*(uint *)(*(longlong *)(puVar1 + 6) + uVar21 * 4) * 8);
            puVar5 = *(undefined4 **)
                      (self->field_0x20 +
                      (ulonglong)*(uint *)(*(longlong *)(puVar1 + 2) + uVar21 * 4) * 8);
            if (((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)(uint)puVar5[1] * 8) + 8) &
                 0x100) == 0) || (puVar5[2] != -1)) {
              if (((byte)*puVar5 & 0xc) == 0xc) {
                uVar9 = *puVar14 | 0x80;
                puVar14[8] = 0;
                puVar14[9] = 0;
              }
              else {
                uVar9 = *puVar14 & 0xffffff7f;
              }
              *puVar14 = uVar9;
            }
            else {
              uVar9 = *puVar14 | 0x80;
              *puVar14 = uVar9;
              if (*(double *)(puVar5 + 8) == 0.0) {
                uVar12 = 0;
              }
              else {
                uVar12 = 0x3ff00000;
              }
              *(ulonglong *)(puVar14 + 8) = (ulonglong)uVar12 << 0x20;
            }
            uVar20 = uVar22;
            if (-1 < (char)uVar9) {
              uVar20 = (ulonglong)((int)uVar22 + 1);
              *(undefined4 *)(*(longlong *)(puVar1 + 6) + uVar22 * 4) =
                   *(undefined4 *)(*(longlong *)(puVar1 + 6) + uVar21 * 4);
              *(undefined4 *)(*(longlong *)(puVar1 + 2) + uVar22 * 4) =
                   *(undefined4 *)(*(longlong *)(puVar1 + 2) + uVar21 * 4);
            }
            uVar23 = (uint)uVar20;
            uVar12 = puVar1[4];
            uVar9 = (int)uVar21 + 1;
            uVar21 = (ulonglong)uVar9;
            uVar22 = uVar20;
          } while (uVar9 < uVar12);
        }
        if (uVar23 != uVar12) {
          if (uVar23 == 0) {
            uVar9 = 0;
          }
          else {
            uVar9 = uVar23 & 0xfffff | 0x10f00000;
          }
          *puVar1 = uVar9;
          puVar1[1] = uVar23;
          puVar1[4] = uVar23;
          goto LAB_18015d7f1;
        }
LAB_18015da2d:
        bVar7 = bVar8;
      }
      else {
        if ((uVar23 + 0xdf900000 & 0xffefffff) == 0) {
          uVar22 = 0;
          uVar19 = 0;
          uVar12 = puVar1[1] / (uVar12 & 0xfffff);
          uVar15 = 0;
          uVar23 = 0;
          if (uVar9 != 0) {
            do {
              lVar17 = self->field_0x20;
              uVar13 = *(uint *)(*(longlong *)(puVar1 + 6) + (ulonglong)uVar15 * 4);
              lVar2 = *(longlong *)(lVar17 + (ulonglong)uVar13 * 8);
              if ((*(int *)(lVar2 + 0x14) != -1) || (*(int *)(lVar2 + 0x18) != 0)) {
                uVar23 = *(uint *)(*(longlong *)(puVar1 + 2) + (ulonglong)uVar15 * 4);
                uVar9 = *(uint *)(*(longlong *)(puVar1 + 2) + (ulonglong)(uVar9 + uVar15) * 4);
                lVar4 = *(longlong *)(lVar17 + (ulonglong)uVar23 * 8);
                if ((*(int *)(lVar4 + 0x14) == -1) && (*(int *)(lVar4 + 0x18) == 0)) {
                  *(undefined4 *)(*(longlong *)(lVar17 + (ulonglong)uVar9 * 8) + 4) =
                       *(undefined4 *)&self->field_0xa0;
                  *(uint *)(lVar2 + 0x30) = uVar9;
                }
                else {
                  lVar17 = *(longlong *)(lVar17 + (ulonglong)uVar9 * 8);
                  if ((*(int *)(lVar17 + 0x14) != -1) || (*(int *)(lVar17 + 0x18) != 0)) {
                    uVar9 = 0;
                    *(uint *)(*(longlong *)(puVar1 + 6) + uVar22 * 4) = uVar13;
                    if (uVar12 != 0) {
                      do {
                        iVar16 = uVar9 * puVar1[4];
                        uVar9 = uVar9 + 1;
                        *(undefined4 *)
                         (*(longlong *)(puVar1 + 2) + (ulonglong)(uint)(iVar16 + (int)uVar22) * 4) =
                             *(undefined4 *)
                              (*(longlong *)(puVar1 + 2) + (ulonglong)(iVar16 + uVar15) * 4);
                      } while (uVar9 < uVar12);
                    }
                    uVar22 = (ulonglong)((int)uVar22 + 1);
                    goto LAB_18015d8d6;
                  }
                  *(undefined4 *)(lVar4 + 4) = *(undefined4 *)&self->field_0xa0;
                  *(uint *)(lVar2 + 0x30) = uVar23;
                }
                bVar6 = true;
              }
LAB_18015d8d6:
              uVar19 = (uint)uVar22;
              uVar9 = puVar1[4];
              uVar15 = uVar15 + 1;
            } while (uVar15 < uVar9);
            uVar23 = uVar9;
            uVar13 = local_res18;
          }
          if (uVar19 == uVar23) goto LAB_18015da2d;
          uVar9 = 0;
          if (uVar12 != 0) {
            do {
              memcpy((void *)(*(longlong *)(puVar1 + 2) + (ulonglong)(uVar9 * uVar19) * 4),
                     (void *)(*(longlong *)(puVar1 + 2) + (ulonglong)(uVar9 * puVar1[4]) * 4),
                     (ulonglong)uVar19 << 2);
              uVar9 = uVar9 + 1;
            } while (uVar9 < uVar12);
          }
          if (uVar19 == 0) {
            uVar9 = 0;
          }
          else {
            uVar9 = (*puVar1 ^ uVar19) & 0xfffff ^ *puVar1;
          }
          *puVar1 = uVar9;
          puVar1[4] = uVar19;
          puVar1[1] = uVar12 * uVar19;
        }
        else {
          if (0x30000000 < (uVar12 & 0xf0000000) + 0xf0000000) {
            if (uVar9 != 0) {
              iVar16 = 0;
              puVar14 = *(uint **)(puVar1 + 6);
              uVar22 = (ulonglong)uVar9;
              do {
                lVar17 = *(longlong *)(self->field_0x20 + (ulonglong)*puVar14 * 8);
                if ((*(int *)(lVar17 + 0x14) != -1) || (*(int *)(lVar17 + 0x18) != 0)) {
                  iVar16 = iVar16 + 1;
                }
                puVar14 = puVar14 + 1;
                uVar22 = uVar22 - 1;
              } while (uVar22 != 0);
              if (iVar16 == 0) {
                puVar1[0] = 0;
                puVar1[1] = 0;
                puVar1[4] = 0;
                goto LAB_18015d7f1;
              }
            }
            goto LAB_18015da34;
          }
          uVar22 = 0;
          uVar19 = 0;
          uVar23 = puVar1[1] / (uVar12 & 0xfffff);
          uVar21 = 0;
          uVar12 = 0;
          if (uVar9 != 0) {
            do {
              uVar9 = *(uint *)(*(longlong *)(puVar1 + 6) + uVar21 * 4);
              lVar17 = *(longlong *)(self->field_0x20 + (ulonglong)uVar9 * 8);
              if ((*(int *)(lVar17 + 0x14) != -1) || (*(int *)(lVar17 + 0x18) != 0)) {
                uVar12 = 0;
                *(uint *)(*(longlong *)(puVar1 + 6) + uVar22 * 4) = uVar9;
                if (uVar23 != 0) {
                  do {
                    iVar16 = uVar12 * puVar1[4];
                    uVar12 = uVar12 + 1;
                    *(undefined4 *)
                     (*(longlong *)(puVar1 + 2) + (ulonglong)(uint)(iVar16 + (int)uVar22) * 4) =
                         *(undefined4 *)
                          (*(longlong *)(puVar1 + 2) + (ulonglong)(uint)(iVar16 + (int)uVar21) * 4);
                  } while (uVar12 < uVar23);
                }
                uVar22 = (ulonglong)((int)uVar22 + 1);
              }
              uVar19 = (uint)uVar22;
              uVar12 = puVar1[4];
              uVar9 = (int)uVar21 + 1;
              uVar21 = (ulonglong)uVar9;
            } while (uVar9 < uVar12);
          }
          if (uVar19 == uVar12) goto LAB_18015da2d;
          uVar9 = 0;
          if (uVar23 != 0) {
            do {
              memcpy((void *)(*(longlong *)(puVar1 + 2) + (ulonglong)(uVar9 * uVar19) * 4),
                     (void *)(*(longlong *)(puVar1 + 2) + (ulonglong)(uVar9 * puVar1[4]) * 4),
                     (ulonglong)uVar19 << 2);
              uVar9 = uVar9 + 1;
            } while (uVar9 < uVar23);
          }
          if (uVar19 == 0) {
            uVar9 = 0;
          }
          else {
            uVar9 = (*puVar1 ^ uVar19) & 0xfffff ^ *puVar1;
          }
          *puVar1 = uVar9;
          puVar1[4] = uVar19;
          puVar1[1] = uVar23 * uVar19;
        }
LAB_18015d7f1:
        bVar8 = true;
        bVar7 = true;
      }
LAB_18015da34:
      local_res18 = uVar13 + 1;
      uVar22 = (ulonglong)local_res18;
    } while (local_res18 < *(uint *)&self->field_0x10);
    if (bVar6) {
      RemapArguments(self);
    }
  }
  return (uint)!bVar7;
}

// ==========================================================================
// D3DXShader__CProgram__SimplifyTernary
// Address: 18015da8c   Size: 1643 bytes
// Mangled: ?SimplifyTernary@CProgram@D3DXShader@@AEAAJPEAVCInstruction@2@IIII@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: long __cdecl D3DXShader__CProgram__SimplifyTernary(class D3DXShader__CInstruction *
   __ptr64,unsigned int,unsigned int,unsigned int,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CProgram__SimplifyTernary
          (CProgram *self,CInstruction *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  longlong lVar2;
  uint *puVar3;
  byte *pbVar4;
  uint *puVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  ulong uVar17;
  uint uVar18;
  undefined1 auStackY_138[32];
  CInstruction local_e8;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_138;
  lVar2 = self->field_0x20;
  puVar3 = *(uint **)(lVar2 + (ulonglong)param_2 * 8);
  uVar14 = *puVar3;
  uVar16 = *(uint *)(*(longlong *)(lVar2 + (ulonglong)param_3 * 8) + 0x30);
  pbVar4 = *(byte **)(lVar2 + (ulonglong)uVar16 * 8);
  uVar1 = *(uint *)(*(longlong *)(lVar2 + (ulonglong)param_4 * 8) + 0x30);
  puVar12 = *(uint **)(lVar2 + (ulonglong)uVar1 * 8);
  uVar18 = *(uint *)(*(longlong *)(lVar2 + (ulonglong)param_5 * 8) + 0x30);
  puVar13 = *(uint **)(lVar2 + (ulonglong)uVar18 * 8);
  uVar15 = uVar14 & 0x40;
  if ((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)puVar3[1] * 8) + 8) & 0x1001) == 1) {
    if (((uVar14 & 0xe000000) == 0) && ((*(uint *)param_1->pad_0x0 & 0xfff00000) == 0x30000000)) {
      uVar9 = 0x8000000;
      uVar8 = *puVar13 | *puVar12;
      if (((uVar8 & 0x8000000) != 0) ||
         ((uVar9 = 0x4000000, (uVar8 & 0x4000000) != 0 ||
          (uVar9 = 0x2000000, (uVar8 & 0x2000000) != 0)))) {
        uVar14 = uVar14 | uVar9;
        *puVar3 = uVar14;
      }
      uVar14 = *puVar13 & *puVar12 & 0x1f | uVar14;
      *puVar3 = uVar14;
    }
    if ((((*puVar13 | *puVar12) & 0x40) != 0) &&
       ((*(uint *)param_1->pad_0x0 & 0xfff00000) == 0x30000000)) {
      uVar14 = uVar14 | 0x40;
      uVar15 = 0x40;
      *puVar3 = uVar14;
    }
    if ((*(uint *)param_1->pad_0x0 & 0xfff00000) == 0x30000000) {
      if ((*pbVar4 & 0x40) != 0) {
        uVar15 = 0x40;
      }
      uVar14 = *puVar13 & *puVar12 & 0x1f | uVar14;
      *puVar3 = uVar14;
      if ((uVar16 == uVar1) && ((*puVar13 & 4) != 0)) {
        uVar14 = uVar14 | 4;
        *puVar3 = uVar14;
      }
      if ((uVar16 == uVar18) && ((*puVar12 & 8) != 0)) {
        *puVar3 = uVar14 | 8;
      }
    }
    if ((*(uint *)param_1->pad_0x0 & 0xfff00000) == 0x30000000) {
      if ((uVar15 != 0) || ((*pbVar4 & 4) == 0)) {
        lVar2 = self->field_0x18;
        uVar14 = *(uint *)(*(longlong *)(lVar2 + (ulonglong)*(uint *)(pbVar4 + 4) * 8) + 8);
        if (((uVar14 >> 8 & 1) != 0) && (*(int *)(pbVar4 + 8) == -1)) {
          if (0.0 <= *(double *)(pbVar4 + 0x20)) {
            uVar18 = uVar1;
          }
          puVar3[0xc] = uVar18;
          return 0;
        }
        if ((uVar1 != uVar18) &&
           ((((uVar8 = *(uint *)(*(longlong *)(lVar2 + (ulonglong)puVar12[1] * 8) + 8),
              (uVar8 >> 8 & 1) == 0 || (puVar12[2] != 0xffffffff)) ||
             ((*(uint *)(*(longlong *)(lVar2 + (ulonglong)puVar13[1] * 8) + 8) & 0x100) == 0)) ||
            ((puVar13[2] != 0xffffffff || (*(double *)(puVar12 + 8) != *(double *)(puVar13 + 8))))))
           ) {
          if (uVar15 != 0) {
            return 0;
          }
          if (((((*(int *)(pbVar4 + 8) == -1) && ((uVar14 & 2) != 0)) &&
               ((puVar5 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(pbVar4 + 0x48) * 8),
                (*puVar5 & 0xfff00000) == 0x10100000 &&
                ((((uVar8 & 0x100) != 0 && (puVar12[2] == 0xffffffff)) &&
                 (*(double *)(puVar12 + 8) == 0.0)))))) &&
              (((*(uint *)(*(longlong *)(lVar2 + (ulonglong)puVar13[1] * 8) + 8) & 0x100) != 0 &&
               (puVar13[2] == 0xffffffff)))) && (*(double *)(puVar13 + 8) == 1.0)) {
            uVar14 = 0;
            if (puVar5[4] != 0) {
              puVar11 = *(uint **)(puVar5 + 6);
              do {
                if (*puVar11 == uVar16) break;
                uVar14 = uVar14 + 1;
                puVar11 = puVar11 + 1;
              } while (uVar14 < puVar5[4]);
            }
            uVar14 = *(uint *)(*(longlong *)
                                (self->field_0x20 +
                                (ulonglong)
                                *(uint *)(*(longlong *)(puVar5 + 2) + (ulonglong)uVar14 * 4) * 8) +
                              0x30);
            if ((**(byte **)(self->field_0x20 + (ulonglong)uVar14 * 8) & 1) != 0) {
              puVar3[0xc] = uVar14;
              return 0;
            }
          }
          if (*(int *)(pbVar4 + 8) != -1) {
            return 0;
          }
          lVar2 = self->field_0x18;
          if (((((*(byte *)(*(longlong *)(lVar2 + (ulonglong)*(uint *)(pbVar4 + 4) * 8) + 8) & 2) !=
                 0) && (puVar5 = *(uint **)(self->field_0x28 +
                                           (ulonglong)*(uint *)(pbVar4 + 0x48) * 8),
                       (*puVar5 & 0xfff00000) == 0x20500000)) &&
              (((*(uint *)(*(longlong *)(lVar2 + (ulonglong)puVar12[1] * 8) + 8) & 0x100) != 0 &&
               (((puVar12[2] == 0xffffffff && (*(double *)(puVar12 + 8) == 0.0)) &&
                ((*(uint *)(*(longlong *)(lVar2 + (ulonglong)puVar13[1] * 8) + 8) & 0x100) != 0)))))
              ) && ((puVar13[2] == 0xffffffff && (*(double *)(puVar13 + 8) == 1.0)))) {
            uVar14 = 0;
            if (puVar5[4] != 0) {
              puVar11 = *(uint **)(puVar5 + 6);
              do {
                if (*puVar11 == uVar16) break;
                uVar14 = uVar14 + 1;
                puVar11 = puVar11 + 1;
              } while (uVar14 < puVar5[4]);
            }
            for (uVar15 = 0; uVar15 < 2; uVar15 = uVar15 + 1) {
              lVar6 = self->field_0x20;
              uVar8 = *(uint *)(*(longlong *)
                                 (lVar6 + (ulonglong)
                                          *(uint *)(*(longlong *)(puVar5 + 2) +
                                                   (ulonglong)(puVar5[4] * uVar15 + uVar14) * 4) * 8
                                 ) + 0x30);
              lVar7 = *(longlong *)
                       (lVar6 + (ulonglong)
                                *(uint *)(*(longlong *)
                                           (lVar6 + (ulonglong)
                                                    *(uint *)(*(longlong *)(puVar5 + 2) +
                                                             (ulonglong)
                                                             ((1 - uVar15) * puVar5[4] + uVar14) * 4
                                                             ) * 8) + 0x30) * 8);
              if ((((**(byte **)(lVar6 + (ulonglong)uVar8 * 8) & 1) != 0) &&
                  ((*(uint *)(*(longlong *)(lVar2 + (ulonglong)*(uint *)(lVar7 + 4) * 8) + 8) &
                   0x100) != 0)) &&
                 ((*(int *)(lVar7 + 8) == -1 &&
                  (*(double *)(lVar7 + 0x20) <= 0.0 && *(double *)(lVar7 + 0x20) != 0.0)))) {
                puVar3[0xc] = uVar8;
                return 0;
              }
            }
          }
          if (*(int *)(pbVar4 + 8) != -1) {
            return 0;
          }
          lVar2 = self->field_0x18;
          if ((*(byte *)(*(longlong *)(lVar2 + (ulonglong)*(uint *)(pbVar4 + 4) * 8) + 8) & 2) == 0)
          {
            return 0;
          }
          puVar3 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(pbVar4 + 0x48) * 8);
          if ((*puVar3 & 0xfff00000) != 0x20400000) {
            return 0;
          }
          uVar17 = 0xffffffff;
          if (((((*(uint *)(*(longlong *)(lVar2 + (ulonglong)puVar12[1] * 8) + 8) & 0x100) != 0) &&
               (puVar12[2] == 0xffffffff)) &&
              ((*(uint *)(*(longlong *)(lVar2 + (ulonglong)puVar13[1] * 8) + 8) & 0x100) != 0)) &&
             (puVar13[2] == 0xffffffff)) {
            if ((*(double *)(puVar12 + 8) == 0.0) && (*(double *)(puVar13 + 8) == 1.0)) {
              uVar17 = 0x20200001;
            }
            else if ((*(double *)(puVar12 + 8) == 1.0) && (*(double *)(puVar13 + 8) == 0.0)) {
              uVar17 = 0x20300001;
            }
          }
          uVar14 = 0;
          if (puVar3[4] != 0) {
            puVar12 = *(uint **)(puVar3 + 6);
            do {
              if (*puVar12 == uVar16) break;
              uVar14 = uVar14 + 1;
              puVar12 = puVar12 + 1;
            } while (uVar14 < puVar3[4]);
          }
          uVar16 = 0;
          do {
            if (1 < uVar16) {
              return 0;
            }
            lVar6 = self->field_0x20;
            uVar15 = *(uint *)(*(longlong *)
                                (lVar6 + (ulonglong)
                                         *(uint *)(*(longlong *)(puVar3 + 2) +
                                                  (ulonglong)(puVar3[4] * uVar16 + uVar14) * 4) * 8)
                              + 0x30);
            uVar8 = *(uint *)(*(longlong *)
                               (lVar6 + (ulonglong)
                                        *(uint *)(*(longlong *)(puVar3 + 2) +
                                                 (ulonglong)((1 - uVar16) * puVar3[4] + uVar14) * 4)
                                        * 8) + 0x30);
            lVar6 = *(longlong *)(lVar6 + (ulonglong)uVar8 * 8);
            if (((*(int *)(lVar6 + 8) == -1) &&
                ((*(byte *)(*(longlong *)(lVar2 + (ulonglong)*(uint *)(lVar6 + 4) * 8) + 8) & 2) !=
                 0)) && (puVar12 = *(uint **)(self->field_0x28 +
                                             (ulonglong)*(uint *)(lVar6 + 0x48) * 8),
                        (*puVar12 & 0xfff00000) == 0x10100000)) {
              uVar9 = 0;
              if (puVar12[4] != 0) {
                puVar13 = *(uint **)(puVar12 + 6);
                do {
                  if (*puVar13 == uVar8) break;
                  uVar9 = uVar9 + 1;
                  puVar13 = puVar13 + 1;
                } while (uVar9 < puVar12[4]);
              }
              uVar8 = *(uint *)(*(longlong *)
                                 (self->field_0x20 +
                                 (ulonglong)
                                 *(uint *)(*(longlong *)(puVar12 + 2) + (ulonglong)uVar9 * 4) * 8) +
                               0x30);
              if (uVar17 != 0xffffffff) {
LAB_18015e02b:
                GhidraArrFill(local_e8.pad_0x0, (undefined8)0x0, sizeof(local_e8.pad_0x0));
                local_e8.field_0x8 = (uint *)0x0;
                GhidraSub((void *)&(local_e8.field_0x10), 0, 4) = 0;
                local_e8.field_0x18 = (uint *)0x0;
                GhidraSub((void *)&(local_e8.pad_0x20), 0, 4) = 0;
                GhidraSub((void *)&(local_e8.pad_0x20), 8, 8) = 0;
                GhidraSub((void *)&(local_e8.pad_0x20), 16, 4) = 0;
                GhidraSub((void *)&(local_e8.pad_0x20), 24, 8) = 0;
                local_e8.field_0x40 = 0;
                GhidraSub((void *)&(local_e8.field_0x48), 0, 4) = 0;
                GhidraSub((void *)&(local_e8.field_0x48), 4, 4) = 0xffffffff;
                GhidraSub((void *)&(local_e8.pad_0x50), 0, 4) = 0xffffffff;
                GhidraSub((void *)&(local_e8.pad_0x50), 4, 4) = 0;
                local_e8.field_0x58 = 0;
                lVar10 = CInstruction__Initialize(&local_e8,uVar17,2,1,0);
                if (lVar10 < 0) {
                  return lVar10;
                }
                lVar10 = CInstruction__Instance(&local_e8,param_1);
                if (lVar10 < 0) {
                  return lVar10;
                }
                *(undefined4 *)local_e8.field_0x18 = param_2;
                *(undefined4 *)local_e8.field_0x8 = uVar15;
                ((undefined4 *)local_e8.field_0x8)[1] = uVar8;
                lVar10 = SimplifyBinary(self,&local_e8,param_2,uVar15,uVar8);
                return lVar10;
              }
              if ((uVar1 == uVar8) && (uVar18 == uVar15)) {
                uVar17 = 0x20000001;
                goto LAB_18015e02b;
              }
              if ((uVar1 == uVar15) && (uVar18 == uVar8)) {
                uVar17 = 0x20100001;
                goto LAB_18015e02b;
              }
            }
            uVar16 = uVar16 + 1;
          } while( true );
        }
      }
      puVar3[0xc] = uVar1;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CProgram__SimplifyUnary
// Address: 18015e100   Size: 1916 bytes
// Mangled: ?SimplifyUnary@CProgram@D3DXShader@@AEAAJPEAVCInstruction@2@II@Z
// ==========================================================================
/* private: long __cdecl D3DXShader__CProgram__SimplifyUnary(class D3DXShader__CInstruction *
   __ptr64,unsigned int,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CProgram__SimplifyUnary(CProgram *self,CInstruction *param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  longlong lVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  char *pcVar15;
  undefined4 uVar16;
  double dVar17;
  undefined8 uVar18;
  undefined4 uVar20;
  double dVar19;
  
  lVar9 = self->field_0x20;
  uVar4 = *(uint *)param_1->pad_0x0;
  uVar13 = *(uint *)(*(longlong *)(lVar9 + (ulonglong)param_3 * 8) + 0x30);
  puVar1 = *(uint **)(lVar9 + (ulonglong)param_2 * 8);
  puVar2 = *(uint **)(lVar9 + (ulonglong)uVar13 * 8);
  if ((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)puVar1[1] * 8) + 8) & 0x1001) != 1) {
    return 0;
  }
  uVar5 = *puVar2;
  uVar6 = *puVar1;
  uVar12 = uVar6 & 0x40;
  uVar11 = uVar4 & 0xfff00000;
  if (uVar11 == 0x10000000) {
    puVar1[0xc] = uVar13;
    *puVar1 = uVar6 | uVar5 & 0x1f;
    return 0;
  }
  uVar8 = uVar5 & 0x40 | uVar6;
  *puVar1 = uVar8;
  if (((uVar6 & 0xe000000) == 0) &&
     ((((uVar11 == 0x10100000 || (uVar11 == 0x10300000)) || (uVar11 == 0x10400000)) ||
      ((uVar11 == 0x10d00000 || (uVar11 == 0x10e00000)))))) {
    uVar8 = *puVar2 & 0xe000000 | uVar8;
    *puVar1 = uVar8;
  }
  if (uVar11 == 0x10100000) {
    uVar6 = (uVar5 & 0x1f) >> 1 & 4 | (uVar5 & 4) * 2 | uVar5 & 0x13;
LAB_18015e230:
    *puVar1 = uVar6 | uVar8;
  }
  else {
    if (uVar11 == 0x10300000) {
      uVar6 = 4;
      if ((uVar5 & 0xc) != 0xc) {
        uVar6 = uVar5 & 0xc;
      }
      goto LAB_18015e230;
    }
    if (((uVar11 == 0x10400000) || (uVar11 == 0x10500000)) || (uVar11 == 0x10700000)) {
      *puVar1 = *puVar1 | 4;
    }
  }
  if (((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)puVar2[1] * 8) + 8) & 0x100) == 0) ||
     (puVar2[2] != 0xffffffff)) {
    if ((((uVar5 & 1) == 0) || ((uVar4 & 0xfff00000) != 0x10400000)) &&
       (((uVar5 & 2) == 0 || ((uVar4 & 0xfff00000) != 0x10400000)))) {
      if ((uVar5 & 8) != 0) {
        if ((uVar4 & 0xfff00000) == 0x10600000) {
          if (uVar12 != 0) {
            return 0;
          }
          if ((uVar5 & 4) == 0) {
            D3DXShader__CProgram__Error(self,(CNode *)param_1->field_0x58,0xfa2,"indefinite logarithm");
            return 0;
          }
          return 0;
        }
        if ((uVar4 & 0xfff00000) == 0x10700000) {
          if (uVar12 != 0) {
            return 0;
          }
          D3DXShader__CProgram__Error(self,(CNode *)param_1->field_0x58,0xfa3,"imaginary square root");
          goto LAB_18015e52d;
        }
      }
      uVar5 = *(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)puVar2[1] * 8) + 8);
      if (((uVar5 >> 9 & 1) == 0) ||
         (((uVar4 & 0xfff00000) != 0x10d00000 && ((uVar4 & 0xfff00000) != 0x10e00000)))) {
        if (uVar12 != 0) {
          return 0;
        }
        if ((uVar5 & 2) == 0) {
          return 0;
        }
        if ((uVar4 & 0xfff00000) == 0x10100000) {
          uVar14 = (ulonglong)puVar2[0x12];
          lVar9 = self->field_0x28;
          if ((**(uint **)(lVar9 + uVar14 * 8) & 0xfff00000) != 0x10100000) goto LAB_18015e5f4;
LAB_18015e66f:
          lVar9 = *(longlong *)(lVar9 + uVar14 * 8);
          uVar5 = 0;
          if (*(int *)(lVar9 + 0x10) != 0) {
            puVar7 = *(uint **)(lVar9 + 0x18);
            do {
              if (*puVar7 == uVar13) break;
              uVar5 = uVar5 + 1;
              puVar7 = puVar7 + 1;
            } while (uVar5 < *(uint *)(lVar9 + 0x10));
            if (uVar5 < *(uint *)(lVar9 + 0x10)) {
              lVar9 = *(longlong *)
                       (self->field_0x20 +
                       (ulonglong)*(uint *)(*(longlong *)(lVar9 + 8) + (ulonglong)uVar5 * 4) * 8);
LAB_18015e6ad:
              uVar4 = *(uint *)(lVar9 + 0x30);
              goto LAB_18015e54a;
            }
          }
        }
        else {
          if ((uVar4 & 0xfff00000) == 0x10300000) {
            lVar9 = self->field_0x28;
            uVar14 = (ulonglong)puVar2[0x12];
            if ((**(uint **)(lVar9 + (ulonglong)puVar2[0x12] * 8) & 0xfff00000) == 0x10300000)
            goto LAB_18015e66f;
          }
          else {
LAB_18015e5f4:
            if ((uVar4 & 0xfff00000) == 0x10500000) {
              lVar9 = self->field_0x28;
              uVar14 = (ulonglong)puVar2[0x12];
              if ((**(uint **)(lVar9 + (ulonglong)puVar2[0x12] * 8) & 0xfff00000) != 0x10600000)
              goto LAB_18015e7b1;
              goto LAB_18015e66f;
            }
          }
          if ((uVar4 & 0xfff00000) == 0x10600000) {
            lVar9 = self->field_0x28;
            uVar14 = (ulonglong)puVar2[0x12];
            if ((**(uint **)(lVar9 + (ulonglong)puVar2[0x12] * 8) & 0xfff00000) != 0x10500000) {
              return 0;
            }
            goto LAB_18015e66f;
          }
        }
        if ((uVar4 & 0xfff00000) == 0x10300000) {
          puVar2 = *(uint **)(self->field_0x28 + (ulonglong)puVar2[0x12] * 8);
          if ((*puVar2 & 0xfff00000) != 0x20500000) {
            return 0;
          }
          uVar4 = 0;
          if (puVar2[4] != 0) {
            puVar7 = *(uint **)(puVar2 + 6);
            do {
              if (*puVar7 == uVar13) break;
              uVar4 = uVar4 + 1;
              puVar7 = puVar7 + 1;
            } while (uVar4 < puVar2[4]);
          }
          uVar13 = 0;
          do {
            if (1 < uVar13) {
              return 0;
            }
            uVar5 = *(uint *)(*(longlong *)(puVar2 + 2) +
                             (ulonglong)(puVar2[4] * uVar13 + uVar4) * 4);
            lVar9 = *(longlong *)(self->field_0x20 + (ulonglong)uVar5 * 8);
            if (((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar9 + 4) * 8) +
                           8) & 2) != 0) &&
               (puVar7 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar9 + 0x48) * 8),
               (*puVar7 & 0xfff00000) == 0x10700000)) {
              uVar6 = 0;
              if (puVar7[4] != 0) {
                puVar10 = *(uint **)(puVar7 + 6);
                do {
                  if (*puVar10 == uVar5) break;
                  uVar6 = uVar6 + 1;
                  puVar10 = puVar10 + 1;
                } while (uVar6 < puVar7[4]);
              }
              if (*(int *)(*(longlong *)(puVar7 + 2) + (ulonglong)uVar6 * 4) ==
                  *(int *)(*(longlong *)(puVar2 + 2) +
                          (ulonglong)((1 - uVar13) * puVar2[4] + uVar4) * 4)) {
                lVar9 = *(longlong *)(self->field_0x20 + (ulonglong)uVar5 * 8);
                goto LAB_18015e6ad;
              }
            }
            uVar13 = uVar13 + 1;
          } while( true );
        }
        if ((uVar4 & 0xfff00000) != 0x10500000) {
          return 0;
        }
LAB_18015e7b1:
        puVar2 = *(uint **)(self->field_0x28 + (ulonglong)puVar2[0x12] * 8);
        if ((*puVar2 & 0xfff00000) != 0x20500000) {
          return 0;
        }
        uVar4 = 0;
        if (puVar2[4] != 0) {
          puVar7 = *(uint **)(puVar2 + 6);
          do {
            if (*puVar7 == uVar13) break;
            uVar4 = uVar4 + 1;
            puVar7 = puVar7 + 1;
          } while (uVar4 < puVar2[4]);
        }
        uVar13 = 0;
        do {
          if (1 < uVar13) {
            return 0;
          }
          uVar5 = *(uint *)(*(longlong *)(puVar2 + 2) + (ulonglong)(puVar2[4] * uVar13 + uVar4) * 4)
          ;
          lVar9 = *(longlong *)(self->field_0x20 + (ulonglong)uVar5 * 8);
          if (((*(byte *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar9 + 4) * 8) + 8)
               & 2) != 0) &&
             (puVar7 = *(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar9 + 0x48) * 8),
             (*puVar7 & 0xfff00000) == 0x10600000)) {
            uVar6 = 0;
            if (puVar7[4] != 0) {
              puVar10 = *(uint **)(puVar7 + 6);
              do {
                if (*puVar10 == uVar5) break;
                uVar6 = uVar6 + 1;
                puVar10 = puVar10 + 1;
              } while (uVar6 < puVar7[4]);
            }
            if (((byte)**(undefined4 **)
                         (self->field_0x20 +
                         (ulonglong)*(uint *)(*(longlong *)(puVar7 + 2) + (ulonglong)uVar6 * 4) * 8)
                & 0xc) == 0xc) break;
          }
          uVar13 = uVar13 + 1;
        } while( true );
      }
    }
LAB_18015e52d:
    dVar17 = 0.0;
  }
  else if (uVar11 < 0x10800001) {
    if (uVar11 == 0x10800000) {
      dVar17 = (double)sin(*(undefined8 *)(puVar2 + 8));
    }
    else if (uVar11 == 0x10100000) {
      dVar17 = -*(double *)(puVar2 + 8);
    }
    else if (uVar11 == 0x10300000) {
      if ((uVar12 != 0) || (dVar17 = 0.0, *(double *)(puVar2 + 8) != 0.0)) {
        dVar17 = 1.0 / *(double *)(puVar2 + 8);
      }
    }
    else if (uVar11 == 0x10400000) {
      iVar3 = _finite(*(double *)(puVar2 + 8));
      if (iVar3 == 0) goto LAB_18015e419;
      dVar17 = *(double *)(puVar2 + 8);
      dVar19 = (double)_o_floor(dVar17);
      dVar17 = dVar17 - dVar19;
    }
    else if (uVar11 == 0x10500000) {
      dVar17 = (double)_o_pow(0x4000000000000000,*(undefined8 *)(puVar2 + 8));
    }
    else {
      if (uVar11 == 0x10600000) {
        if ((uVar12 == 0) && (*(double *)(puVar2 + 8) == 0.0)) {
          return 0;
        }
        if (*(double *)(puVar2 + 8) <= 0.0 && *(double *)(puVar2 + 8) != 0.0) {
          pcVar15 = "indefinite logarithm";
          uVar4 = 0xfa2;
          goto LAB_18015e2e0;
        }
        uVar18 = log(*(undefined8 *)(puVar2 + 8));
        uVar16 = (undefined4)uVar18;
        uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
        dVar17 = (double)log(0x4000000000000000);
      }
      else {
        if (uVar11 != 0x10700000) {
          return 0;
        }
        if (uVar12 == 0) {
          if (0.0 < *(double *)(puVar2 + 8) || *(double *)(puVar2 + 8) == 0.0) {
            if (*(double *)(puVar2 + 8) != 0.0) goto LAB_18015e2f1;
            pcVar15 = "division by zero";
            uVar4 = 0xfa1;
          }
          else {
            pcVar15 = "imaginary square root";
            uVar4 = 0xfa3;
          }
LAB_18015e2e0:
          dVar17 = 0.0;
          D3DXShader__CProgram__Error(self,(CNode *)param_1->field_0x58,uVar4,pcVar15);
          goto LAB_18015e536;
        }
LAB_18015e2f1:
        dVar17 = (double)_o_sqrt(*(undefined8 *)(puVar2 + 8));
        uVar16 = 0;
        uVar20 = 0x3ff00000;
      }
      dVar17 = (double)CONCAT44(uVar20,uVar16) / dVar17;
    }
  }
  else if (uVar11 == 0x10900000) {
    dVar17 = (double)_o_cos(*(undefined8 *)(puVar2 + 8));
  }
  else if (uVar11 == 0x10a00000) {
    if ((uVar12 != 0) || ((-1.0 <= *(double *)(puVar2 + 8) && (*(double *)(puVar2 + 8) <= 1.0)))) {
      dVar17 = (double)asin(*(undefined8 *)(puVar2 + 8));
    }
    else {
      pcVar15 = "indefinite arcsine";
      uVar4 = 0xfa5;
LAB_18015e45f:
      D3DXShader__CProgram__Error(self,(CNode *)param_1->field_0x58,uVar4,pcVar15);
LAB_18015e419:
      dVar17 = 0.0;
    }
  }
  else if (uVar11 == 0x10b00000) {
    if ((uVar12 == 0) && ((*(double *)(puVar2 + 8) < -1.0 || (1.0 < *(double *)(puVar2 + 8))))) {
      pcVar15 = "indefinite arccosine";
      uVar4 = 0xfa6;
      goto LAB_18015e45f;
    }
    dVar17 = (double)acos(*(undefined8 *)(puVar2 + 8));
  }
  else {
    if (uVar11 != 0x10c00000) {
      if ((uVar11 != 0x10d00000) && (uVar11 != 0x10e00000)) {
        return 0;
      }
      goto LAB_18015e419;
    }
    dVar17 = (double)_o_atan(*(undefined8 *)(puVar2 + 8));
  }
LAB_18015e536:
  uVar4 = CBaseProgram__AddArgument((CBaseProgram *)self,*(uint *)&self->field_0x90,0,0,dVar17);
LAB_18015e54a:
  puVar1[0xc] = uVar4;
  return 0;
}

// ==========================================================================
// D3DXShader__CProgram__Split
// Address: 18015e884   Size: 1615 bytes
// Mangled: ?Split@CProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CProgram__Split(void) __ptr64 */

long __thiscall D3DXShader__CProgram__Split(CProgram *self)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  CInstruction *pCVar4;
  CInstruction *this_00;
  bool bVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  CShaderProgram *this_01;
  longlong *plVar11;
  ulonglong uVar12;
  CD3DXNEW *in_RDX;
  ulonglong uVar13;
  uint uVar14;
  uint uVar15;
  ulong in_R8D;
  uint uVar16;
  longlong lVar17;
  CArgument *pCVar18;
  CArgument *this_02;
  CInstruction *pCVar19;
  uint uVar20;
  longlong lVar21;
  ulonglong uVar22;
  uint uVar23;
  uint local_res18;
  undefined8 in_stack_ffffffffffffff78;
  
  uVar16 = *(uint *)((longlong)&self->field_0xf0 + 4);
  if (((uVar16 & 0x100) == 0) && ((uVar16 & 4) == 0)) {
    lVar6 = MarkVarying(self);
    if (-1 < lVar6) {
      this_01 = operator_new(0x2a8,in_RDX);
      if (this_01 == (CShaderProgram *)0x0) {
        this_01 = (CShaderProgram *)0x0;
      }
      else {
        CShaderProgram__CShaderProgram(this_01);
        *(undefined4 *)&this_01[1].vftable = 0;
        this_01->vftable = (CShaderProgram_vtbl *)&CFXLProgram___vftable_;
      }
      self->field_0x110 = this_01;
      if (this_01 == (CShaderProgram *)0x0) {
LAB_18015eeb1:
        lVar6 = -0x7ff8fff2;
      }
      else {
        lVar6 = D3DXShader__CProgram__Initialize((CProgram *)this_01,self,in_R8D,
                           *(uint *)((longlong)&self->field_0xf0 + 4) | 0x100);
        if (((-1 < lVar6) && (lVar6 = StripVarying((CProgram *)self->field_0x110), -1 < lVar6)) &&
           (lVar6 = StripUniform(self), -1 < lVar6)) {
          uVar12 = 0;
          if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
            do {
              *(undefined4 *)(*(longlong *)(self->field_0x20 + uVar12 * 8) + 0x30) = 0xffffffff;
              lVar1 = uVar12 * 8;
              uVar16 = (int)uVar12 + 1;
              uVar12 = (ulonglong)uVar16;
              *(undefined4 *)(*(longlong *)(self->field_0x20 + lVar1) + 0x44) = 0xffffffff;
            } while (uVar16 < *(uint *)((longlong)&self->field_0x8 + 4));
          }
          uVar16 = 0;
          uVar8 = 0xffffffff;
          local_res18 = 0;
          for (uVar12 = 0; (uint)uVar12 < *(uint *)&self->field_0x10;
              uVar12 = (ulonglong)((uint)uVar12 + 1)) {
            pCVar4 = *(CInstruction **)(self->field_0x28 + uVar12 * 8);
            if ((*(uint *)pCVar4->pad_0x0 & 0xfff00000) != 0) {
              uVar10 = *(uint *)(pCVar4->pad_0x0 + 4);
              uVar23 = *(uint *)pCVar4->pad_0x0 & 0xfffff;
              pCVar19 = pCVar4;
              for (uVar15 = 0; uVar15 < uVar10 / uVar23; uVar15 = uVar15 + 1) {
                uVar14 = 0;
                uVar20 = 0;
                if (uVar23 != 0) {
                  lVar1 = pCVar19->field_0x8;
                  lVar21 = self->field_0x20;
                  lVar17 = self->field_0x18;
                  uVar13 = (ulonglong)(uVar15 * uVar23);
                  do {
                    uVar2 = *(uint *)(lVar1 + (ulonglong)((int)uVar13 + uVar20) * 4);
                    if ((*(byte *)(*(longlong *)
                                    (lVar17 + (ulonglong)
                                              *(uint *)(*(longlong *)(lVar21 + (ulonglong)uVar2 * 8)
                                                       + 4) * 8) + 8) & 2) != 0) {
                      iVar7 = IsVarying(self,uVar2);
                      lVar17 = self->field_0x18;
                      if (iVar7 == 0) {
                        uVar14 = uVar14 + 1;
                      }
                    }
                    uVar20 = uVar20 + 1;
                  } while (uVar20 < uVar23);
                  if (uVar14 == 0) {
                    pCVar19 = pCVar4;
                  }
                  else {
                    if (((uVar8 == 0xffffffff) &&
                        (uVar8 = CBaseProgram__AddPool
                                           ((CBaseProgram *)self,"c",0x80251,0xffffffff,
                                            (uint)in_stack_ffffffffffffff78), uVar8 == 0xffffffff))
                       || (uVar14 = CBaseProgram__AddInstruction
                                              ((CBaseProgram *)self->field_0x110,
                                               uVar14 & 0xfffff | 0x10000000,uVar14,uVar14),
                          uVar14 == 0xffffffff)) goto LAB_18015eeb1;
                    this_00 = *(CInstruction **)
                               (*(longlong *)(self->field_0x110 + 0x28) + (ulonglong)uVar14 * 8);
                    pCVar19 = pCVar4;
                    CInstruction__Instance(this_00,pCVar4);
                    uVar13 = 0;
                    bVar5 = false;
                    for (uVar14 = uVar15 * uVar23; uVar20 = (uint)uVar13,
                        uVar14 - uVar15 * uVar23 < uVar23; uVar14 = uVar14 + 1) {
                      lVar1 = pCVar19->field_0x8;
                      uVar22 = (ulonglong)uVar14;
                      uVar2 = *(uint *)(lVar1 + uVar22 * 4);
                      lVar21 = *(longlong *)(self->field_0x20 + (ulonglong)uVar2 * 8);
                      if ((*(byte *)(*(longlong *)
                                      (self->field_0x18 + (ulonglong)*(uint *)(lVar21 + 4) * 8) + 8)
                          & 2) == 0) {
LAB_18015eb4d:
                      }
                      else {
                        iVar7 = IsVarying(self,uVar2);
                        if ((iVar7 != 0) ||
                           ((*(int *)(lVar21 + 0x48) != -1 &&
                            ((**(uint **)(self->field_0x28 + (ulonglong)*(uint *)(lVar21 + 0x48) * 8
                                         ) & 0xfff00000) == 0x10100000)))) {
LAB_18015eb48:
                          pCVar19 = pCVar4;
                          goto LAB_18015eb4d;
                        }
                        if (*(int *)(lVar21 + 0x30) != -1) {
                          *(int *)(lVar1 + uVar22 * 4) = *(int *)(lVar21 + 0x30);
                          goto LAB_18015eb48;
                        }
                        uVar16 = CBaseProgram__AddArgument
                                           ((CBaseProgram *)self->field_0x110,
                                            *(uint *)((longlong)
                                                      &((CBaseProgram *)self->field_0x110)[2].
                                                       field_0x18 + 4),uVar16,uVar20,0.0);
                        if (uVar16 == 0xffffffff) goto LAB_18015eeb1;
                        in_stack_ffffffffffffff78 = 0;
                        *(uint *)(this_00->field_0x18 + uVar13 * 4) = uVar16;
                        *(uint *)(this_00->field_0x8 + uVar13 * 4) = uVar2;
                        uVar9 = CBaseProgram__AddArgument
                                          ((CBaseProgram *)self,uVar8,local_res18,uVar20,0.0);
                        uVar13 = (ulonglong)uVar14;
                        *(uint *)(pCVar4->field_0x8 + uVar13 * 4) = uVar9;
                        if (*(int *)(pCVar4->field_0x8 + uVar13 * 4) == -1) goto LAB_18015eeb1;
                        uVar22 = (ulonglong)uVar2;
                        pCVar18 = *(CArgument **)
                                   (self->field_0x20 +
                                   (ulonglong)*(uint *)(pCVar4->field_0x8 + uVar13 * 4) * 8);
                        pCVar19 = pCVar4;
                        CArgument__Instance(pCVar18,*(CArgument **)(self->field_0x20 + uVar22 * 8));
                        pCVar18->field_0x60 = 0;
                        *(undefined4 *)&pCVar18->field_0x68 = 0;
                        *(uint *)((longlong)&pCVar18->field_0x40 + 4) = uVar16;
                        uVar13 = (ulonglong)(uVar20 + 1);
                        *(undefined4 *)(*(longlong *)(self->field_0x20 + uVar22 * 8) + 0x30) =
                             *(undefined4 *)(pCVar19->field_0x8 + (ulonglong)uVar14 * 4);
                        bVar5 = true;
                        uVar16 = local_res18;
                      }
                    }
                    if (uVar20 == 0) {
                      uVar14 = 0;
                    }
                    else {
                      uVar14 = uVar20 & 0xfffff | 0x10000000;
                    }
                    *(uint *)this_00->pad_0x0 = uVar14;
                    *(uint *)&this_00->field_0x10 = uVar20;
                    *(uint *)(this_00->pad_0x0 + 4) = uVar20;
                    if (bVar5) {
                      uVar16 = uVar16 + 1;
                      local_res18 = uVar16;
                    }
                  }
                }
              }
            }
          }
          for (uVar12 = 0; (uint)uVar12 < *(uint *)((longlong)&self->field_0x8 + 4);
              uVar12 = (ulonglong)((uint)uVar12 + 1)) {
            lVar1 = *(longlong *)(self->field_0x20 + uVar12 * 8);
            uVar10 = *(uint *)(lVar1 + 8);
            if (((uVar10 != 0xffffffff) &&
                (pCVar18 = *(CArgument **)(self->field_0x20 + (ulonglong)uVar10 * 8),
                (*(byte *)(*(longlong *)
                            (self->field_0x18 + (ulonglong)*(uint *)(pCVar18->pad_0x0 + 4) * 8) + 8)
                & 2) != 0)) && (iVar7 = IsVarying(self,uVar10), iVar7 == 0)) {
              if (*(int *)&pCVar18->field_0x30 == -1) {
                if (((uVar8 == 0xffffffff) &&
                    (uVar8 = CBaseProgram__AddPool
                                       ((CBaseProgram *)self,"c",0x80251,0xffffffff,
                                        (uint)in_stack_ffffffffffffff78), uVar8 == 0xffffffff)) ||
                   (uVar10 = CBaseProgram__AddInstruction
                                       ((CBaseProgram *)self->field_0x110,0x10000001,1,1),
                   uVar10 == 0xffffffff)) goto LAB_18015eeb1;
                pCVar4 = *(CInstruction **)
                          (*(longlong *)(self->field_0x110 + 0x28) + (ulonglong)uVar10 * 8);
                CInstruction__Instance
                          (pCVar4,*(CInstruction **)
                                   (self->field_0x28 + (ulonglong)*(uint *)&pCVar18->field_0x48 * 8)
                          );
                *(undefined4 *)pCVar4->field_0x8 = *(undefined4 *)(lVar1 + 8);
                uVar10 = CBaseProgram__AddArgument
                                   ((CBaseProgram *)self->field_0x110,
                                    *(uint *)((longlong)
                                              &((CBaseProgram *)self->field_0x110)[2].field_0x18 + 4
                                             ),uVar16,0,0.0);
                *(uint *)pCVar4->field_0x18 = uVar10;
                if (*(int *)pCVar4->field_0x18 == -1) goto LAB_18015eeb1;
                in_stack_ffffffffffffff78 = 0;
                uVar10 = CBaseProgram__AddArgument((CBaseProgram *)self,uVar8,uVar16,0,0.0);
                *(uint *)&pCVar18->field_0x30 = uVar10;
                if (uVar10 == 0xffffffff) goto LAB_18015eeb1;
                this_02 = *(CArgument **)(self->field_0x20 + (ulonglong)uVar10 * 8);
                CArgument__Instance(this_02,pCVar18);
                uVar16 = uVar16 + 1;
                uVar3 = *(undefined4 *)pCVar4->field_0x18;
                this_02->field_0x60 = 0;
                *(undefined4 *)&this_02->field_0x68 = 0;
                *(undefined4 *)((longlong)&this_02->field_0x40 + 4) = uVar3;
              }
              *(undefined4 *)(lVar1 + 8) = *(undefined4 *)&pCVar18->field_0x30;
            }
          }
          lVar6 = RemoveDeadCode((CProgram *)self->field_0x110);
          if ((-1 < lVar6) &&
             (lVar6 = CompactInstructions((CProgram *)self->field_0x110), -1 < lVar6)) {
            ReadWriteInfo((CProgram *)self->field_0x110);
            lVar6 = RemoveDeadCode(self);
            if ((-1 < lVar6) &&
               ((lVar6 = CompactInstructions(self), -1 < lVar6 &&
                (lVar6 = CompactArguments(self), -1 < lVar6)))) {
              if ((uVar8 != 0xffffffff) &&
                 (uVar16 = 0xffffffff, *(int *)((longlong)&self->field_0x8 + 4) != 0)) {
                plVar11 = (longlong *)self->field_0x20;
                uVar12 = (ulonglong)*(uint *)((longlong)&self->field_0x8 + 4);
                do {
                  lVar1 = *plVar11;
                  if ((*(uint *)(lVar1 + 4) == uVar8) && (*(uint *)(lVar1 + 0xc) < uVar16)) {
                    uVar16 = *(uint *)(lVar1 + 0xc);
                  }
                  plVar11 = plVar11 + 1;
                  uVar12 = uVar12 - 1;
                } while (uVar12 != 0);
                if (uVar16 != 0xffffffff) {
                  uVar12 = 0;
                  do {
                    lVar1 = *(longlong *)(self->field_0x20 + uVar12 * 8);
                    if ((*(uint *)(lVar1 + 4) == uVar8) && (*(int *)(lVar1 + 0xc) != -1)) {
                      *(uint *)(lVar1 + 0xc) = *(int *)(lVar1 + 0xc) - uVar16;
                    }
                    uVar10 = (int)uVar12 + 1;
                    uVar12 = (ulonglong)uVar10;
                  } while (uVar10 < *(uint *)((longlong)&self->field_0x8 + 4));
                }
              }
              lVar6 = 0;
            }
          }
        }
      }
    }
  }
  else {
    lVar6 = 1;
  }
  return lVar6;
}

// ==========================================================================
// D3DXShader__CProgram__SplitRegisters
// Address: 18015eedc   Size: 711 bytes
// Mangled: ?SplitRegisters@CProgram@D3DXShader@@IEAAJH@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CProgram__SplitRegisters(int) __ptr64 */

long __thiscall D3DXShader__CProgram__SplitRegisters(CProgram *self,int param_1)

{
  CInstruction *this_00;
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  uint uVar4;
  longlong *plVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  longlong lVar9;
  uint *puVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  longlong lVar17;
  bool bVar18;
  uint local_res18;
  uint *local_res20;
  
  uVar16 = 0;
  bVar3 = false;
  local_res18 = 0;
  if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
    plVar5 = (longlong *)self->field_0x20;
    uVar12 = (ulonglong)*(uint *)((longlong)&self->field_0x8 + 4);
    do {
      if ((*(int *)&self->field_0xa0 == *(int *)(*plVar5 + 4)) &&
         (uVar11 = *(uint *)(*plVar5 + 0xc), uVar16 <= uVar11)) {
        uVar16 = uVar11 + 1;
      }
      plVar5 = plVar5 + 1;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
    local_res18 = uVar16;
  }
  ReadWriteInfo(self);
  uVar12 = 0;
  uVar16 = 0;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      iVar14 = (int)uVar12;
      this_00 = *(CInstruction **)(self->field_0x28 + uVar12 * 8);
      if ((*(uint *)this_00->pad_0x0 & 0xfff00000) != 0) {
        uVar16 = *(uint *)(this_00->pad_0x0 + 4);
        *(undefined4 *)&this_00->field_0x40 = 0;
        uVar16 = uVar16 / (*(uint *)this_00->pad_0x0 & 0xfffff);
        uVar11 = 0;
        if (uVar16 != 0) {
          iVar15 = *(int *)&self->field_0xa0;
          lVar9 = self->field_0x20;
          do {
            local_res20 = (uint *)0x0;
            uVar4 = CInstruction__GetInputs(this_00,uVar11,&local_res20);
            iVar14 = (int)uVar12;
            uVar13 = (ulonglong)uVar4;
            lVar1 = *(longlong *)(lVar9 + (ulonglong)*local_res20 * 8);
            lVar17 = lVar9;
            if (iVar15 == *(int *)(lVar1 + 4)) {
              uVar6 = 1;
              bVar18 = uVar4 == 1;
              if (1 < uVar4) {
                puVar8 = local_res20;
                do {
                  puVar8 = puVar8 + 1;
                  lVar2 = *(longlong *)(lVar9 + (ulonglong)*puVar8 * 8);
                  if ((iVar15 == *(int *)(lVar2 + 4)) &&
                     (*(int *)(lVar2 + 0x48) != *(int *)(lVar1 + 0x48))) break;
                  uVar6 = uVar6 + 1;
                } while (uVar6 < uVar4);
                bVar18 = uVar6 == uVar4;
              }
              if ((!bVar18) && (uVar4 != 0)) {
                iVar7 = iVar15;
                do {
                  lVar1 = *(longlong *)(lVar9 + (ulonglong)*local_res20 * 8);
                  if (iVar7 == *(int *)(lVar1 + 4)) {
                    *(undefined4 *)
                     (*(longlong *)(self->field_0x28 + (ulonglong)*(uint *)(lVar1 + 0x48) * 8) +
                     0x40) = 1;
                    lVar9 = self->field_0x20;
                    iVar15 = *(int *)&self->field_0xa0;
                    lVar17 = lVar9;
                    iVar7 = iVar15;
                  }
                  local_res20 = local_res20 + 1;
                  uVar13 = uVar13 - 1;
                } while (uVar13 != 0);
              }
            }
            uVar11 = uVar11 + 1;
            lVar9 = lVar17;
          } while (uVar11 < uVar16);
        }
      }
      uVar16 = *(uint *)&self->field_0x10;
      uVar12 = (ulonglong)(iVar14 + 1U);
    } while (iVar14 + 1U < uVar16);
  }
  bVar18 = false;
  uVar12 = 0;
  if (uVar16 != 0) {
    do {
      puVar8 = *(uint **)(self->field_0x28 + uVar12 * 8);
      if (((*puVar8 & 0xfff00000) != 0) && (puVar8[0x10] == 0)) {
        puVar10 = *(uint **)(puVar8 + 6);
        lVar9 = self->field_0x20;
        if (*(int *)&self->field_0xa0 ==
            *(int *)(*(longlong *)(lVar9 + (ulonglong)*puVar10 * 8) + 4)) {
          uVar16 = puVar8[4];
          uVar11 = 0;
          if (param_1 == 0) {
            if (uVar16 != 0) {
              do {
                if (*(int *)(*(longlong *)(lVar9 + (ulonglong)*puVar10 * 8) + 0x10) == 0) break;
                uVar11 = uVar11 + 1;
                puVar10 = puVar10 + 1;
              } while (uVar11 < uVar16);
            }
            if (uVar16 <= uVar11) {
              uVar11 = 0;
              if (uVar16 != 0) {
                do {
                  uVar13 = (ulonglong)uVar11;
                  uVar11 = uVar11 + 1;
                  *(uint *)(*(longlong *)
                             (self->field_0x20 +
                             (ulonglong)*(uint *)(*(longlong *)(puVar8 + 6) + uVar13 * 4) * 8) + 0xc
                           ) = local_res18;
                } while (uVar11 < puVar8[4]);
              }
              goto LAB_18015f16c;
            }
          }
          else {
            if (uVar16 != 0) {
              do {
                if (uVar11 != *(uint *)(*(longlong *)(lVar9 + (ulonglong)*puVar10 * 8) + 0x10))
                break;
                uVar11 = uVar11 + 1;
                puVar10 = puVar10 + 1;
              } while (uVar11 < uVar16);
            }
            if (uVar11 != uVar16) {
              uVar13 = 0;
              if (uVar16 != 0) {
                do {
                  *(uint *)(*(longlong *)
                             (self->field_0x20 +
                             (ulonglong)*(uint *)(*(longlong *)(puVar8 + 6) + uVar13 * 4) * 8) + 0xc
                           ) = local_res18;
                  *(int *)(*(longlong *)
                            (self->field_0x20 +
                            (ulonglong)*(uint *)(*(longlong *)(puVar8 + 6) + uVar13 * 4) * 8) + 0x10
                          ) = (int)uVar13;
                  uVar16 = (int)uVar13 + 1;
                  uVar13 = (ulonglong)uVar16;
                } while (uVar16 < puVar8[4]);
              }
LAB_18015f16c:
              local_res18 = local_res18 + 1;
              bVar3 = true;
              bVar18 = true;
              goto LAB_18015f17e;
            }
          }
        }
        bVar18 = bVar3;
      }
LAB_18015f17e:
      uVar16 = (int)uVar12 + 1;
      uVar12 = (ulonglong)uVar16;
    } while (uVar16 < *(uint *)&self->field_0x10);
  }
  return (uint)!bVar18;
}

// ==========================================================================
// D3DXShader__CProgram__SquishInstructions
// Address: 18015f1ac   Size: 1442 bytes
// Mangled: ?SquishInstructions@CProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CProgram__SquishInstructions(void) __ptr64 */

long __thiscall D3DXShader__CProgram__SquishInstructions(CProgram *self)

{
  CInstruction *this_00;
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  int iVar11;
  longlong lVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  ulonglong uVar17;
  bool bVar18;
  uint local_res10;
  uint local_res18;
  longlong local_60;
  
  uVar15 = 0;
  local_res10 = 0;
  IdentityRemap(self);
  local_res18 = 0;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      this_00 = *(CInstruction **)(self->field_0x28 + (ulonglong)local_res18 * 8);
      if ((*(uint *)this_00->pad_0x0 & 0xf0000000) + 0xf0000000 < 0x30000001) {
        uVar10 = *(uint *)this_00->pad_0x0 & 0xfffff;
        uVar9 = (ulonglong)uVar10;
        uVar3 = *(uint *)(this_00->pad_0x0 + 4) / uVar10;
        iVar4 = CInstruction__IsSymetric(this_00);
        uVar16 = 1;
        if (1 < uVar10) {
          local_60 = 4;
          do {
            if ((*(uint *)(*(longlong *)
                            (self->field_0x18 +
                            (ulonglong)
                            *(uint *)(*(longlong *)
                                       (self->field_0x20 +
                                       (ulonglong)*(uint *)(local_60 + this_00->field_0x18) * 8) + 4
                                     ) * 8) + 8) & 0x1020) == 0) {
              uVar8 = uVar10 * 3 + uVar16;
              uVar17 = (ulonglong)uVar16;
              uVar15 = (ulonglong)(uVar10 * 2 + uVar16);
              uVar14 = 0;
              lVar5 = (ulonglong)(uVar10 * -2 + uVar8) * 4;
              lVar12 = (ulonglong)uVar8 * 4;
              uVar8 = uVar10;
              while( true ) {
                uVar7 = (ulonglong)uVar8;
                if (uVar16 <= (uint)uVar14) break;
                if ((*(int *)(this_00->field_0x18 + uVar14 * 4) == -1) ||
                   (lVar1 = self->field_0x20,
                   (*(uint *)(*(longlong *)
                               (self->field_0x18 +
                               (ulonglong)
                               *(uint *)(*(longlong *)
                                          (lVar1 + (ulonglong)
                                                   *(uint *)(this_00->field_0x18 + uVar14 * 4) * 8)
                                        + 4) * 8) + 8) & 0x1020) != 0)) goto LAB_18015f60f;
                if (uVar3 == 1) {
                  lVar2 = this_00->field_0x8;
                  if (*(int *)(lVar2 + uVar17 * 4) == -1) {
                    iVar11 = -1;
                  }
                  else {
                    iVar11 = *(int *)(*(longlong *)
                                       (lVar1 + (ulonglong)*(uint *)(lVar2 + uVar17 * 4) * 8) + 0x30
                                     );
                  }
                  iVar6 = -1;
                  if (*(int *)(lVar2 + uVar14 * 4) != -1) {
                    iVar6 = *(int *)(*(longlong *)
                                      (lVar1 + (ulonglong)*(uint *)(lVar2 + uVar14 * 4) * 8) + 0x30)
                    ;
                  }
                  bVar18 = iVar11 == iVar6;
LAB_18015f609:
                  if (bVar18) {
LAB_18015f4e4:
                    MergeArguments(self,*(uint *)(this_00->field_0x18 + uVar14 * 4),
                                   *(uint *)(this_00->field_0x18 + local_60));
                    *(undefined4 *)(local_60 + this_00->field_0x18) = 0xffffffff;
                    uVar9 = (ulonglong)((int)uVar9 - 1);
                    break;
                  }
                }
                else if (uVar3 == 2) {
                  lVar2 = this_00->field_0x8;
                  if (*(int *)(lVar2 + uVar17 * 4) == -1) {
                    iVar11 = -1;
                  }
                  else {
                    iVar11 = *(int *)(*(longlong *)
                                       (lVar1 + (ulonglong)*(uint *)(lVar2 + uVar17 * 4) * 8) + 0x30
                                     );
                  }
                  iVar6 = -1;
                  if (*(int *)(lVar2 + uVar14 * 4) != -1) {
                    iVar6 = *(int *)(*(longlong *)
                                      (lVar1 + (ulonglong)*(uint *)(lVar2 + uVar14 * 4) * 8) + 0x30)
                    ;
                  }
                  if (iVar11 == iVar6) {
                    if (*(int *)(lVar5 + lVar2) == -1) {
                      iVar11 = -1;
                    }
                    else {
                      iVar11 = *(int *)(*(longlong *)
                                         (lVar1 + (ulonglong)*(uint *)(lVar5 + lVar2) * 8) + 0x30);
                    }
                    if (*(int *)(lVar2 + uVar7 * 4) == -1) {
                      iVar6 = -1;
                    }
                    else {
                      iVar6 = *(int *)(*(longlong *)
                                        (lVar1 + (ulonglong)*(uint *)(lVar2 + uVar7 * 4) * 8) + 0x30
                                      );
                    }
                    if (iVar11 != iVar6) goto LAB_18015f3b1;
                    goto LAB_18015f4e4;
                  }
LAB_18015f3b1:
                  if (iVar4 != 0) {
                    if (*(int *)(lVar2 + uVar17 * 4) == -1) {
                      iVar11 = -1;
                    }
                    else {
                      iVar11 = *(int *)(*(longlong *)
                                         (lVar1 + (ulonglong)*(uint *)(lVar2 + uVar17 * 4) * 8) +
                                       0x30);
                    }
                    if (*(int *)(lVar2 + uVar7 * 4) == -1) {
                      iVar6 = -1;
                    }
                    else {
                      iVar6 = *(int *)(*(longlong *)
                                        (lVar1 + (ulonglong)*(uint *)(lVar2 + uVar7 * 4) * 8) + 0x30
                                      );
                    }
                    if (iVar11 == iVar6) {
                      if (*(int *)(lVar5 + lVar2) == -1) {
                        iVar11 = -1;
                      }
                      else {
                        iVar11 = *(int *)(*(longlong *)
                                           (lVar1 + (ulonglong)*(uint *)(lVar5 + lVar2) * 8) + 0x30)
                        ;
                      }
                      iVar6 = -1;
                      if (*(int *)(lVar2 + uVar14 * 4) != -1) {
                        uVar13 = *(uint *)(lVar2 + uVar14 * 4);
LAB_18015f600:
                        iVar6 = *(int *)(*(longlong *)(lVar1 + (ulonglong)uVar13 * 8) + 0x30);
                      }
                      goto LAB_18015f607;
                    }
                  }
                }
                else if (uVar3 == 3) {
                  lVar2 = this_00->field_0x8;
                  if (*(int *)(lVar2 + uVar17 * 4) == -1) {
                    iVar11 = -1;
                  }
                  else {
                    iVar11 = *(int *)(*(longlong *)
                                       (lVar1 + (ulonglong)*(uint *)(lVar2 + uVar17 * 4) * 8) + 0x30
                                     );
                  }
                  iVar6 = -1;
                  if (*(int *)(lVar2 + uVar14 * 4) != -1) {
                    iVar6 = *(int *)(*(longlong *)
                                      (lVar1 + (ulonglong)*(uint *)(lVar2 + uVar14 * 4) * 8) + 0x30)
                    ;
                  }
                  if (iVar11 == iVar6) {
                    if (*(int *)(lVar5 + lVar2) == -1) {
                      iVar11 = -1;
                    }
                    else {
                      iVar11 = *(int *)(*(longlong *)
                                         (lVar1 + (ulonglong)*(uint *)(lVar5 + lVar2) * 8) + 0x30);
                    }
                    if (*(int *)(lVar2 + uVar7 * 4) == -1) {
                      iVar6 = -1;
                    }
                    else {
                      iVar6 = *(int *)(*(longlong *)
                                        (lVar1 + (ulonglong)*(uint *)(lVar2 + uVar7 * 4) * 8) + 0x30
                                      );
                    }
                    if (iVar11 == iVar6) {
                      if (*(int *)(lVar2 + uVar15 * 4) == -1) {
                        iVar11 = -1;
                      }
                      else {
                        iVar11 = *(int *)(*(longlong *)
                                           (lVar1 + (ulonglong)*(uint *)(lVar2 + uVar15 * 4) * 8) +
                                         0x30);
                      }
                      iVar6 = -1;
                      if (*(int *)(lVar2 + (ulonglong)(uVar8 + uVar10) * 4) != -1) {
                        iVar6 = *(int *)(*(longlong *)
                                          (lVar1 + (ulonglong)
                                                   *(uint *)(lVar2 + (ulonglong)(uVar8 + uVar10) * 4
                                                            ) * 8) + 0x30);
                      }
                      if (iVar11 == iVar6) goto LAB_18015f4e4;
                      goto LAB_18015f516;
                    }
                  }
                }
                else {
LAB_18015f516:
                  if (uVar3 == 4) {
                    lVar2 = this_00->field_0x8;
                    if (*(int *)(lVar2 + uVar17 * 4) == -1) {
                      iVar11 = -1;
                    }
                    else {
                      iVar11 = *(int *)(*(longlong *)
                                         (lVar1 + (ulonglong)*(uint *)(lVar2 + uVar17 * 4) * 8) +
                                       0x30);
                    }
                    iVar6 = -1;
                    if (*(int *)(lVar2 + uVar14 * 4) != -1) {
                      iVar6 = *(int *)(*(longlong *)
                                        (lVar1 + (ulonglong)*(uint *)(lVar2 + uVar14 * 4) * 8) +
                                      0x30);
                    }
                    if (iVar11 != iVar6) goto LAB_18015f60f;
                    if (*(int *)(lVar5 + lVar2) == -1) {
                      iVar11 = -1;
                    }
                    else {
                      iVar11 = *(int *)(*(longlong *)
                                         (lVar1 + (ulonglong)*(uint *)(lVar5 + lVar2) * 8) + 0x30);
                    }
                    if (*(int *)(lVar2 + uVar7 * 4) == -1) {
                      iVar6 = -1;
                    }
                    else {
                      iVar6 = *(int *)(*(longlong *)
                                        (lVar1 + (ulonglong)*(uint *)(lVar2 + uVar7 * 4) * 8) + 0x30
                                      );
                    }
                    if (iVar11 != iVar6) goto LAB_18015f60f;
                    if (*(int *)(lVar2 + uVar15 * 4) == -1) {
                      iVar11 = -1;
                    }
                    else {
                      iVar11 = *(int *)(*(longlong *)
                                         (lVar1 + (ulonglong)*(uint *)(lVar2 + uVar15 * 4) * 8) +
                                       0x30);
                    }
                    if (*(int *)(lVar2 + (ulonglong)(uVar8 + uVar10) * 4) == -1) {
                      iVar6 = -1;
                    }
                    else {
                      iVar6 = *(int *)(*(longlong *)
                                        (lVar1 + (ulonglong)
                                                 *(uint *)(lVar2 + (ulonglong)(uVar8 + uVar10) * 4)
                                                 * 8) + 0x30);
                    }
                    if (iVar11 != iVar6) goto LAB_18015f60f;
                    if (*(int *)(lVar12 + lVar2) == -1) {
                      iVar11 = -1;
                    }
                    else {
                      iVar11 = *(int *)(*(longlong *)
                                         (lVar1 + (ulonglong)*(uint *)(lVar12 + lVar2) * 8) + 0x30);
                    }
                    iVar6 = -1;
                    uVar7 = (ulonglong)(uVar10 * 2 + uVar8);
                    if (*(int *)(lVar2 + uVar7 * 4) != -1) {
                      uVar13 = *(uint *)(lVar2 + uVar7 * 4);
                      goto LAB_18015f600;
                    }
LAB_18015f607:
                    bVar18 = iVar11 == iVar6;
                    goto LAB_18015f609;
                  }
                }
LAB_18015f60f:
                uVar14 = (ulonglong)((uint)uVar14 + 1);
                uVar8 = uVar8 + 1;
              }
            }
            local_60 = local_60 + 4;
            uVar16 = uVar16 + 1;
          } while (uVar16 < uVar10);
          uVar16 = (uint)uVar9;
          if (uVar16 < uVar10) {
            uVar15 = 0;
            uVar8 = 0;
            lVar5 = 0;
            do {
              iVar4 = *(int *)(this_00->field_0x18 + lVar5);
              if (iVar4 != -1) {
                uVar13 = 0;
                *(int *)(this_00->field_0x18 + uVar15 * 4) = iVar4;
                if (uVar3 != 0) {
                  do {
                    iVar4 = uVar13 * uVar10;
                    uVar13 = uVar13 + 1;
                    *(undefined4 *)(this_00->field_0x8 + (ulonglong)(uint)(iVar4 + (int)uVar15) * 4)
                         = *(undefined4 *)(this_00->field_0x8 + (ulonglong)(iVar4 + uVar8) * 4);
                  } while (uVar13 < uVar3);
                }
                uVar15 = (ulonglong)((int)uVar15 + 1);
              }
              uVar8 = uVar8 + 1;
              lVar5 = lVar5 + 4;
            } while (uVar8 < uVar10);
            uVar8 = 1;
            if (1 < uVar3) {
              do {
                if (uVar16 != 0) {
                  uVar13 = uVar16 * uVar8;
                  iVar4 = uVar8 * uVar10 - uVar13;
                  uVar15 = uVar9;
                  do {
                    *(undefined4 *)(this_00->field_0x8 + (ulonglong)uVar13 * 4) =
                         *(undefined4 *)(this_00->field_0x8 + (ulonglong)(iVar4 + uVar13) * 4);
                    uVar13 = uVar13 + 1;
                    uVar15 = uVar15 - 1;
                  } while (uVar15 != 0);
                }
                uVar8 = uVar8 + 1;
              } while (uVar8 < uVar3);
            }
            uVar15 = 1;
            *(uint *)&this_00->field_0x10 = uVar16;
            local_res10 = 1;
            *(uint *)this_00->pad_0x0 =
                 *(uint *)this_00->pad_0x0 ^ (*(uint *)this_00->pad_0x0 ^ uVar16) & 0xfffff;
            *(uint *)(this_00->pad_0x0 + 4) = uVar16 * uVar3;
          }
          else {
            uVar15 = (ulonglong)local_res10;
          }
        }
      }
      local_res18 = local_res18 + 1;
    } while (local_res18 < *(uint *)&self->field_0x10);
    if ((int)uVar15 != 0) {
      RemapArguments(self);
      return 0;
    }
  }
  return 1;
}

// ==========================================================================
// D3DXShader__CProgram__StripUniform
// Address: 18015f758   Size: 440 bytes
// Mangled: ?StripUniform@CProgram@D3DXShader@@AEAAJXZ
// ==========================================================================
/* private: long __cdecl D3DXShader__CProgram__StripUniform(void) __ptr64 */

long __thiscall D3DXShader__CProgram__StripUniform(CProgram *self)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  
  uVar11 = 0;
  uVar13 = 0;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      puVar1 = *(uint **)(self->field_0x28 + uVar13 * 8);
      uVar12 = *puVar1;
      if (((uVar12 & 0xfff00000) != 0) && ((uVar12 & 0xfff00000) != 0x10100000)) {
        uVar5 = puVar1[4];
        uVar8 = 0;
        if (uVar5 != 0) {
          puVar6 = *(uint **)(puVar1 + 6);
          uVar10 = (ulonglong)uVar5;
          do {
            uVar9 = uVar10;
            uVar7 = *puVar6;
            puVar6 = puVar6 + 1;
            uVar2 = uVar8 + 1;
            if ((**(byte **)(self->field_0x20 + (ulonglong)uVar7 * 8) & 0x20) != 0) {
              uVar2 = uVar8;
            }
            uVar8 = uVar2;
            uVar10 = uVar9 - 1;
          } while (uVar10 != 0);
          if (uVar8 != 0) {
            uVar11 = (uint)uVar9;
            if (uVar5 == uVar8) {
              *puVar1 = 0;
            }
            else if ((uVar8 < uVar5) && ((uVar12 & 0xf0000000) + 0xf0000000 < 0x30000001)) {
              uVar5 = 0;
              uVar12 = puVar1[1] / (uVar12 & 0xfffff);
              uVar10 = 0;
              do {
                uVar8 = *(uint *)(*(longlong *)(puVar1 + 6) + (ulonglong)uVar5 * 4);
                if ((**(byte **)(self->field_0x20 + (ulonglong)uVar8 * 8) & 0x20) != 0) {
                  *(uint *)(*(longlong *)(puVar1 + 6) + uVar10 * 4) = uVar8;
                  uVar8 = 0;
                  if (uVar12 != 0) {
                    do {
                      iVar4 = uVar8 * puVar1[4];
                      uVar8 = uVar8 + 1;
                      *(undefined4 *)
                       (*(longlong *)(puVar1 + 2) + (ulonglong)(uint)(iVar4 + (int)uVar10) * 4) =
                           *(undefined4 *)
                            (*(longlong *)(puVar1 + 2) + (ulonglong)(iVar4 + uVar5) * 4);
                    } while (uVar8 < uVar12);
                  }
                  uVar10 = (ulonglong)((int)uVar10 + 1);
                }
                uVar5 = uVar5 + 1;
              } while (uVar5 < puVar1[4]);
              uVar8 = (uint)uVar10;
              for (uVar5 = uVar11; uVar5 < uVar12; uVar5 = uVar5 + 1) {
                uVar7 = 0;
                if (uVar8 != 0) {
                  do {
                    uVar2 = uVar5 * uVar8 + uVar7;
                    uVar3 = uVar5 * puVar1[4] + uVar7;
                    uVar7 = uVar7 + 1;
                    *(undefined4 *)(*(longlong *)(puVar1 + 2) + (ulonglong)uVar2 * 4) =
                         *(undefined4 *)(*(longlong *)(puVar1 + 2) + (ulonglong)uVar3 * 4);
                  } while (uVar7 < uVar8);
                }
              }
              puVar1[4] = uVar8;
              *puVar1 = *puVar1 ^ (*puVar1 ^ uVar8) & 0xfffff;
              puVar1[1] = uVar8 * uVar12;
            }
          }
        }
      }
      uVar12 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar12;
    } while (uVar12 < *(uint *)&self->field_0x10);
  }
  return (uint)(uVar11 == 0);
}

// ==========================================================================
// D3DXShader__CProgram__StripVarying
// Address: 18015f918   Size: 544 bytes
// Mangled: ?StripVarying@CProgram@D3DXShader@@AEAAJXZ
// ==========================================================================
/* private: long __cdecl D3DXShader__CProgram__StripVarying(void) __ptr64 */

long __thiscall D3DXShader__CProgram__StripVarying(CProgram *self)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  uint *puVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  
  uVar11 = 0;
  puVar1 = &self->field_0x20;
  if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
    do {
      lVar3 = *(longlong *)(*puVar1 + uVar11 * 8);
      lVar4 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar3 + 4) * 8);
      uVar10 = *(uint *)(lVar4 + 8);
      if ((uVar10 >> 9 & 1) == 0 && (uVar10 & 0x30) != 0) {
        *(undefined4 *)(lVar3 + 4) = *(undefined4 *)((longlong)&self->field_0x88 + 4);
      }
      if ((*(byte *)(lVar4 + 8) & 4) != 0) {
        *(undefined4 *)(lVar3 + 4) = *(undefined4 *)&self->field_0xa0;
      }
      uVar10 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar10;
    } while (uVar10 < *(uint *)((longlong)&self->field_0x8 + 4));
  }
  uVar11 = 0;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      puVar5 = *(uint **)(self->field_0x28 + uVar11 * 8);
      uVar10 = *puVar5;
      if ((uVar10 & 0xfff00000) != 0) {
        uVar12 = puVar5[4];
        uVar15 = 0;
        if (uVar12 != 0) {
          uVar16 = (ulonglong)uVar12;
          puVar13 = *(uint **)(puVar5 + 6);
          do {
            uVar14 = *puVar13;
            puVar13 = puVar13 + 1;
            uVar7 = uVar15 + 1;
            if ((**(byte **)(*puVar1 + (ulonglong)uVar14 * 8) & 0x20) == 0) {
              uVar7 = uVar15;
            }
            uVar15 = uVar7;
            uVar16 = uVar16 - 1;
          } while (uVar16 != 0);
        }
        if (uVar12 == uVar15) {
          *puVar5 = 0;
        }
        else {
          if ((uVar15 < uVar12) && ((uVar10 & 0xf0000000) + 0xf0000000 < 0x30000001)) {
            uVar16 = 0;
            uVar10 = puVar5[1] / (uVar10 & 0xfffff);
            uVar17 = 0;
            if (uVar12 != 0) {
              do {
                uVar12 = *(uint *)(*(longlong *)(puVar5 + 6) + uVar16 * 4);
                if ((**(byte **)(*puVar1 + (ulonglong)uVar12 * 8) & 0x20) == 0) {
                  uVar15 = 0;
                  *(uint *)(*(longlong *)(puVar5 + 6) + uVar17 * 4) = uVar12;
                  if (uVar10 != 0) {
                    do {
                      iVar8 = uVar15 * puVar5[4];
                      uVar15 = uVar15 + 1;
                      *(undefined4 *)
                       (*(longlong *)(puVar5 + 2) + (ulonglong)(uint)(iVar8 + (int)uVar17) * 4) =
                           *(undefined4 *)
                            (*(longlong *)(puVar5 + 2) + (ulonglong)(uint)(iVar8 + (int)uVar16) * 4)
                      ;
                    } while (uVar15 < uVar10);
                  }
                  uVar17 = (ulonglong)((int)uVar17 + 1);
                }
                uVar12 = (int)uVar16 + 1;
                uVar16 = (ulonglong)uVar12;
              } while (uVar12 < puVar5[4]);
            }
            uVar15 = 1;
            uVar12 = (uint)uVar17;
            if (1 < uVar10) {
              do {
                uVar14 = 0;
                if (uVar12 != 0) {
                  do {
                    uVar9 = uVar15 * uVar12 + uVar14;
                    uVar7 = uVar15 * puVar5[4] + uVar14;
                    uVar14 = uVar14 + 1;
                    *(undefined4 *)(*(longlong *)(puVar5 + 2) + (ulonglong)uVar9 * 4) =
                         *(undefined4 *)(*(longlong *)(puVar5 + 2) + (ulonglong)uVar7 * 4);
                  } while (uVar14 < uVar12);
                }
                uVar15 = uVar15 + 1;
              } while (uVar15 < uVar10);
            }
            puVar5[4] = uVar12;
            *puVar5 = *puVar5 ^ (*puVar5 ^ uVar12) & 0xfffff;
            puVar5[1] = uVar12 * uVar10;
          }
          uVar16 = 0;
          if (uVar12 != 0) {
            do {
              lVar3 = *(longlong *)
                       (*puVar1 + (ulonglong)*(uint *)(*(longlong *)(puVar5 + 6) + uVar16 * 4) * 8);
              uVar2 = *(undefined4 *)(lVar3 + 0x18);
              uVar10 = *(uint *)(lVar3 + 0x14);
              while ((uVar10 != 0xffffffff &&
                     (pbVar6 = *(byte **)(*puVar1 + (ulonglong)uVar10 * 8), (*pbVar6 & 0x20) != 0)))
              {
                uVar2 = *(undefined4 *)(pbVar6 + 0x18);
                uVar10 = *(uint *)(pbVar6 + 0x14);
              }
              uVar12 = (int)uVar16 + 1;
              uVar16 = (ulonglong)uVar12;
              *(undefined4 *)(lVar3 + 0x18) = uVar2;
              *(uint *)(lVar3 + 0x14) = uVar10;
            } while (uVar12 < puVar5[4]);
          }
        }
      }
      uVar10 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar10;
    } while (uVar10 < *(uint *)&self->field_0x10);
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CProgram__SwizzleParameter
// Address: 18015fb40   Size: 295 bytes
// Mangled: ?SwizzleParameter@CProgram@D3DXShader@@AEAAJPEAI0IH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: long __cdecl D3DXShader__CProgram__SwizzleParameter(unsigned int * __ptr64,unsigned int
   * __ptr64,unsigned int,int) __ptr64 */

long __thiscall
D3DXShader__CProgram__SwizzleParameter
          (CProgram *self,uint *param_1,uint *param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  ulonglong uVar10;
  bool bVar11;
  undefined1 auStack_68[32];
  uint local_48 [4];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_68;
  uVar4 = 0;
  if (param_4 == 0) {
    if (param_3 == 0) {
      return 0;
    }
  }
  else {
    if (param_3 == 0) {
      return 0;
    }
    puVar5 = param_2;
    do {
      *puVar5 = uVar4;
      uVar4 = uVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar4 < param_3);
    puVar5 = param_2;
    uVar4 = 1;
    do {
      uVar1 = *puVar5;
      uVar7 = uVar4 - 1;
      uVar6 = *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)param_1[uVar1] * 8) + 0x10);
      if (uVar4 < param_3) {
        puVar8 = param_2 + uVar4;
        uVar9 = uVar4;
        do {
          lVar3 = *(longlong *)(self->field_0x20 + (ulonglong)param_1[*puVar8] * 8);
          uVar2 = *(uint *)(lVar3 + 0x10);
          if ((uVar2 < uVar6) || ((uVar2 == uVar6 && (uVar9 < uVar7)))) {
            uVar6 = *(uint *)(lVar3 + 0x10);
            uVar7 = uVar9;
          }
          uVar9 = uVar9 + 1;
          puVar8 = puVar8 + 1;
        } while (uVar9 < param_3);
      }
      *puVar5 = param_2[uVar7];
      puVar5 = puVar5 + 1;
      param_2[uVar7] = uVar1;
      bVar11 = uVar4 < param_3;
      uVar4 = uVar4 + 1;
    } while (bVar11);
  }
  uVar10 = (ulonglong)param_3;
  puVar5 = local_48;
  do {
    *puVar5 = param_1[*(uint *)(((longlong)param_2 - (longlong)local_48) + (longlong)puVar5)];
    puVar5 = puVar5 + 1;
    uVar10 = uVar10 - 1;
  } while (uVar10 != 0);
  memcpy(param_1,local_48,(ulonglong)param_3 << 2);
  return 0;
}

// ==========================================================================
// D3DXShader__CProgram__SwizzleRegisters
// Address: 18015fc70   Size: 554 bytes
// Mangled: ?SwizzleRegisters@CProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CProgram__SwizzleRegisters(void) __ptr64 */

long __thiscall D3DXShader__CProgram__SwizzleRegisters(CProgram *self)

{
  uint uVar1;
  undefined4 uVar2;
  CInstruction *this_00;
  uint *puVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  uint *puVar13;
  undefined1 auStackY_78[32];
  uint local_48 [4];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_78;
  ReadWriteInfo(self);
  uVar11 = 0;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      this_00 = *(CInstruction **)(self->field_0x28 + uVar11 * 8);
      uVar9 = *(uint *)this_00->pad_0x0;
      if ((uVar9 & 0xfff00000) != 0) {
        uVar7 = uVar9 & 0xfffff;
        uVar12 = *(uint *)(this_00->pad_0x0 + 4) / uVar7;
        if ((uVar9 & 0xfff00000) == 0x50000000) {
          SwizzleParameter(self,(uint *)(this_00->field_0x8 + (ulonglong)uVar7 * 4),local_48,uVar7,1
                          );
          SwizzleParameter(self,(uint *)this_00->field_0x8,local_48,uVar7,0);
        }
        else if ((uVar9 & 0xf0000000) + 0xf0000000 < 0x30000001) {
          SwizzleParameter(self,(uint *)this_00->field_0x18,local_48,uVar7,1);
          uVar9 = 0;
          if (uVar12 != 0) {
            do {
              SwizzleParameter(self,(uint *)(this_00->field_0x8 +
                                            (ulonglong)(uVar9 * *(int *)&this_00->field_0x10) * 4),
                               local_48,uVar7,0);
              uVar9 = uVar9 + 1;
            } while (uVar9 < uVar12);
          }
        }
        if ((*(uint *)this_00->pad_0x0 & 0xf0000000) == 0x20000000) {
          iVar6 = CInstruction__IsSymetric(this_00);
          if (iVar6 != 0) {
            puVar3 = (uint *)this_00->field_0x8;
            uVar9 = 0xffffffff;
            lVar8 = self->field_0x20;
            uVar12 = 0xffffffff;
            uVar10 = 0;
            lVar4 = *(longlong *)(lVar8 + (ulonglong)*puVar3 * 8);
            lVar5 = *(longlong *)(lVar8 + (ulonglong)puVar3[uVar7] * 8);
            if (uVar7 == 0) {
LAB_18015fe02:
              uVar12 = *(uint *)(lVar4 + 4);
              uVar10 = *(uint *)(lVar5 + 4);
              uVar1 = *(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)uVar12 * 8) + 8);
              uVar9 = *(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)uVar10 * 8) + 8);
              if ((uVar9 <= uVar1) &&
                 ((uVar1 != uVar9 ||
                  ((uVar10 <= uVar12 &&
                   ((uVar12 != uVar10 || (*(uint *)(lVar5 + 0xc) <= *(uint *)(lVar4 + 0xc))))))))) {
LAB_18015fe32:
                uVar9 = 0;
                if (uVar7 != 0) {
                  lVar8 = 0;
                  do {
                    lVar4 = this_00->field_0x8;
                    uVar12 = uVar9 + uVar7;
                    uVar9 = uVar9 + 1;
                    uVar2 = *(undefined4 *)(lVar4 + lVar8);
                    *(undefined4 *)(lVar4 + lVar8) = *(undefined4 *)(lVar4 + (ulonglong)uVar12 * 4);
                    lVar8 = lVar8 + 4;
                    *(undefined4 *)(this_00->field_0x8 + (ulonglong)uVar12 * 4) = uVar2;
                  } while (uVar9 < uVar7);
                }
              }
            }
            else {
              puVar13 = puVar3;
              do {
                uVar1 = *puVar13;
                puVar13 = puVar13 + 1;
                uVar1 = *(uint *)(*(longlong *)(lVar8 + (ulonglong)uVar1 * 8) + 0x48);
                if (uVar9 <= uVar1) {
                  uVar1 = uVar9;
                }
                uVar9 = uVar1;
                uVar1 = *(uint *)(*(longlong *)(lVar8 + (ulonglong)puVar3[uVar10 + uVar7] * 8) +
                                 0x48);
                if (uVar12 <= uVar1) {
                  uVar1 = uVar12;
                }
                uVar12 = uVar1;
                uVar10 = uVar10 + 1;
              } while (uVar10 < uVar7);
              if (uVar12 <= uVar9) {
                if (uVar9 == uVar12) goto LAB_18015fe02;
                goto LAB_18015fe32;
              }
            }
          }
        }
      }
      uVar9 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar9;
    } while (uVar9 < *(uint *)&self->field_0x10);
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CProgram__Validate
// Address: 18015fea4   Size: 875 bytes
// Mangled: ?Validate@CProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CProgram__Validate(void) __ptr64 */

long __thiscall D3DXShader__CProgram__Validate(CProgram *self)

{
  uint *puVar1;
  longlong lVar2;
  byte bVar3;
  int iVar4;
  CInstruction *this_00;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  char *pcVar11;
  uint uVar12;
  undefined8 in_stack_ffffffffffffffe8;
  undefined4 uVar13;
  
  bVar3 = 0;
  uVar7 = 0;
  if (*(int *)&self->field_0x8 != 0) {
    do {
      lVar10 = *(longlong *)(self->field_0x18 + uVar7 * 8);
      uVar8 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar8;
      *(undefined4 *)(lVar10 + 0x34) = 0xffffffff;
      *(undefined4 *)(lVar10 + 0x30) = 0xffffffff;
    } while (uVar8 < *(uint *)&self->field_0x8);
  }
  uVar7 = 0;
  if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
    do {
      lVar10 = *(longlong *)(self->field_0x20 + uVar7 * 8);
      uVar8 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar8;
      *(undefined4 *)(lVar10 + 0x54) = 0xffffffff;
      *(undefined4 *)(lVar10 + 0x48) = 0xffffffff;
    } while (uVar8 < *(uint *)((longlong)&self->field_0x8 + 4));
  }
  uVar7 = 0;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      puVar1 = *(uint **)(self->field_0x28 + uVar7 * 8);
      uVar8 = (uint)uVar7;
      if ((*puVar1 & 0xfff00000) != 0) {
        uVar7 = 0;
        if (puVar1[1] != 0) {
          do {
            lVar10 = *(longlong *)
                      (self->field_0x20 +
                      (ulonglong)*(uint *)(*(longlong *)(puVar1 + 2) + uVar7 * 4) * 8);
            if (uVar8 < *(uint *)(lVar10 + 0x54)) {
              *(uint *)(lVar10 + 0x54) = uVar8;
            }
            iVar6 = *(int *)(lVar10 + 8);
            lVar5 = lVar10;
            while (iVar6 != -1) {
              lVar2 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar5 + 4) * 8);
              if (uVar8 < *(uint *)(lVar2 + 0x34)) {
                *(uint *)(lVar2 + 0x34) = uVar8;
              }
              lVar5 = *(longlong *)(self->field_0x20 + (ulonglong)*(uint *)(lVar5 + 8) * 8);
              if (uVar8 < *(uint *)(lVar5 + 0x54)) {
                *(uint *)(lVar5 + 0x54) = uVar8;
              }
              iVar6 = *(int *)(lVar5 + 8);
            }
            while (*(int *)(lVar10 + 0x14) != -1) {
              lVar10 = *(longlong *)(self->field_0x20 + (ulonglong)*(uint *)(lVar10 + 0x14) * 8);
              if (uVar8 < *(uint *)(lVar10 + 0x54)) {
                *(uint *)(lVar10 + 0x54) = uVar8;
              }
            }
            uVar12 = (int)uVar7 + 1;
            uVar7 = (ulonglong)uVar12;
          } while (uVar12 < puVar1[1]);
        }
        uVar7 = 0;
        if (puVar1[4] != 0) {
          do {
            lVar10 = *(longlong *)
                      (self->field_0x20 +
                      (ulonglong)*(uint *)(*(longlong *)(puVar1 + 6) + uVar7 * 4) * 8);
            if (uVar8 < *(uint *)(lVar10 + 0x48)) {
              *(uint *)(lVar10 + 0x48) = uVar8;
            }
            lVar5 = lVar10;
            if (*(int *)(lVar10 + 8) == -1) goto LAB_18016001d;
            lVar5 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar10 + 4) * 8);
            if (uVar8 < *(uint *)(lVar5 + 0x30)) {
              *(uint *)(lVar5 + 0x30) = uVar8;
            }
            uVar12 = *(uint *)(lVar10 + 8);
            while( true ) {
              lVar5 = *(longlong *)(self->field_0x20 + (ulonglong)uVar12 * 8);
              if (uVar8 < *(uint *)(lVar5 + 0x54)) {
                *(uint *)(lVar5 + 0x54) = uVar8;
              }
LAB_18016001d:
              if (*(int *)(lVar5 + 8) == -1) break;
              lVar2 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar5 + 4) * 8);
              if (uVar8 < *(uint *)(lVar2 + 0x34)) {
                *(uint *)(lVar2 + 0x34) = uVar8;
              }
              uVar12 = *(uint *)(lVar5 + 8);
            }
            while (*(int *)(lVar10 + 0x14) != -1) {
              lVar10 = *(longlong *)(self->field_0x20 + (ulonglong)*(uint *)(lVar10 + 0x14) * 8);
              if (uVar8 < *(uint *)(lVar10 + 0x54)) {
                *(uint *)(lVar10 + 0x54) = uVar8;
              }
            }
            uVar12 = (int)uVar7 + 1;
            uVar7 = (ulonglong)uVar12;
          } while (uVar12 < puVar1[4]);
        }
      }
      uVar7 = (ulonglong)(uVar8 + 1);
    } while (uVar8 + 1 < *(uint *)&self->field_0x10);
  }
  ReadWriteInfo_CommitOrigin(self);
  uVar7 = 0;
  if (*(int *)((longlong)&self->field_0x8 + 4) == 0) {
    uVar8 = 0;
  }
  else {
    do {
      uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffffe8 >> 0x20);
      lVar10 = *(longlong *)(self->field_0x20 + uVar7 * 8);
      lVar5 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar10 + 4) * 8);
      uVar8 = *(uint *)(lVar5 + 0x34);
      uVar12 = *(uint *)(lVar10 + 0x54);
      if (uVar8 < *(uint *)(lVar10 + 0x54)) {
        *(uint *)(lVar10 + 0x54) = uVar8;
        uVar12 = uVar8;
      }
      uVar8 = *(uint *)(lVar5 + 0x30);
      uVar9 = *(uint *)(lVar10 + 0x48);
      if (uVar8 < *(uint *)(lVar10 + 0x48)) {
        *(uint *)(lVar10 + 0x48) = uVar8;
        uVar9 = uVar8;
      }
      uVar8 = *(uint *)(lVar5 + 8);
      iVar6 = (int)uVar7;
      if ((((uVar8 & 0x10) == 0) && (uVar12 != 0xffffffff)) && (uVar12 <= uVar9)) {
        lVar5 = *(longlong *)(lVar10 + 0x60);
        if (((lVar5 == 0) || (*(int *)(lVar5 + 8) != 6)) ||
           ((lVar2 = *(longlong *)(lVar5 + 0x28), lVar2 == 0 || (*(int *)(lVar2 + 8) != 3)))) {
          uVar9 = *(uint *)(lVar10 + 0x54);
          pcVar11 = "internal error: argument used without having been initialized (A%u, I%u)";
LAB_1801601ad:
          in_stack_ffffffffffffffe8 = CONCAT44(uVar13,iVar6);
          D3DXShader__CProgram__Error(self,(CNode *)0x0,0,pcVar11,in_stack_ffffffffffffffe8,uVar9);
        }
        else if (*(int *)(lVar5 + 0x4c) == 0) {
          in_stack_ffffffffffffffe8 = *(undefined8 *)(lVar2 + 0x28);
          D3DXShader__CProgram__Error(self,*(CNode **)(*(longlong *)(self->field_0x28 + (ulonglong)uVar12 * 8) + 0x58),
                4000,"variable \'%s\' used without having been completely initialized",
                in_stack_ffffffffffffffe8);
          *(undefined4 *)(lVar5 + 0x4c) = 1;
        }
LAB_1801601d8:
        bVar3 = 1;
      }
      else {
        if (((uVar8 & 0x20) != 0) && (uVar9 == 0xffffffff)) {
          pcVar11 = "internal error: output argument was never initialized (A%u)";
LAB_1801601c7:
          in_stack_ffffffffffffffe8 = CONCAT44(uVar13,iVar6);
          D3DXShader__CProgram__Error(self,(CNode *)0x0,0,pcVar11,in_stack_ffffffffffffffe8);
          goto LAB_1801601d8;
        }
        if (((uVar8 & 2) == 0) && (uVar9 != 0xffffffff)) {
          pcVar11 = "internal error: cannot write to argument pool (A%u, I%u)";
          goto LAB_1801601ad;
        }
        if (((uVar8 & 0xd) == 0) && (uVar12 != 0xffffffff)) {
          pcVar11 = "internal error: cannot read from argument pool (A%u)";
          goto LAB_1801601c7;
        }
        if (((*(int *)((longlong)&self->field_0x100 + 4) != 0) && ((uVar8 & 0x10320) == 0)) &&
           (uVar12 == 0xffffffff)) {
          if ((uVar8 & 0x10) != 0) {
            if (uVar9 != 0xffffffff) {
LAB_1801601a1:
              pcVar11 = "internal error: argument was never used (A%u, I%u)";
              goto LAB_1801601ad;
            }
            pcVar11 = "internal error: argument was never used (A%u)";
            goto LAB_1801601c7;
          }
          if (uVar9 != 0xffffffff) {
            this_00 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar9 * 8);
            iVar4 = CInstruction__IsSpecial(this_00);
            uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffffe8 >> 0x20);
            if ((iVar4 == 0) && ((*(uint *)this_00->pad_0x0 & 0xfff00000) != 0x20900000))
            goto LAB_1801601a1;
          }
        }
      }
      uVar7 = (ulonglong)(iVar6 + 1U);
    } while (iVar6 + 1U < *(uint *)((longlong)&self->field_0x8 + 4));
    uVar8 = -(uint)bVar3 & 0x80004005;
  }
  return uVar8;
}

// ==========================================================================
// D3DXShader__CProgram__Vectorize
// Address: 180160218   Size: 363 bytes
// Mangled: ?Vectorize@CProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CProgram__Vectorize(void) __ptr64 */

long __thiscall D3DXShader__CProgram__Vectorize(CProgram *self)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  
  uVar1 = VectorizeLeft(self);
  if (((-1 < (int)uVar1) && (uVar1 = VectorizeRight(self), -1 < (int)uVar1)) &&
     (uVar1 = SplitRegisters(self,1), -1 < (int)uVar1)) {
    for (uVar1 = 0; uVar1 < 0x100; uVar1 = uVar1 + 1) {
      lVar2 = RemoveDuplicateInstructions(self,1);
      if (lVar2 != 0) {
        if (lVar2 < 0) {
          return lVar2;
        }
        if (lVar2 == 1) break;
      }
    }
    uVar1 = PropagateSwizzles(self);
    if (((-1 < (int)uVar1) && (uVar1 = CombineInstructions(self), -1 < (int)uVar1)) &&
       ((uVar1 = (*self->vftable->Reschedule)(self), -1 < (int)uVar1 &&
        ((uVar1 = SplitRegisters(self,0), -1 < (int)uVar1 &&
         (uVar1 = VectorizeLiterals(self), -1 < (int)uVar1)))))) {
      *(undefined4 *)&self->field_0x108 = 1;
      uVar1 = D3DXShader__CProgram__ReorderInstructions(self);
      if ((-1 < (int)uVar1) &&
         (((((uVar1 = SeparatePhases(self), -1 < (int)uVar1 &&
             (uVar1 = PropagateMovs(self), -1 < (int)uVar1)) &&
            (uVar1 = (*self->vftable->Reschedule_0x28)(self), -1 < (int)uVar1)) &&
           ((uVar1 = (*self->vftable->Reschedule_0x30)(self), -1 < (int)uVar1 &&
            (uVar1 = CompactInstructions(self), -1 < (int)uVar1)))) &&
          ((uVar1 = CompactArguments(self), -1 < (int)uVar1 &&
           (uVar1 = CompactRegisters(self), -1 < (int)uVar1)))))) {
        uVar3 = SwizzleRegisters(self);
        uVar1 = 0;
        if (0x7fffffff < uVar3) {
          uVar1 = uVar3;
        }
      }
    }
  }
  return uVar1;
}

// ==========================================================================
// D3DXShader__CProgram__VectorizeLeft
// Address: 18016038c   Size: 658 bytes
// Mangled: ?VectorizeLeft@CProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CProgram__VectorizeLeft(void) __ptr64 */

long __thiscall D3DXShader__CProgram__VectorizeLeft(CProgram *self)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  longlong lVar4;
  CInstruction *pCVar5;
  undefined8 uVar6;
  uint *puVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  ulonglong uVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  uint uVar17;
  uint uVar18;
  
  ReadWriteInfo(self);
  uVar13 = 0;
  if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
    do {
      lVar12 = *(longlong *)(self->field_0x20 + uVar13 * 8);
      lVar4 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar12 + 4) * 8);
      *(undefined4 *)(lVar12 + 0x40) = 0;
      if ((*(byte *)(lVar4 + 8) & 0x40) == 0) {
        *(undefined4 *)(lVar12 + 0xc) = 0xffffffff;
        *(undefined4 *)(lVar12 + 0x10) = 0xffffffff;
      }
      uVar15 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar15;
    } while (uVar15 < *(uint *)((longlong)&self->field_0x8 + 4));
  }
  uVar13 = 0;
  if (*(int *)&self->field_0x10 != 0) {
    do {
      *(undefined4 *)(*(longlong *)(self->field_0x28 + uVar13 * 8) + 0x40) = 0;
      lVar12 = uVar13 * 8;
      uVar15 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar15;
      *(undefined4 *)(*(longlong *)(self->field_0x28 + lVar12) + 0x44) = 0;
    } while (uVar15 < *(uint *)&self->field_0x10);
  }
  ReadWriteInfo(self);
  uVar15 = *(uint *)&self->field_0x10;
  uVar16 = (ulonglong)uVar15;
  uVar13 = uVar16;
  while( true ) {
    do {
      iVar8 = (int)uVar13;
      uVar13 = (ulonglong)(iVar8 - 1);
      if (iVar8 == 0) {
        uVar18 = 0;
        uVar11 = *(int *)&self->field_0x10 - uVar15 >> 1;
        if (uVar11 != 0) {
          do {
            lVar12 = self->field_0x28;
            uVar6 = *(undefined8 *)(lVar12 + (ulonglong)(uVar18 + uVar15) * 8);
            *(undefined8 *)(lVar12 + (ulonglong)(uVar18 + uVar15) * 8) =
                 *(undefined8 *)(lVar12 + (ulonglong)((*(int *)&self->field_0x10 - uVar18) - 1) * 8)
            ;
            iVar8 = *(int *)&self->field_0x10 - uVar18;
            uVar18 = uVar18 + 1;
            *(undefined8 *)(self->field_0x28 + (ulonglong)(iVar8 - 1) * 8) = uVar6;
          } while (uVar18 < uVar11);
        }
        if (uVar15 != 0) {
          lVar12 = 0;
          do {
            puVar2 = (undefined8 *)(lVar12 + self->field_0x28);
            lVar12 = lVar12 + 8;
            *(undefined4 *)*puVar2 = 0;
            uVar16 = uVar16 - 1;
          } while (uVar16 != 0);
        }
        lVar9 = CompactInstructions(self);
        if (-1 < lVar9) {
          uVar13 = 0;
          if (*(int *)&self->field_0x8 != 0) {
            do {
              lVar12 = *(longlong *)(self->field_0x18 + uVar13 * 8);
              if ((*(byte *)(lVar12 + 8) & 0x40) == 0) {
                *(undefined4 *)(lVar12 + 0x14) = 0;
              }
              uVar15 = (int)uVar13 + 1;
              uVar13 = (ulonglong)uVar15;
            } while (uVar15 < *(uint *)&self->field_0x8);
          }
          uVar13 = 0;
          if (*(int *)&self->field_0x10 != 0) {
            do {
              puVar7 = *(uint **)(self->field_0x28 + uVar13 * 8);
              if ((((*puVar7 & 0xfff00000) != 0) && (puVar7[4] != 0)) &&
                 (lVar12 = *(longlong *)
                            (self->field_0x18 +
                            (ulonglong)
                            *(uint *)(*(longlong *)
                                       (self->field_0x20 + (ulonglong)**(uint **)(puVar7 + 6) * 8) +
                                     4) * 8), (*(byte *)(lVar12 + 8) & 0x40) == 0)) {
                uVar16 = 0;
                if (puVar7[4] != 0) {
                  do {
                    lVar4 = *(longlong *)
                             (self->field_0x20 +
                             (ulonglong)*(uint *)(*(longlong *)(puVar7 + 6) + uVar16 * 4) * 8);
                    uVar3 = *(undefined4 *)(lVar12 + 0x14);
                    *(int *)(lVar4 + 0x10) = (int)uVar16;
                    uVar15 = (int)uVar16 + 1;
                    uVar16 = (ulonglong)uVar15;
                    *(undefined4 *)(lVar4 + 0xc) = uVar3;
                  } while (uVar15 < puVar7[4]);
                }
                *(int *)(lVar12 + 0x14) = *(int *)(lVar12 + 0x14) + 1;
              }
              uVar15 = (int)uVar13 + 1;
              uVar13 = (ulonglong)uVar15;
            } while (uVar15 < *(uint *)&self->field_0x10);
          }
          lVar9 = 0;
        }
        return lVar9;
      }
      pCVar5 = *(CInstruction **)(self->field_0x28 + uVar13 * 8);
      uVar11 = *(uint *)pCVar5->pad_0x0 & 0xfff00000;
    } while (uVar11 == 0);
    uVar18 = *(uint *)&self->field_0x10;
    if ((*(uint *)pCVar5->pad_0x0 & 0xf0000000) + 0xf0000000 < 0x30000001) {
      iVar8 = VectorizeLeft_PerComponent(self,pCVar5);
    }
    else if (uVar11 == 0x50000000) {
      iVar8 = VectorizeLeft_DotProduct(self,pCVar5);
    }
    else {
      iVar8 = VectorizeLeft_Special(self,pCVar5);
    }
    if (iVar8 < 0) break;
    uVar11 = *(uint *)&self->field_0x10;
    for (uVar14 = uVar18; uVar14 < uVar11; uVar14 = uVar14 + 1) {
      lVar9 = VectorizeLeft_UpdateLinks
                        (self,*(CInstruction **)(self->field_0x28 + (ulonglong)uVar14 * 8));
      if (lVar9 < 0) {
        return lVar9;
      }
    }
    uVar17 = 0;
    uVar14 = uVar11 - uVar18 >> 1;
    if (uVar14 != 0) {
      do {
        lVar12 = self->field_0x28;
        uVar1 = uVar17 + uVar18;
        uVar6 = *(undefined8 *)(lVar12 + (ulonglong)uVar1 * 8);
        iVar8 = uVar11 - uVar17;
        uVar17 = uVar17 + 1;
        uVar10 = iVar8 - 1;
        *(undefined8 *)(lVar12 + (ulonglong)uVar1 * 8) =
             *(undefined8 *)(lVar12 + (ulonglong)uVar10 * 8);
        *(undefined8 *)(self->field_0x28 + (ulonglong)uVar10 * 8) = uVar6;
      } while (uVar17 < uVar14);
    }
  }
  return iVar8;
}

// ==========================================================================
// D3DXShader__CProgram__VectorizeLeft_DotProduct
// Address: 180160628   Size: 1391 bytes
// Mangled: ?VectorizeLeft_DotProduct@CProgram@D3DXShader@@AEAAJPEAVCInstruction@2@@Z
// ==========================================================================
/* private: long __cdecl D3DXShader__CProgram__VectorizeLeft_DotProduct(class
   D3DXShader__CInstruction * __ptr64) __ptr64 */

long __thiscall D3DXShader__CProgram__VectorizeLeft_DotProduct(CProgram *self,CInstruction *param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  CInstruction *pCVar5;
  uint uVar6;
  uint *puVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  longlong lVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  bool bVar19;
  int local_res20;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  uint local_54;
  
  uVar15 = 0;
  uVar9 = *(uint *)param_1->pad_0x0 & 0xfffff;
  for (local_54 = uVar9; local_54 != 0; local_54 = local_54 - uVar17) {
    local_70 = 0;
    local_res20 = 0;
    local_6c = 0;
    local_60 = 0;
    local_68 = 0;
    local_5c = 0;
    local_64 = 0;
    local_58 = 0;
    if (local_54 < 5) {
      uVar17 = local_54;
    }
    else {
      uVar17 = 0;
      if (uVar9 != 0) {
        puVar7 = (uint *)param_1->field_0x8;
        puVar18 = puVar7;
        uVar6 = 1;
        uVar17 = 0;
        do {
          if (*puVar18 != 0xffffffff) {
            uVar13 = (uVar9 - 1) + uVar6;
            uVar11 = 1;
            lVar14 = *(longlong *)(self->field_0x20 + (ulonglong)puVar7[uVar13] * 8);
            lVar2 = *(longlong *)(self->field_0x20 + (ulonglong)*puVar18 * 8);
            if (uVar6 < uVar9) {
              puVar7 = (uint *)(param_1->field_0x8 + (ulonglong)uVar6 * 4);
              uVar16 = uVar6;
              do {
                uVar13 = uVar13 + 1;
                uVar1 = *(uint *)(param_1->field_0x8 + (ulonglong)uVar13 * 4);
                if (uVar1 != 0xffffffff) {
                  lVar3 = *(longlong *)(self->field_0x20 + (ulonglong)uVar1 * 8);
                  lVar4 = *(longlong *)(self->field_0x20 + (ulonglong)*puVar7 * 8);
                  if ((((((*(int *)(lVar2 + 4) == *(int *)(lVar4 + 4)) &&
                         (*(int *)(lVar2 + 8) == *(int *)(lVar4 + 8))) &&
                        (*(int *)(lVar2 + 0xc) == *(int *)(lVar4 + 0xc))) &&
                       ((*(int *)(lVar2 + 0x48) == *(int *)(lVar4 + 0x48) &&
                        (*(int *)(lVar14 + 4) == *(int *)(lVar3 + 4))))) &&
                      ((*(int *)(lVar14 + 8) == *(int *)(lVar3 + 8) &&
                       ((*(int *)(lVar14 + 0xc) == *(int *)(lVar3 + 0xc) &&
                        (*(int *)(lVar14 + 0x48) == *(int *)(lVar3 + 0x48))))))) &&
                     (uVar11 = uVar11 + 1, uVar11 == 4)) break;
                }
                uVar16 = uVar16 + 1;
                puVar7 = puVar7 + 1;
              } while (uVar16 < uVar9);
            }
            if (uVar17 < uVar11) {
              local_70 = *(int *)(lVar2 + 4);
              local_res20 = *(int *)(lVar14 + 4);
              local_6c = *(int *)(lVar2 + 8);
              local_60 = *(int *)(lVar14 + 8);
              local_68 = *(int *)(lVar2 + 0xc);
              local_5c = *(int *)(lVar14 + 0xc);
              local_64 = *(int *)(lVar2 + 0x48);
              local_58 = *(int *)(lVar14 + 0x48);
              uVar17 = uVar11;
            }
            if (uVar17 == 4) break;
            puVar7 = (uint *)param_1->field_0x8;
          }
          puVar18 = puVar18 + 1;
          bVar19 = uVar6 < uVar9;
          uVar6 = uVar6 + 1;
        } while (bVar19);
      }
    }
    uVar6 = CBaseProgram__AddInstruction
                      ((CBaseProgram *)self,uVar17 & 0xfffff | 0x50000000,0xffffffff,0xffffffff);
    if (uVar6 == 0xffffffff) {
      return -0x7ff8fff2;
    }
    pCVar5 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar6 * 8);
    CInstruction__Instance(pCVar5,param_1);
    uVar12 = 0;
    if (uVar9 != 0) {
      lVar14 = 0;
      uVar6 = uVar9;
      do {
        uVar13 = (uint)uVar12;
        if (uVar17 <= uVar13) break;
        lVar2 = param_1->field_0x8;
        if (*(int *)(lVar2 + lVar14) != -1) {
          lVar3 = *(longlong *)(self->field_0x20 + (ulonglong)*(uint *)(lVar2 + lVar14) * 8);
          lVar2 = *(longlong *)
                   (self->field_0x20 + (ulonglong)*(uint *)(lVar2 + (ulonglong)uVar6 * 4) * 8);
          if ((local_54 < 5) ||
             ((((local_70 == *(int *)(lVar3 + 4) && (local_6c == *(int *)(lVar3 + 8))) &&
               (local_68 == *(int *)(lVar3 + 0xc))) &&
              (((local_64 == *(int *)(lVar3 + 0x48) && (local_res20 == *(int *)(lVar2 + 4))) &&
               ((local_60 == *(int *)(lVar2 + 8) &&
                ((local_5c == *(int *)(lVar2 + 0xc) && (local_58 == *(int *)(lVar2 + 0x48)))))))))))
          {
            *(undefined4 *)(pCVar5->field_0x8 + uVar12 * 4) =
                 *(undefined4 *)(lVar14 + param_1->field_0x8);
            *(undefined4 *)(pCVar5->field_0x8 + (ulonglong)(uVar13 + uVar17) * 4) =
                 *(undefined4 *)(param_1->field_0x8 + (ulonglong)uVar6 * 4);
            *(undefined4 *)(lVar14 + param_1->field_0x8) = 0xffffffff;
            *(undefined4 *)(param_1->field_0x8 + (ulonglong)uVar6 * 4) = 0xffffffff;
            uVar12 = (ulonglong)(uVar13 + 1);
          }
        }
        uVar6 = uVar6 + 1;
        lVar14 = lVar14 + 4;
      } while (uVar6 - uVar9 < uVar9);
    }
    if (uVar9 < 5) {
      *(undefined4 *)pCVar5->field_0x18 = *(undefined4 *)param_1->field_0x18;
    }
    else {
      uVar6 = CBaseProgram__AddArgument
                        ((CBaseProgram *)self,*(uint *)&self->field_0xa0,0xffffffff,0xffffffff,0.0);
      *(uint *)pCVar5->field_0x18 = uVar6;
      if (*(uint *)pCVar5->field_0x18 == 0xffffffff) {
        return -0x7ff8fff2;
      }
      *(undefined4 *)
       (*(longlong *)(self->field_0x20 + (ulonglong)*(uint *)pCVar5->field_0x18 * 8) + 0x14) =
           *(undefined4 *)
            (*(longlong *)(self->field_0x20 + (ulonglong)*(uint *)param_1->field_0x18 * 8) + 0x14);
      *(undefined4 *)
       (*(longlong *)(self->field_0x20 + (ulonglong)*(uint *)pCVar5->field_0x18 * 8) + 0x18) =
           *(undefined4 *)
            (*(longlong *)(self->field_0x20 + (ulonglong)*(uint *)param_1->field_0x18 * 8) + 0x18);
    }
    uVar15 = uVar15 + 1;
  }
  if (1 < uVar15) {
    uVar9 = CBaseProgram__AddArgument
                      ((CBaseProgram *)self,*(uint *)&self->field_0x90,0xffffffff,0,1.0);
    if (uVar9 == 0xffffffff) {
      return -0x7ff8fff2;
    }
    while (1 < uVar15) {
      iVar10 = *(int *)&self->field_0x10 - uVar15;
      for (uVar17 = 0; uVar17 * 4 < uVar15; uVar17 = uVar17 + 1) {
        uVar6 = uVar15 + uVar17 * -4;
        if (uVar6 < 5) {
          if (uVar6 == 1) {
            uVar8 = 0x10000001;
          }
          else {
            if (uVar6 != 2) goto LAB_180160a39;
            uVar8 = 0x20400001;
          }
        }
        else {
          uVar6 = 4;
LAB_180160a39:
          uVar8 = uVar6 & 0xfffff | 0x50000000;
        }
        uVar13 = CBaseProgram__AddInstruction((CBaseProgram *)self,uVar8,0xffffffff,0xffffffff);
        if (uVar13 == 0xffffffff) {
          return -0x7ff8fff2;
        }
        pCVar5 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar13 * 8);
        CInstruction__Instance(pCVar5,param_1);
        if (uVar6 != 0) {
          lVar14 = 0;
          uVar12 = (ulonglong)uVar6;
          uVar13 = uVar6;
          do {
            *(undefined4 *)(lVar14 + pCVar5->field_0x8) =
                 **(undefined4 **)
                   (*(longlong *)(self->field_0x28 + (ulonglong)((iVar10 - uVar6) + uVar13) * 8) +
                   0x18);
            if (2 < uVar6) {
              *(uint *)(pCVar5->field_0x8 + (ulonglong)uVar13 * 4) = uVar9;
            }
            uVar13 = uVar13 + 1;
            lVar14 = lVar14 + 4;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
        if (uVar15 < 5) {
          *(undefined4 *)pCVar5->field_0x18 = *(undefined4 *)param_1->field_0x18;
        }
        else {
          uVar13 = CBaseProgram__AddArgument
                             ((CBaseProgram *)self,*(uint *)&self->field_0xa0,0xffffffff,0xffffffff,
                              0.0);
          *(uint *)pCVar5->field_0x18 = uVar13;
          if (*(uint *)pCVar5->field_0x18 == 0xffffffff) {
            return -0x7ff8fff2;
          }
          *(undefined4 *)
           (*(longlong *)(self->field_0x20 + (ulonglong)*(uint *)pCVar5->field_0x18 * 8) + 0x14) =
               *(undefined4 *)
                (*(longlong *)(self->field_0x20 + (ulonglong)*(uint *)param_1->field_0x18 * 8) +
                0x14);
          *(undefined4 *)
           (*(longlong *)(self->field_0x20 + (ulonglong)*(uint *)pCVar5->field_0x18 * 8) + 0x18) =
               *(undefined4 *)
                (*(longlong *)(self->field_0x20 + (ulonglong)*(uint *)param_1->field_0x18 * 8) +
                0x18);
        }
        iVar10 = iVar10 + uVar6;
      }
      uVar15 = uVar17;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CProgram__VectorizeLeft_IsConflicting
// Address: 180160ba0   Size: 195 bytes
// Mangled: ?VectorizeLeft_IsConflicting@CProgram@D3DXShader@@AEAAHPEAVCInstruction@2@II@Z
// ==========================================================================
/* private: int __cdecl D3DXShader__CProgram__VectorizeLeft_IsConflicting(class
   D3DXShader__CInstruction * __ptr64,unsigned int,unsigned int) __ptr64 */

int __thiscall
D3DXShader__CProgram__VectorizeLeft_IsConflicting
          (CProgram *self,CInstruction *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  
  uVar6 = *(uint *)param_1->pad_0x0 & 0xfffff;
  uVar7 = (ulonglong)uVar6;
  uVar1 = *(uint *)(param_1->pad_0x0 + 4);
  uVar5 = 0;
  while( true ) {
    if (uVar1 / uVar6 <= uVar5) {
      return 0;
    }
    iVar4 = uVar5 * (int)uVar7;
    uVar2 = *(uint *)(param_1->field_0x8 + (ulonglong)(iVar4 + param_2) * 4);
    if ((((*(byte *)(*(longlong *)
                      (self->field_0x18 +
                      (ulonglong)
                      *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar2 * 8) + 4) * 8) + 8
                    ) & 0x40) != 0) &&
        (uVar3 = *(uint *)(param_1->field_0x8 + (ulonglong)(iVar4 + param_3) * 4),
        (*(byte *)(*(longlong *)
                    (self->field_0x18 +
                    (ulonglong)*(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar3 * 8) + 4)
                    * 8) + 8) & 0x40) != 0)) &&
       (iVar4 = VectorizeLeft_IsSameRegister(self,uVar2,uVar3), iVar4 == 0)) break;
    uVar5 = uVar5 + 1;
  }
  return 1;
}

// ==========================================================================
// D3DXShader__CProgram__VectorizeLeft_IsSameRegister
// Address: 180160c6c   Size: 66 bytes
// Mangled: ?VectorizeLeft_IsSameRegister@CProgram@D3DXShader@@AEAAHII@Z
// ==========================================================================
/* private: int __cdecl D3DXShader__CProgram__VectorizeLeft_IsSameRegister(unsigned int,unsigned
   int) __ptr64 */

int __thiscall
D3DXShader__CProgram__VectorizeLeft_IsSameRegister(CProgram *self,uint param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(self->field_0x20 + (ulonglong)param_1 * 8);
  lVar2 = *(longlong *)(self->field_0x20 + (ulonglong)param_2 * 8);
  if ((((*(int *)(lVar1 + 4) == *(int *)(lVar2 + 4)) && (*(int *)(lVar1 + 8) == *(int *)(lVar2 + 8))
       ) && (*(int *)(lVar1 + 0xc) == *(int *)(lVar2 + 0xc))) &&
     ((*(int *)(lVar1 + 0x14) == *(int *)(lVar2 + 0x14) &&
      (*(int *)(lVar1 + 0x18) == *(int *)(lVar2 + 0x18))))) {
    return 1;
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CProgram__VectorizeLeft_IsUsedTogether
// Address: 180160cb8   Size: 39 bytes
// Mangled: ?VectorizeLeft_IsUsedTogether@CProgram@D3DXShader@@AEAAHII@Z
// ==========================================================================
/* private: int __cdecl D3DXShader__CProgram__VectorizeLeft_IsUsedTogether(unsigned int,unsigned
   int) __ptr64 */

int __thiscall
D3DXShader__CProgram__VectorizeLeft_IsUsedTogether(CProgram *self,uint param_1,uint param_2)

{
  if ((param_1 == param_2) ||
     ((*(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)param_2 * 8) + 0x40) &
      *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)param_1 * 8) + 0x40)) != 0)) {
    return 1;
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CProgram__VectorizeLeft_PerComponent
// Address: 180160ce8   Size: 1406 bytes
// Mangled: ?VectorizeLeft_PerComponent@CProgram@D3DXShader@@AEAAJPEAVCInstruction@2@@Z
// ==========================================================================
/* private: long __cdecl D3DXShader__CProgram__VectorizeLeft_PerComponent(class
   D3DXShader__CInstruction * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CProgram__VectorizeLeft_PerComponent(CProgram *self,CInstruction *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  CInstruction *pCVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  CInstruction *pCVar15;
  longlong lVar16;
  uint local_res10;
  ulonglong local_res18;
  int local_res20;
  int local_64;
  uint local_60;
  uint local_5c;
  longlong local_50;
  
  uVar1 = *(uint *)&param_1->field_0x10;
  uVar2 = *(uint *)(param_1->pad_0x0 + 4) / uVar1;
  iVar3 = CInstruction__IsScalar(param_1);
  uVar9 = 0;
  if (iVar3 != 0) {
    while( true ) {
      uVar6 = (uint)uVar9;
      if (uVar1 <= uVar6) {
        return 0;
      }
      uVar4 = CBaseProgram__AddInstruction
                        ((CBaseProgram *)self,*(uint *)param_1->pad_0x0 & 0xfff00001 | 1,0xffffffff,
                         0xffffffff);
      if (uVar4 == 0xffffffff) break;
      pCVar11 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar4 * 8);
      CInstruction__Instance(pCVar11,param_1);
      uVar4 = 0;
      if (uVar2 != 0) {
        lVar16 = 0;
        do {
          iVar3 = uVar4 * *(int *)&param_1->field_0x10;
          uVar4 = uVar4 + 1;
          *(undefined4 *)(lVar16 + pCVar11->field_0x8) =
               *(undefined4 *)(param_1->field_0x8 + (ulonglong)(iVar3 + uVar6) * 4);
          lVar16 = lVar16 + 4;
        } while (uVar4 < uVar2);
      }
      lVar16 = uVar9 * 4;
      uVar9 = (ulonglong)(uVar6 + 1);
      *(undefined4 *)pCVar11->field_0x18 = *(undefined4 *)(param_1->field_0x18 + lVar16);
    }
    return -0x7ff8fff2;
  }
  uVar10 = (ulonglong)uVar1;
  local_res10 = uVar1;
  while (uVar6 = (uint)uVar9, uVar6 < uVar1) {
    lVar16 = uVar9 * 4;
    puVar13 = (uint *)(param_1->field_0x18 + lVar16);
    uVar4 = *puVar13;
    if ((uVar4 != 0xffffffff) &&
       ((*(byte *)(*(longlong *)
                    (self->field_0x18 +
                    (ulonglong)*(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar4 * 8) + 4)
                    * 8) + 8) & 0x40) != 0)) {
      uVar10 = 0;
      local_res18 = (ulonglong)(uVar1 - uVar6);
      do {
        if ((*puVar13 != 0xffffffff) &&
           (iVar3 = VectorizeLeft_IsSameRegister(self,uVar4,*puVar13), iVar3 != 0)) {
          uVar10 = (ulonglong)((int)uVar10 + 1);
        }
        puVar13 = puVar13 + 1;
        local_res18 = local_res18 - 1;
      } while (local_res18 != 0);
      uVar4 = CBaseProgram__AddInstruction
                        ((CBaseProgram *)self,
                         (*(uint *)param_1->pad_0x0 ^ (uint)uVar10) & 0xfffff ^
                         *(uint *)param_1->pad_0x0,0xffffffff,0xffffffff);
      if (uVar4 == 0xffffffff) {
        return -0x7ff8fff2;
      }
      pCVar11 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar4 * 8);
      CInstruction__Instance(pCVar11,param_1);
      uVar8 = 0;
      uVar4 = *(uint *)(lVar16 + param_1->field_0x18);
      do {
        iVar3 = (int)uVar9;
        uVar14 = *(uint *)(lVar16 + param_1->field_0x18);
        if ((uVar14 != 0xffffffff) &&
           (iVar5 = VectorizeLeft_IsSameRegister(self,uVar4,uVar14), iVar5 != 0)) {
          uVar14 = 0;
          if (uVar2 != 0) {
            do {
              iVar5 = uVar14 * *(int *)&param_1->field_0x10;
              iVar7 = uVar14 * *(int *)&pCVar11->field_0x10;
              uVar14 = uVar14 + 1;
              *(undefined4 *)(pCVar11->field_0x8 + (ulonglong)(uint)(iVar7 + (int)uVar8) * 4) =
                   *(undefined4 *)(param_1->field_0x8 + (ulonglong)(uint)(iVar5 + iVar3) * 4);
            } while (uVar14 < uVar2);
          }
          local_res10 = local_res10 - 1;
          *(undefined4 *)(pCVar11->field_0x18 + uVar8 * 4) =
               *(undefined4 *)(lVar16 + param_1->field_0x18);
          uVar8 = (ulonglong)((int)uVar8 + 1);
          *(undefined4 *)(lVar16 + param_1->field_0x18) = 0xffffffff;
        }
        uVar10 = (ulonglong)local_res10;
        uVar9 = (ulonglong)(iVar3 + 1U);
        lVar16 = lVar16 + 4;
      } while (iVar3 + 1U < uVar1);
    }
    uVar9 = (ulonglong)(uVar6 + 1);
  }
  local_64 = CInstruction__IsFlowControl(param_1);
  uVar9 = 1;
  GhidraSub((void *)&(local_res18), 0, 4) = 1;
  local_res20 = 1;
  if (local_64 == 0) {
    for (uVar8 = 0; (uint)uVar8 < uVar1; uVar8 = (ulonglong)((uint)uVar8 + 1)) {
      if ((*(int *)(param_1->field_0x18 + uVar8 * 4) != -1) &&
         ((*(uint *)(*(longlong *)
                      (self->field_0x18 +
                      (ulonglong)
                      *(uint *)(*(longlong *)
                                 (self->field_0x20 +
                                 (ulonglong)*(uint *)(param_1->field_0x18 + uVar8 * 4) * 8) + 4) * 8
                      ) + 8) & 0x1000) != 0)) {
        local_64 = 1;
        break;
      }
    }
  }
  do {
    if ((uint)uVar10 == 0) {
      return 0;
    }
    if (((uint)uVar10 < 5) && (local_64 == 0)) {
      uVar9 = 0;
      GhidraSub((void *)&(local_res18), 0, 4) = 0;
      local_res20 = 0;
    }
    uVar6 = 0;
    uVar4 = 0;
    uVar14 = 0;
    local_5c = 0;
    local_60 = 0;
    if (uVar1 == 0) {
      return 0;
    }
    lVar16 = param_1->field_0x18;
    local_50 = 0;
    do {
      if (*(int *)(lVar16 + local_50) != -1) {
        uVar6 = 0;
        uVar10 = 0;
        do {
          if (3 < uVar6) break;
          uVar4 = *(uint *)(param_1->field_0x18 + uVar10 * 4);
          if (((uVar4 != 0xffffffff) &&
              ((iVar3 = local_res20, (int)uVar9 == 0 ||
               (iVar5 = VectorizeLeft_IsUsedTogether
                                  (self,*(uint *)(param_1->field_0x18 + local_50),uVar4), iVar5 != 0
               )))) && ((iVar3 == 0 ||
                        (iVar3 = VectorizeLeft_IsConflicting(self,param_1,uVar14,(uint)uVar10),
                        iVar3 == 0)))) {
            uVar6 = uVar6 + 1;
          }
          uVar4 = (uint)uVar10 + 1;
          uVar10 = (ulonglong)uVar4;
          uVar9 = (ulonglong)(uint)local_res18;
        } while (uVar4 < uVar1);
        lVar16 = param_1->field_0x18;
        if (local_5c < uVar6) {
          uVar4 = uVar14;
          local_60 = uVar14;
          local_5c = uVar6;
        }
        else {
          uVar6 = local_5c;
          uVar4 = local_60;
        }
      }
      local_50 = local_50 + 4;
      uVar9 = (ulonglong)(uint)local_res18;
      uVar14 = uVar14 + 1;
    } while (uVar14 < uVar1);
    if (uVar6 == 0) {
      return 0;
    }
    uVar6 = CBaseProgram__AddInstruction
                      ((CBaseProgram *)self,
                       (*(uint *)param_1->pad_0x0 ^ uVar6) & 0xfffff ^ *(uint *)param_1->pad_0x0,
                       0xffffffff,0xffffffff);
    if (uVar6 == 0xffffffff) {
      return -0x7ff8fff2;
    }
    pCVar11 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar6 * 8);
    pCVar15 = pCVar11;
    CInstruction__Instance(pCVar11,param_1);
    uVar10 = 0;
    uVar14 = 0;
    lVar16 = 0;
    uVar6 = *(uint *)(param_1->field_0x18 + (ulonglong)uVar4 * 4);
    do {
      uVar9 = (ulonglong)(uint)local_res18;
      uVar4 = (uint)uVar10;
      if (3 < uVar4) break;
      uVar12 = *(uint *)(lVar16 + param_1->field_0x18);
      if (uVar12 != 0xffffffff) {
        if ((uint)local_res18 != 0) {
          iVar3 = VectorizeLeft_IsUsedTogether(self,uVar6,uVar12);
          if (iVar3 == 0) goto LAB_180161234;
        }
        if (local_res20 != 0) {
          iVar3 = VectorizeLeft_IsConflicting(self,param_1,local_60,uVar14);
          pCVar15 = pCVar11;
          if (iVar3 != 0) {
            uVar9 = (ulonglong)(uint)local_res18;
            goto LAB_180161234;
          }
        }
        uVar12 = 0;
        if (uVar2 != 0) {
          do {
            iVar3 = uVar12 * *(int *)&param_1->field_0x10;
            iVar5 = uVar12 * *(int *)&pCVar15->field_0x10;
            uVar12 = uVar12 + 1;
            *(undefined4 *)(pCVar15->field_0x8 + (ulonglong)(iVar5 + uVar4) * 4) =
                 *(undefined4 *)(param_1->field_0x8 + (ulonglong)(iVar3 + uVar14) * 4);
          } while (uVar12 < uVar2);
        }
        uVar9 = (ulonglong)(uint)local_res18;
        local_res10 = local_res10 - 1;
        *(undefined4 *)(pCVar15->field_0x18 + uVar10 * 4) =
             *(undefined4 *)(lVar16 + param_1->field_0x18);
        uVar10 = (ulonglong)(uVar4 + 1);
        *(undefined4 *)(lVar16 + param_1->field_0x18) = 0xffffffff;
      }
LAB_180161234:
      uVar14 = uVar14 + 1;
      lVar16 = lVar16 + 4;
    } while (uVar14 < uVar1);
    uVar10 = (ulonglong)local_res10;
  } while( true );
}

// ==========================================================================
// D3DXShader__CProgram__VectorizeLeft_Special
// Address: 180161270   Size: 490 bytes
// Mangled: ?VectorizeLeft_Special@CProgram@D3DXShader@@AEAAJPEAVCInstruction@2@@Z
// ==========================================================================
/* private: long __cdecl D3DXShader__CProgram__VectorizeLeft_Special(class D3DXShader__CInstruction
   * __ptr64) __ptr64 */

long __thiscall D3DXShader__CProgram__VectorizeLeft_Special(CProgram *self,CInstruction *param_1)

{
  uint uVar1;
  CInstruction *this_00;
  CInstruction *this_01;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint *puVar5;
  ulonglong uVar6;
  uint uVar7;
  
  uVar2 = CBaseProgram__CopyInstruction((CBaseProgram *)self,param_1);
  if (uVar2 == 0xffffffff) {
LAB_180161431:
    lVar4 = -0x7ff8fff2;
  }
  else {
    this_00 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar2 * 8);
    CInstruction__Instance(this_00,param_1);
    uVar6 = (ulonglong)*(uint *)&param_1->field_0x10;
    uVar7 = 0;
    uVar2 = 0;
    if (*(uint *)&param_1->field_0x10 != 0) {
      puVar5 = (uint *)param_1->field_0x18;
      uVar1 = *puVar5;
      uVar7 = 0;
      do {
        iVar3 = VectorizeLeft_IsSameRegister(self,uVar1,*puVar5);
        uVar2 = (uint)uVar6;
        if (iVar3 == 0) break;
        uVar7 = uVar7 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar7 < uVar2);
    }
    if (uVar7 != uVar2) {
      uVar2 = CBaseProgram__AddInstruction
                        ((CBaseProgram *)self,uVar2 & 0xfffff | 0x10000000,0xffffffff,0xffffffff);
      if (uVar2 == 0xffffffff) goto LAB_180161431;
      this_01 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar2 * 8);
      CInstruction__Instance(this_01,param_1);
      for (uVar6 = 0; (uint)uVar6 < *(uint *)&this_00->field_0x10;
          uVar6 = (ulonglong)((uint)uVar6 + 1)) {
        *(undefined4 *)(this_01->field_0x18 + uVar6 * 4) =
             *(undefined4 *)(this_00->field_0x18 + uVar6 * 4);
        uVar2 = CBaseProgram__AddArgument
                          ((CBaseProgram *)self,*(uint *)&self->field_0xa0,0xffffffff,0xffffffff,0.0
                          );
        *(uint *)(this_01->field_0x8 + uVar6 * 4) = uVar2;
        *(uint *)(this_00->field_0x18 + uVar6 * 4) = uVar2;
        uVar2 = *(uint *)(this_00->field_0x18 + uVar6 * 4);
        if (uVar2 == 0xffffffff) goto LAB_180161431;
        CArgument__Instance(*(CArgument **)(self->field_0x20 + (ulonglong)uVar2 * 8),
                            *(CArgument **)
                             (self->field_0x20 +
                             (ulonglong)*(uint *)(param_1->field_0x18 + uVar6 * 4) * 8));
        *(undefined4 *)
         (*(longlong *)
           (self->field_0x20 + (ulonglong)*(uint *)(this_00->field_0x18 + uVar6 * 4) * 8) + 0x14) =
             *(undefined4 *)
              (*(longlong *)
                (self->field_0x20 + (ulonglong)*(uint *)(param_1->field_0x18 + uVar6 * 4) * 8) +
              0x14);
        *(undefined4 *)
         (*(longlong *)
           (self->field_0x20 + (ulonglong)*(uint *)(this_00->field_0x18 + uVar6 * 4) * 8) + 0x18) =
             *(undefined4 *)
              (*(longlong *)
                (self->field_0x20 + (ulonglong)*(uint *)(param_1->field_0x18 + uVar6 * 4) * 8) +
              0x18);
        **(undefined4 **)
          (self->field_0x20 + (ulonglong)*(uint *)(this_00->field_0x18 + uVar6 * 4) * 8) =
             **(undefined4 **)
               (self->field_0x20 + (ulonglong)*(uint *)(param_1->field_0x18 + uVar6 * 4) * 8);
      }
      lVar4 = VectorizeLeft_PerComponent(self,this_01);
      if (lVar4 < 0) {
        return lVar4;
      }
      *(undefined4 *)this_01->pad_0x0 = 0;
    }
    lVar4 = 0;
  }
  return lVar4;
}

// ==========================================================================
// D3DXShader__CProgram__VectorizeLeft_UpdateLinks
// Address: 180161464   Size: 332 bytes
// Mangled: ?VectorizeLeft_UpdateLinks@CProgram@D3DXShader@@AEAAJPEAVCInstruction@2@@Z
// ==========================================================================
/* private: long __cdecl D3DXShader__CProgram__VectorizeLeft_UpdateLinks(class
   D3DXShader__CInstruction * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CProgram__VectorizeLeft_UpdateLinks(CProgram *self,CInstruction *param_1)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  
  if ((*(uint *)param_1->pad_0x0 & 0xfff00000) != 0) {
    uVar6 = *(uint *)param_1->pad_0x0 & 0xfffff;
    uVar7 = 0;
    uVar3 = *(uint *)(param_1->pad_0x0 + 4) / uVar6;
    if (uVar3 != 0) {
      do {
        uVar4 = 0;
        if (uVar6 != 0) {
          lVar5 = 0;
          do {
            lVar1 = *(longlong *)
                     (self->field_0x20 +
                     (ulonglong)
                     *(uint *)(param_1->field_0x8 + (ulonglong)(uVar7 * uVar6 + uVar4) * 4) * 8);
            if ((*(int *)(lVar1 + 0x48) != -1) && (*(int *)(lVar1 + 8) == -1)) {
              lVar2 = *(longlong *)(self->field_0x28 + (ulonglong)*(uint *)(lVar1 + 0x48) * 8);
              if ((*(uint *)param_1->pad_0x0 & 0xfff00000) == 0x11300000) {
                *(undefined4 *)(lVar1 + 0x40) =
                     *(undefined4 *)
                      (*(longlong *)
                        (self->field_0x20 + (ulonglong)*(uint *)(param_1->field_0x18 + lVar5) * 8) +
                      0x40);
              }
              else {
                *(uint *)(lVar1 + 0x40) =
                     *(uint *)(lVar1 + 0x40) | 1 << ((byte)*(undefined4 *)(lVar2 + 0x40) & 0x1f);
                *(undefined4 *)(lVar2 + 0x44) = 1;
              }
            }
            uVar4 = uVar4 + 1;
            lVar5 = lVar5 + 4;
          } while (uVar4 < uVar6);
          uVar4 = 0;
          do {
            lVar5 = *(longlong *)
                     (self->field_0x20 +
                     (ulonglong)
                     *(uint *)(param_1->field_0x8 + (ulonglong)(uVar7 * uVar6 + uVar4) * 4) * 8);
            if (((*(int *)(lVar5 + 0x48) != -1) && (*(int *)(lVar5 + 8) == -1)) &&
               (lVar5 = *(longlong *)(self->field_0x28 + (ulonglong)*(uint *)(lVar5 + 0x48) * 8),
               *(int *)(lVar5 + 0x44) != 0)) {
              *(undefined4 *)(lVar5 + 0x44) = 0;
              *(uint *)(lVar5 + 0x40) = *(int *)(lVar5 + 0x40) + 1U & 0x1f;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < uVar6);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar3);
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CProgram__VectorizeLiterals
// Address: 1801615b8   Size: 1688 bytes
// Mangled: ?VectorizeLiterals@CProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CProgram__VectorizeLiterals(void) __ptr64 */

long __thiscall D3DXShader__CProgram__VectorizeLiterals(CProgram *self)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  CInstruction *this_00;
  longlong lVar4;
  undefined1 auVar5[16];
  bool bVar6;
  long lVar7;
  longlong *plVar8;
  __uint64 _Var9;
  uint *puVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  ulonglong uVar14;
  CD3DXNEW *pCVar15;
  ulonglong uVar16;
  longlong lVar17;
  int iVar18;
  ulonglong uVar19;
  size_t _Size;
  uint uVar20;
  ulonglong uVar21;
  uint uVar22;
  uint uVar23;
  undefined1 auStack_98[32];
  uint *local_78;
  int local_70;
  uint local_6c;
  uint *local_68;
  uint local_60 [12];
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStack_98;
  uVar23 = 0;
  if (*(int *)&self->field_0x8 != 0) {
    plVar8 = (longlong *)self->field_0x18;
    uVar14 = (ulonglong)*(uint *)&self->field_0x8;
    do {
      lVar17 = *plVar8;
      if (((*(uint *)(lVar17 + 8) & 0x100) != 0) && ((*(uint *)(lVar17 + 8) & 0xc00) != 0)) {
        uVar23 = uVar23 + *(int *)(lVar17 + 0xc);
      }
      plVar8 = plVar8 + 1;
      uVar14 = uVar14 - 1;
    } while (uVar14 != 0);
  }
  uVar14 = CONCAT44(0,(uVar23 + *(int *)&self->field_0x10 * 2) * 4);
  GhidraSub((void *)&(auVar5), 8, 8) = 0;
  GhidraSub((void *)&(auVar5), 0, 8) = uVar14;
  pCVar15 = SUB168(ZEXT816(4) * auVar5,8);
  _Var9 = SUB168(ZEXT816(4) * auVar5,0);
  if (pCVar15 != (CD3DXNEW *)0x0) {
    _Var9 = 0xffffffffffffffff;
  }
  puVar10 = operator_new(_Var9,pCVar15);
  if (puVar10 == (uint *)0x0) {
    lVar7 = -0x7ff8fff2;
  }
  else {
    local_68 = puVar10;
    memset(puVar10,0xff,uVar14 * 4);
    iVar12 = 0;
    local_70 = 0;
    IdentityRemap(self);
    uVar14 = 0;
    if (*(int *)&self->field_0x8 != 0) {
      do {
        uVar13 = *(uint *)(*(longlong *)(self->field_0x18 + uVar14 * 8) + 8);
        iVar18 = (int)uVar14;
        if (((uVar13 >> 8 & 1) != 0) && ((uVar13 & 0xc00) != 0)) {
          uVar22 = 0;
          if (uVar23 != 0) {
            uVar2 = *(uint *)((longlong)&self->field_0x8 + 4);
            do {
              uVar20 = 0;
              if (uVar2 != 0) {
                plVar8 = (longlong *)self->field_0x20;
                do {
                  lVar17 = *plVar8;
                  if ((((*(int *)(lVar17 + 4) == iVar18) && (*(int *)(lVar17 + 8) == -1)) &&
                      (uVar1 = *(int *)(lVar17 + 0x10) + (*(int *)(lVar17 + 0xc) + uVar22) * 4,
                      puVar10[uVar1] != 0xffffffff)) &&
                     (((uVar13 >> 0xb & 1) != 0 ||
                      (*(double *)(lVar17 + 0x20) !=
                       *(double *)(((longlong *)self->field_0x20)[puVar10[uVar1]] + 0x20))))) break;
                  uVar20 = uVar20 + 1;
                  plVar8 = plVar8 + 1;
                } while (uVar20 < uVar2);
              }
            } while ((uVar20 != uVar2) && (uVar22 = uVar22 + 1, uVar22 < uVar23));
            iVar12 = local_70;
          }
          iVar3 = *(int *)((longlong)&self->field_0x8 + 4);
          if ((uVar13 >> 0xb & 1) == 0) {
            uVar14 = 0;
            if (iVar3 != 0) {
              do {
                lVar17 = *(longlong *)(self->field_0x20 + uVar14 * 8);
                local_70 = iVar12;
                if (*(int *)(lVar17 + 4) == iVar18) {
                  iVar12 = *(int *)(lVar17 + 0xc) + uVar22;
                  *(int *)(lVar17 + 0xc) = iVar12;
                  if (*(int *)(lVar17 + 8) == -1) {
                    uVar13 = *(int *)(lVar17 + 0x10) + iVar12 * 4;
                    if (puVar10[uVar13] == 0xffffffff) {
                      puVar10[uVar13] = (uint)uVar14;
                    }
                    else {
                      local_70 = 1;
                      *(undefined4 *)(lVar17 + 4) = *(undefined4 *)((longlong)&self->field_0x88 + 4)
                      ;
                      *(uint *)(lVar17 + 0x30) = puVar10[uVar13];
                    }
                  }
                }
                uVar13 = (uint)uVar14 + 1;
                uVar14 = (ulonglong)uVar13;
                iVar12 = local_70;
              } while (uVar13 < *(uint *)((longlong)&self->field_0x8 + 4));
            }
          }
          else {
            uVar14 = 0;
            if (iVar3 != 0) {
              do {
                lVar17 = *(longlong *)(self->field_0x20 + uVar14 * 8);
                if (*(int *)(lVar17 + 4) == iVar18) {
                  puVar10[*(int *)(lVar17 + 0x10) + (*(int *)(lVar17 + 0xc) + uVar22) * 4] =
                       (uint)uVar14;
                }
                uVar13 = (uint)uVar14 + 1;
                uVar14 = (ulonglong)uVar13;
              } while (uVar13 < *(uint *)((longlong)&self->field_0x8 + 4));
            }
          }
        }
        uVar14 = (ulonglong)(iVar18 + 1U);
      } while (iVar18 + 1U < *(uint *)&self->field_0x8);
      if (iVar12 != 0) {
        RemapArguments(self);
      }
    }
    uVar14 = 0;
    if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
      do {
        lVar17 = *(longlong *)(self->field_0x20 + uVar14 * 8);
        if ((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar17 + 4) * 8) + 8) &
            0xd00) == 0x100) {
          *(undefined4 *)(lVar17 + 0xc) = 0xffffffff;
          *(undefined4 *)(lVar17 + 4) = *(undefined4 *)&self->field_0x90;
        }
        uVar23 = (int)uVar14 + 1;
        uVar14 = (ulonglong)uVar23;
      } while (uVar23 < *(uint *)((longlong)&self->field_0x8 + 4));
    }
    for (local_6c = 0; local_6c < *(uint *)&self->field_0x10; local_6c = local_6c + 1) {
      this_00 = *(CInstruction **)(self->field_0x28 + (ulonglong)local_6c * 8);
      if ((*(uint *)this_00->pad_0x0 & 0xfff00000) != 0) {
        uVar14 = 0;
        local_78 = (uint *)0x0;
        uVar19 = 0;
        local_60[0] = 0xffffffff;
        local_60[1] = 0xffffffff;
        local_60[2] = 0xffffffff;
        local_60[3] = 0xffffffff;
        local_60[4] = 0;
        local_60[5] = 0;
        local_60[6] = 0;
        local_60[7] = 0;
        uVar23 = CInstruction__GetInputs(this_00,0,&local_78);
        if (uVar23 != 0) {
          lVar17 = self->field_0x20;
          iVar12 = *(int *)&self->field_0x90;
          do {
            lVar4 = *(longlong *)(lVar17 + (ulonglong)*local_78 * 8);
            if ((iVar12 == *(int *)(lVar4 + 4)) && (*(int *)(lVar4 + 8) == -1)) {
              uVar22 = 1;
              uVar13 = (~*(uint *)(self->pad_0x58 + 0x2c) & 4) >> 2;
              local_60[uVar19 + 8] = uVar13;
              if (1 < uVar23) {
                lVar17 = self->field_0x20;
                do {
                  if (uVar13 == 0) break;
                  if (*(double *)(*(longlong *)(lVar17 + (ulonglong)*local_78 * 8) + 0x20) !=
                      *(double *)(*(longlong *)(lVar17 + (ulonglong)local_78[uVar22] * 8) + 0x20)) {
                    uVar13 = 0;
                    local_60[uVar19 + 8] = 0;
                  }
                  uVar22 = uVar22 + 1;
                } while (uVar22 < uVar23);
              }
              for (uVar21 = 0; (uint)uVar21 < uVar23; uVar21 = (ulonglong)((uint)uVar21 + 1)) {
                uVar16 = 0;
                uVar13 = (uint)uVar14;
                if (uVar13 != 0) {
                  puVar10 = local_60;
                  do {
                    if (*(double *)(*(longlong *)(lVar17 + (ulonglong)*puVar10 * 8) + 0x20) ==
                        *(double *)(*(longlong *)(lVar17 + (ulonglong)local_78[uVar21] * 8) + 0x20))
                    break;
                    uVar22 = (int)uVar16 + 1;
                    uVar16 = (ulonglong)uVar22;
                    puVar10 = puVar10 + 1;
                  } while (uVar22 < uVar13);
                  if ((int)uVar16 == 4) goto LAB_180161a12;
                }
                if ((uint)uVar16 == uVar13) {
                  local_60[uVar14] = local_78[uVar21];
                  uVar14 = (ulonglong)(uVar13 + 1);
                }
                if (local_60[uVar19 + 8] == 0) {
                  local_60[uVar16 + 4] = local_60[uVar16 + 4] | 1 << ((byte)uVar21 & 0x1f);
                }
              }
            }
            local_78 = (uint *)0x0;
            uVar23 = (int)uVar19 + 1;
            uVar19 = (ulonglong)uVar23;
            uVar23 = CInstruction__GetInputs(this_00,uVar23,&local_78);
            iVar12 = *(int *)&self->field_0x90;
            lVar17 = self->field_0x20;
          } while (uVar23 != 0);
        }
        lVar7 = CompactLiterals(self,local_68,local_60,local_60 + 4);
        if (lVar7 < 0) {
LAB_180161a12:
          uVar23 = 0;
          while( true ) {
            local_78 = (uint *)0x0;
            uVar13 = CInstruction__GetInputs(this_00,uVar23,&local_78);
            puVar10 = local_78;
            if (uVar13 == 0) break;
            uVar14 = (ulonglong)uVar13;
            if (3 < uVar13) {
              uVar14 = 4;
            }
            lVar17 = *(longlong *)(self->field_0x20 + (ulonglong)*local_78 * 8);
            if ((*(int *)&self->field_0x90 == *(int *)(lVar17 + 4)) && (*(int *)(lVar17 + 8) == -1))
            {
              uVar13 = 0;
              uVar22 = (uint)uVar14;
              if (uVar22 != 0) {
                memcpy(local_60,local_78,uVar14 << 2);
                lVar17 = 0;
                do {
                  bVar11 = (byte)uVar13;
                  uVar13 = uVar13 + 1;
                  *(int *)((longlong)local_60 + lVar17 + 0x10) = 1 << (bVar11 & 0x1f);
                  lVar17 = lVar17 + 4;
                } while (uVar13 < uVar22);
              }
              if (uVar22 < 4) {
                _Size = (ulonglong)(4 - uVar22) << 2;
                memset(local_60 + uVar14,-1,_Size);
                memset(local_60 + uVar14 + 4,0,_Size);
              }
              lVar7 = CompactLiterals(self,local_68,local_60,local_60 + 4);
              if (lVar7 < 0) goto LAB_180161c14;
              CompactLiterals_Remap(self,local_60,puVar10,uVar22);
            }
            uVar23 = uVar23 + 1;
          }
        }
        else {
          uVar23 = 0;
          while( true ) {
            local_78 = (uint *)0x0;
            uVar13 = CInstruction__GetInputs(this_00,uVar23,&local_78);
            if (uVar13 == 0) break;
            lVar17 = *(longlong *)(self->field_0x20 + (ulonglong)*local_78 * 8);
            if ((*(int *)&self->field_0x90 == *(int *)(lVar17 + 4)) && (*(int *)(lVar17 + 8) == -1))
            {
              CompactLiterals_Remap(self,local_60,local_78,uVar13);
            }
            uVar23 = uVar23 + 1;
          }
          local_70 = 1;
        }
      }
    }
    bVar6 = false;
    uVar14 = 0;
    if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
      do {
        lVar17 = *(longlong *)(self->field_0x20 + uVar14 * 8);
        if ((*(uint *)&self->field_0x90 == *(uint *)(lVar17 + 4)) && (*(int *)(lVar17 + 0xc) == -1))
        {
          *(undefined4 *)(lVar17 + 4) = *(undefined4 *)((longlong)&self->field_0x88 + 4);
        }
        else if (((*(uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)(lVar17 + 4) * 8)
                            + 8) & 0x940) == 0x140) &&
                (*(uint *)(lVar17 + 4) = *(uint *)&self->field_0x90, *(int *)(lVar17 + 8) != -1)) {
          bVar6 = true;
        }
        uVar23 = (int)uVar14 + 1;
        uVar14 = (ulonglong)uVar23;
      } while (uVar23 < *(uint *)((longlong)&self->field_0x8 + 4));
    }
    puVar10 = (uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)&self->field_0x90 * 8) +
                      8);
    *puVar10 = *puVar10 | 0x40;
    if (bVar6) {
      puVar10 = (uint *)(*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)&self->field_0x90 * 8)
                        + 8);
      *puVar10 = *puVar10 | 0x400;
    }
    uVar14 = 0;
    *(undefined4 *)
     (*(longlong *)(self->field_0x18 + (ulonglong)*(uint *)&self->field_0x90 * 8) + 0xc) = 0;
    if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
      do {
        lVar17 = *(longlong *)(self->field_0x20 + uVar14 * 8);
        if ((*(uint *)&self->field_0x90 == *(uint *)(lVar17 + 4)) && (*(int *)(lVar17 + 8) == -1)) {
          lVar4 = *(longlong *)(self->field_0x18 + (ulonglong)*(uint *)&self->field_0x90 * 8);
          if (*(uint *)(lVar4 + 0xc) <= *(uint *)(lVar17 + 0xc)) {
            *(uint *)(lVar4 + 0xc) = *(uint *)(lVar17 + 0xc) + 1;
          }
        }
        uVar23 = (int)uVar14 + 1;
        uVar14 = (ulonglong)uVar23;
      } while (uVar23 < *(uint *)((longlong)&self->field_0x8 + 4));
    }
    if (local_70 != 0) {
      RemoveDuplicateArguments(self);
    }
    *(undefined4 *)&self->field_0x108 = 1;
    lVar7 = 0;
LAB_180161c14:
    BasePrivate__Delete(local_68);
  }
  return lVar7;
}

// ==========================================================================
// D3DXShader__CProgram__VectorizeRight
// Address: 180161c58   Size: 1997 bytes
// Mangled: ?VectorizeRight@CProgram@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CProgram__VectorizeRight(void) __ptr64 */

long __thiscall D3DXShader__CProgram__VectorizeRight(CProgram *self)

{
  undefined8 *puVar1;
  longlong lVar2;
  CInstruction *this_00;
  uint *puVar3;
  undefined1 auVar4[16];
  bool bVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  longlong *plVar9;
  __uint64 _Var10;
  uint *puVar11;
  uint uVar12;
  CInstruction *pCVar13;
  longlong lVar14;
  uint uVar15;
  uint uVar16;
  CD3DXNEW *pCVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  uint uVar20;
  ulonglong uVar21;
  uint uVar22;
  ulonglong uVar23;
  undefined1 auStackY_f8[32];
  uint local_b8;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint *local_a0;
  uint local_98;
  uint local_94;
  uint *local_90;
  ulonglong local_88;
  CProgram *local_80;
  ulonglong local_78;
  uint local_70 [8];
  ulonglong local_50;
  
  local_50 = __security_cookie ^ (ulonglong)auStackY_f8;
  local_98 = 0xffffffff;
  local_80 = self;
  ReadWriteInfo(self);
  uVar15 = 0;
  local_b0 = 0;
  if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
    plVar9 = (longlong *)self->field_0x20;
    uVar21 = (ulonglong)*(uint *)((longlong)&self->field_0x8 + 4);
    do {
      if (*(int *)&self->field_0xa0 == *(int *)(*plVar9 + 4)) {
        uVar8 = *(uint *)(*plVar9 + 0xc);
        if (uVar15 <= uVar8) {
          uVar15 = uVar8 + 1;
          local_b0 = uVar15;
        }
      }
      plVar9 = plVar9 + 1;
      uVar21 = uVar21 - 1;
    } while (uVar21 != 0);
  }
  uVar21 = CONCAT44(0,uVar15 + *(int *)&self->field_0x10 * 8);
  GhidraSub((void *)&(auVar4), 8, 8) = 0;
  GhidraSub((void *)&(auVar4), 0, 8) = uVar21;
  pCVar17 = SUB168(ZEXT816(4) * auVar4,8);
  _Var10 = SUB168(ZEXT816(4) * auVar4,0);
  if (pCVar17 != (CD3DXNEW *)0x0) {
    _Var10 = 0xffffffffffffffff;
  }
  puVar11 = operator_new(_Var10,pCVar17);
  if (puVar11 == (uint *)0x0) {
LAB_1801623e9:
    uVar15 = 0x8007000e;
  }
  else {
    local_90 = puVar11;
    memset(puVar11,0,uVar21 * 4);
    uVar21 = 0;
    if (*(int *)((longlong)&self->field_0x8 + 4) != 0) {
      do {
        lVar2 = *(longlong *)(self->field_0x20 + uVar21 * 8);
        if (*(int *)&self->field_0xa0 == *(int *)(lVar2 + 4)) {
          if (puVar11[*(uint *)(lVar2 + 0xc)] <= *(uint *)(lVar2 + 0x10)) {
            puVar11[*(uint *)(lVar2 + 0xc)] = *(uint *)(lVar2 + 0x10) + 1;
          }
        }
        uVar15 = (int)uVar21 + 1;
        uVar21 = (ulonglong)uVar15;
      } while (uVar15 < *(uint *)((longlong)&self->field_0x8 + 4));
    }
    local_ac = *(uint *)&self->field_0x10;
    uVar21 = (ulonglong)local_ac;
    local_94 = 0;
    while( true ) {
      uVar19 = 0;
      if ((uint)uVar21 <= local_94) break;
      this_00 = *(CInstruction **)(self->field_0x28 + (ulonglong)local_94 * 8);
      if ((*(uint *)this_00->pad_0x0 & 0xfff00000) != 0) {
        local_a0 = (uint *)0x0;
        bVar5 = true;
        uVar15 = CInstruction__GetInputs(this_00,0,&local_a0);
        uVar18 = uVar19;
        if (uVar15 == 0) {
LAB_1801622f9:
          uVar15 = CBaseProgram__AddInstruction
                             ((CBaseProgram *)self,*(ulong *)this_00->pad_0x0,
                              *(uint *)(this_00->pad_0x0 + 4),*(uint *)&this_00->field_0x10);
          if (uVar15 != 0xffffffff) {
            pCVar13 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar15 * 8);
            CInstruction__Instance(pCVar13,this_00);
            memcpy((void *)pCVar13->field_0x8,(void *)this_00->field_0x8,
                   (ulonglong)*(uint *)(this_00->pad_0x0 + 4) << 2);
            memcpy((void *)pCVar13->field_0x18,(void *)this_00->field_0x18,
                   (ulonglong)*(uint *)&this_00->field_0x10 << 2);
            if (*(int *)&this_00->field_0x10 != 0) {
              do {
                uVar8 = (int)uVar19 + 1;
                *(uint *)(*(longlong *)
                           (self->field_0x20 +
                           (ulonglong)*(uint *)(pCVar13->field_0x18 + uVar19 * 4) * 8) + 0x48) =
                     uVar15;
                uVar19 = (ulonglong)uVar8;
              } while (uVar8 < *(uint *)&this_00->field_0x10);
            }
LAB_1801622eb:
            uVar21 = (ulonglong)local_ac;
            goto LAB_1801622ef;
          }
        }
        else {
          do {
            iVar6 = CanVectorize(self,local_a0,uVar15,puVar11,&local_b0,this_00,(uint)uVar21,
                                 0xffffffff);
            local_a0 = (uint *)0x0;
            uVar15 = (int)uVar18 + 1;
            uVar18 = (ulonglong)uVar15;
            bVar5 = (bool)(bVar5 & iVar6 != 0);
            uVar15 = CInstruction__GetInputs(this_00,uVar15,&local_a0);
            uVar21 = (ulonglong)local_ac;
          } while (uVar15 != 0);
          if (bVar5) goto LAB_1801622f9;
          pCVar13 = this_00;
          iVar6 = CInstruction__IsSpecial(this_00);
          if (iVar6 != 0) goto LAB_1801622f9;
          local_a0 = (uint *)((ulonglong)local_a0 & 0xffffffff00000000);
          uVar15 = CInstruction__GetInputs(pCVar13,0,(uint **)0x0);
          uVar21 = uVar19;
          if (uVar15 != 0) {
            uVar21 = (ulonglong)*(uint *)(this_00->pad_0x0 + 4) / (ulonglong)uVar15;
          }
          uVar18 = 0;
          local_70[0] = 0;
          local_70[1] = 0;
          local_70[2] = 0;
          local_70[3] = 0;
          while( true ) {
            uVar8 = (uint)uVar18;
            uVar16 = (uint)uVar21;
            if (uVar15 <= uVar8) break;
            local_88 = uVar18;
            if (local_70[uVar18] == 0) {
              uVar12 = uVar8 + 1;
              uVar20 = 1;
              local_b8 = 1;
              if (uVar12 < uVar15) {
                uVar19 = (ulonglong)uVar12;
                uVar23 = (ulonglong)(uVar15 - uVar12);
                do {
                  if (local_70[uVar19] == 0) {
                    uVar12 = 0;
                    if (uVar16 != 0) {
                      do {
                        lVar2 = *(longlong *)
                                 (self->field_0x20 +
                                 (ulonglong)
                                 *(uint *)(this_00->field_0x8 + (uVar12 * uVar15 + uVar19) * 4) * 8)
                        ;
                        lVar14 = *(longlong *)
                                  (self->field_0x20 +
                                  (ulonglong)
                                  *(uint *)(this_00->field_0x8 + (uVar12 * uVar15 + uVar18) * 4) * 8
                                  );
                        if (((*(int *)(lVar14 + 4) != *(int *)(lVar2 + 4)) ||
                            (*(int *)(lVar14 + 8) != *(int *)(lVar2 + 8))) ||
                           (*(int *)(lVar14 + 0xc) != *(int *)(lVar2 + 0xc))) break;
                        uVar12 = uVar12 + 1;
                      } while (uVar12 < uVar16);
                      self = local_80;
                      uVar20 = local_b8;
                    }
                    if (uVar12 == uVar16) {
                      uVar20 = uVar20 + 1;
                      local_b8 = uVar20;
                    }
                  }
                  uVar19 = uVar19 + 1;
                  uVar23 = uVar23 - 1;
                } while (uVar23 != 0);
              }
              local_a4 = CBaseProgram__AddInstruction
                                   ((CBaseProgram *)self,
                                    (*(uint *)this_00->pad_0x0 ^ uVar20) & 0xfffff ^
                                    *(uint *)this_00->pad_0x0,0xffffffff,0xffffffff);
              if (local_a4 == 0xffffffff) goto LAB_180162378;
              uVar23 = (ulonglong)local_a4;
              pCVar13 = *(CInstruction **)(self->field_0x28 + uVar23 * 8);
              CInstruction__Instance(pCVar13,this_00);
              uVar20 = local_b8 - 1;
              local_88 = (ulonglong)(uVar15 - uVar8);
              uVar19 = (ulonglong)uVar15;
              local_a8 = uVar20;
              do {
                uVar19 = uVar19 - 1;
                if (local_70[uVar19] == 0) {
                  uVar12 = 0;
                  if (uVar16 != 0) {
                    while( true ) {
                      lVar2 = *(longlong *)
                               (self->field_0x20 +
                               (ulonglong)
                               *(uint *)(this_00->field_0x8 + (uVar12 * uVar15 + uVar19) * 4) * 8);
                      lVar14 = *(longlong *)
                                (self->field_0x20 +
                                (ulonglong)
                                *(uint *)(this_00->field_0x8 + (uVar12 * uVar15 + uVar18) * 4) * 8);
                      if ((*(int *)(lVar14 + 4) != *(int *)(lVar2 + 4)) ||
                         (*(int *)(lVar14 + 8) != *(int *)(lVar2 + 8))) break;
                      if ((*(int *)(lVar14 + 0xc) != *(int *)(lVar2 + 0xc)) ||
                         (uVar12 = uVar12 + 1, uVar16 <= uVar12)) break;
                    }
                    self = local_80;
                    uVar20 = local_a8;
                    if (uVar12 < uVar16) goto LAB_180162069;
                    uVar12 = 0;
                    do {
                      uVar22 = uVar12 + 1;
                      *(undefined4 *)
                       (pCVar13->field_0x8 +
                       ((ulonglong)(uVar12 * local_b8) + (ulonglong)local_a8) * 4) =
                           *(undefined4 *)(this_00->field_0x8 + (uVar12 * uVar15 + uVar19) * 4);
                      uVar12 = uVar22;
                    } while (uVar22 < uVar16);
                    uVar23 = (ulonglong)local_a4;
                    local_70[uVar19] = 1;
                  }
                  if ((*(uint *)this_00->pad_0x0 & 0xfff00000) != 0x50000000) {
                    *(undefined4 *)(pCVar13->field_0x18 + (ulonglong)uVar20 * 4) =
                         *(undefined4 *)(this_00->field_0x18 + uVar19 * 4);
                    *(int *)(*(longlong *)
                              (self->field_0x20 +
                              (ulonglong)*(uint *)(pCVar13->field_0x18 + (ulonglong)uVar20 * 4) * 8)
                            + 0x48) = (int)uVar23;
                  }
                  local_a8 = uVar20 - 1;
                  uVar20 = local_a8;
                }
LAB_180162069:
                local_88 = local_88 - 1;
              } while (local_88 != 0);
              uVar16 = (uint)local_a0;
              uVar19 = (ulonglong)local_a0 & 0xffffffff;
              local_78 = uVar18;
              if ((*(uint *)this_00->pad_0x0 & 0xfff00000) == 0x50000000) {
                if (local_b8 == uVar15) {
                  *(undefined4 *)pCVar13->field_0x18 = *(undefined4 *)this_00->field_0x18;
                }
                else {
                  uVar20 = CBaseProgram__AddArgument
                                     ((CBaseProgram *)self,*(uint *)&self->field_0xa0,local_b0,
                                      (uint)local_a0,0.0);
                  local_70[uVar19 + 4] = uVar20;
                  *(uint *)pCVar13->field_0x18 = uVar20;
                  if (*(uint *)pCVar13->field_0x18 == 0xffffffff) goto LAB_180162378;
                  *(undefined4 *)
                   (*(longlong *)(self->field_0x20 + (ulonglong)*(uint *)pCVar13->field_0x18 * 8) +
                   0x14) = *(undefined4 *)
                            (*(longlong *)
                              (self->field_0x20 + (ulonglong)*(uint *)this_00->field_0x18 * 8) +
                            0x14);
                  *(undefined4 *)
                   (*(longlong *)(self->field_0x20 + (ulonglong)*(uint *)pCVar13->field_0x18 * 8) +
                   0x18) = *(undefined4 *)
                            (*(longlong *)
                              (self->field_0x20 + (ulonglong)*(uint *)this_00->field_0x18 * 8) +
                            0x18);
                  lVar7 = SimplifyDotProduct(self,pCVar13,0);
                  if (lVar7 < 0) {
                    return lVar7;
                  }
                  uVar19 = (ulonglong)(uVar16 + 1);
                  local_a0 = (uint *)CONCAT44(GhidraSub((void *)&(local_a0), 4, 4),uVar16 + 1);
                }
                *(uint *)(*(longlong *)
                           (self->field_0x20 + (ulonglong)*(uint *)pCVar13->field_0x18 * 8) + 0x48)
                     = local_a4;
              }
            }
            uVar18 = (ulonglong)(uVar8 + 1);
          }
          uVar15 = (uint)uVar19;
          if (uVar15 == 0) {
LAB_1801622e7:
            puVar11 = local_90;
            goto LAB_1801622eb;
          }
          if (uVar15 == 2) {
            uVar8 = CBaseProgram__AddInstruction
                              ((CBaseProgram *)self,0x20400001,0xffffffff,0xffffffff);
            puVar11 = local_70 + 4;
            uVar21 = uVar19;
            do {
              uVar16 = *puVar11;
              puVar3 = *(uint **)(self->field_0x28 +
                                 (ulonglong)
                                 *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)uVar16 * 8) +
                                          0x48) * 8);
              if ((*puVar3 & 0xfff00000) == 0x10000000) {
                *puVar3 = 0;
                *puVar11 = **(uint **)(*(longlong *)
                                        (self->field_0x28 +
                                        (ulonglong)
                                        *(uint *)(*(longlong *)
                                                   (self->field_0x20 + (ulonglong)uVar16 * 8) + 0x48
                                                 ) * 8) + 8);
              }
              puVar11 = puVar11 + 1;
              uVar21 = uVar21 - 1;
            } while (uVar21 != 0);
          }
          else {
            uVar8 = CBaseProgram__AddInstruction
                              ((CBaseProgram *)self,uVar15 & 0xfffff | 0x50000000,0xffffffff,
                               0xffffffff);
          }
          if (uVar8 == 0xffffffff) goto LAB_1801623e9;
          pCVar13 = *(CInstruction **)(self->field_0x28 + (ulonglong)uVar8 * 8);
          CInstruction__Instance(pCVar13,this_00);
          puVar1 = &pCVar13->field_0x8;
          *(undefined4 *)pCVar13->field_0x18 = *(undefined4 *)this_00->field_0x18;
          *(uint *)(*(longlong *)(self->field_0x20 + (ulonglong)*(uint *)pCVar13->field_0x18 * 8) +
                   0x48) = uVar8;
          memcpy((void *)*puVar1,local_70 + 4,uVar19 * 4);
          if (uVar15 == 2) {
LAB_1801622e4:
            local_b0 = local_b0 + 1;
            goto LAB_1801622e7;
          }
          if ((local_98 != 0xffffffff) ||
             (local_98 = CBaseProgram__AddArgument
                                   ((CBaseProgram *)self,*(uint *)&self->field_0x90,0,0,1.0),
             local_98 != 0xffffffff)) {
            uVar16 = 0;
            uVar8 = 0;
            if (uVar15 != 0) {
              if (uVar15 < 4) goto LAB_1801622d1;
              lVar2 = *puVar1;
              if (((undefined1 *)(uVar19 * 4 + lVar2) <= puVar1) &&
                 (puVar1 <= (undefined1 *)(lVar2 + (ulonglong)(uVar15 * 2 - 1) * 4)))
              goto LAB_1801622d1;
              do {
                uVar16 = uVar16 + 4;
              } while (uVar16 < (uVar15 & 0xfffffffc));
              puVar11 = (uint *)(lVar2 + uVar19 * 4);
              for (lVar14 = (ulonglong)(uVar15 >> 2) << 2; uVar8 = uVar16, lVar14 != 0;
                  lVar14 = lVar14 + -1) {
                *puVar11 = local_98;
                puVar11 = puVar11 + 1;
              }
              for (; uVar8 < uVar15; uVar8 = uVar8 + 1) {
LAB_1801622d1:
                *(uint *)(pCVar13->field_0x8 + (ulonglong)(uVar8 + uVar15) * 4) = local_98;
              }
            }
            goto LAB_1801622e4;
          }
LAB_180162378:
          puVar11 = local_90;
        }
        uVar15 = 0x8007000e;
        goto LAB_1801623d6;
      }
LAB_1801622ef:
      local_94 = local_94 + 1;
    }
    if ((uint)uVar21 != 0) {
      do {
        puVar1 = (undefined8 *)(uVar19 + self->field_0x28);
        uVar19 = uVar19 + 8;
        *(undefined4 *)*puVar1 = 0;
        uVar21 = uVar21 - 1;
      } while (uVar21 != 0);
    }
    uVar15 = RemoveDeadCode(self);
    if (-1 < (int)uVar15) {
      uVar15 = CompactInstructions(self);
      if (-1 < (int)uVar15) {
        uVar8 = RemoveDuplicateArguments(self);
        uVar15 = 0;
        if (0x7fffffff < uVar8) {
          uVar15 = uVar8;
        }
      }
    }
LAB_1801623d6:
    BasePrivate__Delete(puVar11);
  }
  return uVar15;
}

// ==========================================================================
// D3DXShader__CProgram__Warning
// Address: 18016242c   Size: 187 bytes
// Mangled: ?Warning@CProgram@D3DXShader@@IEAAJPEAVCNode@2@IPEBDZZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CProgram__Warning(class D3DXShader__CNode * __ptr64,unsigned
   int,char const * __ptr64,...) __ptr64 */

long __thiscall
D3DXShader__CProgram__Warning(CProgram *self,CNode *param_1,uint param_2,char *param_3,...)

{
  CNode *pCVar1;
  char cStack0000000000000028;
  undefined1 auStack_178[32];
  char *local_158;
  char local_138 [255];
  undefined1 local_39;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_178;
  pCVar1 = (CNode *)0x0;
  StringCbVPrintfA(local_138,0x100,param_3,&cStack0000000000000028);
  local_39 = 0;
  if (param_1 != (CNode *)0x0) {
    if (*(int *)&param_1->field_0x8 == 3) {
      pCVar1 = param_1 + 2;
    }
    else if (*(int *)&param_1->field_0x8 == 6) {
      pCVar1 = (CNode *)(param_1[2].field_0x8 + 0x20);
    }
    else if (*(int *)&param_1->field_0x8 == 0xd) {
      pCVar1 = param_1 + 5;
    }
  }
  local_158 = local_138;
  CTErrors__Warning((CTErrors *)self->field_0xe8,(D3DXTOKEN *)pCVar1,param_2,"%s");
  return 0;
}

