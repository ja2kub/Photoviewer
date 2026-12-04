// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CFragmentConstants
#include "../types.h"

// ==========================================================================
// D3DXShader::CFragmentConstants::GetConstantSize
// Address: 101609f5   Size: 245 bytes
// Mangled: ?GetConstantSize@CFragmentConstants@D3DXShader@@QAEJPAUD3DXTOKEN@2@PBDPAI@Z
// ==========================================================================
/* public: long __thiscall D3DXShader::CFragmentConstants::GetConstantSize(struct
   D3DXShader::D3DXTOKEN *,char const *,unsigned int *) */

long __thiscall
D3DXShader::CFragmentConstants::GetConstantSize
          (CFragmentConstants *this,D3DXTOKEN *param_1,char *param_2,uint *param_3)

{
  long lVar1;
  int iVar2;
  CTErrors *this_00;
  uint *unaff_ESI;
  D3DXTOKEN *pDVar3;
  uint *unaff_EDI;
  char **ppcVar4;
  char *pcVar5;
  char *pcVar6;
  char *local_28 [8];
  CNode *local_8;
  
  pDVar3 = param_1;
  ppcVar4 = local_28;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *ppcVar4 = *(char **)pDVar3;
    pDVar3 = pDVar3 + 4;
    ppcVar4 = ppcVar4 + 1;
  }
  local_28[0] = (char *)0xa;
  local_28[2] = param_2 + 2;
  lVar1 = CParse::FindDecl(*(CParse **)this,1,(D3DXTOKEN *)local_28,(CNode *)0x0,(CNode *)0x0,
                           *(CNodeScope **)(this + 4),2,&local_8,(CNode **)0x0);
  if (lVar1 == 0) {
    lVar1 = CalcNumRegisters((CNode *)0x0,unaff_EDI,unaff_ESI);
    if (lVar1 < 0) {
      return lVar1;
    }
    if (*(short *)param_2 == 0x5f62) {
      if (((*param_3 != 1) || (iVar2 = *(int *)(local_8 + 0x20), *(int *)(iVar2 + 4) != 9)) ||
         ((*(int *)(iVar2 + 0x10) != 0 || (*(int *)(iVar2 + 0x14) != 0)))) {
        pcVar6 = "boolean constant register \'%s\' must be defined as a variable of type bool only";
        pcVar5 = (char *)0xb54;
LAB_10160a91:
        CTErrors::Error(this_00,(D3DXTOKEN *)(*(int *)(*(int *)this + 4) + 0x18),(uint)param_1,
                        pcVar5,pcVar6,param_2);
        return -0x7fffbffb;
      }
    }
    else if ((*(short *)param_2 == 0x5f69) &&
            ((((*param_3 != 1 || (iVar2 = *(int *)(local_8 + 0x20), *(int *)(iVar2 + 4) != 9)) ||
              (*(int *)(iVar2 + 0x10) != 1)) ||
             ((*(int *)(iVar2 + 0x14) != 4 || (*(uint *)(iVar2 + 0x1c) < 3)))))) {
      pcVar6 = 
      "integer constant register \'%s\' must be defined as a variable of type int3 or int4 only";
      pcVar5 = (char *)0xb55;
      goto LAB_10160a91;
    }
  }
  else {
    *param_3 = 0;
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CFragmentConstants::AddRegister
// Address: 10160c42   Size: 862 bytes
// Mangled: ?AddRegister@CFragmentConstants@D3DXShader@@QAEJPAVCCommentBlock@2@PAU_D3DXSHADER_CONSTANTINFO@@PBDIK@Z
// ==========================================================================
/* public: long __thiscall D3DXShader::CFragmentConstants::AddRegister(class
   D3DXShader::CCommentBlock *,struct _D3DXSHADER_CONSTANTINFO *,char const *,unsigned int,unsigned
   long) */

long __thiscall
D3DXShader::CFragmentConstants::AddRegister
          (CFragmentConstants *this,CCommentBlock *param_1,_D3DXSHADER_CONSTANTINFO *param_2,
          char *param_3,uint param_4,ulong param_5)

{
  ushort *puVar1;
  undefined2 uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  CTErrors *extraout_ECX;
  CTErrors *pCVar8;
  CTErrors *extraout_ECX_00;
  int iVar9;
  uint *unaff_ESI;
  int iVar10;
  char *pcVar11;
  CNode *unaff_EDI;
  undefined4 local_78 [2];
  char *local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_58;
  uint local_54;
  CCommentBlock *local_4c;
  int local_48;
  char *local_44;
  undefined4 local_3c;
  CFragmentConstants *local_38;
  CTErrors *local_34;
  CCommentBlock *local_30;
  CNode *local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined4 local_10;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  local_30 = param_1;
  local_34 = (CTErrors *)param_2;
  local_2c = (CNode *)0x0;
  local_3c = 0x5f69;
  local_38 = this;
  if ((((*(short *)param_3 == 0x5f63) || (*(short *)param_3 == 0x5f62)) ||
      (*(short *)param_3 == 0x5f69)) || (*(short *)param_3 == 0x5f73)) {
    local_70 = param_3 + 2;
    local_78[0] = 10;
    local_68 = 0;
    local_64 = 0;
    local_44 = local_70;
    CParse::FindDecl(*(CParse **)this,1,(D3DXTOKEN *)local_78,(CNode *)0x0,(CNode *)0x0,
                     *(CNodeScope **)(this + 4),2,&local_2c,(CNode **)0x0);
    lVar3 = CalcNumRegisters((CNode *)&local_4c,(uint *)unaff_EDI,unaff_ESI);
    if (lVar3 < 0) goto LAB_10160f8d;
    iVar6 = *(int *)(local_2c + 0x30);
    if (iVar6 != 0) {
      local_28 = 0;
      local_24 = 0;
      iVar9 = 0;
      local_20 = 0;
      do {
        iVar4 = *(int *)(iVar6 + 8);
        if (*(int *)(iVar4 + 4) == 0x11) {
          pbVar7 = (byte *)0x0;
          if (*(int *)(iVar4 + 0x10) != 0) {
            pbVar7 = *(byte **)(*(int *)(iVar4 + 0x10) + 0x18);
          }
          iVar10 = 0;
          if (*(int *)(iVar4 + 0x14) != 0) {
            iVar10 = *(int *)(*(int *)(iVar4 + 0x14) + 0x18);
          }
          if (pbVar7 == (byte *)0x0) {
            if (iVar10 != 0) {
              iVar4 = __o_tolower();
              iVar9 = local_20;
              if (iVar4 == *param_3) {
                iVar9 = iVar10;
              }
              local_20 = iVar9;
            }
            goto LAB_10160df0;
          }
          iVar9 = _D3DXGetTargetDescByName_12(pbVar7,0,&local_58);
          if (((iVar9 < 0) || (iVar10 == 0)) || (iVar9 = __o_tolower(), iVar9 != *param_3)) {
            iVar9 = local_20;
            goto LAB_10160df0;
          }
          iVar9 = local_20;
          if ((param_5 | 0x80000000) == local_54) {
            local_28 = iVar10;
            goto LAB_10160df0;
          }
          if ((((local_54 ^ (param_5 | 0x80000000)) & 0xffff0000) != 0) || ((short)local_54 != 0))
          goto LAB_10160df0;
          local_24 = iVar10;
        }
        else {
LAB_10160df0:
        }
        param_2 = (_D3DXSHADER_CONSTANTINFO *)local_34;
        iVar6 = *(int *)(iVar6 + 0xc);
      } while (iVar6 != 0);
      iVar6 = local_24;
      if (local_28 != 0) {
        iVar6 = local_28;
      }
      if (iVar6 == 0) {
        iVar6 = iVar9;
      }
      if ((iVar6 != 0) && (iVar9 = __o_tolower(), *param_3 == iVar9)) {
        local_34 = (CTErrors *)(iVar6 + 1);
        iVar9 = __o_isdigit();
        if (iVar9 != 0) {
          pcVar11 = (char *)(iVar6 + 2);
          while (iVar6 = __o_isdigit(), iVar6 != 0) {
            pcVar11 = pcVar11 + 1;
          }
          if (*pcVar11 == '\0') {
            pCVar8 = local_34;
            uVar5 = atoi();
            if (0x1fff < uVar5) {
              CTErrors::Error(pCVar8,(D3DXTOKEN *)(*(int *)(*(int *)local_38 + 4) + 0x18),0,
                              (char *)0xb56,
                              "Constant variable \'%s\' bound to register greater than 8191 (%d requested)"
                              ,local_44,uVar5);
              goto LAB_10160f8d;
            }
            puVar1 = (ushort *)((int)&((CTErrors *)param_2)->field_0x8 + 2);
            *puVar1 = *puVar1 | (ushort)(uVar5 << 2) | 2;
          }
        }
      }
    }
    if (((byte)local_2c[0x1c] & 2) != 0) {
      puVar1 = (ushort *)((int)&((CTErrors *)param_2)->field_0x8 + 2);
      *puVar1 = *puVar1 | 1;
    }
    uVar5 = *(uint *)(local_2c + 0x28);
    local_20 = local_48;
    if ((uVar5 == 0) && (*(int *)(local_2c + 0x24) == 0)) {
      pCVar8 = (CTErrors *)0x0;
      if ((*(byte *)((int)&((CTErrors *)param_2)->field_0x8 + 2) & 1) != 0) {
        iVar6 = EmitZeroDefaultValue
                          ((CCommentBlock *)((CTErrors *)param_2)->pad_0x10,(uint)unaff_EDI,
                           unaff_ESI);
        pCVar8 = extraout_ECX;
        goto LAB_10160ece;
      }
    }
    else {
      if (uVar5 == 0) {
        uVar5 = *(uint *)(local_2c + 0x24);
      }
      iVar6 = EmitDefaultValue(local_4c,uVar5,(uint)((CTErrors *)param_2)->pad_0x10,unaff_EDI,
                               unaff_ESI);
      pCVar8 = extraout_ECX_00;
LAB_10160ece:
      if (iVar6 < 0) goto LAB_10160f8d;
    }
    if ((*(int *)(*(int *)(local_2c + 0x20) + 4) == 9) &&
       (*(int *)(*(int *)(local_2c + 0x20) + 0x14) == 0x14)) {
      CTErrors::Error(pCVar8,(D3DXTOKEN *)(*(int *)(*(int *)local_38 + 4) + 0x18),0,(char *)0xb59,
                      "Sampler variable \'%s\' does not specify the sampler type.  Explicit sampler types required for asm fragments."
                      ,param_3 + 2);
      goto LAB_10160f8d;
    }
    lVar3 = EmitTypeInfo((CCommentBlock *)0x1,(CNode *)0x0,
                         (uint)((int)&((CTErrors *)param_2)->field_0x8 + 4),(ulong)unaff_EDI,
                         unaff_ESI);
    if (lVar3 < 0) goto LAB_10160f8d;
  }
  else {
    local_10 = 0;
    local_1c = 1;
    local_18 = 1;
    local_14 = 1;
    local_12 = 0;
    local_1a = 3;
    local_16 = 4;
    lVar3 = CCommentBlock::Add(param_1,&local_1c,0x10,6,(ulong *)(param_2 + 0xc));
    if (lVar3 < 0) goto LAB_10160f8d;
    local_20 = 1;
  }
  lVar3 = CCommentBlock::Add(local_30,param_3,0xffffffff,7,(ulong *)param_2);
  if (-1 < lVar3) {
    iVar6 = memcmp("b_",param_3,2);
    uVar2 = 0;
    if (iVar6 != 0) {
      if ((short)local_3c == *(short *)param_3) {
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
      }
    }
    *(undefined2 *)((int)((CTErrors *)param_2)->pad_0x0 + 4) = uVar2;
    *(undefined2 *)((int)((CTErrors *)param_2)->pad_0x0 + 6) = (undefined2)param_4;
    *(short *)&((CTErrors *)param_2)->field_0x8 = (short)local_20;
  }
LAB_10160f8d:
  lVar3 = __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return lVar3;
}

