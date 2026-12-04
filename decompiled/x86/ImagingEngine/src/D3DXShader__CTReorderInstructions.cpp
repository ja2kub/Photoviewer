// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CTReorderInstructions
#include "../types.h"

// ==========================================================================
// D3DXShader::CTReorderInstructions::CompareIndex
// Address: 10190950   Size: 26 bytes
// Mangled: ?CompareIndex@CTReorderInstructions@D3DXShader@@KGHIIPBX@Z
// ==========================================================================
/* protected: static int __stdcall D3DXShader::CTReorderInstructions::CompareIndex(unsigned
   int,unsigned int,void const *) */

int D3DXShader::CTReorderInstructions::CompareIndex(uint param_1,uint param_2,void *param_3)

{
  uint uVar1;
  
  if (param_1 < param_2) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = (uint)(param_2 < param_1);
  }
  return uVar1;
}

// ==========================================================================
// D3DXShader::CTReorderInstructions::`scalar_deleting_destructor'
// Address: 101a5dc0   Size: 35 bytes
// Mangled: ??_GCTReorderInstructions@D3DXShader@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall D3DXShader::CTReorderInstructions::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
D3DXShader::CTReorderInstructions::_scalar_deleting_destructor_
          (CTReorderInstructions *this,uint param_1)

{
  this->vftable = (CTReorderInstructions_vtbl *)&CTransform::_vftable_;
  if ((param_1 & 1) != 0) {
    BasePrivate::Delete(this);
  }
  return this;
}

// ==========================================================================
// D3DXShader::CTReorderInstructions::Apply
// Address: 101b9e40   Size: 1267 bytes
// Mangled: ?Apply@CTReorderInstructions@D3DXShader@@UAEJH@Z
// ==========================================================================
/* public: virtual long __thiscall D3DXShader::CTReorderInstructions::Apply(int) */

long __thiscall D3DXShader::CTReorderInstructions::Apply(CTReorderInstructions *this,int param_1)

{
  uint *puVar1;
  CTReorderInstructions *pCVar2;
  CInstruction *this_00;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  undefined4 uVar8;
  uint extraout_EDX;
  uint uVar9;
  CD3DXNEW *unaff_ESI;
  int iVar10;
  uint unaff_EDI;
  uint local_c;
  uint local_8;
  
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  *(undefined4 *)&this->field_0x20 = 0;
  *(undefined4 *)((int)&this->field_0x20 + 4) = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  *(undefined4 *)((int)&this->field_0x30 + 4) = 0;
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
  *(undefined4 *)&this->field_0x38 =
       *(undefined4 *)((int)&(*(CProgram **)&this->field_0x4)->field_0x8 + 4);
  CProgram::ReadWriteInfo(*(CProgram **)&this->field_0x4);
  pvVar3 = operator_new(unaff_EDI,unaff_ESI);
  *(void **)&this->field_0x8 = pvVar3;
  if (pvVar3 != (void *)0x0) {
    pvVar3 = operator_new(unaff_EDI,unaff_ESI);
    *(void **)((int)&this->field_0x18 + 4) = pvVar3;
    if (pvVar3 != (void *)0x0) {
      memset(*(void **)&this->field_0x8,0,*(int *)&this->field_0x38 << 2);
      memset(*(void **)((int)&this->field_0x18 + 4),0,*(int *)&this->field_0x38 << 2);
      local_8 = 0;
      if (*(int *)&this->field_0x38 != 0) {
        do {
          puVar1 = *(uint **)(*(int *)(*(int *)&this->field_0x4 + 0x18) + local_8 * 4);
          if ((*puVar1 & 0xfff00000) != 0) {
            local_c = 0;
            if (puVar1[3] != 0) {
              do {
                Write(this,local_8,*(uint *)(puVar1[4] + local_c * 4));
                local_c = local_c + 1;
              } while (local_c < puVar1[3]);
            }
            local_c = 0;
            if (puVar1[1] != 0) {
              do {
                Read(this,local_8,*(uint *)(puVar1[2] + local_c * 4));
                local_c = local_c + 1;
              } while (local_c < puVar1[1]);
            }
          }
          local_8 = local_8 + 1;
        } while (local_8 < *(uint *)&this->field_0x38);
      }
      pvVar3 = operator_new(unaff_EDI,unaff_ESI);
      *(void **)((int)&this->field_0x8 + 4) = pvVar3;
      if (pvVar3 != (void *)0x0) {
        pvVar3 = operator_new(unaff_EDI,unaff_ESI);
        *(void **)&this->field_0x20 = pvVar3;
        if (pvVar3 != (void *)0x0) {
          uVar7 = 0;
          uVar9 = 0;
          uVar5 = 0;
          if (*(int *)&this->field_0x38 != 0) {
            do {
              *(uint *)(*(int *)((int)&this->field_0x8 + 4) + uVar7 * 4) = uVar5;
              uVar4 = *(int *)(*(int *)&this->field_0x8 + uVar7 * 4) + uVar5;
              if (uVar4 < uVar5) goto LAB_101ba29b;
              *(uint *)(*(int *)&this->field_0x20 + uVar7 * 4) = uVar9;
              uVar5 = *(int *)(*(int *)((int)&this->field_0x18 + 4) + uVar7 * 4) + uVar9;
              if (uVar5 < uVar9) goto LAB_101ba29b;
              uVar7 = uVar7 + 1;
              uVar9 = uVar5;
              uVar5 = uVar4;
            } while (uVar7 < *(uint *)&this->field_0x38);
          }
          pvVar3 = operator_new(unaff_EDI,unaff_ESI);
          *(void **)&this->field_0x10 = pvVar3;
          if (pvVar3 != (void *)0x0) {
            pvVar3 = operator_new(unaff_EDI,unaff_ESI);
            *(void **)((int)&this->field_0x10 + 4) = pvVar3;
            if (pvVar3 != (void *)0x0) {
              pvVar3 = operator_new(unaff_EDI,unaff_ESI);
              *(void **)&this->field_0x18 = pvVar3;
              if (pvVar3 != (void *)0x0) {
                pvVar3 = operator_new(unaff_EDI,unaff_ESI);
                *(void **)((int)&this->field_0x20 + 4) = pvVar3;
                if (pvVar3 != (void *)0x0) {
                  memset(*(void **)&this->field_0x8,0,*(int *)&this->field_0x38 << 2);
                  memset(*(void **)((int)&this->field_0x18 + 4),0,*(int *)&this->field_0x38 << 2);
                  local_8 = 0;
                  uVar9 = 0;
                  if (*(int *)&this->field_0x38 != 0) {
                    do {
                      puVar1 = *(uint **)(*(int *)(*(int *)&this->field_0x4 + 0x18) + local_8 * 4);
                      if ((*puVar1 & 0xfff00000) != 0) {
                        local_c = 0;
                        if (puVar1[1] != 0) {
                          do {
                            Read(this,local_8,*(uint *)(puVar1[2] + local_c * 4));
                            local_c = local_c + 1;
                          } while (local_c < puVar1[1]);
                        }
                        local_c = 0;
                        if (puVar1[3] != 0) {
                          do {
                            Write(this,local_8,*(uint *)(puVar1[4] + local_c * 4));
                            local_c = local_c + 1;
                          } while (local_c < puVar1[3]);
                        }
                      }
                      uVar9 = *(uint *)&this->field_0x38;
                      local_8 = local_8 + 1;
                    } while (local_8 < uVar9);
                  }
                  uVar5 = 0;
                  if (uVar9 != 0) {
                    do {
                      iVar10 = uVar5 * 4;
                      pCVar2 = *(CTReorderInstructions **)
                                (iVar10 + *(int *)((int)&this->field_0x8 + 4));
                      RemoveDuplicates(pCVar2,(uint *)(*(int *)&this->field_0x10 + (int)pCVar2 * 4),
                                       (uint *)(*(int *)&this->field_0x8 + iVar10));
                      pCVar2 = *(CTReorderInstructions **)(iVar10 + *(int *)&this->field_0x20);
                      RemoveDuplicates(pCVar2,(uint *)(*(int *)((int)&this->field_0x20 + 4) +
                                                      (int)pCVar2 * 4),
                                       (uint *)(*(int *)((int)&this->field_0x18 + 4) + iVar10));
                      uVar5 = uVar5 + 1;
                    } while (uVar5 < *(uint *)&this->field_0x38);
                  }
                  uVar9 = 0;
                  pvVar3 = operator_new(unaff_EDI,unaff_ESI);
                  *(void **)((int)&this->field_0x38 + 4) = pvVar3;
                  if (pvVar3 != (void *)0x0) {
                    pvVar3 = operator_new(unaff_EDI,unaff_ESI);
                    *(void **)&this->field_0x40 = pvVar3;
                    if (pvVar3 != (void *)0x0) {
                      pvVar3 = operator_new(unaff_EDI,unaff_ESI);
                      *(void **)((int)&this->field_0x40 + 4) = pvVar3;
                      if (pvVar3 != (void *)0x0) {
                        pvVar3 = operator_new(unaff_EDI,unaff_ESI);
                        *(void **)((int)&this->field_0x30 + 4) = pvVar3;
                        if (pvVar3 != (void *)0x0) {
                          uVar5 = 0;
                          if (*(int *)&this->field_0x38 != 0) {
                            do {
                              this_00 = *(CInstruction **)
                                         (*(int *)(*(int *)&this->field_0x4 + 0x18) + uVar5 * 4);
                              *(uint *)(*(int *)((int)&this->field_0x38 + 4) + uVar5 * 4) = uVar5;
                              *(CInstruction **)(*(int *)((int)&this->field_0x40 + 4) + uVar5 * 4) =
                                   this_00;
                              *(undefined4 *)((int)&this_00->field_0x20 + 4) = 0xffffffff;
                              if (((*(uint *)this_00->pad_0x0 & 0xfff00000) == 0) ||
                                 (iVar10 = CInstruction::IsFlowControl(this_00),
                                 uVar5 = extraout_EDX, iVar10 != 0)) {
                                uVar8 = 1;
                              }
                              else {
                                uVar8 = 0;
                              }
                              *(undefined4 *)(*(int *)((int)&this->field_0x30 + 4) + uVar5 * 4) =
                                   uVar8;
                              uVar5 = uVar5 + 1;
                            } while (uVar5 < *(uint *)&this->field_0x38);
                          }
                          *(undefined4 *)&this->field_0x48 = 0;
                          pvVar3 = operator_new(unaff_EDI,unaff_ESI);
                          *(void **)&this->field_0x28 = pvVar3;
                          if (pvVar3 != (void *)0x0) {
                            pvVar3 = operator_new(unaff_EDI,unaff_ESI);
                            *(void **)((int)&this->field_0x28 + 4) = pvVar3;
                            if (pvVar3 != (void *)0x0) {
                              pvVar3 = operator_new(unaff_EDI,unaff_ESI);
                              *(void **)&this->field_0x30 = pvVar3;
                              if (pvVar3 != (void *)0x0) {
                                if (param_1 != 0) {
                                  do {
                                    lVar6 = Reduce(this);
                                    if (lVar6 < 0) {
                                      return lVar6;
                                    }
                                  } while (lVar6 != 1);
                                  if (*(int *)&this->field_0x38 != 0) {
                                    do {
                                      *(undefined4 *)
                                       (*(int *)(*(int *)&this->field_0x4 + 0x18) + uVar9 * 4) =
                                           *(undefined4 *)
                                            (*(int *)((int)&this->field_0x40 + 4) +
                                            *(int *)(*(int *)((int)&this->field_0x38 + 4) +
                                                    uVar9 * 4) * 4);
                                      uVar9 = uVar9 + 1;
                                    } while (uVar9 < *(uint *)&this->field_0x38);
                                    uVar9 = 0;
                                  }
                                }
                                goto LAB_101ba2a0;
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
LAB_101ba29b:
  uVar9 = 0x8007000e;
LAB_101ba2a0:
  BasePrivate::Delete(*(void **)&this->field_0x8);
  BasePrivate::Delete(*(void **)((int)&this->field_0x8 + 4));
  BasePrivate::Delete(*(void **)&this->field_0x10);
  BasePrivate::Delete(*(void **)((int)&this->field_0x10 + 4));
  BasePrivate::Delete(*(void **)&this->field_0x18);
  BasePrivate::Delete(*(void **)((int)&this->field_0x18 + 4));
  BasePrivate::Delete(*(void **)&this->field_0x20);
  BasePrivate::Delete(*(void **)((int)&this->field_0x20 + 4));
  BasePrivate::Delete(*(void **)&this->field_0x28);
  BasePrivate::Delete(*(void **)((int)&this->field_0x28 + 4));
  BasePrivate::Delete(*(void **)&this->field_0x30);
  BasePrivate::Delete(*(void **)((int)&this->field_0x30 + 4));
  BasePrivate::Delete(*(void **)((int)&this->field_0x38 + 4));
  BasePrivate::Delete(*(void **)&this->field_0x40);
  BasePrivate::Delete(*(void **)((int)&this->field_0x40 + 4));
  return uVar9;
}

// ==========================================================================
// D3DXShader::CTReorderInstructions::Reduce
// Address: 101ba339   Size: 113 bytes
// Mangled: ?Reduce@CTReorderInstructions@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CTReorderInstructions::Reduce(void) */

long __thiscall D3DXShader::CTReorderInstructions::Reduce(CTReorderInstructions *this)

{
  _func_int_uint_uint_void_ptr *p_Var1;
  long lVar2;
  _func_int_uint_uint_void_ptr *p_Var3;
  void *unaff_ESI;
  uint unaff_EDI;
  uint uVar4;
  
  RecalculateLoad(this,(uint *)&this->field_0x50,(uint *)((int)&this->field_0x48 + 4));
  uVar4 = 0;
  p_Var3 = (_func_int_uint_uint_void_ptr *)0x0;
  p_Var1 = (_func_int_uint_uint_void_ptr *)0x0;
  if (*(int *)&this->field_0x38 != 0) {
    do {
      *(_func_int_uint_uint_void_ptr **)(*(int *)&this->field_0x30 + (int)p_Var3 * 4) = p_Var3;
      *(undefined4 *)(*(int *)&this->field_0x40 + (int)p_Var3 * 4) =
           *(undefined4 *)(*(int *)((int)&this->field_0x38 + 4) + (int)p_Var3 * 4);
      p_Var3 = p_Var3 + 1;
      p_Var1 = *(_func_int_uint_uint_void_ptr **)&this->field_0x38;
    } while (p_Var3 < p_Var1);
  }
  HeapSort(p_Var1,(uint *)this,unaff_EDI,unaff_ESI);
  if (*(int *)&this->field_0x38 != 0) {
    do {
      lVar2 = Bubble(this,*(uint *)(*(int *)&this->field_0x30 + uVar4 * 4));
      if (lVar2 < 0) {
        return lVar2;
      }
      if (lVar2 == 0) {
        return 0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)&this->field_0x38);
  }
  return 1;
}

// ==========================================================================
// D3DXShader::CTReorderInstructions::Bubble
// Address: 101ba3b0   Size: 1322 bytes
// Mangled: ?Bubble@CTReorderInstructions@D3DXShader@@IAEJI@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CTReorderInstructions::Bubble(unsigned int) */

long __thiscall D3DXShader::CTReorderInstructions::Bubble(CTReorderInstructions *this,uint param_1)

{
  CTReorderInstructions *this_00;
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  int *piVar5;
  CTReorderInstructions *pCVar6;
  CTReorderInstructions *pCVar7;
  uint uVar8;
  CTReorderInstructions *pCVar9;
  int iVar10;
  bool bVar11;
  uint local_64;
  uint local_60;
  CTReorderInstructions *local_5c;
  int local_58;
  int local_54;
  int local_50;
  uint local_4c;
  CTReorderInstructions *local_48;
  int local_44;
  CTReorderInstructions *local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  CTReorderInstructions *local_2c;
  int local_28;
  CTReorderInstructions *local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  CTReorderInstructions *local_10;
  int local_c;
  CTReorderInstructions *local_8;
  
  local_50 = 0;
  local_8 = (CTReorderInstructions *)(param_1 + 1);
  local_54 = *(int *)(*(int *)((int)&this->field_0x38 + 4) + param_1 * 4);
  if (*(int *)(*(int *)((int)&this->field_0x30 + 4) + local_54 * 4) != 0) {
    return 1;
  }
  iVar10 = *(int *)(*(int *)(*(int *)&this->field_0x4 + 0x14) +
                   **(int **)(*(int *)(*(int *)(*(int *)&this->field_0x4 + 0x18) + local_54 * 4) +
                             0x10) * 4);
  local_28 = *(int *)(iVar10 + 0x14);
  local_40 = *(CTReorderInstructions **)(iVar10 + 0x18);
  local_20 = *(uint *)(*(int *)&this->field_0x8 + local_54 * 4);
  local_24 = this;
  memcpy(*(void **)((int)&this->field_0x10 + 4),
         (void *)(*(int *)&this->field_0x10 +
                 *(int *)(*(int *)((int)&this->field_0x8 + 4) + local_54 * 4) * 4),local_20 << 2);
LAB_101ba42c:
  local_c = 0;
  *(int *)&this->field_0x48 = *(int *)&this->field_0x48 + 1;
  for (pCVar9 = (CTReorderInstructions *)param_1; pCVar9 < local_8;
      pCVar9 = (CTReorderInstructions *)((int)&pCVar9->vftable + 1)) {
    uVar2 = 0;
    iVar10 = *(int *)(*(int *)(*(int *)&this->field_0x4 + 0x18) +
                     *(int *)(*(int *)((int)&this->field_0x38 + 4) + (int)pCVar9 * 4) * 4);
    if (*(int *)(iVar10 + 0x14) != 0) {
      do {
        iVar1 = uVar2 * 4;
        uVar2 = uVar2 + 1;
        *(undefined4 *)
         (*(int *)(*(int *)(*(int *)&this->field_0x4 + 0x18) +
                  *(int *)(*(int *)(iVar10 + 0x18) + iVar1) * 4) + 0x24) =
             *(undefined4 *)&this->field_0x48;
      } while (uVar2 < *(uint *)(iVar10 + 0x14));
    }
    uVar2 = 0;
    if (*(int *)(iVar10 + 0x1c) != 0) {
      do {
        iVar1 = uVar2 * 4;
        uVar2 = uVar2 + 1;
        *(undefined4 *)
         (*(int *)(*(int *)(*(int *)&this->field_0x4 + 0x18) +
                  *(int *)(*(int *)(iVar10 + 0x20) + iVar1) * 4) + 0x24) =
             *(undefined4 *)&this->field_0x48;
      } while (uVar2 < *(uint *)(iVar10 + 0x1c));
    }
    local_c = local_c + *(int *)(*(int *)&this->field_0x28 +
                                *(int *)(*(int *)((int)&this->field_0x38 + 4) + (int)pCVar9 * 4) * 4
                                );
  }
  uVar2 = 0;
  if (local_20 != 0) {
    do {
      iVar10 = *(int *)(*(int *)(*(int *)&this->field_0x4 + 0x14) + uVar2 * 4);
      *(undefined4 *)(iVar10 + 0x30) = *(undefined4 *)&this->field_0x48;
      uVar2 = uVar2 + 1;
      *(uint *)(iVar10 + 0x54) = (uint)(local_54 == *(int *)(iVar10 + 0x74));
    } while (uVar2 < local_20);
  }
  do {
    if (local_c < 0) {
      local_44 = -1;
      puVar3 = (undefined1 *)param_1;
      pCVar9 = (CTReorderInstructions *)param_1;
    }
    else {
      if (local_c < 1) goto LAB_101ba8aa;
      puVar3 = (undefined1 *)((int)&local_8[-1].field_0x50 + 7);
      local_44 = 1;
      pCVar9 = local_8;
    }
    local_18 = 0;
    local_48 = (CTReorderInstructions *)(puVar3 + local_44);
    local_1c = 0;
    local_14 = 0;
    if (*(CTReorderInstructions **)&this->field_0x38 <= local_48) {
LAB_101ba8aa:
      if (local_50 == 0) {
        return 1;
      }
      memcpy(*(void **)((int)&this->field_0x38 + 4),*(void **)&this->field_0x40,
             *(int *)&this->field_0x38 << 2);
      RecalculateLoad(this,(uint *)0x0,(uint *)0x0);
      return 1;
    }
    local_10 = pCVar9;
    do {
      pCVar6 = local_48;
      local_3c = 0;
      local_30 = *(int *)(*(int *)((int)&this->field_0x38 + 4) + (int)local_48 * 4);
      pCVar7 = this;
      if (*(int *)(*(int *)((int)&this->field_0x30 + 4) + local_30 * 4) == 0) {
        local_4c = *(uint *)(*(int *)&this->field_0x4 + 0x14);
        local_3c = *(int *)(local_4c +
                           **(int **)(*(int *)(*(int *)(*(int *)&this->field_0x4 + 0x18) +
                                              local_30 * 4) + 0x10) * 4);
        local_2c = *(CTReorderInstructions **)(local_3c + 0x18);
        for (iVar10 = *(int *)(local_3c + 0x14); this = local_24, iVar10 != -1;
            iVar10 = *(int *)(iVar10 + 0x14)) {
          if (local_28 == iVar10) goto LAB_101ba580;
          iVar10 = *(int *)(local_4c + iVar10 * 4);
          local_2c = *(CTReorderInstructions **)(iVar10 + 0x18);
        }
        if (local_28 != -1) goto LAB_101ba8aa;
LAB_101ba580:
        pCVar7 = local_24;
        if (local_40 != local_2c) goto LAB_101ba8aa;
      }
      if (local_48 < pCVar9) {
        pCVar9 = local_48;
      }
      if (local_10 <= local_48) {
        local_10 = (CTReorderInstructions *)((int)&local_48->vftable + 1);
      }
      local_5c = (CTReorderInstructions *)
                 (*(int *)&pCVar7->field_0x10 +
                 *(int *)(*(int *)((int)&pCVar7->field_0x8 + 4) + local_30 * 4) * 4);
      local_38 = *(uint *)(*(int *)&pCVar7->field_0x8 + local_30 * 4);
      local_2c = pCVar9;
      memcpy((void *)(*(int *)&pCVar7->field_0x18 + local_18 * 4),local_5c,local_38 << 2);
      this = local_24;
      local_4c = local_18 + *(int *)(*(int *)&pCVar7->field_0x8 + local_30 * 4);
      local_1c = local_1c + *(int *)(*(int *)&pCVar7->field_0x28 + local_30 * 4);
      iVar10 = *(int *)&pCVar7->field_0x48;
      iVar1 = *(int *)&pCVar7->field_0x4;
      local_14 = local_14 |
                 iVar10 == *(int *)(*(int *)(*(int *)(iVar1 + 0x18) + local_30 * 4) + 0x24);
      local_34 = 0;
      local_58 = iVar1;
      if (local_38 != 0) {
        iVar4 = iVar10;
        do {
          local_58 = *(int *)(*(int *)(iVar1 + 0x14) + (int)(&local_5c->vftable)[local_34] * 4);
          if ((*(int *)(local_58 + 0x30) != iVar4) || (local_30 == *(int *)(local_58 + 0x74))) {
            *(int *)(local_58 + 0x30) = iVar4;
            *(uint *)(local_58 + 0x54) = (local_30 != *(int *)(local_58 + 0x74)) - 1;
            iVar1 = *(int *)&local_24->field_0x4;
            iVar4 = *(int *)&local_24->field_0x48;
          }
          local_34 = local_34 + 1;
        } while (local_34 < local_38);
        pCVar6 = local_48;
        pCVar9 = local_2c;
      }
      local_18 = local_4c;
    } while ((((*(int *)(*(int *)((int)&local_24->field_0x30 + 4) + local_30 * 4) != 0) ||
              (local_28 != *(int *)(local_3c + 0x14))) ||
             (local_40 != *(CTReorderInstructions **)(local_3c + 0x18))) &&
            (local_48 = (CTReorderInstructions *)((int)&pCVar6->vftable + local_44),
            local_48 < *(CTReorderInstructions **)&local_24->field_0x38));
    local_30 = iVar10;
    if (local_10 <= pCVar9) goto LAB_101ba8aa;
    if ((CTReorderInstructions *)((int)&pCVar9->vftable + 1U) < local_10) {
      RemoveDuplicates(local_10,*(uint **)&local_24->field_0x18,&local_4c);
      local_18 = local_4c;
    }
    uVar2 = local_18;
    if (local_14 == 0) {
      if (local_c < 0) {
        iVar10 = local_1c;
        if (local_18 != 0) {
          piVar5 = *(int **)&this->field_0x18;
          iVar1 = local_1c;
          uVar8 = local_18;
          do {
            iVar4 = *piVar5;
            piVar5 = piVar5 + 1;
            iVar10 = iVar1 + -1;
            if (*(int *)(*(int *)(*(int *)(*(int *)&this->field_0x4 + 0x14) + iVar4 * 4) + 0x54) !=
                1) {
              iVar10 = iVar1;
            }
            uVar8 = uVar8 - 1;
            iVar1 = iVar10;
          } while (uVar8 != 0);
          this = local_24;
          pCVar9 = local_2c;
        }
        if (iVar10 < local_c) {
          local_14 = 1;
        }
      }
      else {
        iVar10 = local_c;
        if (local_20 != 0) {
          piVar5 = *(int **)((int)&this->field_0x10 + 4);
          iVar1 = local_c;
          uVar8 = local_20;
          do {
            iVar4 = *piVar5;
            piVar5 = piVar5 + 1;
            iVar10 = iVar1 + -1;
            if (*(int *)(*(int *)(*(int *)(*(int *)&this->field_0x4 + 0x14) + iVar4 * 4) + 0x54) !=
                -1) {
              iVar10 = iVar1;
            }
            uVar8 = uVar8 - 1;
            iVar1 = iVar10;
          } while (uVar8 != 0);
          this = local_24;
          pCVar9 = local_2c;
        }
        if (iVar10 < local_1c) {
          local_14 = 1;
        }
      }
    }
    pCVar6 = pCVar9;
    if (param_1 < pCVar9) {
      pCVar6 = (CTReorderInstructions *)param_1;
    }
    local_5c = local_10;
    if (local_10 < local_8) {
      local_5c = local_8;
    }
    local_4c = local_18;
    if (local_14 == 0) break;
    uVar8 = 0;
    if (local_18 != 0) {
      do {
        iVar10 = *(int *)(*(int *)(*(int *)&this->field_0x4 + 0x14) +
                         *(int *)(*(int *)&this->field_0x18 + uVar8 * 4) * 4);
        uVar8 = uVar8 + 1;
        *(uint *)(iVar10 + 0x54) = (uint)(*(int *)(iVar10 + 0x54) != 0);
      } while (uVar8 < local_18);
    }
    local_8 = local_5c;
    memcpy((void *)(*(int *)((int)&this->field_0x10 + 4) + local_20 * 4),*(void **)&this->field_0x18
           ,local_18 << 2);
    local_4c = local_20 + uVar2;
    local_c = local_c + local_1c;
    RemoveDuplicates(this_00,*(uint **)((int)&this->field_0x10 + 4),&local_4c);
    do {
      uVar2 = 0;
      iVar10 = *(int *)(*(int *)(*(int *)&this->field_0x4 + 0x18) +
                       *(int *)(*(int *)((int)&this->field_0x38 + 4) + (int)pCVar9 * 4) * 4);
      if (*(int *)(iVar10 + 0x14) != 0) {
        do {
          iVar1 = uVar2 * 4;
          uVar2 = uVar2 + 1;
          *(undefined4 *)
           (*(int *)(*(int *)(*(int *)&this->field_0x4 + 0x18) +
                    *(int *)(*(int *)(iVar10 + 0x18) + iVar1) * 4) + 0x24) =
               *(undefined4 *)&this->field_0x48;
        } while (uVar2 < *(uint *)(iVar10 + 0x14));
      }
      uVar2 = 0;
      if (*(int *)(iVar10 + 0x1c) != 0) {
        do {
          iVar1 = uVar2 * 4;
          uVar2 = uVar2 + 1;
          *(undefined4 *)
           (*(int *)(*(int *)(*(int *)&this->field_0x4 + 0x18) +
                    *(int *)(*(int *)(iVar10 + 0x20) + iVar1) * 4) + 0x24) =
               *(undefined4 *)&this->field_0x48;
        } while (uVar2 < *(uint *)(iVar10 + 0x1c));
      }
      pCVar9 = (CTReorderInstructions *)((int)&pCVar9->vftable + 1);
    } while (pCVar9 < local_10);
    local_20 = local_4c;
    param_1 = (uint)pCVar6;
  } while( true );
  ReverseInsts(this,param_1,(uint)local_8);
  ReverseInsts(this,(uint)pCVar9,(uint)local_10);
  ReverseInsts(this,(uint)pCVar6,(uint)local_5c);
  RecalculateLoad(this,&local_60,&local_64);
  uVar2 = *(uint *)&this->field_0x50;
  bVar11 = false;
  if (local_60 < uVar2) {
    if (local_64 <= *(uint *)((int)&this->field_0x48 + 4)) {
      return 0;
    }
    uVar2 = *(uint *)&this->field_0x50;
    bVar11 = local_60 < uVar2;
  }
  if ((bVar11 || local_60 == uVar2) && (local_64 < *(uint *)((int)&this->field_0x48 + 4))) {
    return 0;
  }
  if (local_c < 0) {
    iVar10 = (int)pCVar9 - (int)local_10;
  }
  else {
    iVar10 = (int)local_10 - (int)pCVar9;
  }
  param_1 = param_1 + iVar10;
  local_8 = (CTReorderInstructions *)((int)&local_8->vftable + iVar10);
  local_50 = 1;
  goto LAB_101ba42c;
}

// ==========================================================================
// D3DXShader::CTReorderInstructions::Read
// Address: 101ba8e0   Size: 111 bytes
// Mangled: ?Read@CTReorderInstructions@D3DXShader@@IAEXII@Z
// ==========================================================================
/* protected: void __thiscall D3DXShader::CTReorderInstructions::Read(unsigned int,unsigned int) */

void __thiscall
D3DXShader::CTReorderInstructions::Read(CTReorderInstructions *this,uint param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  do {
    while( true ) {
      iVar2 = *(int *)(*(int *)(*(int *)&this->field_0x4 + 0x14) + param_2 * 4);
      if (*(uint *)(iVar2 + 0x38) == 0xffffffff) break;
      param_2 = *(uint *)(iVar2 + 0x38);
    }
    *(undefined4 *)(iVar2 + 0x30) = 0xffffffff;
    *(uint *)(iVar2 + 0x74) = param_1;
    if ((*(byte *)(*(int *)(*(int *)(*(int *)&this->field_0x4 + 0x10) + *(int *)(iVar2 + 4) * 4) + 4
                  ) & 0x10) == 0) {
      iVar3 = param_1 * 4;
      if (*(int *)&this->field_0x10 != 0) {
        *(uint *)(*(int *)&this->field_0x10 +
                 (*(int *)(*(int *)((int)&this->field_0x8 + 4) + iVar3) +
                 *(int *)(iVar3 + *(int *)&this->field_0x8)) * 4) = param_2;
      }
      piVar1 = (int *)(*(int *)&this->field_0x8 + iVar3);
      *piVar1 = *piVar1 + 1;
    }
    param_2 = *(uint *)(iVar2 + 8);
  } while (param_2 != 0xffffffff);
  return;
}

// ==========================================================================
// D3DXShader::CTReorderInstructions::Write
// Address: 101ba955   Size: 106 bytes
// Mangled: ?Write@CTReorderInstructions@D3DXShader@@IAEXII@Z
// ==========================================================================
/* protected: void __thiscall D3DXShader::CTReorderInstructions::Write(unsigned int,unsigned int) */

void __thiscall
D3DXShader::CTReorderInstructions::Write(CTReorderInstructions *this,uint param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *(int *)(*(int *)(*(int *)&this->field_0x4 + 0x14) + param_2 * 4);
  if (((*(byte *)(*(int *)(*(int *)(*(int *)&this->field_0x4 + 0x10) + *(int *)(iVar2 + 4) * 4) + 4)
       & 0x20) == 0) && (*(int *)(iVar2 + 0x5c) != 0)) {
    iVar3 = *(int *)((int)&this->field_0x20 + 4);
    iVar4 = param_1 * 4;
    if (iVar3 != 0) {
      *(uint *)(iVar3 + (*(int *)(*(int *)&this->field_0x20 + iVar4) +
                        *(int *)(*(int *)((int)&this->field_0x18 + 4) + iVar4)) * 4) = param_2;
    }
    piVar1 = (int *)(*(int *)((int)&this->field_0x18 + 4) + iVar4);
    *piVar1 = *piVar1 + 1;
  }
  if (*(int *)(iVar2 + 0x14) != -1) {
    Read(this,param_1,*(uint *)(iVar2 + 0x14));
  }
  return;
}

// ==========================================================================
// D3DXShader::CTReorderInstructions::RemoveDuplicates
// Address: 101ba9c5   Size: 70 bytes
// Mangled: ?RemoveDuplicates@CTReorderInstructions@D3DXShader@@IAEXPAI0@Z
// ==========================================================================
/* protected: void __thiscall D3DXShader::CTReorderInstructions::RemoveDuplicates(unsigned int
   *,unsigned int *) */

void __thiscall
D3DXShader::CTReorderInstructions::RemoveDuplicates
          (CTReorderInstructions *this,uint *param_1,uint *param_2)

{
  uint uVar1;
  void *unaff_ESI;
  uint uVar2;
  uint unaff_EDI;
  
  uVar2 = 1;
  if (1 < *param_2) {
    HeapSort((_func_int_uint_uint_void_ptr *)*param_2,(uint *)0x0,unaff_EDI,unaff_ESI);
    uVar1 = 1;
    if (1 < *param_2) {
      do {
        if (param_1[uVar1] != param_1[uVar1 - 1]) {
          param_1[uVar2] = param_1[uVar1];
          uVar2 = uVar2 + 1;
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < *param_2);
    }
    *param_2 = uVar2;
  }
  return;
}

// ==========================================================================
// D3DXShader::CTReorderInstructions::ReverseInsts
// Address: 101baa11   Size: 80 bytes
// Mangled: ?ReverseInsts@CTReorderInstructions@D3DXShader@@IAEXII@Z
// ==========================================================================
/* protected: void __thiscall D3DXShader::CTReorderInstructions::ReverseInsts(unsigned int,unsigned
   int) */

void __thiscall
D3DXShader::CTReorderInstructions::ReverseInsts
          (CTReorderInstructions *this,uint param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = param_2 - param_1 >> 1;
  if (uVar4 != 0) {
    iVar5 = param_1 << 2;
    iVar3 = param_2 * 4;
    do {
      iVar3 = iVar3 + -4;
      iVar1 = *(int *)((int)&this->field_0x38 + 4);
      uVar2 = *(undefined4 *)(iVar5 + iVar1);
      *(undefined4 *)(iVar5 + iVar1) = *(undefined4 *)(iVar3 + iVar1);
      iVar5 = iVar5 + 4;
      *(undefined4 *)(iVar3 + *(int *)((int)&this->field_0x38 + 4)) = uVar2;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return;
}

// ==========================================================================
// D3DXShader::CTReorderInstructions::RecalculateLoad
// Address: 101baa67   Size: 295 bytes
// Mangled: ?RecalculateLoad@CTReorderInstructions@D3DXShader@@IAEXPAI0@Z
// ==========================================================================
/* protected: void __thiscall D3DXShader::CTReorderInstructions::RecalculateLoad(unsigned int
   *,unsigned int *) */

void __thiscall
D3DXShader::CTReorderInstructions::RecalculateLoad
          (CTReorderInstructions *this,uint *param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  uVar6 = 0;
  local_c = 0;
  local_14 = 0;
  uVar8 = 0;
  local_10 = 0;
  local_8 = 0;
  uVar7 = 0;
  if (*(int *)&this->field_0x38 != 0) {
    do {
      iVar2 = *(int *)(*(int *)((int)&this->field_0x38 + 4) + local_14 * 4);
      puVar3 = *(uint **)(*(int *)(*(int *)&this->field_0x4 + 0x18) + iVar2 * 4);
      *(uint *)(*(int *)((int)&this->field_0x28 + 4) + iVar2 * 4) = uVar6;
      *(undefined4 *)(*(int *)&this->field_0x28 + iVar2 * 4) = 0;
      if ((*puVar3 & 0xfff00000) != 0) {
        iVar4 = *(int *)(*(int *)((int)&this->field_0x8 + 4) + iVar2 * 4);
        iVar5 = *(int *)&this->field_0x10;
        uVar7 = *(uint *)(*(int *)&this->field_0x8 + iVar2 * 4);
        if (uVar7 != 0) {
          uVar6 = 0;
          do {
            if (iVar2 == *(int *)(*(int *)(*(int *)(*(int *)&this->field_0x4 + 0x14) +
                                          *(int *)(iVar5 + iVar4 * 4 + uVar6 * 4) * 4) + 0x58)) {
              piVar1 = (int *)(*(int *)&this->field_0x28 + iVar2 * 4);
              *piVar1 = *piVar1 + -1;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar7);
          uVar6 = local_c;
          uVar8 = local_8;
        }
        iVar4 = *(int *)(*(int *)&this->field_0x20 + iVar2 * 4);
        iVar5 = *(int *)((int)&this->field_0x20 + 4);
        uVar7 = *(uint *)(*(int *)((int)&this->field_0x18 + 4) + iVar2 * 4);
        if (uVar7 != 0) {
          uVar6 = 0;
          do {
            if (*(int *)(*(int *)(*(int *)(*(int *)&this->field_0x4 + 0x14) +
                                 *(int *)(iVar5 + iVar4 * 4 + uVar6 * 4) * 4) + 0x5c) != 0) {
              piVar1 = (int *)(*(int *)&this->field_0x28 + iVar2 * 4);
              *piVar1 = *piVar1 + 1;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar7);
          uVar6 = local_c;
          uVar8 = local_8;
        }
        local_10 = local_10 + uVar6;
        if (uVar8 < uVar6) {
          uVar8 = uVar6;
        }
        uVar6 = uVar6 + *(int *)(*(int *)&this->field_0x28 + iVar2 * 4);
        local_c = uVar6;
        local_8 = uVar8;
      }
      local_14 = local_14 + 1;
    } while (local_14 < *(uint *)&this->field_0x38);
    uVar7 = local_10;
  }
  if (param_1 != (uint *)0x0) {
    *param_1 = uVar7;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar8;
  }
  return;
}

// ==========================================================================
// D3DXShader::CTReorderInstructions::CompareLoad
// Address: 101baba0   Size: 60 bytes
// Mangled: ?CompareLoad@CTReorderInstructions@D3DXShader@@KGHIIPBX@Z
// ==========================================================================
/* protected: static int __stdcall D3DXShader::CTReorderInstructions::CompareLoad(unsigned
   int,unsigned int,void const *) */

int D3DXShader::CTReorderInstructions::CompareLoad(uint param_1,uint param_2,void *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar1 = *(uint *)(*(int *)((int)param_3 + 0x3c) + param_1 * 4);
  uVar2 = *(uint *)(*(int *)((int)param_3 + 0x3c) + param_2 * 4);
  uVar3 = *(uint *)(*(int *)((int)param_3 + 0x2c) + uVar2 * 4);
  uVar4 = *(uint *)(*(int *)((int)param_3 + 0x2c) + uVar1 * 4);
  if (uVar4 <= uVar3) {
    if (uVar4 < uVar3) {
      return 1;
    }
    if (uVar2 <= uVar1) {
      return (uint)(uVar2 < uVar1);
    }
  }
  return -1;
}

