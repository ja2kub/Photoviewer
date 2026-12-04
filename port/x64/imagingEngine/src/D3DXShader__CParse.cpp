// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CParse
#include "../types.h"

// ==========================================================================
// D3DXShader__CParse__AddDecl
// Address: 1800dd8f4   Size: 428 bytes
// Mangled: ?AddDecl@CParse@D3DXShader@@IEAAJPEAVCNode@2@H@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CParse__AddDecl(class D3DXShader__CNode * __ptr64,int)
   __ptr64 */

long __thiscall D3DXShader__CParse__AddDecl(CParse *self,CNode *param_1,int param_2)

{
  longlong lVar1;
  CNode *pCVar2;
  CNodeScope *pCVar3;
  int iVar4;
  long lVar5;
  CNode *pCVar6;
  uchar *puVar7;
  CParse *pCVar8;
  long lVar9;
  D3DXTOKEN *pDVar10;
  uint uVar11;
  char *pcVar12;
  CNodeScope *pCVar13;
  
  pCVar13 = (CNodeScope *)self->field_0x20;
  if (pCVar13 == (CNodeScope *)0x0) {
    FatalError(self,(D3DXTOKEN *)0x0,0,"internal error: scope missing");
  }
  else {
    lVar1 = param_1[2].field_0x8;
    pDVar10 = (D3DXTOKEN *)(lVar1 + 0x20);
    pCVar8 = self;
    for (pCVar6 = FindDecls(self,pDVar10,pCVar13); pCVar6 != (CNode *)0x0;
        pCVar6 = (CNode *)pCVar6[1].field_0x8) {
      pCVar2 = *(CNode **)pCVar6[1].pad_0x0;
      if ((*(int *)pCVar2[5].pad_0x0 == 0) &&
         ((*(int *)param_1[2].pad_0x0 != 2 || (*(int *)pCVar2[2].pad_0x0 != 2)))) {
        if ((param_2 != 0) && (iVar4 = CNode__IsEqual(param_1,pCVar2), iVar4 != 0)) {
          return 0;
        }
        pcVar12 = "redefinition of \'%s\'";
        uVar11 = 0xbbb;
        goto LAB_1800dd98f;
      }
    }
    pCVar3 = (CNodeScope *)pCVar13->field_0x40;
    if ((((pCVar3 == (CNodeScope *)0x0) || (*(int *)&pCVar13->field_0x20 != 3)) ||
        (*(int *)&pCVar3->field_0x20 != 2)) ||
       (pCVar6 = FindDecls(pCVar8,pDVar10,pCVar3), pCVar6 == (CNode *)0x0)) {
      puVar7 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
      if (puVar7 != (uchar *)0x0) {
        puVar7[8] = '\x01';
        puVar7[9] = '\0';
        puVar7[10] = '\0';
        puVar7[0xb] = '\0';
        puVar7[0x10] = '\0';
        puVar7[0x11] = '\0';
        puVar7[0x12] = '\0';
        puVar7[0x13] = '\0';
        puVar7[0x14] = '\0';
        puVar7[0x15] = '\0';
        puVar7[0x16] = '\0';
        puVar7[0x17] = '\0';
        *(undefined ***)puVar7 = &CNodeList___vftable_;
        *(char **)(puVar7 + 0x20) = "Stmts";
        puVar7[0x18] = '\0';
        puVar7[0x19] = '\0';
        puVar7[0x1a] = '\0';
        puVar7[0x1b] = '\0';
        puVar7[0x1c] = '\0';
        puVar7[0x1d] = '\0';
        puVar7[0x1e] = '\0';
        puVar7[0x1f] = '\0';
        pCVar6 = CNode__Copy(param_1);
        *(CNode **)(puVar7 + 0x10) = pCVar6;
        if (pCVar6 != (CNode *)0x0) {
          *(undefined8 *)pCVar6[4].pad_0x0 = *(undefined8 *)(self->field_0x20 + 0x28);
          *(undefined8 *)param_1[4].pad_0x0 = *(undefined8 *)(*(longlong *)(puVar7 + 0x10) + 0x40);
          iVar4 = *(int *)((longlong)&self->field_0x78 + 4);
          *(int *)((longlong)&self->field_0x78 + 4) = iVar4 + 1;
          *(int *)(*(longlong *)(puVar7 + 0x10) + 0x48) = iVar4;
          *(int *)&param_1[4].field_0x8 = iVar4;
          *(undefined8 *)(puVar7 + 0x18) = *(undefined8 *)(self->field_0x20 + 0x30);
          pCVar8 = (CParse *)self->field_0x20;
          pCVar8->field_0x30 = puVar7;
          lVar5 = AddDeclTree(pCVar8,(CNodeScope *)self->field_0x20,*(CNode **)(puVar7 + 0x10));
          lVar9 = 0;
          if (lVar5 < 0) {
            lVar9 = lVar5;
          }
          return lVar9;
        }
      }
      return -0x7ff8fff2;
    }
    pcVar12 = "redefinition of formal parameter \'%s\'";
    uVar11 = 0xbdc;
LAB_1800dd98f:
    D3DXShader__CParse__Error(self,pDVar10,uVar11,pcVar12,*(undefined8 *)(lVar1 + 0x28));
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXShader__CParse__AddDeclTree
// Address: 1800ddaa8   Size: 435 bytes
// Mangled: ?AddDeclTree@CParse@D3DXShader@@IEAAJPEAVCNodeScope@2@PEAVCNode@2@@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CParse__AddDeclTree(class D3DXShader__CNodeScope *
   __ptr64,class D3DXShader__CNode * __ptr64) __ptr64 */

long __thiscall D3DXShader__CParse__AddDeclTree(CParse *self,CNodeScope *param_1,CNode *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  byte *pbVar3;
  uchar *puVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  ulonglong uVar11;
  
  lVar5 = param_2[2].field_0x8;
  plVar9 = &param_1->field_0x38;
  lVar6 = *plVar9;
  if (lVar6 != 0) {
    do {
      pbVar3 = *(byte **)(lVar5 + 0x28);
      lVar8 = *(longlong *)(lVar6 + 0x20) - (longlong)pbVar3;
      do {
        bVar1 = *pbVar3;
        if (bVar1 != pbVar3[lVar8]) {
          uVar7 = -(uint)(bVar1 < pbVar3[lVar8]) | 1;
          goto LAB_1800ddaef;
        }
        pbVar3 = pbVar3 + 1;
      } while (bVar1 != 0);
      uVar7 = 0;
LAB_1800ddaef:
      if ((int)uVar7 < 0) {
        lVar8 = 0x10;
      }
      else {
        if ((int)uVar7 < 1) break;
        lVar8 = 0x18;
      }
      plVar9 = (longlong *)(lVar6 + lVar8);
      lVar6 = *plVar9;
    } while (lVar6 != 0);
    if (lVar6 != 0) goto LAB_1800ddb5f;
  }
  puVar4 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x30,0x10);
  if (puVar4 == (uchar *)0x0) {
    *plVar9 = 0;
    return -0x7ff8fff2;
  }
  uVar2 = *(undefined8 *)(lVar5 + 0x28);
  puVar4[0x10] = '\0';
  puVar4[0x11] = '\0';
  puVar4[0x12] = '\0';
  puVar4[0x13] = '\0';
  puVar4[0x14] = '\0';
  puVar4[0x15] = '\0';
  puVar4[0x16] = '\0';
  puVar4[0x17] = '\0';
  puVar4[0x18] = '\0';
  puVar4[0x19] = '\0';
  puVar4[0x1a] = '\0';
  puVar4[0x1b] = '\0';
  puVar4[0x1c] = '\0';
  puVar4[0x1d] = '\0';
  puVar4[0x1e] = '\0';
  puVar4[0x1f] = '\0';
  puVar4[0x28] = '\0';
  puVar4[0x29] = '\0';
  puVar4[0x2a] = '\0';
  puVar4[0x2b] = '\0';
  puVar4[0x2c] = '\0';
  puVar4[0x2d] = '\0';
  puVar4[0x2e] = '\0';
  puVar4[0x2f] = '\0';
  puVar4[8] = '\x02';
  puVar4[9] = '\0';
  puVar4[10] = '\0';
  puVar4[0xb] = '\0';
  *(undefined ***)puVar4 = &CNodeTree___vftable_;
  *(undefined8 *)(puVar4 + 0x20) = uVar2;
  *plVar9 = (longlong)puVar4;
LAB_1800ddb5f:
  puVar4 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
  if (puVar4 == (uchar *)0x0) {
    puVar4 = (uchar *)0x0;
  }
  else {
    uVar2 = *(undefined8 *)(*plVar9 + 0x28);
    puVar4[8] = '\x01';
    puVar4[9] = '\0';
    puVar4[10] = '\0';
    puVar4[0xb] = '\0';
    *(undefined ***)puVar4 = &CNodeList___vftable_;
    *(char **)(puVar4 + 0x20) = "Stmts";
    *(CNode **)(puVar4 + 0x10) = param_2;
    *(undefined8 *)(puVar4 + 0x18) = uVar2;
  }
  *(uchar **)(*plVar9 + 0x28) = puVar4;
  if (puVar4 == (uchar *)0x0) {
    return -0x7ff8fff2;
  }
  lVar5 = *plVar9;
  if (*(longlong *)(*(longlong *)(lVar5 + 0x28) + 0x18) == 0) {
    uVar7 = 0;
    plVar10 = plVar9;
    while (lVar5 != 0) {
      do {
        lVar6 = *(longlong *)(lVar5 + 0x10);
        if (lVar6 == 0) break;
        uVar2 = *(undefined8 *)(lVar6 + 0x18);
        *(longlong *)(lVar6 + 0x18) = lVar5;
        *(undefined8 *)(lVar5 + 0x10) = uVar2;
        *plVar10 = lVar6;
        lVar5 = lVar6;
      } while (lVar6 != 0);
      plVar10 = (longlong *)(lVar5 + 0x18);
      uVar7 = uVar7 + 1;
      lVar5 = *plVar10;
    }
    while (uVar7 = uVar7 >> 1, uVar7 != 0) {
      uVar11 = (ulonglong)uVar7;
      plVar10 = plVar9;
      do {
        lVar5 = *plVar10;
        if (lVar5 != 0) {
          lVar6 = *(longlong *)(lVar5 + 0x18);
          if (lVar6 != 0) {
            uVar2 = *(undefined8 *)(lVar6 + 0x10);
            *(longlong *)(lVar6 + 0x10) = lVar5;
            *(undefined8 *)(lVar5 + 0x18) = uVar2;
            *plVar10 = lVar6;
            lVar5 = lVar6;
          }
        }
        plVar10 = (longlong *)(lVar5 + 0x18);
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CParse__ApplyUsage
// Address: 1800ddc64   Size: 196 bytes
// Mangled: ?ApplyUsage@CParse@D3DXShader@@IEAAJPEAVCNode@2@0@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CParse__ApplyUsage(class D3DXShader__CNode * __ptr64,class
   D3DXShader__CNode * __ptr64) __ptr64 */

long __thiscall D3DXShader__CParse__ApplyUsage(CParse *self,CNode *param_1,CNode *param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)param_1[2].pad_0x0;
  if ((uVar1 >> 9 & 1) != 0) {
    MakeTypeConst(self,param_2,1);
  }
  if (((param_2 == (CNode *)0x0) || (*(int *)&param_2->field_0x8 != 9)) ||
     (*(int *)param_2[2].pad_0x0 != 2)) {
    if ((uVar1 & 0xc00) != 0) {
      D3DXShader__CParse__Error(self,(D3DXTOKEN *)&self->field_0x40,0xc05,
            "non-matrix types cannot be declared \'row_major\' or \'column_major\'");
      return -0x7fffbffb;
    }
  }
  else {
    if ((uVar1 & 0xc00) == 0) {
      uVar1 = uVar1 | *(uint *)(self->field_0x8 + 0x50);
    }
    if ((uVar1 & 0xc00) == 0) {
      if ((self->pad_0x0[0] & 8) == 0) {
        if ((self->pad_0x0[0] & 0x10) != 0) {
          uVar1 = uVar1 | 0x800;
        }
      }
      else {
        uVar1 = uVar1 | 0x400;
      }
    }
    if ((uVar1 & 0x400) != 0) {
      *(uint *)param_2[3].pad_0x0 = *(uint *)param_2[3].pad_0x0 & 0xfffff7ff | 0x400;
    }
    if ((uVar1 & 0x800) != 0) {
      *(uint *)param_2[3].pad_0x0 = *(uint *)param_2[3].pad_0x0 & 0xfffffbff;
      *(uint *)param_2[3].pad_0x0 = *(uint *)param_2[3].pad_0x0 | 0x800;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CParse__ArrayExpr
// Address: 1800ddd30   Size: 817 bytes
// Mangled: ?ArrayExpr@CParse@D3DXShader@@IEAAPEAVCNode@2@PEAV32@0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__ArrayExpr(class
   D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64) __ptr64 */

CNode * __thiscall D3DXShader__CParse__ArrayExpr(CParse *self,CNode *param_1,CNode *param_2)

{
  undefined4 uVar1;
  CNode *pCVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  CNodeExpression *this_00;
  longlong lVar7;
  uchar *puVar8;
  CNode *pCVar9;
  CParse *pCVar10;
  CNode *pCVar11;
  uint uVar12;
  CNode *in_R9;
  char *pcVar13;
  uint local_res10 [2];
  CNode *in_stack_ffffffffffffffb8;
  
  if (param_1 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  if (*(int *)&param_1->field_0x8 != 0xd) {
    return (CNode *)0x0;
  }
  if (param_2 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  if (*(int *)&param_2->field_0x8 != 0xd) {
    return (CNode *)0x0;
  }
  pCVar9 = param_2 + 5;
  pCVar11 = (CNode *)0x80;
  this_00 = (CNodeExpression *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x80,0x10);
  if (this_00 == (CNodeExpression *)0x0) {
    return (CNode *)0x0;
  }
  pCVar11 = (CNode *)CNodeExpression__CNodeExpression
                               (this_00,pCVar11,0x16,in_R9,in_stack_ffffffffffffffb8,1,
                                (D3DXTOKEN *)pCVar9);
  if (pCVar11 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  lVar7 = *(longlong *)param_1[2].pad_0x0;
  pCVar2 = *(CNode **)param_2[2].pad_0x0;
  if (lVar7 != 0) {
    if (*(int *)(lVar7 + 8) == 8) {
      pCVar10 = *(CParse **)(lVar7 + 0x20);
      if (pCVar10 != (CParse *)0x0) {
        puVar8 = (uchar *)(**(code **)(*(longlong *)pCVar10->pad_0x0 + 8))(pCVar10);
LAB_1800ddee7:
        *(uchar **)pCVar11[2].pad_0x0 = puVar8;
        if (puVar8 == (uchar *)0x0) {
          return (CNode *)0x0;
        }
      }
      uVar6 = *(uint *)(lVar7 + 0x28);
LAB_1800ddef8:
      iVar4 = D3DXShader__CParse__IsScalar(pCVar10,pCVar2);
      if (iVar4 != 0) {
        lVar7 = (**(code **)(*(longlong *)param_1->pad_0x0 + 8))(param_1);
        pCVar11[3].field_0x8 = lVar7;
        if (lVar7 == 0) {
          return (CNode *)0x0;
        }
        iVar4 = IsFullyLiteral(self,param_2);
        if (iVar4 == 0) {
          pCVar9 = CNode__Copy(param_2);
          *(CNode **)pCVar11[4].pad_0x0 = pCVar9;
          if (pCVar9 == (CNode *)0x0) {
            return (CNode *)0x0;
          }
        }
        else {
          local_res10[0] = 0;
          lVar5 = EvalUint(self,param_2,local_res10);
          if (lVar5 < 0) {
            return (CNode *)0x0;
          }
          uVar12 = local_res10[0];
          if (uVar6 <= local_res10[0]) {
            D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar9,0xbd6,"array index out of bounds");
            uVar12 = 0;
          }
          uVar6 = D3DXShader__CParse__TypeSize(self,*(CNode **)pCVar11[2].pad_0x0);
          puVar8 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x68,0x10);
          if (puVar8 == (uchar *)0x0) {
            puVar8 = (uchar *)0x0;
          }
          else {
            puVar8[8] = '\x0e';
            puVar8[9] = '\0';
            puVar8[10] = '\0';
            puVar8[0xb] = '\0';
            puVar8[0x10] = '\0';
            puVar8[0x11] = '\0';
            puVar8[0x12] = '\0';
            puVar8[0x13] = '\0';
            puVar8[0x14] = '\0';
            puVar8[0x15] = '\0';
            puVar8[0x16] = '\0';
            puVar8[0x17] = '\0';
            puVar8[0x18] = '\0';
            puVar8[0x19] = '\0';
            puVar8[0x1a] = '\0';
            puVar8[0x1b] = '\0';
            puVar8[0x1c] = '\0';
            puVar8[0x1d] = '\0';
            puVar8[0x1e] = '\0';
            puVar8[0x1f] = '\0';
            *(undefined ***)puVar8 = &CNodeValue___vftable_;
            puVar8[0x20] = '\x02';
            puVar8[0x21] = '\0';
            puVar8[0x22] = '\0';
            puVar8[0x23] = '\0';
            *(uint *)(puVar8 + 0x28) = uVar6 * uVar12;
            uVar3 = param_2[5].field_0x8;
            *(undefined8 *)(puVar8 + 0x38) = *(undefined8 *)pCVar9->pad_0x0;
            *(undefined8 *)(puVar8 + 0x40) = uVar3;
            uVar3 = param_2[6].field_0x8;
            *(undefined8 *)(puVar8 + 0x48) = *(undefined8 *)param_2[6].pad_0x0;
            *(undefined8 *)(puVar8 + 0x50) = uVar3;
            uVar3 = param_2[7].field_0x8;
            *(undefined8 *)(puVar8 + 0x58) = *(undefined8 *)param_2[7].pad_0x0;
            *(undefined8 *)(puVar8 + 0x60) = uVar3;
          }
          *(uchar **)pCVar11[4].pad_0x0 = puVar8;
          if (puVar8 == (uchar *)0x0) {
            return (CNode *)0x0;
          }
          *(undefined4 *)pCVar11[3].pad_0x0 = 0x17;
        }
        ComputeExprSize(self,pCVar11);
        return pCVar11;
      }
      pcVar13 = "scalar expected";
      uVar6 = 0xbeb;
      goto LAB_1800de036;
    }
    if (*(int *)(lVar7 + 8) == 9) {
      pCVar10 = (CParse *)CNode__s_pAlloc;
      if (*(int *)(lVar7 + 0x20) == 1) {
        puVar8 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
        if (puVar8 == (uchar *)0x0) {
          puVar8 = (uchar *)0x0;
        }
        else {
          uVar6 = *(uint *)(lVar7 + 0x30);
          uVar12 = *(uint *)(lVar7 + 0x24);
          pCVar10 = (CParse *)(ulonglong)uVar12;
          *(undefined ***)puVar8 = &CNodeType___vftable_;
          puVar8[0x28] = '\x01';
          puVar8[0x29] = '\0';
          puVar8[0x2a] = '\0';
          puVar8[0x2b] = '\0';
          puVar8[0x2c] = '\x01';
          puVar8[0x2d] = '\0';
          puVar8[0x2e] = '\0';
          puVar8[0x2f] = '\0';
          puVar8[8] = '\t';
          puVar8[9] = '\0';
          puVar8[10] = '\0';
          puVar8[0xb] = '\0';
          puVar8[0x10] = '\0';
          puVar8[0x11] = '\0';
          puVar8[0x12] = '\0';
          puVar8[0x13] = '\0';
          puVar8[0x14] = '\0';
          puVar8[0x15] = '\0';
          puVar8[0x16] = '\0';
          puVar8[0x17] = '\0';
          puVar8[0x18] = '\0';
          puVar8[0x19] = '\0';
          puVar8[0x1a] = '\0';
          puVar8[0x1b] = '\0';
          puVar8[0x1c] = '\0';
          puVar8[0x1d] = '\0';
          puVar8[0x1e] = '\0';
          puVar8[0x1f] = '\0';
          puVar8[0x20] = '\0';
          puVar8[0x21] = '\0';
          puVar8[0x22] = '\0';
          puVar8[0x23] = '\0';
          *(uint *)(puVar8 + 0x24) = uVar12;
          *(uint *)(puVar8 + 0x30) = uVar6 & 0x200;
        }
        *(uchar **)pCVar11[2].pad_0x0 = puVar8;
        if (puVar8 == (uchar *)0x0) {
          return (CNode *)0x0;
        }
        uVar6 = *(uint *)(lVar7 + 0x2c);
        goto LAB_1800ddef8;
      }
      if (*(int *)(lVar7 + 0x20) == 2) {
        puVar8 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
        if (puVar8 == (uchar *)0x0) {
          puVar8 = (uchar *)0x0;
        }
        else {
          uVar6 = *(uint *)(lVar7 + 0x30);
          uVar1 = *(undefined4 *)(lVar7 + 0x2c);
          uVar12 = *(uint *)(lVar7 + 0x24);
          pCVar10 = (CParse *)(ulonglong)uVar12;
          *(undefined ***)puVar8 = &CNodeType___vftable_;
          puVar8[0x20] = '\x01';
          puVar8[0x21] = '\0';
          puVar8[0x22] = '\0';
          puVar8[0x23] = '\0';
          puVar8[0x28] = '\x01';
          puVar8[0x29] = '\0';
          puVar8[0x2a] = '\0';
          puVar8[0x2b] = '\0';
          puVar8[8] = '\t';
          puVar8[9] = '\0';
          puVar8[10] = '\0';
          puVar8[0xb] = '\0';
          puVar8[0x10] = '\0';
          puVar8[0x11] = '\0';
          puVar8[0x12] = '\0';
          puVar8[0x13] = '\0';
          puVar8[0x14] = '\0';
          puVar8[0x15] = '\0';
          puVar8[0x16] = '\0';
          puVar8[0x17] = '\0';
          puVar8[0x18] = '\0';
          puVar8[0x19] = '\0';
          puVar8[0x1a] = '\0';
          puVar8[0x1b] = '\0';
          puVar8[0x1c] = '\0';
          puVar8[0x1d] = '\0';
          puVar8[0x1e] = '\0';
          puVar8[0x1f] = '\0';
          *(uint *)(puVar8 + 0x24) = uVar12;
          *(undefined4 *)(puVar8 + 0x2c) = uVar1;
          *(uint *)(puVar8 + 0x30) = uVar6 & 0x200;
        }
        goto LAB_1800ddee7;
      }
    }
  }
  pcVar13 = "array expected";
  uVar6 = 0xbcd;
LAB_1800de036:
  D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar9,uVar6,pcVar13);
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader__CParse__AsmBlock
// Address: 1800de068   Size: 458 bytes
// Mangled: ?AsmBlock@CParse@D3DXShader@@IEAAPEAVCNode@2@H@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__AsmBlock(int) __ptr64 */

CNode * __thiscall D3DXShader__CParse__AsmBlock(CParse *self,int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  uint uVar7;
  CFragmentConstants *pCVar8;
  uchar *_Dst;
  void *_Src;
  CNode *pCVar9;
  undefined4 in_register_00000014;
  ID3DXBuffer *local_res18;
  CAssembler local_d8;
  
  local_res18 = (ID3DXBuffer *)0x0;
  pCVar8 = (CFragmentConstants *)0x0;
  local_d8.field_0x10 = 0;
  local_d8.field_0x50 = 0;
  local_d8.field_0x78 = 0;
  GhidraSub((void *)&(local_d8.field_0x80), 0, 4) = 0;
  GhidraSub((void *)&(local_d8.field_0x80), 4, 4) = 0;
  local_d8.field_0xa8 = 0;
  GhidraArrFill(local_d8.pad_0x0, (undefined8)0x0, sizeof(local_d8.pad_0x0));
  local_d8.field_0x8 = 0;
  if (param_1 != 0) {
    pCVar8 = operator_new(0x10,(CD3DXNEW *)CONCAT44(in_register_00000014,param_1));
    if (pCVar8 == (CFragmentConstants *)0x0) {
      pCVar8 = (CFragmentConstants *)0x0;
      goto LAB_1800de1df;
    }
    pCVar8->field_0x8 = self->field_0x20;
    *(CParse **)pCVar8->pad_0x0 = self;
  }
  lVar6 = CAssembler__Assemble
                    (&local_d8,(CPreProcessor *)self->field_0x8,*(uint *)self->pad_0x0 & 0xc3,pCVar8
                     ,&local_res18);
  if (-1 < lVar6) {
    uVar7 = (**(code **)(*(longlong *)local_res18 + 0x20))((void *)(local_res18));
    _Dst = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,uVar7,1);
    if (_Dst != (uchar *)0x0) {
      _Src = (void *)(**(code **)(*(longlong *)local_res18 + 0x18))((void *)(local_res18));
      memcpy(_Dst,_Src,(ulonglong)uVar7);
      if (local_res18 != (ID3DXBuffer *)0x0) {
        (**(code **)(*(longlong *)local_res18 + 0x10))(local_res18);
        local_res18 = (ID3DXBuffer *)0x0;
      }
      pCVar9 = (CNode *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x60,0x10);
      if (pCVar9 != (CNode *)0x0) {
        pCVar9[1].pad_0x0[0] = '\0';
        pCVar9[1].pad_0x0[1] = '\0';
        pCVar9[1].pad_0x0[2] = '\0';
        pCVar9[1].pad_0x0[3] = '\0';
        pCVar9[1].pad_0x0[4] = '\0';
        pCVar9[1].pad_0x0[5] = '\0';
        pCVar9[1].pad_0x0[6] = '\0';
        pCVar9[1].pad_0x0[7] = '\0';
        pCVar9[1].field_0x8 = 0;
        *(undefined4 *)&pCVar9->field_0x8 = 0xf;
        *(undefined ***)pCVar9->pad_0x0 = &CNodeBuffer___vftable_;
        uVar5 = self->field_0x48;
        *(undefined8 *)pCVar9[2].pad_0x0 = self->field_0x40;
        pCVar9[2].field_0x8 = uVar5;
        uVar1 = *(undefined4 *)((longlong)&self->field_0x50 + 4);
        uVar2 = *(undefined4 *)&self->field_0x58;
        uVar3 = *(undefined4 *)((longlong)&self->field_0x58 + 4);
        *(undefined4 *)pCVar9[3].pad_0x0 = *(undefined4 *)&self->field_0x50;
        *(undefined4 *)(pCVar9[3].pad_0x0 + 4) = uVar1;
        *(undefined4 *)&pCVar9[3].field_0x8 = uVar2;
        *(undefined4 *)((longlong)&pCVar9[3].field_0x8 + 4) = uVar3;
        uVar1 = *(undefined4 *)&self->field_0x60;
        uVar2 = *(undefined4 *)((longlong)&self->field_0x60 + 4);
        uVar3 = *(undefined4 *)&self->field_0x68;
        uVar4 = *(undefined4 *)((longlong)&self->field_0x68 + 4);
        *(uchar **)pCVar9[5].pad_0x0 = _Dst;
        *(uint *)&pCVar9[5].field_0x8 = uVar7;
        *(undefined4 *)pCVar9[4].pad_0x0 = uVar1;
        *(undefined4 *)(pCVar9[4].pad_0x0 + 4) = uVar2;
        *(undefined4 *)&pCVar9[4].field_0x8 = uVar3;
        *(undefined4 *)((longlong)&pCVar9[4].field_0x8 + 4) = uVar4;
        BasePrivate__Delete(pCVar8);
        CAssembler__dtor_CAssembler(&local_d8);
        return pCVar9;
      }
    }
  }
LAB_1800de1df:
  CAssembler__dtor_CAssembler(&local_d8);
  *(undefined4 *)&self->field_0x70 = 1;
  BasePrivate__Delete(pCVar8);
  if (local_res18 != (ID3DXBuffer *)0x0) {
    (**(code **)(*(longlong *)local_res18 + 0x10))(local_res18);
  }
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader__CParse__AsmExpr
// Address: 1800de23c   Size: 515 bytes
// Mangled: ?AsmExpr@CParse@D3DXShader@@IEAAPEAVCNode@2@PEAV32@@Z
// ==========================================================================
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__AsmExpr(class
   D3DXShader__CNode * __ptr64) __ptr64 */

CNode * __thiscall D3DXShader__CParse__AsmExpr(CParse *self,CNode *param_1)

{
  undefined8 uVar1;
  uint uVar2;
  CNodeExpression *this_00;
  uchar *puVar3;
  CNode *pCVar4;
  undefined4 uVar5;
  int iVar6;
  CNode *in_R9;
  CNode *in_stack_ffffffffffffffd8;
  
  if ((((param_1 != (CNode *)0x0) && (*(int *)&param_1->field_0x8 == 0xf)) &&
      (*(uint **)param_1[5].pad_0x0 != (uint *)0x0)) && (3 < *(uint *)&param_1[5].field_0x8)) {
    uVar2 = **(uint **)param_1[5].pad_0x0 & 0xffff0000;
    if (uVar2 == 0x7ffe0000) {
      uVar5 = 0x1c;
    }
    else if (uVar2 == 0x7fff0000) {
      uVar5 = 0x1b;
    }
    else if (uVar2 == 0xfffe0000) {
      uVar5 = 0x1a;
    }
    else {
      if (uVar2 != 0xffff0000) {
        return (CNode *)0x0;
      }
      uVar5 = 0x19;
    }
    pCVar4 = (CNode *)0x80;
    this_00 = (CNodeExpression *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x80,0x10);
    if (this_00 != (CNodeExpression *)0x0) {
      iVar6 = 0;
      pCVar4 = (CNode *)CNodeExpression__CNodeExpression
                                  (this_00,pCVar4,0,in_R9,in_stack_ffffffffffffffd8,1,
                                   (D3DXTOKEN *)(param_1 + 2));
      if (pCVar4 != (CNode *)0x0) {
        puVar3 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,iVar6 + 0x38,iVar6 + 0x10);
        if (puVar3 != (uchar *)0x0) {
          puVar3[0x10] = '\0';
          puVar3[0x11] = '\0';
          puVar3[0x12] = '\0';
          puVar3[0x13] = '\0';
          puVar3[0x14] = '\0';
          puVar3[0x15] = '\0';
          puVar3[0x16] = '\0';
          puVar3[0x17] = '\0';
          puVar3[0x18] = '\0';
          puVar3[0x19] = '\0';
          puVar3[0x1a] = '\0';
          puVar3[0x1b] = '\0';
          puVar3[0x1c] = '\0';
          puVar3[0x1d] = '\0';
          puVar3[0x1e] = '\0';
          puVar3[0x1f] = '\0';
          *(undefined ***)puVar3 = &CNodeType___vftable_;
          puVar3[8] = '\t';
          puVar3[9] = '\0';
          puVar3[10] = '\0';
          puVar3[0xb] = '\0';
          puVar3[0x20] = '\x03';
          puVar3[0x21] = '\0';
          puVar3[0x22] = '\0';
          puVar3[0x23] = '\0';
          *(undefined4 *)(puVar3 + 0x24) = uVar5;
          puVar3[0x28] = '\x01';
          puVar3[0x29] = '\0';
          puVar3[0x2a] = '\0';
          puVar3[0x2b] = '\0';
          puVar3[0x2c] = '\x01';
          puVar3[0x2d] = '\0';
          puVar3[0x2e] = '\0';
          puVar3[0x2f] = '\0';
          puVar3[0x30] = '\0';
          puVar3[0x31] = '\x02';
          puVar3[0x32] = '\0';
          puVar3[0x33] = '\0';
        }
        *(uchar **)pCVar4[2].pad_0x0 = puVar3;
        if (puVar3 != (uchar *)0x0) {
          puVar3 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x68,0x10);
          if (puVar3 != (uchar *)0x0) {
            uVar5 = *(undefined4 *)&param_1[5].field_0x8;
            uVar1 = *(undefined8 *)param_1[5].pad_0x0;
            puVar3[0x10] = '\0';
            puVar3[0x11] = '\0';
            puVar3[0x12] = '\0';
            puVar3[0x13] = '\0';
            puVar3[0x14] = '\0';
            puVar3[0x15] = '\0';
            puVar3[0x16] = '\0';
            puVar3[0x17] = '\0';
            puVar3[0x18] = '\0';
            puVar3[0x19] = '\0';
            puVar3[0x1a] = '\0';
            puVar3[0x1b] = '\0';
            puVar3[0x1c] = '\0';
            puVar3[0x1d] = '\0';
            puVar3[0x1e] = '\0';
            puVar3[0x1f] = '\0';
            puVar3[8] = '\x0e';
            puVar3[9] = '\0';
            puVar3[10] = '\0';
            puVar3[0xb] = '\0';
            *(undefined ***)puVar3 = &CNodeValue___vftable_;
            puVar3[0x20] = '\x05';
            puVar3[0x21] = '\0';
            puVar3[0x22] = '\0';
            puVar3[0x23] = '\0';
            *(undefined8 *)(puVar3 + 0x28) = uVar1;
            *(undefined4 *)(puVar3 + 0x30) = uVar5;
            uVar1 = param_1[2].field_0x8;
            *(undefined8 *)(puVar3 + 0x38) = *(undefined8 *)param_1[2].pad_0x0;
            *(undefined8 *)(puVar3 + 0x40) = uVar1;
            uVar1 = param_1[3].field_0x8;
            *(undefined8 *)(puVar3 + 0x48) = *(undefined8 *)param_1[3].pad_0x0;
            *(undefined8 *)(puVar3 + 0x50) = uVar1;
            uVar1 = param_1[4].field_0x8;
            *(undefined8 *)(puVar3 + 0x58) = *(undefined8 *)param_1[4].pad_0x0;
            *(undefined8 *)(puVar3 + 0x60) = uVar1;
          }
          pCVar4[3].field_0x8 = puVar3;
          if ((puVar3 != (uchar *)0x0) &&
             (puVar3 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10), puVar3 != (uchar *)0x0))
          {
            uVar1 = pCVar4[3].field_0x8;
            puVar3[0x18] = '\0';
            puVar3[0x19] = '\0';
            puVar3[0x1a] = '\0';
            puVar3[0x1b] = '\0';
            puVar3[0x1c] = '\0';
            puVar3[0x1d] = '\0';
            puVar3[0x1e] = '\0';
            puVar3[0x1f] = '\0';
            *(undefined8 *)(puVar3 + 0x10) = uVar1;
            *(char **)(puVar3 + 0x20) = "Value";
            *(undefined ***)puVar3 = &CNodeList___vftable_;
            puVar3[8] = '\x01';
            puVar3[9] = '\0';
            puVar3[10] = '\0';
            puVar3[0xb] = '\0';
            pCVar4[3].field_0x8 = puVar3;
            ComputeExprSize(self,pCVar4);
            return pCVar4;
          }
        }
      }
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader__CParse__BinaryType
// Address: 1800de448   Size: 354 bytes
// Mangled: ?BinaryType@CParse@D3DXShader@@IEAAJPEAVCNode@2@0PEAPEAV32@11@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CParse__BinaryType(class D3DXShader__CNode * __ptr64,class
   D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64 * __ptr64,class D3DXShader__CNode *
   __ptr64 * __ptr64,class D3DXShader__CNode * __ptr64 * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CParse__BinaryType
          (CParse *self,CNode *param_1,CNode *param_2,CNode **param_3,CNode **param_4,
          CNode **param_5)

{
  _D3DXCOMPONENT_TYPE _Var1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  CNode *pCVar6;
  CNode *pCVar7;
  CParse *this_00;
  _D3DXCOMPONENT_TYPE local_res20 [2];
  
  if ((param_3 == (CNode **)0x0) || (param_4 == (CNode **)0x0)) {
    return -0x7fffbffb;
  }
  *param_3 = (CNode *)0x0;
  *param_4 = (CNode *)0x0;
  if (param_5 != (CNode **)0x0) {
    *param_5 = (CNode *)0x0;
  }
  if (param_1 == (CNode *)0x0) {
    if (param_2 == (CNode *)0x0) {
      return 0;
    }
    return -0x7fffbffb;
  }
  if (param_2 == (CNode *)0x0) {
    return -0x7fffbffb;
  }
  uVar2 = D3DXShader__CParse__TypeSize(self,param_1);
  uVar3 = D3DXShader__CParse__TypeSize(self,param_2);
  if ((uVar2 < uVar3) ||
     (this_00 = self, iVar4 = IsSupportedCast(self,param_1,param_2,0), iVar4 == 0)) {
    this_00 = self;
    iVar4 = IsSupportedCast(self,param_2,param_1,0);
    if (iVar4 != 0) {
      pCVar6 = param_2;
      goto LAB_1800de512;
    }
    this_00 = self;
    iVar4 = IsSupportedCast(self,param_1,param_2,0);
    if (iVar4 == 0) {
      return -0x7fffbffb;
    }
  }
  pCVar6 = param_1;
LAB_1800de512:
  local_res20[0] = 0;
  lVar5 = GetComponentType(this_00,param_1,param_2,local_res20);
  _Var1 = local_res20[0];
  if (lVar5 < 0) {
    return lVar5;
  }
  if (*(_D3DXCOMPONENT_TYPE *)(pCVar6[2].pad_0x0 + 4) != local_res20[0]) {
    pCVar6 = (CNode *)(**(code **)(*(longlong *)pCVar6->pad_0x0 + 8))(pCVar6);
    if (pCVar6 == (CNode *)0x0) {
      return -0x7ff8fff2;
    }
    *(_D3DXCOMPONENT_TYPE *)(pCVar6[2].pad_0x0 + 4) = _Var1;
  }
  if (param_5 != (CNode **)0x0) {
    pCVar7 = (CNode *)(**(code **)(*(longlong *)pCVar6->pad_0x0 + 8))(pCVar6);
    *param_5 = pCVar7;
    if (pCVar7 == (CNode *)0x0) {
      return -0x7ff8fff2;
    }
    MakeTypeConst(self,pCVar7,1);
  }
  *param_3 = pCVar6;
  *param_4 = pCVar6;
  return 0;
}

// ==========================================================================
// D3DXShader__CParse__Cast
// Address: 1800de5b4   Size: 416 bytes
// Mangled: ?Cast@CParse@D3DXShader@@IEAAJPEAU_D3DXVALUE@2@0PEAUD3DXTOKEN@2@@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CParse__Cast(struct D3DXShader___D3DXVALUE * __ptr64,struct
   D3DXShader___D3DXVALUE * __ptr64,struct D3DXShader__D3DXTOKEN * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CParse__Cast(CParse *self,_D3DXVALUE *param_1,_D3DXVALUE *param_2,D3DXTOKEN *param_3)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  
  iVar1 = *(int *)param_1;
  uVar2 = 0;
  if (iVar1 == 0) {
    iVar1 = *(int *)param_2;
    if (((iVar1 != 0) && (iVar1 != 1)) && (iVar1 != 2)) {
      if (iVar1 != 3) {
        return -0x7fffbffb;
      }
      if (*(double *)(param_2 + 8) != 0.0) {
        uVar2 = 1;
      }
      goto LAB_1800de74f;
    }
LAB_1800de748:
    uVar2 = (uint)(*(int *)(param_2 + 8) != 0);
LAB_1800de74f:
    *(uint *)(param_1 + 8) = uVar2;
    return 0;
  }
  if (iVar1 == 1) {
    iVar1 = *(int *)param_2;
    if (iVar1 == 0) goto LAB_1800de748;
    if ((iVar1 != 1) && (iVar1 != 2)) {
      if (iVar1 != 3) {
        return -0x7fffbffb;
      }
      dVar3 = *(double *)(param_2 + 8);
      if (dVar3 < 0.0) {
        dVar3 = dVar3 - 1e-06;
      }
      else {
        dVar3 = dVar3 + 1e-06;
      }
      iVar1 = (int)dVar3;
      goto LAB_1800de6c3;
    }
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 == 3) {
        iVar1 = *(int *)param_2;
        if (iVar1 == 0) {
          uVar2 = (uint)(*(int *)(param_2 + 8) != 0);
        }
        else {
          if (iVar1 != 1) {
            if (iVar1 != 2) {
              if (iVar1 != 3) {
                return -0x7fffbffb;
              }
              goto LAB_1800de61e;
            }
            dVar3 = (double)*(uint *)(param_2 + 8);
            goto LAB_1800de657;
          }
          uVar2 = *(uint *)(param_2 + 8);
        }
        dVar3 = (double)(int)uVar2;
LAB_1800de657:
        *(double *)(param_1 + 8) = dVar3;
        return 0;
      }
      if (iVar1 == 4) {
        if (*(int *)param_2 == 4) goto LAB_1800de61e;
      }
      else if (iVar1 != 5) {
        return -0x7fffbffb;
      }
      if (*(int *)param_2 != 4) {
        if (*(int *)param_2 == 5) {
          *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
          *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
          return 0;
        }
        return -0x7fffbffb;
      }
      *(undefined4 *)param_1 = 4;
LAB_1800de61e:
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
      return 0;
    }
    iVar1 = *(int *)param_2;
    if (iVar1 == 0) goto LAB_1800de748;
    if ((iVar1 != 1) && (iVar1 != 2)) {
      if (iVar1 != 3) {
        return -0x7fffbffb;
      }
      dVar3 = *(double *)(param_2 + 8);
      if (dVar3 < 0.0) {
        dVar3 = dVar3 - 1e-06;
      }
      else {
        dVar3 = dVar3 + 1e-06;
      }
      iVar1 = (int)(longlong)dVar3;
      goto LAB_1800de6c3;
    }
  }
  iVar1 = *(int *)(param_2 + 8);
LAB_1800de6c3:
  *(int *)(param_1 + 8) = iVar1;
  return 0;
}

// ==========================================================================
// D3DXShader__CParse__CastExpr
// Address: 1800de75c   Size: 699 bytes
// Mangled: ?CastExpr@CParse@D3DXShader@@IEAAPEAVCNode@2@PEAV32@0HH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__CastExpr(class
   D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64,int,int) __ptr64 */

CNode * __thiscall
D3DXShader__CParse__CastExpr(CParse *self,CNode *param_1,CNode *param_2,int param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  CNodeExpression *this_00;
  CNode *pCVar5;
  longlong lVar6;
  CNode *pCVar7;
  undefined4 in_register_0000008c;
  char *pcVar8;
  CNode *pCVar9;
  CNode *local_res8;
  CNode *in_stack_ffffffffffffffa8;
  
  pCVar5 = (CNode *)CONCAT44(in_register_0000008c,param_3);
  local_res8 = (CNode *)0x0;
  if ((param_1 != (CNode *)0x0) && (*(int *)&param_1->field_0x8 == 3)) {
    pCVar5 = (CNode *)0x0;
    in_stack_ffffffffffffffa8 = (CNode *)0x0;
    FindDecl(self,0,(D3DXTOKEN *)(param_1 + 2),(CNode *)0x0,(CNode *)0x0,
             (CNodeScope *)self->field_0x20,1,&local_res8,(CNode **)0x0);
    param_1 = local_res8;
  }
  pCVar9 = (CNode *)&self->field_0x40;
  if (param_3 == 0) {
    pCVar7 = (CNode *)0x0;
    if (param_2 != (CNode *)0x0) {
      if (*(int *)&param_2->field_0x8 != 0xd) {
        return (CNode *)0x0;
      }
      pCVar7 = *(CNode **)param_2[2].pad_0x0;
      pCVar9 = param_2 + 5;
    }
    pCVar5 = (CNode *)(ulonglong)(uint)param_4;
    iVar2 = IsSupportedCast(self,param_1,pCVar7,param_4);
    if (iVar2 == 0) {
      ErrorUnsupportedCast(self,(D3DXTOKEN *)pCVar9,(char *)0x0,param_1,pCVar7,param_4);
      return (CNode *)0x0;
    }
    iVar2 = IsConst(self,param_1);
    if ((iVar2 == 0) && (iVar2 = IsConst(self,pCVar7), iVar2 == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    if (((param_1 == (CNode *)0x0) || (*(int *)&param_1->field_0x8 != 9)) ||
       (iVar2 = D3DXShader__CParse__IsNumeric(self,param_1), iVar2 == 0)) {
      pcVar8 = "constructors only defined for numeric base types";
      uVar3 = 0xbdd;
      goto LAB_1800de815;
    }
    if ((param_2 != (CNode *)0x0) && (*(int *)&param_2->field_0x8 != 1)) {
      return (CNode *)0x0;
    }
    uVar3 = IsConst(self,param_1);
  }
  uVar4 = IsPartiallyLiteral(self,param_2);
  pCVar7 = (CNode *)0x80;
  uVar3 = uVar3 | uVar4;
  this_00 = (CNodeExpression *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x80,0x10);
  if (this_00 == (CNodeExpression *)0x0) {
    return (CNode *)0x0;
  }
  pCVar5 = (CNode *)CNodeExpression__CNodeExpression
                              (this_00,pCVar7,0,pCVar5,in_stack_ffffffffffffffa8,1,
                               (D3DXTOKEN *)pCVar9);
  if (pCVar5 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  if (param_1 != (CNode *)0x0) {
    lVar6 = (**(code **)(*(longlong *)param_1->pad_0x0 + 8))(param_1);
    *(longlong *)pCVar5[2].pad_0x0 = lVar6;
    if (lVar6 == 0) {
      return (CNode *)0x0;
    }
  }
  if (param_2 != (CNode *)0x0) {
    lVar6 = (**(code **)(*(longlong *)param_2->pad_0x0 + 8))(param_2);
    pCVar5[3].field_0x8 = lVar6;
    if (lVar6 == 0) {
      return (CNode *)0x0;
    }
  }
  if (param_3 != 0) {
    for (lVar6 = pCVar5[3].field_0x8; lVar6 != 0; lVar6 = *(longlong *)(lVar6 + 0x18)) {
      lVar1 = *(longlong *)(lVar6 + 0x10);
      if ((lVar1 != 0) && (*(int *)(lVar1 + 8) == 0xd)) {
        iVar2 = D3DXShader__CParse__IsNumeric(self,*(CNode **)(lVar1 + 0x20));
        if (iVar2 == 0) {
          pcVar8 = "cannot convert from \'object type\' to \'numeric type\'";
          uVar3 = 0xbc9;
          goto LAB_1800de815;
        }
        if (uVar3 == 0) {
          uVar3 = IsConst(self,*(CNode **)(*(longlong *)(lVar6 + 0x10) + 0x20));
        }
      }
    }
  }
  if (uVar3 != 0) {
    MakeTypeConst(self,*(CNode **)pCVar5[2].pad_0x0,1);
  }
  if (param_3 != 0) {
    uVar3 = 0;
    for (lVar6 = pCVar5[3].field_0x8; lVar6 != 0; lVar6 = *(longlong *)(lVar6 + 0x18)) {
      lVar1 = *(longlong *)(lVar6 + 0x10);
      if ((lVar1 != 0) && (*(int *)(lVar1 + 8) == 0xd)) {
        uVar4 = D3DXShader__CParse__TypeSize(self,*(CNode **)(lVar1 + 0x20));
        uVar3 = uVar3 + uVar4;
      }
    }
    uVar4 = D3DXShader__CParse__TypeSize(self,*(CNode **)pCVar5[2].pad_0x0);
    if (uVar3 != uVar4) {
      pcVar8 = "incorrect number of arguments to numeric-type constructor";
      uVar3 = 0xbc6;
LAB_1800de815:
      D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar9,uVar3,pcVar8);
      return (CNode *)0x0;
    }
  }
  ComputeExprSize(self,pCVar5);
  return pCVar5;
}

// ==========================================================================
// D3DXShader__CParse__CastToFloat
// Address: 1800dea20   Size: 90 bytes
// Mangled: ?CastToFloat@CParse@D3DXShader@@IEAAJPEANPEAU_D3DXVALUE@2@PEAUD3DXTOKEN@2@@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CParse__CastToFloat(double * __ptr64,struct
   D3DXShader___D3DXVALUE * __ptr64,struct D3DXShader__D3DXTOKEN * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CParse__CastToFloat(CParse *self,double *param_1,_D3DXVALUE *param_2,D3DXTOKEN *param_3)

{
  int iVar1;
  double dVar2;
  
  iVar1 = *(int *)param_2;
  if (iVar1 == 0) {
    if (*(int *)(param_2 + 8) == 0) {
      dVar2 = 0.0;
    }
    else {
      dVar2 = 1.0;
    }
  }
  else if (iVar1 == 1) {
    dVar2 = (double)*(int *)(param_2 + 8);
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 == 3) {
        *param_1 = *(double *)(param_2 + 8);
        return 0;
      }
      return -0x7fffbffb;
    }
    dVar2 = (double)*(uint *)(param_2 + 8);
  }
  *param_1 = dVar2;
  return 0;
}

// ==========================================================================
// D3DXShader__CParse__CastToUint
// Address: 1800dea84   Size: 89 bytes
// Mangled: ?CastToUint@CParse@D3DXShader@@IEAAJPEAIPEAU_D3DXVALUE@2@PEAUD3DXTOKEN@2@@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CParse__CastToUint(unsigned int * __ptr64,struct
   D3DXShader___D3DXVALUE * __ptr64,struct D3DXShader__D3DXTOKEN * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CParse__CastToUint(CParse *self,uint *param_1,_D3DXVALUE *param_2,D3DXTOKEN *param_3)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  
  iVar1 = *(int *)param_2;
  if (iVar1 == 0) {
    uVar2 = (uint)(*(int *)(param_2 + 8) != 0);
  }
  else if ((iVar1 == 1) || (iVar1 == 2)) {
    uVar2 = *(uint *)(param_2 + 8);
  }
  else {
    if (iVar1 != 3) {
      return -0x7fffbffb;
    }
    dVar3 = *(double *)(param_2 + 8);
    if (dVar3 < 0.0) {
      dVar3 = dVar3 - 1e-06;
    }
    else {
      dVar3 = dVar3 + 1e-06;
    }
    uVar2 = (uint)(longlong)dVar3;
  }
  *param_1 = uVar2;
  return 0;
}

// ==========================================================================
// D3DXShader__CParse__CastToValue
// Address: 1800deae8   Size: 126 bytes
// Mangled: ?CastToValue@CParse@D3DXShader@@IEAAJPEAU_D3DXVALUE@2@NPEAUD3DXTOKEN@2@@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CParse__CastToValue(struct D3DXShader___D3DXVALUE *
   __ptr64,double,struct D3DXShader__D3DXTOKEN * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CParse__CastToValue(CParse *self,_D3DXVALUE *param_1,double param_2,D3DXTOKEN *param_3)

{
  int iVar1;
  int iVar2;
  double dVar3;
  
  iVar1 = *(int *)param_1;
  iVar2 = 0;
  if (iVar1 == 0) {
    if (param_2 != 0.0) {
      iVar2 = 1;
    }
  }
  else if (iVar1 == 1) {
    if (param_2 < 0.0) {
      dVar3 = param_2 - 1e-06;
    }
    else {
      dVar3 = param_2 + 1e-06;
    }
    iVar2 = (int)dVar3;
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 == 3) {
        *(double *)(param_1 + 8) = param_2;
        return 0;
      }
      return -0x7fffbffb;
    }
    if (param_2 < 0.0) {
      dVar3 = param_2 - 1e-06;
    }
    else {
      dVar3 = param_2 + 1e-06;
    }
    iVar2 = (int)(longlong)dVar3;
  }
  *(int *)(param_1 + 8) = iVar2;
  return 0;
}

// ==========================================================================
// D3DXShader__CParse__CheckForObjectsInStructs
// Address: 1800deb70   Size: 72 bytes
// Mangled: ?CheckForObjectsInStructs@CParse@D3DXShader@@IEAAXPEAVCNodeScope@2@PEAVCNodeType@2@@Z
// ==========================================================================
/* protected: void __cdecl D3DXShader__CParse__CheckForObjectsInStructs(class D3DXShader__CNodeScope
   * __ptr64,class D3DXShader__CNodeType * __ptr64) __ptr64 */

void __thiscall
D3DXShader__CParse__CheckForObjectsInStructs(CParse *self,CNodeScope *param_1,CNodeType *param_2)

{
  if (param_1 != (CNodeScope *)0x0) {
    do {
      if (*(int *)&param_1->field_0x20 == 1) {
        D3DXShader__CParse__Error(self,(D3DXTOKEN *)&self->field_0x40,0xc0a,"Object types are not allowed in structs");
      }
      param_1 = (CNodeScope *)param_1->field_0x40;
    } while (param_1 != (CNodeScope *)0x0);
  }
  return;
}

// ==========================================================================
// D3DXShader__CParse__CombineStrings
// Address: 1800debc0   Size: 319 bytes
// Mangled: ?CombineStrings@CParse@D3DXShader@@IEAAPEAVCNode@2@PEAV32@0@Z
// ==========================================================================
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__CombineStrings(class
   D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64) __ptr64 */

CNode * __thiscall D3DXShader__CParse__CombineStrings(CParse *self,CNode *param_1,CNode *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  CNode *pCVar4;
  longlong lVar5;
  uchar *puVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  
  if ((((param_1 != (CNode *)0x0) && (*(int *)&param_1->field_0x8 == 3)) &&
      (*(int *)param_1[2].pad_0x0 == 10)) &&
     (((param_2 != (CNode *)0x0 && (*(int *)&param_2->field_0x8 == 3)) &&
      ((*(int *)param_2[2].pad_0x0 == 10 &&
       (pCVar4 = (CNode *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x50,0x10), pCVar4 != (CNode *)0x0
       )))))) {
    pCVar4[1].pad_0x0[0] = '\0';
    pCVar4[1].pad_0x0[1] = '\0';
    pCVar4[1].pad_0x0[2] = '\0';
    pCVar4[1].pad_0x0[3] = '\0';
    pCVar4[1].pad_0x0[4] = '\0';
    pCVar4[1].pad_0x0[5] = '\0';
    pCVar4[1].pad_0x0[6] = '\0';
    pCVar4[1].pad_0x0[7] = '\0';
    pCVar4[1].field_0x8 = 0;
    *(undefined4 *)&pCVar4->field_0x8 = 3;
    *(undefined ***)pCVar4->pad_0x0 = &CNodeToken___vftable_;
    lVar5 = -1;
    uVar3 = param_1[2].field_0x8;
    lVar7 = -1;
    *(undefined8 *)pCVar4[2].pad_0x0 = *(undefined8 *)param_1[2].pad_0x0;
    pCVar4[2].field_0x8 = uVar3;
    uVar3 = param_1[3].field_0x8;
    *(undefined8 *)pCVar4[3].pad_0x0 = *(undefined8 *)param_1[3].pad_0x0;
    pCVar4[3].field_0x8 = uVar3;
    uVar3 = param_1[4].field_0x8;
    *(undefined8 *)pCVar4[4].pad_0x0 = *(undefined8 *)param_1[4].pad_0x0;
    pCVar4[4].field_0x8 = uVar3;
    lVar1 = param_1[2].field_0x8;
    lVar2 = param_2[2].field_0x8;
    do {
      lVar7 = lVar7 + 1;
    } while (*(char *)(lVar2 + lVar7) != '\0');
    do {
      lVar5 = lVar5 + 1;
    } while (*(char *)(lVar1 + lVar5) != '\0');
    uVar9 = (int)lVar7 + (int)lVar5;
    uVar8 = uVar9 + 1;
    puVar6 = D3DXCore__CAlloc__Alloc((CAlloc *)self->field_0x8,uVar8,1);
    if (puVar6 != (uchar *)0x0) {
      StringCbPrintfA((char *)puVar6,(ulonglong)uVar8,"%s%s",lVar1,lVar2);
      puVar6[uVar9] = '\0';
      pCVar4[2].field_0x8 = puVar6;
      return pCVar4;
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader__CParse__CombineUintId
// Address: 1800ded08   Size: 350 bytes
// Mangled: ?CombineUintId@CParse@D3DXShader@@IEAAPEAVCNode@2@PEAV32@0@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__CombineUintId(class
   D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64) __ptr64 */

CNode * __thiscall D3DXShader__CParse__CombineUintId(CParse *self,CNode *param_1,CNode *param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  CNode *pCVar8;
  longlong lVar9;
  longlong lVar10;
  uchar *puVar11;
  longlong lVar12;
  uint uVar13;
  uint uVar14;
  undefined1 auStack_88[32];
  longlong local_68;
  char local_58 [15];
  undefined1 local_49;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_88;
  if ((((param_1 != (CNode *)0x0) && (*(int *)&param_1->field_0x8 == 3)) &&
      (*(int *)param_1[2].pad_0x0 == 2)) &&
     (((param_2 != (CNode *)0x0 && (*(int *)&param_2->field_0x8 == 3)) &&
      ((*(int *)param_2[2].pad_0x0 == 9 &&
       (pCVar8 = (CNode *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x50,0x10), pCVar8 != (CNode *)0x0
       )))))) {
    pCVar8[1].pad_0x0[0] = '\0';
    pCVar8[1].pad_0x0[1] = '\0';
    pCVar8[1].pad_0x0[2] = '\0';
    pCVar8[1].pad_0x0[3] = '\0';
    pCVar8[1].pad_0x0[4] = '\0';
    pCVar8[1].pad_0x0[5] = '\0';
    pCVar8[1].pad_0x0[6] = '\0';
    pCVar8[1].pad_0x0[7] = '\0';
    pCVar8[1].field_0x8 = 0;
    *(undefined4 *)&pCVar8->field_0x8 = 3;
    *(undefined ***)pCVar8->pad_0x0 = &CNodeToken___vftable_;
    uVar6 = param_2[2].field_0x8;
    *(undefined8 *)pCVar8[2].pad_0x0 = *(undefined8 *)param_2[2].pad_0x0;
    pCVar8[2].field_0x8 = uVar6;
    uVar3 = *(undefined4 *)(param_2[3].pad_0x0 + 4);
    uVar4 = *(undefined4 *)&param_2[3].field_0x8;
    uVar5 = *(undefined4 *)((longlong)&param_2[3].field_0x8 + 4);
    *(undefined4 *)pCVar8[3].pad_0x0 = *(undefined4 *)param_2[3].pad_0x0;
    *(undefined4 *)(pCVar8[3].pad_0x0 + 4) = uVar3;
    *(undefined4 *)&pCVar8[3].field_0x8 = uVar4;
    *(undefined4 *)((longlong)&pCVar8[3].field_0x8 + 4) = uVar5;
    uVar3 = *(undefined4 *)(param_2[4].pad_0x0 + 4);
    uVar4 = *(undefined4 *)&param_2[4].field_0x8;
    uVar5 = *(undefined4 *)((longlong)&param_2[4].field_0x8 + 4);
    *(undefined4 *)pCVar8[4].pad_0x0 = *(undefined4 *)param_2[4].pad_0x0;
    *(undefined4 *)(pCVar8[4].pad_0x0 + 4) = uVar3;
    *(undefined4 *)&pCVar8[4].field_0x8 = uVar4;
    *(undefined4 *)((longlong)&pCVar8[4].field_0x8 + 4) = uVar5;
    uVar1 = *(uint *)&param_1[2].field_0x8;
    lVar2 = param_2[2].field_0x8;
    StringCbPrintfA(local_58,0x10,"%u",(ulonglong)uVar1);
    lVar9 = -1;
    local_49 = 0;
    lVar12 = -1;
    do {
      lVar12 = lVar12 + 1;
    } while (*(char *)(lVar2 + lVar12) != '\0');
    do {
      lVar10 = lVar9 + 1;
      lVar7 = lVar9 + 1;
      lVar9 = lVar10;
    } while (local_58[lVar7] != '\0');
    uVar14 = (int)lVar12 + (int)lVar10;
    uVar13 = uVar14 + 1;
    puVar11 = D3DXCore__CAlloc__Alloc((CAlloc *)self->field_0x8,uVar13,1);
    if (puVar11 != (uchar *)0x0) {
      local_68 = lVar2;
      StringCbPrintfA((char *)puVar11,(ulonglong)uVar13,"%u%s",(ulonglong)uVar1);
      puVar11[uVar14] = '\0';
      pCVar8[2].field_0x8 = puVar11;
      return pCVar8;
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader__CParse__CombineUsages
// Address: 1800dee70   Size: 183 bytes
// Mangled: ?CombineUsages@CParse@D3DXShader@@IEAAJPEAVCNode@2@0@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CParse__CombineUsages(class D3DXShader__CNode * __ptr64,class
   D3DXShader__CNode * __ptr64) __ptr64 */

long __thiscall D3DXShader__CParse__CombineUsages(CParse *self,CNode *param_1,CNode *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  uint uVar6;
  CNode *pCVar7;
  
  if ((*(uint *)param_1[2].pad_0x0 & *(uint *)param_2[2].pad_0x0) != 0) {
    D3DXShader__CParse__Error(self,(D3DXTOKEN *)&self->field_0x40,0xbe8,"duplicate usages specified");
  }
  if ((param_1[2].field_0x8 != 0) && (lVar1 = param_2[2].field_0x8, lVar1 != 0)) {
    uVar5 = *(undefined8 *)(lVar1 + 0x28);
    self->field_0x40 = *(undefined8 *)(lVar1 + 0x20);
    self->field_0x48 = uVar5;
    uVar2 = *(undefined4 *)(lVar1 + 0x34);
    uVar3 = *(undefined4 *)(lVar1 + 0x38);
    uVar4 = *(undefined4 *)(lVar1 + 0x3c);
    *(undefined4 *)&self->field_0x50 = *(undefined4 *)(lVar1 + 0x30);
    *(undefined4 *)((longlong)&self->field_0x50 + 4) = uVar2;
    *(undefined4 *)&self->field_0x58 = uVar3;
    *(undefined4 *)((longlong)&self->field_0x58 + 4) = uVar4;
    uVar2 = *(undefined4 *)(lVar1 + 0x44);
    uVar3 = *(undefined4 *)(lVar1 + 0x48);
    uVar4 = *(undefined4 *)(lVar1 + 0x4c);
    *(undefined4 *)&self->field_0x60 = *(undefined4 *)(lVar1 + 0x40);
    *(undefined4 *)((longlong)&self->field_0x60 + 4) = uVar2;
    *(undefined4 *)&self->field_0x68 = uVar3;
    *(undefined4 *)((longlong)&self->field_0x68 + 4) = uVar4;
    D3DXShader__CParse__Error(self,"syntax error");
  }
  *(uint *)param_1[2].pad_0x0 = *(uint *)param_1[2].pad_0x0 | *(uint *)param_2[2].pad_0x0;
  if ((param_1[2].field_0x8 == 0) && ((CNode *)param_2[2].field_0x8 != (CNode *)0x0)) {
    pCVar7 = CNode__Copy((CNode *)param_2[2].field_0x8);
    param_1[2].field_0x8 = pCVar7;
    uVar6 = ~-(uint)(pCVar7 != (CNode *)0x0) & 0x8007000e;
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}

// ==========================================================================
// D3DXShader__CParse__CompileExpr
// Address: 1800def30   Size: 789 bytes
// Mangled: ?CompileExpr@CParse@D3DXShader@@IEAAPEAVCNode@2@PEAV32@00H@Z
// ==========================================================================
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__CompileExpr(class
   D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64,class D3DXShader__CNode *
   __ptr64,int) __ptr64 */

CNode * __thiscall
D3DXShader__CParse__CompileExpr
          (CParse *self,CNode *param_1,CNode *param_2,CNode *param_3,int param_4)

{
  CNode *pCVar1;
  undefined8 uVar2;
  CNodeExpression *pCVar3;
  longlong lVar4;
  uchar *puVar5;
  CNode *pCVar6;
  CNode *pCVar7;
  int iVar8;
  int iVar9;
  CNode *in_stack_ffffffffffffffb8;
  undefined8 local_28;
  undefined8 uStack_20;
  
  if ((param_1 != (CNode *)0x0) && (param_2 != (CNode *)0x0)) {
    pCVar1 = param_1 + 2;
    lVar4 = param_1[2].field_0x8;
    local_28 = 0;
    uStack_20 = 0;
    pCVar6 = param_3;
    uVar2 = D3DXGetTargetDescByName(lVar4,2,&local_28);
    if ((int)uVar2 < 0) {
      D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar1,0xbe1,"unsupported compiler target \'%s\'",lVar4);
    }
    else {
      iVar8 = 0x1e;
      if (((uint)uStack_20 & 0xffff0000) == 0xfffe0000) {
        iVar8 = (-(uint)(param_4 != 0) & 2) + 0x1a;
      }
      else if (((uint)uStack_20 & 0xffff0000) == 0xffff0000) {
        iVar8 = (-(uint)(param_4 != 0) & 2) + 0x19;
      }
      pCVar7 = (CNode *)0x80;
      pCVar3 = (CNodeExpression *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x80,0x10);
      if (pCVar3 != (CNodeExpression *)0x0) {
        iVar9 = 0x1b;
        lVar4 = CNodeExpression__CNodeExpression
                          (pCVar3,pCVar7,0x1b,pCVar6,in_stack_ffffffffffffffb8,1,(D3DXTOKEN *)pCVar1
                          );
        if (lVar4 != 0) {
          puVar5 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,iVar9 + 0x1d,iVar9 - 0xb);
          if (puVar5 != (uchar *)0x0) {
            puVar5[0x10] = '\0';
            puVar5[0x11] = '\0';
            puVar5[0x12] = '\0';
            puVar5[0x13] = '\0';
            puVar5[0x14] = '\0';
            puVar5[0x15] = '\0';
            puVar5[0x16] = '\0';
            puVar5[0x17] = '\0';
            puVar5[0x18] = '\0';
            puVar5[0x19] = '\0';
            puVar5[0x1a] = '\0';
            puVar5[0x1b] = '\0';
            puVar5[0x1c] = '\0';
            puVar5[0x1d] = '\0';
            puVar5[0x1e] = '\0';
            puVar5[0x1f] = '\0';
            *(undefined ***)puVar5 = &CNodeType___vftable_;
            puVar5[0x28] = '\x01';
            puVar5[0x29] = '\0';
            puVar5[0x2a] = '\0';
            puVar5[0x2b] = '\0';
            puVar5[0x2c] = '\x01';
            puVar5[0x2d] = '\0';
            puVar5[0x2e] = '\0';
            puVar5[0x2f] = '\0';
            puVar5[8] = '\t';
            puVar5[9] = '\0';
            puVar5[10] = '\0';
            puVar5[0xb] = '\0';
            puVar5[0x20] = '\x03';
            puVar5[0x21] = '\0';
            puVar5[0x22] = '\0';
            puVar5[0x23] = '\0';
            *(int *)(puVar5 + 0x24) = iVar8;
            puVar5[0x30] = '\0';
            puVar5[0x31] = '\x02';
            puVar5[0x32] = '\0';
            puVar5[0x33] = '\0';
          }
          *(uchar **)(lVar4 + 0x20) = puVar5;
          if (puVar5 != (uchar *)0x0) {
            pCVar6 = CNode__Copy(param_1);
            *(CNode **)(lVar4 + 0x38) = pCVar6;
            if (pCVar6 != (CNode *)0x0) {
              pCVar7 = (CNode *)&DAT_00000001;
              pCVar6 = FunctionExpr(self,param_2,param_3,1);
              *(CNode **)(lVar4 + 0x40) = pCVar6;
              if (pCVar6 != (CNode *)0x0) {
                pCVar6 = (CNode *)0x80;
                pCVar3 = (CNodeExpression *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x80,0x10);
                if ((pCVar3 != (CNodeExpression *)0x0) &&
                   (pCVar6 = (CNode *)CNodeExpression__CNodeExpression
                                                (pCVar3,pCVar6,0,pCVar7,in_stack_ffffffffffffffb8,1,
                                                 (D3DXTOKEN *)pCVar1), pCVar6 != (CNode *)0x0)) {
                  puVar5 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
                  if (puVar5 != (uchar *)0x0) {
                    puVar5[0x10] = '\0';
                    puVar5[0x11] = '\0';
                    puVar5[0x12] = '\0';
                    puVar5[0x13] = '\0';
                    puVar5[0x14] = '\0';
                    puVar5[0x15] = '\0';
                    puVar5[0x16] = '\0';
                    puVar5[0x17] = '\0';
                    puVar5[0x18] = '\0';
                    puVar5[0x19] = '\0';
                    puVar5[0x1a] = '\0';
                    puVar5[0x1b] = '\0';
                    puVar5[0x1c] = '\0';
                    puVar5[0x1d] = '\0';
                    puVar5[0x1e] = '\0';
                    puVar5[0x1f] = '\0';
                    *(undefined ***)puVar5 = &CNodeType___vftable_;
                    puVar5[8] = '\t';
                    puVar5[9] = '\0';
                    puVar5[10] = '\0';
                    puVar5[0xb] = '\0';
                    puVar5[0x20] = '\x03';
                    puVar5[0x21] = '\0';
                    puVar5[0x22] = '\0';
                    puVar5[0x23] = '\0';
                    *(int *)(puVar5 + 0x24) = iVar8;
                    puVar5[0x28] = '\x01';
                    puVar5[0x29] = '\0';
                    puVar5[0x2a] = '\0';
                    puVar5[0x2b] = '\0';
                    puVar5[0x2c] = '\x01';
                    puVar5[0x2d] = '\0';
                    puVar5[0x2e] = '\0';
                    puVar5[0x2f] = '\0';
                    puVar5[0x30] = '\0';
                    puVar5[0x31] = '\x02';
                    puVar5[0x32] = '\0';
                    puVar5[0x33] = '\0';
                  }
                  *(uchar **)pCVar6[2].pad_0x0 = puVar5;
                  if (puVar5 != (uchar *)0x0) {
                    puVar5 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
                    if (puVar5 != (uchar *)0x0) {
                      puVar5[0x10] = '\0';
                      puVar5[0x11] = '\0';
                      puVar5[0x12] = '\0';
                      puVar5[0x13] = '\0';
                      puVar5[0x14] = '\0';
                      puVar5[0x15] = '\0';
                      puVar5[0x16] = '\0';
                      puVar5[0x17] = '\0';
                      puVar5[0x18] = '\0';
                      puVar5[0x19] = '\0';
                      puVar5[0x1a] = '\0';
                      puVar5[0x1b] = '\0';
                      puVar5[0x1c] = '\0';
                      puVar5[0x1d] = '\0';
                      puVar5[0x1e] = '\0';
                      puVar5[0x1f] = '\0';
                      *(undefined ***)puVar5 = &CNodeList___vftable_;
                      *(char **)(puVar5 + 0x20) = "Value";
                      puVar5[8] = '\x01';
                      puVar5[9] = '\0';
                      puVar5[10] = '\0';
                      puVar5[0xb] = '\0';
                    }
                    pCVar6[3].field_0x8 = puVar5;
                    if (puVar5 != (uchar *)0x0) {
                      puVar5 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x68,0x10);
                      if (puVar5 == (uchar *)0x0) {
                        puVar5 = (uchar *)0x0;
                      }
                      else {
                        puVar5[0x10] = '\0';
                        puVar5[0x11] = '\0';
                        puVar5[0x12] = '\0';
                        puVar5[0x13] = '\0';
                        puVar5[0x14] = '\0';
                        puVar5[0x15] = '\0';
                        puVar5[0x16] = '\0';
                        puVar5[0x17] = '\0';
                        puVar5[0x18] = '\0';
                        puVar5[0x19] = '\0';
                        puVar5[0x1a] = '\0';
                        puVar5[0x1b] = '\0';
                        puVar5[0x1c] = '\0';
                        puVar5[0x1d] = '\0';
                        puVar5[0x1e] = '\0';
                        puVar5[0x1f] = '\0';
                        puVar5[8] = '\x0e';
                        puVar5[9] = '\0';
                        puVar5[10] = '\0';
                        puVar5[0xb] = '\0';
                        *(undefined ***)puVar5 = &CNodeValue___vftable_;
                        puVar5[0x20] = '\x04';
                        puVar5[0x21] = '\0';
                        puVar5[0x22] = '\0';
                        puVar5[0x23] = '\0';
                        *(longlong *)(puVar5 + 0x28) = lVar4;
                        uVar2 = param_1[2].field_0x8;
                        *(undefined8 *)(puVar5 + 0x38) = *(undefined8 *)pCVar1->pad_0x0;
                        *(undefined8 *)(puVar5 + 0x40) = uVar2;
                        uVar2 = param_1[3].field_0x8;
                        *(undefined8 *)(puVar5 + 0x48) = *(undefined8 *)param_1[3].pad_0x0;
                        *(undefined8 *)(puVar5 + 0x50) = uVar2;
                        uVar2 = param_1[4].field_0x8;
                        *(undefined8 *)(puVar5 + 0x58) = *(undefined8 *)param_1[4].pad_0x0;
                        *(undefined8 *)(puVar5 + 0x60) = uVar2;
                      }
                      *(uchar **)(pCVar6[3].field_0x8 + 0x10) = puVar5;
                      if (puVar5 != (uchar *)0x0) {
                        ComputeExprSize(self,pCVar6);
                        return pCVar6;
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
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader__CParse__ComputeExprSize
// Address: 1800df24c   Size: 74 bytes
// Mangled: ?ComputeExprSize@CParse@D3DXShader@@IEAAXPEAVCNode@2@@Z
// ==========================================================================
/* protected: void __cdecl D3DXShader__CParse__ComputeExprSize(class D3DXShader__CNode * __ptr64)
   __ptr64 */

void __thiscall D3DXShader__CParse__ComputeExprSize(CParse *self,CNode *param_1)

{
  CNode *pCVar1;
  uint uVar2;
  
  if ((param_1 != (CNode *)0x0) && (*(int *)&param_1->field_0x8 == 0xd)) {
    pCVar1 = *(CNode **)param_1[2].pad_0x0;
    if (pCVar1 == (CNode *)0x0) {
      *(undefined4 *)&param_1[2].field_0x8 = 0;
      *(undefined4 *)((longlong)&param_1[2].field_0x8 + 4) = 0;
    }
    else {
      if (*(int *)&pCVar1->field_0x8 == 9) {
        *(undefined4 *)&param_1[2].field_0x8 = *(undefined4 *)&pCVar1[2].field_0x8;
        uVar2 = *(uint *)((longlong)&pCVar1[2].field_0x8 + 4);
      }
      else {
        *(undefined4 *)&param_1[2].field_0x8 = 1;
        uVar2 = D3DXShader__CParse__TypeSize(self,pCVar1);
      }
      *(uint *)((longlong)&param_1[2].field_0x8 + 4) = uVar2;
    }
  }
  return;
}

// ==========================================================================
// D3DXShader__CParse__ConditionalExpr
// Address: 1800df2a0   Size: 1306 bytes
// Mangled: ?ConditionalExpr@CParse@D3DXShader@@IEAAPEAVCNode@2@PEAV32@00@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__ConditionalExpr(class
   D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64)
   __ptr64 */

CNode * __thiscall
D3DXShader__CParse__ConditionalExpr(CParse *self,CNode *param_1,CNode *param_2,CNode *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  undefined8 auVar7;
  CNodeExpression *pCVar8;
  CNode *pCVar9;
  CNode *pCVar10;
  CNode *pCVar11;
  CNode *pCVar12;
  uchar *puVar13;
  longlong lVar14;
  CNode *pCVar15;
  CNode *pCVar16;
  char *pcVar17;
  CNode *in_stack_ffffffffffffff98;
  CNode *pCVar18;
  undefined1 local_40[24];
  
  if ((((param_1 != (CNode *)0x0) && (*(int *)&param_1->field_0x8 != 0xd)) ||
      ((param_2 != (CNode *)0x0 && (*(int *)&param_2->field_0x8 != 0xd)))) ||
     ((param_3 != (CNode *)0x0 && (*(int *)&param_3->field_0x8 != 0xd)))) {
    return (CNode *)0x0;
  }
  pCVar12 = (CNode *)&self->field_0x40;
  if (param_1 == (CNode *)0x0) {
    pCVar11 = (CNode *)0x0;
  }
  else {
    pCVar11 = *(CNode **)param_1[2].pad_0x0;
    pCVar12 = param_1 + 5;
  }
  if (param_2 == (CNode *)0x0) {
    auVar7 = (undefined8)0x0;
  }
  else {
    auVar7 = *&param_2[2].pad_0x0;
  }
  if (param_3 == (CNode *)0x0) {
    pCVar15 = (CNode *)0x0;
  }
  else {
    pCVar15 = *(CNode **)param_3[2].pad_0x0;
  }
  pCVar10 = (CNode *)0x0;
  pCVar16 = (CNode *)0x80;
  pCVar9 = param_3;
  GhidraSub((void *)&(local_40), 0, 8) = auVar7;
  GhidraSub((void *)&(local_40), 8, 8) = pCVar15;
  pCVar8 = (CNodeExpression *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x80,0x10);
  if (pCVar8 == (CNodeExpression *)0x0) {
    return (CNode *)0x0;
  }
  pCVar9 = (CNode *)CNodeExpression__CNodeExpression
                              (pCVar8,pCVar16,0x18,pCVar9,in_stack_ffffffffffffff98,1,
                               (D3DXTOKEN *)pCVar12);
  if (pCVar9 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  iVar4 = D3DXShader__CParse__IsNumeric(self,pCVar11);
  if (iVar4 == 0) {
    pcVar17 = "conditional must be numeric";
  }
  else {
    pCVar16 = (CNode *)local_40;
    pCVar18 = (CNode *)(local_40 + 8);
    lVar5 = BinaryType(self,(CNode *)auVar7,pCVar15,(CNode **)pCVar16,(CNode **)pCVar18,
                       (CNode **)(pCVar9 + 2));
    if (-1 < lVar5) {
      if (*(longlong *)pCVar9[2].pad_0x0 != 0) {
        if (*(int *)(*(longlong *)pCVar9[2].pad_0x0 + 8) == 9) {
          pCVar10 = (CNode *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
          if (pCVar10 == (CNode *)0x0) {
            pCVar10 = (CNode *)0x0;
          }
          else {
            uVar1 = *(undefined4 *)(*(longlong *)pCVar9[2].pad_0x0 + 0x2c);
            uVar2 = *(undefined4 *)(*(longlong *)pCVar9[2].pad_0x0 + 0x28);
            *(undefined4 *)&pCVar10->field_0x8 = 9;
            pCVar10[1].pad_0x0[0] = '\0';
            pCVar10[1].pad_0x0[1] = '\0';
            pCVar10[1].pad_0x0[2] = '\0';
            pCVar10[1].pad_0x0[3] = '\0';
            pCVar10[1].pad_0x0[4] = '\0';
            pCVar10[1].pad_0x0[5] = '\0';
            pCVar10[1].pad_0x0[6] = '\0';
            pCVar10[1].pad_0x0[7] = '\0';
            pCVar10[1].field_0x8 = 0;
            *(undefined ***)pCVar10->pad_0x0 = &CNodeType___vftable_;
            pCVar10[2].pad_0x0[0] = '\x02';
            pCVar10[2].pad_0x0[1] = '\0';
            pCVar10[2].pad_0x0[2] = '\0';
            pCVar10[2].pad_0x0[3] = '\0';
            pCVar10[2].pad_0x0[4] = '\0';
            pCVar10[2].pad_0x0[5] = '\0';
            pCVar10[2].pad_0x0[6] = '\0';
            pCVar10[2].pad_0x0[7] = '\0';
            *(undefined4 *)&pCVar10[2].field_0x8 = uVar2;
            *(undefined4 *)((longlong)&pCVar10[2].field_0x8 + 4) = uVar1;
            pCVar10[3].pad_0x0[0] = '\0';
            pCVar10[3].pad_0x0[1] = '\x02';
            pCVar10[3].pad_0x0[2] = '\0';
            pCVar10[3].pad_0x0[3] = '\0';
          }
          if (pCVar10 == (CNode *)0x0) {
            return (CNode *)0x0;
          }
        }
        else {
          pCVar10 = (CNode *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
          if (pCVar10 == (CNode *)0x0) {
            return (CNode *)0x0;
          }
          uVar6 = D3DXShader__CParse__TypeSize(self,*(CNode **)pCVar9[2].pad_0x0);
          *(undefined4 *)&pCVar10->field_0x8 = 9;
          pCVar10[1].pad_0x0[0] = '\0';
          pCVar10[1].pad_0x0[1] = '\0';
          pCVar10[1].pad_0x0[2] = '\0';
          pCVar10[1].pad_0x0[3] = '\0';
          pCVar10[1].pad_0x0[4] = '\0';
          pCVar10[1].pad_0x0[5] = '\0';
          pCVar10[1].pad_0x0[6] = '\0';
          pCVar10[1].pad_0x0[7] = '\0';
          pCVar10[1].field_0x8 = 0;
          *(undefined ***)pCVar10->pad_0x0 = &CNodeType___vftable_;
          pCVar10[2].pad_0x0[0] = '\x02';
          pCVar10[2].pad_0x0[1] = '\0';
          pCVar10[2].pad_0x0[2] = '\0';
          pCVar10[2].pad_0x0[3] = '\0';
          pCVar10[2].pad_0x0[4] = '\0';
          pCVar10[2].pad_0x0[5] = '\0';
          pCVar10[2].pad_0x0[6] = '\0';
          pCVar10[2].pad_0x0[7] = '\0';
          *(undefined4 *)&pCVar10[2].field_0x8 = 1;
          *(uint *)((longlong)&pCVar10[2].field_0x8 + 4) = uVar6;
          pCVar10[3].pad_0x0[0] = '\0';
          pCVar10[3].pad_0x0[1] = '\x02';
          pCVar10[3].pad_0x0[2] = '\0';
          pCVar10[3].pad_0x0[3] = '\0';
        }
        pCVar16 = (CNode *)0x0;
        iVar4 = IsSupportedCast(self,pCVar10,pCVar11,0);
        if (iVar4 == 0) {
          pcVar17 = "dimension of conditional does not match value";
          goto LAB_1800df393;
        }
      }
      if (param_1 != (CNode *)0x0) {
        pCVar18 = (CNode *)((ulonglong)pCVar18 & 0xffffffff00000000);
        pCVar16 = (CNode *)0x0;
        pCVar11 = CastExpr(self,pCVar10,param_1,0,0);
        pCVar9[3].field_0x8 = pCVar11;
        if (pCVar11 == (CNode *)0x0) {
          return (CNode *)0x0;
        }
      }
      pCVar11 = (CNode *)0x80;
      pCVar8 = (CNodeExpression *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x80,0x10);
      if (pCVar8 == (CNodeExpression *)0x0) {
        pCVar12 = (CNode *)0x0;
      }
      else {
        pCVar12 = (CNode *)CNodeExpression__CNodeExpression
                                     (pCVar8,pCVar11,0,pCVar16,pCVar18,1,(D3DXTOKEN *)pCVar12);
      }
      *(CNode **)pCVar9[4].pad_0x0 = pCVar12;
      if (pCVar12 == (CNode *)0x0) {
        return (CNode *)0x0;
      }
      puVar13 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
      uVar3 = GhidraSub((void *)&(local_40), 0, 8);
      if (puVar13 != (uchar *)0x0) {
        puVar13[0x10] = '\0';
        puVar13[0x11] = '\0';
        puVar13[0x12] = '\0';
        puVar13[0x13] = '\0';
        puVar13[0x14] = '\0';
        puVar13[0x15] = '\0';
        puVar13[0x16] = '\0';
        puVar13[0x17] = '\0';
        puVar13[0x18] = '\0';
        puVar13[0x19] = '\0';
        puVar13[0x1a] = '\0';
        puVar13[0x1b] = '\0';
        puVar13[0x1c] = '\0';
        puVar13[0x1d] = '\0';
        puVar13[0x1e] = '\0';
        puVar13[0x1f] = '\0';
        puVar13[8] = '\x01';
        puVar13[9] = '\0';
        puVar13[10] = '\0';
        puVar13[0xb] = '\0';
        *(undefined ***)puVar13 = &CNodeList___vftable_;
        *(char **)(puVar13 + 0x20) = "Types";
      }
      *(uchar **)pCVar12[2].pad_0x0 = puVar13;
      if (puVar13 == (uchar *)0x0) {
        return (CNode *)0x0;
      }
      if ((undefined8)GhidraSub((void *)&(local_40), 0, 8) != (undefined8)0x0) {
        lVar14 = (**(code **)(*(longlong *)GhidraSub((void *)&(local_40), 0, 8) + 8))(GhidraSub((void *)&(local_40), 0, 8));
        *(longlong *)(*(longlong *)pCVar12[2].pad_0x0 + 0x10) = lVar14;
        if (lVar14 == 0) {
          return (CNode *)0x0;
        }
      }
      puVar13 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
      if (puVar13 != (uchar *)0x0) {
        puVar13[0x10] = '\0';
        puVar13[0x11] = '\0';
        puVar13[0x12] = '\0';
        puVar13[0x13] = '\0';
        puVar13[0x14] = '\0';
        puVar13[0x15] = '\0';
        puVar13[0x16] = '\0';
        puVar13[0x17] = '\0';
        puVar13[0x18] = '\0';
        puVar13[0x19] = '\0';
        puVar13[0x1a] = '\0';
        puVar13[0x1b] = '\0';
        puVar13[0x1c] = '\0';
        puVar13[0x1d] = '\0';
        puVar13[0x1e] = '\0';
        puVar13[0x1f] = '\0';
        puVar13[8] = '\x01';
        puVar13[9] = '\0';
        puVar13[10] = '\0';
        puVar13[0xb] = '\0';
        *(undefined ***)puVar13 = &CNodeList___vftable_;
        *(char **)(puVar13 + 0x20) = "Value";
      }
      pCVar12[3].field_0x8 = puVar13;
      if (puVar13 == (uchar *)0x0) {
        return (CNode *)0x0;
      }
      if (param_2 != (CNode *)0x0) {
        if ((auVar7 == (undefined8)uVar3) ||
           (iVar4 = IsTypeEqual(self,(CNode *)auVar7,(CNode *)uVar3), iVar4 != 0)) {
          pCVar11 = CNode__Copy(param_2);
        }
        else {
          pCVar11 = CastExpr(self,(CNode *)uVar3,param_2,0,0);
        }
        *(CNode **)(pCVar12[3].field_0x8 + 0x10) = pCVar11;
        if (pCVar11 == (CNode *)0x0) {
          return (CNode *)0x0;
        }
      }
      puVar13 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
      uVar3 = GhidraSub((void *)&(local_40), 8, 8);
      if (puVar13 == (uchar *)0x0) {
        puVar13 = (uchar *)0x0;
      }
      else {
        puVar13[0x10] = '\0';
        puVar13[0x11] = '\0';
        puVar13[0x12] = '\0';
        puVar13[0x13] = '\0';
        puVar13[0x14] = '\0';
        puVar13[0x15] = '\0';
        puVar13[0x16] = '\0';
        puVar13[0x17] = '\0';
        puVar13[0x18] = '\0';
        puVar13[0x19] = '\0';
        puVar13[0x1a] = '\0';
        puVar13[0x1b] = '\0';
        puVar13[0x1c] = '\0';
        puVar13[0x1d] = '\0';
        puVar13[0x1e] = '\0';
        puVar13[0x1f] = '\0';
        puVar13[8] = '\x01';
        puVar13[9] = '\0';
        puVar13[10] = '\0';
        puVar13[0xb] = '\0';
        *(undefined ***)puVar13 = &CNodeList___vftable_;
        *(char **)(puVar13 + 0x20) = "Types";
      }
      *(uchar **)(*(longlong *)pCVar12[2].pad_0x0 + 0x18) = puVar13;
      if (puVar13 == (uchar *)0x0) {
        return (CNode *)0x0;
      }
      if ((CNode *)GhidraSub((void *)&(local_40), 8, 8) != (CNode *)0x0) {
        lVar14 = (**(code **)(*(longlong *)(undefined1 *)GhidraSub((void *)&(local_40), 8, 8) + 8))(GhidraSub((void *)&(local_40), 8, 8));
        *(longlong *)(*(longlong *)(*(longlong *)pCVar12[2].pad_0x0 + 0x18) + 0x10) = lVar14;
        if (lVar14 == 0) {
          return (CNode *)0x0;
        }
      }
      puVar13 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
      if (puVar13 == (uchar *)0x0) {
        puVar13 = (uchar *)0x0;
      }
      else {
        puVar13[0x10] = '\0';
        puVar13[0x11] = '\0';
        puVar13[0x12] = '\0';
        puVar13[0x13] = '\0';
        puVar13[0x14] = '\0';
        puVar13[0x15] = '\0';
        puVar13[0x16] = '\0';
        puVar13[0x17] = '\0';
        puVar13[0x18] = '\0';
        puVar13[0x19] = '\0';
        puVar13[0x1a] = '\0';
        puVar13[0x1b] = '\0';
        puVar13[0x1c] = '\0';
        puVar13[0x1d] = '\0';
        puVar13[0x1e] = '\0';
        puVar13[0x1f] = '\0';
        puVar13[8] = '\x01';
        puVar13[9] = '\0';
        puVar13[10] = '\0';
        puVar13[0xb] = '\0';
        *(undefined ***)puVar13 = &CNodeList___vftable_;
        *(char **)(puVar13 + 0x20) = "Value";
      }
      *(uchar **)(pCVar12[3].field_0x8 + 0x18) = puVar13;
      if (puVar13 == (uchar *)0x0) {
        return (CNode *)0x0;
      }
      if (param_3 != (CNode *)0x0) {
        if ((pCVar15 == (CNode *)uVar3) ||
           (iVar4 = IsTypeEqual(self,pCVar15,(CNode *)uVar3), iVar4 != 0)) {
          pCVar11 = CNode__Copy(param_3);
          *(CNode **)(*(longlong *)(pCVar12[3].field_0x8 + 0x18) + 0x10) = pCVar11;
        }
        else {
          pCVar11 = CastExpr(self,(CNode *)uVar3,param_3,0,0);
          *(CNode **)(*(longlong *)(pCVar12[3].field_0x8 + 0x18) + 0x10) = pCVar11;
        }
        if (pCVar11 == (CNode *)0x0) {
          return (CNode *)0x0;
        }
      }
      ComputeExprSize(self,pCVar12);
      ComputeExprSize(self,pCVar9);
      return pCVar9;
    }
    pcVar17 = "type mismatch between conditional values";
  }
LAB_1800df393:
  D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar12,0xbcc,pcVar17);
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader__CParse__DiscardStmt
// Address: 1800df7c4   Size: 247 bytes
// Mangled: ?DiscardStmt@CParse@D3DXShader@@IEAAPEAVCNode@2@XZ
// ==========================================================================
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__DiscardStmt(void)
   __ptr64 */

CNode * __thiscall D3DXShader__CParse__DiscardStmt(CParse *self)

{
  CAlloc *pCVar1;
  uchar *puVar2;
  CNodeExpression *this_00;
  longlong lVar3;
  CNode *pCVar4;
  CNode *in_R9;
  CNode *in_stack_ffffffffffffffd8;
  
  if ((self->field_0x30 != 0) &&
     (puVar2 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x48,0x10), puVar2 != (uchar *)0x0)) {
    puVar2[0x10] = '\0';
    puVar2[0x11] = '\0';
    puVar2[0x12] = '\0';
    puVar2[0x13] = '\0';
    puVar2[0x14] = '\0';
    puVar2[0x15] = '\0';
    puVar2[0x16] = '\0';
    puVar2[0x17] = '\0';
    pCVar4 = (CNode *)0x80;
    puVar2[0x18] = '\0';
    puVar2[0x19] = '\0';
    puVar2[0x1a] = '\0';
    puVar2[0x1b] = '\0';
    puVar2[0x1c] = '\0';
    puVar2[0x1d] = '\0';
    puVar2[0x1e] = '\0';
    puVar2[0x1f] = '\0';
    puVar2[0x28] = '\0';
    puVar2[0x29] = '\0';
    puVar2[0x2a] = '\0';
    puVar2[0x2b] = '\0';
    puVar2[0x2c] = '\0';
    puVar2[0x2d] = '\0';
    puVar2[0x2e] = '\0';
    puVar2[0x2f] = '\0';
    puVar2[0x30] = '\0';
    puVar2[0x31] = '\0';
    puVar2[0x32] = '\0';
    puVar2[0x33] = '\0';
    puVar2[0x34] = '\0';
    puVar2[0x35] = '\0';
    puVar2[0x36] = '\0';
    puVar2[0x37] = '\0';
    puVar2[0x38] = '\0';
    puVar2[0x39] = '\0';
    puVar2[0x3a] = '\0';
    puVar2[0x3b] = '\0';
    puVar2[0x3c] = '\0';
    puVar2[0x3d] = '\0';
    puVar2[0x3e] = '\0';
    puVar2[0x3f] = '\0';
    puVar2[0x40] = '\0';
    pCVar1 = CNode__s_pAlloc;
    puVar2[0x41] = '\0';
    puVar2[0x42] = '\0';
    puVar2[0x43] = '\0';
    puVar2[0x44] = '\0';
    puVar2[0x45] = '\0';
    puVar2[0x46] = '\0';
    puVar2[0x47] = '\0';
    puVar2[8] = '\f';
    puVar2[9] = '\0';
    puVar2[10] = '\0';
    puVar2[0xb] = '\0';
    *(undefined ***)puVar2 = &CNodeStatement___vftable_;
    puVar2[0x20] = '\x06';
    puVar2[0x21] = '\0';
    puVar2[0x22] = '\0';
    puVar2[0x23] = '\0';
    this_00 = (CNodeExpression *)D3DXCore__CAlloc__Alloc(pCVar1,0x80,0x10);
    if ((this_00 != (CNodeExpression *)0x0) &&
       (lVar3 = CNodeExpression__CNodeExpression
                          (this_00,pCVar4,0,in_R9,in_stack_ffffffffffffffd8,1,
                           (D3DXTOKEN *)&self->field_0x40), pCVar1 = CNode__s_pAlloc, lVar3 != 0)) {
      *(longlong *)(puVar2 + 0x30) = lVar3;
      pCVar4 = (CNode *)D3DXCore__CAlloc__Alloc(pCVar1,0x28,0x10);
      if (pCVar4 != (CNode *)0x0) {
        pCVar4[1].field_0x8 = 0;
        *(undefined ***)pCVar4->pad_0x0 = &CNodeList___vftable_;
        *(char **)pCVar4[2].pad_0x0 = "Stmts";
        *(undefined4 *)&pCVar4->field_0x8 = 1;
        *(uchar **)pCVar4[1].pad_0x0 = puVar2;
        return pCVar4;
      }
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader__CParse__Error
// Address: 1800df8c4   Size: 147 bytes
// Mangled: ?Error@CParse@D3DXShader@@IEAAXPEAUD3DXTOKEN@2@IPEBDZZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl D3DXShader__CParse__Error(struct D3DXShader__D3DXTOKEN * __ptr64,unsigned
   int,char const * __ptr64,...) __ptr64 */

void __thiscall
D3DXShader__CParse__Error(CParse *self,D3DXTOKEN *param_1,uint param_2,char *param_3,...)

{
  char cStack0000000000000028;
  undefined1 auStack_168[32];
  char *local_148;
  char local_128 [255];
  undefined1 local_29;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_168;
  StringCbVPrintfA(local_128,0x100,param_3,&cStack0000000000000028);
  local_148 = local_128;
  local_29 = 0;
  CTErrors__Error((CTErrors *)(self->field_0x8 + 0x20),param_1,param_2,"%s");
  *(undefined4 *)&self->field_0x70 = 1;
  return;
}

// ==========================================================================
// D3DXShader__CParse__Error
// Address: 1800df960   Size: 434 bytes
// Mangled: ?Error@CParse@D3DXShader@@IEAAXPEBDZZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl D3DXShader__CParse__Error(char const * __ptr64,...) __ptr64 */

void __thiscall D3DXShader__CParse__Error(CParse *self,char *param_1,...)

{
  int iVar1;
  undefined8 in_R8;
  char *pcVar2;
  undefined8 in_R9;
  undefined8 *puVar3;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_178[32];
  char *local_158;
  char local_138 [255];
  undefined1 local_39;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_178;
  local_res18 = in_R8;
  local_res20 = in_R9;
  iVar1 = strcmp(param_1,"syntax error");
  if (iVar1 != 0) {
    StringCbVPrintfA(local_138,0x100,param_1,(char *)&local_res18);
    local_158 = local_138;
    local_39 = 0;
    CTErrors__Error((CTErrors *)(self->field_0x8 + 0x20),(D3DXTOKEN *)&self->field_0x40,0,"%s");
    goto LAB_1800dfa67;
  }
  if (*(int *)&self->field_0x70 != 0) goto LAB_1800dfa67;
  iVar1 = *(int *)&self->field_0x40;
  if (iVar1 < 7) {
    if (iVar1 == 6) {
LAB_1800dfa29:
      pcVar2 = "float constant";
    }
    else if (iVar1 == 0) {
      pcVar2 = "version token";
    }
    else {
      if (iVar1 == 1) {
        puVar3 = &self->field_0x48;
        goto LAB_1800dfa93;
      }
      if (((iVar1 == 2) || (iVar1 == 3)) || (iVar1 == 4)) {
        pcVar2 = "integer constant";
      }
      else {
        if (iVar1 == 5) goto LAB_1800dfa29;
LAB_1800dfadd:
        pcVar2 = "token";
      }
    }
LAB_1800dfa30:
    StringCbPrintfA(local_138,0x100,pcVar2);
  }
  else {
    if ((iVar1 == 7) || (iVar1 == 8)) goto LAB_1800dfa29;
    if (iVar1 != 9) {
      if (iVar1 == 10) {
        pcVar2 = "string constant";
      }
      else if (iVar1 == 0xc) {
        pcVar2 = "end of line";
      }
      else {
        if (iVar1 != 0xd) goto LAB_1800dfadd;
        pcVar2 = "end of file";
      }
      goto LAB_1800dfa30;
    }
    puVar3 = (undefined8 *)self->field_0x48;
LAB_1800dfa93:
    StringCbPrintfA(local_138,0x100,"token \'%s\'",puVar3);
  }
  local_158 = local_138;
  CTErrors__Error((CTErrors *)(self->field_0x8 + 0x20),(D3DXTOKEN *)&self->field_0x40,3000,
                  "syntax error: unexpected %s");
LAB_1800dfa67:
  *(undefined4 *)&self->field_0x70 = 1;
  return;
}

// ==========================================================================
// D3DXShader__CParse__ErrorUnsupportedCast
// Address: 1800dfb1c   Size: 277 bytes
// Mangled: ?ErrorUnsupportedCast@CParse@D3DXShader@@IEAAXPEAUD3DXTOKEN@2@PEBDPEAVCNode@2@2H@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl D3DXShader__CParse__ErrorUnsupportedCast(struct D3DXShader__D3DXTOKEN *
   __ptr64,char const * __ptr64,class D3DXShader__CNode * __ptr64,class D3DXShader__CNode *
   __ptr64,int) __ptr64 */

void __thiscall
D3DXShader__CParse__ErrorUnsupportedCast
          (CParse *self,D3DXTOKEN *param_1,char *param_2,CNode *param_3,CNode *param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  CNode *pCVar4;
  undefined1 auStack_288[32];
  char *local_268;
  char *local_260;
  char *local_258;
  char *local_250;
  char local_248 [256];
  char local_148 [256];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_288;
  pCVar4 = (CNode *)param_2;
  if (param_5 == 0) {
    pCVar4 = param_4;
    iVar1 = IsSupportedCast(self,param_3,param_4,1);
    if (iVar1 != 0) {
      param_5 = 1;
    }
  }
  uVar3 = (uint)pCVar4;
  pcVar2 = "";
  if (param_5 == 0) {
    pcVar2 = "implicitly ";
  }
  PrintType(self,local_248,uVar3,param_3);
  PrintType(self,local_148,uVar3,param_4);
  local_250 = local_248;
  if (param_2 == (char *)0x0) {
    local_260 = local_148;
    local_268 = pcVar2;
    local_258 = local_250;
    D3DXShader__CParse__Error(self,param_1,0xbc9,"cannot %sconvert from \'%s\' to \'%s\'");
  }
  else {
    local_258 = local_148;
    local_268 = param_2;
    local_260 = pcVar2;
    D3DXShader__CParse__Error(self,param_1,0xbc9,"\'%s\': cannot %sconvert from \'%s\' to \'%s\'");
  }
  return;
}

// ==========================================================================
// D3DXShader__CParse__Eval
// Address: 1800dfc38   Size: 2115 bytes
// Mangled: ?Eval@CParse@D3DXShader@@IEAAJPEAVCNode@2@PEAU_D3DXVALUE@2@@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CParse__Eval(class D3DXShader__CNode * __ptr64,struct
   D3DXShader___D3DXVALUE * __ptr64) __ptr64 */

long __thiscall D3DXShader__CParse__Eval(CParse *self,CNode *param_1,_D3DXVALUE *param_2)

{
  undefined1 auVar1[16];
  uint uVar2;
  long lVar3;
  __uint64 _Var4;
  CParse *pCVar5;
  ulonglong uVar6;
  CD3DXNEW *pCVar7;
  CNode *pCVar8;
  ulonglong uVar9;
  uint uVar10;
  CNode *pCVar11;
  longlong lVar12;
  _D3DXVALUE *p_Var13;
  _D3DXVALUE *p_Var14;
  _D3DXVALUE *p_Var15;
  D3DXTOKEN *in_R9;
  D3DXTOKEN *pDVar16;
  char *pcVar17;
  int iVar18;
  uint uVar19;
  CNode *pCVar20;
  bool bVar21;
  bool bVar22;
  double dVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined8 local_res10;
  _D3DXVALUE *local_res20;
  _D3DXVALUE *local_88;
  
  if ((param_1 == (CNode *)0x0) || (*(int *)&param_1->field_0x8 != 0xd)) {
    return -0x7fffbffb;
  }
  uVar19 = *(int *)((longlong)&param_1[2].field_0x8 + 4) * *(int *)&param_1[2].field_0x8;
  uVar2 = EvalType(self,*(CNode **)param_1[2].pad_0x0,param_2);
  if (uVar19 != uVar2) {
    return -0x7fffbffb;
  }
  iVar18 = *(int *)param_1[3].pad_0x0;
  if (iVar18 == 2) {
    return -0x7fffbffb;
  }
  if (iVar18 == 3) {
    return -0x7fffbffb;
  }
  if (iVar18 == 0x14) {
    return -0x7fffbffb;
  }
  if (iVar18 == 0x15) {
    return -0x7fffbffb;
  }
  if (iVar18 == 0x19) {
    return -0x7fffbffb;
  }
  if (iVar18 == 0x1a) {
    lVar3 = EvalIntrinsic(self,param_1,param_2);
    return lVar3;
  }
  if (iVar18 == 0x1b) {
    return -0x7fffbffb;
  }
  pCVar8 = (CNode *)param_1[3].field_0x8;
  local_res10 = (double)((ulonglong)GhidraSub((void *)&(local_res10), 4, 4) << 0x20);
  local_88 = (_D3DXVALUE *)0x0;
  uVar2 = 0;
  local_res20 = (_D3DXVALUE *)0x0;
  pCVar11 = (CNode *)0x0;
  if ((pCVar8 == (CNode *)0x0) || (*(int *)&pCVar8->field_0x8 != 0xd)) {
LAB_1800dfd39:
    pCVar8 = *(CNode **)param_1[4].pad_0x0;
    pCVar20 = (CNode *)0x0;
    if ((pCVar8 != (CNode *)0x0) && (*(int *)&pCVar8->field_0x8 == 0xd)) {
      uVar10 = *(int *)((longlong)&pCVar8[2].field_0x8 + 4) * *(int *)&pCVar8[2].field_0x8;
      GhidraArrFill((void *)&(auVar1), ZEXT816(0x18) * ZEXT416(uVar10), 16);
      pCVar7 = GhidraSub((void *)&(auVar1), 8, 8);
      _Var4 = GhidraSub((void *)&(auVar1), 0, 8);
      local_res10 = (double)CONCAT44(GhidraSub((void *)&(local_res10), 4, 4),uVar10);
      if (pCVar7 != (CD3DXNEW *)0x0) {
        _Var4 = 0xffffffffffffffff;
      }
      local_res20 = operator_new(_Var4,pCVar7);
      pCVar20 = pCVar8;
      if (local_res20 == (_D3DXVALUE *)0x0) goto LAB_1800dfd77;
    }
    if (*(int *)&param_1[4].field_0x8 == 0) {
      if ((pCVar20 == (CNode *)0x0) || (lVar3 = D3DXShader__CParse__Eval(self,pCVar20,local_res20), -1 < lVar3)) {
        if (pCVar11 != (CNode *)0x0) {
          pCVar8 = pCVar11;
          p_Var13 = local_88;
          goto LAB_1800dfe00;
        }
        goto LAB_1800dfe13;
      }
    }
    else if ((pCVar11 == (CNode *)0x0) || (lVar3 = D3DXShader__CParse__Eval(self,pCVar11,local_88), -1 < lVar3)) {
      if (pCVar20 != (CNode *)0x0) {
        pCVar8 = pCVar20;
        p_Var13 = local_res20;
LAB_1800dfe00:
        lVar3 = D3DXShader__CParse__Eval(self,pCVar8,p_Var13);
        if (lVar3 < 0) goto LAB_1800dfd7c;
      }
LAB_1800dfe13:
      iVar18 = *(int *)param_1[3].pad_0x0;
      if ((iVar18 == 0) || (iVar18 == 1)) {
        pCVar5 = (CParse *)0x0;
        if (pCVar11 == (CNode *)0x0) {
          lVar12 = param_1[3].field_0x8;
          if (lVar12 == 0) {
LAB_1800e006c:
LAB_1800e0428:
            lVar3 = -0x7fffbffb;
            goto LAB_1800dfd80;
          }
          if (*(int *)(lVar12 + 8) == 0xe) {
            if (*(int *)(lVar12 + 0x20) == 6) goto LAB_1800e006c;
            lVar3 = Cast((CParse *)0x0,param_2,(_D3DXVALUE *)(lVar12 + 0x20),in_R9);
            if (lVar3 < 0) goto LAB_1800dfd80;
          }
          else {
            if (*(int *)(lVar12 + 8) != 1) goto LAB_1800e006c;
            for (; lVar12 != 0; lVar12 = *(longlong *)(lVar12 + 0x18)) {
              pCVar8 = *(CNode **)(lVar12 + 0x10);
              if (pCVar8 != (CNode *)0x0) {
                if (*(int *)&pCVar8->field_0x8 == 0xe) {
                  if (*(int *)pCVar8[2].pad_0x0 == 6) goto LAB_1800e006c;
                  lVar3 = Cast(pCVar5,param_2,(_D3DXVALUE *)(pCVar8 + 2),in_R9);
                  if (lVar3 < 0) goto LAB_1800dfd7c;
                  param_2 = param_2 + 0x18;
                }
                else if (*(int *)&pCVar8->field_0x8 == 0xd) {
                  lVar3 = D3DXShader__CParse__Eval(self,pCVar8,param_2);
                  if (lVar3 < 0) goto LAB_1800dfd7c;
                  uVar6 = (ulonglong)
                          (uint)(*(int *)(*(longlong *)(lVar12 + 0x10) + 0x2c) *
                                *(int *)(*(longlong *)(lVar12 + 0x10) + 0x28));
                  pCVar5 = (CParse *)(uVar6 * 3);
                  param_2 = param_2 + uVar6 * 0x18;
                }
              }
            }
          }
        }
        else if (uVar2 == 1) {
          for (uVar6 = 0; (uint)uVar6 < uVar19; uVar6 = (ulonglong)((int)uVar6 + 1)) {
            lVar3 = Cast((CParse *)(uVar6 * 3),param_2 + uVar6 * 0x18,local_88,in_R9);
            if (lVar3 < 0) goto LAB_1800dfd7c;
          }
        }
        else if (((uVar19 == uVar2) ||
                 (*(uint *)&pCVar11[2].field_0x8 < *(uint *)&param_1[2].field_0x8)) ||
                (*(uint *)((longlong)&pCVar11[2].field_0x8 + 4) <
                 *(uint *)((longlong)&param_1[2].field_0x8 + 4))) {
          for (uVar6 = 0; (uint)uVar6 < uVar19; uVar6 = (ulonglong)((int)uVar6 + 1)) {
            lVar3 = Cast((CParse *)(uVar6 * 3),param_2 + uVar6 * 0x18,local_88 + uVar6 * 0x18,in_R9)
            ;
            if (lVar3 < 0) goto LAB_1800dfd7c;
          }
        }
        else {
          uVar6 = 0;
          while ((uint)uVar6 < *(uint *)&param_1[2].field_0x8) {
            uVar2 = 0;
            while( true ) {
              uVar19 = *(uint *)((longlong)&param_1[2].field_0x8 + 4);
              iVar18 = (int)uVar6;
              if (uVar19 <= uVar2) break;
              uVar9 = (ulonglong)(uVar19 * iVar18 + uVar2);
              lVar3 = Cast((CParse *)(uVar9 * 3),param_2 + uVar9 * 0x18,
                           local_88 +
                           (ulonglong)
                           (iVar18 * *(int *)((longlong)&pCVar11[2].field_0x8 + 4) + uVar2) * 0x18,
                           in_R9);
              if (lVar3 < 0) goto LAB_1800dfd7c;
              uVar2 = uVar2 + 1;
            }
            uVar6 = (ulonglong)(iVar18 + 1);
          }
        }
      }
      else if (iVar18 == 0x16) {
        local_res10 = (double)((ulonglong)GhidraSub((void *)&(local_res10), 4, 4) << 0x20);
        lVar3 = CastToUint((CParse *)0x0,(uint *)&local_res10,local_res20,in_R9);
        if (lVar3 < 0) goto LAB_1800dfd80;
        uVar6 = (ulonglong)((uint)local_res10 * uVar19);
        if (uVar2 <= (uint)local_res10 * uVar19) {
          D3DXShader__CParse__Error(self,(D3DXTOKEN *)(param_1 + 5),0xbd6,"array index out of bounds");
          goto LAB_1800e0428;
        }
        for (uVar9 = 0; (uint)uVar9 < uVar19; uVar9 = (ulonglong)((int)uVar9 + 1)) {
          lVar3 = Cast((CParse *)(uVar9 * 3),param_2 + uVar9 * 0x18,
                       local_88 + (ulonglong)((int)uVar6 + (uint)uVar9) * 0x18,in_R9);
          if (lVar3 < 0) goto LAB_1800dfd80;
        }
      }
      else if (iVar18 == 0x17) {
        lVar12 = *(longlong *)param_1[4].pad_0x0;
        if (*(int *)(lVar12 + 8) == 0xe) {
          local_res10 = (double)((ulonglong)GhidraSub((void *)&(local_res10), 4, 4) << 0x20);
          lVar3 = CastToUint((CParse *)0x0,(uint *)&local_res10,(_D3DXVALUE *)(lVar12 + 0x20),in_R9)
          ;
          if (lVar3 < 0) goto LAB_1800dfd7c;
          uVar9 = (ulonglong)local_res10 & 0xffffffff;
          for (uVar6 = 0; (uint)uVar6 < uVar19; uVar6 = (ulonglong)((int)uVar6 + 1)) {
            lVar3 = Cast((CParse *)(uVar6 * 3),param_2 + uVar6 * 0x18,
                         local_88 + (ulonglong)((uint)uVar6 + (int)uVar9) * 0x18,in_R9);
            if (lVar3 < 0) goto LAB_1800dfd7c;
          }
        }
        else {
          if (*(int *)(lVar12 + 8) != 1) goto LAB_1800e006c;
          pCVar5 = (CParse *)0x0;
          for (uVar6 = 0; (uint)uVar6 < uVar19; uVar6 = (ulonglong)((int)uVar6 + 1)) {
            local_res10 = (double)((ulonglong)local_res10 & 0xffffffff00000000);
            lVar3 = CastToUint(pCVar5,(uint *)&local_res10,
                               (_D3DXVALUE *)(*(longlong *)(lVar12 + 0x10) + 0x20),in_R9);
            if (lVar3 < 0) goto LAB_1800dfd7c;
            pCVar5 = (CParse *)(uVar6 * 3);
            lVar3 = Cast(pCVar5,param_2 + uVar6 * 0x18,
                         local_88 + ((ulonglong)local_res10 & 0xffffffff) * 0x18,in_R9);
            if (lVar3 < 0) goto LAB_1800dfd7c;
            lVar12 = *(longlong *)(lVar12 + 0x18);
          }
        }
      }
      else {
        if (iVar18 != 0x18) {
          p_Var13 = local_88;
          for (pDVar16 = (D3DXTOKEN *)0x0; (uint)pDVar16 < uVar2;
              pDVar16 = (D3DXTOKEN *)(ulonglong)((int)pDVar16 + 1)) {
            p_Var14 = p_Var13 + (longlong)pDVar16 * 0x18;
            lVar3 = CastToFloat((CParse *)((longlong)pDVar16 * 3),(double *)(p_Var14 + 8),p_Var14,
                                pDVar16);
            if (lVar3 < 0) goto LAB_1800dfd7c;
            *(undefined4 *)p_Var14 = 3;
          }
          p_Var14 = local_res20;
          for (pcVar17 = (char *)0x0; (uint)pcVar17 < (uint)local_res10;
              pcVar17 = (char *)(ulonglong)((int)pcVar17 + 1)) {
            p_Var15 = p_Var14 + (longlong)pcVar17 * 0x18;
            lVar3 = CastToFloat((CParse *)((longlong)pcVar17 * 3),(double *)(p_Var15 + 8),p_Var15,
                                (D3DXTOKEN *)pcVar17);
            if (lVar3 < 0) {
              local_res20 = p_Var14;
              goto LAB_1800dfd80;
            }
            *(undefined4 *)p_Var15 = 3;
          }
          if (((pCVar11 == (CNode *)0x0) || (uVar2 == uVar19)) &&
             ((pCVar20 == (CNode *)0x0 || ((uint)local_res10 == uVar19)))) {
            uVar6 = 0;
LAB_1800dfedc:
            if (uVar19 <= (uint)uVar6) goto LAB_1800e0075;
            if (p_Var13 == (_D3DXVALUE *)0x0) {
              uVar24 = 0;
              uVar25 = 0;
            }
            else {
              uVar24 = (undefined4)*(undefined8 *)(p_Var13 + uVar6 * 0x18 + 8);
              uVar25 = (undefined4)((ulonglong)*(undefined8 *)(p_Var13 + uVar6 * 0x18 + 8) >> 0x20);
            }
            dVar23 = (double)CONCAT44(uVar25,uVar24);
            if (p_Var14 == (_D3DXVALUE *)0x0) {
              uVar26 = 0;
              uVar27 = 0;
            }
            else {
              uVar26 = (undefined4)*(undefined8 *)(p_Var14 + uVar6 * 0x18 + 8);
              uVar27 = (undefined4)((ulonglong)*(undefined8 *)(p_Var14 + uVar6 * 0x18 + 8) >> 0x20);
            }
            iVar18 = *(int *)param_1[3].pad_0x0;
            if (iVar18 < 0xd) {
              if (iVar18 == 0xc) {
                bVar22 = (double)CONCAT44(uVar27,uVar26) == (double)CONCAT44(uVar25,uVar24);
                bVar21 = (double)CONCAT44(uVar27,uVar26) < (double)CONCAT44(uVar25,uVar24);
LAB_1800e005d:
                if (!bVar21 && !bVar22) goto LAB_1800e0063;
              }
              else {
                if (iVar18 != 4) {
                  if (iVar18 == 5) {
                    dVar23 = -(double)CONCAT44(uVar25,uVar24);
                  }
                  else {
                    if (iVar18 == 6) goto LAB_1800dffdd;
                    if (iVar18 == 7) {
                      dVar23 = (double)CONCAT44(uVar25,uVar24) * (double)CONCAT44(uVar27,uVar26);
                    }
                    else if (iVar18 == 8) {
                      if ((double)CONCAT44(uVar27,uVar26) == 0.0) {
                        pcVar17 = "division by zero";
                        D3DXShader__CParse__Error(self,(D3DXTOKEN *)(param_1 + 5),0xbd9,"division by zero");
                      }
                      dVar23 = (double)CONCAT44(uVar25,uVar24) / (double)CONCAT44(uVar27,uVar26);
                    }
                    else if (iVar18 == 9) {
                      if ((double)CONCAT44(uVar27,uVar26) == 0.0) {
                        pcVar17 = "division by zero";
                        D3DXShader__CParse__Error(self,(D3DXTOKEN *)(param_1 + 5),0xbd9,"division by zero");
                      }
                      dVar23 = (double)fmod(CONCAT44(uVar25,uVar24),uVar26);
                    }
                    else if (iVar18 == 10) {
                      dVar23 = (double)CONCAT44(uVar25,uVar24) + (double)CONCAT44(uVar27,uVar26);
                    }
                    else {
                      if (iVar18 != 0xb) goto LAB_1800e006c;
                      dVar23 = (double)CONCAT44(uVar25,uVar24) - (double)CONCAT44(uVar27,uVar26);
                    }
                  }
                  goto LAB_1800dffdd;
                }
                bVar22 = __builtin_isnan((double)CONCAT44(uVar25,uVar24));
                bVar21 = (double)CONCAT44(uVar25,uVar24) == 0.0;
LAB_1800dffd1:
                if ((!bVar22) && (bVar21)) goto LAB_1800e0063;
              }
LAB_1800dffd9:
              dVar23 = 0.0;
            }
            else {
              if (iVar18 == 0xd) {
                bVar22 = (double)CONCAT44(uVar25,uVar24) == (double)CONCAT44(uVar27,uVar26);
                bVar21 = (double)CONCAT44(uVar25,uVar24) < (double)CONCAT44(uVar27,uVar26);
                goto LAB_1800e005d;
              }
              if (iVar18 == 0xe) {
                bVar22 = (double)CONCAT44(uVar27,uVar26) < (double)CONCAT44(uVar25,uVar24);
              }
              else {
                if (iVar18 != 0xf) {
                  if (iVar18 == 0x10) {
                    bVar22 = __builtin_isnan((double)CONCAT44(uVar25,uVar24)) ||
                             __builtin_isnan((double)CONCAT44(uVar27,uVar26));
                    bVar21 = (double)CONCAT44(uVar25,uVar24) == (double)CONCAT44(uVar27,uVar26);
                    goto LAB_1800dffd1;
                  }
                  if (iVar18 == 0x11) {
                    bVar22 = __builtin_isnan((double)CONCAT44(uVar25,uVar24)) ||
                             __builtin_isnan((double)CONCAT44(uVar27,uVar26));
                    bVar21 = (double)CONCAT44(uVar25,uVar24) == (double)CONCAT44(uVar27,uVar26);
                  }
                  else {
                    if (iVar18 == 0x12) {
                      if ((double)CONCAT44(uVar25,uVar24) == 0.0) goto LAB_1800dffd9;
                    }
                    else {
                      if (iVar18 != 0x13) goto LAB_1800e006c;
                      if ((double)CONCAT44(uVar25,uVar24) != 0.0) goto LAB_1800e0063;
                    }
                    bVar22 = __builtin_isnan((double)CONCAT44(uVar27,uVar26));
                    bVar21 = (double)CONCAT44(uVar27,uVar26) == 0.0;
                  }
                  if ((bVar22) || (!bVar21)) goto LAB_1800e0063;
                  goto LAB_1800dffd9;
                }
                bVar22 = (double)CONCAT44(uVar25,uVar24) < (double)CONCAT44(uVar27,uVar26);
              }
              if (bVar22) goto LAB_1800dffd9;
LAB_1800e0063:
              dVar23 = 1.0;
            }
LAB_1800dffdd:
            *(double *)(param_2 + uVar6 * 0x18 + 8) = dVar23;
            uVar6 = (ulonglong)((uint)uVar6 + 1);
            p_Var13 = local_88;
            p_Var14 = local_res20;
            goto LAB_1800dfedc;
          }
          local_res20 = p_Var14;
          goto LAB_1800e0428;
        }
        uVar24 = 0;
        uVar25 = 0;
        pCVar5 = (CParse *)&DAT_00000001;
        uVar6 = 0;
        while ((uint)uVar6 < uVar2) {
          pDVar16 = (D3DXTOKEN *)(uVar6 * 3);
          local_res10 = (double)CONCAT44(uVar25,uVar24);
          lVar3 = CastToFloat(pCVar5,(double *)&local_res10,local_88 + uVar6 * 0x18,pDVar16);
          iVar18 = (int)uVar6;
          if (lVar3 < 0) goto LAB_1800dfd80;
          if (local_res10 == (double)CONCAT44(uVar25,uVar24)) {
            lVar12 = (ulonglong)(iVar18 + uVar19) * 0x18;
          }
          else {
            lVar12 = (longlong)pDVar16 * 8;
          }
          lVar3 = Cast(pCVar5,param_2 + (longlong)pDVar16 * 8,local_res20 + lVar12,pDVar16);
          if (lVar3 < 0) goto LAB_1800dfd80;
          uVar6 = (ulonglong)(iVar18 + 1);
        }
      }
LAB_1800e041e:
      lVar3 = 0;
      goto LAB_1800dfd80;
    }
  }
  else {
    uVar2 = *(int *)((longlong)&pCVar8[2].field_0x8 + 4) * *(int *)&pCVar8[2].field_0x8;
    pCVar7 = SUB168(ZEXT816(0x18) * ZEXT416(uVar2),8);
    _Var4 = SUB168(ZEXT816(0x18) * ZEXT416(uVar2),0);
    if (pCVar7 != (CD3DXNEW *)0x0) {
      _Var4 = 0xffffffffffffffff;
    }
    local_88 = operator_new(_Var4,pCVar7);
    if (local_88 != (_D3DXVALUE *)0x0) {
      pCVar11 = pCVar8;
      goto LAB_1800dfd39;
    }
LAB_1800dfd77:
    lVar3 = -0x7ff8fff2;
  }
LAB_1800dfd7c:
LAB_1800dfd80:
  BasePrivate__Delete(local_res20);
  BasePrivate__Delete(local_88);
  return lVar3;
LAB_1800e0075:
  for (uVar6 = 0; (uint)uVar6 < uVar19; uVar6 = (ulonglong)((int)uVar6 + 1)) {
    lVar3 = CastToValue((CParse *)(uVar6 * 3),param_2 + uVar6 * 0x18,
                        *(double *)(param_2 + uVar6 * 0x18 + 8),(D3DXTOKEN *)pcVar17);
    if (lVar3 < 0) goto LAB_1800dfd7c;
  }
  goto LAB_1800e041e;
}

// ==========================================================================
// D3DXShader__CParse__Eval
// Address: 1800e0484   Size: 558 bytes
// Mangled: ?Eval@CParse@D3DXShader@@IEAAPEAVCNode@2@PEAV32@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__Eval(class
   D3DXShader__CNode * __ptr64) __ptr64 */

CNode * __thiscall D3DXShader__CParse__Eval(CParse *self,CNode *param_1)

{
  undefined1 auVar1[16];
  undefined8 uVar2;
  CAlloc *this_00;
  long lVar3;
  __uint64 _Var4;
  _D3DXVALUE *p_Var5;
  CNodeExpression *this_01;
  longlong lVar6;
  uchar *puVar7;
  CNode *pCVar8;
  CD3DXNEW *pCVar9;
  CNode *pCVar10;
  CNode *in_R9;
  uint uVar11;
  longlong *plVar12;
  ulonglong uVar13;
  CNode *in_stack_ffffffffffffffb8;
  
  if (param_1 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  if (*(int *)&param_1->field_0x8 != 0xd) {
    return (CNode *)0x0;
  }
  uVar11 = *(int *)((longlong)&param_1[2].field_0x8 + 4) * *(int *)&param_1[2].field_0x8;
  GhidraArrFill((void *)&(auVar1), ZEXT816(0x18) * ZEXT416(uVar11), 16);
  pCVar9 = GhidraSub((void *)&(auVar1), 8, 8);
  _Var4 = GhidraSub((void *)&(auVar1), 0, 8);
  if (pCVar9 != (CD3DXNEW *)0x0) {
    _Var4 = 0xffffffffffffffff;
  }
  p_Var5 = operator_new(_Var4,pCVar9);
  if ((p_Var5 != (_D3DXVALUE *)0x0) && (lVar3 = D3DXShader__CParse__Eval(self,param_1,p_Var5), -1 < lVar3)) {
    pCVar10 = (CNode *)0x80;
    this_01 = (CNodeExpression *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x80,0x10);
    if ((this_01 != (CNodeExpression *)0x0) &&
       (pCVar10 = (CNode *)CNodeExpression__CNodeExpression
                                     (this_01,pCVar10,0,in_R9,in_stack_ffffffffffffffb8,1,
                                      (D3DXTOKEN *)(param_1 + 5)), pCVar10 != (CNode *)0x0)) {
      if (*(longlong **)param_1[2].pad_0x0 != (longlong *)0x0) {
        lVar6 = (**(code **)(**(longlong **)param_1[2].pad_0x0 + 8))(*(void **)(param_1[2].pad_0x0));
        *(longlong *)pCVar10[2].pad_0x0 = lVar6;
        if (lVar6 == 0) goto LAB_1800e0664;
      }
      plVar12 = &pCVar10[3].field_0x8;
      uVar13 = 0;
      while( true ) {
        if (uVar11 <= (uint)uVar13) {
          ComputeExprSize(self,pCVar10);
          BasePrivate__Delete(p_Var5);
          return pCVar10;
        }
        puVar7 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
        if (puVar7 == (uchar *)0x0) break;
        puVar7[0x10] = '\0';
        puVar7[0x11] = '\0';
        puVar7[0x12] = '\0';
        puVar7[0x13] = '\0';
        puVar7[0x14] = '\0';
        puVar7[0x15] = '\0';
        puVar7[0x16] = '\0';
        puVar7[0x17] = '\0';
        puVar7[0x18] = '\0';
        puVar7[0x19] = '\0';
        puVar7[0x1a] = '\0';
        puVar7[0x1b] = '\0';
        puVar7[0x1c] = '\0';
        puVar7[0x1d] = '\0';
        puVar7[0x1e] = '\0';
        puVar7[0x1f] = '\0';
        *(undefined ***)puVar7 = &CNodeList___vftable_;
        *(char **)(puVar7 + 0x20) = "Value";
        this_00 = CNode__s_pAlloc;
        puVar7[8] = '\x01';
        puVar7[9] = '\0';
        puVar7[10] = '\0';
        puVar7[0xb] = '\0';
        *plVar12 = (longlong)puVar7;
        puVar7 = D3DXCore__CAlloc__Alloc(this_00,0x68,0x10);
        if (puVar7 == (uchar *)0x0) {
          puVar7 = (uchar *)0x0;
        }
        else {
          puVar7[0x10] = '\0';
          puVar7[0x11] = '\0';
          puVar7[0x12] = '\0';
          puVar7[0x13] = '\0';
          puVar7[0x14] = '\0';
          puVar7[0x15] = '\0';
          puVar7[0x16] = '\0';
          puVar7[0x17] = '\0';
          puVar7[0x18] = '\0';
          puVar7[0x19] = '\0';
          puVar7[0x1a] = '\0';
          puVar7[0x1b] = '\0';
          puVar7[0x1c] = '\0';
          puVar7[0x1d] = '\0';
          puVar7[0x1e] = '\0';
          puVar7[0x1f] = '\0';
          puVar7[8] = '\x0e';
          puVar7[9] = '\0';
          puVar7[10] = '\0';
          puVar7[0xb] = '\0';
          *(undefined ***)puVar7 = &CNodeValue___vftable_;
          uVar2 = *(undefined8 *)(p_Var5 + uVar13 * 0x18 + 8);
          *(undefined8 *)(puVar7 + 0x20) = *(undefined8 *)(p_Var5 + uVar13 * 0x18);
          *(undefined8 *)(puVar7 + 0x28) = uVar2;
          *(undefined8 *)(puVar7 + 0x30) = *(undefined8 *)(p_Var5 + uVar13 * 0x18 + 0x10);
          uVar2 = param_1[5].field_0x8;
          *(undefined8 *)(puVar7 + 0x38) = *(undefined8 *)param_1[5].pad_0x0;
          *(undefined8 *)(puVar7 + 0x40) = uVar2;
          uVar2 = param_1[6].field_0x8;
          *(undefined8 *)(puVar7 + 0x48) = *(undefined8 *)param_1[6].pad_0x0;
          *(undefined8 *)(puVar7 + 0x50) = uVar2;
          uVar2 = param_1[7].field_0x8;
          *(undefined8 *)(puVar7 + 0x58) = *(undefined8 *)param_1[7].pad_0x0;
          *(undefined8 *)(puVar7 + 0x60) = uVar2;
          if ((*(int *)(puVar7 + 0x20) == 4) && (*(CNode **)(puVar7 + 0x28) != (CNode *)0x0)) {
            pCVar8 = CNode__Copy(*(CNode **)(puVar7 + 0x28));
            *(CNode **)(puVar7 + 0x28) = pCVar8;
          }
        }
        *(uchar **)(*plVar12 + 0x10) = puVar7;
        if (puVar7 == (uchar *)0x0) goto LAB_1800e0664;
        plVar12 = (longlong *)(*plVar12 + 0x18);
        uVar13 = (ulonglong)((uint)uVar13 + 1);
      }
      *plVar12 = 0;
    }
  }
LAB_1800e0664:
  BasePrivate__Delete(p_Var5);
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader__CParse__EvalIntrinsic
// Address: 1800e06bc   Size: 6457 bytes
// Mangled: ?EvalIntrinsic@CParse@D3DXShader@@IEAAJPEAVCNode@2@PEAU_D3DXVALUE@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CParse__EvalIntrinsic(class D3DXShader__CNode *
   __ptr64,struct D3DXShader___D3DXVALUE * __ptr64) __ptr64 */

long __thiscall D3DXShader__CParse__EvalIntrinsic(CParse *self,CNode *param_1,_D3DXVALUE *param_2)

{
  _D3DXVALUE *p_Var1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  uint uVar6;
  CNode *pCVar7;
  undefined1 auVar8[16];
  undefined8 uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  __uint64 _Var18;
  double *pdVar19;
  _D3DXVALUE *p_Var20;
  undefined8 *puVar21;
  CD3DXNEW *pCVar22;
  _D3DXVALUE *p_Var23;
  longlong lVar24;
  uint uVar25;
  longlong *plVar26;
  char *in_R9;
  uint uVar27;
  uint uVar28;
  ulonglong uVar29;
  longlong lVar30;
  undefined4 uVar31;
  uint uVar32;
  undefined4 uVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  undefined1 auStack_138[32];
  uint local_118;
  _D3DXVALUE *local_110;
  _D3DXVALUE *local_108;
  ulonglong local_100;
  longlong local_f8;
  longlong local_f0;
  _D3DXVALUE *p_Stack_e8;
  _D3DXVALUE *local_e0;
  undefined8 uStack_d8;
  _D3DXVALUE *local_d0;
  longlong lStack_c8;
  ulonglong local_b0;
  
  local_b0 = __security_cookie ^ (ulonglong)auStack_138;
  if (param_1 == (CNode *)0x0) {
    return -(uint)(param_2 != (_D3DXVALUE *)0x0) & 0x80004005;
  }
  if ((*(int *)&param_1->field_0x8 != 0xd) ||
     (uVar25 = *(int *)((longlong)&param_1[2].field_0x8 + 4) * *(int *)&param_1[2].field_0x8,
     *(int *)param_1[3].pad_0x0 != 0x1a)) {
    return -0x7fffbffb;
  }
  local_f8 = *(longlong *)param_1[4].pad_0x0;
  uVar29 = 0;
  local_d0 = (_D3DXVALUE *)0x0;
  lStack_c8 = 0;
  lVar24 = *(longlong *)(local_f8 + 0x10);
  local_f0 = 0;
  p_Stack_e8 = (_D3DXVALUE *)0x0;
  local_e0 = (_D3DXVALUE *)0x0;
  uStack_d8 = 0;
  local_110 = param_2;
  for (; p_Var23 = p_Stack_e8, lVar30 = local_f0, local_118 = (uint)uVar29, lVar24 != 0;
      lVar24 = *(longlong *)(lVar24 + 0x18)) {
    pCVar7 = *(CNode **)(lVar24 + 0x10);
    if ((pCVar7 != (CNode *)0x0) && (*(int *)&pCVar7->field_0x8 == 0xd)) {
      if (3 < local_118) goto LAB_1800e1f51;
      local_100 = CONCAT44(0,*(int *)((longlong)&pCVar7[2].field_0x8 + 4) *
                             *(int *)&pCVar7[2].field_0x8);
      (&local_d0)[uVar29] = (_D3DXVALUE *)pCVar7;
      GhidraSub((void *)&(auVar8), 8, 8) = 0;
      GhidraSub((void *)&(auVar8), 0, 8) = local_100;
      pCVar22 = SUB168(ZEXT816(0x18) * auVar8,8);
      _Var18 = SUB168(ZEXT816(0x18) * auVar8,0);
      if (pCVar22 != (CD3DXNEW *)0x0) {
        _Var18 = 0xffffffffffffffff;
      }
      local_108 = operator_new(_Var18,pCVar22);
      (&local_f0)[uVar29] = (longlong)local_108;
      if (local_108 == (_D3DXVALUE *)0x0) {
        lVar13 = -0x7ff8fff2;
        goto LAB_1800e1f7f;
      }
      lVar13 = D3DXShader__CParse__Eval(self,pCVar7,local_108);
      if (lVar13 < 0) goto LAB_1800e1f7f;
      p_Var23 = local_108;
      uVar29 = local_100;
      for (in_R9 = (char *)0x0; (uint)in_R9 < (uint)uVar29;
          in_R9 = (char *)(ulonglong)((int)in_R9 + 1)) {
        p_Var20 = p_Var23 + (longlong)in_R9 * 0x18;
        lVar13 = CastToFloat((CParse *)((longlong)in_R9 * 3),(double *)(p_Var20 + 8),p_Var20,
                             (D3DXTOKEN *)in_R9);
        if (lVar13 < 0) goto LAB_1800e1f7f;
        *(undefined4 *)p_Var20 = 3;
      }
      uVar29 = (ulonglong)local_118;
    }
    uVar29 = (ulonglong)((int)uVar29 + 1);
  }
  iVar14 = *(int *)(*(longlong *)(param_1[3].field_0x8 + 0x10) + 0x28);
  if (iVar14 < 0x23) {
    if (iVar14 == 0x22) {
      p_Var23 = param_2 + 0x20;
      *(undefined8 *)(param_2 + 8) = 0x3ff0000000000000;
      lVar24 = 2;
      do {
        *(undefined8 *)p_Var23 = 0;
        p_Var23 = p_Var23 + 0x18;
        lVar24 = lVar24 + -1;
      } while (lVar24 != 0);
      *(undefined8 *)(param_2 + 0x50) = 0x3ff0000000000000;
      if ((0.0 < *(double *)(local_f0 + 8)) &&
         (*(double *)(param_2 + 0x20) = *(double *)(local_f0 + 8), 0.0 < *(double *)(p_Stack_e8 + 8)
         )) {
        uVar9 = _o_pow(0,(int)*(undefined8 *)(local_e0 + 8));
        *(undefined8 *)(param_2 + 0x38) = uVar9;
      }
    }
    else if (iVar14 < 0x12) {
      if (iVar14 == 0x11) {
        uVar31 = 0;
        dVar35 = 0.0;
        if (uVar25 != 0) {
          p_Var23 = p_Stack_e8 + 8;
          uVar29 = (ulonglong)uVar25;
          do {
            p_Var20 = p_Var23 + (local_f0 - (longlong)p_Stack_e8);
            dVar37 = *(double *)p_Var23;
            p_Var23 = p_Var23 + 0x18;
            dVar35 = dVar35 + (*(double *)p_Var20 - dVar37) * (*(double *)p_Var20 - dVar37);
            uVar31 = SUB84(dVar35,0);
            uVar29 = uVar29 - 1;
          } while (uVar29 != 0);
        }
LAB_1800e0f7d:
        uVar9 = _o_sqrt(uVar31);
        *(undefined8 *)(param_2 + 8) = uVar9;
      }
      else if (iVar14 < 9) {
        if (iVar14 == 8) {
          if (uVar25 != 0) {
            lVar24 = 0;
            p_Var23 = p_Stack_e8 + 8;
            pdVar19 = (double *)(local_f0 + 8);
            uVar29 = (ulonglong)uVar25;
            do {
              dVar35 = *pdVar19;
              dVar37 = *(double *)p_Var23;
              uVar31 = SUB84(dVar37,0);
              uVar33 = (int)((ulonglong)dVar37 >> 0x20);
              if (dVar37 <= dVar35) {
                dVar37 = *(double *)(local_e0 + lVar24 + 8);
                uVar31 = SUB84(dVar37,0);
                uVar33 = (int)((ulonglong)dVar37 >> 0x20);
                if (dVar35 <= dVar37) {
                  uVar31 = SUB84(dVar35,0);
                  uVar33 = (int)((ulonglong)dVar35 >> 0x20);
                }
              }
              *(ulonglong *)(param_2 + lVar24 + 8) = CONCAT44(uVar33,uVar31);
              pdVar19 = pdVar19 + 3;
              lVar24 = lVar24 + 0x18;
              p_Var23 = p_Var23 + 0x18;
              uVar29 = uVar29 - 1;
              in_R9 = (char *)local_e0;
            } while (uVar29 != 0);
          }
        }
        else if (iVar14 == 0) {
          if (uVar25 != 0) {
            p_Var23 = param_2 + 8;
            uVar29 = (ulonglong)uVar25;
            do {
              *(ulonglong *)p_Var23 =
                   *(ulonglong *)(p_Var23 + (local_f0 - (longlong)param_2)) & 0x7fffffffffffffff;
              p_Var23 = p_Var23 + 0x18;
              uVar29 = uVar29 - 1;
            } while (uVar29 != 0);
          }
        }
        else if (iVar14 == 1) {
          if (uVar25 != 0) {
            lVar24 = (longlong)param_2 - local_f0;
            uVar29 = (ulonglong)uVar25;
            pdVar19 = (double *)(local_f0 + 8);
            do {
              if ((*pdVar19 < -1.0) || (1.0 < *pdVar19)) {
                in_R9 = "indefinite acos";
                D3DXShader__CParse__Error(self,(D3DXTOKEN *)(param_1 + 5),0xbfe,"indefinite acos");
              }
              uVar9 = acos(SUB84(*pdVar19,0));
              *(undefined8 *)((longlong)pdVar19 + lVar24) = uVar9;
              pdVar19 = pdVar19 + 3;
              uVar29 = uVar29 - 1;
            } while (uVar29 != 0);
          }
        }
        else if (iVar14 == 2) {
          *(undefined8 *)(param_2 + 8) = 0x3ff0000000000000;
          for (uVar29 = 0; (uint)uVar29 < uVar25; uVar29 = (ulonglong)((uint)uVar29 + 1)) {
            if (*(double *)(local_f0 + 8 + uVar29 * 0x18) == 0.0) {
              *(undefined8 *)(param_2 + 8) = 0;
              break;
            }
          }
        }
        else if (iVar14 == 3) {
          *(undefined8 *)(param_2 + 8) = 0;
          for (uVar29 = 0; (uint)uVar29 < uVar25; uVar29 = (ulonglong)((uint)uVar29 + 1)) {
            if (*(double *)(local_f0 + 8 + uVar29 * 0x18) != 0.0) {
              *(undefined8 *)(param_2 + 8) = 0x3ff0000000000000;
              break;
            }
          }
        }
        else if (iVar14 == 4) {
          if (uVar25 != 0) {
            lVar24 = (longlong)param_2 - local_f0;
            uVar29 = (ulonglong)uVar25;
            pdVar19 = (double *)(local_f0 + 8);
            do {
              if ((*pdVar19 < -1.0) || (1.0 < *pdVar19)) {
                in_R9 = "indefinite asin";
                D3DXShader__CParse__Error(self,(D3DXTOKEN *)(param_1 + 5),0xbff,"indefinite asin");
              }
              uVar9 = asin(SUB84(*pdVar19,0));
              *(undefined8 *)(lVar24 + (longlong)pdVar19) = uVar9;
              pdVar19 = pdVar19 + 3;
              uVar29 = uVar29 - 1;
            } while (uVar29 != 0);
          }
        }
        else if (iVar14 == 5) {
          if (uVar25 != 0) {
            p_Var23 = param_2 + 8;
            lVar24 = local_f0 - (longlong)param_2;
            uVar29 = (ulonglong)uVar25;
            do {
              uVar9 = _o_atan((int)*(undefined8 *)(p_Var23 + lVar24));
              *(undefined8 *)p_Var23 = uVar9;
              p_Var23 = p_Var23 + 0x18;
              uVar29 = uVar29 - 1;
            } while (uVar29 != 0);
          }
        }
        else if (iVar14 == 6) {
          if (uVar25 != 0) {
            lVar24 = local_f0 - (longlong)p_Stack_e8;
            uVar29 = (ulonglong)uVar25;
            lVar30 = (longlong)param_2 - (longlong)p_Stack_e8;
            p_Var23 = p_Stack_e8 + 8;
            do {
              uVar9 = atan2((int)*(undefined8 *)(p_Var23 + lVar24),(int)*(undefined8 *)p_Var23);
              *(undefined8 *)(p_Var23 + lVar30) = uVar9;
              p_Var23 = p_Var23 + 0x18;
              uVar29 = uVar29 - 1;
            } while (uVar29 != 0);
          }
        }
        else {
          if (iVar14 != 7) goto LAB_1800e1f51;
          if (uVar25 != 0) {
            p_Var23 = param_2 + 8;
            lVar24 = local_f0 - (longlong)param_2;
            uVar29 = (ulonglong)uVar25;
            do {
              uVar9 = ceil((int)*(undefined8 *)(p_Var23 + lVar24));
              *(undefined8 *)p_Var23 = uVar9;
              p_Var23 = p_Var23 + 0x18;
              uVar29 = uVar29 - 1;
            } while (uVar29 != 0);
          }
        }
      }
      else if (iVar14 == 10) {
        if (uVar25 != 0) {
          p_Var23 = param_2 + 8;
          lVar24 = local_f0 - (longlong)param_2;
          uVar29 = (ulonglong)uVar25;
          do {
            uVar9 = _o_cos((int)*(undefined8 *)(p_Var23 + lVar24));
            *(undefined8 *)p_Var23 = uVar9;
            p_Var23 = p_Var23 + 0x18;
            uVar29 = uVar29 - 1;
          } while (uVar29 != 0);
        }
      }
      else if (iVar14 == 0xb) {
        if (uVar25 != 0) {
          p_Var23 = param_2 + 8;
          lVar24 = local_f0 - (longlong)param_2;
          uVar29 = (ulonglong)uVar25;
          do {
            uVar9 = _o_cosh((int)*(undefined8 *)(p_Var23 + lVar24));
            *(undefined8 *)p_Var23 = uVar9;
            p_Var23 = p_Var23 + 0x18;
            uVar29 = uVar29 - 1;
          } while (uVar29 != 0);
        }
      }
      else if (iVar14 == 0xc) {
        *(double *)(param_2 + 8) =
             *(double *)(p_Stack_e8 + 0x38) * *(double *)(local_f0 + 0x20) -
             *(double *)(local_f0 + 0x38) * *(double *)(p_Stack_e8 + 0x20);
        *(double *)(param_2 + 0x20) =
             *(double *)(p_Stack_e8 + 8) * *(double *)(local_f0 + 0x38) -
             *(double *)(p_Stack_e8 + 0x38) * *(double *)(local_f0 + 8);
        *(double *)(param_2 + 0x38) =
             *(double *)(local_f0 + 8) * *(double *)(p_Stack_e8 + 0x20) -
             *(double *)(p_Stack_e8 + 8) * *(double *)(local_f0 + 0x20);
      }
      else if (iVar14 == 0xd) {
        if (uVar25 != 0) {
          p_Var23 = param_2 + 8;
          uVar29 = (ulonglong)uVar25;
          do {
            *(undefined8 *)p_Var23 = 0;
            p_Var23 = p_Var23 + 0x18;
            uVar29 = uVar29 - 1;
          } while (uVar29 != 0);
        }
      }
      else if (iVar14 == 0xe) {
        if (uVar25 != 0) {
          p_Var23 = param_2 + 8;
          uVar29 = (ulonglong)uVar25;
          do {
            *(undefined8 *)p_Var23 = 0;
            p_Var23 = p_Var23 + 0x18;
            uVar29 = uVar29 - 1;
          } while (uVar29 != 0);
        }
      }
      else if (iVar14 == 0xf) {
        if (uVar25 != 0) {
          p_Var23 = param_2 + 8;
          uVar29 = (ulonglong)uVar25;
          do {
            *(double *)p_Var23 =
                 *(double *)(p_Var23 + (local_f0 - (longlong)param_2)) * 57.29577791868205;
            p_Var23 = p_Var23 + 0x18;
            uVar29 = uVar29 - 1;
          } while (uVar29 != 0);
        }
      }
      else {
        if (iVar14 != 0x10) goto LAB_1800e1f51;
        iVar14 = *(int *)(local_d0 + 0x28);
        if (iVar14 == 1) {
          dVar35 = *(double *)(local_f0 + 8);
        }
        else if (iVar14 == 2) {
          dVar35 = *(double *)(local_f0 + 0x50) * *(double *)(local_f0 + 8) -
                   *(double *)(local_f0 + 0x38) * *(double *)(local_f0 + 0x20);
        }
        else if (iVar14 == 3) {
          dVar35 = ((*(double *)(local_f0 + 0x68) * *(double *)(local_f0 + 200) -
                    *(double *)(local_f0 + 0x80) * *(double *)(local_f0 + 0xb0)) *
                    *(double *)(local_f0 + 8) -
                   (*(double *)(local_f0 + 0x50) * *(double *)(local_f0 + 200) -
                   *(double *)(local_f0 + 0x98) * *(double *)(local_f0 + 0x80)) *
                   *(double *)(local_f0 + 0x20)) +
                   (*(double *)(local_f0 + 0x50) * *(double *)(local_f0 + 0xb0) -
                   *(double *)(local_f0 + 0x98) * *(double *)(local_f0 + 0x68)) *
                   *(double *)(local_f0 + 0x38);
        }
        else {
          if (iVar14 != 4) goto LAB_1800e1f51;
          dVar35 = *(double *)(local_f0 + 0xf8);
          dVar37 = *(double *)(local_f0 + 0x110);
          dVar36 = *(double *)(local_f0 + 200);
          dVar2 = *(double *)(local_f0 + 0x128);
          dVar34 = *(double *)(local_f0 + 0x170);
          dVar3 = *(double *)(local_f0 + 0x158);
          dVar4 = *(double *)(local_f0 + 0xe0);
          dVar5 = *(double *)(local_f0 + 0x140);
          dVar10 = dVar35 * dVar34 - dVar37 * dVar3;
          dVar11 = dVar4 * dVar34 - dVar5 * dVar37;
          dVar12 = dVar4 * dVar3 - dVar5 * dVar35;
          dVar37 = dVar36 * dVar34 - dVar2 * dVar37;
          dVar34 = dVar36 * dVar3 - dVar2 * dVar35;
          dVar35 = dVar36 * dVar5 - dVar2 * dVar4;
          dVar35 = ((((dVar10 * *(double *)(local_f0 + 0x80) - dVar11 * *(double *)(local_f0 + 0x98)
                      ) + dVar12 * *(double *)(local_f0 + 0xb0)) * *(double *)(local_f0 + 8) -
                    ((dVar10 * *(double *)(local_f0 + 0x68) - dVar37 * *(double *)(local_f0 + 0x98))
                    + dVar34 * *(double *)(local_f0 + 0xb0)) * *(double *)(local_f0 + 0x20)) +
                   ((dVar11 * *(double *)(local_f0 + 0x68) - dVar37 * *(double *)(local_f0 + 0x80))
                   + dVar35 * *(double *)(local_f0 + 0xb0)) * *(double *)(local_f0 + 0x38)) -
                   ((dVar12 * *(double *)(local_f0 + 0x68) - dVar34 * *(double *)(local_f0 + 0x80))
                   + dVar35 * *(double *)(local_f0 + 0x98)) * *(double *)(local_f0 + 0x50);
        }
        *(double *)(param_2 + 8) = dVar35;
      }
    }
    else if (iVar14 < 0x1a) {
      if (iVar14 == 0x19) {
        if (uVar25 != 0) {
          p_Var23 = param_2 + 8;
          pdVar19 = (double *)(local_f0 + 8);
          uVar29 = (ulonglong)uVar25;
          do {
            iVar14 = _finite(*pdVar19);
            if (iVar14 == 0) {
              dVar35 = 0.0;
            }
            else {
              dVar35 = *pdVar19;
              dVar37 = (double)_o_floor(SUB84(dVar35,0));
              dVar35 = dVar35 - dVar37;
            }
            *(double *)p_Var23 = dVar35;
            pdVar19 = pdVar19 + 3;
            p_Var23 = p_Var23 + 0x18;
            uVar29 = uVar29 - 1;
          } while (uVar29 != 0);
        }
      }
      else if (iVar14 == 0x12) {
        *(undefined8 *)(param_2 + 8) = 0;
        if (uVar25 != 0) {
          dVar35 = 0.0;
          p_Var23 = p_Stack_e8 + 8;
          uVar29 = (ulonglong)uVar25;
          do {
            p_Var20 = p_Var23 + (local_f0 - (longlong)p_Stack_e8);
            dVar37 = *(double *)p_Var23;
            p_Var23 = p_Var23 + 0x18;
            dVar35 = dVar35 + *(double *)p_Var20 * dVar37;
            uVar29 = uVar29 - 1;
          } while (uVar29 != 0);
          *(double *)(param_2 + 8) = dVar35;
        }
      }
      else if (iVar14 == 0x13) {
        plVar26 = &local_f0;
        *(undefined8 *)(param_2 + 8) = 0x3ff0000000000000;
        lVar24 = 0;
        *(double *)(param_2 + 0x20) = *(double *)(p_Stack_e8 + 0x20) * *(double *)(local_f0 + 0x20);
        do {
          lVar30 = *plVar26;
          plVar26 = plVar26 + 1;
          *(undefined8 *)(param_2 + lVar24 + 0x38) = *(undefined8 *)(lVar30 + 0x38 + lVar24);
          lVar24 = lVar24 + 0x18;
        } while (lVar24 < 0x30);
      }
      else if (iVar14 == 0x14) {
        if (uVar25 != 0) {
          p_Var23 = param_2 + 8;
          lVar24 = local_f0 - (longlong)param_2;
          uVar29 = (ulonglong)uVar25;
          do {
            uVar9 = _o_exp((int)*(undefined8 *)(p_Var23 + lVar24));
            *(undefined8 *)p_Var23 = uVar9;
            p_Var23 = p_Var23 + 0x18;
            uVar29 = uVar29 - 1;
          } while (uVar29 != 0);
        }
      }
      else if (iVar14 == 0x15) {
        if (uVar25 != 0) {
          p_Var23 = param_2 + 8;
          lVar24 = local_f0 - (longlong)param_2;
          uVar29 = (ulonglong)uVar25;
          do {
            uVar9 = _o_pow(0,(int)*(undefined8 *)(p_Var23 + lVar24));
            *(undefined8 *)p_Var23 = uVar9;
            p_Var23 = p_Var23 + 0x18;
            uVar29 = uVar29 - 1;
          } while (uVar29 != 0);
        }
      }
      else if (iVar14 == 0x16) {
        dVar35 = 0.0;
        if (uVar25 != 0) {
          p_Var23 = local_e0 + 8;
          uVar29 = (ulonglong)uVar25;
          do {
            p_Var20 = p_Var23 + ((longlong)p_Stack_e8 - (longlong)local_e0);
            dVar37 = *(double *)p_Var23;
            p_Var23 = p_Var23 + 0x18;
            dVar35 = dVar35 + *(double *)p_Var20 * dVar37;
            uVar29 = uVar29 - 1;
          } while (uVar29 != 0);
          puVar21 = (undefined8 *)(local_f0 + 8);
          uVar29 = (ulonglong)uVar25;
          do {
            uVar32 = (uint)((ulonglong)*puVar21 >> 0x20);
            if (0.0 <= dVar35) {
              uVar32 = uVar32 ^ 0x80000000;
            }
            *(ulonglong *)(((longlong)param_2 - local_f0) + (longlong)puVar21) =
                 CONCAT44(uVar32,(int)*puVar21);
            puVar21 = puVar21 + 3;
            uVar29 = uVar29 - 1;
          } while (uVar29 != 0);
        }
      }
      else if (iVar14 == 0x17) {
        if (uVar25 != 0) {
          p_Var23 = param_2 + 8;
          lVar24 = local_f0 - (longlong)param_2;
          uVar29 = (ulonglong)uVar25;
          do {
            uVar9 = _o_floor((int)*(undefined8 *)(p_Var23 + lVar24));
            *(undefined8 *)p_Var23 = uVar9;
            p_Var23 = p_Var23 + 0x18;
            uVar29 = uVar29 - 1;
          } while (uVar29 != 0);
        }
      }
      else {
        if (iVar14 != 0x18) goto LAB_1800e1f51;
        if (uVar25 != 0) {
          lVar24 = local_f0 - (longlong)p_Stack_e8;
          uVar29 = (ulonglong)uVar25;
          lVar30 = (longlong)param_2 - (longlong)p_Stack_e8;
          p_Var23 = p_Stack_e8 + 8;
          do {
            uVar9 = fmod((int)*(undefined8 *)(p_Var23 + lVar24),(int)*(undefined8 *)p_Var23);
            *(undefined8 *)(p_Var23 + lVar30) = uVar9;
            p_Var23 = p_Var23 + 0x18;
            uVar29 = uVar29 - 1;
          } while (uVar29 != 0);
        }
      }
    }
    else if (iVar14 == 0x1b) {
      if (uVar25 != 0) {
        p_Var23 = param_2 + 8;
        uVar29 = (ulonglong)uVar25;
        do {
          *(undefined8 *)p_Var23 = 0;
          p_Var23 = p_Var23 + 0x18;
          uVar29 = uVar29 - 1;
        } while (uVar29 != 0);
      }
    }
    else if (iVar14 == 0x1c) {
      if (uVar25 != 0) {
        p_Var23 = param_2 + 8;
        lVar24 = local_f0 - (longlong)param_2;
        uVar29 = (ulonglong)uVar25;
        do {
          iVar14 = _finite(*(double *)(p_Var23 + lVar24));
          if (iVar14 == 0) {
            uVar32 = 0;
          }
          else {
            uVar32 = 0x3ff00000;
          }
          *(ulonglong *)p_Var23 = (ulonglong)uVar32 << 0x20;
          p_Var23 = p_Var23 + 0x18;
          uVar29 = uVar29 - 1;
        } while (uVar29 != 0);
      }
    }
    else if (iVar14 == 0x1d) {
      if (uVar25 != 0) {
        p_Var23 = param_2 + 8;
        lVar24 = local_f0 - (longlong)param_2;
        uVar29 = (ulonglong)uVar25;
        do {
          iVar14 = _finite(*(double *)(p_Var23 + lVar24));
          if (iVar14 == 0) {
            uVar32 = 0x3ff00000;
          }
          else {
            uVar32 = 0;
          }
          *(ulonglong *)p_Var23 = (ulonglong)uVar32 << 0x20;
          p_Var23 = p_Var23 + 0x18;
          uVar29 = uVar29 - 1;
        } while (uVar29 != 0);
      }
    }
    else if (iVar14 == 0x1e) {
      if (uVar25 != 0) {
        p_Var23 = param_2 + 8;
        lVar24 = local_f0 - (longlong)param_2;
        uVar29 = (ulonglong)uVar25;
        do {
          iVar14 = _isnan(*(double *)(p_Var23 + lVar24));
          if (iVar14 == 0) {
            uVar32 = 0;
          }
          else {
            uVar32 = 0x3ff00000;
          }
          *(ulonglong *)p_Var23 = (ulonglong)uVar32 << 0x20;
          p_Var23 = p_Var23 + 0x18;
          uVar29 = uVar29 - 1;
        } while (uVar29 != 0);
      }
    }
    else if (iVar14 == 0x1f) {
      if (uVar25 != 0) {
        lVar24 = (longlong)p_Stack_e8 - local_f0;
        uVar29 = (ulonglong)uVar25;
        lVar30 = (longlong)param_2 - local_f0;
        pdVar19 = (double *)(local_f0 + 8);
        do {
          dVar35 = (double)_o_pow(0,(int)*(undefined8 *)((longlong)pdVar19 + lVar24));
          *(double *)((longlong)pdVar19 + lVar30) = dVar35 * *pdVar19;
          pdVar19 = pdVar19 + 3;
          uVar29 = uVar29 - 1;
        } while (uVar29 != 0);
      }
    }
    else {
      if (iVar14 == 0x20) {
        uVar31 = 0;
        dVar35 = 0.0;
        if (uVar25 != 0) {
          pdVar19 = (double *)(local_f0 + 8);
          uVar29 = (ulonglong)uVar25;
          do {
            dVar37 = *pdVar19;
            pdVar19 = pdVar19 + 3;
            dVar35 = dVar35 + dVar37 * dVar37;
            uVar31 = SUB84(dVar35,0);
            uVar29 = uVar29 - 1;
          } while (uVar29 != 0);
        }
        goto LAB_1800e0f7d;
      }
      if (iVar14 != 0x21) goto LAB_1800e1f51;
      if (uVar25 != 0) {
        pdVar19 = (double *)(local_f0 + 8);
        in_R9 = (char *)(param_2 + -local_f0);
        uVar29 = (ulonglong)uVar25;
        do {
          *(double *)((longlong)pdVar19 + (longlong)in_R9) =
               (*(double *)(((longlong)p_Stack_e8 - local_f0) + (longlong)pdVar19) - *pdVar19) *
               *(double *)(((longlong)local_e0 - local_f0) + (longlong)pdVar19) + *pdVar19;
          pdVar19 = pdVar19 + 3;
          uVar29 = uVar29 - 1;
        } while (uVar29 != 0);
      }
    }
LAB_1800e1f3c:
    lVar24 = local_f8;
    do {
      lVar24 = *(longlong *)(lVar24 + 0x18);
      if (lVar24 == 0) {
        uVar29 = 0;
        goto LAB_1800e1f5b;
      }
    } while (*(longlong *)(lVar24 + 0x10) == 0);
  }
  else {
    if (0x35 < iVar14) {
      if (iVar14 < 0x3f) {
        if (iVar14 == 0x3e) {
          if (uVar25 != 0) {
            p_Var23 = param_2 + 8;
            lVar24 = local_f0 - (longlong)param_2;
            uVar29 = (ulonglong)uVar25;
            do {
              uVar9 = sinh((int)*(undefined8 *)(p_Var23 + lVar24));
              *(undefined8 *)p_Var23 = uVar9;
              p_Var23 = p_Var23 + 0x18;
              uVar29 = uVar29 - 1;
            } while (uVar29 != 0);
          }
        }
        else if (iVar14 == 0x36) {
          dVar35 = 0.0;
          if (uVar25 != 0) {
            uVar29 = (ulonglong)uVar25;
            p_Var23 = p_Stack_e8 + 8;
            do {
              p_Var20 = p_Var23 + (local_f0 - (longlong)p_Stack_e8);
              dVar37 = *(double *)p_Var23;
              p_Var23 = p_Var23 + 0x18;
              dVar35 = dVar35 + *(double *)p_Var20 * dVar37;
              uVar29 = uVar29 - 1;
            } while (uVar29 != 0);
            p_Var23 = p_Stack_e8 + 8;
            uVar29 = (ulonglong)uVar25;
            do {
              *(double *)(p_Var23 + ((longlong)param_2 - (longlong)p_Stack_e8)) =
                   *(double *)(p_Var23 + (local_f0 - (longlong)p_Stack_e8)) -
                   (dVar35 + dVar35) * *(double *)p_Var23;
              p_Var23 = p_Var23 + 0x18;
              uVar29 = uVar29 - 1;
            } while (uVar29 != 0);
            in_R9 = (char *)(_D3DXVALUE *)0x0;
          }
        }
        else if (iVar14 == 0x37) {
          dVar37 = 0.0;
          dVar35 = *(double *)(local_e0 + 8);
          if (uVar25 != 0) {
            uVar29 = (ulonglong)uVar25;
            p_Var20 = p_Stack_e8 + 8;
            dVar37 = 0.0;
            do {
              p_Var1 = p_Var20 + (local_f0 - (longlong)p_Stack_e8);
              dVar36 = *(double *)p_Var20;
              p_Var20 = p_Var20 + 0x18;
              dVar37 = dVar37 + *(double *)p_Var1 * dVar36;
              uVar29 = uVar29 - 1;
            } while (uVar29 != 0);
          }
          dVar36 = 1.0 - (1.0 - dVar37 * dVar37) * dVar35 * dVar35;
          if (0.0 <= dVar36) {
            dVar36 = (double)_o_sqrt(SUB84(dVar36,0));
            if (uVar25 != 0) {
              uVar29 = (ulonglong)uVar25;
              p_Var20 = p_Var23 + 8;
              do {
                *(double *)(p_Var20 + ((longlong)param_2 - (longlong)p_Var23)) =
                     dVar35 * *(double *)(p_Var20 + (lVar30 - (longlong)p_Var23)) -
                     (dVar36 + dVar37 * dVar35) * *(double *)p_Var20;
                p_Var20 = p_Var20 + 0x18;
                uVar29 = uVar29 - 1;
              } while (uVar29 != 0);
            }
          }
          else if (uVar25 != 0) {
            p_Var23 = param_2 + 8;
            uVar29 = (ulonglong)uVar25;
            do {
              *(undefined8 *)p_Var23 = 0;
              p_Var23 = p_Var23 + 0x18;
              uVar29 = uVar29 - 1;
            } while (uVar29 != 0);
          }
        }
        else if (iVar14 == 0x38) {
          if (uVar25 != 0) {
            p_Var23 = param_2 + 8;
            lVar24 = local_f0 - (longlong)param_2;
            uVar29 = (ulonglong)uVar25;
            do {
              uVar9 = _o_floor(SUB84(*(double *)(p_Var23 + lVar24) + 0.5,0));
              *(undefined8 *)p_Var23 = uVar9;
              p_Var23 = p_Var23 + 0x18;
              uVar29 = uVar29 - 1;
            } while (uVar29 != 0);
          }
        }
        else if (iVar14 == 0x39) {
          if (uVar25 != 0) {
            lVar24 = (longlong)param_2 - local_f0;
            uVar29 = (ulonglong)uVar25;
            pdVar19 = (double *)(local_f0 + 8);
            do {
              if (*pdVar19 <= 0.0 && *pdVar19 != 0.0) {
                in_R9 = "imaginary square root";
                D3DXShader__CParse__Error(self,(D3DXTOKEN *)(param_1 + 5),0xbd7,"imaginary square root");
              }
              if (*pdVar19 == 0.0) {
                in_R9 = "division by zero";
                D3DXShader__CParse__Error(self,(D3DXTOKEN *)(param_1 + 5),0xbd9,"division by zero");
              }
              dVar35 = (double)_o_sqrt(SUB84(*pdVar19,0));
              *(double *)((longlong)pdVar19 + lVar24) = 1.0 / dVar35;
              pdVar19 = pdVar19 + 3;
              uVar29 = uVar29 - 1;
            } while (uVar29 != 0);
          }
        }
        else if (iVar14 == 0x3a) {
          if (uVar25 != 0) {
            p_Var23 = param_2 + 8;
            pdVar19 = (double *)(local_f0 + 8);
            uVar29 = (ulonglong)uVar25;
            do {
              dVar35 = *pdVar19;
              uVar31 = SUB84(dVar35,0);
              uVar33 = (undefined4)((ulonglong)dVar35 >> 0x20);
              if (0.0 <= dVar35) {
                if (1.0 < dVar35) {
                  uVar31 = 0;
                  uVar33 = 0x3ff00000;
                }
              }
              else {
                uVar33 = 0;
                uVar31 = 0;
              }
              *(ulonglong *)p_Var23 = CONCAT44(uVar33,uVar31);
              pdVar19 = pdVar19 + 3;
              p_Var23 = p_Var23 + 0x18;
              uVar29 = uVar29 - 1;
            } while (uVar29 != 0);
          }
        }
        else if (iVar14 == 0x3b) {
          if (uVar25 != 0) {
            p_Var23 = param_2 + 8;
            uVar29 = (ulonglong)uVar25;
            do {
              if (0.0 <= *(double *)(p_Var23 + (local_f0 - (longlong)param_2))) {
                if (*(double *)(p_Var23 + (local_f0 - (longlong)param_2)) <= 0.0) {
                  *(undefined8 *)p_Var23 = 0;
                }
                else {
                  *(undefined8 *)p_Var23 = 0x3ff0000000000000;
                }
              }
              else {
                in_R9 = (char *)0xbff0000000000000;
                *(undefined8 *)p_Var23 = 0xbff0000000000000;
              }
              p_Var23 = p_Var23 + 0x18;
              uVar29 = uVar29 - 1;
            } while (uVar29 != 0);
          }
        }
        else {
          if (iVar14 != 0x3c) goto LAB_1800e1f51;
          if (uVar25 != 0) {
            p_Var23 = param_2 + 8;
            lVar24 = local_f0 - (longlong)param_2;
            uVar29 = (ulonglong)uVar25;
            do {
              uVar9 = sin((int)*(undefined8 *)(p_Var23 + lVar24));
              *(undefined8 *)p_Var23 = uVar9;
              p_Var23 = p_Var23 + 0x18;
              uVar29 = uVar29 - 1;
            } while (uVar29 != 0);
          }
        }
      }
      else if (iVar14 == 0x3f) {
        if (uVar25 != 0) {
          lVar24 = 0;
          pdVar19 = (double *)(local_f0 + 8);
          p_Var23 = local_e0 + 8;
          uVar29 = (ulonglong)uVar25;
          do {
            dVar35 = *(double *)p_Var23;
            dVar37 = *pdVar19;
            if (dVar37 <= dVar35) {
              if (dVar35 < *(double *)(p_Stack_e8 + lVar24 + 8)) {
                dVar37 = (dVar35 - dVar37) / (*(double *)(p_Stack_e8 + lVar24 + 8) - dVar37);
                dVar35 = dVar37 * dVar37 * dVar37;
                dVar35 = dVar37 * dVar37 * 3.0 - (dVar35 + dVar35);
              }
              else {
                dVar35 = 1.0;
              }
            }
            else {
              dVar35 = 0.0;
            }
            *(double *)(param_2 + lVar24 + 8) = dVar35;
            p_Var23 = p_Var23 + 0x18;
            lVar24 = lVar24 + 0x18;
            pdVar19 = pdVar19 + 3;
            uVar29 = uVar29 - 1;
            in_R9 = (char *)p_Stack_e8;
          } while (uVar29 != 0);
        }
      }
      else if (iVar14 == 0x40) {
        if (uVar25 != 0) {
          lVar24 = (longlong)param_2 - local_f0;
          uVar29 = (ulonglong)uVar25;
          pdVar19 = (double *)(local_f0 + 8);
          do {
            if (*pdVar19 <= 0.0 && *pdVar19 != 0.0) {
              in_R9 = "imaginary square root";
              D3DXShader__CParse__Error(self,(D3DXTOKEN *)(param_1 + 5),0xbd7,"imaginary square root");
            }
            uVar9 = _o_sqrt(SUB84(*pdVar19,0));
            *(undefined8 *)((longlong)pdVar19 + lVar24) = uVar9;
            pdVar19 = pdVar19 + 3;
            uVar29 = uVar29 - 1;
          } while (uVar29 != 0);
        }
      }
      else if (iVar14 == 0x41) {
        if (uVar25 != 0) {
          pdVar19 = (double *)(local_f0 + 8);
          uVar29 = (ulonglong)uVar25;
          do {
            if (*(double *)(((longlong)p_Stack_e8 - local_f0) + (longlong)pdVar19) < *pdVar19) {
              uVar32 = 0;
            }
            else {
              uVar32 = 0x3ff00000;
            }
            *(ulonglong *)((longlong)pdVar19 + ((longlong)param_2 - local_f0)) =
                 (ulonglong)uVar32 << 0x20;
            pdVar19 = pdVar19 + 3;
            uVar29 = uVar29 - 1;
          } while (uVar29 != 0);
        }
      }
      else if (iVar14 == 0x42) {
        if (uVar25 != 0) {
          p_Var23 = param_2 + 8;
          lVar24 = local_f0 - (longlong)param_2;
          uVar29 = (ulonglong)uVar25;
          do {
            uVar9 = tan((int)*(undefined8 *)(p_Var23 + lVar24));
            *(undefined8 *)p_Var23 = uVar9;
            p_Var23 = p_Var23 + 0x18;
            uVar29 = uVar29 - 1;
          } while (uVar29 != 0);
        }
      }
      else if (iVar14 == 0x43) {
        if (uVar25 != 0) {
          p_Var23 = param_2 + 8;
          lVar24 = local_f0 - (longlong)param_2;
          uVar29 = (ulonglong)uVar25;
          do {
            uVar9 = tanh((int)*(undefined8 *)(p_Var23 + lVar24));
            *(undefined8 *)p_Var23 = uVar9;
            p_Var23 = p_Var23 + 0x18;
            uVar29 = uVar29 - 1;
          } while (uVar29 != 0);
        }
      }
      else if (iVar14 == 0x58) {
        uVar32 = 0;
        in_R9 = (char *)local_d0;
        if (*(int *)(local_d0 + 0x2c) != 0) {
          uVar17 = *(uint *)(local_d0 + 0x28);
          do {
            uVar27 = 0;
            if (uVar17 != 0) {
              do {
                iVar14 = uVar27 * *(int *)(local_d0 + 0x2c);
                uVar17 = uVar32 * *(int *)((longlong)&param_1[2].field_0x8 + 4) + uVar27;
                uVar27 = uVar27 + 1;
                *(undefined8 *)(param_2 + (ulonglong)uVar17 * 0x18 + 8) =
                     *(undefined8 *)(local_f0 + 8 + (ulonglong)(iVar14 + uVar32) * 0x18);
                uVar17 = *(uint *)(local_d0 + 0x28);
              } while (uVar27 < uVar17);
            }
            uVar32 = uVar32 + 1;
          } while (uVar32 < *(uint *)(local_d0 + 0x2c));
        }
      }
      else {
        if (iVar14 != 0x59) goto LAB_1800e1f51;
        *(double *)(param_2 + 8) = *(double *)(local_f0 + 0x38) * 255.001953125;
        *(double *)(param_2 + 0x20) = *(double *)(local_f0 + 0x20) * 255.001953125;
        *(double *)(param_2 + 0x38) = *(double *)(local_f0 + 8) * 255.001953125;
        *(double *)(param_2 + 0x50) = *(double *)(local_f0 + 0x50) * 255.001953125;
      }
      goto LAB_1800e1f3c;
    }
    if (iVar14 == 0x35) {
      if (uVar25 != 0) {
        p_Var23 = param_2 + 8;
        uVar29 = (ulonglong)uVar25;
        do {
          *(double *)p_Var23 =
               *(double *)(p_Var23 + (local_f0 - (longlong)param_2)) * 0.017453293005625408;
          p_Var23 = p_Var23 + 0x18;
          uVar29 = uVar29 - 1;
        } while (uVar29 != 0);
      }
      goto LAB_1800e1f3c;
    }
    if (iVar14 < 0x2d) {
      if (iVar14 == 0x2c) {
LAB_1800e17f2:
        if (uVar25 != 0) {
          p_Var23 = param_2 + 8;
          uVar29 = (ulonglong)uVar25;
          do {
            *(double *)p_Var23 =
                 *(double *)(p_Var23 + (local_f0 - (longlong)param_2)) * *(double *)(p_Stack_e8 + 8)
            ;
            p_Var23 = p_Var23 + 0x18;
            uVar29 = uVar29 - 1;
          } while (uVar29 != 0);
        }
      }
      else if (iVar14 == 0x23) {
        if (uVar25 != 0) {
          lVar24 = (longlong)param_2 - local_f0;
          uVar29 = (ulonglong)uVar25;
          pdVar19 = (double *)(local_f0 + 8);
          do {
            if (*pdVar19 <= 0.0) {
              in_R9 = "infinite/indefinite log";
              D3DXShader__CParse__Error(self,(D3DXTOKEN *)(param_1 + 5),0xbd8,"infinite/indefinite log");
            }
            uVar9 = log(SUB84(*pdVar19,0));
            *(undefined8 *)((longlong)pdVar19 + lVar24) = uVar9;
            pdVar19 = pdVar19 + 3;
            uVar29 = uVar29 - 1;
          } while (uVar29 != 0);
        }
      }
      else if (iVar14 == 0x24) {
        if (uVar25 != 0) {
          dVar35 = (double)log(0);
          uVar29 = (ulonglong)uVar25;
          lVar24 = (longlong)param_2 - local_f0;
          pdVar19 = (double *)(local_f0 + 8);
          do {
            if (*pdVar19 <= 0.0) {
              in_R9 = "infinite/indefinite log";
              D3DXShader__CParse__Error(self,(D3DXTOKEN *)(param_1 + 5),0xbd8,"infinite/indefinite log");
            }
            dVar37 = (double)log(SUB84(*pdVar19,0));
            *(double *)(lVar24 + (longlong)pdVar19) = dVar37 / dVar35;
            pdVar19 = pdVar19 + 3;
            uVar29 = uVar29 - 1;
          } while (uVar29 != 0);
        }
      }
      else if (iVar14 == 0x25) {
        if (uVar25 != 0) {
          dVar35 = (double)log(0);
          uVar29 = (ulonglong)uVar25;
          lVar24 = (longlong)param_2 - local_f0;
          pdVar19 = (double *)(local_f0 + 8);
          do {
            if (*pdVar19 <= 0.0) {
              in_R9 = "infinite/indefinite log";
              D3DXShader__CParse__Error(self,(D3DXTOKEN *)(param_1 + 5),0xbd8,"infinite/indefinite log");
            }
            dVar37 = (double)log(SUB84(*pdVar19,0));
            *(double *)(lVar24 + (longlong)pdVar19) = dVar37 / dVar35;
            pdVar19 = pdVar19 + 3;
            uVar29 = uVar29 - 1;
          } while (uVar29 != 0);
        }
      }
      else if (iVar14 == 0x26) {
        if (uVar25 != 0) {
          p_Var23 = p_Stack_e8 + 8;
          uVar29 = (ulonglong)uVar25;
          do {
            dVar35 = *(double *)(p_Var23 + (local_f0 - (longlong)p_Stack_e8));
            uVar31 = SUB84(dVar35,0);
            uVar33 = (undefined4)((ulonglong)dVar35 >> 0x20);
            dVar37 = *(double *)p_Var23;
            if (dVar35 <= dVar37) {
              uVar31 = SUB84(dVar37,0);
              uVar33 = (undefined4)((ulonglong)dVar37 >> 0x20);
            }
            *(ulonglong *)(p_Var23 + ((longlong)param_2 - (longlong)p_Stack_e8)) =
                 CONCAT44(uVar33,uVar31);
            p_Var23 = p_Var23 + 0x18;
            uVar29 = uVar29 - 1;
          } while (uVar29 != 0);
        }
      }
      else if (iVar14 == 0x27) {
        if (uVar25 != 0) {
          p_Var23 = p_Stack_e8 + 8;
          uVar29 = (ulonglong)uVar25;
          do {
            dVar35 = *(double *)(p_Var23 + (local_f0 - (longlong)p_Stack_e8));
            uVar31 = SUB84(dVar35,0);
            uVar33 = (undefined4)((ulonglong)dVar35 >> 0x20);
            dVar37 = *(double *)p_Var23;
            if (dVar37 <= dVar35) {
              uVar31 = SUB84(dVar37,0);
              uVar33 = (undefined4)((ulonglong)dVar37 >> 0x20);
            }
            *(ulonglong *)(p_Var23 + ((longlong)param_2 - (longlong)p_Stack_e8)) =
                 CONCAT44(uVar33,uVar31);
            p_Var23 = p_Var23 + 0x18;
            uVar29 = uVar29 - 1;
          } while (uVar29 != 0);
        }
      }
      else {
        if (((iVar14 != 0x29) && (iVar14 != 0x2a)) && (iVar14 != 0x2b)) goto LAB_1800e1f51;
        if (uVar25 != 0) {
          p_Var23 = param_2 + 8;
          uVar29 = (ulonglong)uVar25;
          do {
            *(double *)p_Var23 =
                 *(double *)(p_Var23 + ((longlong)p_Stack_e8 - (longlong)param_2)) *
                 *(double *)(local_f0 + 8);
            p_Var23 = p_Var23 + 0x18;
            uVar29 = uVar29 - 1;
          } while (uVar29 != 0);
        }
      }
      goto LAB_1800e1f3c;
    }
    if ((iVar14 != 0x2d) && (iVar14 != 0x2e)) {
      if (iVar14 == 0x2f) goto LAB_1800e17f2;
      if ((iVar14 != 0x30) && (iVar14 != 0x31)) {
        if (iVar14 == 0x33) {
          dVar35 = 0.0;
          dVar37 = 0.0;
          if (uVar25 != 0) {
            pdVar19 = (double *)(local_f0 + 8);
            uVar29 = (ulonglong)uVar25;
            do {
              dVar36 = *pdVar19;
              pdVar19 = pdVar19 + 3;
              dVar37 = dVar37 + dVar36 * dVar36;
              uVar29 = uVar29 - 1;
            } while (uVar29 != 0);
            if (dVar37 == 0.0) {
              if (uVar25 == 0) goto LAB_1800e1f3c;
            }
            else {
              dVar35 = (double)_o_sqrt();
              dVar35 = 1.0 / dVar35;
            }
            p_Var23 = param_2 + 8;
            uVar29 = (ulonglong)uVar25;
            do {
              *(double *)p_Var23 = dVar35 * *(double *)(p_Var23 + (lVar30 - (longlong)param_2));
              p_Var23 = p_Var23 + 0x18;
              uVar29 = uVar29 - 1;
            } while (uVar29 != 0);
          }
        }
        else {
          if (iVar14 != 0x34) goto LAB_1800e1f51;
          if (uVar25 != 0) {
            lVar24 = local_f0 - (longlong)p_Stack_e8;
            uVar29 = (ulonglong)uVar25;
            lVar30 = (longlong)param_2 - (longlong)p_Stack_e8;
            p_Var23 = p_Stack_e8 + 8;
            do {
              uVar9 = _o_pow((int)*(undefined8 *)(p_Var23 + lVar24),(int)*(undefined8 *)p_Var23);
              *(undefined8 *)(p_Var23 + lVar30) = uVar9;
              iVar14 = _fpclass(0.0);
              if ((iVar14 == 1) || (iVar14 == 2)) {
                in_R9 = "indefinite power";
                D3DXShader__CParse__Error(self,(D3DXTOKEN *)(param_1 + 5),0xbd8,"indefinite power");
              }
              p_Var23 = p_Var23 + 0x18;
              uVar29 = uVar29 - 1;
            } while (uVar29 != 0);
            param_2 = local_110;
          }
        }
        goto LAB_1800e1f3c;
      }
    }
    uVar32 = *(uint *)(local_d0 + 0x28);
    uVar17 = *(uint *)(local_d0 + 0x2c);
    if (*(int *)(*(longlong *)(lStack_c8 + 0x20) + 0x20) == 1) {
      uVar27 = *(uint *)(lStack_c8 + 0x2c);
      uVar6 = *(uint *)(lStack_c8 + 0x28);
    }
    else {
      uVar27 = *(uint *)(lStack_c8 + 0x28);
      uVar6 = *(uint *)(lStack_c8 + 0x2c);
    }
    if ((uVar17 == uVar27) && (uVar6 * uVar32 == uVar25)) {
      in_R9 = (char *)0x0;
      if (uVar32 != 0) {
        do {
          uVar27 = 0;
          iVar14 = (int)in_R9;
          if (uVar6 != 0) {
            do {
              uVar28 = 0;
              dVar35 = 0.0;
              dVar37 = 0.0;
              if (uVar17 != 0) {
                do {
                  iVar15 = uVar28 * uVar6;
                  uVar16 = uVar28 + iVar14 * uVar17;
                  uVar28 = uVar28 + 1;
                  dVar35 = dVar35 + *(double *)
                                     (p_Stack_e8 + (ulonglong)(iVar15 + uVar27) * 0x18 + 8) *
                                    *(double *)(local_f0 + 8 + (ulonglong)uVar16 * 0x18);
                } while (uVar28 < uVar17);
                param_2 = local_110;
                dVar37 = dVar35;
              }
              uVar28 = uVar27 + iVar14 * uVar6;
              uVar27 = uVar27 + 1;
              *(double *)(param_2 + (ulonglong)uVar28 * 0x18 + 8) = dVar37;
            } while (uVar27 < uVar6);
          }
          in_R9 = (char *)(ulonglong)(iVar14 + 1U);
        } while (iVar14 + 1U < uVar32);
      }
      goto LAB_1800e1f3c;
    }
  }
LAB_1800e1f51:
  lVar13 = -0x7fffbffb;
LAB_1800e1f7f:
  plVar26 = &local_f0;
  lVar24 = 4;
  do {
    BasePrivate__Delete((void *)*plVar26);
    plVar26 = plVar26 + 1;
    lVar24 = lVar24 + -1;
  } while (lVar24 != 0);
  return lVar13;
LAB_1800e1f5b:
  if (uVar25 <= (uint)uVar29) goto LAB_1800e1f7d;
  lVar13 = CastToValue((CParse *)(uVar29 * 3),param_2 + uVar29 * 0x18,
                       *(double *)(param_2 + uVar29 * 0x18 + 8),(D3DXTOKEN *)in_R9);
  if (lVar13 < 0) goto LAB_1800e1f7f;
  uVar29 = (ulonglong)((int)uVar29 + 1);
  goto LAB_1800e1f5b;
LAB_1800e1f7d:
  lVar13 = 0;
  goto LAB_1800e1f7f;
}

// ==========================================================================
// D3DXShader__CParse__EvalType
// Address: 1800e1ffc   Size: 456 bytes
// Mangled: ?EvalType@CParse@D3DXShader@@IEAAIPEAVCNode@2@PEAU_D3DXVALUE@2@@Z
// ==========================================================================
/* protected: unsigned int __cdecl D3DXShader__CParse__EvalType(class D3DXShader__CNode *
   __ptr64,struct D3DXShader___D3DXVALUE * __ptr64) __ptr64 */

uint __thiscall D3DXShader__CParse__EvalType(CParse *self,CNode *param_1,_D3DXVALUE *param_2)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  
  uVar1 = 0;
  uVar6 = 0;
  if (param_1 == (CNode *)0x0) {
    return 0;
  }
  iVar4 = *(int *)&param_1->field_0x8;
  if (iVar4 == 1) {
    do {
      if (*(int *)&param_1->field_0x8 != 1) {
        uVar1 = EvalType(self,param_1,param_2 + (ulonglong)uVar6 * 0x18);
        return uVar6 + uVar1;
      }
      uVar1 = EvalType(self,*(CNode **)param_1[1].pad_0x0,param_2 + (ulonglong)uVar6 * 0x18);
      param_1 = (CNode *)param_1[1].field_0x8;
      uVar6 = uVar6 + uVar1;
    } while (param_1 != (CNode *)0x0);
    return uVar6;
  }
  if (iVar4 == 6) {
LAB_1800e205b:
    uVar1 = EvalType(self,*(CNode **)param_1[3].pad_0x0,param_2);
    return uVar1;
  }
  if (iVar4 == 8) {
    if (*(int *)&param_1[2].field_0x8 == 0) {
      return 0;
    }
    do {
      uVar2 = EvalType(self,*(CNode **)param_1[2].pad_0x0,param_2 + (ulonglong)uVar6 * 0x18);
      uVar6 = uVar6 + uVar2;
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)&param_1[2].field_0x8);
    return uVar6;
  }
  if (iVar4 != 9) {
    if (iVar4 != 0xb) {
      return 0;
    }
    goto LAB_1800e205b;
  }
  uVar1 = *(int *)((longlong)&param_1[2].field_0x8 + 4) * *(int *)&param_1[2].field_0x8;
  uVar5 = 3;
  iVar4 = *(int *)(param_1[2].pad_0x0 + 4);
  if (0xf < iVar4) {
    if (iVar4 < 0x18) {
      if (iVar4 != 0x17) {
        if (((iVar4 == 0x10) || (iVar4 == 0x11)) || ((iVar4 == 0x12 || (iVar4 == 0x13))))
        goto LAB_1800e20e9;
        if ((iVar4 != 0x14) && (iVar4 = iVar4 + -0x15, iVar4 != 0)) goto LAB_1800e212e;
      }
    }
    else if (iVar4 != 0x18) {
      if ((((iVar4 == 0x19) || (iVar4 == 0x1a)) || (iVar4 == 0x1b)) ||
         (iVar4 = iVar4 + -0x1c, iVar4 == 0)) goto LAB_1800e20e9;
LAB_1800e212e:
      if (iVar4 != 1) goto LAB_1800e2138;
    }
    uVar5 = 4;
    goto LAB_1800e2138;
  }
  if (iVar4 == 0xf) {
LAB_1800e20e9:
    uVar5 = 5;
  }
  else {
    if (iVar4 < 8) {
      if (iVar4 != 7) {
        if (iVar4 == 0) {
          uVar5 = 0;
          goto LAB_1800e2138;
        }
        if (((iVar4 == 1) || (iVar4 == 2)) || ((iVar4 == 3 || (iVar4 == 4)))) {
          uVar5 = 1;
          goto LAB_1800e2138;
        }
        if ((iVar4 != 5) && (iVar4 != 6)) goto LAB_1800e2138;
      }
    }
    else if (iVar4 != 8) {
      if ((((iVar4 == 9) || (iVar4 == 10)) || (iVar4 == 0xb)) ||
         ((iVar4 == 0xc || ((iVar4 != 0xd && (iVar4 != 0xe)))))) goto LAB_1800e2138;
      goto LAB_1800e20e9;
    }
    uVar5 = 2;
  }
LAB_1800e2138:
  if (uVar1 == 0) {
    return 0;
  }
  uVar3 = (ulonglong)uVar1;
  do {
    *(undefined4 *)param_2 = uVar5;
    param_2 = param_2 + 0x18;
    uVar3 = uVar3 - 1;
  } while (uVar3 != 0);
  return uVar1;
}

// ==========================================================================
// D3DXShader__CParse__EvalUint
// Address: 1800e21cc   Size: 85 bytes
// Mangled: ?EvalUint@CParse@D3DXShader@@IEAAJPEAVCNode@2@PEAI@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CParse__EvalUint(class D3DXShader__CNode * __ptr64,unsigned
   int * __ptr64) __ptr64 */

long __thiscall D3DXShader__CParse__EvalUint(CParse *self,CNode *param_1,uint *param_2)

{
  CNode *pCVar1;
  int iVar2;
  long lVar3;
  CParse *this_00;
  D3DXTOKEN *in_R9;
  
  this_00 = (CParse *)D3DXShader__CParse__Eval(self,param_1);
  if ((((this_00 == (CParse *)0x0) ||
       (pCVar1 = (CNode *)this_00->field_0x20, pCVar1 == (CNode *)0x0)) ||
      (*(int *)&pCVar1->field_0x8 != 9)) || (iVar2 = D3DXShader__CParse__IsScalar(this_00,pCVar1), iVar2 == 0)) {
    return -0x7fffbffb;
  }
  lVar3 = CastToUint(this_00,param_2,
                     (_D3DXVALUE *)(*(longlong *)(this_00->field_0x38 + 0x10) + 0x20),in_R9);
  if (lVar3 < 0) {
    return lVar3;
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CParse__Expr
// Address: 1800e2228   Size: 1188 bytes
// Mangled: ?Expr@CParse@D3DXShader@@IEAAPEAVCNode@2@W4_D3DXEXPR_OP@2@PEAV32@1H@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__Expr(enum
   D3DXShader___D3DXEXPR_OP,class D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64,int)
   __ptr64 */

CNode * __thiscall
D3DXShader__CParse__Expr
          (CParse *self,_D3DXEXPR_OP param_1,CNode *param_2,CNode *param_3,int param_4)

{
  int iVar1;
  long lVar2;
  CNodeExpression *this_00;
  longlong lVar3;
  CNode *pCVar4;
  CNode *pCVar5;
  _D3DXEXPR_OP _Var6;
  CNode *pCVar7;
  uint uVar8;
  char *pcVar9;
  CNode *pCVar10;
  CNode *pCVar11;
  CNode *local_res18;
  CNode *local_res20;
  CNode *in_stack_ffffffffffffff98;
  CNode *local_48;
  CNode *local_40;
  
  pCVar5 = (CNode *)0x0;
  pCVar11 = (CNode *)0x0;
  local_48 = (CNode *)0x0;
  local_40 = (CNode *)0x0;
  local_res18 = (CNode *)0x0;
  if ((param_2 != (CNode *)0x0) && (*(int *)&param_2->field_0x8 != 0xd)) {
    return (CNode *)0x0;
  }
  if (param_3 == (CNode *)0x0) {
    pCVar10 = param_2 + 5;
    if (param_2 == (CNode *)0x0) {
      pCVar10 = (CNode *)&self->field_0x40;
    }
  }
  else {
    if (*(int *)&param_3->field_0x8 != 0xd) {
      return (CNode *)0x0;
    }
    pCVar10 = param_3 + 5;
  }
  pCVar7 = (CNode *)0x80;
  local_res20 = param_3;
  this_00 = (CNodeExpression *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x80,0x10);
  if (this_00 == (CNodeExpression *)0x0) {
    return (CNode *)0x0;
  }
  pCVar7 = (CNode *)CNodeExpression__CNodeExpression
                              (this_00,pCVar7,param_1,param_3,in_stack_ffffffffffffff98,param_4,
                               (D3DXTOKEN *)pCVar10);
  if (pCVar7 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  if (param_2 != (CNode *)0x0) {
    lVar3 = (**(code **)(*(longlong *)param_2->pad_0x0 + 8))(param_2);
    pCVar7[3].field_0x8 = lVar3;
    if (lVar3 == 0) {
      return (CNode *)0x0;
    }
  }
  if (param_1 - 0x1c < 7) {
    _Var6 = 0;
    if (param_1 == 0x1c) {
      _Var6 = 7;
LAB_1800e238f:
      param_1 = 0x15;
    }
    else {
      if (param_1 == 0x1d) {
        _Var6 = 8;
        goto LAB_1800e238f;
      }
      if (param_1 == 0x1e) {
        _Var6 = 9;
        goto LAB_1800e238f;
      }
      if (param_1 == 0x1f) {
        _Var6 = 10;
        goto LAB_1800e238f;
      }
      if (param_1 == 0x20) {
        _Var6 = 0xb;
        goto LAB_1800e238f;
      }
      if (param_1 == 0x21) {
        _Var6 = 2;
LAB_1800e2366:
        param_1 = 1;
      }
      else if (param_1 == 0x22) {
        _Var6 = 3;
        goto LAB_1800e2366;
      }
    }
    pCVar4 = Expr(self,_Var6,param_2,local_res20,0);
    *(CNode **)pCVar7[4].pad_0x0 = pCVar4;
    if (pCVar4 == (CNode *)0x0) {
      return (CNode *)0x0;
    }
    *(_D3DXEXPR_OP *)pCVar7[3].pad_0x0 = param_1;
  }
  else if (local_res20 != (CNode *)0x0) {
    lVar3 = (**(code **)(*(longlong *)local_res20->pad_0x0 + 8))(local_res20);
    *(longlong *)pCVar7[4].pad_0x0 = lVar3;
    if (lVar3 == 0) {
      return (CNode *)0x0;
    }
  }
  if (pCVar7[3].field_0x8 != 0) {
    pCVar5 = *(CNode **)(pCVar7[3].field_0x8 + 0x20);
    local_48 = pCVar5;
  }
  if (param_1 < 2) {
LAB_1800e240c:
    if (param_1 == 0x15) goto LAB_1800e2412;
  }
  else {
    if (1 < param_1 - 0x14) {
      if (param_1 - 0x10 < 2) goto LAB_1800e248a;
      if (((pCVar5 == (CNode *)0x0) || (*(int *)&pCVar5->field_0x8 != 9)) ||
         (iVar1 = D3DXShader__CParse__IsNumeric(self,pCVar5), iVar1 == 0)) {
        pcVar9 = "scalar, vector, or matrix expected";
        uVar8 = 0xbce;
        goto LAB_1800e246b;
      }
      if ((1 < param_1 - 2) && (param_1 != 0x14)) goto LAB_1800e240c;
    }
LAB_1800e2412:
    iVar1 = IsConst(self,pCVar5);
    if ((iVar1 != 0) || (iVar1 = IsPartiallyLiteral(self,(CNode *)pCVar7[3].field_0x8), iVar1 != 0))
    {
      pcVar9 = "l-value specifies const object";
      uVar8 = 0xbd1;
      goto LAB_1800e246b;
    }
    if ((*(int *)(self->field_0x20 + 0x20) - 3U < 2) && (iVar1 = D3DXShader__CParse__IsNumeric(self,pCVar5), iVar1 == 0)
       ) {
      pcVar9 = "object assignments are not allowed inside functions";
      uVar8 = 0xbf9;
      goto LAB_1800e246b;
    }
  }
LAB_1800e248a:
  if (*(longlong *)pCVar7[4].pad_0x0 == 0) {
    pCVar4 = local_40;
  }
  else {
    pCVar11 = *(CNode **)(*(longlong *)pCVar7[4].pad_0x0 + 0x20);
    pCVar4 = pCVar11;
    local_res18 = pCVar11;
  }
  if (param_1 - 0x14 < 2) {
    iVar1 = IsSupportedCast(self,pCVar5,pCVar4,0);
    if (iVar1 == 0) {
      ErrorUnsupportedCast(self,(D3DXTOKEN *)pCVar10,(char *)0x0,pCVar5,pCVar4,0);
      return (CNode *)0x0;
    }
    if (pCVar5 != (CNode *)0x0) {
      lVar3 = (**(code **)(*(longlong *)pCVar5->pad_0x0 + 8))(pCVar5);
      *(longlong *)pCVar7[2].pad_0x0 = lVar3;
      if (lVar3 == 0) {
        return (CNode *)0x0;
      }
    }
    pCVar11 = pCVar5;
    goto LAB_1800e25e6;
  }
  if (param_1 == 0) {
    if (pCVar5 != (CNode *)0x0) {
      lVar3 = (**(code **)(*(longlong *)pCVar5->pad_0x0 + 8))(pCVar5);
      *(longlong *)pCVar7[2].pad_0x0 = lVar3;
      if (lVar3 == 0) {
        return (CNode *)0x0;
      }
    }
    goto LAB_1800e25e6;
  }
  if (param_1 - 1 < 6) {
    if (pCVar5 != (CNode *)0x0) {
      lVar3 = (**(code **)(*(longlong *)pCVar5->pad_0x0 + 8))(pCVar5);
      *(longlong *)pCVar7[2].pad_0x0 = lVar3;
      if (lVar3 == 0) {
        return (CNode *)0x0;
      }
    }
    MakeTypeConst(self,*(CNode **)pCVar7[2].pad_0x0,1);
    goto LAB_1800e25e6;
  }
  if (param_1 - 0xc < 8) {
    lVar2 = BinaryType(self,pCVar5,pCVar4,&local_48,&local_res18,(CNode **)(pCVar7 + 2));
    if (lVar2 < 0) goto LAB_1800e2537;
    *(undefined4 *)((*(CNode **)pCVar7[2].pad_0x0)[2].pad_0x0 + 4) = 0;
  }
  else {
    lVar2 = BinaryType(self,pCVar5,pCVar4,&local_48,&local_res18,(CNode **)(pCVar7 + 2));
    if (lVar2 < 0) {
LAB_1800e2537:
      pcVar9 = "type mismatch";
      uVar8 = 0xbcc;
LAB_1800e246b:
      D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar10,uVar8,pcVar9);
      return (CNode *)0x0;
    }
  }
  pCVar11 = local_res18;
LAB_1800e25e6:
  if (((pCVar7[3].field_0x8 != 0) && (pCVar5 != local_48)) &&
     (pCVar10 = local_48, iVar1 = IsTypeEqual(self,pCVar5,local_48), iVar1 == 0)) {
    pCVar5 = CastExpr(self,pCVar10,(CNode *)pCVar7[3].field_0x8,0,0);
    if (pCVar5 == (CNode *)0x0) {
      return (CNode *)0x0;
    }
    pCVar7[3].field_0x8 = pCVar5;
  }
  if (((*(longlong *)pCVar7[4].pad_0x0 != 0) && (pCVar4 != pCVar11)) &&
     (iVar1 = IsTypeEqual(self,pCVar4,pCVar11), iVar1 == 0)) {
    pCVar5 = CastExpr(self,pCVar11,*(CNode **)pCVar7[4].pad_0x0,0,0);
    if (pCVar5 == (CNode *)0x0) {
      return (CNode *)0x0;
    }
    *(CNode **)pCVar7[4].pad_0x0 = pCVar5;
  }
  if (*(longlong *)pCVar7[2].pad_0x0 == 0) {
    *(undefined8 *)pCVar7[2].pad_0x0 = 0;
  }
  ComputeExprSize(self,pCVar7);
  iVar1 = IsFullyLiteral(self,pCVar7);
  if (iVar1 == 0) {
    return pCVar7;
  }
  pCVar5 = D3DXShader__CParse__Eval(self,pCVar7);
  if (pCVar5 == (CNode *)0x0) {
    return pCVar7;
  }
  return pCVar5;
}

// ==========================================================================
// D3DXShader__CParse__FatalError
// Address: 1800e26d4   Size: 151 bytes
// Mangled: ?FatalError@CParse@D3DXShader@@IEAAXPEAUD3DXTOKEN@2@IPEBDZZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl D3DXShader__CParse__FatalError(struct D3DXShader__D3DXTOKEN *
   __ptr64,unsigned int,char const * __ptr64,...) __ptr64 */

void __thiscall
D3DXShader__CParse__FatalError(CParse *self,D3DXTOKEN *param_1,uint param_2,char *param_3,...)

{
  char cStack0000000000000028;
  undefined1 auStack_168[32];
  char *local_148;
  char local_128 [255];
  undefined1 local_29;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_168;
  StringCbVPrintfA(local_128,0x100,param_3,&cStack0000000000000028);
  local_148 = local_128;
  local_29 = 0;
  CTErrors__Error((CTErrors *)(self->field_0x8 + 0x20),param_1,param_2,"%s");
  *(undefined4 *)&self->field_0x70 = 1;
  *(undefined4 *)((longlong)&self->field_0x70 + 4) = 1;
  return;
}

// ==========================================================================
// D3DXShader__CParse__FindDecl
// Address: 1800e2774   Size: 2567 bytes
// Mangled: ?FindDecl@CParse@D3DXShader@@IEAAJW4_D3DXDECL_TYPE@2@PEAUD3DXTOKEN@2@PEAVCNode@2@2PEAVCNodeScope@2@KPEAPEAV52@4@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CParse__FindDecl(enum D3DXShader___D3DXDECL_TYPE,struct
   D3DXShader__D3DXTOKEN * __ptr64,class D3DXShader__CNode * __ptr64,class D3DXShader__CNode *
   __ptr64,class D3DXShader__CNodeScope * __ptr64,unsigned long,class D3DXShader__CNode * __ptr64 *
   __ptr64,class D3DXShader__CNode * __ptr64 * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CParse__FindDecl
          (CParse *self,_D3DXDECL_TYPE param_1,D3DXTOKEN *param_2,CNode *param_3,CNode *param_4,
          CNodeScope *param_5,ulong param_6,CNode **param_7,CNode **param_8)

{
  undefined8 *puVar1;
  CNodeScope *pCVar2;
  CNodeFunction *pCVar3;
  undefined8 uVar4;
  ushort uVar5;
  ushort uVar6;
  CAlloc *pCVar7;
  CNode **ppCVar8;
  CParse *pCVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  CParse *pCVar14;
  ulonglong uVar15;
  CNode *pCVar16;
  uchar *puVar17;
  CNodeVariable *this_00;
  uchar *puVar18;
  longlong lVar19;
  CNode **ppCVar20;
  uint uVar21;
  undefined4 uVar22;
  ushort *puVar23;
  uint uVar24;
  longlong *plVar25;
  undefined1 auStackY_2d8[32];
  ulonglong in_stack_fffffffffffffd48;
  CNode *local_288;
  CParse *local_280;
  CNodeScope *local_278;
  CNode *local_270;
  CNode **local_268;
  CParse *local_260;
  CParse local_258 [3];
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStackY_2d8;
  local_270 = param_4;
  local_278 = param_5;
  local_268 = param_8;
  if (param_7 != (CNode **)0x0) {
    *param_7 = (CNode *)0x0;
  }
  if (param_8 != (CNode **)0x0) {
    *param_8 = (CNode *)0x0;
  }
  pCVar14 = local_258;
  uVar21 = 0xffffffff;
  uVar24 = 0;
  local_288 = param_3;
  memset(pCVar14,0,0x200);
  uVar22 = 4;
  while (puVar17 = (uchar *)0x0, param_5 != (CNodeScope *)0x0) {
    if (uVar21 == 0) goto LAB_1800e2a3a;
    pCVar14 = (CParse *)FindDecls(pCVar14,param_2,param_5);
    while ((local_280 = pCVar14, pCVar14 != (CParse *)0x0 && (uVar21 != 0))) {
      pCVar14 = (CParse *)pCVar14->field_0x10;
      local_260 = pCVar14;
      if (param_1 != *(_D3DXDECL_TYPE *)&pCVar14->field_0x20) {
        if ((param_6 & 5) != 0) {
          D3DXShader__CParse__Error(self,param_2,0xbbd,"\'%s\': identifier represents a %s, not a %s");
        }
        if (param_7 != (CNode **)0x0) {
          *param_7 = (CNode *)0x0;
        }
        return -0x7fffbffb;
      }
      puVar1 = &pCVar14->field_0x30;
      uVar10 = 0;
      if ((param_6 & 4) != 0) {
        in_stack_fffffffffffffd48 = (ulonglong)param_6;
        pCVar14 = self;
        uVar10 = ScoreFunctionCall(self,(CNodeFunction *)*puVar1,local_288,local_270,param_6);
      }
      if ((param_6 & 8) != 0) {
        pCVar14 = self;
        uVar11 = ScoreFunctionDecl(self,(CNodeFunction *)*puVar1,local_288,local_270,
                                   (ulong)in_stack_fffffffffffffd48);
        uVar10 = uVar10 + uVar11;
      }
      pCVar9 = local_260;
      if (uVar10 != 0xffffffff) {
        if (uVar10 < uVar21) {
          uVar24 = 0;
          uVar21 = uVar10;
        }
        else if ((uVar10 != uVar21) || (0x3f < uVar24)) goto LAB_1800e29a4;
        uVar15 = (ulonglong)uVar24;
        uVar24 = uVar24 + 1;
        *(CParse **)(local_258[0].pad_0x0 + uVar15 * 8) = local_260;
        if ((uVar21 == 0) &&
           ((*(int *)&local_260->field_0x50 != 0 &&
            (*(int *)((longlong)&local_260->field_0x48 + 4) == 0)))) {
          pCVar2 = (CNodeScope *)local_278->field_0x40;
          if ((pCVar2 != (CNodeScope *)0x0) && (*(int *)&pCVar2->field_0x20 == 4)) {
            for (pCVar16 = FindDecls(pCVar14,param_2,pCVar2); pCVar16 != (CNode *)0x0;
                pCVar16 = (CNode *)pCVar16[1].field_0x8) {
              if (*(int *)(*(longlong *)pCVar16[1].pad_0x0 + 0x50) == 0) {
                in_stack_fffffffffffffd48 = *(ulonglong *)(param_2 + 8);
                D3DXShader__CParse__Warning(self,param_2,0xc06,
                        "\'%s\': loop control variable used outside for-loop scope conflicts with a previous declaration in the outer scope; most recent definition used"
                       );
                *(undefined4 *)((longlong)&pCVar9->field_0x48 + 4) = 1;
                break;
              }
            }
          }
          pCVar14 = local_280;
          do {
            pCVar14 = *(CParse **)pCVar14->pad_0x18;
            if (pCVar14 == (CParse *)0x0) goto LAB_1800e29a4;
          } while (*(int *)(pCVar14->field_0x10 + 0x50) != 0);
          in_stack_fffffffffffffd48 = *(ulonglong *)(param_2 + 8);
          D3DXShader__CParse__Warning(self,param_2,0xc06,
                  "\'%s\': loop control variable used outside for-loop scope conflicts with a previous declaration in the outer scope; most recent definition used"
                 );
          *(undefined4 *)((longlong)&pCVar9->field_0x48 + 4) = 1;
        }
      }
LAB_1800e29a4:
      pCVar14 = *(CParse **)local_280->pad_0x18;
    }
    param_5 = (CNodeScope *)local_278->field_0x40;
    local_278 = param_5;
  }
  if (uVar21 != 0xffffffff) {
LAB_1800e2a3a:
    if ((param_6 & 4) != 0) {
      pCVar3 = *(CNodeFunction **)((longlong)local_258[0].pad_0x0 + 0x30);
      uVar21 = 1;
      if (1 < uVar24) {
        plVar25 = &local_258[0].field_0x8;
        do {
          lVar19 = *(longlong *)(*plVar25 + 0x30);
          iVar12 = IsTypeEqual(self,(CNode *)pCVar3->field_0x38,*(CNode **)(lVar19 + 0x38));
          if ((iVar12 == 0) ||
             (uVar10 = ScoreFunctionDecl(self,pCVar3,(CNode *)pCVar3->field_0x30,
                                         *(CNode **)(lVar19 + 0x40),(ulong)in_stack_fffffffffffffd48
                                        ), uVar10 == 0xffffffff)) break;
          uVar21 = uVar21 + 1;
          plVar25 = plVar25 + 1;
        } while (uVar21 < uVar24);
        if (uVar21 < uVar24) {
          D3DXShader__CParse__Error(self,param_2,0xbfb,"\'%s\': ambiguous function call");
        }
      }
    }
    if (param_7 != (CNode **)0x0) {
      if ((param_6 & 2) == 0) {
        if (*(CNode **)((longlong)local_258[0].pad_0x0 + 0x30) != (CNode *)0x0) {
          pCVar16 = CNode__Copy(*(CNode **)((longlong)local_258[0].pad_0x0 + 0x30));
          *param_7 = pCVar16;
          if (pCVar16 == (CNode *)0x0) goto LAB_1800e2c06;
        }
      }
      else {
        *param_7 = *(CNode **)((longlong)local_258[0].pad_0x0 + 0x30);
      }
    }
    ppCVar8 = local_268;
    if (local_268 != (CNode **)0x0) {
      local_288 = (CNode *)0x0;
      ppCVar20 = &local_288;
      for (uVar15 = 0; (uint)uVar15 < uVar24; uVar15 = (ulonglong)((uint)uVar15 + 1)) {
        pCVar16 = (CNode *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
        if (pCVar16 == (CNode *)0x0) {
          *ppCVar20 = (CNode *)0x0;
          goto LAB_1800e2c06;
        }
        pCVar16[1].pad_0x0[0] = '\0';
        pCVar16[1].pad_0x0[1] = '\0';
        pCVar16[1].pad_0x0[2] = '\0';
        pCVar16[1].pad_0x0[3] = '\0';
        pCVar16[1].pad_0x0[4] = '\0';
        pCVar16[1].pad_0x0[5] = '\0';
        pCVar16[1].pad_0x0[6] = '\0';
        pCVar16[1].pad_0x0[7] = '\0';
        *(undefined ***)pCVar16->pad_0x0 = &CNodeList___vftable_;
        pCVar16[1].field_0x8 = 0;
        *(char **)pCVar16[2].pad_0x0 = "Values";
        pCVar7 = CNode__s_pAlloc;
        *(undefined4 *)&pCVar16->field_0x8 = 1;
        *ppCVar20 = pCVar16;
        puVar17 = D3DXCore__CAlloc__Alloc(pCVar7,0x68,0x10);
        if (puVar17 == (uchar *)0x0) {
          puVar17 = (uchar *)0x0;
        }
        else {
          uVar22 = *(undefined4 *)(*(longlong *)(local_258[0].pad_0x0 + uVar15 * 8) + 0x48);
          puVar17[0x10] = '\0';
          puVar17[0x11] = '\0';
          puVar17[0x12] = '\0';
          puVar17[0x13] = '\0';
          puVar17[0x14] = '\0';
          puVar17[0x15] = '\0';
          puVar17[0x16] = '\0';
          puVar17[0x17] = '\0';
          puVar17[0x18] = '\0';
          puVar17[0x19] = '\0';
          puVar17[0x1a] = '\0';
          puVar17[0x1b] = '\0';
          puVar17[0x1c] = '\0';
          puVar17[0x1d] = '\0';
          puVar17[0x1e] = '\0';
          puVar17[0x1f] = '\0';
          puVar17[8] = '\x0e';
          puVar17[9] = '\0';
          puVar17[10] = '\0';
          puVar17[0xb] = '\0';
          *(undefined ***)puVar17 = &CNodeValue___vftable_;
          puVar17[0x20] = '\x02';
          puVar17[0x21] = '\0';
          puVar17[0x22] = '\0';
          puVar17[0x23] = '\0';
          *(undefined4 *)(puVar17 + 0x28) = uVar22;
          uVar4 = *(undefined8 *)(param_2 + 8);
          *(undefined8 *)(puVar17 + 0x38) = *(undefined8 *)param_2;
          *(undefined8 *)(puVar17 + 0x40) = uVar4;
          uVar4 = *(undefined8 *)(param_2 + 0x18);
          *(undefined8 *)(puVar17 + 0x48) = *(undefined8 *)(param_2 + 0x10);
          *(undefined8 *)(puVar17 + 0x50) = uVar4;
          uVar4 = *(undefined8 *)(param_2 + 0x28);
          *(undefined8 *)(puVar17 + 0x58) = *(undefined8 *)(param_2 + 0x20);
          *(undefined8 *)(puVar17 + 0x60) = uVar4;
        }
        *(uchar **)(*ppCVar20)[1].pad_0x0 = puVar17;
        if (puVar17 == (uchar *)0x0) goto LAB_1800e2c06;
        ppCVar20 = (CNode **)&(*ppCVar20)[1].field_0x8;
      }
      *ppCVar8 = local_288;
    }
    goto LAB_1800e2c19;
  }
  if (((param_6 & 2) != 0) || (local_268 != (CNode **)0x0)) goto LAB_1800e3129;
  if (param_1 == 0) {
    iVar12 = _stricmp(*(undefined8 *)(param_2 + 8),"dword");
    if (iVar12 == 0) {
LAB_1800e2c7a:
      if (param_7 != (CNode **)0x0) {
        pCVar16 = (CNode *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
        if (pCVar16 != (CNode *)0x0) {
          pCVar16[2].pad_0x0[0] = '\0';
          pCVar16[2].pad_0x0[1] = '\0';
          pCVar16[2].pad_0x0[2] = '\0';
          pCVar16[2].pad_0x0[3] = '\0';
          *(undefined4 *)(pCVar16[2].pad_0x0 + 4) = uVar22;
LAB_1800e2ca1:
          *(undefined ***)pCVar16->pad_0x0 = &CNodeType___vftable_;
          pCVar16[1].field_0x8 = 0;
          pCVar16[1].pad_0x0[0] = '\0';
          pCVar16[1].pad_0x0[1] = '\0';
          pCVar16[1].pad_0x0[2] = '\0';
          pCVar16[1].pad_0x0[3] = '\0';
          pCVar16[1].pad_0x0[4] = '\0';
          pCVar16[1].pad_0x0[5] = '\0';
          pCVar16[1].pad_0x0[6] = '\0';
          pCVar16[1].pad_0x0[7] = '\0';
          *(undefined4 *)&pCVar16->field_0x8 = 9;
          *(undefined4 *)&pCVar16[2].field_0x8 = 1;
          *(undefined8 *)((longlong)&pCVar16[2].field_0x8 + 4) = 1;
          goto LAB_1800e2cc6;
        }
LAB_1800e2cce:
        *param_7 = (CNode *)0x0;
        goto LAB_1800e2c06;
      }
    }
    else {
      iVar12 = _stricmp(*(undefined8 *)(param_2 + 8),"float");
      if (iVar12 == 0) {
        uVar22 = 0xb;
        goto LAB_1800e2c7a;
      }
      iVar12 = _stricmp(*(undefined8 *)(param_2 + 8),"vector");
      if (iVar12 == 0) {
        if (param_7 == (CNode **)0x0) goto LAB_1800e2c19;
        pCVar16 = (CNode *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
        if (pCVar16 == (CNode *)0x0) goto LAB_1800e2cce;
        pCVar16[2].pad_0x0[0] = '\x01';
        pCVar16[2].pad_0x0[1] = '\0';
        pCVar16[2].pad_0x0[2] = '\0';
        pCVar16[2].pad_0x0[3] = '\0';
        *(undefined4 *)&pCVar16[2].field_0x8 = 1;
LAB_1800e2d16:
        pCVar16[2].pad_0x0[4] = '\v';
        pCVar16[2].pad_0x0[5] = '\0';
        pCVar16[2].pad_0x0[6] = '\0';
        pCVar16[2].pad_0x0[7] = '\0';
        *(undefined ***)pCVar16->pad_0x0 = &CNodeType___vftable_;
        pCVar16[1].field_0x8 = 0;
        pCVar16[1].pad_0x0[0] = '\0';
        pCVar16[1].pad_0x0[1] = '\0';
        pCVar16[1].pad_0x0[2] = '\0';
        pCVar16[1].pad_0x0[3] = '\0';
        pCVar16[1].pad_0x0[4] = '\0';
        pCVar16[1].pad_0x0[5] = '\0';
        pCVar16[1].pad_0x0[6] = '\0';
        pCVar16[1].pad_0x0[7] = '\0';
        *(undefined4 *)&pCVar16->field_0x8 = 9;
        *(undefined8 *)((longlong)&pCVar16[2].field_0x8 + 4) = 4;
LAB_1800e2cc6:
        *param_7 = pCVar16;
      }
      else {
        iVar12 = _stricmp(*(undefined8 *)(param_2 + 8),"matrix");
        if (iVar12 == 0) {
          if (param_7 == (CNode **)0x0) goto LAB_1800e2c19;
          pCVar16 = (CNode *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
          if (pCVar16 != (CNode *)0x0) {
            pCVar16[2].pad_0x0[0] = '\x02';
            pCVar16[2].pad_0x0[1] = '\0';
            pCVar16[2].pad_0x0[2] = '\0';
            pCVar16[2].pad_0x0[3] = '\0';
            *(undefined4 *)&pCVar16[2].field_0x8 = 4;
            goto LAB_1800e2d16;
          }
          goto LAB_1800e2cce;
        }
        iVar12 = _stricmp(*(undefined8 *)(param_2 + 8),"string");
        if (iVar12 == 0) {
          uVar22 = 0xe;
LAB_1800e2de1:
          if (param_7 == (CNode **)0x0) goto LAB_1800e2c19;
          pCVar16 = (CNode *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
          if (pCVar16 != (CNode *)0x0) {
            pCVar16[2].pad_0x0[0] = '\x03';
            pCVar16[2].pad_0x0[1] = '\0';
            pCVar16[2].pad_0x0[2] = '\0';
            pCVar16[2].pad_0x0[3] = '\0';
            *(undefined4 *)(pCVar16[2].pad_0x0 + 4) = uVar22;
            goto LAB_1800e2ca1;
          }
          goto LAB_1800e2cce;
        }
        iVar12 = _stricmp(*(undefined8 *)(param_2 + 8),"texture");
        if (iVar12 == 0) {
          uVar22 = 0xf;
          goto LAB_1800e2de1;
        }
        iVar12 = _stricmp(*(undefined8 *)(param_2 + 8),"pixelshader");
        if (iVar12 == 0) {
          uVar22 = 0x19;
          goto LAB_1800e2de1;
        }
        iVar12 = _stricmp(*(undefined8 *)(param_2 + 8),"vertexshader");
        if (iVar12 == 0) {
          uVar22 = 0x1a;
          goto LAB_1800e2de1;
        }
        puVar23 = *(ushort **)(param_2 + 8);
        lVar19 = -1;
        do {
          lVar19 = lVar19 + 1;
        } while (*(char *)((longlong)puVar23 + lVar19) != '\0');
        uVar21 = (uint)lVar19;
        if (uVar21 < 4) {
          if (uVar21 < 3) goto LAB_1800e3129;
LAB_1800e2e43:
          iVar12 = *puVar23 - 0x6e69;
          if (iVar12 == 0) {
            iVar12 = (byte)puVar23[1] - 0x74;
          }
          if (iVar12 == 0) {
            puVar23 = (ushort *)((longlong)puVar23 + 3);
            uVar22 = 4;
            iVar12 = uVar21 - 3;
          }
          else {
            if ((3 < uVar21) && (*(int *)puVar23 == 0x666c6168)) {
              puVar17 = (uchar *)0xa;
              goto LAB_1800e2e7e;
            }
            if (4 < uVar21) {
              iVar12 = *(int *)puVar23 + -0x616f6c66;
              if (iVar12 == 0) {
                iVar12 = (byte)puVar23[2] - 0x74;
              }
              if (iVar12 == 0) {
                puVar23 = (ushort *)((longlong)puVar23 + 5);
                uVar22 = 0xb;
                iVar12 = uVar21 - 5;
                goto LAB_1800e2edc;
              }
            }
            if (uVar21 < 6) goto LAB_1800e3129;
            iVar12 = *(int *)puVar23 + -0x62756f64;
            if (iVar12 == 0) {
              iVar12 = puVar23[2] - 0x656c;
            }
            if (iVar12 != 0) goto LAB_1800e3129;
            puVar23 = puVar23 + 3;
            uVar22 = 0xc;
            iVar12 = uVar21 - 6;
          }
        }
        else {
          if (*(int *)puVar23 != 0x6c6f6f62) goto LAB_1800e2e43;
LAB_1800e2e7e:
          uVar22 = SUB84(puVar17,0);
          puVar23 = puVar23 + 2;
          iVar12 = uVar21 - 4;
        }
LAB_1800e2edc:
        if (iVar12 != 1) {
          if ((((iVar12 != 3) || (3 < (byte)((char)*puVar23 - 0x31U))) ||
              (*(char *)((longlong)puVar23 + 1) != 'x')) || (3 < (byte)((char)puVar23[1] - 0x31U)))
          goto LAB_1800e3129;
          if (param_7 != (CNode **)0x0) {
            pCVar16 = (CNode *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
            if (pCVar16 == (CNode *)0x0) goto LAB_1800e2cce;
            uVar5 = puVar23[1];
            uVar6 = *puVar23;
            *(undefined4 *)&pCVar16->field_0x8 = 9;
            *(int *)&pCVar16[2].field_0x8 = (char)uVar6 + -0x30;
            pCVar16[1].pad_0x0[0] = '\0';
            pCVar16[1].pad_0x0[1] = '\0';
            pCVar16[1].pad_0x0[2] = '\0';
            pCVar16[1].pad_0x0[3] = '\0';
            pCVar16[1].pad_0x0[4] = '\0';
            pCVar16[1].pad_0x0[5] = '\0';
            pCVar16[1].pad_0x0[6] = '\0';
            pCVar16[1].pad_0x0[7] = '\0';
            pCVar16[1].field_0x8 = 0;
            *(undefined ***)pCVar16->pad_0x0 = &CNodeType___vftable_;
            pCVar16[2].pad_0x0[0] = '\x02';
            pCVar16[2].pad_0x0[1] = '\0';
            pCVar16[2].pad_0x0[2] = '\0';
            pCVar16[2].pad_0x0[3] = '\0';
            *(undefined4 *)(pCVar16[2].pad_0x0 + 4) = uVar22;
            *(int *)((longlong)&pCVar16[2].field_0x8 + 4) = (char)uVar5 + -0x30;
            pCVar16[3].pad_0x0[0] = '\0';
            pCVar16[3].pad_0x0[1] = '\0';
            pCVar16[3].pad_0x0[2] = '\0';
            pCVar16[3].pad_0x0[3] = '\0';
            *param_7 = pCVar16;
          }
          goto LAB_1800e2c19;
        }
        if (3 < (byte)((char)*puVar23 - 0x31U)) {
LAB_1800e3129:
          if ((param_6 & 1) != 0) {
            D3DXShader__CParse__Error(self,param_2,0xbbc,"undeclared identifier \'%s\'");
          }
          return 1;
        }
        if (param_7 != (CNode **)0x0) {
          pCVar16 = (CNode *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
          if (pCVar16 != (CNode *)0x0) {
            uVar5 = *puVar23;
            *(undefined ***)pCVar16->pad_0x0 = &CNodeType___vftable_;
            *(undefined4 *)&pCVar16->field_0x8 = 9;
            pCVar16[2].pad_0x0[0] = '\x01';
            pCVar16[2].pad_0x0[1] = '\0';
            pCVar16[2].pad_0x0[2] = '\0';
            pCVar16[2].pad_0x0[3] = '\0';
            *(undefined4 *)&pCVar16[2].field_0x8 = 1;
            pCVar16[1].pad_0x0[0] = '\0';
            pCVar16[1].pad_0x0[1] = '\0';
            pCVar16[1].pad_0x0[2] = '\0';
            pCVar16[1].pad_0x0[3] = '\0';
            pCVar16[1].pad_0x0[4] = '\0';
            pCVar16[1].pad_0x0[5] = '\0';
            pCVar16[1].pad_0x0[6] = '\0';
            pCVar16[1].pad_0x0[7] = '\0';
            pCVar16[1].field_0x8 = 0;
            *(undefined4 *)(pCVar16[2].pad_0x0 + 4) = uVar22;
            *(int *)((longlong)&pCVar16[2].field_0x8 + 4) = (char)uVar5 + -0x30;
            pCVar16[3].pad_0x0[0] = '\0';
            pCVar16[3].pad_0x0[1] = '\0';
            pCVar16[3].pad_0x0[2] = '\0';
            pCVar16[3].pad_0x0[3] = '\0';
            *param_7 = pCVar16;
            goto LAB_1800e2c19;
          }
          goto LAB_1800e2cce;
        }
      }
    }
LAB_1800e2c19:
    lVar13 = 0;
  }
  else {
    if ((param_1 != 1) || (iVar12 = strcmp(*(char **)(param_2 + 8),"NULL"), iVar12 != 0))
    goto LAB_1800e3129;
    if (param_7 == (CNode **)0x0) goto LAB_1800e2c19;
    this_00 = (CNodeVariable *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x70,0x10);
    if (this_00 != (CNodeVariable *)0x0) {
      pCVar16 = (CNode *)CNodeVariable__CNodeVariable(this_00);
      pCVar7 = CNode__s_pAlloc;
      if (pCVar16 != (CNode *)0x0) {
        *(undefined8 *)(pCVar16[2].pad_0x0 + 4) = 1;
        *(undefined4 *)((longlong)&pCVar16[2].field_0x8 + 4) = 0x202;
        puVar18 = D3DXCore__CAlloc__Alloc(pCVar7,0x38,0x10);
        if (puVar18 == (uchar *)0x0) {
          puVar18 = puVar17;
        }
        else {
          puVar18[8] = '\t';
          puVar18[9] = '\0';
          puVar18[10] = '\0';
          puVar18[0xb] = '\0';
          *(undefined ***)puVar18 = &CNodeType___vftable_;
          puVar18[0x10] = '\0';
          puVar18[0x11] = '\0';
          puVar18[0x12] = '\0';
          puVar18[0x13] = '\0';
          puVar18[0x14] = '\0';
          puVar18[0x15] = '\0';
          puVar18[0x16] = '\0';
          puVar18[0x17] = '\0';
          puVar18[0x18] = '\0';
          puVar18[0x19] = '\0';
          puVar18[0x1a] = '\0';
          puVar18[0x1b] = '\0';
          puVar18[0x1c] = '\0';
          puVar18[0x1d] = '\0';
          puVar18[0x1e] = '\0';
          puVar18[0x1f] = '\0';
          puVar18[0x20] = '\x03';
          puVar18[0x21] = '\0';
          puVar18[0x22] = '\0';
          puVar18[0x23] = '\0';
          puVar18[0x24] = '\r';
          puVar18[0x25] = '\0';
          puVar18[0x26] = '\0';
          puVar18[0x27] = '\0';
          puVar18[0x28] = '\x01';
          puVar18[0x29] = '\0';
          puVar18[0x2a] = '\0';
          puVar18[0x2b] = '\0';
          puVar18[0x2c] = '\x01';
          puVar18[0x2d] = '\0';
          puVar18[0x2e] = '\0';
          puVar18[0x2f] = '\0';
          puVar18[0x30] = '\0';
          puVar18[0x31] = '\x02';
          puVar18[0x32] = '\0';
          puVar18[0x33] = '\0';
        }
        *(uchar **)pCVar16[3].pad_0x0 = puVar18;
        if (puVar18 != (uchar *)0x0) {
          puVar18 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x68,0x10);
          if (puVar18 != (uchar *)0x0) {
            puVar18[8] = '\x0e';
            puVar18[9] = '\0';
            puVar18[10] = '\0';
            puVar18[0xb] = '\0';
            *(undefined ***)puVar18 = &CNodeValue___vftable_;
            puVar18[0x10] = '\0';
            puVar18[0x11] = '\0';
            puVar18[0x12] = '\0';
            puVar18[0x13] = '\0';
            puVar18[0x14] = '\0';
            puVar18[0x15] = '\0';
            puVar18[0x16] = '\0';
            puVar18[0x17] = '\0';
            puVar18[0x18] = '\0';
            puVar18[0x19] = '\0';
            puVar18[0x1a] = '\0';
            puVar18[0x1b] = '\0';
            puVar18[0x1c] = '\0';
            puVar18[0x1d] = '\0';
            puVar18[0x1e] = '\0';
            puVar18[0x1f] = '\0';
            puVar18[0x20] = '\x05';
            puVar18[0x21] = '\0';
            puVar18[0x22] = '\0';
            puVar18[0x23] = '\0';
            puVar18[0x28] = '\0';
            puVar18[0x29] = '\0';
            puVar18[0x2a] = '\0';
            puVar18[0x2b] = '\0';
            puVar18[0x2c] = '\0';
            puVar18[0x2d] = '\0';
            puVar18[0x2e] = '\0';
            puVar18[0x2f] = '\0';
            puVar18[0x30] = '\0';
            puVar18[0x31] = '\0';
            puVar18[0x32] = '\0';
            puVar18[0x33] = '\0';
            uVar4 = *(undefined8 *)(param_2 + 8);
            *(undefined8 *)(puVar18 + 0x38) = *(undefined8 *)param_2;
            *(undefined8 *)(puVar18 + 0x40) = uVar4;
            uVar4 = *(undefined8 *)(param_2 + 0x18);
            *(undefined8 *)(puVar18 + 0x48) = *(undefined8 *)(param_2 + 0x10);
            *(undefined8 *)(puVar18 + 0x50) = uVar4;
            uVar4 = *(undefined8 *)(param_2 + 0x28);
            *(undefined8 *)(puVar18 + 0x58) = *(undefined8 *)(param_2 + 0x20);
            *(undefined8 *)(puVar18 + 0x60) = uVar4;
            puVar17 = puVar18;
          }
          pCVar16[3].field_0x8 = puVar17;
          if (puVar17 != (uchar *)0x0) {
            *param_7 = pCVar16;
            goto LAB_1800e2c19;
          }
        }
      }
    }
LAB_1800e2c06:
    lVar13 = -0x7ff8fff2;
  }
  return lVar13;
}

// ==========================================================================
// D3DXShader__CParse__FindDecls
// Address: 1800e3184   Size: 71 bytes
// Mangled: ?FindDecls@CParse@D3DXShader@@IEAAPEAVCNode@2@PEAUD3DXTOKEN@2@PEAVCNodeScope@2@@Z
// ==========================================================================
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__FindDecls(struct
   D3DXShader__D3DXTOKEN * __ptr64,class D3DXShader__CNodeScope * __ptr64) __ptr64 */

CNode * __thiscall
D3DXShader__CParse__FindDecls(CParse *self,D3DXTOKEN *param_1,CNodeScope *param_2)

{
  byte bVar1;
  longlong lVar2;
  uint uVar3;
  byte *pbVar4;
  longlong lVar5;
  
  lVar2 = param_2->field_0x38;
  do {
    if (lVar2 == 0) {
      return (CNode *)0x0;
    }
    pbVar4 = *(byte **)(param_1 + 8);
    lVar5 = *(longlong *)(lVar2 + 0x20) - (longlong)pbVar4;
    do {
      bVar1 = *pbVar4;
      if (bVar1 != pbVar4[lVar5]) {
        uVar3 = -(uint)(bVar1 < pbVar4[lVar5]) | 1;
        goto LAB_1800e31b3;
      }
      pbVar4 = pbVar4 + 1;
    } while (bVar1 != 0);
    uVar3 = 0;
LAB_1800e31b3:
    if (uVar3 == 0) {
      return *(CNode **)(lVar2 + 0x28);
    }
    if ((int)uVar3 < 0) {
      lVar2 = *(longlong *)(lVar2 + 0x10);
    }
    else {
      lVar2 = *(longlong *)(lVar2 + 0x18);
    }
  } while( true );
}

// ==========================================================================
// D3DXShader__CParse__FindIntrinsic
// Address: 1800e31d4   Size: 2344 bytes
// Mangled: ?FindIntrinsic@CParse@D3DXShader@@IEAAJPEAUD3DXTOKEN@2@PEAVCNode@2@PEAPEAV42@2@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CParse__FindIntrinsic(struct D3DXShader__D3DXTOKEN *
   __ptr64,class D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64 * __ptr64,class
   D3DXShader__CNode * __ptr64 * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CParse__FindIntrinsic
          (CParse *self,D3DXTOKEN *param_1,CNode *param_2,CNode **param_3,CNode **param_4)

{
  _D3DXCOMPONENT_TYPE *p_Var1;
  byte bVar2;
  char cVar3;
  char cVar4;
  _D3DXCOMPONENT_TYPE _Var5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  CNode *pCVar9;
  CAlloc *pCVar10;
  CNode *pCVar11;
  CNode **ppCVar12;
  long lVar13;
  uint uVar14;
  int iVar15;
  undefined4 uVar16;
  byte *pbVar17;
  char *pcVar18;
  CNodeFunction *this_00;
  CNode *pCVar19;
  CNodeType *pCVar20;
  uchar *puVar21;
  uchar *puVar22;
  int *piVar23;
  CNodeVariable *this_01;
  uchar *puVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  ulonglong uVar28;
  uint *puVar29;
  int *piVar30;
  uint uVar31;
  CNode *pCVar32;
  longlong lVar33;
  uint *puVar34;
  uint uVar35;
  int *piVar36;
  ulonglong uVar37;
  bool bVar38;
  bool bVar39;
  undefined1 auStack_278[32];
  CParse *local_258;
  CNode *local_250;
  CNode *local_248;
  CNode **local_240;
  CNode **local_238;
  D3DXTOKEN *local_230;
  CNode local_228;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined4 local_208;
  undefined8 local_204;
  undefined8 local_1fc;
  CNode local_1f0;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined4 local_1d0;
  undefined8 local_1cc;
  undefined8 local_1c4;
  uint local_1b8 [6];
  uint local_1a0 [6];
  _D3DXCOMPONENT_TYPE local_188 [8];
  CNodeType local_168 [5];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_278;
  local_238 = param_4;
  if (param_3 != (CNode **)0x0) {
    *param_3 = (CNode *)0x0;
  }
  if (param_4 != (CNode **)0x0) {
    *param_4 = (CNode *)0x0;
  }
  uVar26 = 0;
  pCVar19 = param_2;
  if (param_2 != (CNode *)0x0) {
    do {
      lVar33 = *(longlong *)pCVar19[1].pad_0x0;
      if (lVar33 == 0) {
        return 1;
      }
      if (((*(int *)(lVar33 + 8) != 0xd) || (*(longlong *)(lVar33 + 0x20) == 0)) ||
         (*(int *)(*(longlong *)(lVar33 + 0x20) + 8) != 9)) break;
      pCVar19 = (CNode *)pCVar19[1].field_0x8;
      uVar26 = uVar26 + 1;
    } while (pCVar19 != (CNode *)0x0);
    if (pCVar19 != (CNode *)0x0) {
      return 1;
    }
    if (4 < uVar26) {
      return 1;
    }
  }
  uVar26 = 0;
  uVar35 = 0x5e;
  while( true ) {
    bVar38 = uVar26 < uVar35;
    bVar39 = uVar26 == uVar35;
    if (!bVar38) break;
    uVar27 = uVar35 + uVar26 >> 1;
    pbVar17 = *(byte **)(param_1 + 8);
    lVar33 = (longlong)(&PTR_s_D3DCOLORtoUBYTE4_18018fba8)[(ulonglong)uVar27 * 0x1f] -
             (longlong)pbVar17;
    do {
      bVar2 = *pbVar17;
      if (bVar2 != pbVar17[lVar33]) {
        uVar14 = -(uint)(bVar2 < pbVar17[lVar33]) | 1;
        goto LAB_1800e32dc;
      }
      pbVar17 = pbVar17 + 1;
    } while (bVar2 != 0);
    uVar14 = 0;
LAB_1800e32dc:
    if ((int)uVar14 < 1) {
      if (-1 < (int)uVar14) {
        uVar35 = uVar27 + 1;
        uVar26 = uVar27;
        if (uVar27 == 0) goto LAB_1800e3364;
        goto LAB_1800e32f6;
      }
      uVar35 = uVar27;
    }
    else {
      uVar26 = uVar27 + 1;
    }
  }
LAB_1800e336c:
  if (bVar39) {
    return 1;
  }
  local_258 = self;
  local_248 = param_2;
  local_240 = param_3;
  local_230 = param_1;
  if (bVar38) {
    piVar30 = (int *)(&DAT_18018fbb0 + (ulonglong)uVar26 * 0xf8);
    do {
      local_1c4 = 0;
      local_1fc = 0;
      local_1b8[4] = 0xffffffff;
      GhidraSub((void *)&(local_1f0.field_0x8), 0, 4) = 9;
      GhidraSub((void *)&(local_228.field_0x8), 0, 4) = 9;
      uVar27 = 1;
      local_188[4] = 0x1e;
      GhidraArrFill(local_1f0.pad_0x0, (undefined8)&CNodeType___vftable_, sizeof(local_1f0.pad_0x0));
      local_1d0 = 0;
      local_1cc = 9;
      GhidraArrFill(local_228.pad_0x0, (undefined8)&CNodeType___vftable_, sizeof(local_228.pad_0x0));
      local_208 = 0;
      local_204 = 9;
      local_1b8[0] = 0xffffffff;
      local_1b8[1] = 0xffffffff;
      local_1b8[2] = 0xffffffff;
      local_1b8[3] = 0xffffffff;
      local_1a0[4] = 5;
      local_1a0[0] = 5;
      local_1a0[1] = 5;
      local_1a0[2] = 5;
      local_1a0[3] = 5;
      local_1e0 = 0;
      uStack_1d8 = 0;
      local_218 = 0;
      uStack_210 = 0;
      local_188[0] = 0x1e;
      local_188[1] = 0x1e;
      local_188[2] = 0x1e;
      local_188[3] = 0x1e;
      local_250 = local_248;
      if (local_248 == (CNode *)0x0) {
LAB_1800e34bc:
        uVar28 = 0;
        if (*piVar30 != 0) {
          if (local_1a0[(uint)piVar30[1]] == 5) {
            local_1a0[(uint)piVar30[1]] = **(uint **)(piVar30 + 2);
          }
          if (local_188[(uint)piVar30[4]] == 0x1e) {
            local_188[(uint)piVar30[4]] = **(_D3DXCOMPONENT_TYPE **)(piVar30 + 6);
          }
        }
        piVar36 = piVar30 + 6;
        uVar37 = uVar28;
        do {
          uVar27 = (uint)uVar37;
          iVar15 = *(int *)((longlong)local_1a0 + uVar28);
          piVar23 = *(int **)(piVar36 + -4);
          if (iVar15 == 5) {
            if (piVar23 != (int *)0x0) {
              *(int *)((longlong)local_1a0 + uVar28) = *piVar23;
            }
          }
          else {
            if ((iVar15 == 0) && (iVar25 = *piVar23, iVar25 - 1U < 2)) {
              *(int *)((longlong)local_1a0 + uVar28) = iVar25;
            }
            else {
              for (; iVar25 = *piVar23, iVar25 != 5; piVar23 = piVar23 + 1) {
                if (iVar15 == iVar25) goto LAB_1800e362f;
              }
            }
            if (iVar25 == 5) break;
          }
LAB_1800e362f:
          piVar23 = *(int **)piVar36;
          if (*(int *)((longlong)local_188 + uVar28) == 0x1e) {
            if (piVar23 != (int *)0x0) {
              *(int *)((longlong)local_188 + uVar28) = *piVar23;
            }
          }
          else {
            for (; *piVar23 != 0x1e; piVar23 = piVar23 + 1) {
              if (*(int *)((longlong)local_188 + uVar28) == *piVar23) goto LAB_1800e3648;
            }
            *(undefined4 *)((longlong)local_188 + uVar28) = **(undefined4 **)piVar36;
          }
LAB_1800e3648:
          uVar16 = 1;
          if (*(int *)((longlong)local_1b8 + uVar28) != -1) {
            uVar16 = *(undefined4 *)((longlong)local_1b8 + uVar28);
          }
          uVar27 = uVar27 + 1;
          uVar37 = (ulonglong)uVar27;
          *(undefined4 *)((longlong)local_1b8 + uVar28) = uVar16;
          piVar36 = piVar36 + 0xc;
          uVar28 = uVar28 + 4;
        } while (uVar27 < 5);
        if (uVar27 == 5) break;
      }
      else {
        do {
          if (4 < uVar27) goto LAB_1800e367b;
          uVar28 = (ulonglong)uVar27;
          if (*(longlong *)(piVar30 + uVar28 * 0xc + -2) == 0) break;
          pCVar19 = *(CNode **)(*(longlong *)local_250[1].pad_0x0 + 0x20);
          uVar14 = local_1a0[(uint)piVar30[uVar28 * 0xc + 1]];
          if ((uVar14 == 5) ||
             ((pCVar32 = pCVar19 + 2, uVar14 == 0 &&
              ((*(int *)pCVar32->pad_0x0 == 1 || (*(int *)pCVar32->pad_0x0 == 2)))))) {
            uVar31 = *(uint *)pCVar19[2].pad_0x0;
            local_1a0[(uint)piVar30[uVar28 * 0xc + 1]] = uVar31;
          }
          else {
            uVar31 = *(uint *)pCVar32->pad_0x0;
            if (uVar31 == 0) {
              uVar31 = 0;
              if ((uVar14 != 0) && (1 < uVar14 - 1)) break;
            }
            else if (uVar31 != uVar14) break;
          }
          p_Var1 = local_188 + (uint)piVar30[uVar28 * 0xc + 4];
          _Var5 = *p_Var1;
          if (_Var5 == 0x1e) {
            *p_Var1 = *(_D3DXCOMPONENT_TYPE *)(pCVar19[2].pad_0x0 + 4);
          }
          else {
            local_1cc = CONCAT44(GhidraSub((void *)&(local_1cc), 4, 4),_Var5);
            local_204 = CONCAT44(GhidraSub((void *)&(local_204), 4, 4),*(_D3DXCOMPONENT_TYPE *)(pCVar19[2].pad_0x0 + 4));
            lVar13 = GetComponentType((CParse *)(ulonglong)_Var5,&local_1f0,&local_228,p_Var1);
            if (lVar13 < 0) break;
            self = local_258;
          }
          if (uVar31 != 0) {
            uVar14 = piVar30[uVar28 * 0xc + 8];
            uVar31 = *(uint *)&pCVar19[2].field_0x8;
            if ((int)uVar14 < 0) {
              uVar14 = ~uVar14;
              if (local_1b8[uVar14] <= uVar31) {
                uVar31 = local_1b8[uVar14];
              }
              local_1b8[uVar14] = uVar31;
            }
            else if (uVar31 < uVar14) break;
            uVar14 = piVar30[uVar28 * 0xc + 9];
            uVar31 = *(uint *)((longlong)&pCVar19[2].field_0x8 + 4);
            if ((int)uVar14 < 0) {
              uVar14 = ~uVar14;
              if (local_1b8[uVar14] <= uVar31) {
                uVar31 = local_1b8[uVar14];
              }
              local_1b8[uVar14] = uVar31;
            }
            else if (uVar31 < uVar14) break;
          }
          if (((*(byte *)(piVar30 + uVar28 * 0xc) & 0x20) != 0) &&
             (iVar15 = IsConst(self,pCVar19), iVar15 != 0)) break;
          local_250 = (CNode *)local_250[1].field_0x8;
          uVar27 = uVar27 + 1;
          self = local_258;
        } while (local_250 != (CNode *)0x0);
        if ((local_250 == (CNode *)0x0) &&
           ((4 < uVar27 || (*(longlong *)(piVar30 + (ulonglong)uVar27 * 0xc + -2) == 0))))
        goto LAB_1800e34bc;
      }
      self = local_258;
LAB_1800e367b:
      uVar26 = uVar26 + 1;
      piVar30 = piVar30 + 0x3e;
    } while (uVar26 < uVar35);
    if (uVar26 == uVar35) {
      return 1;
    }
  }
  if (local_240 != (CNode **)0x0) {
    _vector_constructor_iterator_(local_168,0x38,5,D3DXShader__CNodeType__CNodeType);
    puVar34 = (uint *)&local_168[0].field_0x28;
    uVar35 = 0;
    puVar29 = (uint *)(&DAT_18018fbc0 + (ulonglong)uVar26 * 0xf8);
    do {
      if (*(longlong *)(puVar29 + -6) == 0) break;
      if (puVar29[-4] != 0) {
        uVar27 = *puVar29;
        puVar34[-2] = local_1a0[puVar29[-3]];
        puVar34[-1] = local_188[uVar27];
        uVar27 = puVar29[4];
        if ((int)uVar27 < 0) {
          uVar27 = local_1b8[(int)~uVar27];
        }
        *puVar34 = uVar27;
        uVar27 = puVar29[5];
        if ((int)uVar27 < 0) {
          uVar27 = local_1b8[(int)~uVar27];
        }
        puVar34[1] = uVar27;
        uVar27 = puVar29[-4];
        puVar34[2] = uVar27 & 0xc00;
        if ((uVar35 == 0) || ((puVar29[-4] & 0x20) == 0)) {
          puVar34[2] = uVar27 & 0xc00 | 0x200;
        }
      }
      uVar35 = uVar35 + 1;
      puVar29 = puVar29 + 0xc;
      puVar34 = puVar34 + 0xe;
    } while (uVar35 < 5);
    if ((((int)local_168[0].field_0x20 - 1U < 2) && (GhidraSub((void *)&(local_168[0].field_0x28), 4, 4) == 1)) &&
       ((int)local_168[0].field_0x28 == 1)) {
      GhidraSub((void *)&(local_168[0].field_0x20), 0, 4) = 0;
    }
    this_00 = (CNodeFunction *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x70,0x10);
    if (this_00 == (CNodeFunction *)0x0) {
      return -0x7ff8fff2;
    }
    pCVar19 = (CNode *)CNodeFunction__CNodeFunction(this_00);
    if (pCVar19 == (CNode *)0x0) {
      return -0x7ff8fff2;
    }
    if (*(int *)(&DAT_18018fbb0 + (ulonglong)uVar26 * 0xf8) != 0) {
      pCVar20 = CNodeType__Copy(local_168);
      pCVar19[3].field_0x8 = pCVar20;
      if (pCVar20 == (CNodeType *)0x0) {
        return -0x7ff8fff2;
      }
    }
    pCVar32 = pCVar19 + 4;
    local_248 = (CNode *)((ulonglong)uVar26 * 0xf8);
    uVar35 = 1;
    while( true ) {
      pCVar11 = local_248;
      puVar24 = (uchar *)0x0;
      if ((4 < uVar35) ||
         (pCVar9 = local_248 + (ulonglong)uVar35 * 3 + 0x18018fba, pCVar9->field_0x8 == 0)) break;
      puVar21 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
      if (puVar21 == (uchar *)0x0) {
        *(undefined8 *)pCVar32->pad_0x0 = 0;
        return -0x7ff8fff2;
      }
      puVar21[8] = '\x01';
      puVar21[9] = '\0';
      puVar21[10] = '\0';
      puVar21[0xb] = '\0';
      *(undefined ***)puVar21 = &CNodeList___vftable_;
      puVar21[0x10] = '\0';
      puVar21[0x11] = '\0';
      puVar21[0x12] = '\0';
      puVar21[0x13] = '\0';
      puVar21[0x14] = '\0';
      puVar21[0x15] = '\0';
      puVar21[0x16] = '\0';
      puVar21[0x17] = '\0';
      *(char **)(puVar21 + 0x20) = "Decls";
      pCVar10 = CNode__s_pAlloc;
      puVar21[0x18] = '\0';
      puVar21[0x19] = '\0';
      puVar21[0x1a] = '\0';
      puVar21[0x1b] = '\0';
      puVar21[0x1c] = '\0';
      puVar21[0x1d] = '\0';
      puVar21[0x1e] = '\0';
      puVar21[0x1f] = '\0';
      *(uchar **)pCVar32->pad_0x0 = puVar21;
      puVar21 = D3DXCore__CAlloc__Alloc(pCVar10,0x58,0x10);
      if (puVar21 == (uchar *)0x0) {
        return -0x7ff8fff2;
      }
      puVar21[0x48] = 0xff;
      puVar21[0x49] = 0xff;
      puVar21[0x4a] = 0xff;
      puVar21[0x4b] = 0xff;
      puVar21[0x4c] = '\0';
      pCVar10 = CNode__s_pAlloc;
      puVar21[0x4d] = '\0';
      puVar21[0x4e] = '\0';
      puVar21[0x4f] = '\0';
      puVar21[0x50] = '\0';
      puVar21[0x51] = '\0';
      puVar21[0x52] = '\0';
      puVar21[0x53] = '\0';
      puVar21[8] = '\x06';
      puVar21[9] = '\0';
      puVar21[10] = '\0';
      puVar21[0xb] = '\0';
      puVar21[0x10] = '\0';
      puVar21[0x11] = '\0';
      puVar21[0x12] = '\0';
      puVar21[0x13] = '\0';
      puVar21[0x14] = '\0';
      puVar21[0x15] = '\0';
      puVar21[0x16] = '\0';
      puVar21[0x17] = '\0';
      puVar21[0x18] = '\0';
      puVar21[0x19] = '\0';
      puVar21[0x1a] = '\0';
      puVar21[0x1b] = '\0';
      puVar21[0x1c] = '\0';
      puVar21[0x1d] = '\0';
      puVar21[0x1e] = '\0';
      puVar21[0x1f] = '\0';
      *(undefined ***)puVar21 = &CNodeDecl___vftable_;
      puVar21[0x20] = '\x01';
      puVar21[0x21] = '\0';
      puVar21[0x22] = '\0';
      puVar21[0x23] = '\0';
      puVar21[0x28] = '\0';
      puVar21[0x29] = '\0';
      puVar21[0x2a] = '\0';
      puVar21[0x2b] = '\0';
      puVar21[0x2c] = '\0';
      puVar21[0x2d] = '\0';
      puVar21[0x2e] = '\0';
      puVar21[0x2f] = '\0';
      puVar21[0x30] = '\0';
      puVar21[0x31] = '\0';
      puVar21[0x32] = '\0';
      puVar21[0x33] = '\0';
      puVar21[0x34] = '\0';
      puVar21[0x35] = '\0';
      puVar21[0x36] = '\0';
      puVar21[0x37] = '\0';
      puVar21[0x38] = '\0';
      puVar21[0x39] = '\0';
      puVar21[0x3a] = '\0';
      puVar21[0x3b] = '\0';
      puVar21[0x3c] = '\0';
      puVar21[0x3d] = '\0';
      puVar21[0x3e] = '\0';
      puVar21[0x3f] = '\0';
      puVar21[0x40] = '\0';
      puVar21[0x41] = '\0';
      puVar21[0x42] = '\0';
      puVar21[0x43] = '\0';
      puVar21[0x44] = '\0';
      puVar21[0x45] = '\0';
      puVar21[0x46] = '\0';
      puVar21[0x47] = '\0';
      *(uchar **)(*(longlong *)pCVar32->pad_0x0 + 0x10) = puVar21;
      puVar22 = D3DXCore__CAlloc__Alloc(pCVar10,0x50,0x10);
      if (puVar22 != (uchar *)0x0) {
        puVar22[8] = '\x03';
        puVar22[9] = '\0';
        puVar22[10] = '\0';
        puVar22[0xb] = '\0';
        puVar22[0x10] = '\0';
        puVar22[0x11] = '\0';
        puVar22[0x12] = '\0';
        puVar22[0x13] = '\0';
        puVar22[0x14] = '\0';
        puVar22[0x15] = '\0';
        puVar22[0x16] = '\0';
        puVar22[0x17] = '\0';
        puVar22[0x18] = '\0';
        puVar22[0x19] = '\0';
        puVar22[0x1a] = '\0';
        puVar22[0x1b] = '\0';
        puVar22[0x1c] = '\0';
        puVar22[0x1d] = '\0';
        puVar22[0x1e] = '\0';
        puVar22[0x1f] = '\0';
        *(undefined ***)puVar22 = &CNodeToken___vftable_;
        uVar8 = *(undefined8 *)(local_230 + 8);
        *(undefined8 *)(puVar22 + 0x20) = *(undefined8 *)local_230;
        *(undefined8 *)(puVar22 + 0x28) = uVar8;
        uVar16 = *(undefined4 *)(local_230 + 0x14);
        uVar6 = *(undefined4 *)(local_230 + 0x18);
        uVar7 = *(undefined4 *)(local_230 + 0x1c);
        *(undefined4 *)(puVar22 + 0x30) = *(undefined4 *)(local_230 + 0x10);
        *(undefined4 *)(puVar22 + 0x34) = uVar16;
        *(undefined4 *)(puVar22 + 0x38) = uVar6;
        *(undefined4 *)(puVar22 + 0x3c) = uVar7;
        uVar8 = *(undefined8 *)(local_230 + 0x28);
        *(undefined8 *)(puVar22 + 0x40) = *(undefined8 *)(local_230 + 0x20);
        *(undefined8 *)(puVar22 + 0x48) = uVar8;
        puVar24 = puVar22;
      }
      *(uchar **)(puVar21 + 0x28) = puVar24;
      if (puVar24 == (uchar *)0x0) {
        return -0x7ff8fff2;
      }
      *(undefined8 *)(puVar24 + 0x28) = pCVar9->field_0x8;
      this_01 = (CNodeVariable *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x70,0x10);
      if (this_01 == (CNodeVariable *)0x0) {
        return -0x7ff8fff2;
      }
      lVar33 = CNodeVariable__CNodeVariable(this_01);
      if (lVar33 == 0) {
        return -0x7ff8fff2;
      }
      *(longlong *)(puVar21 + 0x30) = lVar33;
      *(undefined4 *)(lVar33 + 0x20) = 0xffffffff;
      iVar15 = *(int *)((longlong)&local_168[uVar35].field_0x28 + 4);
      iVar25 = *(int *)&local_168[uVar35].field_0x28;
      *(undefined4 *)(lVar33 + 0x28) = 2;
      *(int *)(lVar33 + 0x24) = iVar15 * iVar25;
      *(undefined4 *)(lVar33 + 0x2c) =
           *(undefined4 *)pCVar11[(ulonglong)uVar35 * 3 + 0x18018fbb].pad_0x0;
      pCVar20 = CNodeType__Copy(local_168 + uVar35);
      *(CNodeType **)(lVar33 + 0x30) = pCVar20;
      if (pCVar20 == (CNodeType *)0x0) {
        return -0x7ff8fff2;
      }
      pCVar32 = (CNode *)(*(longlong *)pCVar32->pad_0x0 + 0x18);
      uVar35 = uVar35 + 1;
    }
    *local_240 = pCVar19;
  }
  ppCVar12 = local_238;
  if (local_238 == (CNode **)0x0) {
    return 0;
  }
  pCVar19 = (CNode *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
  pCVar10 = CNode__s_pAlloc;
  if (pCVar19 != (CNode *)0x0) {
    *(undefined4 *)&pCVar19->field_0x8 = 1;
    *(undefined ***)pCVar19->pad_0x0 = &CNodeList___vftable_;
    pCVar19[1].pad_0x0[0] = '\0';
    pCVar19[1].pad_0x0[1] = '\0';
    pCVar19[1].pad_0x0[2] = '\0';
    pCVar19[1].pad_0x0[3] = '\0';
    pCVar19[1].pad_0x0[4] = '\0';
    pCVar19[1].pad_0x0[5] = '\0';
    pCVar19[1].pad_0x0[6] = '\0';
    pCVar19[1].pad_0x0[7] = '\0';
    pCVar19[1].field_0x8 = 0;
    *(char **)pCVar19[2].pad_0x0 = "Values";
    puVar24 = D3DXCore__CAlloc__Alloc(pCVar10,0x68,0x10);
    if (puVar24 == (uchar *)0x0) {
      puVar24 = (uchar *)0x0;
    }
    else {
      *(undefined4 *)(puVar24 + 0x28) = *(undefined4 *)(&DAT_18018fba0 + (ulonglong)uVar26 * 0xf8);
      puVar24[8] = '\x0e';
      puVar24[9] = '\0';
      puVar24[10] = '\0';
      puVar24[0xb] = '\0';
      puVar24[0x10] = '\0';
      puVar24[0x11] = '\0';
      puVar24[0x12] = '\0';
      puVar24[0x13] = '\0';
      puVar24[0x14] = '\0';
      puVar24[0x15] = '\0';
      puVar24[0x16] = '\0';
      puVar24[0x17] = '\0';
      puVar24[0x18] = '\0';
      puVar24[0x19] = '\0';
      puVar24[0x1a] = '\0';
      puVar24[0x1b] = '\0';
      puVar24[0x1c] = '\0';
      puVar24[0x1d] = '\0';
      puVar24[0x1e] = '\0';
      puVar24[0x1f] = '\0';
      *(undefined ***)puVar24 = &CNodeValue___vftable_;
      puVar24[0x20] = '\x02';
      puVar24[0x21] = '\0';
      puVar24[0x22] = '\0';
      puVar24[0x23] = '\0';
      uVar8 = *(undefined8 *)(local_230 + 8);
      *(undefined8 *)(puVar24 + 0x38) = *(undefined8 *)local_230;
      *(undefined8 *)(puVar24 + 0x40) = uVar8;
      uVar8 = *(undefined8 *)(local_230 + 0x18);
      *(undefined8 *)(puVar24 + 0x48) = *(undefined8 *)(local_230 + 0x10);
      *(undefined8 *)(puVar24 + 0x50) = uVar8;
      uVar8 = *(undefined8 *)(local_230 + 0x28);
      *(undefined8 *)(puVar24 + 0x58) = *(undefined8 *)(local_230 + 0x20);
      *(undefined8 *)(puVar24 + 0x60) = uVar8;
    }
    *(uchar **)pCVar19[1].pad_0x0 = puVar24;
    if (puVar24 != (uchar *)0x0) {
      *ppCVar12 = pCVar19;
      return 0;
    }
  }
  return -0x7ff8fff2;
  while( true ) {
    uVar26 = uVar14;
    uVar27 = uVar14;
    if (uVar14 == 0) break;
LAB_1800e32f6:
    uVar14 = uVar27 - 1;
    pcVar18 = *(char **)(param_1 + 8);
    lVar33 = (longlong)(&PTR_s_D3DCOLORtoUBYTE4_18018fba8)[(ulonglong)uVar14 * 0x1f] -
             (longlong)pcVar18;
    do {
      cVar3 = *pcVar18;
      cVar4 = pcVar18[lVar33];
      if (cVar3 != cVar4) break;
      pcVar18 = pcVar18 + 1;
    } while (cVar4 != '\0');
    uVar26 = uVar27;
    if (cVar3 != cVar4) break;
  }
LAB_1800e3364:
  do {
    if (0x5d < uVar35) break;
    pcVar18 = *(char **)(param_1 + 8);
    lVar33 = (longlong)(&PTR_s_D3DCOLORtoUBYTE4_18018fba8)[(ulonglong)uVar35 * 0x1f] -
             (longlong)pcVar18;
    do {
      cVar3 = *pcVar18;
      cVar4 = pcVar18[lVar33];
      if (cVar3 != cVar4) break;
      pcVar18 = pcVar18 + 1;
    } while (cVar4 != '\0');
    if (cVar3 != cVar4) break;
    uVar35 = uVar35 + 1;
  } while( true );
  bVar38 = uVar26 < uVar35;
  bVar39 = uVar26 == uVar35;
  goto LAB_1800e336c;
}

// ==========================================================================
// D3DXShader__CParse__ForStmt
// Address: 1800e3b04   Size: 453 bytes
// Mangled: ?ForStmt@CParse@D3DXShader@@IEAAPEAVCNode@2@PEAV32@000@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__ForStmt(class
   D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64,class D3DXShader__CNode *
   __ptr64,class D3DXShader__CNode * __ptr64) __ptr64 */

CNode * __thiscall
D3DXShader__CParse__ForStmt
          (CParse *self,CNode *param_1,CNode *param_2,CNode *param_3,CNode *param_4)

{
  int iVar1;
  uchar *puVar2;
  longlong lVar3;
  CNode *pCVar4;
  CParse *this_00;
  
  if ((param_2 != (CNode *)0x0) &&
     ((*(int *)((longlong)&param_2[2].field_0x8 + 4) * *(int *)&param_2[2].field_0x8 != 1 ||
      (iVar1 = D3DXShader__CParse__IsNumeric(self,*(CNode **)param_2[2].pad_0x0), iVar1 == 0)))) {
    D3DXShader__CParse__Error(self,(D3DXTOKEN *)(param_2 + 5),0xbcb,"float expected");
    return (CNode *)0x0;
  }
  this_00 = (CParse *)CNode__s_pAlloc;
  puVar2 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x48,0x10);
  if (puVar2 == (uchar *)0x0) {
    return (CNode *)0x0;
  }
  puVar2[0x10] = '\0';
  puVar2[0x11] = '\0';
  puVar2[0x12] = '\0';
  puVar2[0x13] = '\0';
  puVar2[0x14] = '\0';
  puVar2[0x15] = '\0';
  puVar2[0x16] = '\0';
  puVar2[0x17] = '\0';
  puVar2[0x18] = '\0';
  puVar2[0x19] = '\0';
  puVar2[0x1a] = '\0';
  puVar2[0x1b] = '\0';
  puVar2[0x1c] = '\0';
  puVar2[0x1d] = '\0';
  puVar2[0x1e] = '\0';
  puVar2[0x1f] = '\0';
  puVar2[0x28] = '\0';
  puVar2[0x29] = '\0';
  puVar2[0x2a] = '\0';
  puVar2[0x2b] = '\0';
  puVar2[0x2c] = '\0';
  puVar2[0x2d] = '\0';
  puVar2[0x2e] = '\0';
  puVar2[0x2f] = '\0';
  puVar2[0x30] = '\0';
  puVar2[0x31] = '\0';
  puVar2[0x32] = '\0';
  puVar2[0x33] = '\0';
  puVar2[0x34] = '\0';
  puVar2[0x35] = '\0';
  puVar2[0x36] = '\0';
  puVar2[0x37] = '\0';
  puVar2[0x38] = '\0';
  puVar2[0x39] = '\0';
  puVar2[0x3a] = '\0';
  puVar2[0x3b] = '\0';
  puVar2[0x3c] = '\0';
  puVar2[0x3d] = '\0';
  puVar2[0x3e] = '\0';
  puVar2[0x3f] = '\0';
  puVar2[0x40] = '\0';
  puVar2[0x41] = '\0';
  puVar2[0x42] = '\0';
  puVar2[0x43] = '\0';
  puVar2[0x44] = '\0';
  puVar2[0x45] = '\0';
  puVar2[0x46] = '\0';
  puVar2[0x47] = '\0';
  puVar2[8] = '\f';
  puVar2[9] = '\0';
  puVar2[10] = '\0';
  puVar2[0xb] = '\0';
  *(undefined ***)puVar2 = &CNodeStatement___vftable_;
  puVar2[0x20] = '\x03';
  puVar2[0x21] = '\0';
  puVar2[0x22] = '\0';
  puVar2[0x23] = '\0';
  if (param_3 == (CNode *)0x0) {
    if (param_1 == (CNode *)0x0) {
      puVar2[0x20] = '\x04';
      puVar2[0x21] = '\0';
      puVar2[0x22] = '\0';
      puVar2[0x23] = '\0';
      goto LAB_1800e3c1a;
    }
    if (param_1 == param_4) {
      puVar2[0x20] = '\x05';
      puVar2[0x21] = '\0';
      puVar2[0x22] = '\0';
      puVar2[0x23] = '\0';
      goto LAB_1800e3c1a;
    }
  }
  else if (param_1 == (CNode *)0x0) goto LAB_1800e3c1a;
  lVar3 = (**(code **)(*(longlong *)param_1->pad_0x0 + 8))(param_1);
  *(longlong *)(puVar2 + 0x28) = lVar3;
  this_00 = (CParse *)param_1;
  if (lVar3 == 0) {
    return (CNode *)0x0;
  }
LAB_1800e3c1a:
  if (param_2 != (CNode *)0x0) {
    lVar3 = (**(code **)(*(longlong *)param_2->pad_0x0 + 8))(param_2);
    *(longlong *)(puVar2 + 0x30) = lVar3;
    this_00 = (CParse *)param_2;
    if (lVar3 == 0) {
      return (CNode *)0x0;
    }
  }
  if (param_4 != (CNode *)0x0) {
    lVar3 = (**(code **)(*(longlong *)param_4->pad_0x0 + 8))(param_4);
    *(longlong *)(puVar2 + 0x38) = lVar3;
    this_00 = (CParse *)param_4;
    if (lVar3 == 0) {
      return (CNode *)0x0;
    }
  }
  if (param_3 != (CNode *)0x0) {
    pCVar4 = Stmt(this_00,param_3);
    if (pCVar4 == (CNode *)0x0) {
      return (CNode *)0x0;
    }
    pCVar4 = CNode__Append(*(CNode **)(puVar2 + 0x38),pCVar4);
    *(CNode **)(puVar2 + 0x38) = pCVar4;
  }
  pCVar4 = (CNode *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
  if (pCVar4 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  pCVar4[1].field_0x8 = 0;
  *(undefined ***)pCVar4->pad_0x0 = &CNodeList___vftable_;
  *(char **)pCVar4[2].pad_0x0 = "Stmts";
  *(undefined4 *)&pCVar4->field_0x8 = 1;
  *(uchar **)pCVar4[1].pad_0x0 = puVar2;
  return pCVar4;
}

// ==========================================================================
// D3DXShader__CParse__FunctionDecl
// Address: 1800e3cd0   Size: 1222 bytes
// Mangled: ?FunctionDecl@CParse@D3DXShader@@IEAAPEAVCNode@2@PEAV32@00@Z
// ==========================================================================
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__FunctionDecl(class
   D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64)
   __ptr64 */

CNode * __thiscall
D3DXShader__CParse__FunctionDecl(CParse *self,CNode *param_1,CNode *param_2,CNode *param_3)

{
  undefined8 *puVar1;
  int *piVar2;
  longlong lVar3;
  bool bVar4;
  CAlloc *this_00;
  int iVar5;
  long lVar6;
  uint uVar7;
  CNode *pCVar8;
  CNode *pCVar9;
  CNode *pCVar10;
  CNodeFunction *this_01;
  longlong lVar11;
  CNode *pCVar12;
  CNode *pCVar13;
  char *pcVar14;
  CNode *pCVar15;
  CNode *local_c8;
  CNode *local_c0;
  CNode *local_b8;
  CNode *local_b0;
  CNodeVariable local_a8;
  
  local_b8 = (CNode *)0x0;
  pCVar13 = param_1;
  pCVar8 = GetUsageType(self);
  local_c0 = pCVar8;
  CNodeVariable__CNodeVariable(&local_a8);
  if (pCVar8 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  if (pCVar13 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  pCVar12 = pCVar13 + 2;
  pCVar9 = *(CNode **)pCVar8[3].pad_0x0;
  puVar1 = &pCVar13[2].field_0x8;
  local_b0 = pCVar9;
  if ((pCVar8[2].pad_0x0[0] & 0x40) != 0) {
    D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar12,0xbe7,"\'%s\': functions cannot be declared \'uniform\'",*puVar1
         );
  }
  if ((pCVar8[2].pad_0x0[0] & 1) != 0) {
    D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar12,0xbbe,"\'%s\': functions cannot be declared \'extern\'",*puVar1)
    ;
  }
  iVar5 = D3DXShader__CParse__IsNumeric(self,pCVar9);
  if (iVar5 == 0) {
    D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar12,0xbde,"\'%s\': function return value must be numeric",*puVar1);
  }
  bVar4 = false;
  for (pCVar8 = param_2; pCVar8 != (CNode *)0x0; pCVar8 = (CNode *)pCVar8[1].field_0x8) {
    lVar11 = *(longlong *)pCVar8[1].pad_0x0;
    if ((lVar11 != 0) && (*(int *)(lVar11 + 8) == 6)) {
      pCVar9 = (CNode *)pCVar8[1].field_0x8;
      if ((pCVar9 == (CNode *)0x0) || (*(int *)(*(longlong *)pCVar9[1].pad_0x0 + 8) != 0xc)) {
        if (bVar4) {
          D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar12,0xbe4,"\'%s\': missing default value for parameter \'%s\'"
                ,pCVar13[2].field_0x8,*(undefined8 *)(*(longlong *)(lVar11 + 0x28) + 0x28));
        }
      }
      else {
        bVar4 = true;
        pCVar8 = pCVar9;
      }
    }
  }
  pCVar8 = (CNode *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
  this_00 = CNode__s_pAlloc;
  if (pCVar8 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  *(undefined4 *)&pCVar8->field_0x8 = 1;
  pCVar8[1].pad_0x0[0] = '\0';
  pCVar8[1].pad_0x0[1] = '\0';
  pCVar8[1].pad_0x0[2] = '\0';
  pCVar8[1].pad_0x0[3] = '\0';
  pCVar8[1].pad_0x0[4] = '\0';
  pCVar8[1].pad_0x0[5] = '\0';
  pCVar8[1].pad_0x0[6] = '\0';
  pCVar8[1].pad_0x0[7] = '\0';
  *(undefined ***)pCVar8->pad_0x0 = &CNodeList___vftable_;
  *(char **)pCVar8[2].pad_0x0 = "Stmts";
  pCVar8[1].field_0x8 = 0;
  pCVar9 = (CNode *)D3DXCore__CAlloc__Alloc(this_00,0x58,0x10);
  if (pCVar9 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  *(undefined4 *)&pCVar9[4].field_0x8 = 0xffffffff;
  *(undefined4 *)&pCVar9->field_0x8 = 6;
  *(undefined8 *)pCVar9[1].pad_0x0 = 0;
  pCVar9[1].field_0x8 = 0;
  *(undefined ***)pCVar9->pad_0x0 = &CNodeDecl___vftable_;
  *(undefined4 *)pCVar9[2].pad_0x0 = 2;
  pCVar9[2].field_0x8 = 0;
  *(undefined8 *)pCVar9[3].pad_0x0 = 0;
  pCVar9[3].field_0x8 = 0;
  *(undefined8 *)pCVar9[4].pad_0x0 = 0;
  *(undefined8 *)((longlong)&pCVar9[4].field_0x8 + 4) = 0;
  *(CNode **)pCVar8[1].pad_0x0 = pCVar9;
  pCVar10 = CNode__Copy(param_1);
  pCVar9[2].field_0x8 = pCVar10;
  if (pCVar10 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  this_01 = (CNodeFunction *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x70,0x10);
  if (this_01 == (CNodeFunction *)0x0) {
    return (CNode *)0x0;
  }
  lVar11 = CNodeFunction__CNodeFunction(this_01);
  if (lVar11 == 0) {
    return (CNode *)0x0;
  }
  *(longlong *)pCVar9[3].pad_0x0 = lVar11;
  *(undefined4 *)(lVar11 + 0x28) = *(undefined4 *)local_c0[2].pad_0x0;
  if ((CNode *)local_c0[2].field_0x8 != (CNode *)0x0) {
    pCVar10 = CNode__Copy((CNode *)local_c0[2].field_0x8);
    *(CNode **)(lVar11 + 0x30) = pCVar10;
    if (pCVar10 == (CNode *)0x0) {
      return (CNode *)0x0;
    }
  }
  if (local_b0 != (CNode *)0x0) {
    pCVar10 = CNode__Copy(local_b0);
    *(CNode **)(lVar11 + 0x38) = pCVar10;
    if (pCVar10 == (CNode *)0x0) {
      return (CNode *)0x0;
    }
  }
  MakeTypeConst(self,*(CNode **)(lVar11 + 0x38),1);
  if (param_3 != (CNode *)0x0) {
    if (*(longlong *)(lVar11 + 0x38) == 0) {
      D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar12,0xc04,"\'%s\': void function cannot have a semantic",
            pCVar13[2].field_0x8);
      param_3 = (CNode *)0x0;
    }
    else {
      pCVar10 = CNode__Copy(param_3);
      *(CNode **)(lVar11 + 0x60) = pCVar10;
      if (pCVar10 == (CNode *)0x0) {
        return (CNode *)0x0;
      }
    }
    for (; param_3 != (CNode *)0x0; param_3 = (CNode *)param_3[1].field_0x8) {
      pCVar10 = *(CNode **)param_3[1].pad_0x0;
      if ((pCVar10 != (CNode *)0x0) && (*(int *)&pCVar10->field_0x8 == 3)) {
        pCVar10 = CNode__Copy(pCVar10);
        *(CNode **)(lVar11 + 0x58) = pCVar10;
        if (pCVar10 == (CNode *)0x0) {
          return (CNode *)0x0;
        }
      }
    }
  }
  if ((param_2 != (CNode *)0x0) && (*(longlong *)param_2[1].pad_0x0 != 0)) {
    pCVar10 = CNode__Copy(param_2);
    *(CNode **)(lVar11 + 0x40) = pCVar10;
    if (pCVar10 == (CNode *)0x0) {
      return (CNode *)0x0;
    }
  }
  local_c8 = (CNode *)0x0;
  pCVar10 = (CNode *)&self->field_0x20;
  lVar6 = FindDecl(self,2,(D3DXTOKEN *)pCVar12,*(CNode **)(lVar11 + 0x30),*(CNode **)(lVar11 + 0x40)
                   ,*(CNodeScope **)(*(longlong *)pCVar10 + 0x40),10,&local_c8,&local_b8);
  if (lVar6 < 0) {
    pcVar14 = "redefinition of \'%s\'";
    uVar7 = 0xbbb;
LAB_1800e4058:
    D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar12,uVar7,pcVar14,pCVar13[2].field_0x8);
    return (CNode *)0x0;
  }
  if (lVar6 == 0) {
    pCVar15 = local_c8;
    iVar5 = IsTypeEqual(self,*(CNode **)(lVar11 + 0x38),(CNode *)local_c8[3].field_0x8);
    if (iVar5 == 0) {
      pcVar14 = "\'%s\': function return value differs from prototype";
      uVar7 = 0xbfc;
      goto LAB_1800e4058;
    }
    *(undefined4 *)(lVar11 + 0x20) = *(undefined4 *)pCVar15[2].pad_0x0;
    *(undefined4 *)(lVar11 + 0x24) = *(undefined4 *)(local_c8[2].pad_0x0 + 4);
    *(undefined4 *)&pCVar9[4].field_0x8 = *(undefined4 *)(*(longlong *)local_b8[1].pad_0x0 + 0x28);
  }
  else {
    *(undefined4 *)(lVar11 + 0x20) = *(undefined4 *)&self->field_0x88;
    uVar7 = D3DXShader__CParse__TypeSize(self,*(CNode **)(lVar11 + 0x38));
    *(uint *)(lVar11 + 0x24) = uVar7;
    *(uint *)&self->field_0x88 = *(int *)&self->field_0x88 + uVar7;
  }
  local_c0 = (CNode *)&self->field_0x20;
  GhidraSub((void *)&(local_a8.field_0x20), 0, 4) = *(undefined4 *)(lVar11 + 0x20);
  GhidraSub((void *)&(local_a8.field_0x20), 4, 4) = *(undefined4 *)(lVar11 + 0x24);
  local_a8.field_0x28 = 3;
  local_a8.field_0x30 = CNode__Copy(*(CNode **)(lVar11 + 0x38));
  local_a8.field_0x48 = CNode__Copy((CNode *)0x0);
  MakeTypeConst(self,local_a8.field_0x30,0);
  pCVar12 = VariableExpr(self,param_1,(CNode *)&local_a8);
  *(CNode **)(lVar11 + 0x50) = pCVar12;
  if (local_c8 == (CNode *)0x0) {
    lVar3 = *(longlong *)pCVar10;
    *(undefined8 *)pCVar10 = *(undefined8 *)(lVar3 + 0x40);
    lVar6 = AddDecl(self,pCVar9,0);
    *(longlong *)pCVar10 = lVar3;
    if (lVar6 < 0) {
      return (CNode *)0x0;
    }
    piVar2 = (int *)((longlong)&self->field_0x80 + 4);
    *piVar2 = *piVar2 + 1;
    pCVar10 = local_c0;
  }
  *(undefined8 *)(*(longlong *)pCVar10 + 0x28) = pCVar13[2].field_0x8;
  self->field_0x30 = lVar11;
  return pCVar8;
}

// ==========================================================================
// D3DXShader__CParse__FunctionExpr
// Address: 1800e41a0   Size: 1517 bytes
// Mangled: ?FunctionExpr@CParse@D3DXShader@@IEAAPEAVCNode@2@PEAV32@0H@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__FunctionExpr(class
   D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64,int) __ptr64 */

CNode * __thiscall
D3DXShader__CParse__FunctionExpr(CParse *self,CNode *param_1,CNode *param_2,int param_3)

{
  longlong lVar1;
  CNode *pCVar2;
  CAlloc *this_00;
  long lVar3;
  int iVar4;
  uchar *puVar5;
  CNode *pCVar6;
  CNode *pCVar7;
  CNodeExpression *this_01;
  CNode *pCVar8;
  longlong lVar9;
  char *pcVar10;
  CNode *pCVar11;
  char *pcVar12;
  longlong *plVar13;
  bool bVar14;
  CNode local_res10;
  int local_res20;
  CNode *pCVar15;
  undefined4 uVar16;
  CNodeScope *pCVar17;
  longlong *local_78;
  undefined8 local_70;
  CNode local_68;
  CNode *local_58;
  longlong local_50;
  longlong local_48;
  CNode *local_40;
  
  local_70 = (undefined8)0x0;
  GhidraArrFill(local_68.pad_0x0, (undefined8)0x0, sizeof(local_68.pad_0x0));
  GhidraArrFill(local_res10.pad_0x0, (undefined8)0x0, sizeof(local_res10.pad_0x0));
  local_50 = 0;
  local_48 = 0;
  if ((param_1 == (CNode *)0x0) || (*(int *)&param_1->field_0x8 != 3)) {
    return (CNode *)0x0;
  }
  pCVar8 = param_1 + 2;
  if (self->field_0x30 == 0) {
    pCVar7 = (CNode *)0x0;
  }
  else {
    pCVar7 = *(CNode **)(self->field_0x30 + 0x30);
  }
  pCVar17 = (CNodeScope *)self->field_0x20;
  local_res20 = param_3;
  pCVar15 = param_2;
  lVar3 = FindDecl(self,2,(D3DXTOKEN *)pCVar8,pCVar7,param_2,pCVar17,
                   (-(uint)(param_3 != 0) & 0x10) + 6,(CNode **)local_70,(CNode **)&local_res10);
  if (lVar3 < 0) {
    return (CNode *)0x0;
  }
  bVar14 = lVar3 == 0;
  if ((param_3 == 0) && (lVar3 != 0)) {
    pCVar15 = &local_res10;
    pCVar7 = &local_68;
    lVar3 = FindIntrinsic(self,(D3DXTOKEN *)pCVar8,param_2,(CNode **)pCVar7,(CNode **)pCVar15);
    if (lVar3 < 0) {
      return (CNode *)0x0;
    }
    if (lVar3 == 0) goto LAB_1800e4295;
LAB_1800e42af:
    pCVar7 = (CNode *)0x0;
    pCVar17 = (CNodeScope *)self->field_0x20;
    pCVar15 = (CNode *)0x0;
    lVar3 = FindDecl(self,2,(D3DXTOKEN *)pCVar8,(CNode *)0x0,(CNode *)0x0,pCVar17,2,
                     (CNode **)local_70,(CNode **)&local_res10);
    if (lVar3 < 0) {
      return (CNode *)0x0;
    }
    if (lVar3 == 0) {
      bVar14 = true;
    }
  }
  else if (!bVar14) goto LAB_1800e42af;
  if (param_3 == 0) {
    if (!bVar14) {
      pCVar15 = &local_res10;
      pCVar7 = &local_68;
      lVar3 = FindIntrinsic(self,(D3DXTOKEN *)pCVar8,(CNode *)0x0,(CNode **)pCVar7,(CNode **)pCVar15
                           );
      if (lVar3 < 0) {
        return (CNode *)0x0;
      }
      if (lVar3 != 0) goto LAB_1800e432e;
    }
  }
  else if (!bVar14) {
LAB_1800e432e:
    D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar8,0xbbc,"undeclared identifier \'%s\'",param_1[2].field_0x8);
    return (CNode *)0x0;
  }
LAB_1800e4295:
  if (local_68.pad_0x0 != (undefined8)0x0) {
    local_70 = local_68.pad_0x0;
  }
  local_78 = &local_50;
  plVar13 = &local_48;
  pCVar6 = param_2;
  local_68.field_0x8 = param_2;
  for (lVar9 = *(longlong *)((CNode *)((longlong)local_70 + 0x40))->pad_0x0; lVar9 != 0;
      lVar9 = *(longlong *)(lVar9 + 0x18)) {
    lVar1 = *(longlong *)(lVar9 + 0x18);
    bVar14 = false;
    pCVar7 = *(CNode **)(lVar9 + 0x10);
    if ((lVar1 != 0) && (*(int *)(*(longlong *)(lVar1 + 0x10) + 8) == 0xc)) {
      bVar14 = true;
      lVar9 = lVar1;
    }
    local_40 = pCVar7;
    if ((param_3 == 0) ||
       ((*(byte *)((longlong)&(*(CNode **)pCVar7[3].pad_0x0)[2].field_0x8 + 4) & 0x40) != 0)) {
      if (pCVar6 == (CNode *)0x0) {
        if (!bVar14) goto LAB_1800e45e1;
      }
      else {
        local_58 = *(CNode **)pCVar7[3].pad_0x0;
        pCVar2 = *(CNode **)local_58[3].pad_0x0;
        pCVar11 = (CNode *)0x0;
        if (*(longlong *)pCVar6[1].pad_0x0 != 0) {
          pCVar11 = *(CNode **)(*(longlong *)pCVar6[1].pad_0x0 + 0x20);
        }
        puVar5 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
        if (puVar5 == (uchar *)0x0) {
          *local_78 = 0;
          return (CNode *)0x0;
        }
        puVar5[0x10] = '\0';
        puVar5[0x11] = '\0';
        puVar5[0x12] = '\0';
        puVar5[0x13] = '\0';
        puVar5[0x14] = '\0';
        puVar5[0x15] = '\0';
        puVar5[0x16] = '\0';
        puVar5[0x17] = '\0';
        puVar5[0x18] = '\0';
        puVar5[0x19] = '\0';
        puVar5[0x1a] = '\0';
        puVar5[0x1b] = '\0';
        puVar5[0x1c] = '\0';
        puVar5[0x1d] = '\0';
        puVar5[0x1e] = '\0';
        puVar5[0x1f] = '\0';
        puVar5[8] = '\x01';
        puVar5[9] = '\0';
        puVar5[10] = '\0';
        puVar5[0xb] = '\0';
        *(undefined ***)puVar5 = &CNodeList___vftable_;
        *(char **)(puVar5 + 0x20) = "Inputs";
        *local_78 = (longlong)puVar5;
        puVar5 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
        if (puVar5 == (uchar *)0x0) {
          *plVar13 = 0;
          return (CNode *)0x0;
        }
        puVar5[0x10] = '\0';
        puVar5[0x11] = '\0';
        puVar5[0x12] = '\0';
        puVar5[0x13] = '\0';
        puVar5[0x14] = '\0';
        puVar5[0x15] = '\0';
        puVar5[0x16] = '\0';
        puVar5[0x17] = '\0';
        puVar5[0x18] = '\0';
        puVar5[0x19] = '\0';
        puVar5[0x1a] = '\0';
        puVar5[0x1b] = '\0';
        puVar5[0x1c] = '\0';
        puVar5[0x1d] = '\0';
        puVar5[0x1e] = '\0';
        puVar5[0x1f] = '\0';
        *(undefined ***)puVar5 = &CNodeList___vftable_;
        *(char **)(puVar5 + 0x20) = "Outputs";
        puVar5[8] = '\x01';
        puVar5[9] = '\0';
        puVar5[10] = '\0';
        puVar5[0xb] = '\0';
        *plVar13 = (longlong)puVar5;
        if ((*(byte *)((longlong)&local_58[2].field_0x8 + 4) & 0x10) != 0) {
          iVar4 = IsSupportedCast(self,pCVar2,pCVar11,0);
          if (iVar4 == 0) {
            pCVar7 = pCVar2;
            goto LAB_1800e459e;
          }
          pCVar7 = (CNode *)0x0;
          pCVar15 = (CNode *)((ulonglong)pCVar15 & 0xffffffff00000000);
          pCVar6 = CastExpr(self,pCVar2,*(CNode **)((CNode *)local_68.field_0x8)[1].pad_0x0,0,0);
          *(CNode **)(*local_78 + 0x10) = pCVar6;
        }
        if ((*(byte *)((longlong)&local_58[2].field_0x8 + 4) & 0x20) != 0) {
          iVar4 = IsConst(self,pCVar11);
          uVar16 = (undefined4)((ulonglong)pCVar15 >> 0x20);
          if ((iVar4 != 0) || (iVar4 = IsSupportedCast(self,pCVar11,pCVar2,0), iVar4 == 0)) {
            pCVar7 = pCVar11;
            pCVar11 = pCVar2;
LAB_1800e459e:
            ErrorUnsupportedCast
                      (self,(D3DXTOKEN *)pCVar8,(char *)param_1[2].field_0x8,pCVar7,pCVar11,0);
            return (CNode *)0x0;
          }
          pCVar7 = VariableExpr(self,(CNode *)local_40[2].field_0x8,local_58);
          if (pCVar7 == (CNode *)0x0) {
            return (CNode *)0x0;
          }
          pCVar7 = CastExpr(self,pCVar11,pCVar7,0,0);
          if (pCVar7 == (CNode *)0x0) {
            return (CNode *)0x0;
          }
          pCVar15 = (CNode *)CONCAT44(uVar16,1);
          pCVar6 = Expr(self,0x15,*(CNode **)((CNode *)local_68.field_0x8)[1].pad_0x0,pCVar7,1);
          if (pCVar6 == (CNode *)0x0) {
            return (CNode *)0x0;
          }
          *(CNode **)(*plVar13 + 0x10) = pCVar6;
        }
        pCVar6 = (CNode *)((CNode *)local_68.field_0x8)[1].field_0x8;
        local_78 = (longlong *)(*local_78 + 0x18);
        plVar13 = (longlong *)(*plVar13 + 0x18);
        param_3 = local_res20;
        local_68.field_0x8 = pCVar6;
      }
    }
  }
  if (pCVar6 == (CNode *)0x0) {
LAB_1800e45e1:
    if (lVar9 == 0) {
      pCVar6 = (CNode *)0x80;
      this_01 = (CNodeExpression *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x80,0x10);
      if (this_01 == (CNodeExpression *)0x0) {
        return (CNode *)0x0;
      }
      pCVar8 = (CNode *)CNodeExpression__CNodeExpression
                                  (this_01,pCVar6,(local_68.pad_0x0 != (undefined8)0x0) + 0x19,
                                   pCVar7,pCVar15,1,(D3DXTOKEN *)pCVar8);
      if (pCVar8 == (CNode *)0x0) {
        return (CNode *)0x0;
      }
      if (*(longlong **)((longlong)local_70 + 0x38) != (longlong *)0x0) {
        lVar9 = (**(code **)(**(longlong **)((longlong)local_70 + 0x38) + 8))(*(void **)(((longlong)local_70 + 0x38)));
        *(longlong *)pCVar8[2].pad_0x0 = lVar9;
        if (lVar9 == 0) {
          return (CNode *)0x0;
        }
      }
      this_00 = CNode__s_pAlloc;
      pCVar8[3].field_0x8 = local_res10.pad_0x0;
      GhidraArrFill(local_res10.pad_0x0, (undefined8)0x0, sizeof(local_res10.pad_0x0));
      puVar5 = D3DXCore__CAlloc__Alloc(this_00,0x28,0x10);
      if (puVar5 == (uchar *)0x0) {
        puVar5 = (uchar *)0x0;
      }
      else {
        puVar5[0x10] = '\0';
        puVar5[0x11] = '\0';
        puVar5[0x12] = '\0';
        puVar5[0x13] = '\0';
        puVar5[0x14] = '\0';
        puVar5[0x15] = '\0';
        puVar5[0x16] = '\0';
        puVar5[0x17] = '\0';
        puVar5[0x18] = '\0';
        puVar5[0x19] = '\0';
        puVar5[0x1a] = '\0';
        puVar5[0x1b] = '\0';
        puVar5[0x1c] = '\0';
        puVar5[0x1d] = '\0';
        puVar5[0x1e] = '\0';
        puVar5[0x1f] = '\0';
        puVar5[8] = '\x01';
        puVar5[9] = '\0';
        puVar5[10] = '\0';
        puVar5[0xb] = '\0';
        *(undefined ***)puVar5 = &CNodeList___vftable_;
        *(char **)(puVar5 + 0x20) = "Parameters";
      }
      *(uchar **)pCVar8[4].pad_0x0 = puVar5;
      if (puVar5 == (uchar *)0x0) {
        return (CNode *)0x0;
      }
      *(longlong *)(puVar5 + 0x10) = local_50;
      *(longlong *)(*(longlong *)pCVar8[4].pad_0x0 + 0x18) = local_48;
      ComputeExprSize(self,pCVar8);
      iVar4 = IsFullyLiteral(self,pCVar8);
      if (iVar4 == 0) {
        return pCVar8;
      }
      pCVar7 = D3DXShader__CParse__Eval(self,pCVar8);
      if (pCVar7 == (CNode *)0x0) {
        return pCVar8;
      }
      return pCVar7;
    }
  }
  iVar4 = 0;
  for (; param_2 != (CNode *)0x0; param_2 = (CNode *)param_2[1].field_0x8) {
    iVar4 = iVar4 + 1;
  }
  pcVar10 = "s";
  if (local_68.pad_0x0 == (undefined8)0x0) {
    pcVar12 = "\'%s\': function does not take %u parameter%s";
  }
  else {
    pcVar12 = "\'%s\': intrinsic function does not take %u parameter%s";
  }
  if (iVar4 == 1) {
    pcVar10 = "";
  }
  D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar8,0xbc5,pcVar12,param_1[2].field_0x8,
        CONCAT44((int)((ulonglong)pCVar17 >> 0x20),iVar4),pcVar10);
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader__CParse__GetComponentType
// Address: 1800e4794   Size: 442 bytes
// Mangled: ?GetComponentType@CParse@D3DXShader@@IEAAJPEAVCNode@2@0PEAW4_D3DXCOMPONENT_TYPE@2@@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CParse__GetComponentType(class D3DXShader__CNode *
   __ptr64,class D3DXShader__CNode * __ptr64,enum D3DXShader___D3DXCOMPONENT_TYPE * __ptr64) __ptr64
    */

long __thiscall
D3DXShader__CParse__GetComponentType
          (CParse *self,CNode *param_1,CNode *param_2,_D3DXCOMPONENT_TYPE *param_3)

{
  _D3DXCOMPONENT_TYPE _Var1;
  _D3DXCOMPONENT_TYPE _Var2;
  _D3DXCOMPONENT_TYPE _Var3;
  long lVar4;
  int iVar5;
  _D3DXCOMPONENT_TYPE _Var6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  
  if ((((param_1 == (CNode *)0x0) || (*(int *)&param_1->field_0x8 != 9)) ||
      (param_2 == (CNode *)0x0)) || (*(int *)&param_2->field_0x8 != 9)) {
LAB_1800e4943:
    lVar4 = -0x7fffbffb;
  }
  else {
    _Var1 = *(_D3DXCOMPONENT_TYPE *)(param_1[2].pad_0x0 + 4);
    _Var2 = *(_D3DXCOMPONENT_TYPE *)(param_2[2].pad_0x0 + 4);
    lVar9 = (longlong)(int)_Var2;
    if (_Var1 == _Var2) {
      *param_3 = _Var1;
    }
    else {
      uVar8 = *(uint *)(&DAT_1801b40c0 + (longlong)(int)_Var1 * 8);
      if (*(uint *)(&DAT_1801b40c0 + (longlong)(int)_Var1 * 8) <=
          *(uint *)(&DAT_1801b40c0 + lVar9 * 8)) {
        uVar8 = *(uint *)(&DAT_1801b40c0 + lVar9 * 8);
      }
      uVar7 = *(uint *)(&DAT_1801b40c4 + (longlong)(int)_Var1 * 8) &
              *(uint *)(&DAT_1801b40c4 + lVar9 * 8);
      if ((uVar7 & 1) == 0) {
        if ((uVar7 & 4) == 0) {
          if ((uVar7 & 2) == 0) {
            if ((uVar7 & 8) == 0) {
              if ((uVar7 & 0x10) != 0) {
                for (uVar8 = 0; uVar8 < 2; uVar8 = uVar8 + 1) {
                  _Var6 = _Var2;
                  _Var3 = _Var1;
                  if (uVar8 == 0) {
                    _Var6 = _Var1;
                    _Var3 = _Var2;
                  }
                  if ((_Var3 == 0xd) ||
                     (((_Var3 == 0xf || (_Var3 == 0x14)) &&
                      ((((iVar5 = _Var6 - _Var3, _Var6 == _Var3 || ((iVar5 == 1 || (iVar5 == 2))))
                        || (iVar5 == 3)) || (iVar5 == 4)))))) {
                    *param_3 = _Var6;
                    goto LAB_1800e47d0;
                  }
                }
              }
              goto LAB_1800e4943;
            }
            if (uVar8 == 0) {
              *param_3 = 9;
            }
            else if ((uVar8 == 8) || (uVar8 == 0x10)) {
              *param_3 = 10;
            }
            else if (uVar8 == 0x20) {
              *param_3 = 0xb;
            }
            else if (uVar8 == 0x40) {
              *param_3 = 0xc;
            }
          }
          else if (uVar8 == 0) {
            *param_3 = 1;
          }
          else if (uVar8 == 8) {
            *param_3 = 2;
          }
          else if (uVar8 == 0x10) {
            *param_3 = 3;
          }
          else if ((uVar8 == 0x20) || (uVar8 == 0x40)) {
            *param_3 = 4;
          }
        }
        else if (uVar8 == 0) {
          *param_3 = 5;
        }
        else if (uVar8 == 8) {
          *param_3 = 6;
        }
        else if (uVar8 == 0x10) {
          *param_3 = 7;
        }
        else if ((uVar8 == 0x20) || (uVar8 == 0x40)) {
          *param_3 = 8;
        }
      }
      else {
        *param_3 = 0;
      }
    }
LAB_1800e47d0:
    lVar4 = 0;
  }
  return lVar4;
}

// ==========================================================================
// D3DXShader__CParse__GetSubType
// Address: 1800e4958   Size: 266 bytes
// Mangled: ?GetSubType@CParse@D3DXShader@@IEAAJPEAVCNode@2@IPEAVCNodeType@2@@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CParse__GetSubType(class D3DXShader__CNode * __ptr64,unsigned
   int,class D3DXShader__CNodeType * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CParse__GetSubType(CParse *self,CNode *param_1,uint param_2,CNodeType *param_3)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar3 = (ulonglong)param_2;
  do {
    while( true ) {
      while( true ) {
        if (param_1 == (CNode *)0x0) {
          return -0x7fffbffb;
        }
        iVar1 = *(int *)&param_1->field_0x8;
        if (iVar1 != 1) break;
        uVar2 = D3DXShader__CParse__TypeSize(self,*(CNode **)param_1[1].pad_0x0);
        if ((uint)uVar3 < uVar2) {
          param_1 = *(CNode **)param_1[1].pad_0x0;
        }
        else {
          param_1 = (CNode *)param_1[1].field_0x8;
          uVar3 = (ulonglong)((uint)uVar3 - uVar2);
        }
      }
      if (iVar1 != 6) break;
LAB_1800e49a2:
      param_1 = *(CNode **)param_1[3].pad_0x0;
    }
    if (iVar1 != 8) {
      if (iVar1 == 9) {
        iVar1 = *(int *)param_1[2].pad_0x0;
        if (((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) {
          *(undefined4 *)&param_3->field_0x20 = 0;
        }
        else if (iVar1 == 3) {
          *(undefined4 *)&param_3->field_0x20 = 3;
        }
        *(undefined4 *)((longlong)&param_3->field_0x20 + 4) =
             *(undefined4 *)(param_1[2].pad_0x0 + 4);
        *(undefined4 *)&param_3->field_0x28 = 1;
        *(undefined4 *)((longlong)&param_3->field_0x28 + 4) = 1;
        *(uint *)&param_3->field_0x30 = *(uint *)param_1[3].pad_0x0 & 0x200;
        return 0;
      }
      if (iVar1 != 0xb) {
        FatalError(self,(D3DXTOKEN *)0x0,0,"internal error: unknown node");
        return 0;
      }
      goto LAB_1800e49a2;
    }
    param_1 = *(CNode **)param_1[2].pad_0x0;
    uVar2 = D3DXShader__CParse__TypeSize(self,param_1);
    if (uVar2 == 0) {
      return -0x7fffbffb;
    }
    uVar3 = uVar3 % (ulonglong)uVar2;
  } while( true );
}

// ==========================================================================
// D3DXShader__CParse__GetUsageType
// Address: 1800e4a6c   Size: 15 bytes
// Mangled: ?GetUsageType@CParse@D3DXShader@@IEAAPEAVCNode@2@XZ
// ==========================================================================
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__GetUsageType(void)
   __ptr64 */

CNode * __thiscall D3DXShader__CParse__GetUsageType(CParse *self)

{
  if (self->field_0x28 == 0) {
    return (CNode *)0x0;
  }
  return *(CNode **)(self->field_0x28 + 0x10);
}

// ==========================================================================
// D3DXShader__CParse__IfStmt
// Address: 1800e4a84   Size: 475 bytes
// Mangled: ?IfStmt@CParse@D3DXShader@@IEAAPEAVCNode@2@PEAV32@00@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__IfStmt(class
   D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64)
   __ptr64 */

CNode * __thiscall
D3DXShader__CParse__IfStmt(CParse *self,CNode *param_1,CNode *param_2,CNode *param_3)

{
  int iVar1;
  long lVar2;
  CNode *pCVar3;
  uchar *puVar4;
  longlong lVar5;
  double local_res10;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (param_1 != (CNode *)0x0) {
    if ((*(int *)((longlong)&param_1[2].field_0x8 + 4) * *(int *)&param_1[2].field_0x8 == 1) &&
       (pCVar3 = param_3, iVar1 = D3DXShader__CParse__IsNumeric(self,*(CNode **)param_1[2].pad_0x0), iVar1 != 0)) {
      iVar1 = IsFullyLiteral(self,param_1);
      if (iVar1 != 0) {
        local_res10 = 0.0;
        local_28 = 0;
        local_38 = 0;
        uStack_30 = 0;
        lVar2 = D3DXShader__CParse__Eval(self,param_1,(_D3DXVALUE *)&local_38);
        if ((-1 < lVar2) &&
           (lVar2 = CastToFloat(self,&local_res10,(_D3DXVALUE *)&local_38,(D3DXTOKEN *)pCVar3),
           -1 < lVar2)) {
          if (local_res10 != 0.0) {
            param_3 = param_2;
          }
          pCVar3 = CNode__Copy(param_3);
          return pCVar3;
        }
      }
      puVar4 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x48,0x10);
      if (puVar4 != (uchar *)0x0) {
        puVar4[0x10] = '\0';
        puVar4[0x11] = '\0';
        puVar4[0x12] = '\0';
        puVar4[0x13] = '\0';
        puVar4[0x14] = '\0';
        puVar4[0x15] = '\0';
        puVar4[0x16] = '\0';
        puVar4[0x17] = '\0';
        puVar4[0x18] = '\0';
        puVar4[0x19] = '\0';
        puVar4[0x1a] = '\0';
        puVar4[0x1b] = '\0';
        puVar4[0x1c] = '\0';
        puVar4[0x1d] = '\0';
        puVar4[0x1e] = '\0';
        puVar4[0x1f] = '\0';
        puVar4[0x28] = '\0';
        puVar4[0x29] = '\0';
        puVar4[0x2a] = '\0';
        puVar4[0x2b] = '\0';
        puVar4[0x2c] = '\0';
        puVar4[0x2d] = '\0';
        puVar4[0x2e] = '\0';
        puVar4[0x2f] = '\0';
        puVar4[0x30] = '\0';
        puVar4[0x31] = '\0';
        puVar4[0x32] = '\0';
        puVar4[0x33] = '\0';
        puVar4[0x34] = '\0';
        puVar4[0x35] = '\0';
        puVar4[0x36] = '\0';
        puVar4[0x37] = '\0';
        puVar4[0x38] = '\0';
        puVar4[0x39] = '\0';
        puVar4[0x3a] = '\0';
        puVar4[0x3b] = '\0';
        puVar4[0x3c] = '\0';
        puVar4[0x3d] = '\0';
        puVar4[0x3e] = '\0';
        puVar4[0x3f] = '\0';
        puVar4[0x40] = '\0';
        puVar4[0x41] = '\0';
        puVar4[0x42] = '\0';
        puVar4[0x43] = '\0';
        puVar4[0x44] = '\0';
        puVar4[0x45] = '\0';
        puVar4[0x46] = '\0';
        puVar4[0x47] = '\0';
        puVar4[8] = '\f';
        puVar4[9] = '\0';
        puVar4[10] = '\0';
        puVar4[0xb] = '\0';
        *(undefined ***)puVar4 = &CNodeStatement___vftable_;
        puVar4[0x20] = '\x02';
        puVar4[0x21] = '\0';
        puVar4[0x22] = '\0';
        puVar4[0x23] = '\0';
        lVar5 = (**(code **)(*(longlong *)param_1->pad_0x0 + 8))(param_1);
        *(longlong *)(puVar4 + 0x30) = lVar5;
        if (lVar5 != 0) {
          if (param_2 != (CNode *)0x0) {
            lVar5 = (**(code **)(*(longlong *)param_2->pad_0x0 + 8))(param_2);
            *(longlong *)(puVar4 + 0x38) = lVar5;
            if (lVar5 == 0) {
              return (CNode *)0x0;
            }
          }
          if (param_3 != (CNode *)0x0) {
            lVar5 = (**(code **)(*(longlong *)param_3->pad_0x0 + 8))(param_3);
            *(longlong *)(puVar4 + 0x40) = lVar5;
            if (lVar5 == 0) {
              return (CNode *)0x0;
            }
          }
          pCVar3 = (CNode *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
          if (pCVar3 != (CNode *)0x0) {
            pCVar3[1].field_0x8 = 0;
            *(undefined ***)pCVar3->pad_0x0 = &CNodeList___vftable_;
            *(char **)pCVar3[2].pad_0x0 = "Stmts";
            *(undefined4 *)&pCVar3->field_0x8 = 1;
            *(uchar **)pCVar3[1].pad_0x0 = puVar4;
            return pCVar3;
          }
        }
      }
    }
    else {
      D3DXShader__CParse__Error(self,(D3DXTOKEN *)(param_1 + 5),0xbcb,"float expected");
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader__CParse__InitExpr
// Address: 1800e4c68   Size: 345 bytes
// Mangled: ?InitExpr@CParse@D3DXShader@@IEAAPEAVCNode@2@PEAV32@0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__InitExpr(class
   D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64) __ptr64 */

CNode * __thiscall D3DXShader__CParse__InitExpr(CParse *self,CNode *param_1,CNode *param_2)

{
  int iVar1;
  longlong lVar2;
  CNodeExpression *this_00;
  longlong lVar3;
  uchar *puVar4;
  CNode *pCVar5;
  CNode *pCVar6;
  CNode *pCVar7;
  CNode *in_R9;
  CNode *in_stack_ffffffffffffffd8;
  
  iVar1 = *(int *)&param_1->field_0x8;
  while (iVar1 != 3) {
    param_1 = *(CNode **)param_1[1].pad_0x0;
    iVar1 = *(int *)&param_1->field_0x8;
  }
  pCVar6 = (CNode *)0x80;
  this_00 = (CNodeExpression *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x80,0x10);
  if ((this_00 == (CNodeExpression *)0x0) ||
     (pCVar6 = (CNode *)CNodeExpression__CNodeExpression
                                  (this_00,pCVar6,0,in_R9,in_stack_ffffffffffffffd8,1,
                                   (D3DXTOKEN *)(param_1 + 2)), pCVar6 == (CNode *)0x0)) {
LAB_1800e4d94:
    pCVar6 = (CNode *)0x0;
  }
  else {
    if (param_2 != (CNode *)0x0) {
      lVar3 = (**(code **)(*(longlong *)param_2->pad_0x0 + 8))(param_2);
      pCVar6[3].field_0x8 = lVar3;
      if (lVar3 == 0) goto LAB_1800e4d94;
    }
    pCVar7 = pCVar6 + 2;
    for (lVar3 = pCVar6[3].field_0x8; lVar3 != 0; lVar3 = *(longlong *)(lVar3 + 0x18)) {
      lVar2 = *(longlong *)(lVar3 + 0x10);
      if (((lVar2 != 0) && (*(int *)(lVar2 + 8) == 0xd)) && (*(longlong *)(lVar2 + 0x20) != 0)) {
        puVar4 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
        if (puVar4 == (uchar *)0x0) {
          *(undefined8 *)pCVar7->pad_0x0 = 0;
          goto LAB_1800e4d94;
        }
        puVar4[0x10] = '\0';
        puVar4[0x11] = '\0';
        puVar4[0x12] = '\0';
        puVar4[0x13] = '\0';
        puVar4[0x14] = '\0';
        puVar4[0x15] = '\0';
        puVar4[0x16] = '\0';
        puVar4[0x17] = '\0';
        puVar4[0x18] = '\0';
        puVar4[0x19] = '\0';
        puVar4[0x1a] = '\0';
        puVar4[0x1b] = '\0';
        puVar4[0x1c] = '\0';
        puVar4[0x1d] = '\0';
        puVar4[0x1e] = '\0';
        puVar4[0x1f] = '\0';
        *(undefined ***)puVar4 = &CNodeList___vftable_;
        *(char **)(puVar4 + 0x20) = "Types";
        puVar4[8] = '\x01';
        puVar4[9] = '\0';
        puVar4[10] = '\0';
        puVar4[0xb] = '\0';
        *(uchar **)pCVar7->pad_0x0 = puVar4;
        pCVar5 = CNode__Copy(*(CNode **)(lVar2 + 0x20));
        *(CNode **)(*(longlong *)pCVar7->pad_0x0 + 0x10) = pCVar5;
        if (pCVar5 == (CNode *)0x0) goto LAB_1800e4d94;
        pCVar7 = (CNode *)(*(longlong *)pCVar7->pad_0x0 + 0x18);
      }
    }
    ComputeExprSize(self,pCVar6);
  }
  return pCVar6;
}

// ==========================================================================
// D3DXShader__CParse__IsCast
// Address: 1800e4dc8   Size: 284 bytes
// Mangled: ?IsCast@CParse@D3DXShader@@IEAAHW4_D3DXCOMPONENT_TYPE@2@0@Z
// ==========================================================================
/* protected: int __cdecl D3DXShader__CParse__IsCast(enum D3DXShader___D3DXCOMPONENT_TYPE,enum
   D3DXShader___D3DXCOMPONENT_TYPE) __ptr64 */

int __thiscall
D3DXShader__CParse__IsCast(CParse *self,_D3DXCOMPONENT_TYPE param_1,_D3DXCOMPONENT_TYPE param_2)

{
  int iVar1;
  bool bVar2;
  
  if (param_1 == param_2) {
    return 0;
  }
  if ((int)param_1 < 8) {
    if (param_1 == 7) {
LAB_1800e4e6b:
      if (param_2 == 1) {
        return 0;
      }
      if (param_2 == 3) {
        return 0;
      }
      if (param_2 == 5) {
        return 0;
      }
      bVar2 = param_2 == 7;
      goto LAB_1800e4ed9;
    }
    if (param_1 == 1) {
LAB_1800e4e2d:
      if (param_2 == 1) {
        return 0;
      }
      if (param_2 == 2) {
        return 0;
      }
      if (param_2 == 3) {
        return 0;
      }
      if (param_2 == 4) {
        return 0;
      }
      iVar1 = param_2 - 5;
LAB_1800e4e59:
      if (iVar1 == 0) {
        return 0;
      }
      if (iVar1 == 1) {
        return 0;
      }
      iVar1 = iVar1 + -2;
      bVar2 = iVar1 == 0;
    }
    else {
      if (param_1 != 2) {
        if (param_1 == 3) goto LAB_1800e4e6b;
        if (param_1 == 4) goto LAB_1800e4ec3;
        if (param_1 == 5) goto LAB_1800e4e2d;
        if (param_1 != 6) {
          return 1;
        }
      }
      if (param_2 == 1) {
        return 0;
      }
      if (param_2 == 2) {
        return 0;
      }
      iVar1 = param_2 - 5;
      bVar2 = iVar1 == 0;
    }
  }
  else {
    if (param_1 == 8) {
LAB_1800e4ec3:
      if (param_2 == 1) {
        return 0;
      }
      if (param_2 == 4) {
        return 0;
      }
      if (param_2 == 5) {
        return 0;
      }
      bVar2 = param_2 == 8;
      goto LAB_1800e4ed9;
    }
    if (param_1 == 9) {
      iVar1 = param_2 - 9;
      goto LAB_1800e4e59;
    }
    if (param_1 != 10) {
      if (param_1 == 0xb) {
        if (param_2 == 9) {
          return 0;
        }
        bVar2 = param_2 == 0xb;
      }
      else {
        if (param_1 != 0xc) {
          return 1;
        }
        if (param_2 == 9) {
          return 0;
        }
        bVar2 = param_2 == 0xc;
      }
      goto LAB_1800e4ed9;
    }
    iVar1 = param_2 - 9;
    bVar2 = iVar1 == 0;
  }
  if (bVar2) {
    return 0;
  }
  bVar2 = iVar1 == 1;
LAB_1800e4ed9:
  if (bVar2) {
    return 0;
  }
  return 1;
}

// ==========================================================================
// D3DXShader__CParse__IsConst
// Address: 1800e4eec   Size: 133 bytes
// Mangled: ?IsConst@CParse@D3DXShader@@IEAAHPEAVCNode@2@@Z
// ==========================================================================
/* protected: int __cdecl D3DXShader__CParse__IsConst(class D3DXShader__CNode * __ptr64) __ptr64 */

int __thiscall D3DXShader__CParse__IsConst(CParse *self,CNode *param_1)

{
  int iVar1;
  
  do {
    while( true ) {
      while( true ) {
        if (param_1 == (CNode *)0x0) {
          return 0;
        }
        iVar1 = *(int *)&param_1->field_0x8;
        if (iVar1 != 1) break;
        iVar1 = IsConst(self,*(CNode **)param_1[1].pad_0x0);
        if (iVar1 != 0) {
          return 1;
        }
        param_1 = (CNode *)param_1[1].field_0x8;
      }
      if (iVar1 != 6) break;
LAB_1800e4f33:
      param_1 = *(CNode **)param_1[3].pad_0x0;
    }
    if (iVar1 != 8) {
      if (iVar1 == 9) {
        return *(uint *)param_1[3].pad_0x0 & 0x200;
      }
      if (iVar1 != 0xb) {
        FatalError(self,(D3DXTOKEN *)0x0,0,"internal error: unknown node");
        return 0;
      }
      goto LAB_1800e4f33;
    }
    param_1 = *(CNode **)param_1[2].pad_0x0;
  } while( true );
}

// ==========================================================================
// D3DXShader__CParse__IsFullyLiteral
// Address: 1800e4f78   Size: 337 bytes
// Mangled: ?IsFullyLiteral@CParse@D3DXShader@@IEAAHPEAVCNode@2@@Z
// ==========================================================================
/* protected: int __cdecl D3DXShader__CParse__IsFullyLiteral(class D3DXShader__CNode * __ptr64)
   __ptr64 */

int __thiscall D3DXShader__CParse__IsFullyLiteral(CParse *self,CNode *param_1)

{
  longlong lVar1;
  int iVar2;
  CNode *pCVar3;
  bool bVar4;
  
  while( true ) {
    while( true ) {
      if (param_1 == (CNode *)0x0) {
        return 1;
      }
      if (*(int *)&param_1->field_0x8 != 1) break;
      iVar2 = IsFullyLiteral(self,*(CNode **)param_1[1].pad_0x0);
      if (iVar2 == 0) {
        return 0;
      }
      param_1 = (CNode *)param_1[1].field_0x8;
    }
    if (*(int *)&param_1->field_0x8 == 0xe) {
      if (*(int *)param_1[2].pad_0x0 == 6) {
        return 0;
      }
      return 1;
    }
    if (*(int *)&param_1->field_0x8 != 0xd) {
      return 1;
    }
    iVar2 = *(int *)param_1[3].pad_0x0;
    if (iVar2 == 0x14) {
      return 0;
    }
    if (iVar2 == 0x15) {
      return 0;
    }
    if (iVar2 == 0x19) {
      return 0;
    }
    if (iVar2 == 0x1a) break;
    if (iVar2 != 0x1b) {
      iVar2 = IsFullyLiteral(self,(CNode *)param_1[3].field_0x8);
      if (iVar2 == 0) {
        return 0;
      }
      pCVar3 = *(CNode **)param_1[4].pad_0x0;
      goto LAB_1800e5020;
    }
    lVar1 = *(longlong *)param_1[4].pad_0x0;
    if (lVar1 == 0) {
      return 0;
    }
    if (*(int *)(lVar1 + 8) != 0xd) {
      return 0;
    }
    param_1 = *(CNode **)(lVar1 + 0x40);
  }
  iVar2 = *(int *)(*(longlong *)(param_1[3].field_0x8 + 0x10) + 0x28);
  if (iVar2 < 0x4b) {
    if (iVar2 == 0x4a) {
      return 0;
    }
    if (iVar2 == 9) {
      return 0;
    }
    if (iVar2 == 0x1a) {
      return 0;
    }
    if (iVar2 == 0x28) {
      return 0;
    }
    if (iVar2 == 0x3d) {
      return 0;
    }
    if (iVar2 == 0x44) {
      return 0;
    }
    if (iVar2 == 0x45) {
      return 0;
    }
    if (iVar2 == 0x46) {
      return 0;
    }
    bVar4 = iVar2 == 0x49;
  }
  else {
    if (iVar2 == 0x4b) {
      return 0;
    }
    if (iVar2 == 0x4e) {
      return 0;
    }
    if (iVar2 == 0x4f) {
      return 0;
    }
    if (iVar2 == 0x50) {
      return 0;
    }
    if (iVar2 == 0x53) {
      return 0;
    }
    if (iVar2 == 0x54) {
      return 0;
    }
    bVar4 = iVar2 == 0x55;
  }
  if (bVar4) {
    return 0;
  }
  iVar2 = IsFullyLiteral(self,*(CNode **)(*(longlong *)param_1[4].pad_0x0 + 0x10));
  if (iVar2 == 0) {
    return 0;
  }
  pCVar3 = *(CNode **)(*(longlong *)param_1[4].pad_0x0 + 0x18);
LAB_1800e5020:
  iVar2 = IsFullyLiteral(self,pCVar3);
  if (iVar2 == 0) {
    return 0;
  }
  return 1;
}

// ==========================================================================
// D3DXShader__CParse__IsNumeric
// Address: 1800e50d0   Size: 142 bytes
// Mangled: ?IsNumeric@CParse@D3DXShader@@IEAAHPEAVCNode@2@@Z
// ==========================================================================
/* protected: int __cdecl D3DXShader__CParse__IsNumeric(class D3DXShader__CNode * __ptr64) __ptr64
    */

int __thiscall D3DXShader__CParse__IsNumeric(CParse *self,CNode *param_1)

{
  int iVar1;
  
LAB_1800e50e0:
  do {
    while( true ) {
      if (param_1 == (CNode *)0x0) {
        return 1;
      }
      iVar1 = *(int *)&param_1->field_0x8;
      if (iVar1 != 1) break;
      iVar1 = D3DXShader__CParse__IsNumeric(self,*(CNode **)param_1[1].pad_0x0);
      if (iVar1 == 0) {
        return 0;
      }
      param_1 = (CNode *)param_1[1].field_0x8;
    }
    if (iVar1 != 6) {
      if (iVar1 == 8) {
        param_1 = *(CNode **)param_1[2].pad_0x0;
        goto LAB_1800e50e0;
      }
      if (iVar1 == 9) {
        iVar1 = *(int *)param_1[2].pad_0x0;
        if (iVar1 == 0) {
          return 1;
        }
        if (iVar1 == 1) {
          return 1;
        }
        if (iVar1 == 2) {
          return 1;
        }
        return 0;
      }
      if (iVar1 != 0xb) {
        FatalError(self,(D3DXTOKEN *)0x0,0,"internal error: unknown node");
        return 0;
      }
    }
    param_1 = *(CNode **)param_1[3].pad_0x0;
  } while( true );
}

// ==========================================================================
// D3DXShader__CParse__IsPartiallyLiteral
// Address: 1800e5168   Size: 135 bytes
// Mangled: ?IsPartiallyLiteral@CParse@D3DXShader@@IEAAHPEAVCNode@2@@Z
// ==========================================================================
/* protected: int __cdecl D3DXShader__CParse__IsPartiallyLiteral(class D3DXShader__CNode * __ptr64)
   __ptr64 */

int __thiscall D3DXShader__CParse__IsPartiallyLiteral(CParse *self,CNode *param_1)

{
  int iVar1;
  bool bVar2;
  
  do {
    while( true ) {
      if (param_1 == (CNode *)0x0) {
        return 0;
      }
      if (*(int *)&param_1->field_0x8 != 1) break;
      iVar1 = IsPartiallyLiteral(self,*(CNode **)param_1[1].pad_0x0);
      if (iVar1 != 0) {
        return 1;
      }
      param_1 = (CNode *)param_1[1].field_0x8;
    }
    if (*(int *)&param_1->field_0x8 == 0xe) {
      bVar2 = *(int *)param_1[2].pad_0x0 == 6;
LAB_1800e51d9:
      if (bVar2) {
        return 0;
      }
      return 1;
    }
    if (*(int *)&param_1->field_0x8 != 0xd) {
      return 0;
    }
    iVar1 = *(int *)param_1[3].pad_0x0;
    if ((iVar1 != 0) && (iVar1 != 1)) {
      if (iVar1 == 0x14) {
        return 0;
      }
      if (iVar1 == 0x15) {
        return 0;
      }
      if ((iVar1 != 0x16) && (iVar1 != 0x17)) {
        if (iVar1 == 0x19) {
          return 0;
        }
        bVar2 = iVar1 == 0x1a;
        goto LAB_1800e51d9;
      }
    }
    param_1 = (CNode *)param_1[3].field_0x8;
  } while( true );
}

// ==========================================================================
// D3DXShader__CParse__IsScalar
// Address: 1800e51f8   Size: 20 bytes
// Mangled: ?IsScalar@CParse@D3DXShader@@IEAAHPEAVCNode@2@@Z
// ==========================================================================
/* protected: int __cdecl D3DXShader__CParse__IsScalar(class D3DXShader__CNode * __ptr64) __ptr64 */

int __thiscall D3DXShader__CParse__IsScalar(CParse *self,CNode *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if ((param_1 != (CNode *)0x0) && (*(int *)&param_1->field_0x8 == 9)) {
    uVar1 = (uint)(*(int *)param_1[2].pad_0x0 == 0);
  }
  return uVar1;
}

// ==========================================================================
// D3DXShader__CParse__IsSupportedCast
// Address: 1800e5214   Size: 905 bytes
// Mangled: ?IsSupportedCast@CParse@D3DXShader@@IEAAHPEAVCNode@2@0H@Z
// ==========================================================================
/* WARNING: Type propagation algorithm not settling */
/* protected: int __cdecl D3DXShader__CParse__IsSupportedCast(class D3DXShader__CNode *
   __ptr64,class D3DXShader__CNode * __ptr64,int) __ptr64 */

int __thiscall
D3DXShader__CParse__IsSupportedCast(CParse *self,CNode *param_1,CNode *param_2,int param_3)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  CNodeType *pCVar6;
  CNodeType *pCVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  CNodeType local_98;
  CNodeType local_60;
  
  if (param_3 == 0) {
    if (param_1 == (CNode *)0x0) {
      if (param_2 == (CNode *)0x0) {
        return 1;
      }
      return 0;
    }
  }
  else if (param_1 == (CNode *)0x0) {
    return 1;
  }
  if (param_2 == (CNode *)0x0) {
    return 0;
  }
  GhidraSub((void *)&(local_60.field_0x20), 0, 4) = 0;
  GhidraSub((void *)&(local_60.field_0x8), 0, 4) = 9;
  local_60.field_0x10 = 0;
  local_60.field_0x18 = 0;
  local_60.vftable = (CNodeType_vtbl *)&CNodeType___vftable_;
  GhidraSub((void *)&(local_60), 36, 8) = 9;
  GhidraSub((void *)&(local_60), 44, 8) = 0;
  GhidraSub((void *)&(local_98.field_0x8), 0, 4) = 9;
  local_98.field_0x10 = 0;
  local_98.field_0x18 = 0;
  local_98.vftable = (CNodeType_vtbl *)&CNodeType___vftable_;
  GhidraSub((void *)&(local_98.field_0x20), 0, 4) = 0;
  GhidraSub((void *)&(local_98), 36, 8) = 9;
  GhidraSub((void *)&(local_98), 44, 8) = 0;
  if (*(int *)&param_1->field_0x8 == 9) {
    pCVar7 = (CNodeType *)param_1;
  }
  else {
    pCVar7 = &local_60;
    GhidraSub((void *)&(local_60.field_0x20), 0, 4) = 4;
    GhidraSub((void *)&(local_60), 36, 8) = 0x100000009;
    uVar5 = D3DXShader__CParse__TypeSize(self,param_1);
    GhidraSub((void *)&(local_60.field_0x28), 4, 4) = uVar5;
    if (param_3 != 0) {
      iVar4 = D3DXShader__CParse__IsNumeric(self,param_1);
      if (iVar4 != 0) {
        GhidraSub((void *)&(local_60.field_0x20), 0, 4) = 1;
      }
    }
  }
  if (*(int *)&param_2->field_0x8 == 9) {
    pCVar6 = (CNodeType *)param_2;
  }
  else {
    GhidraSub((void *)&(local_98.field_0x20), 0, 4) = 4;
    GhidraSub((void *)&(local_98.field_0x28), 0, 4) = 1;
    pCVar6 = &local_98;
    uVar5 = D3DXShader__CParse__TypeSize(self,param_2);
    GhidraSub((void *)&(local_98.field_0x28), 4, 4) = uVar5;
    if (param_3 != 0) {
      iVar4 = D3DXShader__CParse__IsNumeric(self,param_2);
      if (iVar4 != 0) {
        GhidraSub((void *)&(local_98.field_0x20), 0, 4) = 1;
      }
    }
  }
  iVar4 = *(int *)&pCVar7->field_0x20;
  puVar1 = &pCVar6->field_0x20;
  if ((iVar4 == 4) || (*(int *)puVar1 == 4)) {
    uVar8 = *(int *)((longlong)&pCVar7->field_0x28 + 4) * *(int *)&pCVar7->field_0x28;
    uVar5 = *(int *)((longlong)&pCVar6->field_0x28 + 4) * *(int *)&pCVar6->field_0x28;
    if (param_3 != 0) {
      if (uVar5 < uVar8) {
        return 0;
      }
      uVar5 = 0;
      while( true ) {
        if (uVar8 <= uVar5) {
          return 1;
        }
        lVar3 = GetSubType(self,param_1,uVar5,&local_60);
        if (lVar3 < 0) {
          return 0;
        }
        lVar3 = GetSubType(self,param_2,uVar5,&local_98);
        if (lVar3 < 0) {
          return 0;
        }
        iVar4 = IsSupportedCast(self,(CNode *)&local_60,(CNode *)&local_98,1);
        if (iVar4 == 0) break;
        uVar5 = uVar5 + 1;
      }
      return 0;
    }
    if (iVar4 != *(int *)puVar1) {
      return 0;
    }
    if (uVar8 != uVar5) {
      return 0;
    }
    uVar5 = 0;
    while( true ) {
      if (uVar8 <= uVar5) {
        return 1;
      }
      lVar3 = GetSubType(self,param_1,uVar5,&local_60);
      if (lVar3 < 0) {
        return 0;
      }
      lVar3 = GetSubType(self,param_2,uVar5,&local_98);
      if (lVar3 < 0) {
        return 0;
      }
      iVar4 = IsTypeEqual(self,(CNode *)&local_60,(CNode *)&local_98);
      if (iVar4 == 0) break;
      uVar5 = uVar5 + 1;
    }
    return 0;
  }
  if (iVar4 == 0) {
LAB_1800e5389:
    if (*(int *)puVar1 == 3) {
      return 0;
    }
    return 1;
  }
  if (iVar4 == 1) {
    if (*(int *)puVar1 == 0) {
      return 1;
    }
    if (*(int *)puVar1 != 1) {
      if (*(int *)puVar1 == 2) {
        uVar5 = *(uint *)&pCVar6->field_0x28;
        if ((uVar5 == 1) &&
           (*(uint *)((longlong)&pCVar6->field_0x28 + 4) <
            *(uint *)((longlong)&pCVar7->field_0x28 + 4))) {
          return 0;
        }
        if ((*(int *)((longlong)&pCVar6->field_0x28 + 4) == 1) &&
           (uVar5 < *(uint *)((longlong)&pCVar7->field_0x28 + 4))) {
          return 0;
        }
        if (uVar5 == 1) {
          return 1;
        }
        if (*(int *)((longlong)&pCVar6->field_0x28 + 4) == 1) {
          return 1;
        }
        bVar9 = uVar5 * *(int *)((longlong)&pCVar6->field_0x28 + 4) ==
                *(int *)((longlong)&pCVar7->field_0x28 + 4);
        goto LAB_1800e549a;
      }
      goto LAB_1800e5389;
    }
  }
  else {
    if (iVar4 != 2) {
      if (iVar4 != 3) {
        return 1;
      }
      if (*(int *)puVar1 != 3) {
        return 0;
      }
      iVar4 = *(int *)((longlong)&pCVar6->field_0x20 + 4);
      if (iVar4 == 0xd) {
        return 1;
      }
      iVar2 = *(int *)((longlong)&pCVar7->field_0x20 + 4);
      if (iVar4 == 0xf) {
        uVar5 = iVar2 - 0xf;
      }
      else {
        if (iVar4 != 0x14) {
          bVar9 = iVar2 == iVar4;
          goto LAB_1800e549a;
        }
        uVar5 = iVar2 - 0x14;
      }
      bVar9 = uVar5 < 4;
      bVar10 = uVar5 == 4;
      goto LAB_1800e53af;
    }
    if (*(int *)puVar1 == 0) {
      return 1;
    }
    if (*(int *)puVar1 == 1) {
      uVar5 = *(uint *)&pCVar7->field_0x28;
      if ((uVar5 == 1) &&
         (*(uint *)((longlong)&pCVar6->field_0x28 + 4) <
          *(uint *)((longlong)&pCVar7->field_0x28 + 4))) {
        return 0;
      }
      if ((*(int *)((longlong)&pCVar7->field_0x28 + 4) == 1) &&
         (*(uint *)((longlong)&pCVar6->field_0x28 + 4) < uVar5)) {
        return 0;
      }
      if (uVar5 == 1) {
        return 1;
      }
      if (*(int *)((longlong)&pCVar7->field_0x28 + 4) == 1) {
        return 1;
      }
      bVar9 = uVar5 * *(int *)((longlong)&pCVar7->field_0x28 + 4) ==
              *(int *)((longlong)&pCVar6->field_0x28 + 4);
LAB_1800e549a:
      if (bVar9) {
        return 1;
      }
      return 0;
    }
    if (*(int *)puVar1 != 2) goto LAB_1800e5389;
    if (*(uint *)&pCVar6->field_0x28 < *(uint *)&pCVar7->field_0x28) {
      return 0;
    }
  }
  uVar5 = *(uint *)((longlong)&pCVar6->field_0x28 + 4);
  uVar8 = *(uint *)((longlong)&pCVar7->field_0x28 + 4);
  bVar9 = uVar8 < uVar5;
  bVar10 = uVar8 == uVar5;
LAB_1800e53af:
  if (bVar9 || bVar10) {
    return 1;
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CParse__IsTypeEqual
// Address: 1800e55a4   Size: 218 bytes
// Mangled: ?IsTypeEqual@CParse@D3DXShader@@IEAAHPEAVCNode@2@0@Z
// ==========================================================================
/* protected: int __cdecl D3DXShader__CParse__IsTypeEqual(class D3DXShader__CNode * __ptr64,class
   D3DXShader__CNode * __ptr64) __ptr64 */

int __thiscall D3DXShader__CParse__IsTypeEqual(CParse *self,CNode *param_1,CNode *param_2)

{
  int iVar1;
  
  do {
    while( true ) {
      while( true ) {
        if (param_1 == (CNode *)0x0) {
          return (uint)(param_2 == (CNode *)0x0);
        }
        iVar1 = *(int *)&param_1->field_0x8;
        if (param_2 == (CNode *)0x0) {
          return 0;
        }
        if ((iVar1 != 1) || (*(int *)&param_2->field_0x8 != 1)) break;
        iVar1 = IsTypeEqual(self,*(CNode **)param_1[1].pad_0x0,*(CNode **)param_2[1].pad_0x0);
        if (iVar1 == 0) {
          return 0;
        }
        param_1 = (CNode *)param_1[1].field_0x8;
        param_2 = (CNode *)param_2[1].field_0x8;
      }
      if (iVar1 != *(int *)&param_2->field_0x8) {
        return 0;
      }
      if (iVar1 != 6) break;
LAB_1800e5619:
      param_2 = *(CNode **)param_2[3].pad_0x0;
      param_1 = *(CNode **)param_1[3].pad_0x0;
    }
    if (iVar1 != 8) {
      if (iVar1 == 9) {
        if (*(int *)param_1[2].pad_0x0 != *(int *)param_2[2].pad_0x0) {
          return 0;
        }
        if (*(int *)(param_1[2].pad_0x0 + 4) != *(int *)(param_2[2].pad_0x0 + 4)) {
          return 0;
        }
        if (*(int *)&param_1[2].field_0x8 != *(int *)&param_2[2].field_0x8) {
          return 0;
        }
        if (*(int *)((longlong)&param_1[2].field_0x8 + 4) ==
            *(int *)((longlong)&param_2[2].field_0x8 + 4)) {
          return 1;
        }
        return 0;
      }
      if (iVar1 != 0xb) {
        return 0;
      }
      goto LAB_1800e5619;
    }
    if (*(int *)&param_1[2].field_0x8 != *(int *)&param_2[2].field_0x8) {
      return 0;
    }
    param_2 = *(CNode **)param_2[2].pad_0x0;
    param_1 = *(CNode **)param_1[2].pad_0x0;
  } while( true );
}

// ==========================================================================
// D3DXShader__CParse__MakeTypeConst
// Address: 1800e5688   Size: 169 bytes
// Mangled: ?MakeTypeConst@CParse@D3DXShader@@IEAAJPEAVCNode@2@H@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CParse__MakeTypeConst(class D3DXShader__CNode * __ptr64,int)
   __ptr64 */

long __thiscall D3DXShader__CParse__MakeTypeConst(CParse *self,CNode *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == (CNode *)0x0) {
    return 0;
  }
  iVar1 = *(int *)&param_1->field_0x8;
  if (iVar1 == 1) {
    while (*(int *)&param_1->field_0x8 == 1) {
      MakeTypeConst(self,*(CNode **)param_1[1].pad_0x0,param_2);
      param_1 = (CNode *)param_1[1].field_0x8;
      if (param_1 == (CNode *)0x0) {
        return 0;
      }
    }
  }
  else {
    if (iVar1 != 6) {
      if (iVar1 == 8) {
        param_1 = *(CNode **)param_1[2].pad_0x0;
        goto LAB_1800e571a;
      }
      if (iVar1 == 9) {
        uVar2 = *(uint *)param_1[3].pad_0x0 | 0x200;
        if (param_2 == 0) {
          uVar2 = *(uint *)param_1[3].pad_0x0 & 0xfffffdff;
        }
        *(uint *)param_1[3].pad_0x0 = uVar2;
        return 0;
      }
      if (iVar1 != 0xb) {
        FatalError(self,(D3DXTOKEN *)0x0,0,"internal error: unknown node");
        return 0;
      }
    }
    param_1 = *(CNode **)param_1[3].pad_0x0;
  }
LAB_1800e571a:
  MakeTypeConst(self,param_1,param_2);
  return 0;
}

// ==========================================================================
// D3DXShader__CParse__MatrixType
// Address: 1800e5738   Size: 280 bytes
// Mangled: ?MatrixType@CParse@D3DXShader@@IEAAPEAVCNode@2@PEAV32@00@Z
// ==========================================================================
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__MatrixType(class
   D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64)
   __ptr64 */

CNode * __thiscall
D3DXShader__CParse__MatrixType(CParse *self,CNode *param_1,CNode *param_2,CNode *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  CNode *pCVar5;
  uint local_res10 [2];
  uint local_18 [4];
  
  if (param_1 != (CNode *)0x0) {
    local_res10[0] = 0;
    local_18[0] = 0;
    lVar4 = EvalUint(self,param_2,local_res10);
    if ((lVar4 < 0) ||
       (lVar4 = EvalUint(self,param_3,local_18), uVar3 = local_18[0], uVar2 = local_res10[0],
       lVar4 < 0)) {
      D3DXShader__CParse__Error(self,(D3DXTOKEN *)&self->field_0x40,0xbf5,
            "matrix dimensions must be literal scalar expressions");
    }
    else if ((local_res10[0] - 1 < 4) && (local_18[0] - 1 < 4)) {
      pCVar5 = (CNode *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
      if (pCVar5 != (CNode *)0x0) {
        uVar1 = *(undefined4 *)(param_1[2].pad_0x0 + 4);
        pCVar5[1].pad_0x0[0] = '\0';
        pCVar5[1].pad_0x0[1] = '\0';
        pCVar5[1].pad_0x0[2] = '\0';
        pCVar5[1].pad_0x0[3] = '\0';
        pCVar5[1].pad_0x0[4] = '\0';
        pCVar5[1].pad_0x0[5] = '\0';
        pCVar5[1].pad_0x0[6] = '\0';
        pCVar5[1].pad_0x0[7] = '\0';
        pCVar5[1].field_0x8 = 0;
        pCVar5[3].pad_0x0[0] = '\0';
        pCVar5[3].pad_0x0[1] = '\0';
        pCVar5[3].pad_0x0[2] = '\0';
        pCVar5[3].pad_0x0[3] = '\0';
        *(undefined4 *)&pCVar5->field_0x8 = 9;
        *(undefined ***)pCVar5->pad_0x0 = &CNodeType___vftable_;
        pCVar5[2].pad_0x0[0] = '\x02';
        pCVar5[2].pad_0x0[1] = '\0';
        pCVar5[2].pad_0x0[2] = '\0';
        pCVar5[2].pad_0x0[3] = '\0';
        *(undefined4 *)(pCVar5[2].pad_0x0 + 4) = uVar1;
        *(uint *)&pCVar5[2].field_0x8 = uVar2;
        *(uint *)((longlong)&pCVar5[2].field_0x8 + 4) = uVar3;
        return pCVar5;
      }
    }
    else {
      D3DXShader__CParse__Error(self,(D3DXTOKEN *)&self->field_0x40,0xbed,"matrix dimensions must be between 1 and %u",4
           );
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader__CParse__NonNull
// Address: 1800e5858   Size: 66 bytes
// Mangled: ?NonNull@CParse@D3DXShader@@IEAAPEAVCNode@2@PEAV32@@Z
// ==========================================================================
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__NonNull(class
   D3DXShader__CNode * __ptr64) __ptr64 */

CNode * __thiscall D3DXShader__CParse__NonNull(CParse *self,CNode *param_1)

{
  if (param_1 == (CNode *)0x0) {
    if (*(int *)&self->field_0x70 == 0) {
      FatalError(self,(D3DXTOKEN *)0x0,0,"internal error: production failed!");
    }
    *(undefined4 *)&self->field_0x70 = 1;
    *(undefined4 *)((longlong)&self->field_0x70 + 4) = 1;
  }
  return param_1;
}

// ==========================================================================
// D3DXShader__CParse__ObjectExpr
// Address: 1800e58a4   Size: 65 bytes
// Mangled: ?ObjectExpr@CParse@D3DXShader@@IEAAPEAVCNode@2@PEAV32@@Z
// ==========================================================================
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__ObjectExpr(class
   D3DXShader__CNode * __ptr64) __ptr64 */

CNode * __thiscall D3DXShader__CParse__ObjectExpr(CParse *self,CNode *param_1)

{
  longlong lVar1;
  
  lVar1 = self->field_0x20;
  while( true ) {
    if (lVar1 == 0) {
      return param_1;
    }
    if (*(int *)(lVar1 + 0x20) - 2U < 3) break;
    lVar1 = *(longlong *)(lVar1 + 0x40);
  }
  D3DXShader__CParse__Error(self,(D3DXTOKEN *)&self->field_0x40,0xbf8,"object literals are not allowed inside functions"
       );
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader__CParse__OffsetExpr
// Address: 1800e58ec   Size: 1479 bytes
// Mangled: ?OffsetExpr@CParse@D3DXShader@@IEAAPEAVCNode@2@PEAV32@0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__OffsetExpr(class
   D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64) __ptr64 */

CNode * __thiscall D3DXShader__CParse__OffsetExpr(CParse *self,CNode *param_1,CNode *param_2)

{
  CNode *pCVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  longlong *plVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  CNodeExpression *this_00;
  longlong lVar11;
  uchar *puVar12;
  char *pcVar13;
  CNode *pCVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  longlong lVar18;
  CNode *pCVar19;
  longlong lVar20;
  CNode *in_R9;
  longlong lVar21;
  char *pcVar22;
  char *pcVar23;
  CNode *in_stack_ffffffffffffff78;
  char *local_58;
  
  if (param_2 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  if (*(int *)&param_2->field_0x8 != 3) {
    return (CNode *)0x0;
  }
  if (param_1 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  if (*(int *)&param_1->field_0x8 != 0xd) {
    return (CNode *)0x0;
  }
  lVar11 = *(longlong *)param_1[2].pad_0x0;
  pCVar1 = param_2 + 2;
  pCVar14 = (CNode *)0x80;
  this_00 = (CNodeExpression *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x80,0x10);
  if (this_00 == (CNodeExpression *)0x0) {
    return (CNode *)0x0;
  }
  pCVar14 = (CNode *)CNodeExpression__CNodeExpression
                               (this_00,pCVar14,0x17,in_R9,in_stack_ffffffffffffff78,1,
                                (D3DXTOKEN *)pCVar1);
  if (pCVar14 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  if (lVar11 == 0) goto LAB_1800e5c30;
  if (*(int *)(lVar11 + 8) == 1) {
    iVar17 = 0;
    for (; lVar11 != 0; lVar11 = *(longlong *)(lVar11 + 0x18)) {
      lVar21 = *(longlong *)(lVar11 + 0x10);
      if ((lVar21 != 0) && (*(int *)(lVar21 + 8) == 6)) {
        pcVar13 = (char *)param_2[2].field_0x8;
        lVar18 = *(longlong *)(*(longlong *)(lVar21 + 0x28) + 0x28) - (longlong)pcVar13;
        do {
          cVar2 = *pcVar13;
          cVar3 = pcVar13[lVar18];
          if (cVar2 != cVar3) break;
          pcVar13 = pcVar13 + 1;
        } while (cVar3 != '\0');
        if (cVar2 == cVar3) {
          plVar6 = *(longlong **)(*(longlong *)(lVar21 + 0x30) + 0x30);
          if (plVar6 != (longlong *)0x0) {
            lVar11 = (**(code **)(*plVar6 + 8))(plVar6);
            *(longlong *)pCVar14[2].pad_0x0 = lVar11;
            if (lVar11 == 0) {
              return (CNode *)0x0;
            }
          }
          puVar12 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x68,0x10);
          if (puVar12 == (uchar *)0x0) {
            puVar12 = (uchar *)0x0;
          }
          else {
            puVar12[8] = '\x0e';
            puVar12[9] = '\0';
            puVar12[10] = '\0';
            puVar12[0xb] = '\0';
            *(undefined ***)puVar12 = &CNodeValue___vftable_;
            puVar12[0x10] = '\0';
            puVar12[0x11] = '\0';
            puVar12[0x12] = '\0';
            puVar12[0x13] = '\0';
            puVar12[0x14] = '\0';
            puVar12[0x15] = '\0';
            puVar12[0x16] = '\0';
            puVar12[0x17] = '\0';
            puVar12[0x18] = '\0';
            puVar12[0x19] = '\0';
            puVar12[0x1a] = '\0';
            puVar12[0x1b] = '\0';
            puVar12[0x1c] = '\0';
            puVar12[0x1d] = '\0';
            puVar12[0x1e] = '\0';
            puVar12[0x1f] = '\0';
            puVar12[0x20] = '\x02';
            puVar12[0x21] = '\0';
            puVar12[0x22] = '\0';
            puVar12[0x23] = '\0';
            *(int *)(puVar12 + 0x28) = iVar17;
            uVar7 = param_2[2].field_0x8;
            *(undefined8 *)(puVar12 + 0x38) = *(undefined8 *)pCVar1->pad_0x0;
            *(undefined8 *)(puVar12 + 0x40) = uVar7;
            uVar7 = param_2[3].field_0x8;
            *(undefined8 *)(puVar12 + 0x48) = *(undefined8 *)param_2[3].pad_0x0;
            *(undefined8 *)(puVar12 + 0x50) = uVar7;
            uVar7 = param_2[4].field_0x8;
            *(undefined8 *)(puVar12 + 0x58) = *(undefined8 *)param_2[4].pad_0x0;
            *(undefined8 *)(puVar12 + 0x60) = uVar7;
          }
          *(uchar **)pCVar14[4].pad_0x0 = puVar12;
          goto joined_r0x0001800e5e6f;
        }
        uVar8 = D3DXShader__CParse__TypeSize(self,*(CNode **)(*(longlong *)(lVar21 + 0x30) + 0x30));
        iVar17 = iVar17 + uVar8;
      }
    }
    goto LAB_1800e5c30;
  }
  if (*(int *)(lVar11 + 8) != 9) goto LAB_1800e5c30;
  uVar8 = *(uint *)(lVar11 + 0x28);
  uVar15 = *(uint *)(lVar11 + 0x30) & 0x200;
  uVar4 = *(uint *)(lVar11 + 0x2c);
  lVar21 = -1;
  pcVar13 = (char *)param_2[2].field_0x8;
  do {
    lVar21 = lVar21 + 1;
  } while (pcVar13[lVar21] != '\0');
  cVar2 = *pcVar13;
  pcVar22 = pcVar13 + lVar21;
  if (cVar2 == '_') {
    if (*(int *)(lVar11 + 0x20) != 2) goto LAB_1800e5c30;
    if ((pcVar22 <= pcVar13 + 1) || (iVar17 = 3, pcVar13[1] != 'm')) {
      iVar17 = 2;
    }
  }
  else if ((((cVar2 == 'a') || (cVar2 == 'b')) || (cVar2 == 'g')) || (cVar2 == 'r')) {
    if (1 < *(uint *)(lVar11 + 0x20)) goto LAB_1800e5c30;
    iVar17 = 1;
  }
  else {
    if ((((cVar2 != 'w') && (cVar2 != 'x')) && ((cVar2 != 'y' && (cVar2 != 'z')))) ||
       (1 < *(uint *)(lVar11 + 0x20))) goto LAB_1800e5c30;
    iVar17 = 0;
  }
  local_58 = pcVar13 + 3;
  uVar10 = 0;
  pcVar23 = pcVar13 + 2;
  pCVar19 = pCVar14 + 4;
LAB_1800e5b4e:
  if (pcVar22 <= pcVar13) goto LAB_1800e5da9;
  if (3 < uVar10) goto LAB_1800e5c30;
  uVar16 = 0;
  uVar9 = 0;
  if (iVar17 == 0) {
    cVar2 = *pcVar13;
    if (cVar2 == 'w') {
LAB_1800e5c8d:
      uVar9 = 3;
    }
    else if (cVar2 != 'x') {
      if (cVar2 != 'y') {
        if (cVar2 == 'z') goto LAB_1800e5c7f;
        goto LAB_1800e5c30;
      }
LAB_1800e5c86:
      uVar9 = 1;
    }
  }
  else {
    if (iVar17 != 1) {
      if (iVar17 == 2) {
        if ((((pcVar22 <= pcVar23) || (*pcVar13 != '_')) || (8 < (byte)(pcVar13[1] - 0x31U))) ||
           (8 < (byte)(*pcVar23 - 0x31U))) goto LAB_1800e5c30;
        local_58 = local_58 + 3;
        uVar16 = (int)pcVar13[1] - 0x31;
        uVar9 = (int)*pcVar23 - 0x31;
        pcVar13 = pcVar13 + 3;
        pcVar23 = pcVar23 + 3;
      }
      else if (iVar17 == 3) {
        if (((pcVar22 <= local_58) || (*pcVar13 != '_')) ||
           ((pcVar13[1] != 'm' ||
            ((9 < (byte)(*pcVar23 - 0x30U) || (9 < (byte)(*local_58 - 0x30U)))))))
        goto LAB_1800e5c30;
        pcVar13 = pcVar13 + 4;
        uVar16 = (int)*pcVar23 - 0x30;
        uVar9 = (int)*local_58 - 0x30;
        local_58 = local_58 + 4;
        pcVar23 = pcVar23 + 4;
      }
      goto LAB_1800e5ca0;
    }
    cVar2 = *pcVar13;
    if (cVar2 == 'a') goto LAB_1800e5c8d;
    if (cVar2 != 'b') {
      if (cVar2 == 'g') goto LAB_1800e5c86;
      if (cVar2 == 'r') goto LAB_1800e5c92;
      goto LAB_1800e5c30;
    }
LAB_1800e5c7f:
    uVar9 = 2;
  }
LAB_1800e5c92:
  pcVar13 = pcVar13 + 1;
  local_58 = local_58 + 1;
  pcVar23 = pcVar23 + 1;
LAB_1800e5ca0:
  if ((uVar8 <= uVar16) || (uVar4 <= uVar9)) goto LAB_1800e5c30;
  puVar12 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
  if (puVar12 == (uchar *)0x0) {
    *(undefined8 *)pCVar19->pad_0x0 = 0;
    return (CNode *)0x0;
  }
  puVar12[0x10] = '\0';
  puVar12[0x11] = '\0';
  puVar12[0x12] = '\0';
  puVar12[0x13] = '\0';
  puVar12[0x14] = '\0';
  puVar12[0x15] = '\0';
  puVar12[0x16] = '\0';
  puVar12[0x17] = '\0';
  *(undefined ***)puVar12 = &CNodeList___vftable_;
  *(char **)(puVar12 + 0x20) = "Swizzle";
  puVar12[0x18] = '\0';
  puVar12[0x19] = '\0';
  puVar12[0x1a] = '\0';
  puVar12[0x1b] = '\0';
  puVar12[0x1c] = '\0';
  puVar12[0x1d] = '\0';
  puVar12[0x1e] = '\0';
  puVar12[0x1f] = '\0';
  puVar12[8] = '\x01';
  puVar12[9] = '\0';
  puVar12[10] = '\0';
  puVar12[0xb] = '\0';
  *(uchar **)pCVar19->pad_0x0 = puVar12;
  puVar12 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x68,0x10);
  if (puVar12 == (uchar *)0x0) {
    puVar12 = (uchar *)0x0;
  }
  else {
    puVar12[0x10] = '\0';
    puVar12[0x11] = '\0';
    puVar12[0x12] = '\0';
    puVar12[0x13] = '\0';
    puVar12[0x14] = '\0';
    puVar12[0x15] = '\0';
    puVar12[0x16] = '\0';
    puVar12[0x17] = '\0';
    puVar12[0x18] = '\0';
    puVar12[0x19] = '\0';
    puVar12[0x1a] = '\0';
    puVar12[0x1b] = '\0';
    puVar12[0x1c] = '\0';
    puVar12[0x1d] = '\0';
    puVar12[0x1e] = '\0';
    puVar12[0x1f] = '\0';
    puVar12[8] = '\x0e';
    puVar12[9] = '\0';
    puVar12[10] = '\0';
    puVar12[0xb] = '\0';
    *(undefined ***)puVar12 = &CNodeValue___vftable_;
    puVar12[0x20] = '\x02';
    puVar12[0x21] = '\0';
    puVar12[0x22] = '\0';
    puVar12[0x23] = '\0';
    *(uint *)(puVar12 + 0x28) = uVar16 * uVar4 + uVar9;
    uVar7 = param_2[2].field_0x8;
    *(undefined8 *)(puVar12 + 0x38) = *(undefined8 *)pCVar1->pad_0x0;
    *(undefined8 *)(puVar12 + 0x40) = uVar7;
    uVar7 = param_2[3].field_0x8;
    *(undefined8 *)(puVar12 + 0x48) = *(undefined8 *)param_2[3].pad_0x0;
    *(undefined8 *)(puVar12 + 0x50) = uVar7;
    uVar7 = param_2[4].field_0x8;
    *(undefined8 *)(puVar12 + 0x58) = *(undefined8 *)param_2[4].pad_0x0;
    *(undefined8 *)(puVar12 + 0x60) = uVar7;
  }
  *(uchar **)(*(longlong *)pCVar19->pad_0x0 + 0x10) = puVar12;
  if (puVar12 == (uchar *)0x0) {
    return (CNode *)0x0;
  }
  pCVar19 = (CNode *)(*(longlong *)pCVar19->pad_0x0 + 0x18);
  uVar10 = uVar10 + 1;
  goto LAB_1800e5b4e;
LAB_1800e5df9:
  puVar12 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
  if (puVar12 == (uchar *)0x0) {
    puVar12 = (uchar *)0x0;
  }
  else {
    uVar5 = *(undefined4 *)(lVar11 + 0x24);
    puVar12[8] = '\t';
    puVar12[9] = '\0';
    puVar12[10] = '\0';
    puVar12[0xb] = '\0';
    puVar12[0x10] = '\0';
    puVar12[0x11] = '\0';
    puVar12[0x12] = '\0';
    puVar12[0x13] = '\0';
    puVar12[0x14] = '\0';
    puVar12[0x15] = '\0';
    puVar12[0x16] = '\0';
    puVar12[0x17] = '\0';
    puVar12[0x18] = '\0';
    puVar12[0x19] = '\0';
    puVar12[0x1a] = '\0';
    puVar12[0x1b] = '\0';
    puVar12[0x1c] = '\0';
    puVar12[0x1d] = '\0';
    puVar12[0x1e] = '\0';
    puVar12[0x1f] = '\0';
    *(undefined ***)puVar12 = &CNodeType___vftable_;
    *(uint *)(puVar12 + 0x2c) = uVar10;
    *(undefined4 *)(puVar12 + 0x24) = uVar5;
    *(uint *)(puVar12 + 0x20) = (uint)(uVar10 != 1);
    puVar12[0x28] = '\x01';
    puVar12[0x29] = '\0';
    puVar12[0x2a] = '\0';
    puVar12[0x2b] = '\0';
    *(uint *)(puVar12 + 0x30) = -(uint)(uVar15 != 0) & 0x200;
  }
  *(uchar **)pCVar14[2].pad_0x0 = puVar12;
joined_r0x0001800e5e6f:
  if (puVar12 == (uchar *)0x0) {
    return (CNode *)0x0;
  }
  lVar11 = (**(code **)(*(longlong *)param_1->pad_0x0 + 8))(param_1);
  pCVar14[3].field_0x8 = lVar11;
  if (lVar11 != 0) {
    ComputeExprSize(self,pCVar14);
    return pCVar14;
  }
  goto LAB_1800e5c30;
LAB_1800e5da9:
  if (uVar10 < 5) {
    lVar21 = *(longlong *)pCVar14[4].pad_0x0;
    do {
      lVar18 = lVar21;
      if ((lVar18 == 0) || (uVar15 != 0)) goto LAB_1800e5df9;
      lVar21 = *(longlong *)(lVar18 + 0x18);
      for (lVar20 = lVar21; lVar20 != 0; lVar20 = *(longlong *)(lVar20 + 0x18)) {
        if (*(int *)(*(longlong *)(lVar18 + 0x10) + 0x28) ==
            *(int *)(*(longlong *)(lVar20 + 0x10) + 0x28)) {
          uVar15 = 1;
          break;
        }
      }
    } while( true );
  }
LAB_1800e5c30:
  D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar1,0xbca,"invalid subscript \'%s\'",param_2[2].field_0x8);
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader__CParse__Parse
// Address: 1800e5ebc   Size: 251 bytes
// Mangled: ?Parse@CParse@D3DXShader@@QEAAJPEAVCPreProcessor@2@KPEAPEAVCNode@2@@Z
// ==========================================================================
/* public: long __cdecl D3DXShader__CParse__Parse(class D3DXShader__CPreProcessor * __ptr64,unsigned
   long,class D3DXShader__CNode * __ptr64 * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CParse__Parse(CParse *self,CPreProcessor *param_1,ulong param_2,CNode **param_3)

{
  uint uVar1;
  int iVar2;
  
  if (param_3 == (CNode **)0x0) {
    uVar1 = 0x8876086c;
    _clearfp();
    goto LAB_1800e5f95;
  }
  *param_3 = (CNode *)0x0;
  *(ulong *)self->pad_0x0 = param_2;
  self->field_0x8 = param_1;
  self->field_0x10 = 0;
  self->field_0x20 = 0;
  self->field_0x28 = 0;
  self->field_0x30 = 0;
  self->field_0x38 = 0;
  self->field_0x70 = 0;
  self->field_0x78 = 1;
  self->field_0x80 = 0;
  *(undefined4 *)&self->field_0x88 = 0;
  s_pParse = self;
  uVar1 = CPreProcessor__Begin(param_1,1);
  if ((int)uVar1 < 0) {
LAB_1800e5fab:
    _clearfp();
    if ((int)uVar1 < 0) goto LAB_1800e5f95;
  }
  else {
    PushScope(self,0,(char *)0x0);
    iVar2 = d3dxshader_parse();
    if (iVar2 != 0) {
      *(undefined4 *)&self->field_0x70 = 1;
    }
    uVar1 = CPreProcessor__End((CPreProcessor *)self->field_0x8);
    if (((int)uVar1 < 0) || (*(int *)&self->field_0x70 != 0)) goto LAB_1800e5fab;
    *param_3 = *(CNode **)(self->field_0x10 + 0x10);
    *(undefined8 *)(self->field_0x10 + 0x10) = 0;
    _clearfp();
  }
  uVar1 = -(uint)(*(int *)&self->field_0x70 != 0) & 0x80004005;
LAB_1800e5f95:
  return uVar1;
}

// ==========================================================================
// D3DXShader__CParse__PopScope
// Address: 1800e5fc0   Size: 196 bytes
// Mangled: ?PopScope@CParse@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CParse__PopScope(void) __ptr64 */

long __thiscall D3DXShader__CParse__PopScope(CParse *self)

{
  longlong lVar1;
  long lVar2;
  CParse *this_00;
  longlong *plVar3;
  
  lVar1 = self->field_0x20;
  if (lVar1 == 0) {
    FatalError(self,(D3DXTOKEN *)0x0,0,"internal error: scope underflow");
    lVar2 = -0x7fffbffb;
  }
  else {
    if (((*(int *)(lVar1 + 0x20) == 4) && (*(longlong *)(lVar1 + 0x40) != 0)) &&
       (*(int *)(*(longlong *)(lVar1 + 0x40) + 0x20) != 4)) {
      this_00 = self;
      for (plVar3 = (longlong *)(lVar1 + 0x30); *plVar3 != 0; plVar3 = (longlong *)(*plVar3 + 0x18))
      {
        *(undefined4 *)(*(longlong *)(*plVar3 + 0x10) + 0x50) = 1;
        lVar2 = AddDeclTree(this_00,*(CNodeScope **)(self->field_0x20 + 0x40),
                            *(CNode **)(*plVar3 + 0x10));
        if (lVar2 < 0) {
          return lVar2;
        }
      }
      *plVar3 = *(longlong *)(*(longlong *)(self->field_0x20 + 0x40) + 0x30);
      *(undefined8 *)(*(longlong *)(self->field_0x20 + 0x40) + 0x30) =
           *(undefined8 *)(self->field_0x20 + 0x30);
      *(undefined8 *)(self->field_0x20 + 0x30) = 0;
    }
    lVar1 = self->field_0x20;
    self->field_0x20 = *(undefined8 *)(lVar1 + 0x40);
    *(undefined8 *)(lVar1 + 0x40) = 0;
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader__CParse__PopUsageType
// Address: 1800e608c   Size: 25 bytes
// Mangled: ?PopUsageType@CParse@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CParse__PopUsageType(void) __ptr64 */

long __thiscall D3DXShader__CParse__PopUsageType(CParse *self)

{
  longlong lVar1;
  
  lVar1 = self->field_0x28;
  if (lVar1 != 0) {
    self->field_0x28 = *(undefined8 *)(lVar1 + 0x18);
    *(undefined8 *)(lVar1 + 0x18) = 0;
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CParse__PrintType
// Address: 1800e60ac   Size: 918 bytes
// Mangled: ?PrintType@CParse@D3DXShader@@IEAAIPEADIPEAVCNode@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: unsigned int __cdecl D3DXShader__CParse__PrintType(char * __ptr64,unsigned int,class
   D3DXShader__CNode * __ptr64) __ptr64 */

uint __thiscall
D3DXShader__CParse__PrintType(CParse *self,char *param_1,uint param_2,CNode *param_3)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  size_t _Size;
  char *pcVar5;
  char *pcVar6;
  CNode *pCVar7;
  char *_Src;
  undefined1 auStack_188[32];
  char *local_168;
  undefined4 local_160;
  undefined4 local_158;
  char local_148 [255];
  undefined1 local_49;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_188;
  uVar4 = 0xffffffffffffffff;
  _Src = local_148;
  if (param_3 == (CNode *)0x0) {
    _Src = "void";
    goto LAB_1800e63f7;
  }
  iVar2 = *(int *)&param_3->field_0x8;
  if (iVar2 == 1) {
    uVar1 = D3DXShader__CParse__TypeSize(self,param_3);
    iVar2 = IsConst(self,param_3);
    local_168 = (char *)CONCAT44(GhidraSub((void *)&(local_168), 4, 4),uVar1);
    pcVar6 = "const ";
    if (iVar2 == 0) {
      pcVar6 = "";
    }
    pcVar5 = "%sstruct{%u}";
LAB_1800e63e5:
    StringCbPrintfA(local_148,0xff,pcVar5,pcVar6);
  }
  else {
    pCVar7 = param_3;
    if (iVar2 == 8) {
      do {
        pCVar7 = *(CNode **)pCVar7[2].pad_0x0;
      } while (*(int *)&pCVar7->field_0x8 == 8);
      uVar1 = PrintType(self,local_148,0xff,pCVar7);
      for (; *(int *)&param_3->field_0x8 == 8; param_3 = *(CNode **)param_3[2].pad_0x0) {
        StringCbPrintfA(local_148 + uVar1,0xff - (ulonglong)uVar1,"[%u]",
                        (ulonglong)*(uint *)&param_3[2].field_0x8);
        lVar3 = -1;
        local_49 = 0;
        do {
          lVar3 = lVar3 + 1;
        } while ((local_148 + uVar1)[lVar3] != '\0');
        uVar1 = uVar1 + (int)lVar3;
      }
      goto LAB_1800e63f7;
    }
    if (iVar2 != 9) {
      _Src = "unknown";
      goto LAB_1800e63f7;
    }
    pcVar6 = "const ";
    if ((*(uint *)param_3[3].pad_0x0 & 0x200) == 0) {
      pcVar6 = "";
    }
    iVar2 = *(int *)(param_3[2].pad_0x0 + 4);
    if (iVar2 < 0x10) {
      if (iVar2 == 0xf) {
        local_168 = "texture";
      }
      else if (iVar2 < 8) {
        if (iVar2 == 7) {
LAB_1800e6179:
          local_168 = "int";
        }
        else if (iVar2 == 0) {
          local_168 = "bool";
        }
        else {
          if ((((iVar2 == 1) || (iVar2 == 2)) || (iVar2 == 3)) ||
             (((iVar2 == 4 || (iVar2 == 5)) || (iVar2 == 6)))) goto LAB_1800e6179;
LAB_1800e6299:
          local_168 = "unknown";
        }
      }
      else {
        if (iVar2 == 8) goto LAB_1800e6179;
        if (iVar2 == 9) {
LAB_1800e61e8:
          local_168 = "float";
        }
        else if (iVar2 == 10) {
          local_168 = "half";
        }
        else {
          if (iVar2 == 0xb) goto LAB_1800e61e8;
          if (iVar2 == 0xc) {
            local_168 = "double";
          }
          else if (iVar2 == 0xd) {
            local_168 = "NULL";
          }
          else {
            if (iVar2 != 0xe) goto LAB_1800e6299;
            local_168 = "string";
          }
        }
      }
    }
    else if (iVar2 < 0x18) {
      if (iVar2 == 0x17) {
        local_168 = "sampler3D";
      }
      else if (iVar2 == 0x10) {
        local_168 = "texture1D";
      }
      else if (iVar2 == 0x11) {
        local_168 = "texture2D";
      }
      else if (iVar2 == 0x12) {
        local_168 = "texture3D";
      }
      else if (iVar2 == 0x13) {
        local_168 = "textureCUBE";
      }
      else if (iVar2 == 0x14) {
        local_168 = "sampler";
      }
      else if (iVar2 == 0x15) {
        local_168 = "sampler1D";
      }
      else {
        if (iVar2 != 0x16) goto LAB_1800e6299;
        local_168 = "sampler2D";
      }
    }
    else if (iVar2 == 0x18) {
      local_168 = "samplerCUBE";
    }
    else if (iVar2 == 0x19) {
      local_168 = "pixelshader";
    }
    else if (iVar2 == 0x1a) {
      local_168 = "vertexshader";
    }
    else if (iVar2 == 0x1b) {
      local_168 = "pixelfragment";
    }
    else if (iVar2 == 0x1c) {
      local_168 = "vertexfragment";
    }
    else {
      if (iVar2 != 0x1d) goto LAB_1800e6299;
      local_168 = "stateblock";
    }
    if (*(int *)param_3[2].pad_0x0 == 1) {
      local_160 = *(undefined4 *)((longlong)&param_3[2].field_0x8 + 4);
      StringCbPrintfA(local_148,0xff,"%s%s%u",pcVar6);
    }
    else {
      if (*(int *)param_3[2].pad_0x0 != 2) {
        pcVar5 = "%s%s";
        goto LAB_1800e63e5;
      }
      local_158 = *(undefined4 *)((longlong)&param_3[2].field_0x8 + 4);
      local_160 = *(undefined4 *)&param_3[2].field_0x8;
      StringCbPrintfA(local_148,0xff,"%s%s%ux%u",pcVar6);
    }
  }
  local_49 = 0;
LAB_1800e63f7:
  do {
    uVar4 = uVar4 + 1;
  } while (_Src[uVar4] != '\0');
  _Size = uVar4 & 0xffffffff;
  if (0xff < (uint)uVar4) {
    _Size = 0xff;
  }
  memcpy(param_1,_Src,_Size);
  param_1[(uint)_Size - 1] = '\0';
  return (uint)_Size;
}

// ==========================================================================
// D3DXShader__CParse__Production
// Address: 1800e644c   Size: 8194 bytes
// Mangled: ?Production@CParse@D3DXShader@@IEAAXII@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl D3DXShader__CParse__Production(unsigned int,unsigned int) __ptr64 */

void __thiscall D3DXShader__CParse__Production(CParse *self,uint param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  CParse *this_00;
  long lVar5;
  undefined8 auVar6;
  CNode *pCVar7;
  uchar *puVar8;
  CParse *pCVar9;
  _D3DXSCOPE_TYPE _Var10;
  _D3DXEXPR_OP _Var11;
  int iVar12;
  ulonglong uVar13;
  uint uVar14;
  CNodeType *_Size;
  undefined8 auVar15;
  char *pcVar16;
  CNodeScope *pCVar17;
  longlong lVar18;
  double dVar19;
  undefined1 auStackY_148[32];
  undefined8 local_f8;
  CNode local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  CParse local_b8;
  
  this_00 = s_pParse;
  local_b8.field_0x80 = __security_cookie ^ (ulonglong)auStackY_148;
  uVar13 = (ulonglong)param_2;
  memset(&local_b8,0,0x80);
  local_f8 = (undefined8)0x0;
  if (*(int *)&this_00->field_0x70 != 0) {
    return;
  }
  pCVar9 = (CParse *)(local_b8.pad_0x0 + uVar13 * 8);
  _Size = (CNodeType *)((ulonglong)(0x10 - param_2) << 3);
  memset(pCVar9,0,(size_t)_Size);
  while (iVar12 = (int)uVar13, uVar13 = (ulonglong)(iVar12 - 1), iVar12 != 0) {
    lVar18 = this_00->field_0x10;
    if (lVar18 == 0) {
      pcVar16 = "internal error: stack underflow";
      goto LAB_1800e8418;
    }
    *(undefined8 *)(local_b8.pad_0x0 + uVar13 * 8) = *(undefined8 *)(lVar18 + 0x10);
    this_00->field_0x10 = *(undefined8 *)(lVar18 + 0x18);
    *(undefined8 *)(lVar18 + 0x10) = 0;
    *(undefined8 *)(lVar18 + 0x18) = *(undefined8 *)this_00->pad_0x18;
    *(longlong *)this_00->pad_0x18 = lVar18;
  }
  if ((int)param_1 < 0x97) {
    if (param_1 == 0x96) goto switchD_1800e8081_caseD_101;
    if ((int)param_1 < 0x4c) {
      if (param_1 == 0x4b) {
LAB_1800e72b1:
        GhidraArrFill(local_b8.pad_0x0, local_b8.field_0x8, sizeof(local_b8.pad_0x0));
        goto LAB_1800e65a2;
      }
      if (0x26 < (int)param_1) {
        if ((int)param_1 < 0x3a) {
          if (param_1 == 0x39) {
            auVar6 = (undefined8)
                     MatrixType(this_00,(CNode *)local_b8.pad_0x0,(CNode *)local_b8.field_0x8,
                                local_b8.field_0x10);
            goto LAB_1800e665a;
          }
          if ((int)param_1 < 0x31) {
            if (param_1 == 0x30) {
              local_f8 = local_b8.pad_0x0;
              CheckForObjectsInStructs(this_00,(CNodeScope *)this_00->field_0x20,_Size);
              goto switchD_1800e8081_caseD_101;
            }
            if (param_1 == 0x27) {
              lVar5 = FindDecl(this_00,0,(D3DXTOKEN *)((longlong)local_b8.pad_0x0 + 0x20),
                               (CNode *)0x0,(CNode *)0x0,(CNodeScope *)this_00->field_0x20,1,
                               (CNode **)local_f8,(CNode **)0x0);
              if (((lVar5 == 0) && (local_f8 != (undefined8)0x0)) &&
                 (*(int *)((longlong)local_f8 + 8) != 1)) {
                D3DXShader__CParse__Error(this_00,(D3DXTOKEN *)((longlong)local_b8.pad_0x0 + 0x20),0xbbd,
                      "invalid use of \'%s\'");
              }
              goto switchD_1800e8081_caseD_101;
            }
            if (param_1 != 0x28) {
              if (param_1 == 0x29) {
                ApplyUsage(this_00,(CNode *)local_b8.pad_0x0,(CNode *)local_b8.field_0x8);
                GhidraArrFill(local_b8.pad_0x0, local_b8.field_0x8, sizeof(local_b8.pad_0x0));
                goto LAB_1800e67dd;
              }
              if (param_1 != 0x2a) {
                if (param_1 == 0x2b) {
                  auVar6 = (undefined8)
                           TypeDim(this_00,(CNode *)local_b8.pad_0x0,(CNode *)local_b8.field_0x8);
                  goto LAB_1800e665a;
                }
                iVar12 = param_1 - 0x2c;
                if (iVar12 == 0) goto switchD_1800e8081_caseD_101;
LAB_1800e7f4a:
                iVar12 = iVar12 + -1;
                if (iVar12 != 0) goto LAB_1800e7f53;
              }
            }
            goto switchD_1800e8081_caseD_e1;
          }
          if (param_1 == 0x31) {
            auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
            if (auVar6 != (undefined8)0x0) {
              *(undefined8 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 0;
              goto LAB_1800e6deb;
            }
          }
          else if (param_1 == 0x32) {
            auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
            if (auVar6 != (undefined8)0x0) {
              *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 0;
              *(undefined4 *)(((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 + 4) = 4;
              goto LAB_1800e6deb;
            }
          }
          else if (param_1 == 0x33) {
            auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
            if (auVar6 != (undefined8)0x0) {
              *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 0;
              *(undefined4 *)(((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 + 4) = 10;
              goto LAB_1800e6deb;
            }
          }
          else if (param_1 == 0x34) {
            auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
            if (auVar6 != (undefined8)0x0) {
              *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 0;
              *(undefined4 *)(((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 + 4) = 0xb;
              goto LAB_1800e6deb;
            }
          }
          else if (param_1 == 0x35) {
            auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
            if (auVar6 != (undefined8)0x0) {
              *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 0;
              *(undefined4 *)(((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 + 4) = 0xc;
              goto LAB_1800e6deb;
            }
          }
          else if (param_1 == 0x36) {
            auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
            if (auVar6 != (undefined8)0x0) {
              *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 1;
              *(undefined4 *)&((CNode *)((longlong)auVar6 + 0x20))->field_0x8 = 1;
LAB_1800e6ce3:
              *(undefined4 *)((longlong)auVar6 + 8) = 9;
              *(undefined8 *)((CNode *)((longlong)auVar6 + 0x10))->pad_0x0 = 0;
              ((CNode *)((longlong)auVar6 + 0x10))->field_0x8 = 0;
              *(undefined4 *)((longlong)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 + 4) = 0xb;
              *(undefined ***)auVar6 = &CNodeType___vftable_;
              *(undefined8 *)((longlong)&((CNode *)((longlong)auVar6 + 0x20))->field_0x8 + 4) = 4;
              goto LAB_1800e67c0;
            }
          }
          else {
            if (param_1 == 0x37) {
              auVar6 = (undefined8)
                       VectorType(this_00,(CNode *)local_b8.pad_0x0,(CNode *)local_b8.field_0x8);
              goto LAB_1800e665a;
            }
            if (param_1 != 0x38) goto switchD_1800e8081_default;
            auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
            if (auVar6 != (undefined8)0x0) {
              *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 2;
              *(undefined4 *)&((CNode *)((longlong)auVar6 + 0x20))->field_0x8 = 4;
              goto LAB_1800e6ce3;
            }
          }
        }
        else if ((int)param_1 < 0x43) {
          if (param_1 == 0x42) {
            auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
            if (auVar6 != (undefined8)0x0) {
              *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 3;
              *(undefined4 *)(((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 + 4) = 0x16;
              goto LAB_1800e6deb;
            }
          }
          else if (param_1 == 0x3a) {
            auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
            if (auVar6 != (undefined8)0x0) {
              *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 3;
              *(undefined4 *)(((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 + 4) = 0xe;
              goto LAB_1800e6deb;
            }
          }
          else if (param_1 == 0x3b) {
            auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
            if (auVar6 != (undefined8)0x0) {
              *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 3;
              *(undefined4 *)(((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 + 4) = 0xf;
              goto LAB_1800e6deb;
            }
          }
          else if (param_1 == 0x3c) {
            auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
            if (auVar6 != (undefined8)0x0) {
              *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 3;
              *(undefined4 *)(((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 + 4) = 0x10;
              goto LAB_1800e6deb;
            }
          }
          else if (param_1 == 0x3d) {
            auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
            if (auVar6 != (undefined8)0x0) {
              *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 3;
              *(undefined4 *)(((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 + 4) = 0x11;
              goto LAB_1800e6deb;
            }
          }
          else if (param_1 == 0x3e) {
            auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
            if (auVar6 != (undefined8)0x0) {
              *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 3;
              *(undefined4 *)(((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 + 4) = 0x12;
              goto LAB_1800e6deb;
            }
          }
          else if (param_1 == 0x3f) {
            auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
            if (auVar6 != (undefined8)0x0) {
              *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 3;
              *(undefined4 *)(((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 + 4) = 0x13;
              goto LAB_1800e6deb;
            }
          }
          else if (param_1 == 0x40) {
            auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
            if (auVar6 != (undefined8)0x0) {
              *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 3;
              *(undefined4 *)(((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 + 4) = 0x14;
              goto LAB_1800e6deb;
            }
          }
          else {
            if (param_1 != 0x41) goto switchD_1800e8081_default;
            auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
            if (auVar6 != (undefined8)0x0) {
              *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 3;
              *(undefined4 *)(((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 + 4) = 0x15;
              goto LAB_1800e6deb;
            }
          }
        }
        else if (param_1 == 0x43) {
          auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
          if (auVar6 != (undefined8)0x0) {
            *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 3;
            *(undefined4 *)(((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 + 4) = 0x17;
LAB_1800e6deb:
            *(undefined4 *)((longlong)auVar6 + 8) = 9;
            *(undefined8 *)((CNode *)((longlong)auVar6 + 0x10))->pad_0x0 = 0;
            ((CNode *)((longlong)auVar6 + 0x10))->field_0x8 = 0;
            *(undefined ***)auVar6 = &CNodeType___vftable_;
            *(undefined4 *)&((CNode *)((longlong)auVar6 + 0x20))->field_0x8 = 1;
            *(undefined8 *)((longlong)&((CNode *)((longlong)auVar6 + 0x20))->field_0x8 + 4) = 1;
            goto LAB_1800e67c0;
          }
        }
        else if (param_1 == 0x44) {
          auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
          if (auVar6 != (undefined8)0x0) {
            *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 3;
            *(undefined4 *)(((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 + 4) = 0x18;
            goto LAB_1800e6deb;
          }
        }
        else if (param_1 == 0x45) {
          auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
          if (auVar6 != (undefined8)0x0) {
            *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 3;
            *(undefined4 *)(((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 + 4) = 0x19;
            goto LAB_1800e6deb;
          }
        }
        else if (param_1 == 0x46) {
          auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
          if (auVar6 != (undefined8)0x0) {
            *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 3;
            *(undefined4 *)(((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 + 4) = 0x1a;
            goto LAB_1800e6deb;
          }
        }
        else if (param_1 == 0x47) {
          auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
          if (auVar6 != (undefined8)0x0) {
            *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 3;
            *(undefined4 *)(((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 + 4) = 0x1b;
            goto LAB_1800e6deb;
          }
        }
        else if (param_1 == 0x48) {
          auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
          if (auVar6 != (undefined8)0x0) {
            *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 3;
            *(undefined4 *)(((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 + 4) = 0x1c;
            goto LAB_1800e6deb;
          }
        }
        else {
          iVar12 = param_1 - 0x49;
          if (iVar12 != 0) goto LAB_1800e758f;
          auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,param_1 - 0x11,0x10);
          if (auVar6 != (undefined8)0x0) {
            *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 3;
            *(undefined4 *)(((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 + 4) = 0x1d;
            goto LAB_1800e6deb;
          }
        }
        goto LAB_1800e67bd;
      }
      if (param_1 == 0x26) {
        FindDecl(this_00,0,(D3DXTOKEN *)((longlong)local_b8.pad_0x0 + 0x20),(CNode *)0x0,
                 (CNode *)0x0,(CNodeScope *)this_00->field_0x20,1,(CNode **)local_f8,(CNode **)0x0);
        goto switchD_1800e8081_caseD_101;
      }
      if ((int)param_1 < 0x13) {
        if (param_1 != 0x12) {
          if ((int)param_1 < 10) {
            if (param_1 != 9) {
              if (param_1 == 0) {
                auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
                if (auVar6 == (undefined8)0x0) goto LAB_1800e6657;
                *(undefined4 *)((longlong)auVar6 + 8) = 4;
                *(undefined ***)auVar6 = &CNodeProgram___vftable_;
                *(undefined8 *)((CNode *)((longlong)auVar6 + 0x10))->pad_0x0 = 0;
                ((CNode *)((longlong)auVar6 + 0x10))->field_0x8 = 0;
                *(undefined8 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 0;
                *(undefined4 *)&((CNode *)((longlong)auVar6 + 0x20))->field_0x8 = 0;
                *(undefined8 *)((CNode *)((longlong)auVar6 + 0x30))->pad_0x0 = 0;
                goto LAB_1800e665a;
              }
              if (param_1 == 1) {
                auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
                if (auVar6 == (undefined8)0x0) {
                  auVar6 = (undefined8)0x0;
                }
                else {
                  uVar1 = *(undefined4 *)&this_00->field_0x88;
                  uVar2 = *(undefined4 *)((longlong)&this_00->field_0x80 + 4);
                  *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 =
                       *(undefined4 *)&this_00->field_0x80;
                  memcpy(&(*&((CNode *)((longlong)auVar6 + 0x30))->pad_0x0), &(local_b8.pad_0x0), sizeof(*&((CNode *)((longlong)auVar6 + 0x30))->pad_0x0));
                  *(undefined4 *)((longlong)auVar6 + 8) = 4;
                  *(undefined8 *)((CNode *)((longlong)auVar6 + 0x10))->pad_0x0 = 0;
                  ((CNode *)((longlong)auVar6 + 0x10))->field_0x8 = 0;
                  *(undefined ***)auVar6 = &CNodeProgram___vftable_;
                  *(undefined4 *)(((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 + 4) = uVar2;
                  *(undefined4 *)&((CNode *)((longlong)auVar6 + 0x20))->field_0x8 = uVar1;
                }
                local_f8 = auVar6;
                goto LAB_1800e6662;
              }
              if (param_1 != 2) {
                if (param_1 == 3) goto switchD_1800e8081_caseD_107;
                if (param_1 == 4) goto switchD_1800e8081_caseD_101;
                iVar12 = param_1 - 5;
                if (iVar12 != 0) goto LAB_1800e7f4a;
              }
            }
          }
          else if (param_1 != 10) {
            if (param_1 == 0xb) {
LAB_1800e67ca:
              CombineUsages(this_00,(CNode *)local_b8.pad_0x0,(CNode *)local_b8.field_0x8);
              goto LAB_1800e67dd;
            }
            if (param_1 == 0xc) {
              auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
              if (auVar6 != (undefined8)0x0) {
                *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 2;
LAB_1800e679a:
                *(undefined4 *)((longlong)auVar6 + 8) = 7;
                *(undefined8 *)((CNode *)((longlong)auVar6 + 0x10))->pad_0x0 = 0;
                ((CNode *)((longlong)auVar6 + 0x10))->field_0x8 = 0;
                *(undefined ***)auVar6 = &CNodeUsage___vftable_;
                ((CNode *)((longlong)auVar6 + 0x20))->field_0x8 = 0;
                goto LAB_1800e67b7;
              }
            }
            else if (param_1 == 0xd) {
              auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
              if (auVar6 != (undefined8)0x0) {
                *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 0x40;
                goto LAB_1800e679a;
              }
            }
            else if (param_1 == 0xe) {
              auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
              if (auVar6 != (undefined8)0x0) {
                *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 1;
                goto LAB_1800e679a;
              }
            }
            else if (param_1 == 0xf) {
              auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
              if (auVar6 != (undefined8)0x0) {
                *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 4;
                goto LAB_1800e679a;
              }
            }
            else if (param_1 == 0x10) {
              auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
              if (auVar6 != (undefined8)0x0) {
                *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 0x100;
                goto LAB_1800e679a;
              }
            }
            else {
              if (param_1 != 0x11) goto switchD_1800e8081_default;
              auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
              if (auVar6 != (undefined8)0x0) {
                *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 8;
                goto LAB_1800e679a;
              }
            }
            goto LAB_1800e67bd;
          }
        }
        goto switchD_1800e8081_caseD_e1;
      }
      if (0x1d < (int)param_1) {
        if (param_1 != 0x1e) {
          if (param_1 == 0x1f) {
            auVar6 = (undefined8)
                     TypeDecl(this_00,(CNode *)local_b8.pad_0x0,(CNode *)local_b8.field_0x8);
            goto LAB_1800e665a;
          }
          if (param_1 == 0x20) {
            local_f8 = (undefined8)
                       TypeDecl(this_00,*(CNode **)
                                         (*(longlong *)
                                           ((CNode *)((longlong)local_b8.pad_0x0 + 0x10))->pad_0x0 +
                                         0x30),(CNode *)local_b8.field_0x8);
            D3DXShader__CParse__NonNull(this_00,(CNode *)local_f8);
            local_b8.field_0x8 = local_f8;
            goto LAB_1800e659d;
          }
          if (param_1 == 0x21) goto switchD_1800e8081_caseD_e1;
          if (param_1 == 0x22) {
            auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
            if (auVar6 != (undefined8)0x0) {
              *(undefined4 *)((longlong)auVar6 + 8) = 1;
              *(undefined ***)auVar6 = &CNodeList___vftable_;
              memcpy(&(*&((CNode *)((longlong)auVar6 + 0x10))->pad_0x0), &(local_b8.pad_0x0), sizeof(*&((CNode *)((longlong)auVar6 + 0x10))->pad_0x0));
              ((CNode *)((longlong)auVar6 + 0x10))->field_0x8 = 0;
LAB_1800e6a66:
              pcVar16 = "TypeDefs";
              goto LAB_1800e6a6d;
            }
          }
          else {
            iVar12 = param_1 - 0x23;
            if (iVar12 != 0) goto LAB_1800e7f53;
            auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
            if (auVar6 != (undefined8)0x0) {
              *(undefined4 *)((longlong)auVar6 + 8) = 1;
              *(undefined ***)auVar6 = &CNodeList___vftable_;
              memcpy(&(*&((CNode *)((longlong)auVar6 + 0x10))->pad_0x0), &(local_b8.pad_0x0), sizeof(*&((CNode *)((longlong)auVar6 + 0x10))->pad_0x0));
              ((CNode *)((longlong)auVar6 + 0x10))->field_0x8 = local_b8.field_0x8;
              goto LAB_1800e6a66;
            }
          }
          goto LAB_1800e67bd;
        }
        *(undefined8 *)((CNode *)((longlong)local_b8.pad_0x0 + 0x30))->pad_0x0 =
             *(undefined8 *)
              (*(longlong *)((CNode *)((longlong)local_b8.field_0x8 + 0x10))->pad_0x0 + 0x30);
        PushUsageType(this_00,(CNode *)local_b8.pad_0x0);
        *(undefined8 *)((CNode *)((longlong)local_b8.pad_0x0 + 0x30))->pad_0x0 = 0;
        GhidraArrFill(local_b8.pad_0x0, local_b8.field_0x8, sizeof(local_b8.pad_0x0));
LAB_1800e67dd:
        local_f8 = local_b8.pad_0x0;
        goto switchD_1800e8081_caseD_101;
      }
      if (param_1 == 0x1d) {
        local_c0 = *(undefined8 *)
                    (*(longlong *)((CNode *)((longlong)local_b8.pad_0x0 + 0x10))->pad_0x0 + 0x30);
        GhidraSub((void *)&(local_f0.field_0x8), 0, 4) = 7;
        local_e0 = 0;
        uStack_d8 = 0;
        GhidraArrFill(local_f0.pad_0x0, (undefined8)&CNodeUsage___vftable_, sizeof(local_f0.pad_0x0));
        local_d0 = 0;
        local_c8 = 0;
        PushUsageType(this_00,&local_f0);
        local_c0 = 0;
        goto LAB_1800e67dd;
      }
      if (param_1 != 0x13) {
        if (param_1 == 0x14) goto switchD_1800e8081_caseD_e1;
        if (param_1 == 0x15) goto LAB_1800e67ca;
        if (param_1 == 0x16) {
          auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
          if (auVar6 != (undefined8)0x0) {
            *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 0x200;
            goto LAB_1800e679a;
          }
        }
        else if (param_1 == 0x17) {
          auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
          if (auVar6 != (undefined8)0x0) {
            *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 0x400;
            goto LAB_1800e679a;
          }
        }
        else {
          if (param_1 != 0x18) {
            if (param_1 == 0x19) {
              local_f8 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
              if (local_f8 == (undefined8)0x0) goto LAB_1800e6890;
              pCVar7 = (CNode *)((longlong)local_f8 + 0x20);
              pCVar7->pad_0x0[0] = '\0';
              pCVar7->pad_0x0[1] = '\0';
              pCVar7->pad_0x0[2] = '\0';
              pCVar7->pad_0x0[3] = '\0';
              goto LAB_1800e6869;
            }
            if (param_1 == 0x1a) {
              GhidraArrFill(*&((CNode *)((longlong)local_b8.pad_0x0 + 0x30))->pad_0x0, local_b8.field_0x8, sizeof(*&((CNode *)((longlong)local_b8.pad_0x0 + 0x30))->pad_0x0));
              local_f8 = local_b8.pad_0x0;
              goto LAB_1800e68a5;
            }
            goto switchD_1800e8081_default;
          }
          auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
          if (auVar6 != (undefined8)0x0) {
            *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 0x800;
            goto LAB_1800e679a;
          }
        }
        goto LAB_1800e67bd;
      }
      auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
      if (auVar6 == (undefined8)0x0) goto LAB_1800e67bd;
      *(undefined4 *)((longlong)auVar6 + 8) = 7;
      *(undefined8 *)((CNode *)((longlong)auVar6 + 0x10))->pad_0x0 = 0;
      ((CNode *)((longlong)auVar6 + 0x10))->field_0x8 = 0;
      *(undefined ***)auVar6 = &CNodeUsage___vftable_;
      ((CNode *)((longlong)auVar6 + 0x20))->field_0x8 = local_b8.pad_0x0;
      *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 0;
LAB_1800e67b7:
      *(undefined8 *)((CNode *)((longlong)auVar6 + 0x30))->pad_0x0 = 0;
      goto LAB_1800e67c0;
    }
    if ((int)param_1 < 0x71) {
      if (param_1 == 0x70) {
        auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
        if (auVar6 != (undefined8)0x0) {
          *(undefined4 *)((longlong)auVar6 + 8) = 1;
          *(undefined ***)auVar6 = &CNodeList___vftable_;
          memcpy(&(*&((CNode *)((longlong)auVar6 + 0x10))->pad_0x0), &(local_b8.pad_0x0), sizeof(*&((CNode *)((longlong)auVar6 + 0x10))->pad_0x0));
          ((CNode *)((longlong)auVar6 + 0x10))->field_0x8 = local_b8.field_0x8;
LAB_1800e74af:
          pcVar16 = "VariableDim";
          goto LAB_1800e6a6d;
        }
        goto LAB_1800e67bd;
      }
      if ((int)param_1 < 0x5f) {
        if (param_1 == 0x5e) goto switchD_1800e8081_caseD_101;
        if ((int)param_1 < 0x56) {
          if (param_1 != 0x55) {
            if (param_1 == 0x4c) {
              local_b8.field_0x10 = (CNode *)0x0;
            }
            else if (param_1 != 0x4d) {
              if (param_1 != 0x4e) {
                if (param_1 == 0x4f) {
                  ApplyUsage(this_00,(CNode *)local_b8.pad_0x0,
                             *(CNode **)
                              (*(longlong *)((CNode *)((longlong)local_b8.pad_0x0 + 0x10))->pad_0x0
                              + 0x30));
                  goto LAB_1800e72b1;
                }
                if (param_1 == 0x50) {
                  _Var10 = 1;
                  goto LAB_1800e728d;
                }
                if (param_1 != 0x51) {
                  if (param_1 == 0x52) goto switchD_1800e8081_caseD_107;
                  if (param_1 == 0x53) goto LAB_1800e79f7;
                  if (param_1 != 0x54) goto switchD_1800e8081_default;
                  goto LAB_1800e724d;
                }
              }
              goto switchD_1800e8081_caseD_e1;
            }
            auVar6 = (undefined8)
                     StructDecl(this_00,local_b8.field_0x10,(CNode *)local_b8.pad_0x0);
            goto LAB_1800e665a;
          }
LAB_1800e724d:
          auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
          if (auVar6 != (undefined8)0x0) {
            *(undefined4 *)((longlong)auVar6 + 8) = 1;
            *(undefined ***)auVar6 = &CNodeList___vftable_;
            memcpy(&(*&((CNode *)((longlong)auVar6 + 0x10))->pad_0x0), &(local_b8.pad_0x0), sizeof(*&((CNode *)((longlong)auVar6 + 0x10))->pad_0x0));
            pcVar16 = "Semantics";
            ((CNode *)((longlong)auVar6 + 0x10))->field_0x8 = 0;
            goto LAB_1800e6a6d;
          }
          goto LAB_1800e67bd;
        }
        if (param_1 != 0x56) {
          if (param_1 == 0x57) {
            auVar6 = (undefined8)
                     CNode__Append((CNode *)local_b8.pad_0x0,(CNode *)local_b8.field_0x8);
            goto LAB_1800e665a;
          }
          if (param_1 == 0x58) goto switchD_1800e8081_caseD_101;
          if (param_1 != 0x59) {
            if (param_1 == 0x5a) {
              auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x30,0x10);
              if (auVar6 != (undefined8)0x0) {
                *(undefined4 *)((longlong)auVar6 + 8) = 0x11;
                *(undefined8 *)((CNode *)((longlong)auVar6 + 0x10))->pad_0x0 = 0;
                ((CNode *)((longlong)auVar6 + 0x10))->field_0x8 = 0;
                *(undefined ***)auVar6 = &CNodeRegister___vftable_;
                *(undefined8 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 0;
                local_b8.field_0x8 = local_b8.pad_0x0;
LAB_1800e73dc:
                ((CNode *)((longlong)auVar6 + 0x20))->field_0x8 = local_b8.field_0x8;
                goto LAB_1800e67c0;
              }
            }
            else {
              if (param_1 != 0x5b) {
                if (param_1 == 0x5c) goto switchD_1800e8081_caseD_101;
                if (param_1 != 0x5d) goto switchD_1800e8081_default;
                goto LAB_1800e72b1;
              }
              auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x30,0x10);
              if (auVar6 != (undefined8)0x0) {
                *(undefined4 *)((longlong)auVar6 + 8) = 0x11;
                *(undefined8 *)((CNode *)((longlong)auVar6 + 0x10))->pad_0x0 = 0;
                ((CNode *)((longlong)auVar6 + 0x10))->field_0x8 = 0;
                *(undefined ***)auVar6 = &CNodeRegister___vftable_;
                memcpy(&(*&((CNode *)((longlong)auVar6 + 0x20))->pad_0x0), &(local_b8.pad_0x0), sizeof(*&((CNode *)((longlong)auVar6 + 0x20))->pad_0x0));
                goto LAB_1800e73dc;
              }
            }
            goto LAB_1800e67bd;
          }
        }
      }
      else if ((int)param_1 < 0x68) {
        if (param_1 == 0x67) goto switchD_1800e8081_caseD_101;
        if (param_1 != 0x5f) {
          if (param_1 == 0x60) {
            _Var10 = 5;
            goto LAB_1800e728d;
          }
          if (param_1 != 0x61) {
            if (param_1 != 0x62) {
              iVar12 = param_1 - 99;
              if (iVar12 != 0) goto LAB_1800e7f4a;
              goto LAB_1800e79f7;
            }
            goto switchD_1800e8081_caseD_107;
          }
        }
      }
      else if (param_1 != 0x68) {
        if (param_1 != 0x69) {
          if (param_1 != 0x6a) {
            if (param_1 != 0x6b) {
              if (param_1 == 0x6c) goto switchD_1800e8081_caseD_107;
              if (param_1 == 0x6d) {
                auVar6 = (undefined8)
                         VariableDecl(this_00,(CNode *)local_b8.pad_0x0,(CNode *)local_b8.field_0x8,
                                      local_b8.field_0x10,(CNode *)local_b8.pad_0x18);
                goto LAB_1800e665a;
              }
              if (param_1 != 0x6e) {
                if (param_1 != 0x6f) goto switchD_1800e8081_default;
                auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
                if (auVar6 != (undefined8)0x0) {
                  *(undefined4 *)((longlong)auVar6 + 8) = 1;
                  *(undefined ***)auVar6 = &CNodeList___vftable_;
                  memcpy(&(*&((CNode *)((longlong)auVar6 + 0x10))->pad_0x0), &(local_b8.pad_0x0), sizeof(*&((CNode *)((longlong)auVar6 + 0x10))->pad_0x0));
                  ((CNode *)((longlong)auVar6 + 0x10))->field_0x8 = 0;
                  goto LAB_1800e74af;
                }
                goto LAB_1800e67bd;
              }
            }
            goto switchD_1800e8081_caseD_e1;
          }
          local_b8.field_0x8 =
               (undefined8)CNode__Append((CNode *)local_b8.pad_0x0,(CNode *)local_b8.field_0x8)
          ;
        }
LAB_1800e74ea:
        local_f8 = local_b8.field_0x8;
LAB_1800e74ef:
        PopUsageType(this_00);
        goto switchD_1800e8081_caseD_101;
      }
switchD_1800e8081_caseD_e1:
      goto LAB_1800e65a2;
    }
    if ((int)param_1 < 0x85) {
      if (param_1 != 0x84) {
        if (0x79 < (int)param_1) {
          if (param_1 == 0x7a) goto switchD_1800e8081_caseD_107;
          if (param_1 == 0x7b) goto LAB_1800e74ea;
          if (param_1 == 0x7c) {
            local_f8 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
            if (local_f8 == (undefined8)0x0) {
LAB_1800e6890:
              local_f8 = (undefined8)0x0;
            }
            else {
              pCVar7 = (CNode *)((longlong)local_f8 + 0x20);
              pCVar7->pad_0x0[0] = '\x10';
              pCVar7->pad_0x0[1] = '\0';
              pCVar7->pad_0x0[2] = '\0';
              pCVar7->pad_0x0[3] = '\0';
LAB_1800e6869:
              puVar8 = (uchar *)((longlong)local_f8 + 8);
              puVar8[0] = '\a';
              puVar8[1] = '\0';
              puVar8[2] = '\0';
              puVar8[3] = '\0';
              pCVar7 = (CNode *)((longlong)local_f8 + 0x10);
              pCVar7->pad_0x0[0] = '\0';
              pCVar7->pad_0x0[1] = '\0';
              pCVar7->pad_0x0[2] = '\0';
              pCVar7->pad_0x0[3] = '\0';
              pCVar7->pad_0x0[4] = '\0';
              pCVar7->pad_0x0[5] = '\0';
              pCVar7->pad_0x0[6] = '\0';
              pCVar7->pad_0x0[7] = '\0';
              ((CNode *)((longlong)local_f8 + 0x10))->field_0x8 = 0;
              *(undefined ***)local_f8 = &CNodeUsage___vftable_;
              ((CNode *)((longlong)local_f8 + 0x20))->field_0x8 = 0;
              memcpy(&(*&((CNode *)((longlong)local_f8 + 0x30))->pad_0x0), &(local_b8.pad_0x0), sizeof(*&((CNode *)((longlong)local_f8 + 0x30))->pad_0x0));
            }
            D3DXShader__CParse__NonNull(this_00,(CNode *)local_f8);
          }
          else {
            if (param_1 != 0x7d) {
              if (param_1 == 0x80) goto switchD_1800e8081_caseD_e1;
              if (param_1 == 0x81) goto LAB_1800e67ca;
              if (param_1 == 0x82) {
                auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
                if (auVar6 != (undefined8)0x0) {
                  *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 0x10;
                  goto LAB_1800e679a;
                }
              }
              else {
                if (param_1 != 0x83) goto switchD_1800e8081_default;
                auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
                if (auVar6 != (undefined8)0x0) {
                  *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 0x20;
                  goto LAB_1800e679a;
                }
              }
              goto LAB_1800e67bd;
            }
            GhidraArrFill(*&((CNode *)((longlong)local_b8.pad_0x0 + 0x30))->pad_0x0, local_b8.field_0x8, sizeof(*&((CNode *)((longlong)local_b8.pad_0x0 + 0x30))->pad_0x0));
            local_f8 = local_b8.pad_0x0;
            uVar14 = *(uint *)((CNode *)((longlong)local_b8.pad_0x0 + 0x20))->pad_0x0;
            if ((uVar14 & 0x70) == 0) {
              *(uint *)((CNode *)((longlong)local_b8.pad_0x0 + 0x20))->pad_0x0 = uVar14 | 0x10;
            }
          }
LAB_1800e68a5:
          PushUsageType(this_00,(CNode *)local_f8);
          goto switchD_1800e8081_caseD_101;
        }
        if (param_1 == 0x79) goto switchD_1800e8081_caseD_e1;
        if (param_1 != 0x71) {
          if (param_1 != 0x72) {
            if (param_1 != 0x73) {
              if ((param_1 == 0x74) || (param_1 == 0x75)) goto switchD_1800e8081_caseD_101;
              if (param_1 != 0x76) {
                iVar12 = param_1 - 0x77;
                if (iVar12 != 0) {
LAB_1800e758f:
                  if (iVar12 == 1) goto switchD_1800e8081_caseD_101;
                  goto switchD_1800e8081_default;
                }
                pcVar16 = (char *)this_00->field_0x38;
                _Var10 = 2;
                goto LAB_1800e7290;
              }
              goto LAB_1800e72b1;
            }
            local_f8 = (undefined8)
                       FunctionDecl(this_00,(CNode *)local_b8.field_0x8,local_b8.field_0x10,
                                    (CNode *)local_b8.pad_0x18);
            D3DXShader__CParse__NonNull(this_00,(CNode *)local_f8);
            goto LAB_1800e74ef;
          }
          if ((local_b8.pad_0x0 != (undefined8)0x0) &&
             (lVar18 = *(longlong *)((CNode *)((longlong)local_b8.pad_0x0 + 0x10))->pad_0x0,
             lVar18 != 0)) {
            pCVar9 = *(CParse **)(lVar18 + 0x30);
            GhidraArrFill(*(undefined1 (*) [8])(lVar18 + 0x38), local_b8.field_0x8, sizeof(*(undefined1 (*) [8])(lVar18 + 0x38)));
            pCVar9->field_0x48 = local_b8.field_0x10;
            *(undefined4 *)((longlong)&pCVar9->field_0x68 + 4) = 1;
            lVar3 = *(longlong *)(lVar18 + 0x28);
            for (pCVar17 = (CNodeScope *)this_00->field_0x20; pCVar17 != (CNodeScope *)0x0;
                pCVar17 = (CNodeScope *)pCVar17->field_0x40) {
              for (pCVar7 = FindDecls(pCVar9,(D3DXTOKEN *)(lVar3 + 0x20),pCVar17);
                  pCVar7 != (CNode *)0x0; pCVar7 = (CNode *)pCVar7[1].field_0x8) {
                pCVar9 = *(CParse **)pCVar7[1].pad_0x0;
                if (((pCVar9 != (CParse *)0x0) && (*(int *)&pCVar9->field_0x8 == 6)) &&
                   (*(int *)&pCVar9->field_0x48 == *(int *)(lVar18 + 0x48))) {
                  if (*(int *)(pCVar9->field_0x30 + 0x6c) != 0) {
                    D3DXShader__CParse__Error(this_00,(D3DXTOKEN *)(lVar3 + 0x20),0xbfd,"\'%s\' already has a body");
                  }
                  *(undefined4 *)(*(longlong *)(*(longlong *)pCVar7[1].pad_0x0 + 0x30) + 0x6c) = 1;
                  goto LAB_1800e7681;
                }
              }
            }
          }
        }
LAB_1800e7681:
        local_f8 = local_b8.pad_0x0;
        PopScope(this_00);
        this_00->field_0x30 = 0;
        goto switchD_1800e8081_caseD_101;
      }
      auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
      if (auVar6 != (undefined8)0x0) {
        *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 0x30;
        goto LAB_1800e679a;
      }
LAB_1800e67bd:
      auVar6 = (undefined8)0x0;
      goto LAB_1800e67c0;
    }
    if ((int)param_1 < 0x8e) {
      if (param_1 == 0x8d) {
switchD_1800e8081_caseD_107:
        goto LAB_1800e6599;
      }
      if (param_1 != 0x85) {
        if (param_1 != 0x86) {
          if (param_1 == 0x87) {
            local_f8 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
            if (local_f8 == (undefined8)0x0) {
              local_f8 = (undefined8)0x0;
            }
            else {
              puVar8 = (uchar *)((longlong)local_f8 + 8);
              puVar8[0] = '\x01';
              puVar8[1] = '\0';
              puVar8[2] = '\0';
              puVar8[3] = '\0';
              *(char **)((CNode *)((longlong)local_f8 + 0x20))->pad_0x0 = "Stmts";
              *(undefined ***)local_f8 = &CNodeList___vftable_;
              pCVar7 = (CNode *)((longlong)local_f8 + 0x10);
              pCVar7->pad_0x0[0] = '\0';
              pCVar7->pad_0x0[1] = '\0';
              pCVar7->pad_0x0[2] = '\0';
              pCVar7->pad_0x0[3] = '\0';
              pCVar7->pad_0x0[4] = '\0';
              pCVar7->pad_0x0[5] = '\0';
              pCVar7->pad_0x0[6] = '\0';
              pCVar7->pad_0x0[7] = '\0';
              ((CNode *)((longlong)local_f8 + 0x10))->field_0x8 = 0;
            }
            pCVar7 = D3DXShader__CParse__NonNull(this_00,(CNode *)local_f8);
            if (pCVar7 != (CNode *)0x0) {
              pCVar7 = (CNode *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x58,0x10);
              if (pCVar7 == (CNode *)0x0) {
                pCVar7 = (CNode *)0x0;
              }
              else {
                *(undefined4 *)&pCVar7->field_0x8 = 6;
                pCVar7[1].pad_0x0[0] = '\0';
                pCVar7[1].pad_0x0[1] = '\0';
                pCVar7[1].pad_0x0[2] = '\0';
                pCVar7[1].pad_0x0[3] = '\0';
                pCVar7[1].pad_0x0[4] = '\0';
                pCVar7[1].pad_0x0[5] = '\0';
                pCVar7[1].pad_0x0[6] = '\0';
                pCVar7[1].pad_0x0[7] = '\0';
                pCVar7[1].field_0x8 = 0;
                *(undefined ***)pCVar7->pad_0x0 = &CNodeDecl___vftable_;
                *(CNode **)pCVar7[3].pad_0x0 = local_b8.field_0x10;
                pCVar7[3].field_0x8 = local_b8.field_0x8;
                pCVar7[2].pad_0x0[0] = '\x03';
                pCVar7[2].pad_0x0[1] = '\0';
                pCVar7[2].pad_0x0[2] = '\0';
                pCVar7[2].pad_0x0[3] = '\0';
                pCVar7[2].field_0x8 = local_b8.pad_0x0;
                pCVar7[4].pad_0x0[0] = '\0';
                pCVar7[4].pad_0x0[1] = '\0';
                pCVar7[4].pad_0x0[2] = '\0';
                pCVar7[4].pad_0x0[3] = '\0';
                pCVar7[4].pad_0x0[4] = '\0';
                pCVar7[4].pad_0x0[5] = '\0';
                pCVar7[4].pad_0x0[6] = '\0';
                pCVar7[4].pad_0x0[7] = '\0';
                *(undefined4 *)&pCVar7[4].field_0x8 = 0xffffffff;
                *(undefined8 *)((longlong)&pCVar7[4].field_0x8 + 4) = 0;
              }
              *(CNode **)((CNode *)((longlong)local_f8 + 0x10))->pad_0x0 = pCVar7;
              D3DXShader__CParse__NonNull(this_00,pCVar7);
            }
            *(int *)&this_00->field_0x80 = *(int *)&this_00->field_0x80 + 1;
            goto switchD_1800e8081_caseD_101;
          }
          if (param_1 == 0x88) goto switchD_1800e8081_caseD_101;
          if (param_1 == 0x89) goto LAB_1800e72b1;
          if (param_1 == 0x8a) {
            _Var10 = 6;
            goto LAB_1800e728d;
          }
          iVar12 = param_1 - 0x8b;
          if (iVar12 == 0) goto LAB_1800e79f7;
LAB_1800e7f5c:
          if (iVar12 != 1) goto switchD_1800e8081_default;
        }
        goto switchD_1800e8081_caseD_e1;
      }
      auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
      if (auVar6 != (undefined8)0x0) {
        *(undefined4 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = 0x50;
        goto LAB_1800e679a;
      }
      goto LAB_1800e67bd;
    }
    if (param_1 != 0x8e) {
      if (param_1 == 0x8f) goto switchD_1800e8081_caseD_101;
      if (param_1 == 0x90) goto LAB_1800e72b1;
      if (param_1 == 0x91) {
        PushScope(this_00,7,(char *)0x0);
LAB_1800e7a13:
        *(undefined4 *)&this_00->field_0x78 = 0;
        goto switchD_1800e8081_caseD_101;
      }
      if (param_1 != 0x92) {
        if (param_1 == 0x93) goto switchD_1800e8081_caseD_e1;
        if (param_1 == 0x94) goto switchD_1800e8081_caseD_107;
        if (param_1 != 0x95) goto switchD_1800e8081_default;
        local_f8 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
        if (local_f8 == (undefined8)0x0) {
          local_f8 = (undefined8)0x0;
        }
        else {
          puVar8 = (uchar *)((longlong)local_f8 + 8);
          puVar8[0] = '\x01';
          puVar8[1] = '\0';
          puVar8[2] = '\0';
          puVar8[3] = '\0';
          *(char **)((CNode *)((longlong)local_f8 + 0x20))->pad_0x0 = "States";
          *(undefined ***)local_f8 = &CNodeList___vftable_;
          pCVar7 = (CNode *)((longlong)local_f8 + 0x10);
          pCVar7->pad_0x0[0] = '\0';
          pCVar7->pad_0x0[1] = '\0';
          pCVar7->pad_0x0[2] = '\0';
          pCVar7->pad_0x0[3] = '\0';
          pCVar7->pad_0x0[4] = '\0';
          pCVar7->pad_0x0[5] = '\0';
          pCVar7->pad_0x0[6] = '\0';
          pCVar7->pad_0x0[7] = '\0';
          ((CNode *)((longlong)local_f8 + 0x10))->field_0x8 = 0;
        }
        pCVar7 = D3DXShader__CParse__NonNull(this_00,(CNode *)local_f8);
        if (pCVar7 == (CNode *)0x0) goto switchD_1800e8081_caseD_101;
        auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
        if (auVar6 == (undefined8)0x0) goto LAB_1800e7acd;
        memcpy(&(*&((CNode *)((longlong)auVar6 + 0x20))->pad_0x0), &(local_b8.pad_0x0), sizeof(*&((CNode *)((longlong)auVar6 + 0x20))->pad_0x0));
        ((CNode *)((longlong)auVar6 + 0x20))->field_0x8 = local_b8.field_0x8;
        puVar8 = (uchar *)((longlong)auVar6 + 8);
        puVar8[0] = '\x10';
        puVar8[1] = '\0';
        puVar8[2] = '\0';
        puVar8[3] = '\0';
        pCVar7 = (CNode *)((longlong)auVar6 + 0x10);
        pCVar7->pad_0x0[0] = '\0';
        pCVar7->pad_0x0[1] = '\0';
        pCVar7->pad_0x0[2] = '\0';
        pCVar7->pad_0x0[3] = '\0';
        pCVar7->pad_0x0[4] = '\0';
        pCVar7->pad_0x0[5] = '\0';
        pCVar7->pad_0x0[6] = '\0';
        pCVar7->pad_0x0[7] = '\0';
        ((CNode *)((longlong)auVar6 + 0x10))->field_0x8 = 0;
        memcpy(&(*&((CNode *)((longlong)auVar6 + 0x30))->pad_0x0), &(local_b8.pad_0x18), sizeof(*&((CNode *)((longlong)auVar6 + 0x30))->pad_0x0));
        *(undefined ***)auVar6 = &CNodeState___vftable_;
        goto LAB_1800e7ad0;
      }
      *(undefined4 *)&this_00->field_0x78 = 1;
LAB_1800e79f7:
      PopScope(this_00);
      goto switchD_1800e8081_caseD_101;
    }
    local_f8 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
    if (local_f8 == (undefined8)0x0) {
      local_f8 = (undefined8)0x0;
    }
    else {
      puVar8 = (uchar *)((longlong)local_f8 + 8);
      puVar8[0] = '\x01';
      puVar8[1] = '\0';
      puVar8[2] = '\0';
      puVar8[3] = '\0';
      *(char **)((CNode *)((longlong)local_f8 + 0x20))->pad_0x0 = "Passes";
      *(undefined ***)local_f8 = &CNodeList___vftable_;
      pCVar7 = (CNode *)((longlong)local_f8 + 0x10);
      pCVar7->pad_0x0[0] = '\0';
      pCVar7->pad_0x0[1] = '\0';
      pCVar7->pad_0x0[2] = '\0';
      pCVar7->pad_0x0[3] = '\0';
      pCVar7->pad_0x0[4] = '\0';
      pCVar7->pad_0x0[5] = '\0';
      pCVar7->pad_0x0[6] = '\0';
      pCVar7->pad_0x0[7] = '\0';
      ((CNode *)((longlong)local_f8 + 0x10))->field_0x8 = 0;
    }
    pCVar7 = D3DXShader__CParse__NonNull(this_00,(CNode *)local_f8);
    if (pCVar7 == (CNode *)0x0) goto switchD_1800e8081_caseD_101;
    auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x58,0x10);
    if (auVar6 == (undefined8)0x0) {
LAB_1800e7acd:
      auVar6 = (undefined8)0x0;
    }
    else {
      puVar8 = (uchar *)((longlong)auVar6 + 8);
      puVar8[0] = '\x06';
      puVar8[1] = '\0';
      puVar8[2] = '\0';
      puVar8[3] = '\0';
      pCVar7 = (CNode *)((longlong)auVar6 + 0x10);
      pCVar7->pad_0x0[0] = '\0';
      pCVar7->pad_0x0[1] = '\0';
      pCVar7->pad_0x0[2] = '\0';
      pCVar7->pad_0x0[3] = '\0';
      pCVar7->pad_0x0[4] = '\0';
      pCVar7->pad_0x0[5] = '\0';
      pCVar7->pad_0x0[6] = '\0';
      pCVar7->pad_0x0[7] = '\0';
      ((CNode *)((longlong)auVar6 + 0x10))->field_0x8 = 0;
      *(undefined ***)auVar6 = &CNodeDecl___vftable_;
      *(CNode **)((CNode *)((longlong)auVar6 + 0x30))->pad_0x0 = local_b8.field_0x10;
      ((CNode *)((longlong)auVar6 + 0x30))->field_0x8 = local_b8.field_0x8;
      pCVar7 = (CNode *)((longlong)auVar6 + 0x20);
      pCVar7->pad_0x0[0] = '\x04';
      pCVar7->pad_0x0[1] = '\0';
      pCVar7->pad_0x0[2] = '\0';
      pCVar7->pad_0x0[3] = '\0';
      ((CNode *)((longlong)auVar6 + 0x20))->field_0x8 = local_b8.pad_0x0;
      pCVar7 = (CNode *)((longlong)auVar6 + 0x40);
      pCVar7->pad_0x0[0] = '\0';
      pCVar7->pad_0x0[1] = '\0';
      pCVar7->pad_0x0[2] = '\0';
      pCVar7->pad_0x0[3] = '\0';
      pCVar7->pad_0x0[4] = '\0';
      pCVar7->pad_0x0[5] = '\0';
      pCVar7->pad_0x0[6] = '\0';
      pCVar7->pad_0x0[7] = '\0';
      *(undefined4 *)&((CNode *)((longlong)auVar6 + 0x40))->field_0x8 = 0xffffffff;
      *(undefined8 *)((longlong)&((CNode *)((longlong)auVar6 + 0x40))->field_0x8 + 4) = 0;
    }
LAB_1800e7ad0:
    GhidraArrFill(*&((CNode *)((longlong)local_f8 + 0x10))->pad_0x0, auVar6, sizeof(*&((CNode *)((longlong)local_f8 + 0x10))->pad_0x0));
    goto LAB_1800e6662;
  }
  if ((int)param_1 < 0xe1) {
    if (param_1 == 0xe0) {
      _Var11 = 6;
LAB_1800e8021:
      local_b8.field_0x8 = (undefined8)0x0;
      goto LAB_1800e8024;
    }
    if ((int)param_1 < 0xbc) {
      if (param_1 == 0xbb) {
        auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
        if (auVar6 == (undefined8)0x0) goto LAB_1800e67bd;
        *(undefined4 *)((longlong)auVar6 + 8) = 1;
        *(undefined ***)auVar6 = &CNodeList___vftable_;
        memcpy(&(*&((CNode *)((longlong)auVar6 + 0x10))->pad_0x0), &(local_b8.pad_0x0), sizeof(*&((CNode *)((longlong)auVar6 + 0x10))->pad_0x0));
        ((CNode *)((longlong)auVar6 + 0x10))->field_0x8 = local_b8.field_0x8;
LAB_1800e7d71:
        pcVar16 = "DwordExpr";
        goto LAB_1800e6a6d;
      }
      if ((int)param_1 < 0xaa) {
        if (param_1 != 0xa9) {
          if (0xa0 < (int)param_1) {
            if (param_1 == 0xa1) goto LAB_1800e7c37;
            if (param_1 == 0xa2) {
              GhidraArrFill(local_b8.pad_0x0, (undefined8)0x0, sizeof(local_b8.pad_0x0));
            }
            else if (param_1 != 0xa3) {
              if (param_1 != 0xa4) {
                if (param_1 != 0xa5) {
                  iVar12 = param_1 - 0xa6;
                  if (iVar12 == 0) {
                    GhidraArrFill(local_b8.pad_0x0, (undefined8)DiscardStmt(this_00), sizeof(local_b8.pad_0x0));
                    goto LAB_1800e65a2;
                  }
LAB_1800e7f53:
                  iVar12 = iVar12 + -1;
                  if (iVar12 != 0) goto LAB_1800e7f5c;
                  goto switchD_1800e8081_caseD_e1;
                }
                auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
                if (auVar6 == (undefined8)0x0) goto LAB_1800e67bd;
                *(undefined4 *)((longlong)auVar6 + 8) = 1;
                *(undefined ***)auVar6 = &CNodeList___vftable_;
                memcpy(&(*&((CNode *)((longlong)auVar6 + 0x10))->pad_0x0), &(local_b8.pad_0x0), sizeof(*&((CNode *)((longlong)auVar6 + 0x10))->pad_0x0));
                ((CNode *)((longlong)auVar6 + 0x10))->field_0x8 = 0;
                *(char **)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = "Stmts";
                goto LAB_1800e67c0;
              }
              auVar6 = local_b8.pad_0x0;
              auVar15 = local_b8.field_0x8;
              goto LAB_1800e7c15;
            }
            GhidraArrFill(local_b8.pad_0x0, (undefined8)ReturnStmt(this_00,(CNode *)local_b8.pad_0x0), sizeof(local_b8.pad_0x0));
            goto LAB_1800e65a2;
          }
          if (param_1 == 0xa0) goto switchD_1800e8081_caseD_101;
          if (param_1 != 0x97) {
            if (param_1 == 0x98) {
              *(undefined4 *)&this_00->field_0x78 = 1;
              goto switchD_1800e8081_caseD_101;
            }
            if (param_1 == 0x99) goto LAB_1800e7a13;
            if (param_1 == 0x9a) goto switchD_1800e8081_caseD_101;
            if (param_1 == 0x9b) goto LAB_1800e72b1;
            if (param_1 == 0x9c) {
              _Var10 = 3;
              goto LAB_1800e728d;
            }
            if (param_1 == 0x9d) goto LAB_1800e79f7;
            if (param_1 != 0x9e) {
              if (param_1 != 0x9f) goto switchD_1800e8081_default;
              goto switchD_1800e8081_caseD_107;
            }
          }
        }
      }
      else if ((int)param_1 < 0xb3) {
        if (param_1 == 0xb2) {
          _Var10 = 4;
LAB_1800e728d:
          pcVar16 = (char *)0x0;
LAB_1800e7290:
          PushScope(this_00,_Var10,pcVar16);
          goto switchD_1800e8081_caseD_101;
        }
        if (param_1 != 0xaa) {
          if (param_1 == 0xab) {
LAB_1800e7cd4:
            auVar6 = (undefined8)0x0;
            auVar15 = local_b8.pad_0x0;
            GhidraArrFill(local_b8.pad_0x0, local_b8.field_0x8, sizeof(local_b8.pad_0x0));
LAB_1800e7c15:
            GhidraArrFill(local_b8.pad_0x0, (undefined8)                  ForStmt(this_00,(CNode *)auVar6,(CNode *)auVar15,(CNode *)0x0,                          (CNode *)local_b8.pad_0x0), sizeof(local_b8.pad_0x0));



            goto LAB_1800e65a2;
          }
          if (param_1 != 0xac) {
            if (param_1 == 0xad) goto switchD_1800e8081_caseD_e1;
            if (param_1 == 0xae) goto LAB_1800e7cd4;
            if (param_1 != 0xaf) {
              if (param_1 == 0xb0) {
                local_b8.field_0x10 = (CNode *)0x0;
              }
              else if (param_1 != 0xb1) goto switchD_1800e8081_default;
              GhidraArrFill(local_b8.pad_0x0, (undefined8)                    IfStmt(this_00,(CNode *)local_b8.pad_0x0,(CNode *)local_b8.field_0x8,                           local_b8.field_0x10), sizeof(local_b8.pad_0x0));



              goto LAB_1800e65a2;
            }
          }
          local_f8 = (undefined8)
                     ForStmt(this_00,(CNode *)local_b8.field_0x8,local_b8.field_0x10,
                             (CNode *)local_b8.pad_0x18,local_b8.field_0x20);
          goto LAB_1800e79f7;
        }
      }
      else {
        if (param_1 == 0xb3) goto switchD_1800e8081_caseD_101;
        if (param_1 == 0xb4) {
LAB_1800e7c37:
          GhidraArrFill(local_b8.pad_0x0, (undefined8)Stmt(pCVar9,(CNode *)local_b8.pad_0x0), sizeof(local_b8.pad_0x0));
          goto LAB_1800e65a2;
        }
        if (param_1 != 0xb5) {
          if (param_1 == 0xb6) goto switchD_1800e8081_caseD_101;
          if (param_1 != 0xb7) {
            if (param_1 == 0xb8) goto switchD_1800e8081_caseD_101;
            if (param_1 != 0xb9) {
              if (param_1 != 0xba) goto switchD_1800e8081_default;
              auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
              if (auVar6 != (undefined8)0x0) {
                *(undefined4 *)((longlong)auVar6 + 8) = 1;
                *(undefined ***)auVar6 = &CNodeList___vftable_;
                memcpy(&(*&((CNode *)((longlong)auVar6 + 0x10))->pad_0x0), &(local_b8.pad_0x0), sizeof(*&((CNode *)((longlong)auVar6 + 0x10))->pad_0x0));
                ((CNode *)((longlong)auVar6 + 0x10))->field_0x8 = 0;
                goto LAB_1800e7d71;
              }
              goto LAB_1800e67bd;
            }
          }
        }
      }
      goto switchD_1800e8081_caseD_e1;
    }
    if ((int)param_1 < 0xcf) {
      if (param_1 == 0xce) {
LAB_1800e7f15:
        local_b8.field_0x8 = local_b8.pad_0x0;
LAB_1800e7eae:
        GhidraArrFill(local_b8.pad_0x0, (undefined8)AsmExpr(this_00,(CNode *)local_b8.field_0x8), sizeof(local_b8.pad_0x0));
        goto LAB_1800e65a2;
      }
      if ((int)param_1 < 0xc6) {
        if (param_1 == 0xc5) {
          auVar6 = (undefined8)StringExpr(this_00,(CNode *)local_b8.pad_0x0);
        }
        else {
          if (((param_1 == 0xbc) || (param_1 == 0xbd)) ||
             ((param_1 == 0xbe || ((param_1 == 0xbf || (param_1 == 0xc0))))))
          goto switchD_1800e8081_caseD_e1;
          if (param_1 == 0xc1) {
            dVar19 = 1.0;
            uVar14 = 1;
          }
          else {
            if (param_1 != 0xc2) {
              if ((param_1 != 0xc3) && (param_1 != 0xc4)) goto switchD_1800e8081_default;
              auVar6 = (undefined8)D3DXShader__CParse__ScalarExpr(this_00,(CNode *)local_b8.pad_0x0);
              goto LAB_1800e665a;
            }
            dVar19 = 0.0;
            uVar14 = 0;
          }
          auVar6 = (undefined8)
                   D3DXShader__CParse__ScalarExpr(this_00,0,uVar14,dVar19,(D3DXTOKEN *)&this_00->field_0x40);
        }
      }
      else if (param_1 == 0xc6) {
        auVar6 = (undefined8)VariableExpr(this_00,(CNode *)local_b8.pad_0x0,(CNode *)0x0);
      }
      else {
        if (param_1 == 199) goto switchD_1800e8081_caseD_e1;
        if ((param_1 == 200) || (param_1 == 0xc9)) {
          iVar12 = 1;
          goto LAB_1800e7ee7;
        }
        if (param_1 != 0xca) {
          if (param_1 == 0xcb) {
            GhidraArrFill(local_b8.pad_0x0, (undefined8)ObjectExpr(this_00,(CNode *)local_b8.pad_0x0), sizeof(local_b8.pad_0x0));
            goto LAB_1800e65a2;
          }
          if (param_1 == 0xcc) goto switchD_1800e8081_caseD_101;
          if (param_1 != 0xcd) goto switchD_1800e8081_default;
          goto LAB_1800e7eae;
        }
        auVar6 = (undefined8)
                 FunctionExpr(this_00,(CNode *)local_b8.pad_0x0,(CNode *)local_b8.field_0x8,0);
      }
    }
    else if ((int)param_1 < 0xd8) {
      if (param_1 == 0xd7) {
        auVar6 = (undefined8)
                 ArrayExpr(this_00,(CNode *)local_b8.pad_0x0,(CNode *)local_b8.field_0x8);
      }
      else {
        if (param_1 == 0xcf) goto LAB_1800e7f15;
        if (param_1 == 0xd0) {
          iVar12 = 0;
LAB_1800e7f98:
          GhidraArrFill(local_b8.pad_0x0, (undefined8)                CompileExpr(this_00,(CNode *)local_b8.pad_0x0,(CNode *)local_b8.field_0x8,                            local_b8.field_0x10,iVar12), sizeof(local_b8.pad_0x0));



          goto LAB_1800e65a2;
        }
        if (param_1 == 0xd1) {
          auVar6 = (undefined8)SamplerExpr(this_00,(CNode *)local_b8.pad_0x0);
        }
        else {
          if (param_1 == 0xd2) {
            iVar12 = 1;
            goto LAB_1800e7f98;
          }
          iVar12 = param_1 - 0xd3;
          if (iVar12 != 0) goto LAB_1800e7f4a;
          auVar6 = (undefined8)StateblockExpr(this_00,(CNode *)local_b8.pad_0x0);
        }
      }
    }
    else {
      if (param_1 != 0xd8) {
        if (param_1 == 0xd9) {
          _Var11 = 0x21;
        }
        else if (param_1 == 0xda) {
          _Var11 = 0x22;
        }
        else {
          if (param_1 == 0xdb) goto switchD_1800e8081_caseD_e1;
          if (param_1 == 0xdc) {
            _Var11 = 2;
          }
          else if (param_1 == 0xdd) {
            _Var11 = 3;
          }
          else if (param_1 == 0xde) {
            _Var11 = 4;
          }
          else {
            if (param_1 != 0xdf) goto switchD_1800e8081_default;
            _Var11 = 5;
          }
        }
        goto LAB_1800e8021;
      }
      auVar6 = (undefined8)
               OffsetExpr(this_00,(CNode *)local_b8.pad_0x0,(CNode *)local_b8.field_0x8);
    }
    goto LAB_1800e665a;
  }
  switch(param_1) {
  case 0xe1:
  case 0xe3:
  case 0xe7:
  case 0xea:
  case 0xef:
  case 0xf2:
  case 0xf4:
  case 0xf6:
  case 0xfd:
  case 0x102:
  case 0x104:
  case 0x105:
  case 0x106:
  case 0x108:
  case 0x109:
  case 0x10b:
  case 0x10d:
  case 0x10f:
  case 0x111:
  case 0x118:
  case 0x119:
  case 0x121:
    goto switchD_1800e8081_caseD_e1;
  case 0xe2:
    iVar12 = 0;
LAB_1800e7ee7:
    auVar6 = (undefined8)
             CastExpr(this_00,(CNode *)local_b8.pad_0x0,(CNode *)local_b8.field_0x8,iVar12,1);
    goto LAB_1800e665a;
  case 0xe4:
    _Var11 = 7;
    break;
  case 0xe5:
    _Var11 = 8;
    break;
  case 0xe6:
    _Var11 = 9;
    break;
  case 0xe8:
    _Var11 = 10;
    break;
  case 0xe9:
    _Var11 = 0xb;
    break;
  case 0xeb:
    _Var11 = 0xc;
    break;
  case 0xec:
    _Var11 = 0xd;
    break;
  case 0xed:
    _Var11 = 0xe;
    break;
  case 0xee:
    _Var11 = 0xf;
    break;
  case 0xf0:
    _Var11 = 0x10;
    break;
  case 0xf1:
    _Var11 = 0x11;
    break;
  case 0xf3:
    _Var11 = 0x12;
    break;
  case 0xf5:
    _Var11 = 0x13;
    break;
  case 0xf7:
    _Var11 = 0x15;
    break;
  case 0xf8:
    _Var11 = 0x1c;
    break;
  case 0xf9:
    _Var11 = 0x1d;
    break;
  case 0xfa:
    _Var11 = 0x1e;
    break;
  case 0xfb:
    _Var11 = 0x1f;
    break;
  case 0xfc:
    _Var11 = 0x20;
    break;
  case 0xfe:
    auVar6 = (undefined8)
             ConditionalExpr(this_00,(CNode *)local_b8.pad_0x0,(CNode *)local_b8.field_0x8,
                             local_b8.field_0x10);
    goto LAB_1800e665a;
  case 0xff:
    auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
    if (auVar6 == (undefined8)0x0) goto LAB_1800e67bd;
    *(undefined4 *)((longlong)auVar6 + 8) = 1;
    *(undefined ***)auVar6 = &CNodeList___vftable_;
    memcpy(&(*&((CNode *)((longlong)auVar6 + 0x10))->pad_0x0), &(local_b8.pad_0x0), sizeof(*&((CNode *)((longlong)auVar6 + 0x10))->pad_0x0));
    pcVar16 = "Arguments";
    ((CNode *)((longlong)auVar6 + 0x10))->field_0x8 = 0;
    goto LAB_1800e6a6d;
  case 0x100:
    local_f8 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
    if (local_f8 == (undefined8)0x0) {
      local_f8 = (undefined8)0x0;
    }
    else {
      puVar8 = (uchar *)((longlong)local_f8 + 8);
      puVar8[0] = '\x01';
      puVar8[1] = '\0';
      puVar8[2] = '\0';
      puVar8[3] = '\0';
      *(undefined ***)local_f8 = &CNodeList___vftable_;
      GhidraArrFill(*&((CNode *)((longlong)local_f8 + 0x10))->pad_0x0, local_b8.field_0x8, sizeof(*&((CNode *)((longlong)local_f8 + 0x10))->pad_0x0));
      *(char **)((CNode *)((longlong)local_f8 + 0x20))->pad_0x0 = "Arguments";
      ((CNode *)((longlong)local_f8 + 0x10))->field_0x8 = 0;
    }
    pCVar7 = D3DXShader__CParse__NonNull(this_00,(CNode *)local_f8);
    if (pCVar7 == (CNode *)0x0) goto switchD_1800e8081_caseD_101;
    local_b8.field_0x8 = local_f8;
LAB_1800e6599:
LAB_1800e659d:
    GhidraArrFill(local_b8.pad_0x0, (undefined8)CNode__Append((CNode *)local_b8.pad_0x0,(CNode *)local_b8.field_0x8), sizeof(local_b8.pad_0x0));

    goto LAB_1800e65a2;
  case 0x101:
  case 0x117:
    goto switchD_1800e8081_caseD_101;
  case 0x103:
    auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
    if (auVar6 == (undefined8)0x0) goto LAB_1800e67bd;
    *(undefined4 *)((longlong)auVar6 + 8) = 1;
    *(undefined ***)auVar6 = &CNodeList___vftable_;
    memcpy(&(*&((CNode *)((longlong)auVar6 + 0x10))->pad_0x0), &(local_b8.pad_0x0), sizeof(*&((CNode *)((longlong)auVar6 + 0x10))->pad_0x0));
    pcVar16 = "Value";
    ((CNode *)((longlong)auVar6 + 0x10))->field_0x8 = 0;
LAB_1800e6a6d:
    *(char **)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = pcVar16;
LAB_1800e67c0:
    local_f8 = auVar6;
    goto LAB_1800e6662;
  case 0x107:
    goto switchD_1800e8081_caseD_107;
  case 0x10a:
    if ((this_00->field_0x20 != 0) && (*(int *)(this_00->field_0x20 + 0x20) == 7)) {
      auVar6 = local_b8.pad_0x0;
      if (local_b8.field_0x8 != (undefined8)0x0) {
        auVar6 = local_b8.field_0x8;
      }
      D3DXShader__CParse__Warning(this_00,(D3DXTOKEN *)((longlong)auVar6 + 0x50),0xc09,
              "comma expression used where an initializer list may have been intended");
    }
    iVar12 = 0;
    _Var11 = 1;
    auVar6 = local_b8.field_0x8;
    goto LAB_1800e802d;
  case 0x10c:
    local_f8 = local_b8.pad_0x0;
    *(int *)&((CNode *)((longlong)local_b8.pad_0x0 + 0x20))->field_0x8 =
         -*(int *)&((CNode *)((longlong)local_b8.pad_0x0 + 0x20))->field_0x8;
    goto switchD_1800e8081_caseD_101;
  case 0x10e:
    local_f8 = local_b8.pad_0x0;
    ((CNode *)((longlong)local_b8.pad_0x0 + 0x20))->field_0x8 =
         ((CNode *)((longlong)local_b8.pad_0x0 + 0x20))->field_0x8 ^ 0x8000000000000000;
    goto switchD_1800e8081_caseD_101;
  case 0x110:
    GhidraArrFill(local_b8.pad_0x0, (undefined8)          CombineUintId(this_00,(CNode *)local_b8.pad_0x0,(CNode *)local_b8.field_0x8), sizeof(local_b8.pad_0x0));


    goto LAB_1800e65a2;
  case 0x112:
  case 0x113:
  case 0x114:
  case 0x11a:
  case 0x11b:
  case 0x11c:
  case 0x11d:
  case 0x11e:
  case 0x11f:
  case 0x120:
  case 0x123:
  case 0x124:
  case 0x125:
    auVar6 = (undefined8)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x50,0x10);
    if (auVar6 == (undefined8)0x0) {
LAB_1800e6657:
      auVar6 = (undefined8)0x0;
    }
    else {
      *(undefined4 *)((longlong)auVar6 + 8) = 3;
      *(undefined8 *)((CNode *)((longlong)auVar6 + 0x10))->pad_0x0 = 0;
      ((CNode *)((longlong)auVar6 + 0x10))->field_0x8 = 0;
      *(undefined ***)auVar6 = &CNodeToken___vftable_;
      uVar4 = this_00->field_0x48;
      *(undefined8 *)((CNode *)((longlong)auVar6 + 0x20))->pad_0x0 = this_00->field_0x40;
      ((CNode *)((longlong)auVar6 + 0x20))->field_0x8 = uVar4;
      uVar4 = this_00->field_0x58;
      *(undefined8 *)((CNode *)((longlong)auVar6 + 0x30))->pad_0x0 = this_00->field_0x50;
      ((CNode *)((longlong)auVar6 + 0x30))->field_0x8 = uVar4;
      uVar4 = this_00->field_0x68;
      *(undefined8 *)((CNode *)((longlong)auVar6 + 0x40))->pad_0x0 = this_00->field_0x60;
      ((CNode *)((longlong)auVar6 + 0x40))->field_0x8 = uVar4;
    }
    goto LAB_1800e665a;
  case 0x115:
  case 0x116:
    this_00->field_0x38 = ((CNode *)((longlong)local_b8.pad_0x0 + 0x20))->field_0x8;
    local_f8 = local_b8.pad_0x0;
    goto switchD_1800e8081_caseD_101;
  case 0x122:
    GhidraArrFill(local_b8.pad_0x0, (undefined8)          CombineStrings(this_00,(CNode *)local_b8.pad_0x0,(CNode *)local_b8.field_0x8), sizeof(local_b8.pad_0x0));


    goto LAB_1800e65a2;
  case 0x126:
    CPreProcessor__Begin((CPreProcessor *)this_00->field_0x8,1);
    CPreProcessor__End((CPreProcessor *)this_00->field_0x8);
    goto switchD_1800e8081_caseD_101;
  case 0x127:
    iVar12 = 0;
    goto LAB_1800e83b3;
  case 0x128:
    iVar12 = 1;
LAB_1800e83b3:
    GhidraArrFill(local_b8.pad_0x0, (undefined8)AsmBlock(this_00,iVar12), sizeof(local_b8.pad_0x0));
LAB_1800e65a2:
    local_f8 = local_b8.pad_0x0;
    goto switchD_1800e8081_caseD_101;
  default:
switchD_1800e8081_default:
    FatalError(this_00,(D3DXTOKEN *)0x0,0,"internal error: unhandled production");
    goto switchD_1800e8081_caseD_101;
  }
LAB_1800e8024:
  iVar12 = 1;
  auVar6 = local_b8.pad_0x0;
  GhidraArrFill(local_b8.pad_0x0, local_b8.field_0x8, sizeof(local_b8.pad_0x0));
LAB_1800e802d:
  auVar6 = (undefined8)Expr(this_00,_Var11,(CNode *)auVar6,(CNode *)local_b8.pad_0x0,iVar12);
LAB_1800e665a:
  local_f8 = auVar6;
LAB_1800e6662:
  D3DXShader__CParse__NonNull(this_00,(CNode *)auVar6);
switchD_1800e8081_caseD_101:
  if (*(int *)((longlong)&this_00->field_0x70 + 4) == 0) {
    puVar8 = *(uchar **)this_00->pad_0x18;
    if (puVar8 == (uchar *)0x0) {
      puVar8 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
      if (puVar8 == (uchar *)0x0) {
        pcVar16 = "internal error: out of memory";
LAB_1800e8418:
        FatalError(this_00,(D3DXTOKEN *)0x0,0,pcVar16);
        return;
      }
      uVar4 = this_00->field_0x10;
      puVar8[8] = '\x01';
      puVar8[9] = '\0';
      puVar8[10] = '\0';
      puVar8[0xb] = '\0';
      *(undefined ***)puVar8 = &CNodeList___vftable_;
      *(char **)(puVar8 + 0x20) = "Stack";
      GhidraArrFill((void *)&(*(undefined1 (*) [8])(puVar8 + 0x10)), local_f8, 8);
      *(undefined8 *)(puVar8 + 0x18) = uVar4;
    }
    else {
      *(undefined8 *)this_00->pad_0x18 = *(undefined8 *)(puVar8 + 0x18);
      GhidraArrFill((void *)&(*(undefined1 (*) [8])(puVar8 + 0x10)), local_f8, 8);
      *(undefined8 *)(puVar8 + 0x18) = this_00->field_0x10;
    }
    this_00->field_0x10 = puVar8;
  }
  return;
}

// ==========================================================================
// D3DXShader__CParse__PushScope
// Address: 1800e8538   Size: 168 bytes
// Mangled: ?PushScope@CParse@D3DXShader@@IEAAJW4_D3DXSCOPE_TYPE@2@PEBD@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CParse__PushScope(enum D3DXShader___D3DXSCOPE_TYPE,char const
   * __ptr64) __ptr64 */

long __thiscall D3DXShader__CParse__PushScope(CParse *self,_D3DXSCOPE_TYPE param_1,char *param_2)

{
  undefined8 uVar1;
  long lVar2;
  uchar *puVar3;
  
  if ((self->field_0x20 != 0) && (param_2 == (char *)0x0)) {
    param_2 = *(char **)(self->field_0x20 + 0x28);
  }
  puVar3 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x48,0x10);
  if (puVar3 == (uchar *)0x0) {
    FatalError(self,(D3DXTOKEN *)0x0,0,"internal error: out of memory");
    lVar2 = -0x7ff8fff2;
  }
  else {
    uVar1 = self->field_0x20;
    puVar3[0x10] = '\0';
    puVar3[0x11] = '\0';
    puVar3[0x12] = '\0';
    puVar3[0x13] = '\0';
    puVar3[0x14] = '\0';
    puVar3[0x15] = '\0';
    puVar3[0x16] = '\0';
    puVar3[0x17] = '\0';
    puVar3[0x18] = '\0';
    puVar3[0x19] = '\0';
    puVar3[0x1a] = '\0';
    puVar3[0x1b] = '\0';
    puVar3[0x1c] = '\0';
    puVar3[0x1d] = '\0';
    puVar3[0x1e] = '\0';
    puVar3[0x1f] = '\0';
    puVar3[0x30] = '\0';
    puVar3[0x31] = '\0';
    puVar3[0x32] = '\0';
    puVar3[0x33] = '\0';
    puVar3[0x34] = '\0';
    puVar3[0x35] = '\0';
    puVar3[0x36] = '\0';
    puVar3[0x37] = '\0';
    puVar3[0x38] = '\0';
    puVar3[0x39] = '\0';
    puVar3[0x3a] = '\0';
    puVar3[0x3b] = '\0';
    puVar3[0x3c] = '\0';
    puVar3[0x3d] = '\0';
    puVar3[0x3e] = '\0';
    puVar3[0x3f] = '\0';
    *(undefined ***)puVar3 = &CNodeScope___vftable_;
    *(undefined8 *)(puVar3 + 0x40) = uVar1;
    puVar3[8] = '\x05';
    puVar3[9] = '\0';
    puVar3[10] = '\0';
    puVar3[0xb] = '\0';
    *(_D3DXSCOPE_TYPE *)(puVar3 + 0x20) = param_1;
    *(char **)(puVar3 + 0x28) = param_2;
    self->field_0x20 = puVar3;
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader__CParse__PushUsageType
// Address: 1800e85e8   Size: 183 bytes
// Mangled: ?PushUsageType@CParse@D3DXShader@@IEAAJPEAVCNode@2@@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CParse__PushUsageType(class D3DXShader__CNode * __ptr64)
   __ptr64 */

long __thiscall D3DXShader__CParse__PushUsageType(CParse *self,CNode *param_1)

{
  undefined8 uVar1;
  long lVar2;
  uchar *puVar3;
  CNode *pCVar4;
  
  puVar3 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
  if (puVar3 == (uchar *)0x0) {
LAB_1800e8680:
    D3DXShader__CParse__NonNull(self,(CNode *)0x0);
    lVar2 = -0x7ff8fff2;
  }
  else {
    uVar1 = self->field_0x28;
    puVar3[0x10] = '\0';
    puVar3[0x11] = '\0';
    puVar3[0x12] = '\0';
    puVar3[0x13] = '\0';
    puVar3[0x14] = '\0';
    puVar3[0x15] = '\0';
    puVar3[0x16] = '\0';
    puVar3[0x17] = '\0';
    puVar3[8] = '\x01';
    puVar3[9] = '\0';
    puVar3[10] = '\0';
    puVar3[0xb] = '\0';
    *(undefined ***)puVar3 = &CNodeList___vftable_;
    *(char **)(puVar3 + 0x20) = "UsageType";
    *(undefined8 *)(puVar3 + 0x18) = uVar1;
    self->field_0x28 = puVar3;
    if (param_1 != (CNode *)0x0) {
      pCVar4 = CNode__Copy(param_1);
      *(CNode **)(puVar3 + 0x10) = pCVar4;
      if (pCVar4 == (CNode *)0x0) goto LAB_1800e8680;
      lVar2 = ApplyUsage(self,pCVar4,*(CNode **)pCVar4[3].pad_0x0);
      if (lVar2 < 0) {
        return lVar2;
      }
      *(uint *)pCVar4[2].pad_0x0 = *(uint *)pCVar4[2].pad_0x0 & 0xfffff1ff;
    }
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader__CParse__ReturnStmt
// Address: 1800e86a8   Size: 312 bytes
// Mangled: ?ReturnStmt@CParse@D3DXShader@@IEAAPEAVCNode@2@PEAV32@@Z
// ==========================================================================
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__ReturnStmt(class
   D3DXShader__CNode * __ptr64) __ptr64 */

CNode * __thiscall D3DXShader__CParse__ReturnStmt(CParse *self,CNode *param_1)

{
  longlong lVar1;
  uchar *puVar2;
  CNode *pCVar3;
  uint uVar4;
  char *pcVar5;
  
  if (self->field_0x30 == 0) {
    return (CNode *)0x0;
  }
  puVar2 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x48,0x10);
  if (puVar2 == (uchar *)0x0) {
    return (CNode *)0x0;
  }
  puVar2[0x10] = '\0';
  puVar2[0x11] = '\0';
  puVar2[0x12] = '\0';
  puVar2[0x13] = '\0';
  puVar2[0x14] = '\0';
  puVar2[0x15] = '\0';
  puVar2[0x16] = '\0';
  puVar2[0x17] = '\0';
  puVar2[0x18] = '\0';
  puVar2[0x19] = '\0';
  puVar2[0x1a] = '\0';
  puVar2[0x1b] = '\0';
  puVar2[0x1c] = '\0';
  puVar2[0x1d] = '\0';
  puVar2[0x1e] = '\0';
  puVar2[0x1f] = '\0';
  puVar2[0x28] = '\0';
  puVar2[0x29] = '\0';
  puVar2[0x2a] = '\0';
  puVar2[0x2b] = '\0';
  puVar2[0x2c] = '\0';
  puVar2[0x2d] = '\0';
  puVar2[0x2e] = '\0';
  puVar2[0x2f] = '\0';
  puVar2[0x30] = '\0';
  puVar2[0x31] = '\0';
  puVar2[0x32] = '\0';
  puVar2[0x33] = '\0';
  puVar2[0x34] = '\0';
  puVar2[0x35] = '\0';
  puVar2[0x36] = '\0';
  puVar2[0x37] = '\0';
  puVar2[0x38] = '\0';
  puVar2[0x39] = '\0';
  puVar2[0x3a] = '\0';
  puVar2[0x3b] = '\0';
  puVar2[0x3c] = '\0';
  puVar2[0x3d] = '\0';
  puVar2[0x3e] = '\0';
  puVar2[0x3f] = '\0';
  puVar2[0x40] = '\0';
  puVar2[0x41] = '\0';
  puVar2[0x42] = '\0';
  puVar2[0x43] = '\0';
  puVar2[0x44] = '\0';
  puVar2[0x45] = '\0';
  puVar2[0x46] = '\0';
  puVar2[0x47] = '\0';
  puVar2[8] = '\f';
  puVar2[9] = '\0';
  puVar2[10] = '\0';
  puVar2[0xb] = '\0';
  *(undefined ***)puVar2 = &CNodeStatement___vftable_;
  puVar2[0x20] = '\x01';
  puVar2[0x21] = '\0';
  puVar2[0x22] = '\0';
  puVar2[0x23] = '\0';
  lVar1 = self->field_0x30;
  if (param_1 == (CNode *)0x0) {
    if (*(longlong *)(lVar1 + 0x38) == 0) goto LAB_1800e878d;
    pcVar5 = "\'%s\': function must return a value";
    uVar4 = 0xc08;
  }
  else {
    if (*(longlong *)(lVar1 + 0x38) != 0) {
      pCVar3 = Expr(self,0x15,*(CNode **)(lVar1 + 0x50),param_1,1);
      *(CNode **)(puVar2 + 0x28) = pCVar3;
      goto LAB_1800e878d;
    }
    pcVar5 = "\'%s\': void functions cannot return a value";
    uVar4 = 0xc07;
  }
  D3DXShader__CParse__Error(self,(D3DXTOKEN *)&self->field_0x40,uVar4,pcVar5,*(undefined8 *)(self->field_0x20 + 0x28));
LAB_1800e878d:
  pCVar3 = (CNode *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
  if (pCVar3 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  pCVar3[1].field_0x8 = 0;
  *(undefined ***)pCVar3->pad_0x0 = &CNodeList___vftable_;
  *(char **)pCVar3[2].pad_0x0 = "Stmts";
  *(undefined4 *)&pCVar3->field_0x8 = 1;
  *(uchar **)pCVar3[1].pad_0x0 = puVar2;
  return pCVar3;
}

// ==========================================================================
// D3DXShader__CParse__SamplerExpr
// Address: 1800e87e8   Size: 428 bytes
// Mangled: ?SamplerExpr@CParse@D3DXShader@@IEAAPEAVCNode@2@PEAV32@@Z
// ==========================================================================
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__SamplerExpr(class
   D3DXShader__CNode * __ptr64) __ptr64 */

CNode * __thiscall D3DXShader__CParse__SamplerExpr(CParse *self,CNode *param_1)

{
  undefined8 uVar1;
  CNodeExpression *this_00;
  uchar *puVar2;
  CNode *pCVar3;
  CNode *pCVar4;
  int iVar5;
  CNode *in_R9;
  CNode *in_stack_ffffffffffffffd8;
  
  pCVar4 = (CNode *)0x80;
  this_00 = (CNodeExpression *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x80,0x10);
  if (this_00 != (CNodeExpression *)0x0) {
    iVar5 = 0;
    pCVar4 = (CNode *)CNodeExpression__CNodeExpression
                                (this_00,pCVar4,0,in_R9,in_stack_ffffffffffffffd8,1,
                                 (D3DXTOKEN *)&self->field_0x40);
    if (pCVar4 != (CNode *)0x0) {
      puVar2 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,iVar5 + 0x38,iVar5 + 0x10);
      if (puVar2 != (uchar *)0x0) {
        puVar2[0x10] = '\0';
        puVar2[0x11] = '\0';
        puVar2[0x12] = '\0';
        puVar2[0x13] = '\0';
        puVar2[0x14] = '\0';
        puVar2[0x15] = '\0';
        puVar2[0x16] = '\0';
        puVar2[0x17] = '\0';
        puVar2[0x18] = '\0';
        puVar2[0x19] = '\0';
        puVar2[0x1a] = '\0';
        puVar2[0x1b] = '\0';
        puVar2[0x1c] = '\0';
        puVar2[0x1d] = '\0';
        puVar2[0x1e] = '\0';
        puVar2[0x1f] = '\0';
        *(undefined ***)puVar2 = &CNodeType___vftable_;
        puVar2[8] = '\t';
        puVar2[9] = '\0';
        puVar2[10] = '\0';
        puVar2[0xb] = '\0';
        puVar2[0x20] = '\x03';
        puVar2[0x21] = '\0';
        puVar2[0x22] = '\0';
        puVar2[0x23] = '\0';
        puVar2[0x24] = '\x14';
        puVar2[0x25] = '\0';
        puVar2[0x26] = '\0';
        puVar2[0x27] = '\0';
        puVar2[0x28] = '\x01';
        puVar2[0x29] = '\0';
        puVar2[0x2a] = '\0';
        puVar2[0x2b] = '\0';
        puVar2[0x2c] = '\x01';
        puVar2[0x2d] = '\0';
        puVar2[0x2e] = '\0';
        puVar2[0x2f] = '\0';
        puVar2[0x30] = '\0';
        puVar2[0x31] = '\x02';
        puVar2[0x32] = '\0';
        puVar2[0x33] = '\0';
      }
      *(uchar **)pCVar4[2].pad_0x0 = puVar2;
      if ((puVar2 != (uchar *)0x0) &&
         (puVar2 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x68,0x10), puVar2 != (uchar *)0x0)) {
        puVar2[0x10] = '\0';
        puVar2[0x11] = '\0';
        puVar2[0x12] = '\0';
        puVar2[0x13] = '\0';
        puVar2[0x14] = '\0';
        puVar2[0x15] = '\0';
        puVar2[0x16] = '\0';
        puVar2[0x17] = '\0';
        puVar2[0x18] = '\0';
        puVar2[0x19] = '\0';
        puVar2[0x1a] = '\0';
        puVar2[0x1b] = '\0';
        puVar2[0x1c] = '\0';
        puVar2[0x1d] = '\0';
        puVar2[0x1e] = '\0';
        puVar2[0x1f] = '\0';
        puVar2[0x28] = '\0';
        puVar2[0x29] = '\0';
        puVar2[0x2a] = '\0';
        puVar2[0x2b] = '\0';
        puVar2[0x2c] = '\0';
        puVar2[0x2d] = '\0';
        puVar2[0x2e] = '\0';
        puVar2[0x2f] = '\0';
        puVar2[8] = '\x0e';
        puVar2[9] = '\0';
        puVar2[10] = '\0';
        puVar2[0xb] = '\0';
        *(undefined ***)puVar2 = &CNodeValue___vftable_;
        puVar2[0x20] = '\x04';
        puVar2[0x21] = '\0';
        puVar2[0x22] = '\0';
        puVar2[0x23] = '\0';
        uVar1 = self->field_0x48;
        *(undefined8 *)(puVar2 + 0x38) = self->field_0x40;
        *(undefined8 *)(puVar2 + 0x40) = uVar1;
        uVar1 = self->field_0x58;
        *(undefined8 *)(puVar2 + 0x48) = self->field_0x50;
        *(undefined8 *)(puVar2 + 0x50) = uVar1;
        uVar1 = self->field_0x68;
        *(undefined8 *)(puVar2 + 0x58) = self->field_0x60;
        *(undefined8 *)(puVar2 + 0x60) = uVar1;
        pCVar4[3].field_0x8 = puVar2;
        if (param_1 != (CNode *)0x0) {
          pCVar3 = CNode__Copy(param_1);
          *(CNode **)(puVar2 + 0x28) = pCVar3;
          if (pCVar3 == (CNode *)0x0) {
            return (CNode *)0x0;
          }
        }
        puVar2 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
        if (puVar2 != (uchar *)0x0) {
          uVar1 = pCVar4[3].field_0x8;
          puVar2[0x18] = '\0';
          puVar2[0x19] = '\0';
          puVar2[0x1a] = '\0';
          puVar2[0x1b] = '\0';
          puVar2[0x1c] = '\0';
          puVar2[0x1d] = '\0';
          puVar2[0x1e] = '\0';
          puVar2[0x1f] = '\0';
          *(undefined8 *)(puVar2 + 0x10) = uVar1;
          *(char **)(puVar2 + 0x20) = "Value";
          *(undefined ***)puVar2 = &CNodeList___vftable_;
          puVar2[8] = '\x01';
          puVar2[9] = '\0';
          puVar2[10] = '\0';
          puVar2[0xb] = '\0';
          pCVar4[3].field_0x8 = puVar2;
          ComputeExprSize(self,pCVar4);
          return pCVar4;
        }
      }
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader__CParse__ScalarExpr
// Address: 1800e899c   Size: 167 bytes
// Mangled: ?ScalarExpr@CParse@D3DXShader@@IEAAPEAVCNode@2@PEAV32@@Z
// ==========================================================================
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__ScalarExpr(class
   D3DXShader__CNode * __ptr64) __ptr64 */

CNode * __thiscall D3DXShader__CParse__ScalarExpr(CParse *self,CNode *param_1)

{
  int iVar1;
  CNode *pCVar2;
  _D3DXCOMPONENT_TYPE _Var3;
  uint uVar4;
  double dVar5;
  
  uVar4 = 0;
  pCVar2 = (CNode *)&self->field_0x40;
  dVar5 = 0.0;
  _Var3 = 5;
  if ((param_1 != (CNode *)0x0) && (*(int *)&param_1->field_0x8 == 3)) {
    pCVar2 = param_1 + 2;
    iVar1 = *(int *)pCVar2->pad_0x0;
    if (iVar1 == 2) {
      uVar4 = *(uint *)&param_1[2].field_0x8;
      _Var3 = ((int)uVar4 >> 0x1f & 4U) + 1;
    }
    else {
      if (iVar1 == 3) {
        _Var3 = 4;
      }
      else {
        if (iVar1 != 4) {
          if (iVar1 == 5) {
            _Var3 = 9;
          }
          else if (iVar1 == 6) {
            _Var3 = 10;
          }
          else if (iVar1 == 7) {
            _Var3 = 0xb;
          }
          else {
            if (iVar1 != 8) goto LAB_1800e8a2e;
            _Var3 = 0xc;
          }
          dVar5 = (double)param_1[2].field_0x8;
          goto LAB_1800e8a2e;
        }
        _Var3 = 8;
      }
      uVar4 = *(uint *)&param_1[2].field_0x8;
    }
  }
LAB_1800e8a2e:
  pCVar2 = D3DXShader__CParse__ScalarExpr(self,_Var3,uVar4,dVar5,(D3DXTOKEN *)pCVar2);
  return pCVar2;
}

// ==========================================================================
// D3DXShader__CParse__ScalarExpr
// Address: 1800e8a4c   Size: 524 bytes
// Mangled: ?ScalarExpr@CParse@D3DXShader@@IEAAPEAVCNode@2@W4_D3DXCOMPONENT_TYPE@2@INPEAUD3DXTOKEN@2@@Z
// ==========================================================================
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__ScalarExpr(enum
   D3DXShader___D3DXCOMPONENT_TYPE,unsigned int,double,struct D3DXShader__D3DXTOKEN * __ptr64)
   __ptr64 */

CNode * __thiscall
D3DXShader__CParse__ScalarExpr
          (CParse *self,_D3DXCOMPONENT_TYPE param_1,uint param_2,double param_3,D3DXTOKEN *param_4)

{
  undefined8 uVar1;
  CNodeExpression *this_00;
  CNode *pCVar2;
  uchar *puVar3;
  int iVar4;
  CNode *in_R9;
  CNode *in_stack_ffffffffffffffb8;
  
  iVar4 = 2;
  if ((int)param_1 < 7) {
    if (param_1 != 6) {
      if (param_1 == 0) {
        iVar4 = 0;
      }
      else if (((param_1 == 1) || (param_1 == 2)) || ((param_1 == 3 || (param_1 == 4)))) {
        iVar4 = 1;
      }
    }
  }
  else if (((param_1 != 7) && (param_1 != 8)) &&
          ((param_1 == 9 || (((param_1 == 10 || (param_1 == 0xb)) || (param_1 == 0xc)))))) {
    iVar4 = 3;
  }
  pCVar2 = (CNode *)0x80;
  this_00 = (CNodeExpression *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x80,0x10);
  if (this_00 == (CNodeExpression *)0x0) {
    return (CNode *)0x0;
  }
  pCVar2 = (CNode *)CNodeExpression__CNodeExpression
                              (this_00,pCVar2,0,in_R9,in_stack_ffffffffffffffb8,1,param_4);
  if (pCVar2 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  puVar3 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
  if (puVar3 != (uchar *)0x0) {
    puVar3[0x10] = '\0';
    puVar3[0x11] = '\0';
    puVar3[0x12] = '\0';
    puVar3[0x13] = '\0';
    puVar3[0x14] = '\0';
    puVar3[0x15] = '\0';
    puVar3[0x16] = '\0';
    puVar3[0x17] = '\0';
    puVar3[0x18] = '\0';
    puVar3[0x19] = '\0';
    puVar3[0x1a] = '\0';
    puVar3[0x1b] = '\0';
    puVar3[0x1c] = '\0';
    puVar3[0x1d] = '\0';
    puVar3[0x1e] = '\0';
    puVar3[0x1f] = '\0';
    puVar3[0x20] = '\0';
    puVar3[0x21] = '\0';
    puVar3[0x22] = '\0';
    puVar3[0x23] = '\0';
    *(undefined ***)puVar3 = &CNodeType___vftable_;
    puVar3[8] = '\t';
    puVar3[9] = '\0';
    puVar3[10] = '\0';
    puVar3[0xb] = '\0';
    *(_D3DXCOMPONENT_TYPE *)(puVar3 + 0x24) = param_1;
    puVar3[0x28] = '\x01';
    puVar3[0x29] = '\0';
    puVar3[0x2a] = '\0';
    puVar3[0x2b] = '\0';
    puVar3[0x2c] = '\x01';
    puVar3[0x2d] = '\0';
    puVar3[0x2e] = '\0';
    puVar3[0x2f] = '\0';
    puVar3[0x30] = '\0';
    puVar3[0x31] = '\x02';
    puVar3[0x32] = '\0';
    puVar3[0x33] = '\0';
  }
  *(uchar **)pCVar2[2].pad_0x0 = puVar3;
  if (puVar3 == (uchar *)0x0) {
    return (CNode *)0x0;
  }
  puVar3 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x68,0x10);
  if (iVar4 == 3) {
    if (puVar3 == (uchar *)0x0) {
LAB_1800e8bd1:
      puVar3 = (uchar *)0x0;
      goto LAB_1800e8bd3;
    }
    *(double *)(puVar3 + 0x28) = param_3;
  }
  else {
    if (puVar3 == (uchar *)0x0) goto LAB_1800e8bd1;
    *(uint *)(puVar3 + 0x28) = param_2;
  }
  puVar3[0x10] = '\0';
  puVar3[0x11] = '\0';
  puVar3[0x12] = '\0';
  puVar3[0x13] = '\0';
  puVar3[0x14] = '\0';
  puVar3[0x15] = '\0';
  puVar3[0x16] = '\0';
  puVar3[0x17] = '\0';
  puVar3[8] = '\x0e';
  puVar3[9] = '\0';
  puVar3[10] = '\0';
  puVar3[0xb] = '\0';
  puVar3[0x18] = '\0';
  puVar3[0x19] = '\0';
  puVar3[0x1a] = '\0';
  puVar3[0x1b] = '\0';
  puVar3[0x1c] = '\0';
  puVar3[0x1d] = '\0';
  puVar3[0x1e] = '\0';
  puVar3[0x1f] = '\0';
  *(undefined ***)puVar3 = &CNodeValue___vftable_;
  *(int *)(puVar3 + 0x20) = iVar4;
  uVar1 = *(undefined8 *)(param_4 + 8);
  *(undefined8 *)(puVar3 + 0x38) = *(undefined8 *)param_4;
  *(undefined8 *)(puVar3 + 0x40) = uVar1;
  uVar1 = *(undefined8 *)(param_4 + 0x18);
  *(undefined8 *)(puVar3 + 0x48) = *(undefined8 *)(param_4 + 0x10);
  *(undefined8 *)(puVar3 + 0x50) = uVar1;
  uVar1 = *(undefined8 *)(param_4 + 0x28);
  *(undefined8 *)(puVar3 + 0x58) = *(undefined8 *)(param_4 + 0x20);
  *(undefined8 *)(puVar3 + 0x60) = uVar1;
LAB_1800e8bd3:
  pCVar2[3].field_0x8 = puVar3;
  if ((puVar3 == (uchar *)0x0) ||
     (puVar3 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10), puVar3 == (uchar *)0x0)) {
    return (CNode *)0x0;
  }
  uVar1 = pCVar2[3].field_0x8;
  puVar3[0x18] = '\0';
  puVar3[0x19] = '\0';
  puVar3[0x1a] = '\0';
  puVar3[0x1b] = '\0';
  puVar3[0x1c] = '\0';
  puVar3[0x1d] = '\0';
  puVar3[0x1e] = '\0';
  puVar3[0x1f] = '\0';
  *(undefined8 *)(puVar3 + 0x10) = uVar1;
  *(char **)(puVar3 + 0x20) = "Value";
  *(undefined ***)puVar3 = &CNodeList___vftable_;
  puVar3[8] = '\x01';
  puVar3[9] = '\0';
  puVar3[10] = '\0';
  puVar3[0xb] = '\0';
  pCVar2[3].field_0x8 = puVar3;
  ComputeExprSize(self,pCVar2);
  return pCVar2;
}

// ==========================================================================
// D3DXShader__CParse__ScoreCast
// Address: 1800e8c60   Size: 392 bytes
// Mangled: ?ScoreCast@CParse@D3DXShader@@IEAAIPEAVCNode@2@0@Z
// ==========================================================================
/* protected: unsigned int __cdecl D3DXShader__CParse__ScoreCast(class D3DXShader__CNode *
   __ptr64,class D3DXShader__CNode * __ptr64) __ptr64 */

uint __thiscall D3DXShader__CParse__ScoreCast(CParse *self,CNode *param_1,CNode *param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  int iVar8;
  CParse *this_00;
  uint uVar9;
  int iVar10;
  _D3DXCOMPONENT_TYPE local_res20 [2];
  CNodeType local_b0;
  CNodeType local_78;
  
  uVar3 = D3DXShader__CParse__TypeSize(self,param_1);
  uVar4 = D3DXShader__CParse__TypeSize(self,param_2);
  iVar5 = IsTypeEqual(self,param_1,param_2);
  if (iVar5 == 0) {
    GhidraSub((void *)&(local_b0.field_0x20), 0, 4) = 0;
    GhidraSub((void *)&(local_b0.field_0x8), 0, 4) = 9;
    GhidraSub((void *)&(local_b0), 36, 8) = 9;
    local_b0.vftable = (CNodeType_vtbl *)&CNodeType___vftable_;
    bVar1 = false;
    GhidraSub((void *)&(local_78.field_0x8), 0, 4) = 9;
    iVar10 = 0;
    local_78.vftable = (CNodeType_vtbl *)&CNodeType___vftable_;
    uVar9 = 0;
    GhidraSub((void *)&(local_78), 36, 8) = 9;
    GhidraSub((void *)&(local_b0), 44, 8) = 0;
    GhidraSub((void *)&(local_78.field_0x20), 0, 4) = 0;
    GhidraSub((void *)&(local_78), 44, 8) = 0;
    local_res20[0] = 0;
    local_b0.field_0x10 = 0;
    local_b0.field_0x18 = 0;
    local_78.field_0x10 = 0;
    local_78.field_0x18 = 0;
    iVar5 = 0;
    bVar2 = false;
    if (uVar3 != 0) {
      while (bVar1 = bVar2, iVar10 = iVar5, uVar9 < uVar4) {
        lVar6 = GetSubType(self,param_1,uVar9,&local_b0);
        if (((lVar6 < 0) ||
            (this_00 = self, lVar6 = GetSubType(self,param_2,uVar9,&local_78), lVar6 < 0)) ||
           (lVar6 = GetComponentType(this_00,(CNode *)&local_b0,(CNode *)&local_78,local_res20),
           lVar6 < 0)) {
          bVar1 = true;
          iVar10 = 1;
          break;
        }
        iVar5 = IsCast(this_00,GhidraSub((void *)&(local_b0.field_0x20), 4, 4),local_res20[0]);
        iVar8 = 1;
        if (iVar5 != 0) {
          bVar1 = true;
        }
        iVar5 = IsCast((CParse *)&DAT_00000001,local_res20[0],GhidraSub((void *)&(local_78.field_0x20), 4, 4));
        if (iVar5 != 0) {
          iVar10 = iVar8;
        }
        if (((bVar1) && (iVar10 != 0)) ||
           (uVar9 = uVar9 + iVar8, iVar5 = iVar10, bVar2 = bVar1, uVar3 <= uVar9)) break;
      }
    }
    uVar7 = -(uint)(uVar4 < uVar3) & 4;
    uVar9 = uVar7 + 0x200;
    if (!bVar1) {
      uVar9 = uVar7;
    }
    uVar7 = uVar9 + 0x10000;
    if (iVar10 == 0) {
      uVar7 = uVar9;
    }
    uVar9 = uVar7 + 0x800000;
    if (uVar4 <= uVar3) {
      uVar9 = uVar7;
    }
  }
  else {
    uVar9 = 0;
  }
  return uVar9;
}

// ==========================================================================
// D3DXShader__CParse__ScoreFunctionCall
// Address: 1800e8df0   Size: 498 bytes
// Mangled: ?ScoreFunctionCall@CParse@D3DXShader@@IEAAIPEAVCNodeFunction@2@PEAVCNode@2@1K@Z
// ==========================================================================
/* protected: unsigned int __cdecl D3DXShader__CParse__ScoreFunctionCall(class
   D3DXShader__CNodeFunction * __ptr64,class D3DXShader__CNode * __ptr64,class D3DXShader__CNode *
   __ptr64,unsigned long) __ptr64 */

uint __thiscall
D3DXShader__CParse__ScoreFunctionCall
          (CParse *self,CNodeFunction *param_1,CNode *param_2,CNode *param_3,ulong param_4)

{
  longlong *plVar1;
  char cVar2;
  char cVar3;
  longlong lVar4;
  CNode *pCVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  char *pcVar10;
  uint uVar11;
  CNode *pCVar12;
  longlong lVar13;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong uStack_20;
  
  uVar11 = 0;
  if ((param_2 == (CNode *)0x0) || (param_1->field_0x30 == 0)) {
    uVar11 = 0;
    if ((param_2 == (CNode *)0x0) != (param_1->field_0x30 == 0)) {
      uVar11 = 2;
    }
  }
  else {
    lVar13 = *(longlong *)(param_1->field_0x30 + 0x28);
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    uVar9 = D3DXGetTargetDescByName(lVar13,0,&local_38);
    if (((int)uVar9 < 0) ||
       (uVar9 = D3DXGetTargetDescByName(param_2[2].field_0x8,0,&local_28), (int)uVar9 < 0)) {
      pcVar10 = (char *)param_2[2].field_0x8;
      lVar13 = lVar13 - (longlong)pcVar10;
      do {
        cVar2 = *pcVar10;
        cVar3 = pcVar10[lVar13];
        if (cVar2 != cVar3) break;
        pcVar10 = pcVar10 + 1;
      } while (cVar3 != '\0');
      if (cVar2 != cVar3) {
        return 0xffffffff;
      }
    }
    else if ((uint)uStack_30 != (uint)uStack_20) {
      if ((((uint)uStack_20 ^ (uint)uStack_30) & 0xffff0000) != 0) {
        return 0xffffffff;
      }
      if (((short)uStack_30 != 0) && ((short)uStack_20 != 0)) {
        return 0xffffffff;
      }
      uVar11 = 2 - ((uStack_20 & 0xffff) != 0);
    }
  }
  lVar13 = param_1->field_0x40;
  do {
    while( true ) {
      do {
        if (lVar13 == 0) {
          if (param_3 != (CNode *)0x0) {
            uVar11 = 0xffffffff;
          }
          return uVar11;
        }
        plVar1 = (longlong *)(lVar13 + 0x10);
        bVar6 = false;
        lVar13 = *(longlong *)(lVar13 + 0x18);
        if ((lVar13 != 0) && (*(int *)(*(longlong *)(lVar13 + 0x10) + 8) == 0xc)) {
          lVar13 = *(longlong *)(lVar13 + 0x18);
          bVar6 = true;
        }
      } while (((param_4 & 0x10) != 0) &&
              ((*(byte *)(*(longlong *)(*plVar1 + 0x30) + 0x2c) & 0x40) == 0));
      if (param_3 != (CNode *)0x0) break;
      if (!bVar6) {
        return 0xffffffff;
      }
    }
    lVar4 = *(longlong *)(*plVar1 + 0x30);
    pCVar5 = *(CNode **)(lVar4 + 0x30);
    pCVar12 = (CNode *)0x0;
    if (*(longlong *)param_3[1].pad_0x0 != 0) {
      pCVar12 = *(CNode **)(*(longlong *)param_3[1].pad_0x0 + 0x20);
    }
    if ((*(byte *)(lVar4 + 0x2c) & 0x10) != 0) {
      iVar7 = IsSupportedCast(self,pCVar5,pCVar12,0);
      if (iVar7 == 0) {
        return 0xffffffff;
      }
      uVar8 = ScoreCast(self,pCVar5,pCVar12);
      uVar11 = uVar11 + uVar8;
    }
    if ((*(byte *)(lVar4 + 0x2c) & 0x20) != 0) {
      iVar7 = IsConst(self,pCVar12);
      if (iVar7 != 0) {
        return 0xffffffff;
      }
      iVar7 = IsSupportedCast(self,pCVar12,pCVar5,0);
      if (iVar7 == 0) {
        return 0xffffffff;
      }
      uVar8 = ScoreCast(self,pCVar12,pCVar5);
      uVar11 = uVar11 + uVar8;
    }
    param_3 = (CNode *)param_3[1].field_0x8;
  } while( true );
}

// ==========================================================================
// D3DXShader__CParse__ScoreFunctionDecl
// Address: 1800e8fec   Size: 308 bytes
// Mangled: ?ScoreFunctionDecl@CParse@D3DXShader@@IEAAIPEAVCNodeFunction@2@PEAVCNode@2@1K@Z
// ==========================================================================
/* protected: unsigned int __cdecl D3DXShader__CParse__ScoreFunctionDecl(class
   D3DXShader__CNodeFunction * __ptr64,class D3DXShader__CNode * __ptr64,class D3DXShader__CNode *
   __ptr64,unsigned long) __ptr64 */

uint __thiscall
D3DXShader__CParse__ScoreFunctionDecl
          (CParse *self,CNodeFunction *param_1,CNode *param_2,CNode *param_3,ulong param_4)

{
  char cVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  char *pcVar8;
  longlong lVar9;
  bool bVar10;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if ((param_2 == (CNode *)0x0) == (param_1->field_0x30 == 0)) {
    if (param_2 != (CNode *)0x0) {
      lVar9 = *(longlong *)(param_1->field_0x30 + 0x28);
      local_18 = 0;
      uStack_10 = 0;
      local_28 = 0;
      uStack_20 = 0;
      uVar7 = D3DXGetTargetDescByName(lVar9,0,&local_18);
      if (((int)uVar7 < 0) ||
         (uVar7 = D3DXGetTargetDescByName(param_2[2].field_0x8,0,&local_28), (int)uVar7 < 0)) {
        pcVar8 = (char *)param_2[2].field_0x8;
        lVar9 = lVar9 - (longlong)pcVar8;
        do {
          cVar1 = *pcVar8;
          cVar2 = pcVar8[lVar9];
          if (cVar1 != cVar2) break;
          pcVar8 = pcVar8 + 1;
        } while (cVar2 != '\0');
        bVar10 = cVar1 == cVar2;
      }
      else {
        bVar10 = (int)uStack_10 == (int)uStack_20;
      }
      if (!bVar10) goto LAB_1800e90d1;
    }
    lVar9 = param_1->field_0x40;
LAB_1800e909a:
    if (lVar9 != 0) {
      if (param_3 == (CNode *)0x0) goto LAB_1800e90d1;
      lVar3 = *(longlong *)(*(longlong *)(lVar9 + 0x10) + 0x30);
      lVar4 = *(longlong *)(*(longlong *)param_3[1].pad_0x0 + 0x30);
      if ((*(int *)(lVar3 + 0x2c) != *(int *)(lVar4 + 0x2c)) ||
         (iVar5 = IsTypeEqual(self,*(CNode **)(lVar3 + 0x30),*(CNode **)(lVar4 + 0x30)), iVar5 == 0)
         ) goto LAB_1800e90d1;
      do {
        lVar9 = *(longlong *)(lVar9 + 0x18);
        if (lVar9 == 0) break;
      } while (*(int *)(*(longlong *)(lVar9 + 0x10) + 8) != 6);
      do {
        param_3 = (CNode *)param_3[1].field_0x8;
        if (param_3 == (CNode *)0x0) break;
      } while (*(int *)(*(longlong *)param_3[1].pad_0x0 + 8) != 6);
      goto LAB_1800e909a;
    }
    uVar6 = -(uint)(param_3 != (CNode *)0x0);
  }
  else {
LAB_1800e90d1:
    uVar6 = 0xffffffff;
  }
  return uVar6;
}

// ==========================================================================
// D3DXShader__CParse__StateblockExpr
// Address: 1800e9128   Size: 428 bytes
// Mangled: ?StateblockExpr@CParse@D3DXShader@@IEAAPEAVCNode@2@PEAV32@@Z
// ==========================================================================
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__StateblockExpr(class
   D3DXShader__CNode * __ptr64) __ptr64 */

CNode * __thiscall D3DXShader__CParse__StateblockExpr(CParse *self,CNode *param_1)

{
  undefined8 uVar1;
  CNodeExpression *this_00;
  uchar *puVar2;
  CNode *pCVar3;
  CNode *pCVar4;
  int iVar5;
  CNode *in_R9;
  CNode *in_stack_ffffffffffffffd8;
  
  pCVar4 = (CNode *)0x80;
  this_00 = (CNodeExpression *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x80,0x10);
  if (this_00 != (CNodeExpression *)0x0) {
    iVar5 = 0;
    pCVar4 = (CNode *)CNodeExpression__CNodeExpression
                                (this_00,pCVar4,0,in_R9,in_stack_ffffffffffffffd8,1,
                                 (D3DXTOKEN *)&self->field_0x40);
    if (pCVar4 != (CNode *)0x0) {
      puVar2 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,iVar5 + 0x38,iVar5 + 0x10);
      if (puVar2 != (uchar *)0x0) {
        puVar2[0x10] = '\0';
        puVar2[0x11] = '\0';
        puVar2[0x12] = '\0';
        puVar2[0x13] = '\0';
        puVar2[0x14] = '\0';
        puVar2[0x15] = '\0';
        puVar2[0x16] = '\0';
        puVar2[0x17] = '\0';
        puVar2[0x18] = '\0';
        puVar2[0x19] = '\0';
        puVar2[0x1a] = '\0';
        puVar2[0x1b] = '\0';
        puVar2[0x1c] = '\0';
        puVar2[0x1d] = '\0';
        puVar2[0x1e] = '\0';
        puVar2[0x1f] = '\0';
        *(undefined ***)puVar2 = &CNodeType___vftable_;
        puVar2[8] = '\t';
        puVar2[9] = '\0';
        puVar2[10] = '\0';
        puVar2[0xb] = '\0';
        puVar2[0x20] = '\x03';
        puVar2[0x21] = '\0';
        puVar2[0x22] = '\0';
        puVar2[0x23] = '\0';
        puVar2[0x24] = '\x1d';
        puVar2[0x25] = '\0';
        puVar2[0x26] = '\0';
        puVar2[0x27] = '\0';
        puVar2[0x28] = '\x01';
        puVar2[0x29] = '\0';
        puVar2[0x2a] = '\0';
        puVar2[0x2b] = '\0';
        puVar2[0x2c] = '\x01';
        puVar2[0x2d] = '\0';
        puVar2[0x2e] = '\0';
        puVar2[0x2f] = '\0';
        puVar2[0x30] = '\0';
        puVar2[0x31] = '\x02';
        puVar2[0x32] = '\0';
        puVar2[0x33] = '\0';
      }
      *(uchar **)pCVar4[2].pad_0x0 = puVar2;
      if ((puVar2 != (uchar *)0x0) &&
         (puVar2 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x68,0x10), puVar2 != (uchar *)0x0)) {
        puVar2[0x10] = '\0';
        puVar2[0x11] = '\0';
        puVar2[0x12] = '\0';
        puVar2[0x13] = '\0';
        puVar2[0x14] = '\0';
        puVar2[0x15] = '\0';
        puVar2[0x16] = '\0';
        puVar2[0x17] = '\0';
        puVar2[0x18] = '\0';
        puVar2[0x19] = '\0';
        puVar2[0x1a] = '\0';
        puVar2[0x1b] = '\0';
        puVar2[0x1c] = '\0';
        puVar2[0x1d] = '\0';
        puVar2[0x1e] = '\0';
        puVar2[0x1f] = '\0';
        puVar2[0x28] = '\0';
        puVar2[0x29] = '\0';
        puVar2[0x2a] = '\0';
        puVar2[0x2b] = '\0';
        puVar2[0x2c] = '\0';
        puVar2[0x2d] = '\0';
        puVar2[0x2e] = '\0';
        puVar2[0x2f] = '\0';
        puVar2[8] = '\x0e';
        puVar2[9] = '\0';
        puVar2[10] = '\0';
        puVar2[0xb] = '\0';
        *(undefined ***)puVar2 = &CNodeValue___vftable_;
        puVar2[0x20] = '\x04';
        puVar2[0x21] = '\0';
        puVar2[0x22] = '\0';
        puVar2[0x23] = '\0';
        uVar1 = self->field_0x48;
        *(undefined8 *)(puVar2 + 0x38) = self->field_0x40;
        *(undefined8 *)(puVar2 + 0x40) = uVar1;
        uVar1 = self->field_0x58;
        *(undefined8 *)(puVar2 + 0x48) = self->field_0x50;
        *(undefined8 *)(puVar2 + 0x50) = uVar1;
        uVar1 = self->field_0x68;
        *(undefined8 *)(puVar2 + 0x58) = self->field_0x60;
        *(undefined8 *)(puVar2 + 0x60) = uVar1;
        pCVar4[3].field_0x8 = puVar2;
        if (param_1 != (CNode *)0x0) {
          pCVar3 = CNode__Copy(param_1);
          *(CNode **)(puVar2 + 0x28) = pCVar3;
          if (pCVar3 == (CNode *)0x0) {
            return (CNode *)0x0;
          }
        }
        puVar2 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
        if (puVar2 != (uchar *)0x0) {
          uVar1 = pCVar4[3].field_0x8;
          puVar2[0x18] = '\0';
          puVar2[0x19] = '\0';
          puVar2[0x1a] = '\0';
          puVar2[0x1b] = '\0';
          puVar2[0x1c] = '\0';
          puVar2[0x1d] = '\0';
          puVar2[0x1e] = '\0';
          puVar2[0x1f] = '\0';
          *(undefined8 *)(puVar2 + 0x10) = uVar1;
          *(char **)(puVar2 + 0x20) = "Value";
          *(undefined ***)puVar2 = &CNodeList___vftable_;
          puVar2[8] = '\x01';
          puVar2[9] = '\0';
          puVar2[10] = '\0';
          puVar2[0xb] = '\0';
          pCVar4[3].field_0x8 = puVar2;
          ComputeExprSize(self,pCVar4);
          return pCVar4;
        }
      }
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader__CParse__Stmt
// Address: 1800e92dc   Size: 208 bytes
// Mangled: ?Stmt@CParse@D3DXShader@@IEAAPEAVCNode@2@PEAV32@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__Stmt(class
   D3DXShader__CNode * __ptr64) __ptr64 */

CNode * __thiscall D3DXShader__CParse__Stmt(CParse *self,CNode *param_1)

{
  uchar *puVar1;
  longlong lVar2;
  CNode *pCVar3;
  
  puVar1 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x48,0x10);
  if (puVar1 != (uchar *)0x0) {
    puVar1[0x10] = '\0';
    puVar1[0x11] = '\0';
    puVar1[0x12] = '\0';
    puVar1[0x13] = '\0';
    puVar1[0x14] = '\0';
    puVar1[0x15] = '\0';
    puVar1[0x16] = '\0';
    puVar1[0x17] = '\0';
    puVar1[0x18] = '\0';
    puVar1[0x19] = '\0';
    puVar1[0x1a] = '\0';
    puVar1[0x1b] = '\0';
    puVar1[0x1c] = '\0';
    puVar1[0x1d] = '\0';
    puVar1[0x1e] = '\0';
    puVar1[0x1f] = '\0';
    puVar1[0x20] = '\0';
    puVar1[0x21] = '\0';
    puVar1[0x22] = '\0';
    puVar1[0x23] = '\0';
    puVar1[0x28] = '\0';
    puVar1[0x29] = '\0';
    puVar1[0x2a] = '\0';
    puVar1[0x2b] = '\0';
    puVar1[0x2c] = '\0';
    puVar1[0x2d] = '\0';
    puVar1[0x2e] = '\0';
    puVar1[0x2f] = '\0';
    puVar1[0x30] = '\0';
    puVar1[0x31] = '\0';
    puVar1[0x32] = '\0';
    puVar1[0x33] = '\0';
    puVar1[0x34] = '\0';
    puVar1[0x35] = '\0';
    puVar1[0x36] = '\0';
    puVar1[0x37] = '\0';
    puVar1[0x38] = '\0';
    puVar1[0x39] = '\0';
    puVar1[0x3a] = '\0';
    puVar1[0x3b] = '\0';
    puVar1[0x3c] = '\0';
    puVar1[0x3d] = '\0';
    puVar1[0x3e] = '\0';
    puVar1[0x3f] = '\0';
    puVar1[0x40] = '\0';
    puVar1[0x41] = '\0';
    puVar1[0x42] = '\0';
    puVar1[0x43] = '\0';
    puVar1[0x44] = '\0';
    puVar1[0x45] = '\0';
    puVar1[0x46] = '\0';
    puVar1[0x47] = '\0';
    puVar1[8] = '\f';
    puVar1[9] = '\0';
    puVar1[10] = '\0';
    puVar1[0xb] = '\0';
    *(undefined ***)puVar1 = &CNodeStatement___vftable_;
    puVar1[0x20] = '\0';
    puVar1[0x21] = '\0';
    puVar1[0x22] = '\0';
    puVar1[0x23] = '\0';
    if (param_1 != (CNode *)0x0) {
      lVar2 = (**(code **)(*(longlong *)param_1->pad_0x0 + 8))(param_1);
      *(longlong *)(puVar1 + 0x28) = lVar2;
      if (lVar2 == 0) {
        return (CNode *)0x0;
      }
    }
    pCVar3 = (CNode *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
    if (pCVar3 != (CNode *)0x0) {
      pCVar3[1].field_0x8 = 0;
      *(undefined ***)pCVar3->pad_0x0 = &CNodeList___vftable_;
      *(char **)pCVar3[2].pad_0x0 = "Stmts";
      *(undefined4 *)&pCVar3->field_0x8 = 1;
      *(uchar **)pCVar3[1].pad_0x0 = puVar1;
      return pCVar3;
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader__CParse__StringExpr
// Address: 1800e93b4   Size: 420 bytes
// Mangled: ?StringExpr@CParse@D3DXShader@@IEAAPEAVCNode@2@PEAV32@@Z
// ==========================================================================
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__StringExpr(class
   D3DXShader__CNode * __ptr64) __ptr64 */

CNode * __thiscall D3DXShader__CParse__StringExpr(CParse *self,CNode *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  CNodeExpression *this_00;
  uchar *puVar3;
  longlong lVar4;
  CNode *pCVar5;
  int iVar6;
  CNode *in_R9;
  CNode *in_stack_ffffffffffffffd8;
  
  if (param_1 != (CNode *)0x0) {
    pCVar5 = (CNode *)0x80;
    this_00 = (CNodeExpression *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x80,0x10);
    if (this_00 != (CNodeExpression *)0x0) {
      iVar6 = 0;
      pCVar5 = (CNode *)CNodeExpression__CNodeExpression
                                  (this_00,pCVar5,0,in_R9,in_stack_ffffffffffffffd8,1,
                                   (D3DXTOKEN *)(param_1 + 2));
      if (pCVar5 != (CNode *)0x0) {
        puVar3 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,iVar6 + 0x38,iVar6 + 0x10);
        if (puVar3 != (uchar *)0x0) {
          puVar3[0x10] = '\0';
          puVar3[0x11] = '\0';
          puVar3[0x12] = '\0';
          puVar3[0x13] = '\0';
          puVar3[0x14] = '\0';
          puVar3[0x15] = '\0';
          puVar3[0x16] = '\0';
          puVar3[0x17] = '\0';
          puVar3[0x18] = '\0';
          puVar3[0x19] = '\0';
          puVar3[0x1a] = '\0';
          puVar3[0x1b] = '\0';
          puVar3[0x1c] = '\0';
          puVar3[0x1d] = '\0';
          puVar3[0x1e] = '\0';
          puVar3[0x1f] = '\0';
          *(undefined ***)puVar3 = &CNodeType___vftable_;
          puVar3[8] = '\t';
          puVar3[9] = '\0';
          puVar3[10] = '\0';
          puVar3[0xb] = '\0';
          puVar3[0x20] = '\x03';
          puVar3[0x21] = '\0';
          puVar3[0x22] = '\0';
          puVar3[0x23] = '\0';
          puVar3[0x24] = '\x0e';
          puVar3[0x25] = '\0';
          puVar3[0x26] = '\0';
          puVar3[0x27] = '\0';
          puVar3[0x28] = '\x01';
          puVar3[0x29] = '\0';
          puVar3[0x2a] = '\0';
          puVar3[0x2b] = '\0';
          puVar3[0x2c] = '\x01';
          puVar3[0x2d] = '\0';
          puVar3[0x2e] = '\0';
          puVar3[0x2f] = '\0';
          puVar3[0x30] = '\0';
          puVar3[0x31] = '\x02';
          puVar3[0x32] = '\0';
          puVar3[0x33] = '\0';
        }
        *(uchar **)pCVar5[2].pad_0x0 = puVar3;
        if (puVar3 != (uchar *)0x0) {
          puVar3 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x68,0x10);
          if (puVar3 != (uchar *)0x0) {
            lVar1 = param_1[2].field_0x8;
            lVar4 = -1;
            do {
              lVar4 = lVar4 + 1;
            } while (*(char *)(lVar1 + lVar4) != '\0');
            puVar3[0x10] = '\0';
            puVar3[0x11] = '\0';
            puVar3[0x12] = '\0';
            puVar3[0x13] = '\0';
            puVar3[0x14] = '\0';
            puVar3[0x15] = '\0';
            puVar3[0x16] = '\0';
            puVar3[0x17] = '\0';
            *(undefined ***)puVar3 = &CNodeValue___vftable_;
            puVar3[0x18] = '\0';
            puVar3[0x19] = '\0';
            puVar3[0x1a] = '\0';
            puVar3[0x1b] = '\0';
            puVar3[0x1c] = '\0';
            puVar3[0x1d] = '\0';
            puVar3[0x1e] = '\0';
            puVar3[0x1f] = '\0';
            *(int *)(puVar3 + 0x30) = (int)lVar4 + 1;
            puVar3[8] = '\x0e';
            puVar3[9] = '\0';
            puVar3[10] = '\0';
            puVar3[0xb] = '\0';
            puVar3[0x20] = '\x05';
            puVar3[0x21] = '\0';
            puVar3[0x22] = '\0';
            puVar3[0x23] = '\0';
            *(longlong *)(puVar3 + 0x28) = lVar1;
            uVar2 = param_1[2].field_0x8;
            *(undefined8 *)(puVar3 + 0x38) = *(undefined8 *)param_1[2].pad_0x0;
            *(undefined8 *)(puVar3 + 0x40) = uVar2;
            uVar2 = param_1[3].field_0x8;
            *(undefined8 *)(puVar3 + 0x48) = *(undefined8 *)param_1[3].pad_0x0;
            *(undefined8 *)(puVar3 + 0x50) = uVar2;
            uVar2 = param_1[4].field_0x8;
            *(undefined8 *)(puVar3 + 0x58) = *(undefined8 *)param_1[4].pad_0x0;
            *(undefined8 *)(puVar3 + 0x60) = uVar2;
          }
          pCVar5[3].field_0x8 = puVar3;
          if ((puVar3 != (uchar *)0x0) &&
             (puVar3 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10), puVar3 != (uchar *)0x0))
          {
            uVar2 = pCVar5[3].field_0x8;
            puVar3[0x18] = '\0';
            puVar3[0x19] = '\0';
            puVar3[0x1a] = '\0';
            puVar3[0x1b] = '\0';
            puVar3[0x1c] = '\0';
            puVar3[0x1d] = '\0';
            puVar3[0x1e] = '\0';
            puVar3[0x1f] = '\0';
            *(undefined8 *)(puVar3 + 0x10) = uVar2;
            *(char **)(puVar3 + 0x20) = "Value";
            *(undefined ***)puVar3 = &CNodeList___vftable_;
            puVar3[8] = '\x01';
            puVar3[9] = '\0';
            puVar3[10] = '\0';
            puVar3[0xb] = '\0';
            pCVar5[3].field_0x8 = puVar3;
            ComputeExprSize(self,pCVar5);
            return pCVar5;
          }
        }
      }
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader__CParse__StructDecl
// Address: 1800e9560   Size: 135 bytes
// Mangled: ?StructDecl@CParse@D3DXShader@@IEAAPEAVCNode@2@PEAV32@0@Z
// ==========================================================================
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__StructDecl(class
   D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64) __ptr64 */

CNode * __thiscall D3DXShader__CParse__StructDecl(CParse *self,CNode *param_1,CNode *param_2)

{
  CNode *pCVar1;
  CNode *pCVar2;
  
  pCVar1 = (CNode *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
  pCVar2 = (CNode *)0x0;
  if (pCVar1 != (CNode *)0x0) {
    pCVar1[1].field_0x8 = 0;
    *(undefined4 *)&pCVar1->field_0x8 = 1;
    *(CNode **)pCVar1[1].pad_0x0 = param_2;
    *(undefined ***)pCVar1->pad_0x0 = &CNodeList___vftable_;
    *(char **)pCVar1[2].pad_0x0 = "Ids";
    pCVar2 = TypeDecl(self,param_1,pCVar1);
    *(undefined8 *)pCVar1[1].pad_0x0 = 0;
  }
  return pCVar2;
}

// ==========================================================================
// D3DXShader__CParse__Token
// Address: 1800e95f0   Size: 3330 bytes
// Mangled: ?Token@CParse@D3DXShader@@IEAAHXZ
// ==========================================================================
/* protected: int __cdecl D3DXShader__CParse__Token(void) __ptr64 */

int __thiscall D3DXShader__CParse__Token(CParse *self)

{
  undefined8 *puVar1;
  char cVar2;
  byte *_Str1;
  CParse *this_00;
  long lVar3;
  int iVar4;
  uint uVar5;
  char *_Str2;
  int iVar6;
  
  this_00 = s_pParse;
  puVar1 = &s_pParse->field_0x40;
  while( true ) {
    while( true ) {
      lVar3 = CPreProcessor__GetToken((CPreProcessor *)this_00->field_0x8,(D3DXTOKEN *)puVar1);
      if (lVar3 < 0) {
        *(undefined4 *)&this_00->field_0x70 = 1;
        return -1;
      }
      iVar6 = *(int *)puVar1;
      if (6 < iVar6) break;
      if (iVar6 == 6) {
        return 0x14b;
      }
      if (iVar6 == 0) {
        return 0x151;
      }
      if (iVar6 == 1) {
        cVar2 = *(char *)((longlong)&this_00->field_0x48 + 1);
        if (cVar2 == '\0') {
          return (int)*(char *)&this_00->field_0x48;
        }
        if (*(char *)((longlong)&this_00->field_0x48 + 2) != '\0') {
          return 0x151;
        }
        if (cVar2 != '=') {
          if (*(char *)&this_00->field_0x48 != cVar2) {
            return 0x151;
          }
          cVar2 = *(char *)&this_00->field_0x48;
          if (cVar2 == '&') {
            return 0x140;
          }
          if (cVar2 == '+') {
            return 0x13a;
          }
          if (cVar2 == '-') {
            return 0x13b;
          }
          if (cVar2 == '|') {
            return 0x141;
          }
          return 0x151;
        }
        cVar2 = *(char *)&this_00->field_0x48;
        if (cVar2 == '!') {
          return 0x13f;
        }
        if (cVar2 == '%') {
          return 0x144;
        }
        if (cVar2 == '*') {
          return 0x142;
        }
        if (cVar2 == '+') {
          return 0x145;
        }
        if (cVar2 == '-') {
          return 0x146;
        }
        if (cVar2 == '/') {
          return 0x143;
        }
        if (cVar2 == '<') {
          return 0x13c;
        }
        if (cVar2 == '=') {
          return 0x13e;
        }
        if (cVar2 == '>') {
          return 0x13d;
        }
        return 0x151;
      }
      if (iVar6 == 2) {
        return 0x147;
      }
      if (iVar6 == 3) {
        return 0x148;
      }
      if (iVar6 == 4) {
        return 0x149;
      }
      if (iVar6 == 5) {
        return 0x14a;
      }
    }
    if (iVar6 == 7) {
      return 0x14c;
    }
    if (iVar6 == 8) {
      return 0x14d;
    }
    if (iVar6 == 9) break;
    if (iVar6 == 10) {
      return 0x14e;
    }
    if (iVar6 == 0xd) {
      return -1;
    }
  }
  _Str1 = (byte *)this_00->field_0x48;
  iVar6 = (int)(char)*_Str1;
  if (iVar6 < 0x6e) {
    if (iVar6 == 0x6d) {
      iVar4 = strcmp((char *)_Str1,"matrix");
      if (iVar4 == 0) {
        return 0x117;
      }
      _Str2 = "mutable";
    }
    else if (iVar6 < 0x67) {
      if (iVar6 == 0x66) {
        iVar4 = strcmp((char *)_Str1,"false");
        if (iVar4 == 0) {
          return 0x10e;
        }
        iVar4 = strcmp((char *)_Str1,"float");
        if (iVar4 == 0) {
          return 0x10f;
        }
        iVar4 = strcmp((char *)_Str1,"for");
        if (iVar4 == 0) {
          return 0x110;
        }
        _Str2 = "friend";
      }
      else {
        if (iVar6 == 0x61) {
          iVar4 = strcmp((char *)_Str1,"auto");
          if (iVar4 == 0) {
            return 0x151;
          }
          iVar4 = strcmp((char *)_Str1,"asm_fragment");
          if (iVar4 == 0) {
            return 0x102;
          }
          goto LAB_1800ea1f3;
        }
        if (iVar6 == 0x62) {
          iVar4 = strcmp((char *)_Str1,"bool");
          if (iVar4 == 0) {
            return 0x103;
          }
          _Str2 = "break";
        }
        else if (iVar6 == 99) {
          iVar4 = strcmp((char *)_Str1,"case");
          if (iVar4 == 0) {
            return 0x151;
          }
          iVar4 = strcmp((char *)_Str1,"catch");
          if (iVar4 == 0) {
            return 0x151;
          }
          iVar4 = strcmp((char *)_Str1,"char");
          if (iVar4 == 0) {
            return 0x151;
          }
          iVar4 = strcmp((char *)_Str1,"class");
          if (iVar4 == 0) {
            return 0x151;
          }
          iVar4 = strcmp((char *)_Str1,"column_major");
          if (iVar4 == 0) {
            return 0x104;
          }
          iVar4 = strcmp((char *)_Str1,"compile");
          if (iVar4 == 0) {
            return 0x105;
          }
          iVar4 = strcmp((char *)_Str1,"compile_fragment");
          if (iVar4 == 0) {
            return 0x106;
          }
          iVar4 = strcmp((char *)_Str1,"const");
          if (iVar4 == 0) {
            return 0x107;
          }
          iVar4 = strcmp((char *)_Str1,"const_cast");
          if (iVar4 == 0) {
            return 0x151;
          }
          _Str2 = "continue";
        }
        else {
          if (iVar6 != 100) {
            if (iVar6 == 0x65) {
              iVar4 = strcmp((char *)_Str1,"else");
              if (iVar4 == 0) {
                return 0x10c;
              }
              iVar4 = strcmp((char *)_Str1,"enum");
              if (iVar4 == 0) {
                return 0x151;
              }
              iVar4 = strcmp((char *)_Str1,"explicit");
              if (iVar4 == 0) {
                return 0x151;
              }
              iVar4 = strcmp((char *)_Str1,"extern");
              if (iVar4 == 0) {
                return 0x10d;
              }
            }
            goto LAB_1800ea1f3;
          }
          iVar4 = strcmp((char *)_Str1,"default");
          if (iVar4 == 0) {
            return 0x151;
          }
          iVar4 = strcmp((char *)_Str1,"delete");
          if (iVar4 == 0) {
            return 0x151;
          }
          iVar4 = strcmp((char *)_Str1,"discard");
          if (iVar4 == 0) {
            return 0x109;
          }
          uVar5 = *_Str1 - 100;
          if ((uVar5 == 0) && (uVar5 = _Str1[1] - 0x6f, uVar5 == 0)) {
            uVar5 = (uint)_Str1[2];
          }
          if (uVar5 == 0) {
            return 0x10b;
          }
          iVar4 = strcmp((char *)_Str1,"double");
          if (iVar4 == 0) {
            return 0x10a;
          }
          _Str2 = "dynamic_cast";
        }
      }
    }
    else if (iVar6 == 0x67) {
      _Str2 = "goto";
    }
    else {
      if (iVar6 == 0x68) {
        iVar4 = strcmp((char *)_Str1,"half");
        if (iVar4 == 0) {
          return 0x111;
        }
        goto LAB_1800ea1f3;
      }
      if (iVar6 == 0x69) {
        uVar5 = *_Str1 - 0x69;
        if ((uVar5 == 0) && (uVar5 = _Str1[1] - 0x66, uVar5 == 0)) {
          uVar5 = (uint)_Str1[2];
        }
        if (uVar5 == 0) {
          return 0x112;
        }
        uVar5 = *_Str1 - 0x69;
        if ((uVar5 == 0) && (uVar5 = _Str1[1] - 0x6e, uVar5 == 0)) {
          uVar5 = (uint)_Str1[2];
        }
        if (uVar5 == 0) {
          return 0x113;
        }
        iVar4 = strcmp((char *)_Str1,"inline");
        if (iVar4 == 0) {
          return 0x114;
        }
        iVar4 = strcmp((char *)_Str1,"inout");
        if (iVar4 == 0) {
          return 0x115;
        }
        iVar4 = strcmp((char *)_Str1,"int");
        if (iVar4 == 0) {
          return 0x116;
        }
        goto LAB_1800ea1f3;
      }
      if (iVar6 != 0x6c) goto LAB_1800ea1f3;
      _Str2 = "long";
    }
  }
  else if (iVar6 == 0x6e) {
    iVar4 = strcmp((char *)_Str1,"namespace");
    if (iVar4 == 0) {
      return 0x151;
    }
    _Str2 = "new";
  }
  else if (iVar6 == 0x6f) {
    iVar4 = strcmp((char *)_Str1,"out");
    if (iVar4 == 0) {
      return 0x118;
    }
    _Str2 = "operator";
  }
  else {
    if (iVar6 == 0x70) {
      iVar4 = strcmp((char *)_Str1,"pixelfragment");
      if (iVar4 == 0) {
        return 0x11a;
      }
      iVar4 = strcmp((char *)_Str1,"private");
      if (iVar4 == 0) {
        return 0x151;
      }
      iVar4 = strcmp((char *)_Str1,"protected");
      if (iVar4 == 0) {
        return 0x151;
      }
      iVar4 = strcmp((char *)_Str1,"public");
      if (iVar4 == 0) {
        return 0x151;
      }
      if ((*(int *)&this_00->field_0x78 != 0) &&
         (iVar4 = strcmp((char *)_Str1,"pixelshader"), iVar4 == 0)) {
        return 0x11b;
      }
      goto LAB_1800ea1f3;
    }
    if (iVar6 == 0x72) {
      iVar4 = strcmp((char *)_Str1,"register");
      if (iVar4 == 0) {
        return 0x11c;
      }
      iVar4 = strcmp((char *)_Str1,"reinterpret_cast");
      if (iVar4 == 0) {
        return 0x151;
      }
      iVar4 = strcmp((char *)_Str1,"row_major");
      if (iVar4 == 0) {
        return 0x11e;
      }
      iVar4 = strcmp((char *)_Str1,"return");
      if (iVar4 == 0) {
        return 0x11d;
      }
      goto LAB_1800ea1f3;
    }
    if (iVar6 == 0x73) {
      iVar4 = strcmp((char *)_Str1,"sampler1D");
      if (iVar4 == 0) {
        return 0x120;
      }
      iVar4 = strcmp((char *)_Str1,"sampler2D");
      if (iVar4 == 0) {
        return 0x121;
      }
      iVar4 = strcmp((char *)_Str1,"sampler3D");
      if (iVar4 == 0) {
        return 0x122;
      }
      iVar4 = strcmp((char *)_Str1,"samplerCUBE");
      if (iVar4 == 0) {
        return 0x123;
      }
      iVar4 = strcmp((char *)_Str1,"sampler_state");
      if (iVar4 == 0) {
        return 0x124;
      }
      iVar4 = strcmp((char *)_Str1,"shared");
      if (iVar4 == 0) {
        return 0x125;
      }
      iVar4 = strcmp((char *)_Str1,"short");
      if (iVar4 == 0) {
        return 0x151;
      }
      iVar4 = strcmp((char *)_Str1,"signed");
      if (iVar4 == 0) {
        return 0x151;
      }
      iVar4 = strcmp((char *)_Str1,"sizeof");
      if (iVar4 == 0) {
        return 0x151;
      }
      iVar4 = strcmp((char *)_Str1,"stateblock_state");
      if (iVar4 == 0) {
        return 0x127;
      }
      iVar4 = strcmp((char *)_Str1,"static");
      if (iVar4 == 0) {
        return 0x128;
      }
      iVar4 = strcmp((char *)_Str1,"static_cast");
      if (iVar4 == 0) {
        return 0x151;
      }
      iVar4 = strcmp((char *)_Str1,"string");
      if (iVar4 == 0) {
        return 0x129;
      }
      iVar4 = strcmp((char *)_Str1,"struct");
      if (iVar4 == 0) {
        return 0x12a;
      }
      iVar4 = strcmp((char *)_Str1,"switch");
      if (iVar4 == 0) {
        return 0x151;
      }
      if (*(int *)&this_00->field_0x78 != 0) {
        iVar4 = strcmp((char *)_Str1,"sampler");
        if (iVar4 == 0) {
          return 0x11f;
        }
        iVar4 = strcmp((char *)_Str1,"stateblock");
        if (iVar4 == 0) {
          return 0x126;
        }
      }
      goto LAB_1800ea1f3;
    }
    if (iVar6 == 0x74) {
      iVar4 = strcmp((char *)_Str1,"template");
      if (iVar4 == 0) {
        return 0x151;
      }
      iVar4 = strcmp((char *)_Str1,"texture1D");
      if (iVar4 == 0) {
        return 0x12d;
      }
      iVar4 = strcmp((char *)_Str1,"texture2D");
      if (iVar4 == 0) {
        return 0x12e;
      }
      iVar4 = strcmp((char *)_Str1,"texture3D");
      if (iVar4 == 0) {
        return 0x12f;
      }
      iVar4 = strcmp((char *)_Str1,"textureCUBE");
      if (iVar4 == 0) {
        return 0x130;
      }
      iVar4 = strcmp((char *)_Str1,"self");
      if (iVar4 == 0) {
        return 0x151;
      }
      iVar4 = strcmp((char *)_Str1,"throw");
      if (iVar4 == 0) {
        return 0x151;
      }
      iVar4 = strcmp((char *)_Str1,"true");
      if (iVar4 == 0) {
        return 0x131;
      }
      iVar4 = strcmp((char *)_Str1,"try");
      if (iVar4 == 0) {
        return 0x151;
      }
      iVar4 = strcmp((char *)_Str1,"typedef");
      if (iVar4 == 0) {
        return 0x132;
      }
      iVar4 = strcmp((char *)_Str1,"typename");
      if (iVar4 == 0) {
        return 0x151;
      }
      if ((*(int *)&this_00->field_0x78 != 0) &&
         (iVar4 = strcmp((char *)_Str1,"texture"), iVar4 == 0)) {
        return 300;
      }
      goto LAB_1800ea1f3;
    }
    if (iVar6 != 0x75) {
      if (iVar6 == 0x76) {
        iVar4 = strcmp((char *)_Str1,"vector");
        if (iVar4 == 0) {
          return 0x134;
        }
        iVar4 = strcmp((char *)_Str1,"vertexfragment");
        if (iVar4 == 0) {
          return 0x135;
        }
        iVar4 = strcmp((char *)_Str1,"virtual");
        if (iVar4 == 0) {
          return 0x151;
        }
        iVar4 = strcmp((char *)_Str1,"void");
        if (iVar4 == 0) {
          return 0x137;
        }
        iVar4 = strcmp((char *)_Str1,"volatile");
        if (iVar4 == 0) {
          return 0x138;
        }
        if ((*(int *)&this_00->field_0x78 != 0) &&
           (iVar4 = strcmp((char *)_Str1,"vertexshader"), iVar4 == 0)) {
          return 0x136;
        }
      }
      else if ((iVar6 == 0x77) && (iVar4 = strcmp((char *)_Str1,"while"), iVar4 == 0)) {
        return 0x139;
      }
      goto LAB_1800ea1f3;
    }
    iVar4 = strcmp((char *)_Str1,"uniform");
    if (iVar4 == 0) {
      return 0x133;
    }
    iVar4 = strcmp((char *)_Str1,"union");
    if (iVar4 == 0) {
      return 0x151;
    }
    iVar4 = strcmp((char *)_Str1,"unsigned");
    if (iVar4 == 0) {
      return 0x151;
    }
    _Str2 = "using";
  }
  iVar4 = strcmp((char *)_Str1,_Str2);
  if (iVar4 == 0) {
    return 0x151;
  }
LAB_1800ea1f3:
  iVar6 = _o_tolower(iVar6);
  if (iVar6 == 0x61) {
    iVar6 = _stricmp(this_00->field_0x48,"asm");
    if (iVar6 == 0) {
      return 0x101;
    }
  }
  else if (iVar6 == 100) {
    iVar6 = _stricmp(this_00->field_0x48,"decl");
    if (iVar6 == 0) {
      return 0x108;
    }
  }
  else if (iVar6 == 0x70) {
    iVar6 = _stricmp(this_00->field_0x48,"pass");
    if (iVar6 == 0) {
      return 0x119;
    }
  }
  else if ((iVar6 == 0x74) && (iVar6 = _stricmp(this_00->field_0x48,"technique"), iVar6 == 0)) {
    return 299;
  }
  lVar3 = FindDecl(this_00,0,(D3DXTOKEN *)puVar1,(CNode *)0x0,(CNode *)0x0,
                   (CNodeScope *)this_00->field_0x20,0,(CNode **)0x0,(CNode **)0x0);
  return (lVar3 != 0) + 0x14f;
}

// ==========================================================================
// D3DXShader__CParse__TypeDecl
// Address: 1800ea2fc   Size: 627 bytes
// Mangled: ?TypeDecl@CParse@D3DXShader@@IEAAPEAVCNode@2@PEAV32@0@Z
// ==========================================================================
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__TypeDecl(class
   D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64) __ptr64 */

CNode * __thiscall D3DXShader__CParse__TypeDecl(CParse *self,CNode *param_1,CNode *param_2)

{
  uint *puVar1;
  CAlloc *this_00;
  long lVar2;
  uint uVar3;
  uchar *puVar4;
  CNode *pCVar5;
  CNode *pCVar6;
  CNode *pCVar7;
  int iVar8;
  char *pcVar9;
  longlong *plVar10;
  int iVar11;
  
  if (param_2 != (CNode *)0x0) {
    while( true ) {
      iVar8 = 0;
      plVar10 = (longlong *)((longlong)register0x00000020 + 0x18);
      if (param_2 == (CNode *)0x0) {
        return (CNode *)0x0;
      }
      if (*(longlong *)param_2[1].pad_0x0 == 0) {
        return (CNode *)0x0;
      }
      puVar4 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
      if (puVar4 == (uchar *)0x0) {
        *plVar10 = 0;
        return (CNode *)0x0;
      }
      puVar4[8] = '\x01';
      puVar4[9] = '\0';
      puVar4[10] = '\0';
      puVar4[0xb] = '\0';
      *(undefined ***)puVar4 = &CNodeList___vftable_;
      puVar4[0x10] = '\0';
      puVar4[0x11] = '\0';
      puVar4[0x12] = '\0';
      puVar4[0x13] = '\0';
      puVar4[0x14] = '\0';
      puVar4[0x15] = '\0';
      puVar4[0x16] = '\0';
      puVar4[0x17] = '\0';
      *(char **)(puVar4 + 0x20) = "Stmts";
      this_00 = CNode__s_pAlloc;
      puVar4[0x18] = '\0';
      puVar4[0x19] = '\0';
      puVar4[0x1a] = '\0';
      puVar4[0x1b] = '\0';
      puVar4[0x1c] = '\0';
      puVar4[0x1d] = '\0';
      puVar4[0x1e] = '\0';
      puVar4[0x1f] = '\0';
      *plVar10 = (longlong)puVar4;
      pCVar5 = (CNode *)D3DXCore__CAlloc__Alloc(this_00,0x58,0x10);
      if (pCVar5 == (CNode *)0x0) {
        return (CNode *)0x0;
      }
      *(undefined4 *)&pCVar5[4].field_0x8 = 0xffffffff;
      iVar11 = 1;
      *(undefined8 *)((longlong)&pCVar5[4].field_0x8 + 4) = 0;
      *(undefined4 *)&pCVar5->field_0x8 = 6;
      *(undefined8 *)pCVar5[1].pad_0x0 = 0;
      pCVar5[1].field_0x8 = 0;
      *(undefined ***)pCVar5->pad_0x0 = &CNodeDecl___vftable_;
      *(undefined4 *)pCVar5[2].pad_0x0 = 0;
      pCVar5[2].field_0x8 = 0;
      *(undefined8 *)pCVar5[3].pad_0x0 = 0;
      pCVar5[3].field_0x8 = 0;
      *(undefined8 *)pCVar5[4].pad_0x0 = 0;
      *(CNode **)(*plVar10 + 0x10) = pCVar5;
      register0x00000020 = (BADSPACEBASE *)*plVar10;
      if (param_1 != (CNode *)0x0) {
        pCVar6 = CNode__Copy(param_1);
        *(CNode **)pCVar5[3].pad_0x0 = pCVar6;
        if (pCVar6 == (CNode *)0x0) {
          return (CNode *)0x0;
        }
      }
      for (pCVar6 = *(CNode **)param_2[1].pad_0x0; *(int *)&pCVar6->field_0x8 != 3;
          pCVar6 = *(CNode **)pCVar6[1].pad_0x0) {
        puVar4 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x30,0x10);
        if (puVar4 == (uchar *)0x0) {
          return (CNode *)0x0;
        }
        puVar4[0x10] = '\0';
        puVar4[0x11] = '\0';
        puVar4[0x12] = '\0';
        puVar4[0x13] = '\0';
        puVar4[0x14] = '\0';
        puVar4[0x15] = '\0';
        puVar4[0x16] = '\0';
        puVar4[0x17] = '\0';
        puVar4[0x18] = '\0';
        puVar4[0x19] = '\0';
        puVar4[0x1a] = '\0';
        puVar4[0x1b] = '\0';
        puVar4[0x1c] = '\0';
        puVar4[0x1d] = '\0';
        puVar4[0x1e] = '\0';
        puVar4[0x1f] = '\0';
        puVar4[0x20] = '\0';
        puVar4[0x21] = '\0';
        puVar4[0x22] = '\0';
        puVar4[0x23] = '\0';
        puVar4[0x24] = '\0';
        puVar4[0x25] = '\0';
        puVar4[0x26] = '\0';
        puVar4[0x27] = '\0';
        puVar4[0x28] = '\0';
        puVar4[0x29] = '\0';
        puVar4[0x2a] = '\0';
        puVar4[0x2b] = '\0';
        puVar1 = (uint *)(puVar4 + 0x28);
        *(undefined ***)puVar4 = &CNodeArray___vftable_;
        puVar4[8] = '\b';
        puVar4[9] = '\0';
        puVar4[10] = '\0';
        puVar4[0xb] = '\0';
        *(undefined8 *)(puVar4 + 0x20) = *(undefined8 *)pCVar5[3].pad_0x0;
        *(uchar **)pCVar5[3].pad_0x0 = puVar4;
        if ((CNode *)pCVar6[1].field_0x8 == (CNode *)0x0) {
          uVar3 = 1;
          iVar8 = 0xc00;
          *puVar1 = 1;
        }
        else {
          lVar2 = EvalUint(self,(CNode *)pCVar6[1].field_0x8,puVar1);
          if (lVar2 < 0) {
            iVar8 = 0xbf2;
            *puVar1 = 1;
            uVar3 = 1;
          }
          else {
            uVar3 = *puVar1;
          }
        }
        iVar11 = iVar11 * uVar3;
      }
      pCVar7 = CNode__Copy(pCVar6);
      pCVar5[2].field_0x8 = pCVar7;
      if (pCVar7 == (CNode *)0x0) {
        return (CNode *)0x0;
      }
      if (iVar8 == 0xbf2) break;
      if (iVar8 == 0xc00) {
        pcVar9 = "\'%s\': array dimensions of type must be explicit";
        uVar3 = 0xc00;
        goto LAB_1800ea52e;
      }
      if (0xffff < iVar11 - 1U) {
        pcVar9 = "\'%s\': array dimension must be between 1 and 65536";
        uVar3 = 0xbf3;
        goto LAB_1800ea52e;
      }
      lVar2 = AddDecl(self,pCVar5,1);
      if (lVar2 < 0) {
        return (CNode *)0x0;
      }
      param_2 = (CNode *)param_2[1].field_0x8;
    }
    pcVar9 = "\'%s\': array dimensions must be literal scalar expressions";
    uVar3 = 0xbf2;
LAB_1800ea52e:
    D3DXShader__CParse__Error(self,(D3DXTOKEN *)(pCVar6 + 2),uVar3,pcVar9,pCVar6[2].field_0x8);
  }
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader__CParse__TypeDim
// Address: 1800ea578   Size: 198 bytes
// Mangled: ?TypeDim@CParse@D3DXShader@@IEAAPEAVCNode@2@PEAV32@0@Z
// ==========================================================================
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__TypeDim(class
   D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64) __ptr64 */

CNode * __thiscall D3DXShader__CParse__TypeDim(CParse *self,CNode *param_1,CNode *param_2)

{
  long lVar1;
  uchar *puVar2;
  CNode *pCVar3;
  CNode local_res10;
  uint local_res20 [2];
  
  local_res20[0] = 0;
  GhidraArrFill(local_res10.pad_0x0, (undefined8)param_1, sizeof(local_res10.pad_0x0));
  lVar1 = EvalUint(self,param_2,local_res20);
  if (lVar1 < 0) {
    D3DXShader__CParse__Error(self,(D3DXTOKEN *)0x0,0xbf2,"array dimensions must be literal scalar expressions");
  }
  else {
    puVar2 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x30,0x10);
    if (puVar2 != (uchar *)0x0) {
      puVar2[0x10] = '\0';
      puVar2[0x11] = '\0';
      puVar2[0x12] = '\0';
      puVar2[0x13] = '\0';
      puVar2[0x14] = '\0';
      puVar2[0x15] = '\0';
      puVar2[0x16] = '\0';
      puVar2[0x17] = '\0';
      puVar2[0x18] = '\0';
      puVar2[0x19] = '\0';
      puVar2[0x1a] = '\0';
      puVar2[0x1b] = '\0';
      puVar2[0x1c] = '\0';
      puVar2[0x1d] = '\0';
      puVar2[0x1e] = '\0';
      puVar2[0x1f] = '\0';
      pCVar3 = &local_res10;
      puVar2[0x20] = '\0';
      puVar2[0x21] = '\0';
      puVar2[0x22] = '\0';
      puVar2[0x23] = '\0';
      puVar2[0x24] = '\0';
      puVar2[0x25] = '\0';
      puVar2[0x26] = '\0';
      puVar2[0x27] = '\0';
      *(undefined ***)puVar2 = &CNodeArray___vftable_;
      *(uint *)(puVar2 + 0x28) = local_res20[0];
      puVar2[8] = '\b';
      puVar2[9] = '\0';
      puVar2[10] = '\0';
      puVar2[0xb] = '\0';
      if (param_1 != (CNode *)0x0) {
        do {
          if (*(int *)&param_1->field_0x8 != 8) break;
          pCVar3 = param_1 + 2;
          param_1 = *(CNode **)pCVar3->pad_0x0;
        } while (param_1 != (CNode *)0x0);
      }
      *(CNode **)(puVar2 + 0x20) = param_1;
      *(uchar **)pCVar3->pad_0x0 = puVar2;
      return (CNode *)local_res10.pad_0x0;
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader__CParse__TypeSize
// Address: 1800ea648   Size: 161 bytes
// Mangled: ?TypeSize@CParse@D3DXShader@@IEAAIPEAVCNode@2@@Z
// ==========================================================================
/* protected: unsigned int __cdecl D3DXShader__CParse__TypeSize(class D3DXShader__CNode * __ptr64)
   __ptr64 */

uint __thiscall D3DXShader__CParse__TypeSize(CParse *self,CNode *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  while( true ) {
    if (param_1 == (CNode *)0x0) {
      return uVar3;
    }
    if (*(int *)&param_1->field_0x8 != 1) break;
    uVar2 = D3DXShader__CParse__TypeSize(self,*(CNode **)param_1[1].pad_0x0);
    param_1 = (CNode *)param_1[1].field_0x8;
    uVar3 = uVar3 + uVar2;
  }
  iVar1 = *(int *)&param_1->field_0x8;
  if (iVar1 == 6) {
LAB_1800ea6df:
    uVar2 = D3DXShader__CParse__TypeSize(self,*(CNode **)param_1[3].pad_0x0);
  }
  else {
    if (iVar1 == 8) {
      uVar2 = D3DXShader__CParse__TypeSize(self,*(CNode **)param_1[2].pad_0x0);
    }
    else {
      if (iVar1 != 9) {
        if (iVar1 != 0xb) {
          FatalError(self,(D3DXTOKEN *)0x0,0,"internal error: unknown node");
          return 0;
        }
        goto LAB_1800ea6df;
      }
      uVar2 = *(uint *)((longlong)&param_1[2].field_0x8 + 4);
    }
    uVar2 = uVar2 * *(int *)&param_1[2].field_0x8;
  }
  return uVar2 + uVar3;
}

// ==========================================================================
// D3DXShader__CParse__VariableDecl
// Address: 1800ea6f0   Size: 3048 bytes
// Mangled: ?VariableDecl@CParse@D3DXShader@@IEAAPEAVCNode@2@PEAV32@000@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__VariableDecl(class
   D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64,class D3DXShader__CNode *
   __ptr64,class D3DXShader__CNode * __ptr64) __ptr64 */

CNode * __thiscall
D3DXShader__CParse__VariableDecl
          (CParse *self,CNode *param_1,CNode *param_2,CNode *param_3,CNode *param_4)

{
  longlong lVar1;
  CAlloc *pCVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  CNode *pCVar8;
  CNode *pCVar9;
  CNode *pCVar10;
  CNodeVariable *this_00;
  CNode *pCVar11;
  CNode *pCVar12;
  uchar *puVar13;
  CNode *pCVar14;
  char *pcVar15;
  uint *puVar16;
  uint *puVar17;
  CNode *local_e8;
  CNode *local_e0;
  
  pCVar14 = param_1;
  pCVar8 = GetUsageType(self);
  if (pCVar8 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  if (self->field_0x20 == 0) {
    return (CNode *)0x0;
  }
  if (pCVar14 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  pCVar14 = *(CNode **)pCVar8[3].pad_0x0;
  pCVar9 = (CNode *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
  pCVar2 = CNode__s_pAlloc;
  if (pCVar9 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  *(undefined4 *)&pCVar9->field_0x8 = 1;
  pCVar9[1].pad_0x0[0] = '\0';
  pCVar9[1].pad_0x0[1] = '\0';
  pCVar9[1].pad_0x0[2] = '\0';
  pCVar9[1].pad_0x0[3] = '\0';
  pCVar9[1].pad_0x0[4] = '\0';
  pCVar9[1].pad_0x0[5] = '\0';
  pCVar9[1].pad_0x0[6] = '\0';
  pCVar9[1].pad_0x0[7] = '\0';
  *(undefined ***)pCVar9->pad_0x0 = &CNodeList___vftable_;
  *(char **)pCVar9[2].pad_0x0 = "Stmts";
  pCVar9[1].field_0x8 = 0;
  pCVar10 = (CNode *)D3DXCore__CAlloc__Alloc(pCVar2,0x58,0x10);
  if (pCVar10 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  *(undefined4 *)&pCVar10[4].field_0x8 = 0xffffffff;
  *(undefined8 *)pCVar10[1].pad_0x0 = 0;
  pCVar10[1].field_0x8 = 0;
  *(undefined4 *)&pCVar10->field_0x8 = 6;
  pCVar10[2].field_0x8 = 0;
  *(undefined8 *)pCVar10[3].pad_0x0 = 0;
  pCVar10[3].field_0x8 = 0;
  *(undefined8 *)pCVar10[4].pad_0x0 = 0;
  *(undefined8 *)((longlong)&pCVar10[4].field_0x8 + 4) = 0;
  pCVar2 = CNode__s_pAlloc;
  *(undefined ***)pCVar10->pad_0x0 = &CNodeDecl___vftable_;
  *(undefined4 *)pCVar10[2].pad_0x0 = 1;
  *(CNode **)pCVar9[1].pad_0x0 = pCVar10;
  this_00 = (CNodeVariable *)D3DXCore__CAlloc__Alloc(pCVar2,0x70,0x10);
  if (this_00 == (CNodeVariable *)0x0) {
    return (CNode *)0x0;
  }
  pCVar11 = (CNode *)CNodeVariable__CNodeVariable(this_00);
  if (pCVar11 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  *(CNode **)pCVar10[3].pad_0x0 = pCVar11;
  if (param_3 != (CNode *)0x0) {
    pCVar12 = CNode__Copy(param_3);
    pCVar10[3].field_0x8 = pCVar12;
    if (pCVar12 == (CNode *)0x0) {
      return (CNode *)0x0;
    }
  }
  if (param_2 != (CNode *)0x0) {
    pCVar12 = CNode__Copy(param_2);
    *(CNode **)pCVar11[5].pad_0x0 = pCVar12;
    if (pCVar12 == (CNode *)0x0) {
      return (CNode *)0x0;
    }
    for (; param_2 != (CNode *)0x0; param_2 = (CNode *)param_2[1].field_0x8) {
      pCVar12 = *(CNode **)param_2[1].pad_0x0;
      if ((pCVar12 != (CNode *)0x0) && (*(int *)&pCVar12->field_0x8 == 3)) {
        pCVar12 = CNode__Copy(pCVar12);
        pCVar11[4].field_0x8 = pCVar12;
        if (pCVar12 == (CNode *)0x0) {
          return (CNode *)0x0;
        }
      }
    }
  }
  if ((param_4 != (CNode *)0x0) && (*(int *)&param_4->field_0x8 != 0xd)) {
    pCVar12 = InitExpr(self,param_1,param_4);
    pCVar11[3].field_0x8 = pCVar12;
  }
  GhidraSub((void *)&(local_e8), 0, 4) = 1;
  iVar7 = 0;
  puVar16 = (uint *)0x0;
  local_e0 = param_1;
  if (pCVar14 != (CNode *)0x0) {
    pCVar12 = CNode__Copy(pCVar14);
    *(CNode **)pCVar11[3].pad_0x0 = pCVar12;
    if (pCVar12 == (CNode *)0x0) {
      return (CNode *)0x0;
    }
  }
  for (; *(int *)&local_e0->field_0x8 != 3; local_e0 = *(CNode **)local_e0[1].pad_0x0) {
    puVar13 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x30,0x10);
    if (puVar13 == (uchar *)0x0) {
      return (CNode *)0x0;
    }
    puVar13[0x10] = '\0';
    puVar13[0x11] = '\0';
    puVar13[0x12] = '\0';
    puVar13[0x13] = '\0';
    puVar13[0x14] = '\0';
    puVar13[0x15] = '\0';
    puVar13[0x16] = '\0';
    puVar13[0x17] = '\0';
    puVar13[0x18] = '\0';
    puVar13[0x19] = '\0';
    puVar13[0x1a] = '\0';
    puVar13[0x1b] = '\0';
    puVar13[0x1c] = '\0';
    puVar13[0x1d] = '\0';
    puVar13[0x1e] = '\0';
    puVar13[0x1f] = '\0';
    puVar13[0x20] = '\0';
    puVar13[0x21] = '\0';
    puVar13[0x22] = '\0';
    puVar13[0x23] = '\0';
    puVar13[0x24] = '\0';
    puVar13[0x25] = '\0';
    puVar13[0x26] = '\0';
    puVar13[0x27] = '\0';
    puVar13[0x28] = '\0';
    puVar13[0x29] = '\0';
    puVar13[0x2a] = '\0';
    puVar13[0x2b] = '\0';
    puVar13[8] = '\b';
    puVar13[9] = '\0';
    puVar13[10] = '\0';
    puVar13[0xb] = '\0';
    *(undefined ***)puVar13 = &CNodeArray___vftable_;
    if (puVar16 != (uint *)0x0) {
      iVar7 = 0xc01;
    }
    *(undefined8 *)(puVar13 + 0x20) = *(undefined8 *)pCVar11[3].pad_0x0;
    puVar17 = (uint *)(puVar13 + 0x28);
    if ((CNode *)local_e0[1].field_0x8 == (CNode *)0x0) {
      uVar4 = 1;
      *puVar17 = 1;
    }
    else {
      lVar3 = EvalUint(self,(CNode *)local_e0[1].field_0x8,puVar17);
      if (lVar3 < 0) {
        iVar7 = 0xbf2;
        *puVar17 = 1;
        uVar4 = 1;
        puVar17 = puVar16;
      }
      else {
        uVar4 = *puVar17;
        puVar17 = puVar16;
      }
    }
    GhidraSub((void *)&(local_e8), 0, 4) = (int)local_e8 * uVar4;
    *(uchar **)pCVar11[3].pad_0x0 = puVar13;
    puVar16 = puVar17;
  }
  pCVar12 = CNode__Copy(local_e0);
  pCVar10[2].field_0x8 = pCVar12;
  if (pCVar12 == (CNode *)0x0) {
    return (CNode *)0x0;
  }
  pCVar12 = local_e0 + 2;
  uVar4 = *(uint *)(self->field_0x20 + 0x20);
  if (iVar7 == 0xbf2) {
    pcVar15 = "\'%s\': array dimensions must be literal scalar expressions";
    uVar4 = 0xbf2;
    goto LAB_1800eb2a2;
  }
  if (iVar7 == 0xc01) {
    pcVar15 = "\'%s\': secondary array dimensions must be explicit";
    uVar4 = 0xc01;
    goto LAB_1800eb2a2;
  }
  if (puVar16 == (uint *)0x0) {
LAB_1800eab43:
    if ((int)local_e8 - 1U < 0x10000) {
      uVar5 = D3DXShader__CParse__TypeSize(self,*(CNode **)pCVar11[3].pad_0x0);
      *(uint *)(pCVar11[2].pad_0x0 + 4) = uVar5;
      *(undefined4 *)&pCVar11[2].field_0x8 = *(undefined4 *)(self->field_0x20 + 0x20);
      if (*(int *)(self->field_0x20 + 0x20) == 1) {
        *(undefined4 *)pCVar11[2].pad_0x0 = 0xffffffff;
      }
      else {
        *(undefined4 *)pCVar11[2].pad_0x0 = *(undefined4 *)&self->field_0x88;
        *(uint *)&self->field_0x88 = *(int *)&self->field_0x88 + uVar5;
      }
      uVar5 = *(uint *)pCVar8[2].pad_0x0;
      if (pCVar8[2].field_0x8 != 0) {
        D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar12,0xbdf,"\'%s\': %s cannot be target specific");
      }
      if ((uVar5 >> 8 & 1) != 0) {
        D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar12,0xbef,"\'%s\': %s cannot be declared \'inline\'");
      }
      if (uVar4 == 1) {
        iVar7 = IsConst(self,*(CNode **)pCVar11[3].pad_0x0);
        if (iVar7 != 0) {
          D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar12,0xbdb,"\'%s\': %s cannot be declared \'const\'");
          goto LAB_1800eac3e;
        }
LAB_1800ead54:
        if (((uVar5 & 2) != 0) && (1 < uVar4 - 3)) {
          D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar12,0xbbf,"\'%s\': %s cannot be declared \'static\'");
          uVar5 = uVar5 & 0xfffffffd;
        }
        if (((uVar5 & 0x40) != 0) && (uVar4 != 2)) {
          D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar12,0xbe7,"\'%s\': %s cannot be declared \'uniform\'");
          uVar5 = uVar5 & 0xffffffbf;
        }
        if (((byte)uVar5 & 0x60) == 0x60) {
          D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar12,0xbf6,"\'%s\': %s cannot be declared \'uniform out\'");
          uVar5 = uVar5 & 0xffffffbf;
        }
        if ((uVar5 & 1) != 0) {
          D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar12,0xbbe,"\'%s\': %s cannot be declared \'extern\'");
          uVar5 = uVar5 & 0xfffffffe;
        }
        uVar6 = uVar5;
        if ((uVar5 & 8) != 0) {
          D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar12,0xbee,"\'%s\': %s cannot be declared \'shared\'");
          uVar6 = uVar5 & 0xfffffff7;
        }
      }
      else {
        if (uVar4 == 2) {
          if (((uVar5 & 0x10) == 0) &&
             (iVar7 = IsConst(self,*(CNode **)pCVar11[3].pad_0x0), iVar7 != 0)) {
            D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar12,0xbe6,
                  "\'%s\': output paramaters cannot be declared \'const\'");
          }
          goto LAB_1800ead54;
        }
LAB_1800eac3e:
        if ((uVar4 - 3 < 2) && (iVar7 = D3DXShader__CParse__IsNumeric(self,*(CNode **)pCVar11[3].pad_0x0), iVar7 == 0))
        {
          D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar12,0xbde,"\'%s\': %s must be numeric");
        }
        if (uVar4 != 0) goto LAB_1800ead54;
        if (((byte)uVar5 & 3) == 3) {
          D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar12,0xbbf,"\'%s\': extern %s cannot be declared \'static\'");
          uVar5 = uVar5 & 0xfffffffd;
        }
        if (((byte)uVar5 & 0x42) == 0x42) {
          D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar12,0xbbf,"\'%s\': uniform %s cannot be declared \'static\'");
          uVar5 = uVar5 & 0xfffffffd;
        }
        uVar6 = uVar5 | 0x41;
        if ((uVar5 & 2) != 0) {
          uVar6 = uVar5;
        }
      }
      if ((uVar6 & 4) == 0) {
LAB_1800eaeae:
        if (uVar4 == 5) {
          MakeTypeConst(self,*(CNode **)pCVar11[3].pad_0x0,1);
          uVar6 = uVar6 | 0x40;
        }
      }
      else if (2 < uVar4 - 2) {
        D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar12,0xbc0,"\'%s\': %s cannot be declared \'volatile\'");
        uVar6 = uVar6 & 0xfffffffb;
        goto LAB_1800eaeae;
      }
      *(uint *)((longlong)&pCVar11[2].field_0x8 + 4) = uVar6;
      local_e8 = (CNode *)0x0;
      if (param_4 == (CNode *)0x0) {
        if (((uVar4 == 0) || (uVar4 - 3 < 2)) && ((uVar6 & 2) != 0)) {
          pCVar14 = D3DXShader__CParse__ScalarExpr(self,5,0,0.0,(D3DXTOKEN *)pCVar12);
          goto LAB_1800eaf8c;
        }
      }
      else {
        if (*(int *)&param_4->field_0x8 == 0xd) {
          pCVar14 = CastExpr(self,*(CNode **)pCVar11[3].pad_0x0,param_4,0,0);
        }
        else {
          pCVar14 = (CNode *)pCVar11[3].field_0x8;
          if (pCVar14 == (CNode *)0x0) {
            pCVar8 = (CNode *)0x0;
          }
          else {
            pCVar8 = *(CNode **)pCVar14[2].pad_0x0;
          }
          uVar5 = D3DXShader__CParse__TypeSize(self,pCVar8);
          if (*(uint *)(pCVar11[2].pad_0x0 + 4) == uVar5) {
            pCVar14 = CastExpr(self,*(CNode **)pCVar11[3].pad_0x0,pCVar14,0,1);
          }
          else {
            ErrorUnsupportedCast
                      (self,(D3DXTOKEN *)pCVar12,(char *)local_e0[2].field_0x8,
                       *(CNode **)pCVar11[3].pad_0x0,pCVar8,1);
            pCVar14 = (CNode *)0x0;
          }
        }
LAB_1800eaf8c:
        pCVar11[3].field_0x8 = pCVar14;
      }
      if (pCVar11[3].field_0x8 == 0) {
        if (uVar4 == 0) {
          iVar7 = IsConst(self,*(CNode **)pCVar11[3].pad_0x0);
          if (iVar7 == 0) goto LAB_1800eb20a;
          if ((uVar6 & 2) == 0) goto LAB_1800eb183;
        }
        else {
LAB_1800eb183:
          if (((1 < uVar4 - 3) || (iVar7 = IsConst(self,*(CNode **)pCVar11[3].pad_0x0), iVar7 == 0))
             && (uVar4 != 5)) goto LAB_1800eb1cd;
        }
        D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar12,0xbc4,"\'%s\': missing %s");
LAB_1800eb1cd:
        if ((uVar4 < 3) || (pCVar11[4].field_0x8 == 0)) goto LAB_1800eb20a;
        D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar12,0xbe3,"\'%s\': %s cannot have semantics");
      }
      else {
        if (uVar4 == 1) {
          pcVar15 = "\'%s\': %s cannot have %ss";
        }
        else {
          if ((uVar4 != 2) || (iVar7 = D3DXShader__CParse__IsNumeric(self,*(CNode **)pCVar11[3].pad_0x0), iVar7 != 0)) {
            if (((byte)uVar6 & 0x30) == 0x20) {
              D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar12,0xbe5,"\'%s\': output only %s cannot have %ss");
            }
            else if (((uVar6 & 0x50) == 0) ||
                    (iVar7 = IsFullyLiteral(self,(CNode *)pCVar11[3].field_0x8), iVar7 != 0)) {
              iVar7 = IsSupportedCast(self,*(CNode **)pCVar11[3].pad_0x0,
                                      *(CNode **)(pCVar11[3].field_0x8 + 0x20),0);
              if (iVar7 != 0) {
                if ((uVar6 & 0x40) != 0) {
                  pCVar14 = D3DXShader__CParse__Eval(self,(CNode *)pCVar11[3].field_0x8);
                  *(CNode **)pCVar11[4].pad_0x0 = pCVar14;
                }
                if ((uVar6 & 0x50) == 0) {
                  iVar7 = IsConst(self,*(CNode **)pCVar11[3].pad_0x0);
                  if (iVar7 == 0) goto LAB_1800eb12a;
                  pCVar14 = D3DXShader__CParse__Eval(self,(CNode *)pCVar11[3].field_0x8);
                  pCVar11[3].field_0x8 = pCVar14;
                }
                else {
                  if (((byte)uVar6 & 0x50) == 0x40) goto LAB_1800eb0d9;
LAB_1800eb12a:
                  pCVar14 = (CNode *)pCVar11[3].field_0x8;
                  pCVar11[3].field_0x8 = 0;
                  pCVar8 = VariableExpr(self,local_e0,pCVar11);
                  local_e8 = Expr(self,0x14,pCVar8,pCVar14,1);
                }
                goto LAB_1800eb1cd;
              }
              ErrorUnsupportedCast
                        (self,(D3DXTOKEN *)pCVar12,(char *)local_e0[2].field_0x8,
                         *(CNode **)pCVar11[3].pad_0x0,*(CNode **)(pCVar11[3].field_0x8 + 0x20),0);
            }
            else {
              D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar12,0xbc3,"\'%s\': %s must be a literal expression");
            }
LAB_1800eb0d9:
            pCVar11[3].field_0x8 = 0;
            goto LAB_1800eb1cd;
          }
          pcVar15 = "\'%s\': non-numeric uniform %s cannot have %ss";
        }
        D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar12,0xbc1,pcVar15);
      }
      pCVar11[3].field_0x8 = 0;
LAB_1800eb20a:
      if ((pCVar10[3].field_0x8 != 0) && ((uVar4 & 0xfffffffd) != 0)) {
        D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar12,0xbe0,"\'%s\': %s cannot have annotations");
        pCVar10[3].field_0x8 = 0;
      }
      lVar3 = AddDecl(self,pCVar10,0);
      if (lVar3 < 0) {
        return (CNode *)0x0;
      }
      if (local_e8 == (CNode *)0x0) {
        return pCVar9;
      }
      pCVar14 = Stmt(self,local_e8);
      pCVar9[1].field_0x8 = pCVar14;
      return (CNode *)(-(ulonglong)(pCVar14 != (CNode *)0x0) & (ulonglong)pCVar9);
    }
  }
  else {
    if ((uVar4 != 0) && (2 < uVar4 - 3)) {
      pcVar15 = "\'%s\': array dimensions of %s must be explicit";
      uVar4 = 0xc00;
      goto LAB_1800eaa93;
    }
    uVar5 = D3DXShader__CParse__TypeSize(self,pCVar14);
    uVar5 = uVar5 * (int)local_e8;
    if (uVar5 != 0) {
      lVar1 = pCVar11[3].field_0x8;
      if ((lVar1 == 0) || (*(int *)(lVar1 + 8) != 0xd)) {
        pcVar15 = "\'%s\': implicit array missing %s";
        uVar4 = 0xc02;
LAB_1800eaa93:
        D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar12,uVar4,pcVar15);
        return (CNode *)0x0;
      }
      uVar6 = D3DXShader__CParse__TypeSize(self,*(CNode **)(lVar1 + 0x20));
      if (uVar6 % uVar5 != 0) {
        pcVar15 = "\'%s\': implicit array type does not match %s";
        uVar4 = 0xc03;
        goto LAB_1800eaa93;
      }
      GhidraSub((void *)&(local_e8), 0, 4) = (int)local_e8 * (uVar6 / uVar5);
      *puVar16 = uVar6 / uVar5;
      goto LAB_1800eab43;
    }
    *puVar16 = 0;
  }
  pcVar15 = "\'%s\': array dimension must be between 1 and 65536";
  uVar4 = 0xbf3;
LAB_1800eb2a2:
  D3DXShader__CParse__Error(self,(D3DXTOKEN *)pCVar12,uVar4,pcVar15);
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader__CParse__VariableExpr
// Address: 1800eb2e0   Size: 476 bytes
// Mangled: ?VariableExpr@CParse@D3DXShader@@IEAAPEAVCNode@2@PEAV32@0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__VariableExpr(class
   D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64) __ptr64 */

CNode * __thiscall D3DXShader__CParse__VariableExpr(CParse *self,CNode *param_1,CNode *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  CNodeExpression *this_00;
  CNode *pCVar5;
  uchar *puVar6;
  CNode *pCVar7;
  CNode *in_R9;
  CNode *local_res10;
  CNode *in_stack_ffffffffffffffc8;
  
  local_res10 = (CNode *)0x0;
  if ((param_1 == (CNode *)0x0) || (*(int *)&param_1->field_0x8 != 3)) {
    return (CNode *)0x0;
  }
  pCVar5 = param_1 + 2;
  if (param_2 == (CNode *)0x0) {
    in_R9 = (CNode *)0x0;
    in_stack_ffffffffffffffc8 = (CNode *)0x0;
    lVar4 = FindDecl(self,1,(D3DXTOKEN *)pCVar5,(CNode *)0x0,(CNode *)0x0,
                     (CNodeScope *)self->field_0x20,1,&local_res10,(CNode **)0x0);
    if (lVar4 != 0) {
      return (CNode *)0x0;
    }
  }
  else {
    local_res10 = param_2;
  }
  pCVar7 = (CNode *)0x80;
  this_00 = (CNodeExpression *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x80,0x10);
  if ((this_00 != (CNodeExpression *)0x0) &&
     (pCVar7 = (CNode *)CNodeExpression__CNodeExpression
                                  (this_00,pCVar7,0,in_R9,in_stack_ffffffffffffffc8,1,
                                   (D3DXTOKEN *)pCVar5), pCVar7 != (CNode *)0x0)) {
    if ((longlong *)local_res10[3].field_0x8 == (longlong *)0x0) {
      puVar6 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x68,0x10);
      if (puVar6 != (uchar *)0x0) {
        uVar1 = *(undefined4 *)(local_res10[2].pad_0x0 + 4);
        uVar2 = *(undefined4 *)local_res10[2].pad_0x0;
        puVar6[0x10] = '\0';
        puVar6[0x11] = '\0';
        puVar6[0x12] = '\0';
        puVar6[0x13] = '\0';
        puVar6[0x14] = '\0';
        puVar6[0x15] = '\0';
        puVar6[0x16] = '\0';
        puVar6[0x17] = '\0';
        puVar6[0x18] = '\0';
        puVar6[0x19] = '\0';
        puVar6[0x1a] = '\0';
        puVar6[0x1b] = '\0';
        puVar6[0x1c] = '\0';
        puVar6[0x1d] = '\0';
        puVar6[0x1e] = '\0';
        puVar6[0x1f] = '\0';
        *(undefined ***)puVar6 = &CNodeValue___vftable_;
        puVar6[8] = '\x0e';
        puVar6[9] = '\0';
        puVar6[10] = '\0';
        puVar6[0xb] = '\0';
        puVar6[0x20] = '\x06';
        puVar6[0x21] = '\0';
        puVar6[0x22] = '\0';
        puVar6[0x23] = '\0';
        *(undefined4 *)(puVar6 + 0x28) = uVar2;
        *(undefined4 *)(puVar6 + 0x2c) = uVar1;
        uVar3 = param_1[2].field_0x8;
        *(undefined8 *)(puVar6 + 0x38) = *(undefined8 *)pCVar5->pad_0x0;
        *(undefined8 *)(puVar6 + 0x40) = uVar3;
        uVar3 = param_1[3].field_0x8;
        *(undefined8 *)(puVar6 + 0x48) = *(undefined8 *)param_1[3].pad_0x0;
        *(undefined8 *)(puVar6 + 0x50) = uVar3;
        uVar3 = param_1[4].field_0x8;
        *(undefined8 *)(puVar6 + 0x58) = *(undefined8 *)param_1[4].pad_0x0;
        *(undefined8 *)(puVar6 + 0x60) = uVar3;
      }
    }
    else {
      puVar6 = (uchar *)(**(code **)(*(longlong *)local_res10[3].field_0x8 + 8))((void *)(local_res10[3].field_0x8));
    }
    pCVar7[3].field_0x8 = puVar6;
    if (puVar6 != (uchar *)0x0) {
      pCVar5 = CNode__Copy(*(CNode **)local_res10[3].pad_0x0);
      *(CNode **)pCVar7[2].pad_0x0 = pCVar5;
      if (param_2 != (CNode *)0x0) {
        MakeTypeConst(self,pCVar5,0);
      }
      puVar6 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
      if (puVar6 != (uchar *)0x0) {
        uVar3 = pCVar7[3].field_0x8;
        puVar6[0x18] = '\0';
        puVar6[0x19] = '\0';
        puVar6[0x1a] = '\0';
        puVar6[0x1b] = '\0';
        puVar6[0x1c] = '\0';
        puVar6[0x1d] = '\0';
        puVar6[0x1e] = '\0';
        puVar6[0x1f] = '\0';
        *(undefined8 *)(puVar6 + 0x10) = uVar3;
        *(char **)(puVar6 + 0x20) = "Value";
        *(undefined ***)puVar6 = &CNodeList___vftable_;
        puVar6[8] = '\x01';
        puVar6[9] = '\0';
        puVar6[10] = '\0';
        puVar6[0xb] = '\0';
        pCVar7[3].field_0x8 = puVar6;
        ComputeExprSize(self,pCVar7);
        return pCVar7;
      }
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader__CParse__VectorType
// Address: 1800eb4c4   Size: 224 bytes
// Mangled: ?VectorType@CParse@D3DXShader@@IEAAPEAVCNode@2@PEAV32@0@Z
// ==========================================================================
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CParse__VectorType(class
   D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64) __ptr64 */

CNode * __thiscall D3DXShader__CParse__VectorType(CParse *self,CNode *param_1,CNode *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  CNode *pCVar4;
  uint local_res10 [2];
  
  if (param_1 != (CNode *)0x0) {
    local_res10[0] = 0;
    lVar3 = EvalUint(self,param_2,local_res10);
    uVar2 = local_res10[0];
    if (lVar3 < 0) {
      D3DXShader__CParse__Error(self,(D3DXTOKEN *)&self->field_0x40,0xbf4,
            "vector dimension must be a literal scalar expression");
    }
    else if (local_res10[0] - 1 < 4) {
      pCVar4 = (CNode *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x38,0x10);
      if (pCVar4 != (CNode *)0x0) {
        uVar1 = *(undefined4 *)(param_1[2].pad_0x0 + 4);
        pCVar4[1].pad_0x0[0] = '\0';
        pCVar4[1].pad_0x0[1] = '\0';
        pCVar4[1].pad_0x0[2] = '\0';
        pCVar4[1].pad_0x0[3] = '\0';
        pCVar4[1].pad_0x0[4] = '\0';
        pCVar4[1].pad_0x0[5] = '\0';
        pCVar4[1].pad_0x0[6] = '\0';
        pCVar4[1].pad_0x0[7] = '\0';
        pCVar4[1].field_0x8 = 0;
        pCVar4[3].pad_0x0[0] = '\0';
        pCVar4[3].pad_0x0[1] = '\0';
        pCVar4[3].pad_0x0[2] = '\0';
        pCVar4[3].pad_0x0[3] = '\0';
        *(undefined ***)pCVar4->pad_0x0 = &CNodeType___vftable_;
        pCVar4[2].pad_0x0[0] = '\x01';
        pCVar4[2].pad_0x0[1] = '\0';
        pCVar4[2].pad_0x0[2] = '\0';
        pCVar4[2].pad_0x0[3] = '\0';
        *(undefined4 *)&pCVar4[2].field_0x8 = 1;
        *(undefined4 *)&pCVar4->field_0x8 = 9;
        *(undefined4 *)(pCVar4[2].pad_0x0 + 4) = uVar1;
        *(uint *)((longlong)&pCVar4[2].field_0x8 + 4) = uVar2;
        return pCVar4;
      }
    }
    else {
      D3DXShader__CParse__Error(self,(D3DXTOKEN *)&self->field_0x40,0xbec,"vector dimension must be between 1 and %u",4)
      ;
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader__CParse__Warning
// Address: 1800eb5ac   Size: 140 bytes
// Mangled: ?Warning@CParse@D3DXShader@@IEAAXPEAUD3DXTOKEN@2@IPEBDZZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl D3DXShader__CParse__Warning(struct D3DXShader__D3DXTOKEN *
   __ptr64,unsigned int,char const * __ptr64,...) __ptr64 */

void __thiscall
D3DXShader__CParse__Warning(CParse *self,D3DXTOKEN *param_1,uint param_2,char *param_3,...)

{
  char cStack0000000000000028;
  undefined1 auStack_168[32];
  char *local_148;
  char local_128 [255];
  undefined1 local_29;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_168;
  StringCbVPrintfA(local_128,0x100,param_3,&cStack0000000000000028);
  local_148 = local_128;
  local_29 = 0;
  CTErrors__Warning((CTErrors *)(self->field_0x8 + 0x20),param_1,param_2,"%s");
  return;
}

