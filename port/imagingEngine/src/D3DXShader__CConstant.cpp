// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CConstant
#include "../compat.h"

// ==========================================================================
// CConstant__Create
// Address: 10173bd2   Size: 691 bytes
// Mangled: ?Create@CConstant@D3DXShader@@SGPAV12@PAVCConstantTable@2@PAU_D3DXSHADER_CONSTANTINFO@@PAU_D3DXSHADER_TYPEINFO@@PAK@Z
// ==========================================================================
/* public: static class CConstant * __stdcall D3DXShader_CConstant_Create(class
   CConstantTable *,struct _D3DXSHADER_CONSTANTINFO *,struct _D3DXSHADER_TYPEINFO
   *,unsigned long *) */

CConstant *
D3DXShader_CConstant_Create
          (CConstantTable *param_1,_D3DXSHADER_CONSTANTINFO *param_2,_D3DXSHADER_TYPEINFO *param_3,
          ulong *param_4)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  CConstant *pCVar4;
  long lVar5;
  CConstantTable *in_ECX;
  _D3DXSHADER_CONSTANTINFO *in_EDX;
  CD3DXNEW *unaff_ESI;
  code *pcVar6;
  uint unaff_EDI;
  
  pcVar6 = (long long unsigned int (**)(...))(_func_long_void_ptr_uint_void_ptr_ulong_ptr_uint *)0x0;
  uVar2 = *(uint *)(*(int *)&in_ECX->field_0x10 + 8) & 0xffff0000;
  if (*(short *)((int)&GhidraSub(&(param_1), 0x8, 8) + 2) == 0) {
    if (uVar2 == 0x54580000) {
      if (*(short *)(in_EDX + 4) == 2) {
        sVar1 = *(short *)((int)&param_1->vftable + 2);
        if (sVar1 == 0) {
          pcVar6 = SetShaderConstant_2_2_0__Set;
        }
        else if (sVar1 == 1) {
          pcVar6 = SetShaderConstant_2_2_1__Set;
        }
        else if (sVar1 == 2) {
          pcVar6 = SetShaderConstant_2_2_2__Set;
        }
        else if (sVar1 == 3) {
          pcVar6 = SetShaderConstant_2_2_0__Set;
        }
      }
      goto LAB_10173e3c;
    }
    if (uVar2 == 0xfffe0000) {
      sVar1 = *(short *)(in_EDX + 4);
      if (sVar1 == 0) {
        sVar1 = *(short *)((int)&param_1->vftable + 2);
        if (sVar1 == 0) {
          pcVar6 = SetShaderConstant_0_0_0__Set;
          goto LAB_10173e3c;
        }
        if (sVar1 != 1) {
          if (sVar1 == 2) {
            pcVar6 = SetShaderConstant_0_0_2__Set;
          }
          else if (sVar1 == 3) {
            pcVar6 = SetShaderConstant_0_0_3__Set;
          }
          goto LAB_10173e3c;
        }
        goto LAB_10173e37;
      }
      if (sVar1 == 1) {
        sVar1 = *(short *)((int)&param_1->vftable + 2);
        if (sVar1 == 0) {
          pcVar6 = SetShaderConstant_0_1_0__Set;
          goto LAB_10173e3c;
        }
        if (sVar1 == 1) {
          pcVar6 = SetShaderConstant_0_1_1__Set;
          goto LAB_10173e3c;
        }
        if (sVar1 != 2) {
          if (sVar1 == 3) {
            pcVar6 = SetShaderConstant_0_1_3__Set;
          }
          goto LAB_10173e3c;
        }
        goto LAB_10173e30;
      }
      if (sVar1 != 2) goto LAB_10173e3c;
      uVar2 = (uint)*(ushort *)((int)&param_1->vftable + 2);
      if (uVar2 == 0) {
        pcVar6 = SetShaderConstant_0_2_0__Set;
        goto LAB_10173e3c;
      }
      if (uVar2 == 1) {
        pcVar6 = SetShaderConstant_0_2_1__Set;
        goto LAB_10173e3c;
      }
      iVar3 = uVar2 - 2;
      if (iVar3 == 0) {
        pcVar6 = SetShaderConstant_0_2_2__Set;
        goto LAB_10173e3c;
      }
      goto LAB_10173e24;
    }
    if (uVar2 != 0xffff0000) goto LAB_10173e3c;
    sVar1 = *(short *)(in_EDX + 4);
    if (sVar1 == 0) {
      sVar1 = *(short *)((int)&param_1->vftable + 2);
      if (sVar1 == 0) {
        pcVar6 = SetShaderConstant_1_0_1__Set;
        goto LAB_10173e3c;
      }
      if (sVar1 != 1) {
        if (sVar1 == 2) {
          pcVar6 = SetShaderConstant_1_0_2__Set;
        }
        else if (sVar1 == 3) {
          pcVar6 = SetShaderConstant_1_0_3__Set;
        }
        goto LAB_10173e3c;
      }
      goto LAB_10173e10;
    }
    if (sVar1 == 1) {
      sVar1 = *(short *)((int)&param_1->vftable + 2);
      if (sVar1 == 0) {
        pcVar6 = SetShaderConstant_1_1_0__Set;
        goto LAB_10173e3c;
      }
      if (sVar1 == 1) {
        pcVar6 = SetShaderConstant_1_1_1__Set;
        goto LAB_10173e3c;
      }
      if (sVar1 != 2) {
        if (sVar1 == 3) {
          pcVar6 = SetShaderConstant_1_1_3__Set;
        }
        goto LAB_10173e3c;
      }
      goto LAB_10173e09;
    }
    if (sVar1 != 2) goto LAB_10173e3c;
    uVar2 = (uint)*(ushort *)((int)&param_1->vftable + 2);
    if (uVar2 == 0) {
      pcVar6 = SetShaderConstant_1_2_0__Set;
      goto LAB_10173e3c;
    }
    if (uVar2 == 1) {
      pcVar6 = SetShaderConstant_1_2_1__Set;
      goto LAB_10173e3c;
    }
    iVar3 = uVar2 - 2;
    if (iVar3 == 0) {
      pcVar6 = SetShaderConstant_1_2_2__Set;
      goto LAB_10173e3c;
    }
  }
  else {
    if (uVar2 == 0xfffe0000) {
      if (*(ushort *)(in_EDX + 4) == 0) {
LAB_10173e37:
        pcVar6 = SetShaderConstant_0_0_0__Set;
        goto LAB_10173e3c;
      }
      iVar3 = *(ushort *)(in_EDX + 4) - 1;
      if (iVar3 == 0) {
LAB_10173e30:
        pcVar6 = SetShaderConstant_0_1_0__Set;
        goto LAB_10173e3c;
      }
LAB_10173e24:
      if (iVar3 == 1) {
        pcVar6 = SetShaderConstant_0_2_0__Set;
      }
      goto LAB_10173e3c;
    }
    if (uVar2 != 0xffff0000) goto LAB_10173e3c;
    if (*(ushort *)(in_EDX + 4) == 0) {
LAB_10173e10:
      pcVar6 = SetShaderConstant_1_0_1__Set;
      goto LAB_10173e3c;
    }
    iVar3 = *(ushort *)(in_EDX + 4) - 1;
    if (iVar3 == 0) {
LAB_10173e09:
      pcVar6 = SetShaderConstant_1_1_0__Set;
      goto LAB_10173e3c;
    }
  }
  if (iVar3 == 1) {
    pcVar6 = SetShaderConstant_1_2_0__Set;
  }
LAB_10173e3c:
  pCVar4 = operator_new(unaff_EDI,unaff_ESI);
  if ((pCVar4 != (CConstant *)0x0) &&
     (pCVar4 = (CConstant *)(pCVar4,in_ECX,in_EDX,(_D3DXSHADER_TYPEINFO *)param_1,pcVar6,
                         (ulong *)param_2), pCVar4 != (CConstant *)0x0)) {
    lVar5 = Initialize(pCVar4);
    if (-1 < lVar5) {
      return pCVar4;
    }
    dtor_CConstant(pCVar4);
    BasePrivate__Delete(pCVar4);
  }
  return (CConstant *)0x0;
}

// ==========================================================================
// CConstant
// Address: 10173e8b   Size: 122 bytes
// Mangled: ??0CConstant@D3DXShader@@QAE@PAVCConstantTable@1@PAU_D3DXSHADER_CONSTANTINFO@@PAU_D3DXSHADER_TYPEINFO@@P6GJPBXI3PAKI@Z4@Z
// ==========================================================================
/* public: __thiscall D3DXShader_CConstant_CConstant(class CConstantTable *,struct
   _D3DXSHADER_CONSTANTINFO *,struct _D3DXSHADER_TYPEINFO *,long (__stdcall*)(void const *,unsigned
   int,void const *,unsigned long *,unsigned int),unsigned long *) */

CConstant * __thiscall
D3DXShader_CConstant_CConstant
          (CConstant *self,CConstantTable *param_1,_D3DXSHADER_CONSTANTINFO *param_2,
          _D3DXSHADER_TYPEINFO *param_3,_func_long_void_ptr_uint_void_ptr_ulong_ptr_uint *param_4,
          ulong *param_5)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  _D3DXSHADER_CONSTANTINFO *p_Var4;
  CConstant *pCVar5;
  
  *(CConstantTable **)self->pad_0x0 = param_1;
  p_Var4 = param_2;
  pCVar5 = self;
  for (iVar3 = 5; pCVar5 = (CConstant *)(pCVar5->pad_0x0 + 4), iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)pCVar5->pad_0x0 = *(undefined4 *)p_Var4;
    p_Var4 = p_Var4 + 4;
  }
  piVar1 = (int *)((int)&self->field_0x30 + 4);
  *(_func_long_void_ptr_uint_void_ptr_ulong_ptr_uint **)((int)&self->field_0x18 + 4) = param_4;
  piVar2 = (int *)((int)&self->field_0x28 + 4);
  *(ulong **)&self->field_0x20 = param_5;
  *(_D3DXSHADER_TYPEINFO **)&self->field_0x18 = param_3;
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  *piVar2 = 0;
  *piVar1 = 0;
  TypeSize((int)param_1,(int)param_2,(short *)param_3,1,piVar2,piVar1);
  *(uint *)&self->field_0x28 = (uint)*(ushort *)(param_3 + 8) * *piVar2;
  *(uint *)&self->field_0x30 = (uint)*(ushort *)(param_3 + 8) * *piVar1;
  *(undefined4 *)&self->field_0x38 = 0;
  *(undefined4 *)((int)&self->field_0x38 + 4) = 0;
  *(undefined4 *)&self->field_0x40 = 0;
  return self;
}

// ==========================================================================
// CConstant__dtor_CConstant
// Address: 10173f0b   Size: 175 bytes
// Mangled: ??1CConstant@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader__CConstant__dtor_CConstant(void) */

void __thiscall D3DXShader__CConstant__dtor_CConstant(CConstant *self)

{
  undefined8 *puVar1;
  CConstant *pCVar2;
  uint uVar3;
  uint local_8;
  
  uVar3 = 0;
  puVar1 = &self->field_0x18;
  if (*(int *)&self->field_0x38 != 0) {
    local_8 = 0;
    if (*(short *)(*(int *)puVar1 + 10) != 0) {
      do {
        pCVar2 = *(CConstant **)(*(int *)&self->field_0x38 + local_8 * 4);
        if (pCVar2 != (CConstant *)0x0) {
          dtor_CConstant(pCVar2);
          BasePrivate__Delete(pCVar2);
        }
        local_8 = local_8 + 1;
      } while (local_8 < *(ushort *)(*(int *)puVar1 + 10));
    }
    BasePrivate__Delete(*(void **)&self->field_0x38);
  }
  if (*(int *)((int)&self->field_0x38 + 4) != 0) {
    if (*(short *)(*(int *)puVar1 + 8) != 0) {
      do {
        pCVar2 = *(CConstant **)(*(int *)((int)&self->field_0x38 + 4) + uVar3 * 4);
        if (pCVar2 != (CConstant *)0x0) {
          dtor_CConstant(pCVar2);
          BasePrivate__Delete(pCVar2);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(ushort *)(*(int *)puVar1 + 8));
    }
    BasePrivate__Delete(*(void **)((int)&self->field_0x38 + 4));
  }
  BasePrivate__Delete(*(void **)&self->field_0x40);
  return;
}

// ==========================================================================
// Initialize
// Address: 10173fc0   Size: 448 bytes
// Mangled: ?Initialize@CConstant@D3DXShader@@QAEJXZ
// ==========================================================================
/* public: long __thiscall D3DXShader_CConstant_Initialize(void) */

long __thiscall D3DXShader_CConstant_Initialize(CConstant *self)

{
  ushort uVar1;
  ushort uVar2;
  void *pvVar3;
  CConstant *pCVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  CD3DXNEW *unaff_ESI;
  CConstantTable *pCVar10;
  int iVar11;
  _D3DXSHADER_TYPEINFO *unaff_EDI;
  undefined4 *puVar12;
  int local_30;
  int local_2c;
  _D3DXSHADER_CONSTANTINFO *local_28;
  CConstantTable *local_24;
  uint local_20;
  undefined4 local_1c;
  short local_18;
  undefined4 local_16;
  undefined4 local_10;
  int local_c;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  if (*(short *)(*(int *)&self->field_0x18 + 10) != 0) {
    pvVar3 = operator_new((uint)unaff_EDI,unaff_ESI);
    *(void **)&self->field_0x38 = pvVar3;
    if (pvVar3 != (void *)0x0) {
      memset(pvVar3,0,(uint)*(ushort *)(*(int *)&self->field_0x18 + 10) << 2);
      local_28 = *(_D3DXSHADER_CONSTANTINFO **)&self->field_0x20;
      iVar11 = *(int *)&self->field_0x18;
      puVar12 = &local_1c;
      pCVar4 = self;
      for (iVar6 = 5; pCVar4 = (CConstant *)(pCVar4->pad_0x0 + 4), iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar12 = *(undefined4 *)pCVar4->pad_0x0;
        puVar12 = puVar12 + 1;
      }
      uVar7 = (uint)*(ushort *)(iVar11 + 10);
      iVar11 = *(int *)(iVar11 + 0xc);
      if (iVar11 + uVar7 * 8 <= *(uint *)(*(int *)self->pad_0x0 + 0xc)) {
        local_20 = 0;
        puVar12 = (undefined4 *)(*(int *)(*(int *)self->pad_0x0 + 8) + iVar11);
        if (uVar7 != 0) {
          do {
            iVar11 = *(int *)self->pad_0x0;
            if (*(uint *)(iVar11 + 0xc) < puVar12[1] + 0x10) break;
            local_2c = 0;
            pCVar10 = (CConstantTable *)(*(int *)(iVar11 + 8) + puVar12[1]);
            local_30 = 0;
            local_24 = pCVar10;
            TypeSize(iVar11,(int)&local_1c,(short *)pCVar10,1,&local_2c,&local_30);
            uVar7 = local_16;
            local_1c = *puVar12;
            local_10 = puVar12[1];
            uVar1 = *(ushort *)((int)&self->field_0x8 + 2);
            uVar2 = *(short *)&pCVar10->field_0x8 * (short)local_2c;
            uVar8 = (uint)*(ushort *)((int)&self->field_0x8 + 4) + (uint)uVar1;
            local_16 = CONCAT22(uVar2,(short)local_16);
            uVar9 = uVar7 & 0xffff;
            if (uVar8 < uVar2 + uVar9) {
              if ((int)(uVar8 - uVar9) < 0) {
                local_16 = uVar7 & 0xffff;
              }
              else {
                local_16 = CONCAT22((uVar1 - (short)local_16) +
                                    *(short *)((int)&self->field_0x8 + 4),(short)local_16);
              }
            }
            pCVar4 = Create(local_24,local_28,unaff_EDI,(ulong *)unaff_ESI);
            *(CConstant **)(*(int *)&self->field_0x38 + local_20 * 4) = pCVar4;
            if (pCVar4 == (CConstant *)0x0) break;
            local_16 = CONCAT22(GhidraSub(&(local_16), 2, 2),(short)local_16 + GhidraSub(&(local_16), 2, 2));
            iVar11 = 4;
            if (local_18 == 0) {
              iVar11 = 1;
            }
            puVar12 = puVar12 + 2;
            local_c = local_c + (uint)*(ushort *)&local_24->field_0x8 *
                                *(int *)(*(int *)(*(int *)&self->field_0x38 + local_20 * 4) + 0x2c)
                                * iVar11 * 4;
            local_28 = local_28 +
                       (uint)*(ushort *)&local_24->field_0x8 *
                       *(int *)(*(int *)(*(int *)&self->field_0x38 + local_20 * 4) + 0x2c) * iVar11
                       * 4;
            local_20 = local_20 + 1;
          } while (local_20 < *(ushort *)(*(int *)&self->field_0x18 + 10));
        }
      }
    }
  }
  lVar5 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return lVar5;
}

// ==========================================================================
// CConstant__SetScratch
// Address: 10174186   Size: 102 bytes
// Mangled: ?SetScratch@CConstant@D3DXShader@@QAEJPAK@Z
// ==========================================================================
/* public: long __thiscall D3DXShader_CConstant_SetScratch(unsigned long *) */

long __thiscall D3DXShader_CConstant_SetScratch(CConstant *self,ulong *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  *(ulong **)&self->field_0x20 = param_1;
  if (*(short *)(*(int *)&self->field_0x18 + 10) != 0) {
    iVar1 = *(int *)&self->field_0x38;
    do {
      SetScratch(*(CConstant **)(iVar1 + uVar3 * 4),param_1);
      iVar1 = *(int *)(*(int *)&self->field_0x38 + uVar3 * 4);
      iVar2 = 0x10;
      if (*(short *)(iVar1 + 8) == 0) {
        iVar2 = 4;
      }
      param_1 = (ulong *)((int)param_1 +
                         iVar2 * (uint)*(ushort *)(*(int *)(iVar1 + 0x18) + 8) *
                         *(int *)(iVar1 + 0x2c));
      iVar1 = *(int *)&self->field_0x38;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(*(int *)&self->field_0x18 + 10));
  }
  return 0;
}

// ==========================================================================
// CConstant__GetDesc
// Address: 101741f2   Size: 170 bytes
// Mangled: ?GetDesc@CConstant@D3DXShader@@QAEJPAU_D3DXCONSTANT_DESC@@@Z
// ==========================================================================
/* public: long __thiscall D3DXShader_CConstant_GetDesc(struct _D3DXCONSTANT_DESC *) */

long __thiscall D3DXShader_CConstant_GetDesc(CConstant *self,_D3DXCONSTANT_DESC *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  if (*(int *)(self->pad_0x0 + 4) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)self->pad_0x0 + 8) + *(int *)(self->pad_0x0 + 4);
  }
  *(int *)param_1 = iVar1;
  *(uint *)(param_1 + 4) = (uint)*(ushort *)&self->field_0x8;
  *(uint *)(param_1 + 8) = (uint)*(ushort *)((int)&self->field_0x8 + 2);
  *(uint *)(param_1 + 0xc) = (uint)*(ushort *)((int)&self->field_0x8 + 4);
  *(uint *)(param_1 + 0x10) = (uint)**(ushort **)&self->field_0x18;
  *(uint *)(param_1 + 0x14) = (uint)*(ushort *)(*(int *)&self->field_0x18 + 2);
  uVar4 = (uint)*(ushort *)(*(int *)&self->field_0x18 + 4);
  *(uint *)(param_1 + 0x18) = uVar4;
  uVar2 = (uint)*(ushort *)(*(int *)&self->field_0x18 + 6);
  *(uint *)(param_1 + 0x1c) = uVar2;
  uVar3 = (uint)*(ushort *)(*(int *)&self->field_0x18 + 8);
  *(uint *)(param_1 + 0x20) = uVar3;
  *(uint *)(param_1 + 0x24) = (uint)*(ushort *)(*(int *)&self->field_0x18 + 10);
  iVar1 = 0;
  *(uint *)(param_1 + 0x28) = uVar3 * uVar2 * uVar4 * 4;
  if (*(int *)(self->pad_0x10 + 4) != 0) {
    iVar1 = *(int *)(*(int *)self->pad_0x0 + 8) + *(int *)(self->pad_0x10 + 4);
  }
  *(int *)(param_1 + 0x2c) = iVar1;
  return 0;
}

// ==========================================================================
// CConstant__GetConstantByName
// Address: 101742a2   Size: 330 bytes
// Mangled: ?GetConstantByName@CConstant@D3DXShader@@QAEPAV12@PBDH@Z
// ==========================================================================
/* public: class CConstant * __thiscall D3DXShader_CConstant_GetConstantByName(char
   const *,int) */

CConstant * __thiscall
D3DXShader_CConstant_GetConstantByName(CConstant *self,char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  CConstant *this_00;
  uint uVar3;
  int unaff_EBX;
  PCNZCH unaff_ESI;
  DWORD unaff_EDI;
  uint uVar4;
  LCID Locale;
  
LAB_101743d7:
  this_00 = self;
  do {
    iVar2 = __o_isspace();
    if (iVar2 == 0) {
      cVar1 = *param_1;
      if (cVar1 == '\0') {
        return this_00;
      }
      if (cVar1 != '[') break;
      do {
        param_1 = param_1 + 1;
        iVar2 = __o_isspace();
      } while (iVar2 != 0);
      iVar2 = __o_isdigit();
      if (iVar2 == 0) {
        return (CConstant *)0x0;
      }
      uVar4 = 0;
      while (iVar2 = __o_isdigit(), iVar2 != 0) {
        uVar4 = (int)*param_1 + uVar4 * 10 + -0x30;
        param_1 = param_1 + 1;
      }
      while (iVar2 = __o_isspace(), iVar2 != 0) {
        param_1 = param_1 + 1;
      }
      if (*param_1 != ']') {
        return (CConstant *)0x0;
      }
      this_00 = GetConstantElement(this_00,uVar4);
      if (this_00 == (CConstant *)0x0) {
        return (CConstant *)0x0;
      }
      param_2 = 0;
    }
    param_1 = param_1 + 1;
  } while( true );
  if (cVar1 != '.') {
    if (param_2 == 0) {
      return (CConstant *)0x0;
    }
    if (cVar1 != '.') goto LAB_10174362;
  }
  param_1 = param_1 + 1;
LAB_10174362:
  while (iVar2 = __o_isspace(), iVar2 != 0) {
    param_1 = param_1 + 1;
  }
  for (Locale = 0; (iVar2 = __o_isalnum(), iVar2 != 0 || (param_1[Locale] == '_'));
      Locale = Locale + 1) {
  }
  if (Locale == 0) {
    return (CConstant *)0x0;
  }
  uVar3 = 0;
  uVar4 = (uint)*(ushort *)(*(int *)&this_00->field_0x18 + 10);
  while( true ) {
    if (uVar4 <= uVar3) {
      return (CConstant *)0x0;
    }
    self = *(CConstant **)(*(int *)&this_00->field_0x38 + uVar3 * 4);
    if ((*(int *)(self->pad_0x0 + 4) != 0) &&
       (iVar2 = CompareStringA(Locale,unaff_EDI,unaff_ESI,unaff_EBX,(PCNZCH)self,uVar4), iVar2 == 0)
       ) break;
    uVar3 = uVar3 + 1;
  }
  if (self == (CConstant *)0x0) {
    return (CConstant *)0x0;
  }
  param_2 = 0;
  param_1 = param_1 + Locale;
  goto LAB_101743d7;
}
#if 0 // stub: resztki dekompilacji

// ==========================================================================
// CConstant__GetConstantElement
// Address: 101743f2   Size: 436 bytes
// Mangled: ?GetConstantElement@CConstant@D3DXShader@@QAEPAV12@I@Z
// ==========================================================================
/* public: class CConstant * __thiscall
   D3DXShader_CConstant_GetConstantElement(unsigned int) */

CConstant * __thiscall D3DXShader_CConstant_GetConstantElement(CConstant *self,uint param_1)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  undefined4 *puVar7;
  uint uVar8;
  long lVar9;
  CConstant *pCVar10;
  int iVar11;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  _D3DXSHADER_CONSTANTINFO *p_Var12;
  _D3DXSHADER_CONSTANTINFO local_1c [6];
  short local_16;
  ushort local_14;
  int local_c;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_1c + 0x18);
  uVar1 = *(ushort *)(*(int *)&self->field_0x18 + 8);
  if ((param_1 < uVar1) && (uVar1 != 1)) {
    if (*(int *)((int)&self->field_0x38 + 4) == 0) {
      pvVar6 = operator_new(unaff_EDI,unaff_ESI);
      *(void **)((int)&self->field_0x38 + 4) = pvVar6;
      if (pvVar6 == (void *)0x0) goto LAB_1017458d;
      memset(pvVar6,0,(uint)*(ushort *)(*(int *)&self->field_0x18 + 8) << 2);
    }
    if (*(int *)(*(int *)((int)&self->field_0x38 + 4) + param_1 * 4) == 0) {
      if (*(int *)&self->field_0x40 == 0) {
        puVar7 = operator_new(unaff_EDI,unaff_ESI);
        *(undefined4 **)&self->field_0x40 = puVar7;
        if (puVar7 == (undefined4 *)0x0) goto LAB_1017458d;
        puVar3 = *(undefined4 **)&self->field_0x18;
        *puVar7 = *puVar3;
        puVar7[1] = puVar3[1];
        puVar7[2] = puVar3[2];
        puVar7[3] = puVar3[3];
        *(undefined2 *)(*(int *)&self->field_0x40 + 8) = 1;
      }
      uVar1 = *(ushort *)((int)&self->field_0x28 + 4);
      p_Var12 = local_1c;
      pCVar10 = self;
      for (iVar11 = 5; pCVar10 = (CConstant *)(pCVar10->pad_0x0 + 4), iVar11 != 0;
          iVar11 = iVar11 + -1) {
        *(undefined4 *)p_Var12 = *(undefined4 *)pCVar10->pad_0x0;
        p_Var12 = p_Var12 + 4;
      }
      uVar2 = *(ushort *)((int)&self->field_0x8 + 4);
      uVar8 = uVar1 * param_1 + (uint)*(ushort *)((int)&self->field_0x8 + 2);
      local_16 = (short)uVar8;
      iVar11 = ((uint)uVar2 - (uVar8 & 0xffff)) + (uint)*(ushort *)((int)&self->field_0x8 + 2);
      local_14 = uVar1;
      if (iVar11 < (int)(uint)uVar1) {
        if (iVar11 < 0) {
          local_14 = 0;
        }
        else {
          local_14 = (uVar2 - local_16) + *(short *)((int)&self->field_0x8 + 2);
        }
      }
      iVar11 = 4;
      if (*(short *)&self->field_0x8 == 0) {
        iVar11 = 1;
      }
      if (*(int *)(self->pad_0x10 + 4) != 0) {
        local_c = *(int *)(self->pad_0x10 + 4) +
                  param_1 * iVar11 * *(int *)((int)&self->field_0x28 + 4) * 4;
      }
      iVar4 = *(int *)&self->field_0x20;
      iVar5 = *(int *)((int)&self->field_0x28 + 4);
      pCVar10 = operator_new(unaff_EDI,unaff_ESI);
      if (pCVar10 == (CConstant *)0x0) {
        iVar11 = 0;
      }
      else {
        iVar11 = CConstant(pCVar10,*(CConstantTable **)self->pad_0x0,local_1c,
                           *(_D3DXSHADER_TYPEINFO **)&self->field_0x40,
                           *(_func_long_void_ptr_uint_void_ptr_ulong_ptr_uint **)
                            ((int)&self->field_0x18 + 4),
                           (ulong *)(iVar4 + param_1 * iVar11 * iVar5 * 4));
      }
      *(int *)(*(int *)((int)&self->field_0x38 + 4) + param_1 * 4) = iVar11;
      if ((iVar11 != 0) &&
         (lVar9 = Initialize(*(CConstant **)(*(int *)((int)&self->field_0x38 + 4) + param_1 * 4)),
         lVar9 < 0)) {
        pCVar10 = *(CConstant **)(*(int *)((int)&self->field_0x38 + 4) + param_1 * 4);
        if (pCVar10 != (CConstant *)0x0) {
          dtor_CConstant(pCVar10);
          BasePrivate__Delete(pCVar10);
        }
        *(undefined4 *)(*(int *)((int)&self->field_0x38 + 4) + param_1 * 4) = 0;
      }
    }
  }
LAB_1017458d:
  pCVar10 = (CConstant *)__security_check_cookie(local_8 ^ (uint)(local_1c + 0x18));
  return pCVar10;
}
#endif
