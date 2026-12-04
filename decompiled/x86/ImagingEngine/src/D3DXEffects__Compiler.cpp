// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::Compiler
#include "../types.h"

// ==========================================================================
// D3DXEffects::Compiler::GetTypeSize
// Address: 1011f43f   Size: 298 bytes
// Mangled: ?GetTypeSize@Compiler@D3DXEffects@@YGKPAEPAK1@Z
// ==========================================================================
/* unsigned long __stdcall D3DXEffects::Compiler::GetTypeSize(unsigned char *,unsigned long
   *,unsigned long *) */

ulong D3DXEffects::Compiler::GetTypeSize(uchar *param_1,ulong *param_2,ulong *param_3)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  int in_ECX;
  int *in_EDX;
  int iVar4;
  int iVar5;
  ulong *unaff_ESI;
  ulong *unaff_EDI;
  int local_10;
  int local_c;
  int local_8;
  
  iVar1 = *in_EDX;
  iVar5 = *(int *)(iVar1 + 0x10 + in_ECX);
  iVar4 = *(int *)(iVar1 + 4 + in_ECX);
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  local_c = 0;
  if ((((iVar4 == 0) || (iVar4 == 1)) || (iVar4 == 2)) || (iVar4 == 3)) {
    iVar4 = *(int *)(iVar1 + 0x14 + in_ECX);
    iVar2 = *(int *)(iVar1 + in_ECX);
    if (((iVar2 == 1) || (iVar2 == 2)) || (iVar2 == 3)) {
      local_c = 4;
    }
    else {
      iVar5 = 0;
    }
    *in_EDX = iVar1 + 0x1c;
    iVar4 = *(int *)(iVar1 + 0x18 + in_ECX) * iVar4;
    uVar3 = iVar4 * local_c * iVar5;
    *(int *)param_1 = iVar4 * iVar5;
  }
  else if (iVar4 == 4) {
    iVar4 = *(int *)(iVar1 + in_ECX);
    if (((iVar4 != 10) && (iVar4 != 0xb)) &&
       ((iVar4 != 0xc && (((iVar4 != 0xd && (iVar4 != 0xe)) && (iVar4 != 0xf30000)))))) {
      local_c = 4;
    }
    uVar3 = local_c * iVar5;
    *in_EDX = iVar1 + 0x14;
    *(int *)param_1 = iVar5;
  }
  else if (iVar4 == 5) {
    local_8 = 0;
    *in_EDX = iVar1 + 0x18;
    iVar4 = 0;
    param_1[0] = '\0';
    param_1[1] = '\0';
    param_1[2] = '\0';
    param_1[3] = '\0';
    local_10 = *(int *)(iVar1 + 0x14 + in_ECX);
    if (local_10 != 0) {
      do {
        local_c = 0;
        uVar3 = GetTypeSize((uchar *)&local_c,unaff_EDI,unaff_ESI);
        iVar4 = local_8 + uVar3;
        local_c = local_c + *(int *)param_1;
        local_10 = local_10 + -1;
        *(int *)param_1 = local_c;
        local_8 = iVar4;
      } while (local_10 != 0);
    }
    uVar3 = iVar4 * iVar5;
    *(int *)param_1 = local_c * iVar5;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

// ==========================================================================
// D3DXEffects::Compiler::InitializeNodes
// Address: 1011f865   Size: 445 bytes
// Mangled: ?InitializeNodes@Compiler@D3DXEffects@@YGJPAPAVCNode@D3DXShader@@PAV34@PAI2@Z
// ==========================================================================
/* long __stdcall D3DXEffects::Compiler::InitializeNodes(class D3DXShader::CNode * *,class
   D3DXShader::CNode *,unsigned int *,unsigned int *) */

long D3DXEffects::Compiler::InitializeNodes
               (CNode **param_1,CNode *param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  int *in_ECX;
  CNode *pCVar2;
  int in_EDX;
  uint *unaff_ESI;
  long lVar3;
  uint *unaff_EDI;
  int iVar4;
  int local_10;
  CNode *local_c [2];
  
  lVar3 = 0;
  iVar1 = *(int *)(in_EDX + 4);
  if (iVar1 == 1) {
    *param_1 = (CNode *)0x1;
    *(undefined4 *)param_2 = 0;
    while (((((*(int *)(in_EDX + 4) == 1 && (iVar1 = *(int *)(in_EDX + 8), iVar1 != 0)) &&
             (*(int *)(iVar1 + 4) == 6)) &&
            ((*(int *)(iVar1 + 0x10) == 1 && (iVar1 = *(int *)(iVar1 + 0x18), iVar1 != 0)))) &&
           ((*(int *)(iVar1 + 4) == 0xb && (*(int *)(iVar1 + 0x20) != 0))))) {
      lVar3 = InitializeNodes(local_c,(CNode *)&local_10,unaff_EDI,unaff_ESI);
      if (lVar3 < 0) {
        return lVar3;
      }
      *(int *)param_2 = *(int *)param_2 + (int)local_c[0] * local_10;
      in_EDX = *(int *)(in_EDX + 0xc);
      if (in_EDX == 0) {
        return lVar3;
      }
    }
  }
  else {
    if (iVar1 == 8) {
      local_c[0] = (CNode *)0x0;
      pCVar2 = (CNode *)0x0;
      if (*(int *)(in_EDX + 0x14) != 0) {
        do {
          lVar3 = InitializeNodes(param_1,param_2,unaff_EDI,unaff_ESI);
          if (lVar3 < 0) {
            return lVar3;
          }
          pCVar2 = *(CNode **)(in_EDX + 0x14);
          local_c[0] = local_c[0] + 1;
        } while (local_c[0] < pCVar2);
      }
      *(int *)param_2 = (int)*param_1 * *(int *)param_2 * (int)pCVar2;
      *param_1 = (CNode *)0x1;
      return lVar3;
    }
    if (iVar1 == 9) {
      iVar1 = *(int *)(in_EDX + 0x10);
      iVar4 = 1;
      if (((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) {
        *param_1 = *(CNode **)(in_EDX + 0x18);
        iVar4 = *(int *)(in_EDX + 0x1c);
      }
      else {
        if (iVar1 != 3) {
          return -0x7fffbffb;
        }
        *param_1 = (CNode *)0x1;
      }
      *(int *)param_2 = iVar4;
      local_c[0] = (CNode *)0x0;
      if ((int)*param_1 * iVar4 == 0) {
        return 0;
      }
      do {
        iVar1 = *in_ECX;
        iVar4 = *(int *)(iVar1 + 8);
        *(undefined4 *)(iVar4 + 0x10) = 0;
        *(undefined4 *)(iVar4 + 0x14) = 0;
        *(undefined4 *)(iVar4 + 0x18) = 0;
        *(undefined4 *)(iVar4 + 0x1c) = 0;
        switch(*(undefined4 *)(in_EDX + 0x14)) {
        case 0:
          *(undefined4 *)(*(int *)(iVar1 + 8) + 0x10) = 0;
          break;
        case 1:
        case 2:
        case 3:
        case 4:
          *(undefined4 *)(*(int *)(iVar1 + 8) + 0x10) = 1;
          break;
        case 5:
        case 6:
        case 7:
        case 8:
          *(undefined4 *)(*(int *)(iVar1 + 8) + 0x10) = 2;
          break;
        case 9:
        case 10:
        case 0xb:
        case 0xc:
          *(undefined4 *)(*(int *)(iVar1 + 8) + 0x10) = 3;
          break;
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c:
          *(undefined4 *)(*(int *)(iVar1 + 8) + 0x10) = 5;
          break;
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x1d:
          *(undefined4 *)(*(int *)(iVar1 + 8) + 0x10) = 4;
          break;
        default:
          goto LAB_1011fa19;
        }
        *in_ECX = *(int *)(iVar1 + 0xc);
        local_c[0] = local_c[0] + 1;
        if ((CNode *)((int)*param_1 * *(int *)param_2) <= local_c[0]) {
          return 0;
        }
      } while( true );
    }
  }
LAB_1011fa19:
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXEffects::Compiler::InitializeHandle
// Address: 1011fa61   Size: 375 bytes
// Mangled: ?InitializeHandle@Compiler@D3DXEffects@@YGJPAEPAVCVariable@12@@Z
// ==========================================================================
/* long __stdcall D3DXEffects::Compiler::InitializeHandle(unsigned char *,class
   D3DXEffects::Compiler::CVariable *) */

long D3DXEffects::Compiler::InitializeHandle(uchar *param_1,CVariable *param_2)

{
  CNodeVariable *this;
  CAlloc *this_00;
  ulong uVar1;
  CNodeExpression *this_01;
  int iVar2;
  int iVar3;
  uchar *puVar4;
  CNodeValue *this_02;
  int in_EDX;
  ulong *unaff_ESI;
  long lVar5;
  undefined4 *puVar6;
  ulong *unaff_EDI;
  undefined4 *puVar7;
  uint uVar8;
  uint local_8;
  
  lVar5 = 0;
  uVar1 = GetTypeSize((uchar *)&local_8,unaff_EDI,unaff_ESI);
  *(ulong *)(in_EDX + 0x14) = uVar1;
  if (*(int *)(*(int *)(in_EDX + 0x2c) + 0x28) == 0) {
    this_01 = (CNodeExpression *)D3DXCore::CAlloc::Alloc(D3DXShader::CNode::s_pAlloc,0x50,0x10);
    if ((this_01 != (CNodeExpression *)0x0) &&
       (iVar2 = D3DXShader::CNodeExpression::CNodeExpression(this_01), iVar2 != 0)) {
      this = *(CNodeVariable **)(**(int **)(*(int *)(in_EDX + 0x2c) + 0x20) + 4);
      D3DXShader::CNodeVariable::Print(this);
      iVar3 = (*(code *)this)();
      *(int *)(iVar2 + 0x10) = iVar3;
      if (iVar3 != 0) {
        puVar6 = *(undefined4 **)(in_EDX + 0x38);
        puVar7 = (undefined4 *)(iVar2 + 0x30);
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        uVar8 = 0;
        if (local_8 != 0) {
          do {
            puVar4 = D3DXCore::CAlloc::Alloc(D3DXShader::CNode::s_pAlloc,0x14,0x10);
            this_00 = D3DXShader::CNode::s_pAlloc;
            if (puVar4 == (uchar *)0x0) goto LAB_1011fb97;
            puVar4[4] = '\x01';
            puVar4[5] = '\0';
            puVar4[6] = '\0';
            puVar4[7] = '\0';
            puVar4[8] = '\0';
            puVar4[9] = '\0';
            puVar4[10] = '\0';
            puVar4[0xb] = '\0';
            puVar4[0xc] = '\0';
            puVar4[0xd] = '\0';
            puVar4[0xe] = '\0';
            puVar4[0xf] = '\0';
            *(undefined ***)puVar4 = &D3DXShader::CNodeList::_vftable_;
            puVar4[0x10] = '\0';
            puVar4[0x11] = '\0';
            puVar4[0x12] = '\0';
            puVar4[0x13] = '\0';
            this_02 = (CNodeValue *)D3DXCore::CAlloc::Alloc(this_00,0x40,0x10);
            if ((this_02 == (CNodeValue *)0x0) ||
               (iVar3 = D3DXShader::CNodeValue::CNodeValue(this_02), iVar3 == 0)) goto LAB_1011fb97;
            *(int *)(puVar4 + 8) = iVar3;
            uVar8 = uVar8 + 1;
            *(undefined4 *)(puVar4 + 0xc) = *(undefined4 *)(iVar2 + 0x20);
            *(uchar **)(iVar2 + 0x20) = puVar4;
          } while (uVar8 < local_8);
        }
        lVar5 = InitializeNodes((CNode **)(iVar2 + 0x14),(CNode *)(iVar2 + 0x18),unaff_EDI,unaff_ESI
                               );
        if (lVar5 < 0) {
          return lVar5;
        }
        *(int *)(*(int *)(in_EDX + 0x2c) + 0x28) = iVar2;
        goto LAB_1011fb7f;
      }
    }
LAB_1011fb97:
    lVar5 = -0x7ff8fff2;
  }
  else {
LAB_1011fb7f:
    iVar2 = *(int *)(*(int *)(in_EDX + 0x2c) + 0x28);
    if (*(int *)(iVar2 + 4) == 0xd) {
      while ((((*(int *)(iVar2 + 0x1c) == 0 && (iVar3 = *(int *)(iVar2 + 0x20), iVar3 != 0)) &&
              (*(int *)(iVar3 + 4) == 1)) &&
             ((iVar3 = *(int *)(iVar3 + 8), iVar3 != 0 && (*(int *)(iVar3 + 4) == 0xd))))) {
        iVar2 = iVar3;
      }
      if (((*(int *)(iVar2 + 0x1c) == 0) && (iVar2 = *(int *)(iVar2 + 0x20), iVar2 != 0)) &&
         (*(int *)(iVar2 + 4) == 1)) {
        *(int *)(in_EDX + 0x1c) = iVar2;
        return lVar5;
      }
    }
    lVar5 = -0x7fffbffb;
  }
  return lVar5;
}

// ==========================================================================
// D3DXEffects::Compiler::SetF
// Address: 10124b44   Size: 95 bytes
// Mangled: ?SetF@Compiler@D3DXEffects@@YGJPAVCNode@D3DXShader@@M@Z
// ==========================================================================
/* long __stdcall D3DXEffects::Compiler::SetF(class D3DXShader::CNode *,float) */

long D3DXEffects::Compiler::SetF(CNode *param_1,float param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  float in_XMM1_Da;
  longlong lVar3;
  
  iVar1 = *(int *)(in_ECX + 8);
  iVar2 = *(int *)(iVar1 + 0x10);
  if (iVar2 == 0) {
    if (in_XMM1_Da == 0.0) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
  }
  else if (iVar2 == 1) {
    iVar2 = (int)in_XMM1_Da;
  }
  else {
    if (iVar2 != 2) {
      if (iVar2 == 3) {
        *(double *)(iVar1 + 0x18) = (double)in_XMM1_Da;
        return 0;
      }
      return -0x7789f794;
    }
    lVar3 = __ftol3();
    iVar2 = (int)lVar3;
  }
  *(int *)(iVar1 + 0x18) = iVar2;
  return 0;
}

// ==========================================================================
// D3DXEffects::Compiler::GetF
// Address: 10124ba9   Size: 109 bytes
// Mangled: ?GetF@Compiler@D3DXEffects@@YGJPAVCNode@D3DXShader@@PAM@Z
// ==========================================================================
/* long __stdcall D3DXEffects::Compiler::GetF(class D3DXShader::CNode *,float *) */

long D3DXEffects::Compiler::GetF(CNode *param_1,float *param_2)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  float *in_EDX;
  float fVar3;
  uint uVar4;
  
  iVar1 = *(int *)(in_ECX + 8);
  iVar2 = *(int *)(iVar1 + 0x10);
  if (iVar2 == 0) {
    uVar4 = (uint)(*(int *)(iVar1 + 0x18) != 0);
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 == 2) {
        fVar3 = (float)((double)*(int *)(iVar1 + 0x18) +
                       (double)(&__xmm_41f00000000000000000000000000000)
                               [-(*(int *)(iVar1 + 0x18) >> 0x1f)]);
      }
      else {
        if (iVar2 != 3) {
          return -0x7789f794;
        }
        fVar3 = (float)*(double *)(iVar1 + 0x18);
      }
      goto LAB_10124c0d;
    }
    uVar4 = *(uint *)(iVar1 + 0x18);
  }
  fVar3 = (float)(int)uVar4;
LAB_10124c0d:
  *in_EDX = fVar3;
  return 0;
}

// ==========================================================================
// D3DXEffects::Compiler::SetMat
// Address: 10124c1c   Size: 242 bytes
// Mangled: ?SetMat@Compiler@D3DXEffects@@YGJPAUSType@2@PAVCNode@D3DXShader@@PBUD3DXMATRIX@@I@Z
// ==========================================================================
/* long __stdcall D3DXEffects::Compiler::SetMat(struct D3DXEffects::SType *,class D3DXShader::CNode
   *,struct D3DXMATRIX const *,unsigned int) */

long D3DXEffects::Compiler::SetMat(SType *param_1,CNode *param_2,D3DXMATRIX *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  int in_ECX;
  uint uVar5;
  float unaff_ESI;
  uint uVar6;
  CNode *unaff_EDI;
  uint uVar8;
  uint uVar7;
  long local_1c;
  
  local_1c = 0;
  lVar4 = 0;
  if (param_2 != (CNode *)0x0) {
    uVar1 = *(uint *)(in_ECX + 0x18);
    uVar2 = *(uint *)(in_ECX + 0x14);
    uVar5 = uVar2;
    if (4 < uVar2) {
      uVar5 = 4;
    }
    uVar8 = uVar1;
    if (4 < uVar1) {
      uVar8 = 4;
    }
    do {
      uVar7 = 0;
      if (uVar5 != 0) {
        do {
          uVar6 = 0;
          if (uVar8 != 0) {
            do {
              local_1c = SetF(unaff_EDI,unaff_ESI);
              if (local_1c < 0) {
                return local_1c;
              }
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar8);
          }
          if (uVar6 < uVar1) {
            iVar3 = uVar1 - uVar6;
            do {
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar5);
      }
      if (uVar7 < uVar2) {
        iVar3 = uVar2 - uVar7;
        do {
          if (uVar1 != 0) {
            uVar7 = uVar1;
            do {
              uVar7 = uVar7 - 1;
            } while (uVar7 != 0);
          }
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      param_2 = param_2 + -1;
      lVar4 = local_1c;
    } while (param_2 != (CNode *)0x0);
  }
  return lVar4;
}

// ==========================================================================
// D3DXEffects::Compiler::GetMat
// Address: 10124d14   Size: 232 bytes
// Mangled: ?GetMat@Compiler@D3DXEffects@@YGJPAUSType@2@PAVCNode@D3DXShader@@PAUD3DXMATRIX@@I@Z
// ==========================================================================
/* long __stdcall D3DXEffects::Compiler::GetMat(struct D3DXEffects::SType *,class D3DXShader::CNode
   *,struct D3DXMATRIX *,unsigned int) */

long D3DXEffects::Compiler::GetMat(SType *param_1,CNode *param_2,D3DXMATRIX *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  float *unaff_ESI;
  uint uVar7;
  CNode *unaff_EDI;
  uint uVar8;
  long local_18;
  
  local_18 = 0;
  lVar4 = 0;
  if (param_2 != (CNode *)0x0) {
    uVar1 = *(uint *)(in_ECX + 0x14);
    uVar2 = *(uint *)(in_ECX + 0x18);
    uVar5 = uVar1;
    if (4 < uVar1) {
      uVar5 = 4;
    }
    uVar6 = uVar2;
    if (4 < uVar2) {
      uVar6 = 4;
    }
    memset(param_1,0,(int)param_2 << 6);
    do {
      uVar8 = 0;
      if (uVar5 != 0) {
        do {
          uVar7 = 0;
          if (uVar6 != 0) {
            do {
              local_18 = GetF(unaff_EDI,unaff_ESI);
              if (local_18 < 0) {
                return local_18;
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar6);
          }
          if (uVar7 < uVar2) {
            iVar3 = uVar2 - uVar7;
            do {
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar5);
      }
      if (uVar8 < uVar1) {
        iVar3 = uVar1 - uVar8;
        do {
          if (uVar2 != 0) {
            uVar8 = uVar2;
            do {
              uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
          }
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      param_2 = param_2 + -1;
      lVar4 = local_18;
    } while (param_2 != (CNode *)0x0);
  }
  return lVar4;
}

// ==========================================================================
// D3DXEffects::Compiler::SetMatT
// Address: 10124e02   Size: 242 bytes
// Mangled: ?SetMatT@Compiler@D3DXEffects@@YGJPAUSType@2@PAVCNode@D3DXShader@@PBUD3DXMATRIX@@I@Z
// ==========================================================================
/* long __stdcall D3DXEffects::Compiler::SetMatT(struct D3DXEffects::SType *,class D3DXShader::CNode
   *,struct D3DXMATRIX const *,unsigned int) */

long D3DXEffects::Compiler::SetMatT(SType *param_1,CNode *param_2,D3DXMATRIX *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  int in_ECX;
  uint uVar5;
  float unaff_ESI;
  uint uVar6;
  CNode *unaff_EDI;
  uint uVar8;
  uint uVar7;
  long local_1c;
  
  local_1c = 0;
  lVar4 = 0;
  if (param_2 != (CNode *)0x0) {
    uVar1 = *(uint *)(in_ECX + 0x18);
    uVar2 = *(uint *)(in_ECX + 0x14);
    uVar5 = uVar2;
    if (4 < uVar2) {
      uVar5 = 4;
    }
    uVar8 = uVar1;
    if (4 < uVar1) {
      uVar8 = 4;
    }
    do {
      uVar7 = 0;
      if (uVar5 != 0) {
        do {
          uVar6 = 0;
          if (uVar8 != 0) {
            do {
              local_1c = SetF(unaff_EDI,unaff_ESI);
              if (local_1c < 0) {
                return local_1c;
              }
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar8);
          }
          if (uVar6 < uVar1) {
            iVar3 = uVar1 - uVar6;
            do {
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar5);
      }
      if (uVar7 < uVar2) {
        iVar3 = uVar2 - uVar7;
        do {
          if (uVar1 != 0) {
            uVar7 = uVar1;
            do {
              uVar7 = uVar7 - 1;
            } while (uVar7 != 0);
          }
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      param_2 = param_2 + -1;
      lVar4 = local_1c;
    } while (param_2 != (CNode *)0x0);
  }
  return lVar4;
}

// ==========================================================================
// D3DXEffects::Compiler::GetMatT
// Address: 10124efa   Size: 232 bytes
// Mangled: ?GetMatT@Compiler@D3DXEffects@@YGJPAUSType@2@PAVCNode@D3DXShader@@PAUD3DXMATRIX@@I@Z
// ==========================================================================
/* long __stdcall D3DXEffects::Compiler::GetMatT(struct D3DXEffects::SType *,class D3DXShader::CNode
   *,struct D3DXMATRIX *,unsigned int) */

long D3DXEffects::Compiler::GetMatT(SType *param_1,CNode *param_2,D3DXMATRIX *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  float *unaff_ESI;
  uint uVar7;
  CNode *unaff_EDI;
  uint uVar8;
  long local_18;
  
  local_18 = 0;
  lVar4 = 0;
  if (param_2 != (CNode *)0x0) {
    uVar1 = *(uint *)(in_ECX + 0x14);
    uVar2 = *(uint *)(in_ECX + 0x18);
    uVar5 = uVar1;
    if (4 < uVar1) {
      uVar5 = 4;
    }
    uVar6 = uVar2;
    if (4 < uVar2) {
      uVar6 = 4;
    }
    memset(param_1,0,(int)param_2 << 6);
    do {
      uVar8 = 0;
      if (uVar5 != 0) {
        do {
          uVar7 = 0;
          if (uVar6 != 0) {
            do {
              local_18 = GetF(unaff_EDI,unaff_ESI);
              if (local_18 < 0) {
                return local_18;
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar6);
          }
          if (uVar7 < uVar2) {
            iVar3 = uVar2 - uVar7;
            do {
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar5);
      }
      if (uVar8 < uVar1) {
        iVar3 = uVar1 - uVar8;
        do {
          if (uVar2 != 0) {
            uVar8 = uVar2;
            do {
              uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
          }
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      param_2 = param_2 + -1;
      lVar4 = local_18;
    } while (param_2 != (CNode *)0x0);
  }
  return lVar4;
}

// ==========================================================================
// D3DXEffects::Compiler::SetMatPtr
// Address: 10124fe8   Size: 268 bytes
// Mangled: ?SetMatPtr@Compiler@D3DXEffects@@YGJPAUSType@2@PAVCNode@D3DXShader@@PAPBUD3DXMATRIX@@I@Z
// ==========================================================================
/* long __stdcall D3DXEffects::Compiler::SetMatPtr(struct D3DXEffects::SType *,class
   D3DXShader::CNode *,struct D3DXMATRIX const * *,unsigned int) */

long D3DXEffects::Compiler::SetMatPtr
               (SType *param_1,CNode *param_2,D3DXMATRIX **param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  int in_ECX;
  float unaff_ESI;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  CNode *unaff_EDI;
  uint uVar8;
  long local_18;
  
  local_18 = 0;
  lVar4 = 0;
  if (param_2 != (CNode *)0x0) {
    uVar1 = *(uint *)(in_ECX + 0x14);
    uVar2 = *(uint *)(in_ECX + 0x18);
    uVar5 = uVar1;
    if (4 < uVar1) {
      uVar5 = 4;
    }
    uVar6 = uVar2;
    if (4 < uVar2) {
      uVar6 = 4;
    }
    do {
      if (*(int *)param_1 == 0) {
        if (uVar1 != 0) {
          uVar7 = uVar1;
          do {
            if (uVar2 != 0) {
              uVar8 = uVar2;
              do {
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
            }
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
      }
      else {
        uVar7 = 0;
        if (uVar5 != 0) {
          do {
            uVar8 = 0;
            if (uVar6 != 0) {
              do {
                local_18 = SetF(unaff_EDI,unaff_ESI);
                if (local_18 < 0) {
                  return local_18;
                }
                uVar8 = uVar8 + 1;
              } while (uVar8 < uVar6);
            }
            if (uVar8 < uVar2) {
              iVar3 = uVar2 - uVar8;
              do {
                iVar3 = iVar3 + -1;
              } while (iVar3 != 0);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar5);
        }
        if (uVar7 < uVar1) {
          iVar3 = uVar1 - uVar7;
          do {
            if (uVar2 != 0) {
              uVar7 = uVar2;
              do {
                uVar7 = uVar7 - 1;
              } while (uVar7 != 0);
            }
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 4;
      lVar4 = local_18;
    } while (param_2 != (CNode *)0x0);
  }
  return lVar4;
}

// ==========================================================================
// D3DXEffects::Compiler::GetMatPtr
// Address: 101250fa   Size: 292 bytes
// Mangled: ?GetMatPtr@Compiler@D3DXEffects@@YGJPAUSType@2@PAVCNode@D3DXShader@@PAPAUD3DXMATRIX@@I@Z
// ==========================================================================
/* long __stdcall D3DXEffects::Compiler::GetMatPtr(struct D3DXEffects::SType *,class
   D3DXShader::CNode *,struct D3DXMATRIX * *,unsigned int) */

long D3DXEffects::Compiler::GetMatPtr
               (SType *param_1,CNode *param_2,D3DXMATRIX **param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  CNode *unaff_ESI;
  uint uVar7;
  float *unaff_EDI;
  uint uVar8;
  long local_1c;
  
  local_1c = 0;
  lVar4 = 0;
  if (param_2 != (CNode *)0x0) {
    uVar1 = *(uint *)(in_ECX + 0x14);
    uVar2 = *(uint *)(in_ECX + 0x18);
    uVar5 = uVar1;
    if (4 < uVar1) {
      uVar5 = 4;
    }
    uVar6 = uVar2;
    if (4 < uVar2) {
      uVar6 = 4;
    }
    do {
      if (*(int *)param_1 == 0) {
        if (uVar1 != 0) {
          uVar7 = uVar1;
          do {
            if (uVar2 != 0) {
              uVar8 = uVar2;
              do {
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
            }
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
      }
      else {
        memset(*(void **)param_1,0,0x40);
        uVar7 = 0;
        if (uVar5 != 0) {
          do {
            uVar8 = 0;
            if (uVar6 != 0) {
              do {
                local_1c = GetF(unaff_ESI,unaff_EDI);
                if (local_1c < 0) {
                  return local_1c;
                }
                uVar8 = uVar8 + 1;
              } while (uVar8 < uVar6);
            }
            if (uVar8 < uVar2) {
              iVar3 = uVar2 - uVar8;
              do {
                iVar3 = iVar3 + -1;
              } while (iVar3 != 0);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar5);
        }
        if (uVar7 < uVar1) {
          iVar3 = uVar1 - uVar7;
          do {
            if (uVar2 != 0) {
              uVar7 = uVar2;
              do {
                uVar7 = uVar7 - 1;
              } while (uVar7 != 0);
            }
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 4;
      lVar4 = local_1c;
    } while (param_2 != (CNode *)0x0);
  }
  return lVar4;
}

// ==========================================================================
// D3DXEffects::Compiler::SetMatTPtr
// Address: 10125224   Size: 265 bytes
// Mangled: ?SetMatTPtr@Compiler@D3DXEffects@@YGJPAUSType@2@PAVCNode@D3DXShader@@PAPBUD3DXMATRIX@@I@Z
// ==========================================================================
/* long __stdcall D3DXEffects::Compiler::SetMatTPtr(struct D3DXEffects::SType *,class
   D3DXShader::CNode *,struct D3DXMATRIX const * *,unsigned int) */

long D3DXEffects::Compiler::SetMatTPtr
               (SType *param_1,CNode *param_2,D3DXMATRIX **param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  CNode *unaff_ESI;
  uint uVar7;
  float unaff_EDI;
  uint uVar8;
  long local_18;
  
  local_18 = 0;
  lVar4 = 0;
  if (param_2 != (CNode *)0x0) {
    uVar1 = *(uint *)(in_ECX + 0x14);
    uVar2 = *(uint *)(in_ECX + 0x18);
    uVar5 = uVar1;
    if (4 < uVar1) {
      uVar5 = 4;
    }
    uVar6 = uVar2;
    if (4 < uVar2) {
      uVar6 = 4;
    }
    do {
      if (*(int *)param_1 == 0) {
        if (uVar1 != 0) {
          uVar7 = uVar1;
          do {
            if (uVar2 != 0) {
              uVar8 = uVar2;
              do {
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
            }
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
      }
      else {
        uVar7 = 0;
        if (uVar5 != 0) {
          do {
            uVar8 = 0;
            if (uVar6 != 0) {
              do {
                local_18 = SetF(unaff_ESI,unaff_EDI);
                if (local_18 < 0) {
                  return local_18;
                }
                uVar8 = uVar8 + 1;
              } while (uVar8 < uVar6);
            }
            if (uVar8 < uVar2) {
              iVar3 = uVar2 - uVar8;
              do {
                iVar3 = iVar3 + -1;
              } while (iVar3 != 0);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar5);
        }
        if (uVar7 < uVar1) {
          iVar3 = uVar1 - uVar7;
          do {
            if (uVar2 != 0) {
              uVar7 = uVar2;
              do {
                uVar7 = uVar7 - 1;
              } while (uVar7 != 0);
            }
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 4;
      lVar4 = local_18;
    } while (param_2 != (CNode *)0x0);
  }
  return lVar4;
}

// ==========================================================================
// D3DXEffects::Compiler::GetMatTPtr
// Address: 10125333   Size: 278 bytes
// Mangled: ?GetMatTPtr@Compiler@D3DXEffects@@YGJPAUSType@2@PAVCNode@D3DXShader@@PAPAUD3DXMATRIX@@I@Z
// ==========================================================================
/* long __stdcall D3DXEffects::Compiler::GetMatTPtr(struct D3DXEffects::SType *,class
   D3DXShader::CNode *,struct D3DXMATRIX * *,unsigned int) */

long D3DXEffects::Compiler::GetMatTPtr
               (SType *param_1,CNode *param_2,D3DXMATRIX **param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  int in_ECX;
  uint uVar5;
  uint uVar6;
  CNode *unaff_ESI;
  uint uVar7;
  float *unaff_EDI;
  uint uVar8;
  long local_1c;
  
  local_1c = 0;
  lVar4 = 0;
  if (param_2 != (CNode *)0x0) {
    uVar1 = *(uint *)(in_ECX + 0x14);
    uVar2 = *(uint *)(in_ECX + 0x18);
    uVar5 = uVar1;
    if (4 < uVar1) {
      uVar5 = 4;
    }
    uVar6 = uVar2;
    if (4 < uVar2) {
      uVar6 = 4;
    }
    do {
      if (*(int *)param_1 == 0) {
        if (uVar1 != 0) {
          uVar7 = uVar1;
          do {
            if (uVar2 != 0) {
              uVar8 = uVar2;
              do {
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
            }
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
      }
      else {
        memset(*(void **)param_1,0,0x40);
        uVar7 = 0;
        if (uVar5 != 0) {
          do {
            uVar8 = 0;
            if (uVar6 != 0) {
              do {
                local_1c = GetF(unaff_ESI,unaff_EDI);
                if (local_1c < 0) {
                  return local_1c;
                }
                uVar8 = uVar8 + 1;
              } while (uVar8 < uVar6);
            }
            if (uVar8 < uVar2) {
              iVar3 = uVar2 - uVar8;
              do {
                iVar3 = iVar3 + -1;
              } while (iVar3 != 0);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar5);
        }
        if (uVar7 < uVar1) {
          iVar3 = uVar1 - uVar7;
          do {
            if (uVar2 != 0) {
              uVar7 = uVar2;
              do {
                uVar7 = uVar7 - 1;
              } while (uVar7 != 0);
            }
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
      }
      param_2 = param_2 + -1;
      param_1 = param_1 + 4;
      lVar4 = local_1c;
    } while (param_2 != (CNode *)0x0);
  }
  return lVar4;
}

// ==========================================================================
// D3DXEffects::Compiler::SetVec
// Address: 1012544f   Size: 116 bytes
// Mangled: ?SetVec@Compiler@D3DXEffects@@YGJPAUSType@2@PAVCNode@D3DXShader@@PBUD3DXVECTOR4@@I@Z
// ==========================================================================
/* long __stdcall D3DXEffects::Compiler::SetVec(struct D3DXEffects::SType *,class D3DXShader::CNode
   *,struct D3DXVECTOR4 const *,unsigned int) */

long D3DXEffects::Compiler::SetVec(SType *param_1,CNode *param_2,D3DXVECTOR4 *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  long lVar4;
  CNode *unaff_ESI;
  uint uVar5;
  float unaff_EDI;
  
  lVar4 = 0;
  if (param_2 != (CNode *)0x0) {
    uVar1 = *(uint *)(in_ECX + 0x14);
    uVar2 = uVar1;
    if (4 < uVar1) {
      uVar2 = 4;
    }
    do {
      uVar5 = 0;
      if (uVar2 != 0) {
        do {
          lVar4 = SetF(unaff_ESI,unaff_EDI);
          if (lVar4 < 0) {
            return lVar4;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar2);
      }
      if (uVar5 < uVar1) {
        iVar3 = uVar1 - uVar5;
        do {
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      param_2 = param_2 + -1;
    } while (param_2 != (CNode *)0x0);
  }
  return lVar4;
}

// ==========================================================================
// D3DXEffects::Compiler::GetVec
// Address: 101254c9   Size: 147 bytes
// Mangled: ?GetVec@Compiler@D3DXEffects@@YGJPAUSType@2@PAVCNode@D3DXShader@@PAUD3DXVECTOR4@@I@Z
// ==========================================================================
/* long __stdcall D3DXEffects::Compiler::GetVec(struct D3DXEffects::SType *,class D3DXShader::CNode
   *,struct D3DXVECTOR4 *,unsigned int) */

long D3DXEffects::Compiler::GetVec(SType *param_1,CNode *param_2,D3DXVECTOR4 *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  int in_ECX;
  CNode *unaff_ESI;
  uint uVar5;
  float *unaff_EDI;
  long local_c;
  
  local_c = 0;
  lVar4 = 0;
  if (param_2 != (CNode *)0x0) {
    uVar1 = *(uint *)(in_ECX + 0x14);
    uVar2 = uVar1;
    if (4 < uVar1) {
      uVar2 = 4;
    }
    memset(param_1,0,(int)param_2 << 4);
    do {
      uVar5 = 0;
      if (uVar2 != 0) {
        do {
          local_c = GetF(unaff_ESI,unaff_EDI);
          if (local_c < 0) {
            return local_c;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar2);
      }
      if (uVar5 < uVar1) {
        iVar3 = uVar1 - uVar5;
        do {
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      param_2 = param_2 + -1;
      lVar4 = local_c;
    } while (param_2 != (CNode *)0x0);
  }
  return lVar4;
}

// ==========================================================================
// D3DXEffects::Compiler::_Get
// Address: 1012587b   Size: 482 bytes
// Mangled: ?_Get@Compiler@D3DXEffects@@YGJPAPAUSType@2@PAPAVCNode@D3DXShader@@PAPAEH@Z
// ==========================================================================
/* long __stdcall D3DXEffects::Compiler::_Get(struct D3DXEffects::SType * *,class D3DXShader::CNode
   * *,unsigned char * *,int) */

long D3DXEffects::Compiler::_Get(SType **param_1,CNode **param_2,uchar **param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *in_ECX;
  long lVar4;
  int *in_EDX;
  uint uVar5;
  int iVar6;
  int unaff_ESI;
  uchar **unaff_EDI;
  uint uVar7;
  uint local_c;
  uint local_8;
  
  uVar7 = 0;
  piVar1 = (int *)*in_ECX;
  iVar3 = *piVar1;
  iVar6 = piVar1[4];
  if (piVar1[4] == 0) {
    iVar6 = 1;
  }
  iVar2 = piVar1[1];
  if (param_2 != (CNode **)0x0) {
    iVar6 = 1;
  }
  if ((((iVar2 != 0) && (iVar2 != 1)) && (iVar2 != 2)) && (iVar2 != 3)) {
    if (iVar2 != 4) {
      if (iVar2 != 5) {
        return -0x7fffbffb;
      }
      uVar7 = *(uint *)(*in_ECX + 0x14);
      iVar3 = *in_ECX + 0x18;
      lVar4 = 0;
      *in_ECX = iVar3;
      do {
        if (iVar6 == 0) {
          return lVar4;
        }
        *in_ECX = iVar3;
        local_8 = 0;
        if (uVar7 != 0) {
          do {
            lVar4 = _Get(param_1,(CNode **)0x0,unaff_EDI,unaff_ESI);
            if (lVar4 < 0) {
              return lVar4;
            }
            local_8 = local_8 + 1;
          } while (local_8 < uVar7);
        }
        iVar6 = iVar6 + -1;
      } while( true );
    }
    if (iVar6 != 0) {
      if (iVar3 == 4) {
        do {
          if (*in_EDX == 0) break;
          *(undefined4 *)*param_1 = *(undefined4 *)(*(int *)(*in_EDX + 8) + 0x18);
          *param_1 = *param_1 + 4;
          *in_EDX = *(int *)(*in_EDX + 0xc);
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      else {
        do {
          if (*in_EDX == 0) break;
          *(undefined4 *)*param_1 = 0;
          *param_1 = *param_1 + 4;
          *in_EDX = *(int *)(*in_EDX + 0xc);
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
    }
    *in_ECX = *in_ECX + 0x14;
    return 0;
  }
  uVar5 = *(int *)(*in_ECX + 0x18) * *(int *)(*in_ECX + 0x14) * iVar6;
  if (iVar3 == 1) {
    local_c = 0;
    if (uVar5 != 0) {
      do {
        if (*in_EDX == 0) break;
        *(uint *)(*param_1 + local_c * 4) = (uint)(*(int *)(*(int *)(*in_EDX + 8) + 0x18) != 0);
        local_c = local_c + 1;
        *in_EDX = *(int *)(*in_EDX + 0xc);
      } while (local_c < uVar5);
    }
  }
  else {
    if (iVar3 != 2) {
      if (iVar3 != 3) {
        return -0x7fffbffb;
      }
      if (uVar5 != 0) {
        do {
          if (*in_EDX == 0) break;
          *(float *)(*param_1 + uVar7 * 4) = (float)*(double *)(*(int *)(*in_EDX + 8) + 0x18);
          uVar7 = uVar7 + 1;
          *in_EDX = *(int *)(*in_EDX + 0xc);
        } while (uVar7 < uVar5);
      }
      *param_1 = *param_1 + uVar5 * 4;
      goto LAB_10125a4b;
    }
    if (uVar5 != 0) {
      do {
        if (*in_EDX == 0) break;
        *(undefined4 *)(*param_1 + uVar7 * 4) = *(undefined4 *)(*(int *)(*in_EDX + 8) + 0x18);
        uVar7 = uVar7 + 1;
        *in_EDX = *(int *)(*in_EDX + 0xc);
      } while (uVar7 < uVar5);
    }
  }
  *param_1 = *param_1 + uVar5 * 4;
LAB_10125a4b:
  *in_ECX = *in_ECX + 0x1c;
  return 0;
}

