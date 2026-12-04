// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CFragmentConstants
#include "../types.h"

// ==========================================================================
// D3DXShader::CFragmentConstants::AddRegister
// Address: 18011984c   Size: 1070 bytes
// Mangled: ?AddRegister@CFragmentConstants@D3DXShader@@QEAAJPEAVCCommentBlock@2@PEAU_D3DXSHADER_CONSTANTINFO@@PEBDIK@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl D3DXShader::CFragmentConstants::AddRegister(class D3DXShader::CCommentBlock
   * __ptr64,struct _D3DXSHADER_CONSTANTINFO * __ptr64,char const * __ptr64,unsigned int,unsigned
   long) __ptr64 */

long __thiscall
D3DXShader::CFragmentConstants::AddRegister
          (CFragmentConstants *this,CCommentBlock *param_1,_D3DXSHADER_CONSTANTINFO *param_2,
          char *param_3,uint param_4,ulong param_5)

{
  longlong lVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong lVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  CNode *pCVar10;
  char *pcVar11;
  CFragmentConstants *pCVar12;
  longlong lVar13;
  undefined1 auStackY_128 [32];
  char *local_d8;
  CNode *local_d0;
  uint local_c8;
  uint local_c4;
  CFragmentConstants *local_c0;
  CCommentBlock *local_b8;
  _D3DXSHADER_CONSTANTINFO *local_b0;
  char *local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  char *pcStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  
  local_50 = __security_cookie ^ (ulonglong)auStackY_128;
  local_d0 = (CNode *)0x0;
  local_c8 = 0;
  local_c4 = 0;
  local_90 = 0;
  pcStack_88 = (char *)0x0;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_c0 = this;
  local_b8 = param_1;
  local_b0 = param_2;
  if ((((*(short *)param_3 == 0x5f63) || (*(short *)param_3 == 0x5f62)) ||
      (*(short *)param_3 == 0x5f69)) || (*(short *)param_3 == 0x5f73)) {
    local_a8 = param_3 + 2;
    local_90 = 10;
    local_80 = 0;
    uStack_78 = 0;
    pcStack_88 = local_a8;
    CParse::FindDecl(*(CParse **)this->pad_0x0,1,(D3DXTOKEN *)&local_90,(CNode *)0x0,(CNode *)0x0,
                     (CNodeScope *)this->field_0x8,2,&local_d0,(CNode **)0x0);
    lVar2 = CalcNumRegisters(*(CNode **)local_d0[3].pad_0x0,&local_c8,&local_c4);
    if (lVar2 < 0) {
      return lVar2;
    }
    lVar13 = *(longlong *)local_d0[5].pad_0x0;
    param_1 = param_1;
    pCVar12 = this;
    if (lVar13 == 0) {
LAB_180119b3f:
      uVar4 = local_c8;
      if ((*(byte *)((longlong)&local_d0[2].field_0x8 + 4) & 2) != 0) {
        *(ushort *)(param_2 + 10) = *(ushort *)(param_2 + 10) | 1;
      }
      pCVar10 = *(CNode **)local_d0[4].pad_0x0;
      if ((pCVar10 == (CNode *)0x0) && (local_d0[3].field_0x8 == 0)) {
        if (((byte)param_2[10] & 1) != 0) {
          iVar3 = EmitZeroDefaultValue(param_1,local_c8,(ulong *)(param_2 + 0x10));
          goto LAB_180119b72;
        }
      }
      else {
        if (pCVar10 == (CNode *)0x0) {
          pCVar10 = (CNode *)local_d0[3].field_0x8;
        }
        iVar3 = EmitDefaultValue(param_1,local_c8,local_c4,pCVar10,(ulong *)(param_2 + 0x10));
LAB_180119b72:
        if (iVar3 < 0) {
          return iVar3;
        }
      }
      pCVar10 = *(CNode **)local_d0[3].pad_0x0;
      if ((*(int *)&pCVar10->field_0x8 != 9) || (*(int *)(pCVar10[2].pad_0x0 + 4) != 0x14)) {
        lVar2 = EmitTypeInfo(param_1,pCVar10,1,0,(ulong *)(param_2 + 0xc));
        if (lVar2 < 0) {
          return lVar2;
        }
        goto LAB_180119bfe;
      }
      CTErrors::Error((CTErrors *)(*(longlong *)(*(longlong *)pCVar12->pad_0x0 + 8) + 0x20),
                      (D3DXTOKEN *)0x0,0xb59,
                      "Sampler variable \'%s\' does not specify the sampler type.  Explicit sampler types required for asm fragments."
                     );
    }
    else {
      pcVar11 = (char *)0x0;
      pcVar7 = (char *)0x0;
      pcVar9 = (char *)0x0;
      local_d8 = (char *)0x0;
      local_a0 = 0;
      uStack_98 = 0;
      do {
        lVar1 = *(longlong *)(lVar13 + 0x10);
        if (*(int *)(lVar1 + 8) == 0x11) {
          lVar6 = 0;
          if (*(longlong *)(lVar1 + 0x20) != 0) {
            lVar6 = *(longlong *)(*(longlong *)(lVar1 + 0x20) + 0x28);
          }
          pcVar8 = (char *)0x0;
          if (*(longlong *)(lVar1 + 0x28) != 0) {
            pcVar8 = *(char **)(*(longlong *)(lVar1 + 0x28) + 0x28);
          }
          if (lVar6 == 0) {
            if (pcVar8 != (char *)0x0) {
              iVar3 = _o_tolower((int)*pcVar8);
              pcVar9 = local_d8;
              if (iVar3 == *param_3) {
                pcVar9 = pcVar8;
              }
              local_d8 = pcVar9;
            }
          }
          else {
            uVar5 = D3DXGetTargetDescByName(lVar6,0,&local_a0);
            if (((-1 < (int)uVar5) && (pcVar8 != (char *)0x0)) &&
               (iVar3 = _o_tolower((int)*pcVar8), iVar3 == *param_3)) {
              if ((param_5 | 0x80000000) == (uint)uStack_98) {
                pcVar11 = pcVar8;
              }
              else if (((((uint)uStack_98 ^ (param_5 | 0x80000000)) & 0xffff0000) == 0) &&
                      ((short)uStack_98 == 0)) {
                pcVar7 = pcVar8;
              }
            }
            pcVar9 = local_d8;
          }
        }
        param_2 = local_b0;
        lVar13 = *(longlong *)(lVar13 + 0x18);
      } while (lVar13 != 0);
      if (pcVar11 != (char *)0x0) {
        pcVar7 = pcVar11;
      }
      if (pcVar7 == (char *)0x0) {
        pcVar7 = pcVar9;
      }
      if (((pcVar7 == (char *)0x0) || (iVar3 = _o_tolower(*pcVar7), *param_3 != iVar3)) ||
         (iVar3 = _o_isdigit(pcVar7[1]), iVar3 == 0)) {
LAB_180119b2d:
        param_1 = local_b8;
        pCVar12 = local_c0;
        goto LAB_180119b3f;
      }
      pcVar9 = pcVar7 + 2;
      while (iVar3 = _o_isdigit(*pcVar9), iVar3 != 0) {
        pcVar9 = pcVar9 + 1;
      }
      if (*pcVar9 != '\0') goto LAB_180119b2d;
      uVar4 = atoi(pcVar7 + 1);
      if (uVar4 < 0x2000) {
        *(ushort *)(param_2 + 10) = *(ushort *)(param_2 + 10) | (short)uVar4 << 2 | 2U;
        param_1 = local_b8;
        pCVar12 = local_c0;
        goto LAB_180119b3f;
      }
      CTErrors::Error((CTErrors *)(*(longlong *)(*(longlong *)local_c0->pad_0x0 + 8) + 0x20),
                      (D3DXTOKEN *)0x0,0xb56,
                      "Constant variable \'%s\' bound to register greater than 8191 (%d requested)")
      ;
    }
    lVar2 = -0x7fffbffb;
  }
  else {
    uStack_58 = 1;
    local_60 = 0x4000100030001;
    lVar2 = CCommentBlock::Add(param_1,&local_60,0x10,6,(ulong *)(param_2 + 0xc));
    if (lVar2 < 0) {
      return lVar2;
    }
    uVar4 = 1;
LAB_180119bfe:
    lVar2 = CCommentBlock::Add(param_1,param_3,0xffffffff,7,(ulong *)param_2);
    if (-1 < lVar2) {
      if (*(short *)param_3 == 0x5f62) {
        *(undefined2 *)(param_2 + 4) = 0;
      }
      else if (*(short *)param_3 == 0x5f69) {
        *(undefined2 *)(param_2 + 4) = 1;
      }
      else {
        *(undefined2 *)(param_2 + 4) = 2;
      }
      *(undefined2 *)(param_2 + 6) = (undefined2)param_4;
      *(short *)(param_2 + 8) = (short)uVar4;
    }
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader::CFragmentConstants::GetConstantSize
// Address: 180119f44   Size: 364 bytes
// Mangled: ?GetConstantSize@CFragmentConstants@D3DXShader@@QEAAJPEAUD3DXTOKEN@2@PEBDPEAI@Z
// ==========================================================================
/* public: long __cdecl D3DXShader::CFragmentConstants::GetConstantSize(struct D3DXShader::D3DXTOKEN
   * __ptr64,char const * __ptr64,unsigned int * __ptr64) __ptr64 */

long __thiscall
D3DXShader::CFragmentConstants::GetConstantSize
          (CFragmentConstants *this,D3DXTOKEN *param_1,char *param_2,uint *param_3)

{
  longlong lVar1;
  long lVar2;
  uint uVar3;
  char *pcVar4;
  CNode *local_res8;
  undefined4 local_38;
  undefined4 uStack_34;
  char *pcStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  pcStack_30 = param_2 + 2;
  local_res8 = (CNode *)0x0;
  local_28 = *(undefined8 *)(param_1 + 0x10);
  uStack_20 = *(undefined8 *)(param_1 + 0x18);
  _local_38 = CONCAT44((int)((ulonglong)*(undefined8 *)param_1 >> 0x20),10);
  local_18 = *(undefined8 *)(param_1 + 0x20);
  uStack_10 = *(undefined8 *)(param_1 + 0x28);
  lVar2 = CParse::FindDecl(*(CParse **)this->pad_0x0,1,(D3DXTOKEN *)&local_38,(CNode *)0x0,
                           (CNode *)0x0,(CNodeScope *)this->field_0x8,2,&local_res8,(CNode **)0x0);
  if (lVar2 == 0) {
    lVar2 = CalcNumRegisters(*(CNode **)local_res8[3].pad_0x0,param_3,(uint *)0x0);
    if (lVar2 < 0) {
      return lVar2;
    }
    if (*(short *)param_2 == 0x5f62) {
      if (((*param_3 != 1) || (lVar1 = *(longlong *)local_res8[3].pad_0x0, *(int *)(lVar1 + 8) != 9)
          ) || ((*(int *)(lVar1 + 0x20) != 0 || (*(int *)(lVar1 + 0x24) != 0)))) {
        pcVar4 = "boolean constant register \'%s\' must be defined as a variable of type bool only";
        uVar3 = 0xb54;
LAB_18011a045:
        CTErrors::Error((CTErrors *)(*(longlong *)(*(longlong *)this->pad_0x0 + 8) + 0x20),param_1,
                        uVar3,pcVar4,param_2);
        return -0x7fffbffb;
      }
    }
    else if ((*(short *)param_2 == 0x5f69) &&
            ((((*param_3 != 1 ||
               (lVar1 = *(longlong *)local_res8[3].pad_0x0, *(int *)(lVar1 + 8) != 9)) ||
              (*(int *)(lVar1 + 0x20) != 1)) ||
             ((*(int *)(lVar1 + 0x24) != 4 || (*(uint *)(lVar1 + 0x2c) < 3)))))) {
      pcVar4 = 
      "integer constant register \'%s\' must be defined as a variable of type int3 or int4 only";
      uVar3 = 0xb55;
      goto LAB_18011a045;
    }
  }
  else {
    *param_3 = 0;
  }
  return 0;
}

