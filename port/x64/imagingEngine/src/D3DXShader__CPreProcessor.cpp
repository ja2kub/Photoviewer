// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CPreProcessor
#include "../types.h"

// ==========================================================================
// D3DXShader__CPreProcessor__CPreProcessor
// Address: 1800d9148   Size: 278 bytes
// Mangled: ??0CPreProcessor@D3DXShader@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXShader__CPreProcessor__CPreProcessor(void) __ptr64 */

CPreProcessor * __thiscall D3DXShader__CPreProcessor__CPreProcessor(CPreProcessor *self)

{
  undefined8 uVar1;
  byte *pbVar2;
  uint in_EDX;
  uint in_R8D;
  uint uVar3;
  
  D3DXCore__CAlloc__CAlloc((CAlloc *)self,in_EDX,in_R8D);
  self->field_0x20 = 0;
  self->field_0x28 = 0;
  *(undefined4 *)&self->field_0x30 = 0;
  self->field_0x40 = 0;
  *(undefined8 *)((longlong)&self->field_0x30 + 4) = 1;
  self->field_0x48 = 0;
  *(undefined4 *)&self->field_0x4f0 = 0;
  EnterCriticalSection(self);
  *(undefined4 *)&self->field_0x50 = 0;
  self->field_0x58 = 0;
  self->field_0x60 = 1;
  *(undefined4 *)&self->field_0x68 = 0;
  *(undefined4 *)((longlong)&self->field_0x68 + 4) = 1;
  *(undefined4 *)&self->field_0x70 = 1;
  *(undefined8 *)((longlong)&self->field_0x70 + 4) = 1;
  self->field_0x80 = 0;
  self->field_0x88 = 0;
  self->field_0x90 = 0;
  self->field_0x98 = 0;
  self->field_0x498 = 0;
  self->field_0x4a0 = 0;
  memset(&self->field_0xa0,0,0x3f8);
  self->field_0x4b0 = 0;
  self->field_0x4b8 = 0;
  self->field_0x4c0 = 0;
  self->field_0x4c8 = 0;
  self->field_0x4d0 = 0;
  self->field_0x4d8 = 0;
  *(undefined4 *)&self->field_0x4e0 = 1;
  uVar1 = setlocale(4,0);
  pbVar2 = (byte *)_o__strdup(uVar1);
  self->field_0x4e8 = pbVar2;
  if (pbVar2 != (byte *)0x0) {
    uVar3 = *pbVar2 - 0x43;
    if (uVar3 == 0) {
      uVar3 = (uint)pbVar2[1];
    }
    if (uVar3 == 0) goto LAB_1800d9246;
  }
  setlocale(4,"C");
LAB_1800d9246:
  D3DXCheckNewDelete();
  return self;
}

// ==========================================================================
// D3DXShader__CPreProcessor__dtor_CPreProcessor
// Address: 1800d936c   Size: 222 bytes
// Mangled: ??1CPreProcessor@D3DXShader@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXShader__CPreProcessor__dtor_CPreProcessor(void) __ptr64 */

void __thiscall D3DXShader__CPreProcessor__dtor_CPreProcessor(CPreProcessor *self)

{
  byte *pbVar1;
  uint uVar2;
  undefined8 in_RDX;
  longlong lVar3;
  undefined8 *puVar4;
  
  if ((CPPPragmaDef *)self->field_0x58 != (CPPPragmaDef *)0x0) {
    CPPPragmaDef___scalar_deleting_destructor_((CPPPragmaDef *)self->field_0x58,(uint)in_RDX);
  }
  if ((CPPBlock *)self->field_0x98 != (CPPBlock *)0x0) {
    CPPBlock___scalar_deleting_destructor_((CPPBlock *)self->field_0x98,(uint)in_RDX);
  }
  if ((CPPInclude *)self->field_0x498 != (CPPInclude *)0x0) {
    CPPInclude___scalar_deleting_destructor_((CPPInclude *)self->field_0x498,(uint)in_RDX);
  }
  puVar4 = &self->field_0xa0;
  lVar3 = 0x7f;
  do {
    if ((CPPDefine *)*puVar4 != (CPPDefine *)0x0) {
      CPPDefine___scalar_deleting_destructor_((CPPDefine *)*puVar4,(uint)in_RDX);
    }
    puVar4 = puVar4 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  pbVar1 = (byte *)self->field_0x4e8;
  if (pbVar1 != (byte *)0x0) {
    uVar2 = *pbVar1 - 0x43;
    if (uVar2 == 0) {
      uVar2 = (uint)pbVar1[1];
    }
    if (uVar2 != 0) {
      setlocale(4);
    }
  }
  if (self->field_0x4e8 != 0) {
    _o_free((void *)self->field_0x4e8);
  }
  if (*(int *)&self->field_0x4f0 != 0) {
    LeaveCriticalSection(self);
  }
  CTErrors__dtor_CTErrors((CTErrors *)&self->field_0x20);
  D3DXCore__CAlloc__dtor_CAlloc((CAlloc *)self);
  return;
}

// ==========================================================================
// D3DXShader__CPreProcessor__AddDefine
// Address: 1800d9540   Size: 203 bytes
// Mangled: ?AddDefine@CPreProcessor@D3DXShader@@IEAAJPEAVCPPDefine@2@@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPreProcessor__AddDefine(class D3DXShader__CPPDefine *
   __ptr64) __ptr64 */

long __thiscall D3DXShader__CPreProcessor__AddDefine(CPreProcessor *self,CPPDefine *param_1)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  CPreProcessor *this_00;
  CPPDefine *pCVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  pbVar2 = *(byte **)param_1->pad_0x0;
  this_00 = self;
  uVar3 = Hash(self,(char *)pbVar2);
  puVar8 = (undefined8 *)(self->pad_0xa8 + (ulonglong)uVar3 * 8 + -8);
  do {
    pCVar6 = (CPPDefine *)*puVar8;
    if (pCVar6 == (CPPDefine *)0x0) {
LAB_1800d95ea:
      param_1->field_0x18 = *puVar8;
      *puVar8 = param_1;
      return 0;
    }
    pbVar5 = pbVar2;
    do {
      bVar1 = *pbVar5;
      this_00 = (CPreProcessor *)CONCAT71((int7)((ulonglong)this_00 >> 8),bVar1);
      if (bVar1 != pbVar5[*(longlong *)pCVar6->pad_0x0 - (longlong)pbVar2]) {
        uVar3 = -(uint)(bVar1 < pbVar5[*(longlong *)pCVar6->pad_0x0 - (longlong)pbVar2]) | 1;
        goto LAB_1800d959c;
      }
      pbVar5 = pbVar5 + 1;
    } while (bVar1 != 0);
    uVar3 = 0;
LAB_1800d959c:
    if ((int)uVar3 < 0) goto LAB_1800d95ea;
    if (uVar3 == 0) {
      iVar4 = AreDefinesIdentical(this_00,pCVar6,param_1);
      uVar3 = (uint)pCVar6;
      if (iVar4 == 0) {
        puVar7 = &self->field_0x4b0;
        CTErrors__Warning((CTErrors *)&self->field_0x20,(D3DXTOKEN *)puVar7,0x5ef,
                          "\'%s\' : macro redefinition",pbVar2);
        uVar3 = (uint)puVar7;
      }
      pCVar6 = (CPPDefine *)*puVar8;
      *puVar8 = pCVar6->field_0x18;
      pCVar6->field_0x18 = 0;
      CPPDefine___scalar_deleting_destructor_(pCVar6,uVar3);
      goto LAB_1800d95ea;
    }
    puVar8 = &pCVar6->field_0x18;
  } while( true );
}

// ==========================================================================
// D3DXShader__CPreProcessor__AreDefinesIdentical
// Address: 1800d9614   Size: 578 bytes
// Mangled: ?AreDefinesIdentical@CPreProcessor@D3DXShader@@IEAAHPEAVCPPDefine@2@0@Z
// ==========================================================================
/* protected: int __cdecl D3DXShader__CPreProcessor__AreDefinesIdentical(class D3DXShader__CPPDefine
   * __ptr64,class D3DXShader__CPPDefine * __ptr64) __ptr64 */

int __thiscall
D3DXShader__CPreProcessor__AreDefinesIdentical
          (CPreProcessor *self,CPPDefine *param_1,CPPDefine *param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  bool bVar9;
  
  pcVar4 = *(char **)param_1->pad_0x0;
  lVar7 = *(longlong *)param_2->pad_0x0 - (longlong)pcVar4;
  do {
    cVar1 = *pcVar4;
    cVar2 = pcVar4[lVar7];
    if (cVar1 != cVar2) break;
    pcVar4 = pcVar4 + 1;
  } while (cVar2 != '\0');
  if (cVar1 == cVar2) {
    lVar6 = *(longlong *)(param_2->pad_0x0 + 8);
    for (lVar7 = *(longlong *)(param_1->pad_0x0 + 8); lVar7 != 0;
        lVar7 = *(longlong *)(lVar7 + 0x18)) {
      if (lVar6 == 0) {
        return 0;
      }
      lVar6 = *(longlong *)(lVar6 + 0x18);
    }
    if (lVar6 == 0) {
      lVar7 = *(longlong *)(param_1->pad_0x0 + 0x10);
      lVar6 = *(longlong *)(param_2->pad_0x0 + 0x10);
      if (lVar7 != 0) {
        do {
          if (lVar6 == 0) {
            return 0;
          }
          iVar3 = *(int *)(lVar7 + 0x20);
          if (iVar3 != *(int *)(lVar6 + 0x20)) break;
          if (iVar3 < 8) {
            if (iVar3 != 7) {
              if (iVar3 != 0) {
                if (iVar3 == 1) {
                  if (((*(char *)(lVar7 + 0x28) == *(char *)(lVar6 + 0x28)) &&
                      (*(char *)(lVar7 + 0x29) == *(char *)(lVar6 + 0x29))) &&
                     (*(char *)(lVar7 + 0x2a) == *(char *)(lVar6 + 0x2a))) {
                    bVar9 = *(char *)(lVar7 + 0x2b) == *(char *)(lVar6 + 0x2b);
                    goto LAB_1800d982a;
                  }
LAB_1800d9830:
                  bVar9 = false;
                  goto LAB_1800d9832;
                }
                if (((iVar3 != 2) && (iVar3 != 3)) && (iVar3 != 4)) {
                  if ((iVar3 != 5) && (iVar3 != 6)) goto LAB_1800d96de;
                  goto LAB_1800d96cf;
                }
              }
              bVar9 = *(int *)(lVar7 + 0x28) == *(int *)(lVar6 + 0x28);
              goto LAB_1800d9832;
            }
LAB_1800d96cf:
            if (*(double *)(lVar7 + 0x28) != *(double *)(lVar6 + 0x28)) break;
          }
          else {
            if (iVar3 == 8) goto LAB_1800d96cf;
            if (iVar3 == 9) {
              bVar9 = false;
              iVar3 = 1;
              for (lVar8 = *(longlong *)(param_1->pad_0x0 + 8); lVar8 != 0;
                  lVar8 = *(longlong *)(lVar8 + 0x18)) {
                pcVar4 = *(char **)(lVar7 + 0x28);
                lVar5 = *(longlong *)(lVar8 + 0x28) - (longlong)pcVar4;
                do {
                  cVar1 = *pcVar4;
                  cVar2 = pcVar4[lVar5];
                  if (cVar1 != cVar2) break;
                  pcVar4 = pcVar4 + 1;
                } while (cVar2 != '\0');
                if (cVar1 == cVar2) {
                  bVar9 = true;
                  break;
                }
                iVar3 = iVar3 + 1;
              }
              for (lVar8 = *(longlong *)(param_2->pad_0x0 + 8); iVar3 = iVar3 + -1, lVar8 != 0;
                  lVar8 = *(longlong *)(lVar8 + 0x18)) {
                pcVar4 = *(char **)(lVar6 + 0x28);
                lVar5 = *(longlong *)(lVar8 + 0x28) - (longlong)pcVar4;
                do {
                  cVar1 = *pcVar4;
                  cVar2 = pcVar4[lVar5];
                  if (cVar1 != cVar2) break;
                  pcVar4 = pcVar4 + 1;
                } while (cVar2 != '\0');
                if (cVar1 == cVar2) goto LAB_1800d97ff;
              }
              if (bVar9) {
LAB_1800d97ff:
                bVar9 = iVar3 == 0;
                goto LAB_1800d9832;
              }
              pcVar4 = *(char **)(lVar7 + 0x28);
              lVar8 = *(longlong *)(lVar6 + 0x28) - (longlong)pcVar4;
              do {
                cVar1 = *pcVar4;
                cVar2 = pcVar4[lVar8];
                if (cVar1 != cVar2) break;
                pcVar4 = pcVar4 + 1;
              } while (cVar2 != '\0');
              bVar9 = cVar1 == cVar2;
LAB_1800d982a:
              if (!bVar9) goto LAB_1800d9830;
            }
            else if ((iVar3 == 10) || (iVar3 == 0xb)) {
              pcVar4 = *(char **)(lVar7 + 0x28);
              lVar8 = *(longlong *)(lVar6 + 0x28) - (longlong)pcVar4;
              do {
                cVar1 = *pcVar4;
                cVar2 = pcVar4[lVar8];
                if (cVar1 != cVar2) break;
                pcVar4 = pcVar4 + 1;
              } while (cVar2 != '\0');
              bVar9 = cVar1 == cVar2;
LAB_1800d9832:
              if (!bVar9) break;
            }
          }
LAB_1800d96de:
          lVar7 = *(longlong *)(lVar7 + 0x18);
          lVar6 = *(longlong *)(lVar6 + 0x18);
        } while (lVar7 != 0);
        if (lVar7 != 0) {
          return 0;
        }
      }
      if (lVar6 == 0) {
        return 1;
      }
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CPreProcessor__Begin
// Address: 1800d9860   Size: 88 bytes
// Mangled: ?Begin@CPreProcessor@D3DXShader@@QEAAJK@Z
// ==========================================================================
/* public: long __cdecl D3DXShader__CPreProcessor__Begin(unsigned long) __ptr64 */

long __thiscall D3DXShader__CPreProcessor__Begin(CPreProcessor *self,ulong param_1)

{
  long lVar1;
  ulong *puVar2;
  undefined4 in_register_00000014;
  
  puVar2 = operator_new(0x18,(CD3DXNEW *)CONCAT44(in_register_00000014,param_1));
  if (puVar2 == (ulong *)0x0) {
    lVar1 = -0x7ff8fff2;
  }
  else {
    puVar2[2] = 0;
    puVar2[3] = 0;
    *puVar2 = param_1;
    puVar2[4] = 1;
    *(undefined8 *)(puVar2 + 2) = self->field_0x98;
    self->field_0x98 = puVar2;
    lVar1 = 0;
    *(ulong *)&self->field_0x4e0 = param_1;
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader__CPreProcessor__CallDefine
// Address: 1800d98c0   Size: 2222 bytes
// Mangled: ?CallDefine@CPreProcessor@D3DXShader@@IEAAHPEAUD3DXTOKEN@2@PEAVCNode@2@1@Z
// ==========================================================================
/* protected: int __cdecl D3DXShader__CPreProcessor__CallDefine(struct D3DXShader__D3DXTOKEN *
   __ptr64,class D3DXShader__CNode * __ptr64,class D3DXShader__CNode * __ptr64) __ptr64 */

int __thiscall
D3DXShader__CPreProcessor__CallDefine
          (CPreProcessor *self,D3DXTOKEN *param_1,CNode *param_2,CNode *param_3)

{
  char cVar1;
  char cVar2;
  CTokenize *this_00;
  undefined8 uVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  long lVar7;
  uchar *puVar8;
  uchar *puVar9;
  char *pcVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong lVar13;
  CNode *pCVar14;
  undefined **this_01;
  uint uVar15;
  int *piVar16;
  undefined8 *puVar17;
  longlong *plVar18;
  uint *puVar19;
  longlong lVar20;
  uchar uVar21;
  int iVar22;
  longlong *plVar23;
  CNode *local_res20;
  CNode *local_e8;
  undefined8 *local_e0;
  longlong local_d8;
  longlong local_d0;
  CTokenize local_c8;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  local_d0 = 0;
  local_d8 = 0;
  local_res20 = param_3;
  if (param_2 == (CNode *)0x0) {
    plVar18 = &local_d8;
    while( true ) {
      if (local_res20 == (CNode *)0x0) {
        *plVar18 = self->field_0x90;
        self->field_0x90 = local_d8;
        return 1;
      }
      puVar8 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x50,0x10);
      if (puVar8 == (uchar *)0x0) break;
      puVar8[8] = '\x03';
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
      *(undefined ***)puVar8 = &CNodeToken___vftable_;
      uVar3 = local_res20[2].field_0x8;
      *(undefined8 *)(puVar8 + 0x20) = *(undefined8 *)local_res20[2].pad_0x0;
      *(undefined8 *)(puVar8 + 0x28) = uVar3;
      uVar3 = local_res20[3].field_0x8;
      *(undefined8 *)(puVar8 + 0x30) = *(undefined8 *)local_res20[3].pad_0x0;
      *(undefined8 *)(puVar8 + 0x38) = uVar3;
      uVar3 = local_res20[4].field_0x8;
      *(undefined8 *)(puVar8 + 0x40) = *(undefined8 *)local_res20[4].pad_0x0;
      *(undefined8 *)(puVar8 + 0x48) = uVar3;
      *plVar18 = (longlong)puVar8;
      plVar18 = (longlong *)(puVar8 + 0x18);
      local_res20 = (CNode *)local_res20[1].field_0x8;
    }
    *plVar18 = 0;
    return 0;
  }
  lVar11 = self->field_0x90;
  if (lVar11 == 0) {
    this_00 = (CTokenize *)self->field_0x4a0;
    pcVar10 = *(char **)this_00->pad_0x0;
    if (pcVar10 < (char *)this_00->field_0x8) {
      do {
        if ((*pcVar10 != ' ') && (4 < (byte)(*pcVar10 - 9U))) break;
        pcVar10 = pcVar10 + 1;
      } while (pcVar10 < (char *)this_00->field_0x8);
      if ((pcVar10 < (char *)this_00->field_0x8) && (*pcVar10 != '(')) {
        return 0;
      }
    }
    lVar7 = CTokenize__GetToken(this_00,*(ulong *)&self->field_0x4e0,(D3DXTOKEN *)&self->field_0x4b0
                               );
    if (lVar7 < 0) {
      return 0;
    }
    if (*(int *)&self->field_0x4b0 != 1) {
      return 0;
    }
    uVar15 = *(byte *)&self->field_0x4b8 - 0x28;
    if (uVar15 == 0) {
      uVar15 = (uint)*(byte *)((longlong)&self->field_0x4b8 + 1);
    }
    if (uVar15 != 0) {
      return 0;
    }
  }
  else {
    uVar3 = *(undefined8 *)(lVar11 + 0x28);
    self->field_0x4b0 = *(undefined8 *)(lVar11 + 0x20);
    self->field_0x4b8 = uVar3;
    uVar3 = *(undefined8 *)(lVar11 + 0x38);
    self->field_0x4c0 = *(undefined8 *)(lVar11 + 0x30);
    self->field_0x4c8 = uVar3;
    uVar3 = *(undefined8 *)(lVar11 + 0x48);
    self->field_0x4d0 = *(undefined8 *)(lVar11 + 0x40);
    self->field_0x4d8 = uVar3;
    if (*(int *)&self->field_0x4b0 != 1) {
      return 0;
    }
    uVar15 = *(byte *)&self->field_0x4b8 - 0x28;
    if (uVar15 == 0) {
      uVar15 = (uint)*(byte *)((longlong)&self->field_0x4b8 + 1);
    }
    if (uVar15 != 0) {
      return 0;
    }
    self->field_0x90 = *(undefined8 *)(lVar11 + 0x18);
    *(undefined8 *)(lVar11 + 0x18) = 0;
  }
  puVar17 = &self->field_0x4b0;
  plVar18 = &local_d0;
  puVar8 = (uchar *)0x0;
  iVar22 = 1;
LAB_1800d9a93:
  if (iVar22 != 0) {
    D3DXShader__CPreProcessor__GetToken(self,(D3DXTOKEN *)puVar17);
    if (*(int *)puVar17 == 0xd) {
      CTErrors__Error((CTErrors *)&self->field_0x20,param_1,0x5eb,
                      "unexpected end of file in macro expansion");
      return 0;
    }
    puVar9 = (uchar *)*plVar18;
    if (puVar9 == (uchar *)0x0) {
      puVar9 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
      if (puVar9 == (uchar *)0x0) {
        puVar9 = (uchar *)0x0;
      }
      else {
        puVar9[8] = '\x01';
        puVar9[9] = '\0';
        puVar9[10] = '\0';
        puVar9[0xb] = '\0';
        *(undefined ***)puVar9 = &CNodeList___vftable_;
        *(char **)(puVar9 + 0x20) = "Arg";
        puVar9[0x10] = '\0';
        puVar9[0x11] = '\0';
        puVar9[0x12] = '\0';
        puVar9[0x13] = '\0';
        puVar9[0x14] = '\0';
        puVar9[0x15] = '\0';
        puVar9[0x16] = '\0';
        puVar9[0x17] = '\0';
        puVar9[0x18] = '\0';
        puVar9[0x19] = '\0';
        puVar9[0x1a] = '\0';
        puVar9[0x1b] = '\0';
        puVar9[0x1c] = '\0';
        puVar9[0x1d] = '\0';
        puVar9[0x1e] = '\0';
        puVar9[0x1f] = '\0';
      }
      *plVar18 = (longlong)puVar9;
      if (puVar9 == (uchar *)0x0) {
        return 0;
      }
      puVar8 = puVar9 + 0x10;
    }
    if ((((iVar22 == 1) && (*(int *)puVar17 == 1)) &&
        ((*(char *)&self->field_0x4b8 == ',' || (*(char *)&self->field_0x4b8 == ')')))) &&
       (*(char *)((longlong)&self->field_0x4b8 + 1) == '\0')) {
      plVar18 = (longlong *)(puVar9 + 0x18);
    }
    else {
      puVar9 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x50,0x10);
      if (puVar9 == (uchar *)0x0) {
        puVar8[0] = '\0';
        puVar8[1] = '\0';
        puVar8[2] = '\0';
        puVar8[3] = '\0';
        puVar8[4] = '\0';
        puVar8[5] = '\0';
        puVar8[6] = '\0';
        puVar8[7] = '\0';
        return 0;
      }
      puVar9[8] = '\x03';
      puVar9[9] = '\0';
      puVar9[10] = '\0';
      puVar9[0xb] = '\0';
      *(undefined ***)puVar9 = &CNodeToken___vftable_;
      puVar9[0x10] = '\0';
      puVar9[0x11] = '\0';
      puVar9[0x12] = '\0';
      puVar9[0x13] = '\0';
      puVar9[0x14] = '\0';
      puVar9[0x15] = '\0';
      puVar9[0x16] = '\0';
      puVar9[0x17] = '\0';
      puVar9[0x18] = '\0';
      puVar9[0x19] = '\0';
      puVar9[0x1a] = '\0';
      puVar9[0x1b] = '\0';
      puVar9[0x1c] = '\0';
      puVar9[0x1d] = '\0';
      puVar9[0x1e] = '\0';
      puVar9[0x1f] = '\0';
      uVar3 = self->field_0x4b8;
      *(undefined8 *)(puVar9 + 0x20) = *puVar17;
      *(undefined8 *)(puVar9 + 0x28) = uVar3;
      uVar3 = self->field_0x4c8;
      *(undefined8 *)(puVar9 + 0x30) = self->field_0x4c0;
      *(undefined8 *)(puVar9 + 0x38) = uVar3;
      uVar3 = self->field_0x4d8;
      *(undefined8 *)(puVar9 + 0x40) = self->field_0x4d0;
      *(undefined8 *)(puVar9 + 0x48) = uVar3;
      *(uchar **)puVar8 = puVar9;
      puVar8 = puVar9 + 0x18;
    }
    if ((*(int *)puVar17 == 1) && (*(char *)((longlong)&self->field_0x4b8 + 1) == '\0')) {
      cVar1 = *(char *)&self->field_0x4b8;
      if (cVar1 == '(') {
LAB_1800d9bce:
        iVar22 = iVar22 + 1;
        goto LAB_1800d9a93;
      }
      if (cVar1 != ')') {
        if (cVar1 == '[') goto LAB_1800d9bce;
        if (cVar1 != ']') {
          if (cVar1 == '{') goto LAB_1800d9bce;
          if (cVar1 != '}') goto LAB_1800d9a93;
        }
      }
      iVar22 = iVar22 + -1;
    }
    goto LAB_1800d9a93;
  }
  lVar11 = local_d0;
  pCVar14 = param_2;
  do {
    if (lVar11 == 0) goto LAB_1800da148;
    if (*(longlong *)(lVar11 + 0x10) == 0) break;
    pCVar14 = (CNode *)pCVar14[1].field_0x8;
    lVar11 = *(longlong *)(lVar11 + 0x18);
  } while (pCVar14 != (CNode *)0x0);
  if ((pCVar14 != (CNode *)0x0) || (lVar11 != 0)) {
LAB_1800da148:
    CTErrors__Error((CTErrors *)&self->field_0x20,param_1,0x5ec,
                    "not enough actual parameters for macro \'%s\'",*(undefined8 *)(param_1 + 8));
    return 0;
  }
  bVar4 = false;
  local_e8 = (CNode *)0x0;
  bVar5 = false;
  plVar18 = &local_d8;
  for (; lVar11 = 0, local_res20 != (CNode *)0x0; local_res20 = (CNode *)local_res20[1].field_0x8) {
    pCVar14 = local_res20 + 2;
    plVar23 = plVar18;
    if (((bVar4) || (bVar5)) || (*(int *)pCVar14->pad_0x0 != 1)) {
      if (*(int *)pCVar14->pad_0x0 == 9) {
        this_01 = (undefined **)param_2;
        lVar13 = local_d0;
        do {
          pcVar10 = (char *)((CPreProcessor *)this_01)->field_0x28;
          lVar20 = local_res20[2].field_0x8 - (longlong)pcVar10;
          do {
            cVar1 = *pcVar10;
            cVar2 = pcVar10[lVar20];
            if (cVar1 != cVar2) break;
            pcVar10 = pcVar10 + 1;
          } while (cVar2 != '\0');
          if (cVar1 == cVar2) {
            lVar13 = *(longlong *)(lVar13 + 0x10);
            goto LAB_1800d9da2;
          }
          this_01 = *(undefined ***)((longlong)((CPreProcessor *)this_01)->pad_0x0 + 0x18);
          lVar13 = *(longlong *)(lVar13 + 0x18);
        } while ((CPreProcessor *)this_01 != (CPreProcessor *)0x0);
      }
LAB_1800d9d28:
      puVar8 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x50,0x10);
      if (puVar8 == (uchar *)0x0) {
LAB_1800d9fa8:
        *plVar23 = 0;
        return 0;
      }
      puVar8[8] = '\x03';
      puVar8[9] = '\0';
      puVar8[10] = '\0';
      puVar8[0xb] = '\0';
      this_01 = &CNodeToken___vftable_;
      *(undefined ***)puVar8 = &CNodeToken___vftable_;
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
      uVar3 = local_res20[2].field_0x8;
      *(undefined8 *)(puVar8 + 0x20) = *(undefined8 *)pCVar14->pad_0x0;
      *(undefined8 *)(puVar8 + 0x28) = uVar3;
      uVar3 = local_res20[3].field_0x8;
      *(undefined8 *)(puVar8 + 0x30) = *(undefined8 *)local_res20[3].pad_0x0;
      *(undefined8 *)(puVar8 + 0x38) = uVar3;
      uVar3 = local_res20[4].field_0x8;
      *(undefined8 *)(puVar8 + 0x40) = *(undefined8 *)local_res20[4].pad_0x0;
      *(undefined8 *)(puVar8 + 0x48) = uVar3;
      *plVar18 = (longlong)puVar8;
      plVar23 = (longlong *)(puVar8 + 0x18);
LAB_1800d9d7d:
      if ((bVar4) || (bVar5)) {
        iVar22 = 1;
        for (lVar13 = *plVar18; lVar13 != 0; lVar13 = *(longlong *)(lVar13 + 0x18)) {
          if ((lVar11 != 0) && (lVar11 != *(longlong *)(lVar13 + 0x40))) {
            iVar22 = iVar22 + 1;
          }
          uVar15 = Escape((CPreProcessor *)this_01,*(char **)(lVar13 + 0x40),
                          *(uint *)(lVar13 + 0x48),(char *)0x0,0);
          iVar22 = iVar22 + uVar15;
          lVar11 = (ulonglong)*(uint *)(lVar13 + 0x48) + *(longlong *)(lVar13 + 0x40);
        }
        puVar8 = D3DXCore__CAlloc__Alloc((CAlloc *)self,iVar22 + 1U,1);
        if (puVar8 == (uchar *)0x0) {
          return 0;
        }
        lVar13 = 0;
        uVar15 = 1;
        uVar21 = (-bVar4 & 0xfbU) + 0x27;
        *puVar8 = uVar21;
        for (lVar11 = *plVar18; lVar11 != 0; lVar11 = *(longlong *)(lVar11 + 0x18)) {
          if ((lVar13 != 0) && (lVar13 != *(longlong *)(lVar11 + 0x40))) {
            uVar12 = (ulonglong)uVar15;
            uVar15 = uVar15 + 1;
            puVar8[uVar12] = ' ';
          }
          uVar6 = Escape((CPreProcessor *)0x0,*(char **)(lVar11 + 0x40),*(uint *)(lVar11 + 0x48),
                         (char *)(puVar8 + uVar15),iVar22 + 1U);
          uVar15 = uVar15 + uVar6;
          lVar13 = (ulonglong)*(uint *)(lVar11 + 0x48) + *(longlong *)(lVar11 + 0x40);
        }
        local_c8.field_0x20 = 0;
        local_c8.field_0x48 = 0;
        puVar8[uVar15] = uVar21;
        local_c8.field_0x50 = 0;
        local_68 = 0;
        uStack_60 = 0;
        GhidraSub((void *)&(local_c8.field_0x28), 0, 4) = 1;
        local_58 = 0;
        uStack_50 = 0;
        local_48 = 0;
        uStack_40 = 0;
        GhidraArrFill(local_c8.pad_0x0, (undefined8)0x0, sizeof(local_c8.pad_0x0));
        local_c8.field_0x8 = 0;
        lVar7 = CTokenize__Initialize
                          (&local_c8,puVar8,uVar15 + 1,*(char **)local_e8[1].pad_0x0,
                           *(uint *)&local_e8[1].field_0x8,(CAlloc *)self,
                           (CTErrors *)&self->field_0x20);
        if (lVar7 < 0) {
          return 0;
        }
        lVar7 = CTokenize__GetToken(&local_c8,*(ulong *)&self->field_0x4e0,(D3DXTOKEN *)&local_68);
        if (lVar7 < 0) {
          return 0;
        }
        puVar8 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x50,0x10);
        if (puVar8 == (uchar *)0x0) {
          *plVar18 = 0;
          return 0;
        }
        puVar8[8] = '\x03';
        puVar8[9] = '\0';
        puVar8[10] = '\0';
        puVar8[0xb] = '\0';
        *(undefined ***)puVar8 = &CNodeToken___vftable_;
        plVar23 = (longlong *)(puVar8 + 0x18);
        bVar5 = false;
        *(undefined8 *)(puVar8 + 0x20) = local_68;
        *(undefined8 *)(puVar8 + 0x28) = uStack_60;
        puVar8[0x10] = '\0';
        puVar8[0x11] = '\0';
        puVar8[0x12] = '\0';
        puVar8[0x13] = '\0';
        puVar8[0x14] = '\0';
        puVar8[0x15] = '\0';
        puVar8[0x16] = '\0';
        puVar8[0x17] = '\0';
        bVar4 = false;
        puVar8[0x18] = '\0';
        puVar8[0x19] = '\0';
        puVar8[0x1a] = '\0';
        puVar8[0x1b] = '\0';
        puVar8[0x1c] = '\0';
        puVar8[0x1d] = '\0';
        puVar8[0x1e] = '\0';
        puVar8[0x1f] = '\0';
        *(undefined8 *)(puVar8 + 0x30) = local_58;
        *(undefined8 *)(puVar8 + 0x38) = uStack_50;
        *(undefined8 *)(puVar8 + 0x40) = local_48;
        *(undefined8 *)(puVar8 + 0x48) = uStack_40;
        *plVar18 = (longlong)puVar8;
      }
    }
    else {
      uVar15 = *(byte *)&local_res20[2].field_0x8 - 0x23;
      if (uVar15 == 0) {
        uVar15 = (uint)*(byte *)((longlong)&local_res20[2].field_0x8 + 1);
      }
      if (uVar15 == 0) {
        bVar4 = true;
        local_e8 = pCVar14;
      }
      else {
        uVar15 = *(byte *)&local_res20[2].field_0x8 - 0x23;
        if ((uVar15 == 0) &&
           (uVar15 = *(byte *)((longlong)&local_res20[2].field_0x8 + 1) - 0x40, uVar15 == 0)) {
          uVar15 = (uint)*(byte *)((longlong)&local_res20[2].field_0x8 + 2);
        }
        if (uVar15 != 0) goto LAB_1800d9d28;
        bVar5 = true;
        local_e8 = pCVar14;
      }
    }
    plVar18 = plVar23;
  }
  plVar18 = &local_d8;
LAB_1800d9fc1:
  do {
    lVar11 = *plVar18;
    if (lVar11 == 0) {
      *plVar18 = self->field_0x90;
      self->field_0x90 = local_d8;
      return 1;
    }
    plVar23 = (longlong *)(lVar11 + 0x18);
    lVar13 = *plVar23;
    if (lVar13 == 0) {
      lVar20 = 0;
      piVar16 = (int *)0x0;
LAB_1800d9fff:
      local_e0 = (undefined8 *)0x20;
      puVar19 = (uint *)&DAT_00000028;
    }
    else {
      lVar20 = *(longlong *)(lVar13 + 0x18);
      piVar16 = (int *)(lVar13 + 0x20);
      if (lVar20 == 0) goto LAB_1800d9fff;
      local_e0 = (undefined8 *)(lVar20 + 0x40);
      puVar19 = (uint *)(lVar20 + 0x48);
    }
    if (((lVar13 == 0) || (lVar20 == 0)) || (*piVar16 != 1)) {
LAB_1800da126:
      plVar18 = plVar23;
      goto LAB_1800d9fc1;
    }
    uVar15 = *(byte *)(piVar16 + 2) - 0x23;
    if ((uVar15 == 0) && (uVar15 = *(byte *)((longlong)piVar16 + 9) - 0x23, uVar15 == 0)) {
      uVar15 = (uint)*(byte *)((longlong)piVar16 + 10);
    }
    if (uVar15 != 0) goto LAB_1800da126;
    uVar15 = *(int *)(lVar11 + 0x48) + *puVar19;
    puVar8 = D3DXCore__CAlloc__Alloc((CAlloc *)self,uVar15,1);
    if (puVar8 == (uchar *)0x0) {
      return 0;
    }
    memcpy(puVar8,*(void **)(lVar11 + 0x40),(ulonglong)*(uint *)(lVar11 + 0x48));
    memcpy(puVar8 + *(uint *)(lVar11 + 0x48),(void *)*local_e0,(ulonglong)*puVar19);
    local_c8.field_0x20 = 0;
    local_c8.field_0x48 = 0;
    local_c8.field_0x50 = 0;
    GhidraArrFill(local_c8.pad_0x0, (undefined8)0x0, sizeof(local_c8.pad_0x0));
    local_c8.field_0x8 = 0;
    GhidraSub((void *)&(local_c8.field_0x28), 0, 4) = 1;
    lVar7 = CTokenize__Initialize
                      (&local_c8,puVar8,uVar15,*(char **)(lVar11 + 0x30),*(uint *)(lVar11 + 0x38),
                       (CAlloc *)self,(CTErrors *)&self->field_0x20);
    if (lVar7 < 0) {
      return 0;
    }
    lVar7 = CTokenize__GetToken(&local_c8,*(ulong *)&self->field_0x4e0,(D3DXTOKEN *)(lVar11 + 0x20))
    ;
    if (lVar7 < 0) {
      return 0;
    }
    *plVar23 = *(longlong *)(lVar20 + 0x18);
    *(undefined8 *)(lVar20 + 0x18) = 0;
  } while( true );
LAB_1800d9da2:
  if (lVar13 == 0) goto LAB_1800d9d7d;
  puVar8 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x50,0x10);
  if (puVar8 == (uchar *)0x0) goto LAB_1800d9fa8;
  puVar8[8] = '\x03';
  puVar8[9] = '\0';
  puVar8[10] = '\0';
  puVar8[0xb] = '\0';
  this_01 = &CNodeToken___vftable_;
  *(undefined ***)puVar8 = &CNodeToken___vftable_;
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
  uVar3 = *(undefined8 *)(lVar13 + 0x28);
  *(undefined8 *)(puVar8 + 0x20) = *(undefined8 *)(lVar13 + 0x20);
  *(undefined8 *)(puVar8 + 0x28) = uVar3;
  uVar3 = *(undefined8 *)(lVar13 + 0x38);
  *(undefined8 *)(puVar8 + 0x30) = *(undefined8 *)(lVar13 + 0x30);
  *(undefined8 *)(puVar8 + 0x38) = uVar3;
  uVar3 = *(undefined8 *)(lVar13 + 0x48);
  *(undefined8 *)(puVar8 + 0x40) = *(undefined8 *)(lVar13 + 0x40);
  *(undefined8 *)(puVar8 + 0x48) = uVar3;
  *plVar23 = (longlong)puVar8;
  plVar23 = (longlong *)(puVar8 + 0x18);
  lVar13 = *(longlong *)(lVar13 + 0x18);
  goto LAB_1800d9da2;
}

// ==========================================================================
// D3DXShader__CPreProcessor__DoDefine
// Address: 1800da178   Size: 877 bytes
// Mangled: ?DoDefine@CPreProcessor@D3DXShader@@IEAAJPEBDH@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPreProcessor__DoDefine(char const * __ptr64,int) __ptr64 */

long __thiscall D3DXShader__CPreProcessor__DoDefine(CPreProcessor *self,char *param_1,int param_2)

{
  undefined8 *puVar1;
  char cVar2;
  char cVar3;
  CTokenize *this_00;
  longlong lVar4;
  undefined8 uVar5;
  long lVar6;
  CPPDefine *this_01;
  char *pcVar7;
  uchar *puVar8;
  uchar *puVar9;
  int iVar10;
  longlong *plVar11;
  int iVar12;
  ulong uVar13;
  char *pcVar14;
  CPPDefine *pCVar15;
  longlong *plVar16;
  
  pcVar14 = param_1;
  this_01 = operator_new(0x28,(CD3DXNEW *)param_1);
  uVar13 = (ulong)pcVar14;
  if (this_01 == (CPPDefine *)0x0) {
    this_01 = (CPPDefine *)0x0;
  }
  else {
    *(char **)this_01->pad_0x0 = param_1;
    *(undefined8 *)(this_01->pad_0x0 + 8) = 0;
    *(undefined8 *)(this_01->pad_0x0 + 0x10) = 0;
    this_01->field_0x18 = 0;
    *(undefined4 *)this_01[1].pad_0x0 = 0;
    if (param_2 != 0) {
      this_00 = (CTokenize *)self->field_0x4a0;
      if ((*(char **)this_00->pad_0x0 < (char *)this_00->field_0x8) &&
         (**(char **)this_00->pad_0x0 == '(')) {
        uVar13 = *(ulong *)&self->field_0x4e0;
        puVar1 = &self->field_0x4b0;
        lVar6 = CTokenize__GetToken(this_00,uVar13,(D3DXTOKEN *)puVar1);
        plVar16 = (longlong *)(this_01->pad_0x0 + 8);
        if (lVar6 < 0) goto LAB_1800da4be;
        do {
          uVar13 = *(ulong *)&self->field_0x4e0;
          lVar6 = CTokenize__GetToken((CTokenize *)self->field_0x4a0,uVar13,(D3DXTOKEN *)puVar1);
          if (lVar6 < 0) goto LAB_1800da4be;
          iVar12 = *(int *)puVar1;
          if (iVar12 != 9) goto LAB_1800da36f;
          plVar11 = (longlong *)(this_01->pad_0x0 + 8);
          while (lVar4 = *plVar11, lVar4 != 0) {
            pcVar14 = (char *)self->field_0x4b8;
            pcVar7 = pcVar14;
            do {
              cVar2 = *pcVar7;
              cVar3 = pcVar7[*(longlong *)(lVar4 + 0x28) - (longlong)pcVar14];
              if (cVar2 != cVar3) break;
              pcVar7 = pcVar7 + 1;
            } while (cVar3 != '\0');
            if (cVar2 == cVar3) {
              CTErrors__Error((CTErrors *)&self->field_0x20,(D3DXTOKEN *)puVar1,0x5e7,
                              "duplicate macro parameter \'%s\'",pcVar14);
              break;
            }
            plVar11 = (longlong *)(lVar4 + 0x18);
          }
          uVar13 = 0x50;
          puVar8 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x50,0x10);
          if (puVar8 == (uchar *)0x0) {
            *plVar16 = 0;
            goto LAB_1800da4b4;
          }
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
          puVar8[8] = '\x03';
          puVar8[9] = '\0';
          puVar8[10] = '\0';
          puVar8[0xb] = '\0';
          *(undefined ***)puVar8 = &CNodeToken___vftable_;
          uVar5 = self->field_0x4b8;
          *(undefined8 *)(puVar8 + 0x20) = *puVar1;
          *(undefined8 *)(puVar8 + 0x28) = uVar5;
          uVar5 = self->field_0x4c8;
          *(undefined8 *)(puVar8 + 0x30) = self->field_0x4c0;
          *(undefined8 *)(puVar8 + 0x38) = uVar5;
          uVar5 = self->field_0x4d8;
          *(undefined8 *)(puVar8 + 0x40) = self->field_0x4d0;
          *(undefined8 *)(puVar8 + 0x48) = uVar5;
          *plVar16 = (longlong)puVar8;
          uVar13 = *(ulong *)&self->field_0x4e0;
          lVar6 = CTokenize__GetToken((CTokenize *)self->field_0x4a0,uVar13,(D3DXTOKEN *)puVar1);
          if (lVar6 < 0) goto LAB_1800da4be;
          iVar12 = *(int *)puVar1;
          if (iVar12 != 1) goto LAB_1800da36f;
          iVar10 = 0x2c - (uint)*(byte *)&self->field_0x4b8;
          if (iVar10 == 0) {
            iVar10 = -(uint)*(byte *)((longlong)&self->field_0x4b8 + 1);
          }
          plVar16 = (longlong *)(puVar8 + 0x18);
        } while (iVar10 == 0);
        iVar10 = 0x29 - (uint)*(byte *)&self->field_0x4b8;
        if (iVar10 == 0) {
          iVar10 = -(uint)*(byte *)((longlong)&self->field_0x4b8 + 1);
        }
        if (iVar10 != 0) {
LAB_1800da36f:
          if (iVar12 - 0xcU < 2) {
            *(undefined4 *)&self->field_0x60 = 1;
          }
          uVar13 = 0x5dc;
          CTErrors__SyntaxError((CTErrors *)&self->field_0x20,0x5dc,(D3DXTOKEN *)puVar1);
          *(undefined4 *)((longlong)&self->field_0x60 + 4) = 1;
          lVar6 = -0x7fffbffb;
          goto LAB_1800da4be;
        }
      }
    }
    puVar8 = this_01->pad_0x0 + 0x10;
    puVar1 = &self->field_0x4b0;
    while( true ) {
      lVar4 = self->field_0x90;
      if (lVar4 == 0) {
        uVar13 = *(ulong *)&self->field_0x4e0;
        lVar6 = CTokenize__GetToken((CTokenize *)self->field_0x4a0,uVar13,(D3DXTOKEN *)puVar1);
        if (lVar6 < 0) goto LAB_1800da4be;
      }
      else {
        uVar5 = *(undefined8 *)(lVar4 + 0x28);
        *puVar1 = *(undefined8 *)(lVar4 + 0x20);
        self->field_0x4b8 = uVar5;
        uVar5 = *(undefined8 *)(lVar4 + 0x38);
        self->field_0x4c0 = *(undefined8 *)(lVar4 + 0x30);
        self->field_0x4c8 = uVar5;
        uVar5 = *(undefined8 *)(lVar4 + 0x48);
        self->field_0x4d0 = *(undefined8 *)(lVar4 + 0x40);
        self->field_0x4d8 = uVar5;
        self->field_0x90 = *(undefined8 *)(lVar4 + 0x18);
        *(undefined8 *)(lVar4 + 0x18) = 0;
        self->field_0x4c0 = *(undefined8 *)(self->field_0x4a0 + 0x20);
        *(undefined4 *)&self->field_0x4c8 = *(undefined4 *)(self->field_0x4a0 + 0x28);
      }
      if (*(int *)puVar1 - 0xcU < 2) {
        *(undefined4 *)&self->field_0x60 = 1;
        pCVar15 = this_01;
        lVar6 = AddDefine(self,this_01);
        uVar13 = (ulong)pCVar15;
        if (-1 < lVar6) {
          return 0;
        }
        goto LAB_1800da4be;
      }
      uVar13 = 0x50;
      puVar9 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x50,0x10);
      if (puVar9 == (uchar *)0x0) break;
      puVar9[8] = '\x03';
      puVar9[9] = '\0';
      puVar9[10] = '\0';
      puVar9[0xb] = '\0';
      puVar9[0x10] = '\0';
      puVar9[0x11] = '\0';
      puVar9[0x12] = '\0';
      puVar9[0x13] = '\0';
      puVar9[0x14] = '\0';
      puVar9[0x15] = '\0';
      puVar9[0x16] = '\0';
      puVar9[0x17] = '\0';
      puVar9[0x18] = '\0';
      puVar9[0x19] = '\0';
      puVar9[0x1a] = '\0';
      puVar9[0x1b] = '\0';
      puVar9[0x1c] = '\0';
      puVar9[0x1d] = '\0';
      puVar9[0x1e] = '\0';
      puVar9[0x1f] = '\0';
      *(undefined ***)puVar9 = &CNodeToken___vftable_;
      uVar5 = self->field_0x4b8;
      *(undefined8 *)(puVar9 + 0x20) = *puVar1;
      *(undefined8 *)(puVar9 + 0x28) = uVar5;
      uVar5 = self->field_0x4c8;
      *(undefined8 *)(puVar9 + 0x30) = self->field_0x4c0;
      *(undefined8 *)(puVar9 + 0x38) = uVar5;
      uVar5 = self->field_0x4d8;
      *(undefined8 *)(puVar9 + 0x40) = self->field_0x4d0;
      *(undefined8 *)(puVar9 + 0x48) = uVar5;
      *(uchar **)puVar8 = puVar9;
      puVar8 = puVar9 + 0x18;
    }
    puVar8[0] = '\0';
    puVar8[1] = '\0';
    puVar8[2] = '\0';
    puVar8[3] = '\0';
    puVar8[4] = '\0';
    puVar8[5] = '\0';
    puVar8[6] = '\0';
    puVar8[7] = '\0';
  }
LAB_1800da4b4:
  lVar6 = -0x7ff8fff2;
  if (this_01 == (CPPDefine *)0x0) {
    return -0x7ff8fff2;
  }
LAB_1800da4be:
  CPPDefine___scalar_deleting_destructor_(this_01,uVar13);
  return lVar6;
}

// ==========================================================================
// D3DXShader__CPreProcessor__DoElif
// Address: 1800da4ec   Size: 136 bytes
// Mangled: ?DoElif@CPreProcessor@D3DXShader@@IEAAJH@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPreProcessor__DoElif(int) __ptr64 */

long __thiscall D3DXShader__CPreProcessor__DoElif(CPreProcessor *self,int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  
  piVar1 = *(int **)(self->field_0x498 + 0x58);
  if (piVar1 == (int *)0x0) {
    pcVar4 = "unexpected #elif";
    uVar3 = 0x5e4;
  }
  else {
    if (piVar1[2] == 0) {
      if (((param_1 == 0) || (*piVar1 != 0)) || (uVar2 = 1, piVar1[1] == 0)) {
        uVar2 = 0;
      }
      *(undefined4 *)((longlong)&self->field_0x70 + 4) = uVar2;
      if (param_1 != 0) {
        *piVar1 = 1;
      }
      return 0;
    }
    pcVar4 = "unexpected #elif following #else";
    uVar3 = 0x5e9;
  }
  CTErrors__Error((CTErrors *)&self->field_0x20,(D3DXTOKEN *)&self->field_0x4b0,uVar3,pcVar4);
  *(undefined4 *)((longlong)&self->field_0x60 + 4) = 1;
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXShader__CPreProcessor__DoElse
// Address: 1800da57c   Size: 128 bytes
// Mangled: ?DoElse@CPreProcessor@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPreProcessor__DoElse(void) __ptr64 */

long __thiscall D3DXShader__CPreProcessor__DoElse(CPreProcessor *self)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  
  piVar1 = *(int **)(self->field_0x498 + 0x58);
  uVar2 = 0;
  if (piVar1 == (int *)0x0) {
    pcVar4 = "unexpected #else";
    uVar3 = 0x5e5;
  }
  else {
    if (piVar1[2] == 0) {
      if ((*piVar1 == 0) && (piVar1[1] != 0)) {
        uVar2 = 1;
      }
      *(undefined4 *)((longlong)&self->field_0x70 + 4) = uVar2;
      *piVar1 = 1;
      piVar1[2] = 1;
      return 0;
    }
    pcVar4 = "unexpected #else following #else";
    uVar3 = 0x5ea;
  }
  CTErrors__Error((CTErrors *)&self->field_0x20,(D3DXTOKEN *)&self->field_0x4b0,uVar3,pcVar4);
  *(undefined4 *)((longlong)&self->field_0x60 + 4) = 1;
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXShader__CPreProcessor__DoError
// Address: 1800da604   Size: 284 bytes
// Mangled: ?DoError@CPreProcessor@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CPreProcessor__DoError(void) __ptr64 */

long __thiscall D3DXShader__CPreProcessor__DoError(CPreProcessor *self)

{
  char *pcVar1;
  char cVar2;
  undefined8 *puVar3;
  char *pcVar4;
  longlong lVar5;
  ulonglong uVar6;
  char *pcVar7;
  undefined1 auStack_148[32];
  char *local_128;
  char local_118 [256];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_148;
  pcVar7 = *(char **)((CTokenize *)self->field_0x4a0)->pad_0x0;
  CTokenize__SkipToEOL((CTokenize *)self->field_0x4a0);
  if (*(int *)&self->field_0x70 != 0) {
    puVar3 = (undefined8 *)self->field_0x4a0;
    pcVar4 = (char *)*puVar3;
    for (; (pcVar7 < pcVar4 && ((*pcVar7 == ' ' || (*pcVar7 == '\t')))); pcVar7 = pcVar7 + 1) {
    }
    uVar6 = 0;
    do {
      if (pcVar4 <= pcVar7) break;
      cVar2 = *pcVar7;
      if (cVar2 == '\\') {
        pcVar1 = pcVar7 + 1;
        if ((pcVar1 < pcVar4) && (*pcVar1 == '\n')) {
          lVar5 = 2;
        }
        else {
          if ((pcVar4 <= pcVar7 + 2) || ((*pcVar1 != '\r' || (pcVar7[2] != '\n'))))
          goto LAB_1800da6aa;
          lVar5 = 3;
        }
      }
      else {
        if (cVar2 != '\r') {
LAB_1800da6aa:
          local_118[uVar6] = cVar2;
          uVar6 = (ulonglong)((int)uVar6 + 1);
          pcVar4 = (char *)*puVar3;
        }
        lVar5 = 1;
      }
      pcVar7 = pcVar7 + lVar5;
    } while ((uint)uVar6 < 0xff);
    if (0xff < (uint)uVar6) {
                    /* WARNING: Subroutine does not return */
      __report_rangecheckfailure();
    }
    local_118[uVar6] = '\0';
    local_128 = local_118;
    CTErrors__Error((CTErrors *)&self->field_0x20,(D3DXTOKEN *)&self->field_0x4b0,0,"error: %s");
    *(undefined4 *)&self->field_0x68 = 1;
    *(undefined4 *)((longlong)&self->field_0x60 + 4) = 1;
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CPreProcessor__DoIf
// Address: 1800da728   Size: 120 bytes
// Mangled: ?DoIf@CPreProcessor@D3DXShader@@IEAAJH@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPreProcessor__DoIf(int) __ptr64 */

long __thiscall D3DXShader__CPreProcessor__DoIf(CPreProcessor *self,int param_1)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  undefined4 in_register_00000014;
  undefined4 uVar4;
  
  piVar3 = operator_new(0x18,(CD3DXNEW *)CONCAT44(in_register_00000014,param_1));
  uVar4 = 0;
  if (piVar3 == (int *)0x0) {
    lVar2 = -0x7ff8fff2;
  }
  else {
    iVar1 = *(int *)&self->field_0x70;
    *piVar3 = param_1;
    piVar3[1] = iVar1;
    piVar3[2] = 0;
    piVar3[4] = 0;
    piVar3[5] = 0;
    *(undefined8 *)(piVar3 + 4) = *(undefined8 *)(self->field_0x498 + 0x58);
    *(int **)(self->field_0x498 + 0x58) = piVar3;
    if ((*(int *)&self->field_0x70 != 0) && (param_1 != 0)) {
      uVar4 = 1;
    }
    *(undefined4 *)((longlong)&self->field_0x70 + 4) = uVar4;
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader__CPreProcessor__DoInclude
// Address: 1800da7a8   Size: 632 bytes
// Mangled: ?DoInclude@CPreProcessor@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CPreProcessor__DoInclude(void) __ptr64 */

long __thiscall D3DXShader__CPreProcessor__DoInclude(CPreProcessor *self)

{
  undefined8 *puVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  longlong lVar5;
  byte *lpFileName;
  CPPInclude *pCVar6;
  uint uVar7;
  CD3DXNEW *pCVar8;
  void *pvVar9;
  char *pcVar10;
  _D3DXINCLUDE_TYPE _Var11;
  undefined1 auStackY_2b8[32];
  LPSTR local_268 [2];
  byte local_258 [272];
  char local_148 [272];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_2b8;
  puVar1 = &self->field_0x4b0;
  lVar4 = CTokenize__GetToken((CTokenize *)self->field_0x4a0,*(uint *)&self->field_0x4e0 | 0xc,
                              (D3DXTOKEN *)puVar1);
  if (lVar4 < 0) {
    return lVar4;
  }
  if (*(int *)puVar1 == 10) {
    _Var11 = 0;
  }
  else {
    if (*(int *)puVar1 != 0xb) {
      D3DXShader__CPreProcessor__Error(self,"syntax error");
      return -0x7fffbffb;
    }
    _Var11 = 1;
  }
  pCVar8 = (CD3DXNEW *)self->field_0x4a8;
  lpFileName = (byte *)self->field_0x4b8;
  if ((pCVar8 == (CD3DXNEW *)0x0) && (*(longlong *)(self->field_0x4a0 + 0x20) == 0)) {
    pcVar10 = "include interface required to support #include from resource or memory";
    uVar7 = 0x5e1;
LAB_1800da85e:
    CTErrors__Error((CTErrors *)&self->field_0x20,(D3DXTOKEN *)puVar1,uVar7,pcVar10);
    *(undefined4 *)&self->field_0x68 = 1;
    *(undefined4 *)((longlong)&self->field_0x60 + 4) = 1;
    return -0x7fffbffb;
  }
  lVar5 = self->field_0x498;
  uVar7 = 0;
  if (lVar5 != 0) {
    do {
      lVar5 = *(longlong *)(lVar5 + 0xc0);
      uVar7 = uVar7 + 1;
    } while (lVar5 != 0);
    if (0x1f < uVar7) {
      pcVar10 = "too many nested #includes";
      uVar7 = 0x5e2;
      goto LAB_1800da85e;
    }
  }
  local_268[0] = (LPSTR)0x0;
  if (pCVar8 == (CD3DXNEW *)0x0) {
    pCVar8 = (CD3DXNEW *)0x104;
    GetFullPathNameA((LPCSTR)lpFileName,0x104,(LPSTR)local_258,local_268);
    if (self->field_0x498 != 0) {
      lVar5 = -(longlong)lpFileName;
      do {
        bVar2 = *lpFileName;
        bVar3 = lpFileName[(longlong)(local_258 + lVar5)];
        pCVar8 = (CD3DXNEW *)(ulonglong)bVar3;
        if (bVar2 != bVar3) break;
        lpFileName = lpFileName + 1;
      } while (bVar3 != 0);
      if (bVar2 != bVar3) {
        StringCbPrintfA(local_148,0x104,"%s%s",*(undefined8 *)(self->field_0x498 + 0xa8));
        pCVar8 = (CD3DXNEW *)0x104;
        GetFullPathNameA(local_148,0x104,(LPSTR)local_258,local_268);
      }
    }
    lpFileName = local_258;
  }
  lVar5 = self->field_0x498;
  if ((lVar5 == 0) || (*(longlong *)(lVar5 + 0x98) == 0)) {
    pvVar9 = (void *)0x0;
  }
  else {
    pvVar9 = *(void **)(lVar5 + 0xb0);
  }
  pCVar6 = operator_new(200,pCVar8);
  if ((pCVar6 == (CPPInclude *)0x0) ||
     (pCVar6 = (CPPInclude *)CPPInclude__CPPInclude(pCVar6), pCVar6 == (CPPInclude *)0x0)) {
    return -0x7ff8fff2;
  }
  lVar4 = CPPInclude__InitializeFromFile
                    (pCVar6,lpFileName,(int)&self->field_0x20,(CAlloc *)self,(D3DXTOKEN *)puVar1,
                     (CTErrors *)&self->field_0x20,(ID3DXInclude *)self->field_0x4a8,_Var11,pvVar9);
  if (lVar4 < 0) {
    *(undefined4 *)&self->field_0x68 = 1;
    *(undefined4 *)((longlong)&self->field_0x60 + 4) = 1;
    CPPInclude___scalar_deleting_destructor_(pCVar6,(uint)lpFileName);
    return lVar4;
  }
  pCVar6->field_0xc0 = self->field_0x498;
  self->field_0x498 = pCVar6;
  return 0;
}

// ==========================================================================
// D3DXShader__CPreProcessor__DoLine
// Address: 1800daa28   Size: 48 bytes
// Mangled: ?DoLine@CPreProcessor@D3DXShader@@IEAAJIPEBD@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPreProcessor__DoLine(unsigned int,char const * __ptr64)
   __ptr64 */

long __thiscall D3DXShader__CPreProcessor__DoLine(CPreProcessor *self,uint param_1,char *param_2)

{
  int *piVar1;
  
  *(uint *)(self->field_0x4a0 + 0x28) = param_1;
  if (*(int *)&self->field_0x4b0 != 0xc) {
    piVar1 = (int *)(self->field_0x4a0 + 0x28);
    *piVar1 = *piVar1 + -1;
  }
  if (param_2 != (char *)0x0) {
    *(char **)(self->field_0x4a0 + 0x20) = param_2;
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CPreProcessor__DoPragma
// Address: 1800daa60   Size: 186 bytes
// Mangled: ?DoPragma@CPreProcessor@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPreProcessor__DoPragma(void) __ptr64 */

long __thiscall D3DXShader__CPreProcessor__DoPragma(CPreProcessor *self)

{
  char *_Str1;
  long lVar1;
  int iVar2;
  
  lVar1 = CTokenize__GetToken((CTokenize *)self->field_0x4a0,*(ulong *)&self->field_0x4e0,
                              (D3DXTOKEN *)&self->field_0x4b0);
  if (lVar1 < 0) goto LAB_1800dab08;
  iVar2 = *(int *)&self->field_0x4b0;
  if (iVar2 == 9) {
    _Str1 = (char *)self->field_0x4b8;
    iVar2 = strcmp(_Str1,"pack_matrix");
    if (iVar2 == 0) {
      lVar1 = DoPragmaPackMatrix(self);
      return lVar1;
    }
    iVar2 = strcmp(_Str1,"warning");
    if (iVar2 == 0) {
      lVar1 = DoPragmaWarning(self);
      return lVar1;
    }
    iVar2 = strcmp(_Str1,"def");
    if (iVar2 == 0) {
      lVar1 = DoPragmaDef(self);
      return lVar1;
    }
LAB_1800daafa:
    CTokenize__SkipToEOL((CTokenize *)self->field_0x4a0);
  }
  else if (1 < iVar2 - 0xcU) goto LAB_1800daafa;
  lVar1 = 0;
LAB_1800dab08:
  *(undefined4 *)&self->field_0x60 = 1;
  return lVar1;
}

// ==========================================================================
// D3DXShader__CPreProcessor__DoPragmaDef
// Address: 1800dab24   Size: 872 bytes
// Mangled: ?DoPragmaDef@CPreProcessor@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CPreProcessor__DoPragmaDef(void) __ptr64 */

long __thiscall D3DXShader__CPreProcessor__DoPragmaDef(CPreProcessor *self)

{
  undefined8 uVar1;
  undefined8 uVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  CD3DXNEW *pCVar9;
  longlong *plVar10;
  double dVar11;
  undefined1 auStack_88[32];
  double local_68 [4];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_88;
  puVar6 = &self->field_0x4b0;
  lVar4 = CTokenize__GetToken((CTokenize *)self->field_0x4a0,*(ulong *)&self->field_0x4e0,
                              (D3DXTOKEN *)puVar6);
  if (lVar4 < 0) goto LAB_1800dae5a;
  iVar5 = *(int *)puVar6;
  if (iVar5 != 1) goto LAB_1800dae41;
  uVar7 = *(byte *)&self->field_0x4b8 - 0x28;
  if (uVar7 == 0) {
    uVar7 = (uint)*(byte *)((longlong)&self->field_0x4b8 + 1);
  }
  if (uVar7 != 0) goto LAB_1800dae4b;
  lVar4 = CTokenize__GetToken((CTokenize *)self->field_0x4a0,*(ulong *)&self->field_0x4e0,
                              (D3DXTOKEN *)puVar6);
  if (lVar4 < 0) goto LAB_1800dae5a;
  iVar5 = *(int *)puVar6;
  if (iVar5 == 9) {
    uVar1 = self->field_0x4b8;
    lVar4 = CTokenize__GetToken((CTokenize *)self->field_0x4a0,*(ulong *)&self->field_0x4e0,
                                (D3DXTOKEN *)puVar6);
    if (lVar4 < 0) goto LAB_1800dae5a;
    iVar5 = *(int *)puVar6;
    if (iVar5 != 1) goto LAB_1800dae41;
    uVar7 = *(byte *)&self->field_0x4b8 - 0x2c;
    if (uVar7 == 0) {
      uVar7 = (uint)*(byte *)((longlong)&self->field_0x4b8 + 1);
    }
    if (uVar7 != 0) goto LAB_1800dae4b;
    lVar4 = CTokenize__GetToken((CTokenize *)self->field_0x4a0,*(ulong *)&self->field_0x4e0,
                                (D3DXTOKEN *)puVar6);
    if (lVar4 < 0) goto LAB_1800dae5a;
    iVar5 = *(int *)puVar6;
    if (iVar5 != 9) goto LAB_1800dae41;
    uVar2 = self->field_0x4b8;
    uVar7 = 0;
    while( true ) {
      if (3 < uVar7) break;
      bVar3 = false;
      lVar4 = CTokenize__GetToken((CTokenize *)self->field_0x4a0,*(ulong *)&self->field_0x4e0,
                                  (D3DXTOKEN *)puVar6);
      if (lVar4 < 0) goto LAB_1800dae5a;
      iVar5 = *(int *)puVar6;
      if (iVar5 != 1) goto LAB_1800dae41;
      uVar8 = *(byte *)&self->field_0x4b8 - 0x2c;
      if (uVar8 == 0) {
        uVar8 = (uint)*(byte *)((longlong)&self->field_0x4b8 + 1);
      }
      if (uVar8 != 0) goto LAB_1800dae41;
      lVar4 = CTokenize__GetToken((CTokenize *)self->field_0x4a0,*(ulong *)&self->field_0x4e0,
                                  (D3DXTOKEN *)puVar6);
      if (lVar4 < 0) goto LAB_1800dae5a;
      if (*(int *)puVar6 == 1) {
        uVar8 = *(byte *)&self->field_0x4b8 - 0x2d;
        if (uVar8 == 0) {
          uVar8 = (uint)*(byte *)((longlong)&self->field_0x4b8 + 1);
        }
        if (uVar8 == 0) {
          bVar3 = true;
          lVar4 = CTokenize__GetToken((CTokenize *)self->field_0x4a0,*(ulong *)&self->field_0x4e0,
                                      (D3DXTOKEN *)puVar6);
          if (lVar4 < 0) goto LAB_1800dae5a;
        }
      }
      iVar5 = *(int *)puVar6;
      if (iVar5 == 2) {
LAB_1800dad4d:
        dVar11 = (double)*(uint *)&self->field_0x4b8;
      }
      else if (iVar5 == 3) {
        dVar11 = (double)*(int *)&self->field_0x4b8;
      }
      else {
        if (iVar5 == 4) goto LAB_1800dad4d;
        if ((((iVar5 != 5) && (iVar5 != 6)) && (iVar5 != 7)) && (iVar5 != 8)) goto LAB_1800dae41;
        dVar11 = (double)self->field_0x4b8;
      }
      local_68[uVar7] = dVar11;
      if (bVar3) {
        local_68[uVar7] = -dVar11;
      }
      uVar7 = uVar7 + 1;
    }
    lVar4 = CTokenize__GetToken((CTokenize *)self->field_0x4a0,*(ulong *)&self->field_0x4e0,
                                (D3DXTOKEN *)puVar6);
    if (lVar4 < 0) goto LAB_1800dae5a;
    iVar5 = *(int *)puVar6;
    if (iVar5 != 1) goto LAB_1800dae41;
    uVar7 = *(byte *)&self->field_0x4b8 - 0x29;
    if (uVar7 == 0) {
      uVar7 = (uint)*(byte *)((longlong)&self->field_0x4b8 + 1);
    }
    if (uVar7 != 0) goto LAB_1800dae4b;
    pCVar9 = (CD3DXNEW *)(ulonglong)*(uint *)&self->field_0x4e0;
    lVar4 = CTokenize__GetToken((CTokenize *)self->field_0x4a0,*(uint *)&self->field_0x4e0,
                                (D3DXTOKEN *)puVar6);
    if (lVar4 < 0) goto LAB_1800dae5a;
    if ((*(int *)puVar6 != 0xc) && (*(int *)puVar6 != 0xd)) goto LAB_1800dae4b;
    puVar6 = operator_new(0x38,pCVar9);
    if (puVar6 == (undefined8 *)0x0) {
      lVar4 = -0x7ff8fff2;
      goto LAB_1800dae5a;
    }
    puVar6[6] = 0;
    *puVar6 = uVar1;
    puVar6[2] = local_68[0];
    puVar6[3] = local_68[1];
    puVar6[1] = uVar2;
    puVar6[4] = local_68[2];
    puVar6[5] = local_68[3];
    for (plVar10 = &self->field_0x58; *plVar10 != 0; plVar10 = (longlong *)(*plVar10 + 0x30)) {
      iVar5 = _stricmp(*(undefined8 *)(*plVar10 + 8),puVar6[1]);
      if (-1 < iVar5) break;
    }
    puVar6[6] = *plVar10;
    *plVar10 = (longlong)puVar6;
  }
  else {
LAB_1800dae41:
    if ((iVar5 != 0xc) && (iVar5 != 0xd)) {
LAB_1800dae4b:
      CTokenize__SkipToEOL((CTokenize *)self->field_0x4a0);
    }
  }
  lVar4 = 0;
LAB_1800dae5a:
  *(undefined4 *)&self->field_0x60 = 1;
  return lVar4;
}

// ==========================================================================
// D3DXShader__CPreProcessor__DoPragmaPackMatrix
// Address: 1800dae94   Size: 389 bytes
// Mangled: ?DoPragmaPackMatrix@CPreProcessor@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPreProcessor__DoPragmaPackMatrix(void) __ptr64 */

long __thiscall D3DXShader__CPreProcessor__DoPragmaPackMatrix(CPreProcessor *self)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  char *_Str1;
  int iVar5;
  
  puVar1 = &self->field_0x4b0;
  lVar2 = CTokenize__GetToken((CTokenize *)self->field_0x4a0,*(ulong *)&self->field_0x4e0,
                              (D3DXTOKEN *)puVar1);
  if (lVar2 < 0) goto LAB_1800daff7;
  iVar5 = *(int *)puVar1;
  if (iVar5 == 1) {
    uVar4 = *(byte *)&self->field_0x4b8 - 0x28;
    if (uVar4 == 0) {
      uVar4 = (uint)*(byte *)((longlong)&self->field_0x4b8 + 1);
    }
    if (uVar4 == 0) {
      lVar2 = CTokenize__GetToken((CTokenize *)self->field_0x4a0,*(ulong *)&self->field_0x4e0,
                                  (D3DXTOKEN *)puVar1);
      if (lVar2 < 0) goto LAB_1800daff7;
      if (*(int *)puVar1 == 9) {
        _Str1 = (char *)self->field_0x4b8;
        lVar2 = CTokenize__GetToken((CTokenize *)self->field_0x4a0,*(ulong *)&self->field_0x4e0,
                                    (D3DXTOKEN *)puVar1);
        if (lVar2 < 0) goto LAB_1800daff7;
      }
      else {
        _Str1 = (char *)0x0;
      }
      iVar5 = *(int *)puVar1;
      if (iVar5 != 1) goto LAB_1800dafde;
      uVar4 = *(byte *)&self->field_0x4b8 - 0x29;
      if (uVar4 == 0) {
        uVar4 = (uint)*(byte *)((longlong)&self->field_0x4b8 + 1);
      }
      if (uVar4 == 0) {
        lVar2 = CTokenize__GetToken((CTokenize *)self->field_0x4a0,*(ulong *)&self->field_0x4e0,
                                    (D3DXTOKEN *)puVar1);
        if (lVar2 < 0) goto LAB_1800daff7;
        iVar5 = *(int *)puVar1;
        if ((iVar5 == 0xc) || (iVar5 == 0xd)) {
          if (_Str1 == (char *)0x0) {
            *(undefined4 *)&self->field_0x50 = 0;
          }
          else {
            iVar3 = strcmp(_Str1,"row_major");
            if (iVar3 == 0) {
              *(undefined4 *)&self->field_0x50 = 0x400;
            }
            else {
              iVar3 = strcmp(_Str1,"column_major");
              if (iVar3 != 0) goto LAB_1800dafde;
              *(undefined4 *)&self->field_0x50 = 0x800;
            }
          }
          goto LAB_1800daff4;
        }
      }
    }
LAB_1800dafe8:
    CTokenize__SkipToEOL((CTokenize *)self->field_0x4a0);
  }
  else {
LAB_1800dafde:
    if ((iVar5 != 0xc) && (iVar5 != 0xd)) goto LAB_1800dafe8;
  }
LAB_1800daff4:
  lVar2 = 0;
LAB_1800daff7:
  *(undefined4 *)&self->field_0x60 = 1;
  return lVar2;
}

// ==========================================================================
// D3DXShader__CPreProcessor__DoPragmaWarning
// Address: 1800db020   Size: 1229 bytes
// Mangled: ?DoPragmaWarning@CPreProcessor@D3DXShader@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPreProcessor__DoPragmaWarning(void) __ptr64 */

long __thiscall D3DXShader__CPreProcessor__DoPragmaWarning(CPreProcessor *self)

{
  undefined8 *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  char *_Str1;
  longlong lVar4;
  long lVar5;
  int iVar6;
  __uint64 _Var7;
  void *pvVar8;
  void *pvVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  CD3DXNEW *pCVar14;
  void *_Src;
  uint local_res8 [2];
  void *local_res10;
  
  puVar1 = &self->field_0x4b0;
  pvVar8 = (void *)0x0;
  local_res10 = (void *)0x0;
  _Src = (void *)0x0;
  lVar5 = CTokenize__GetToken((CTokenize *)self->field_0x4a0,*(ulong *)&self->field_0x4e0,
                              (D3DXTOKEN *)puVar1);
  if (lVar5 < 0) goto LAB_1800db4a1;
  iVar6 = *(int *)puVar1;
  if (iVar6 == 1) {
    uVar11 = *(byte *)&self->field_0x4b8 - 0x28;
    if (uVar11 == 0) {
      uVar11 = (uint)*(byte *)((longlong)&self->field_0x4b8 + 1);
    }
    pvVar9 = _Src;
    if (uVar11 == 0) {
      lVar5 = CTokenize__GetToken((CTokenize *)self->field_0x4a0,*(ulong *)&self->field_0x4e0,
                                  (D3DXTOKEN *)puVar1);
      if (lVar5 < 0) goto LAB_1800db4a1;
      uVar11 = 0;
      do {
        do {
          do {
            uVar10 = 0;
            iVar6 = *(int *)puVar1;
            uVar13 = 0;
            pvVar9 = _Src;
            if (iVar6 == 1) {
              uVar13 = *(byte *)&self->field_0x4b8 - 0x29;
              if (uVar13 == 0) {
                uVar13 = (uint)*(byte *)((longlong)&self->field_0x4b8 + 1);
              }
              if (uVar13 != 0) goto LAB_1800db488;
              lVar5 = CTokenize__GetToken((CTokenize *)self->field_0x4a0,
                                          *(ulong *)&self->field_0x4e0,
                                          (D3DXTOKEN *)&self->field_0x4b0);
              if (lVar5 < 0) goto LAB_1800db4a1;
              if ((*(int *)&self->field_0x4b0 == 0xc) || (*(int *)&self->field_0x4b0 == 0xd))
              goto LAB_1800db415;
              goto LAB_1800db492;
            }
            if (iVar6 == 9) {
              _Str1 = (char *)self->field_0x4b8;
              iVar6 = strcmp(_Str1,"once");
              if (iVar6 == 0) {
                uVar13 = 0x10;
              }
              else {
                iVar6 = strcmp(_Str1,"error");
                if (iVar6 == 0) {
                  uVar13 = 0xf;
                }
                else {
                  iVar6 = strcmp(_Str1,"disable");
                  if (iVar6 != 0) {
                    iVar6 = strcmp(_Str1,"default");
                    if (iVar6 != 0) goto LAB_1800db492;
                    uVar13 = 0xff;
                  }
                }
              }
            }
            else if (((2 < iVar6 - 2U) || (uVar13 = *(uint *)&self->field_0x4b8, uVar13 == 0)) ||
                    (4 < uVar13)) goto LAB_1800db488;
            lVar5 = CTokenize__GetToken((CTokenize *)self->field_0x4a0,*(ulong *)&self->field_0x4e0,
                                        (D3DXTOKEN *)puVar1);
            if (lVar5 < 0) goto LAB_1800db4a1;
            iVar6 = *(int *)puVar1;
            if (iVar6 != 1) goto LAB_1800db488;
            uVar12 = *(byte *)&self->field_0x4b8 - 0x3a;
            if (uVar12 == 0) {
              uVar12 = (uint)*(byte *)((longlong)&self->field_0x4b8 + 1);
            }
            if (uVar12 != 0) goto LAB_1800db492;
            lVar5 = CTokenize__GetToken((CTokenize *)self->field_0x4a0,*(ulong *)&self->field_0x4e0,
                                        (D3DXTOKEN *)puVar1);
            if (lVar5 < 0) goto LAB_1800db4a1;
            do {
              do {
                iVar6 = *(int *)puVar1;
                if (2 < iVar6 - 2U) goto LAB_1800db488;
                uVar3 = *(undefined4 *)&self->field_0x4b8;
                pvVar9 = _Src;
                if (uVar11 == (-uVar11 & uVar11)) {
                  uVar12 = uVar11 * 2;
                  if (uVar11 == 0) {
                    uVar12 = 1;
                  }
                  pCVar14 = SUB168(ZEXT816(4) * ZEXT416(uVar12),8);
                  _Var7 = SUB168(ZEXT816(4) * ZEXT416(uVar12),0);
                  if (pCVar14 != (CD3DXNEW *)0x0) {
                    _Var7 = 0xffffffffffffffff;
                  }
                  pvVar8 = operator_new(_Var7,pCVar14);
                  if (pvVar8 != (void *)0x0) {
                    memcpy(pvVar8,local_res10,(ulonglong)uVar11 * 4);
                    BasePrivate__Delete(local_res10);
                    uVar12 = uVar11 * 2;
                    if (uVar11 == 0) {
                      uVar12 = 1;
                    }
                    pCVar14 = SUB168(ZEXT816(4) * ZEXT416(uVar12),8);
                    _Var7 = SUB168(ZEXT816(4) * ZEXT416(uVar12),0);
                    if (pCVar14 != (CD3DXNEW *)0x0) {
                      _Var7 = 0xffffffffffffffff;
                    }
                    local_res10 = pvVar8;
                    pvVar9 = operator_new(_Var7,pCVar14);
                    if (pvVar9 != (void *)0x0) {
                      memcpy(pvVar9,_Src,(ulonglong)uVar11 * 4);
                      BasePrivate__Delete(_Src);
                      goto LAB_1800db2b2;
                    }
                  }
                  lVar5 = -0x7ff8fff2;
                  goto LAB_1800db4a1;
                }
LAB_1800db2b2:
                pvVar8 = local_res10;
                uVar10 = (ulonglong)uVar11;
                uVar11 = uVar11 + 1;
                *(undefined4 *)((longlong)pvVar9 + uVar10 * 4) = uVar3;
                *(uint *)((longlong)local_res10 + uVar10 * 4) = uVar13;
                lVar5 = CTokenize__GetToken((CTokenize *)self->field_0x4a0,
                                            *(ulong *)&self->field_0x4e0,(D3DXTOKEN *)puVar1);
                _Src = pvVar9;
                if (lVar5 < 0) goto LAB_1800db4a1;
              } while (*(int *)puVar1 != 1);
              uVar12 = *(byte *)&self->field_0x4b8 - 0x3b;
              if (uVar12 == 0) {
                uVar12 = (uint)*(byte *)((longlong)&self->field_0x4b8 + 1);
              }
              if (uVar12 == 0) break;
              uVar12 = *(byte *)&self->field_0x4b8 - 0x29;
              if (uVar12 == 0) {
                uVar12 = (uint)*(byte *)((longlong)&self->field_0x4b8 + 1);
              }
            } while (uVar12 != 0);
            uVar13 = *(byte *)&self->field_0x4b8 - 0x3b;
            if (uVar13 == 0) {
              uVar13 = (uint)*(byte *)((longlong)&self->field_0x4b8 + 1);
            }
          } while (uVar13 != 0);
          lVar5 = CTokenize__GetToken((CTokenize *)self->field_0x4a0,*(ulong *)&self->field_0x4e0,
                                      (D3DXTOKEN *)puVar1);
          if (lVar5 < 0) goto LAB_1800db4a1;
        } while (*(int *)puVar1 != 1);
        uVar13 = *(byte *)&self->field_0x4b8 - 0x29;
        if (uVar13 == 0) {
          uVar13 = (uint)*(byte *)((longlong)&self->field_0x4b8 + 1);
        }
      } while (uVar13 != 0);
    }
LAB_1800db492:
    CTokenize__SkipToEOL((CTokenize *)self->field_0x4a0);
    _Src = pvVar9;
  }
  else {
LAB_1800db488:
    if ((iVar6 != 0xc) && (pvVar9 = _Src, iVar6 != 0xd)) goto LAB_1800db492;
  }
  lVar5 = 0;
LAB_1800db4a1:
  BasePrivate__Delete(local_res10);
  BasePrivate__Delete(_Src);
  BasePrivate__Delete((void *)0x0);
  *(undefined4 *)&self->field_0x60 = 1;
  return lVar5;
LAB_1800db415:
  lVar5 = 0;
  if (uVar11 <= (uint)uVar10) goto LAB_1800db4a1;
  local_res8[0] = 0;
  uVar13 = *(uint *)((longlong)pvVar8 + uVar10 * 4);
  lVar5 = CTErrors__Push((CTErrors *)&self->field_0x20,*(uint *)((longlong)_Src + uVar10 * 4),
                         local_res8);
  if (lVar5 < 0) goto LAB_1800db4a1;
  lVar4 = self->field_0x48;
  if (uVar13 == 0xff) {
    puVar2 = (uint *)(lVar4 + (ulonglong)local_res8[0] * 4);
    *puVar2 = *puVar2 & 0x20;
    puVar2 = (uint *)(self->field_0x48 + (ulonglong)local_res8[0] * 4);
    *puVar2 = *puVar2 | 1;
  }
  else if (uVar13 == 0x10) {
    puVar2 = (uint *)(lVar4 + (ulonglong)local_res8[0] * 4);
    *puVar2 = *puVar2 | 0x10;
  }
  else {
    puVar2 = (uint *)(lVar4 + (ulonglong)local_res8[0] * 4);
    *puVar2 = *puVar2 & 0xfffffff0;
    puVar2 = (uint *)(self->field_0x48 + (ulonglong)local_res8[0] * 4);
    *puVar2 = *puVar2 | uVar13 & 0xf;
  }
  uVar10 = (ulonglong)((uint)uVar10 + 1);
  goto LAB_1800db415;
}

// ==========================================================================
// D3DXShader__CPreProcessor__End
// Address: 1800db4f4   Size: 131 bytes
// Mangled: ?End@CPreProcessor@D3DXShader@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl D3DXShader__CPreProcessor__End(void) __ptr64 */

long __thiscall D3DXShader__CPreProcessor__End(CPreProcessor *self)

{
  CPPBlock *this_00;
  long lVar1;
  undefined4 uVar2;
  D3DXTOKEN *pDVar3;
  int local_38 [12];
  
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0;
  local_38[4] = 0;
  local_38[5] = 0;
  local_38[6] = 0;
  local_38[7] = 0;
  local_38[8] = 0;
  local_38[9] = 0;
  local_38[10] = 0;
  local_38[0xb] = 0;
  if (self->field_0x98 == 0) {
    lVar1 = -0x7789f794;
  }
  else {
    do {
      pDVar3 = (D3DXTOKEN *)local_38;
      lVar1 = D3DXShader__CPreProcessor__GetToken(self,pDVar3);
      if (lVar1 < 0) {
        return lVar1;
      }
    } while (local_38[0] != 0xd);
    this_00 = (CPPBlock *)self->field_0x98;
    self->field_0x98 = this_00->field_0x8;
    this_00->field_0x8 = 0;
    CPPBlock___scalar_deleting_destructor_(this_00,(uint)pDVar3);
    if ((undefined4 *)self->field_0x98 == (undefined4 *)0x0) {
      uVar2 = 1;
    }
    else {
      uVar2 = *(undefined4 *)self->field_0x98;
    }
    *(undefined4 *)&self->field_0x4e0 = uVar2;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader__CPreProcessor__EnterCriticalSection
// Address: 1800db604   Size: 51 bytes
// Mangled: ?EnterCriticalSection@CPreProcessor@D3DXShader@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl D3DXShader__CPreProcessor__EnterCriticalSection(void) __ptr64 */

void __thiscall D3DXShader__CPreProcessor__EnterCriticalSection(CPreProcessor *self)

{
  Enter();
  self->field_0x4f8 = CNode__s_pAlloc;
  *(undefined4 *)&self->field_0x4f0 = 1;
  CNode__s_pAlloc = (CAlloc *)self;
  return;
}

// ==========================================================================
// D3DXShader__CPreProcessor__Error
// Address: 1800db640   Size: 256 bytes
// Mangled: ?Error@CPreProcessor@D3DXShader@@IEAAXPEBDZZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl D3DXShader__CPreProcessor__Error(char const * __ptr64,...) __ptr64 */

void __thiscall D3DXShader__CPreProcessor__Error(CPreProcessor *self,char *param_1,...)

{
  int iVar1;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_168[32];
  char *local_148;
  char local_128 [255];
  undefined1 local_29;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_168;
  iVar1 = *(int *)&self->field_0x70;
  *(undefined4 *)((longlong)&self->field_0x60 + 4) = 1;
  if (iVar1 != 0) {
    local_res18 = in_R8;
    local_res20 = in_R9;
    iVar1 = strcmp(param_1,"syntax error");
    if (iVar1 == 0) {
      if ((*(int *)((longlong)&self->field_0x68 + 4) == 0) || (*(int *)&self->field_0x4b0 != 9)) {
        CTErrors__SyntaxError((CTErrors *)&self->field_0x20,0x5dc,(D3DXTOKEN *)&self->field_0x4b0);
      }
      else {
        local_148 = (char *)self->field_0x4b8;
        CTErrors__Error((CTErrors *)&self->field_0x20,(D3DXTOKEN *)&self->field_0x4b0,0x5e0,
                        "invalid preprocessor command \'%s\'");
      }
    }
    else {
      StringCbVPrintfA(local_128,0x100,param_1,(char *)&local_res18);
      local_148 = local_128;
      local_29 = 0;
      CTErrors__Error((CTErrors *)&self->field_0x20,(D3DXTOKEN *)&self->field_0x4b0,0,"%s");
    }
  }
  return;
}

// ==========================================================================
// D3DXShader__CPreProcessor__Escape
// Address: 1800db748   Size: 161 bytes
// Mangled: ?Escape@CPreProcessor@D3DXShader@@IEAAIPEBDIPEADI@Z
// ==========================================================================
/* protected: unsigned int __cdecl D3DXShader__CPreProcessor__Escape(char const * __ptr64,unsigned
   int,char * __ptr64,unsigned int) __ptr64 */

uint __thiscall
D3DXShader__CPreProcessor__Escape
          (CPreProcessor *self,char *param_1,uint param_2,char *param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  ulonglong uVar5;
  
  uVar5 = 0;
  bVar1 = false;
  bVar2 = false;
  for (; param_2 != 0; param_2 = param_2 - 1) {
    cVar3 = *param_1;
    if (cVar3 == '\"') {
      if (param_3 != (char *)0x0) {
        param_3[uVar5] = '\\';
        cVar3 = *param_1;
      }
      uVar5 = (ulonglong)((int)uVar5 + 1);
      if (bVar1) goto LAB_1800db799;
      if (!bVar2) {
        bVar2 = true;
        goto LAB_1800db7a0;
      }
      bVar2 = false;
      bVar1 = false;
    }
    else {
LAB_1800db799:
      bVar1 = false;
      if (bVar2) {
LAB_1800db7a0:
        bVar1 = false;
        if (cVar3 == '\\') {
          if (param_3 != (char *)0x0) {
            param_3[uVar5] = '\\';
            cVar3 = *param_1;
          }
          uVar5 = (ulonglong)((int)uVar5 + 1);
          bVar1 = true;
        }
      }
    }
    if (param_4 <= (uint)uVar5) break;
    if (param_3 != (char *)0x0) {
      param_3[uVar5] = cVar3;
    }
    uVar4 = (uint)uVar5 + 1;
    uVar5 = (ulonglong)uVar4;
    if (param_4 <= uVar4) break;
    param_1 = param_1 + 1;
  }
  return (uint)uVar5;
}

// ==========================================================================
// D3DXShader__CPreProcessor__FindDefine
// Address: 1800db7f0   Size: 154 bytes
// Mangled: ?FindDefine@CPreProcessor@D3DXShader@@IEAAHPEBDPEAPEAVCNode@2@1@Z
// ==========================================================================
/* protected: int __cdecl D3DXShader__CPreProcessor__FindDefine(char const * __ptr64,class
   D3DXShader__CNode * __ptr64 * __ptr64,class D3DXShader__CNode * __ptr64 * __ptr64) __ptr64 */

int __thiscall
D3DXShader__CPreProcessor__FindDefine
          (CPreProcessor *self,char *param_1,CNode **param_2,CNode **param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  longlong *plVar4;
  CPreProcessor *this_00;
  byte *pbVar5;
  
  this_00 = self;
  iVar2 = IsDefineRecursive(self,param_1);
  if (iVar2 == 0) {
    uVar3 = Hash(this_00,param_1);
    for (plVar4 = *(longlong **)(self->pad_0xa8 + (ulonglong)uVar3 * 8 + -8);
        plVar4 != (longlong *)0x0; plVar4 = (longlong *)plVar4[3]) {
      pbVar5 = (byte *)param_1;
      do {
        bVar1 = *pbVar5;
        if (bVar1 != pbVar5[*plVar4 - (longlong)param_1]) {
          uVar3 = -(uint)(bVar1 < pbVar5[*plVar4 - (longlong)param_1]) | 1;
          goto LAB_1800db84d;
        }
        pbVar5 = pbVar5 + 1;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_1800db84d:
      if ((int)uVar3 < 0) {
        return 0;
      }
      if (uVar3 == 0) {
        if (param_2 != (CNode **)0x0) {
          *param_2 = (CNode *)plVar4[1];
        }
        if (param_3 != (CNode **)0x0) {
          *param_3 = (CNode *)plVar4[2];
        }
        return 1;
      }
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CPreProcessor__GetBufferPointer
// Address: 1800db894   Size: 75 bytes
// Mangled: ?GetBufferPointer@CPreProcessor@D3DXShader@@QEAAJPEAPEBDPEAI@Z
// ==========================================================================
/* public: long __cdecl D3DXShader__CPreProcessor__GetBufferPointer(char const * __ptr64 *
   __ptr64,unsigned int * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CPreProcessor__GetBufferPointer(CPreProcessor *self,char **param_1,uint *param_2)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  ulonglong *puVar3;
  
  puVar1 = (ulonglong *)((ulonglong *)self->field_0x498)[0x18];
  puVar3 = (ulonglong *)self->field_0x498;
  while (puVar2 = puVar1, puVar2 != (ulonglong *)0x0) {
    puVar3 = puVar2;
    puVar1 = (ulonglong *)puVar2[0x18];
  }
  if (param_1 != (char **)0x0) {
    *param_1 = (char *)*puVar3;
  }
  if (param_2 != (uint *)0x0) {
    if (puVar3[1] < *puVar3) {
      *param_2 = 0;
    }
    else {
      *param_2 = (int)puVar3[1] - (int)*puVar3;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CPreProcessor__GetToken
// Address: 1800db8e8   Size: 1038 bytes
// Mangled: ?GetToken@CPreProcessor@D3DXShader@@QEAAJPEAUD3DXTOKEN@2@@Z
// ==========================================================================
/* public: long __cdecl D3DXShader__CPreProcessor__GetToken(struct D3DXShader__D3DXTOKEN * __ptr64)
   __ptr64 */

long __thiscall D3DXShader__CPreProcessor__GetToken(CPreProcessor *self,D3DXTOKEN *param_1)

{
  CPPInclude *this_00;
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  D3DXTOKEN *pDVar9;
  CNode *local_res8;
  CNode *local_res18;
  
  local_res18 = (CNode *)0x0;
  local_res8 = (CNode *)0x0;
LAB_1800db90f:
  do {
    if (*(int *)&self->field_0x68 != 0) {
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(self->field_0x4a0 + 0x20);
      uVar5 = *(undefined4 *)(self->field_0x4a0 + 0x28);
      lVar2 = -0x7fffbffb;
LAB_1800dbcda:
      *(undefined4 *)param_1 = 0xd;
      *(undefined4 *)(param_1 + 0x18) = uVar5;
      return lVar2;
    }
    if ((self->field_0x98 != 0) && (*(int *)(self->field_0x98 + 0x10) == 0)) {
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(self->field_0x4a0 + 0x20);
      uVar5 = *(undefined4 *)(self->field_0x4a0 + 0x28);
      lVar2 = 0;
      goto LAB_1800dbcda;
    }
    uVar8 = self->field_0x90;
    if (uVar8 == 0) {
      uVar8 = (ulonglong)*(uint *)&self->field_0x4e0;
      lVar2 = CTokenize__GetToken((CTokenize *)self->field_0x4a0,*(uint *)&self->field_0x4e0,param_1
                                 );
      if (lVar2 < 0) {
        return lVar2;
      }
    }
    else {
      uVar1 = *(undefined8 *)(uVar8 + 0x28);
      *(undefined8 *)param_1 = *(undefined8 *)(uVar8 + 0x20);
      *(undefined8 *)(param_1 + 8) = uVar1;
      uVar1 = *(undefined8 *)(uVar8 + 0x38);
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(uVar8 + 0x30);
      *(undefined8 *)(param_1 + 0x18) = uVar1;
      uVar1 = *(undefined8 *)(uVar8 + 0x48);
      *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(uVar8 + 0x40);
      *(undefined8 *)(param_1 + 0x28) = uVar1;
      self->field_0x90 = *(undefined8 *)(self->field_0x90 + 0x18);
      *(undefined8 *)(uVar8 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(self->field_0x4a0 + 0x20);
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(self->field_0x4a0 + 0x28);
      *(undefined4 *)&self->field_0x60 = 0;
    }
    uVar7 = (uint)uVar8;
    if (*(int *)param_1 == 1) {
      iVar4 = 0x23 - (uint)(byte)param_1[8];
      if (iVar4 == 0) {
        iVar4 = -(uint)(byte)param_1[9];
      }
      if ((iVar4 == 0) && (*(int *)&self->field_0x60 != 0)) {
        *(undefined4 *)((longlong)&self->field_0x70 + 4) = *(undefined4 *)&self->field_0x70;
        s_pPP = self;
        self->field_0x60 = 0;
        *(undefined4 *)((longlong)&self->field_0x68 + 4) = 1;
        iVar4 = d3dxtok_parse();
        if (iVar4 != 0) {
          *(undefined4 *)((longlong)&self->field_0x60 + 4) = 1;
        }
        self->field_0x80 = 0;
        if (*(int *)&self->field_0x60 == 0) {
          if (*(int *)((longlong)&self->field_0x60 + 4) == 0) {
            lVar2 = CTokenize__GetToken((CTokenize *)self->field_0x4a0,*(ulong *)&self->field_0x4e0,
                                        (D3DXTOKEN *)&self->field_0x4b0);
            if (lVar2 < 0) {
              return lVar2;
            }
            if (*(int *)&self->field_0x4b0 - 0xcU < 2) {
              *(undefined4 *)&self->field_0x60 = 1;
            }
            else {
              if (*(int *)&self->field_0x70 != 0) {
                CTErrors__Error((CTErrors *)&self->field_0x20,param_1,0x5dd,
                                "unexpected tokens following preprocessor directive");
              }
              *(undefined4 *)((longlong)&self->field_0x60 + 4) = 1;
            }
          }
          if (*(int *)&self->field_0x60 == 0) {
            CTokenize__SkipToEOL((CTokenize *)self->field_0x4a0);
            self->field_0x90 = 0;
            lVar2 = CTokenize__GetToken((CTokenize *)self->field_0x4a0,*(ulong *)&self->field_0x4e0,
                                        (D3DXTOKEN *)&self->field_0x4b0);
            if (lVar2 < 0) {
              return lVar2;
            }
            *(undefined4 *)&self->field_0x60 = 1;
          }
        }
        self->field_0x4a0 = self->field_0x498;
        iVar4 = *(int *)((longlong)&self->field_0x70 + 4);
        *(int *)&self->field_0x70 = iVar4;
        if (iVar4 != 0) {
          uVar1 = self->field_0x4b8;
          *(undefined8 *)param_1 = self->field_0x4b0;
          *(undefined8 *)(param_1 + 8) = uVar1;
          uVar1 = self->field_0x4c8;
          *(undefined8 *)(param_1 + 0x10) = self->field_0x4c0;
          *(undefined8 *)(param_1 + 0x18) = uVar1;
          uVar1 = self->field_0x4d8;
          *(undefined8 *)(param_1 + 0x20) = self->field_0x4d0;
          *(undefined8 *)(param_1 + 0x28) = uVar1;
          if (*(longlong *)(self->field_0x498 + 0xc0) != 0) {
            *(undefined4 *)param_1 = 0xc;
          }
          return -(uint)(*(int *)&self->field_0x68 != 0) & 0x80004005;
        }
        goto LAB_1800db90f;
      }
    }
    else {
      if (*(int *)param_1 == 0xd) {
        if (*(longlong *)(self->field_0x498 + 0x58) != 0) {
          pDVar9 = param_1;
          CTErrors__Error((CTErrors *)&self->field_0x20,param_1,0x5de,"unexpected end of file");
          uVar7 = (uint)pDVar9;
        }
        this_00 = (CPPInclude *)self->field_0x498;
        if (this_00->field_0xc0 == 0) {
          return 0;
        }
        self->field_0x498 = this_00->field_0xc0;
        this_00->field_0xc0 = 0;
        CPPInclude___scalar_deleting_destructor_(this_00,uVar7);
        self->field_0x4a0 = self->field_0x498;
        *(undefined4 *)param_1 = 0xc;
        *(undefined4 *)&self->field_0x60 = 1;
        return 0;
      }
      if (((*(int *)param_1 == 9) &&
          (iVar4 = FindDefine(self,*(char **)(param_1 + 8),&local_res18,&local_res8), iVar4 != 0))
         && (iVar4 = CallDefine(self,param_1,local_res18,local_res8), iVar4 != 0))
      goto LAB_1800db90f;
    }
    iVar4 = *(int *)param_1;
    if (iVar4 == 9) {
      iVar4 = strcmp(*(char **)(param_1 + 8),"__FILE__");
      if (iVar4 == 0) {
        *(undefined4 *)param_1 = 10;
        lVar6 = *(longlong *)(self->field_0x4a0 + 0x20);
        *(longlong *)(param_1 + 8) = lVar6;
        if (lVar6 == 0) {
          *(char **)(param_1 + 8) = "";
        }
        iVar4 = 10;
      }
      else {
        iVar4 = 9;
        iVar3 = strcmp(*(char **)(param_1 + 8),"__LINE__");
        if (iVar3 == 0) {
          iVar4 = 2;
          *(undefined4 *)param_1 = 2;
          *(undefined4 *)(param_1 + 8) = *(undefined4 *)(self->field_0x4a0 + 0x28);
        }
      }
    }
    *(uint *)&self->field_0x60 = (uint)(iVar4 == 0xc);
    if (*(int *)&self->field_0x70 != 0) {
      lVar6 = self->field_0x98;
      if ((lVar6 != 0) && (*(longlong *)(lVar6 + 8) != 0)) {
        if ((*(int *)param_1 == 1) && (param_1[9] == (D3DXTOKEN)0x0)) {
          if (param_1[8] == (D3DXTOKEN)0x7b) {
            *(int *)(lVar6 + 0x10) = *(int *)(lVar6 + 0x10) + 1;
            lVar6 = self->field_0x98;
          }
          if ((param_1[8] == (D3DXTOKEN)0x7d) && (*(int *)(lVar6 + 0x10) != 0)) {
            *(int *)(lVar6 + 0x10) = *(int *)(lVar6 + 0x10) + -1;
          }
        }
        if (*(int *)(self->field_0x98 + 0x10) == 0) {
          *(undefined4 *)param_1 = 0xd;
        }
      }
      return 0;
    }
  } while( true );
}

// ==========================================================================
// D3DXShader__CPreProcessor__Hash
// Address: 1800dbd00   Size: 69 bytes
// Mangled: ?Hash@CPreProcessor@D3DXShader@@IEAAIPEBD@Z
// ==========================================================================
/* protected: unsigned int __cdecl D3DXShader__CPreProcessor__Hash(char const * __ptr64) __ptr64 */

uint __thiscall D3DXShader__CPreProcessor__Hash(CPreProcessor *self,char *param_1)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = 0x632d80f;
  if ((param_1 == (char *)0x0) || (cVar1 = *param_1, cVar1 == '\0')) {
    return 0;
  }
  do {
    param_1 = param_1 + 1;
    uVar2 = uVar2 * 0x13 + (int)cVar1;
    cVar1 = *param_1;
  } while (cVar1 != '\0');
  return uVar2 % 0x7f;
}

// ==========================================================================
// D3DXShader__CPreProcessor__InitializeDefines
// Address: 1800dbd50   Size: 587 bytes
// Mangled: ?InitializeDefines@CPreProcessor@D3DXShader@@IEAAJPEBU_D3DXMACRO@@@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CPreProcessor__InitializeDefines(struct _D3DXMACRO const *
   __ptr64) __ptr64 */

long __thiscall
D3DXShader__CPreProcessor__InitializeDefines(CPreProcessor *self,_D3DXMACRO *param_1)

{
  undefined8 uVar1;
  CAlloc *pCVar2;
  long lVar3;
  CPPDefine *this_00;
  uchar *puVar4;
  
  uVar1 = self->field_0x4a0;
  this_00 = operator_new(0x28,(CD3DXNEW *)param_1);
  if (this_00 == (CPPDefine *)0x0) {
LAB_1800dbf63:
    this_00 = (CPPDefine *)0x0;
  }
  else {
    *(undefined8 *)(this_00->pad_0x0 + 8) = 0;
    *(char **)this_00->pad_0x0 = "DIRECT3D";
    *(undefined8 *)(this_00->pad_0x0 + 0x10) = 0;
    this_00->field_0x18 = 0;
    *(undefined4 *)this_00[1].pad_0x0 = 0;
    param_1 = (_D3DXMACRO *)this_00;
    lVar3 = AddDefine(self,this_00);
    if (lVar3 < 0) goto LAB_1800dbf6b;
    this_00 = operator_new(0x28,(CD3DXNEW *)param_1);
    if (this_00 == (CPPDefine *)0x0) goto LAB_1800dbf63;
    *(undefined8 *)(this_00->pad_0x0 + 8) = 0;
    *(char **)this_00->pad_0x0 = "D3DX";
    *(undefined8 *)(this_00->pad_0x0 + 0x10) = 0;
    this_00->field_0x18 = 0;
    *(undefined4 *)this_00[1].pad_0x0 = 0;
    param_1 = (_D3DXMACRO *)this_00;
    lVar3 = AddDefine(self,this_00);
    if (lVar3 < 0) goto LAB_1800dbf6b;
    this_00 = operator_new(0x28,(CD3DXNEW *)param_1);
    pCVar2 = CNode__s_pAlloc;
    if (this_00 == (CPPDefine *)0x0) goto LAB_1800dbf63;
    param_1 = (_D3DXMACRO *)0x50;
    *(char **)this_00->pad_0x0 = "DIRECT3D_VERSION";
    *(undefined8 *)(this_00->pad_0x0 + 8) = 0;
    *(undefined8 *)(this_00->pad_0x0 + 0x10) = 0;
    this_00->field_0x18 = 0;
    *(undefined4 *)this_00[1].pad_0x0 = 0;
    puVar4 = D3DXCore__CAlloc__Alloc(pCVar2,0x50,0x10);
    if (puVar4 == (uchar *)0x0) {
      puVar4 = (uchar *)0x0;
    }
    else {
      puVar4[8] = '\x03';
      puVar4[9] = '\0';
      puVar4[10] = '\0';
      puVar4[0xb] = '\0';
      puVar4[0x10] = '\0';
      puVar4[0x11] = '\0';
      puVar4[0x12] = '\0';
      puVar4[0x13] = '\0';
      puVar4[0x14] = '\0';
      puVar4[0x15] = '\0';
      puVar4[0x16] = '\0';
      puVar4[0x17] = '\0';
      puVar4[0x20] = '\x02';
      puVar4[0x21] = '\0';
      puVar4[0x22] = '\0';
      puVar4[0x23] = '\0';
      puVar4[0x24] = '\0';
      puVar4[0x25] = '\0';
      puVar4[0x26] = '\0';
      puVar4[0x27] = '\0';
      puVar4[0x28] = '\0';
      puVar4[0x29] = '\t';
      puVar4[0x2a] = '\0';
      puVar4[0x2b] = '\0';
      puVar4[0x2c] = '\0';
      puVar4[0x2d] = '\0';
      puVar4[0x2e] = '\0';
      puVar4[0x2f] = '\0';
      puVar4[0x18] = '\0';
      puVar4[0x19] = '\0';
      puVar4[0x1a] = '\0';
      puVar4[0x1b] = '\0';
      puVar4[0x1c] = '\0';
      puVar4[0x1d] = '\0';
      puVar4[0x1e] = '\0';
      puVar4[0x1f] = '\0';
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
      *(undefined ***)puVar4 = &CNodeToken___vftable_;
      puVar4[0x40] = '\0';
      puVar4[0x41] = '\0';
      puVar4[0x42] = '\0';
      puVar4[0x43] = '\0';
      puVar4[0x44] = '\0';
      puVar4[0x45] = '\0';
      puVar4[0x46] = '\0';
      puVar4[0x47] = '\0';
      puVar4[0x48] = '\0';
      puVar4[0x49] = '\0';
      puVar4[0x4a] = '\0';
      puVar4[0x4b] = '\0';
      puVar4[0x4c] = '\0';
      puVar4[0x4d] = '\0';
      puVar4[0x4e] = '\0';
      puVar4[0x4f] = '\0';
    }
    *(uchar **)(this_00->pad_0x0 + 0x10) = puVar4;
    if (puVar4 != (uchar *)0x0) {
      param_1 = (_D3DXMACRO *)this_00;
      lVar3 = AddDefine(self,this_00);
      if (lVar3 < 0) goto LAB_1800dbf6b;
      this_00 = operator_new(0x28,(CD3DXNEW *)param_1);
      pCVar2 = CNode__s_pAlloc;
      if (this_00 == (CPPDefine *)0x0) goto LAB_1800dbf63;
      param_1 = (_D3DXMACRO *)0x50;
      *(char **)this_00->pad_0x0 = "D3DX_VERSION";
      *(undefined8 *)(this_00->pad_0x0 + 8) = 0;
      *(undefined8 *)(this_00->pad_0x0 + 0x10) = 0;
      this_00->field_0x18 = 0;
      *(undefined4 *)this_00[1].pad_0x0 = 0;
      puVar4 = D3DXCore__CAlloc__Alloc(pCVar2,0x50,0x10);
      if (puVar4 == (uchar *)0x0) {
        puVar4 = (uchar *)0x0;
      }
      else {
        puVar4[8] = '\x03';
        puVar4[9] = '\0';
        puVar4[10] = '\0';
        puVar4[0xb] = '\0';
        puVar4[0x10] = '\0';
        puVar4[0x11] = '\0';
        puVar4[0x12] = '\0';
        puVar4[0x13] = '\0';
        puVar4[0x14] = '\0';
        puVar4[0x15] = '\0';
        puVar4[0x16] = '\0';
        puVar4[0x17] = '\0';
        puVar4[0x20] = '\x02';
        puVar4[0x21] = '\0';
        puVar4[0x22] = '\0';
        puVar4[0x23] = '\0';
        puVar4[0x24] = '\0';
        puVar4[0x25] = '\0';
        puVar4[0x26] = '\0';
        puVar4[0x27] = '\0';
        puVar4[0x28] = '\x02';
        puVar4[0x29] = '\t';
        puVar4[0x2a] = '\0';
        puVar4[0x2b] = '\0';
        puVar4[0x2c] = '\0';
        puVar4[0x2d] = '\0';
        puVar4[0x2e] = '\0';
        puVar4[0x2f] = '\0';
        puVar4[0x18] = '\0';
        puVar4[0x19] = '\0';
        puVar4[0x1a] = '\0';
        puVar4[0x1b] = '\0';
        puVar4[0x1c] = '\0';
        puVar4[0x1d] = '\0';
        puVar4[0x1e] = '\0';
        puVar4[0x1f] = '\0';
        *(undefined ***)puVar4 = &CNodeToken___vftable_;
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
        puVar4[0x48] = '\0';
        puVar4[0x49] = '\0';
        puVar4[0x4a] = '\0';
        puVar4[0x4b] = '\0';
        puVar4[0x4c] = '\0';
        puVar4[0x4d] = '\0';
        puVar4[0x4e] = '\0';
        puVar4[0x4f] = '\0';
      }
      *(uchar **)(this_00->pad_0x0 + 0x10) = puVar4;
      if (puVar4 != (uchar *)0x0) {
        param_1 = (_D3DXMACRO *)this_00;
        lVar3 = AddDefine(self,this_00);
        if (-1 < lVar3) {
          self->field_0x4a0 = uVar1;
          return 0;
        }
        goto LAB_1800dbf6b;
      }
    }
  }
  lVar3 = -0x7ff8fff2;
LAB_1800dbf6b:
  self->field_0x4a0 = uVar1;
  if (this_00 != (CPPDefine *)0x0) {
    CPPDefine___scalar_deleting_destructor_(this_00,(uint)param_1);
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader__CPreProcessor__InitializeFromMemory
// Address: 1800dc200   Size: 194 bytes
// Mangled: ?InitializeFromMemory@CPreProcessor@D3DXShader@@QEAAJPEBXIPEBU_D3DXMACRO@@PEAUID3DXInclude@@@Z
// ==========================================================================
/* public: long __cdecl D3DXShader__CPreProcessor__InitializeFromMemory(void const *
   __ptr64,unsigned int,struct _D3DXMACRO const * __ptr64,struct ID3DXInclude * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CPreProcessor__InitializeFromMemory
          (CPreProcessor *self,void *param_1,uint param_2,_D3DXMACRO *param_3,ID3DXInclude *param_4)

{
  long lVar1;
  CPPInclude *this_00;
  CTokenize *this_01;
  
  this_00 = operator_new(200,param_1);
  if (this_00 == (CPPInclude *)0x0) {
    this_01 = (CTokenize *)0x0;
  }
  else {
    this_01 = (CTokenize *)CPPInclude__CPPInclude(this_00);
  }
  self->field_0x498 = this_01;
  if (this_01 == (CTokenize *)0x0) {
    lVar1 = -0x7ff8fff2;
  }
  else if ((param_2 == 0) || (param_1 != (void *)0x0)) {
    *(void **)this_01[2].pad_0x0 = param_1;
    *(uint *)&this_01[2].field_0x8 = param_2;
    lVar1 = CTokenize__Initialize
                      (this_01,param_1,param_2,(char *)0x0,1,(CAlloc *)self,
                       (CTErrors *)&self->field_0x20);
    if (-1 < lVar1) {
      lVar1 = InitializeDefines(self,param_1);
      if (-1 < lVar1) {
        self->field_0x4a8 = 0;
        self->field_0x4a0 = self->field_0x498;
        lVar1 = 0;
      }
    }
  }
  else {
    lVar1 = -0x7789f794;
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader__CPreProcessor__IsDefineRecursive
// Address: 1800dc2cc   Size: 185 bytes
// Mangled: ?IsDefineRecursive@CPreProcessor@D3DXShader@@IEAAHPEBD@Z
// ==========================================================================
/* protected: int __cdecl D3DXShader__CPreProcessor__IsDefineRecursive(char const * __ptr64) __ptr64
    */

int __thiscall D3DXShader__CPreProcessor__IsDefineRecursive(CPreProcessor *self,char *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  longlong *plVar5;
  longlong lVar6;
  
  uVar2 = Hash(self,param_1);
  plVar5 = *(longlong **)(self->pad_0xa8 + (ulonglong)uVar2 * 8 + -8);
  do {
    if (plVar5 == (longlong *)0x0) {
      return 0;
    }
    pbVar4 = (byte *)param_1;
    do {
      bVar1 = *pbVar4;
      if (bVar1 != pbVar4[*plVar5 - (longlong)param_1]) {
        uVar2 = -(uint)(bVar1 < pbVar4[*plVar5 - (longlong)param_1]) | 1;
        goto LAB_1800dc31d;
      }
      pbVar4 = pbVar4 + 1;
    } while (bVar1 != 0);
    uVar2 = 0;
LAB_1800dc31d:
    if ((int)uVar2 < 0) {
      return 0;
    }
    if (uVar2 == 0) {
      if ((int)plVar5[4] != 0) {
        return 1;
      }
      lVar6 = plVar5[2];
      *(undefined4 *)(plVar5 + 4) = 1;
      while ((lVar6 != 0 &&
             ((*(int *)(lVar6 + 0x20) != 9 ||
              (iVar3 = IsDefineRecursive(self,*(char **)(lVar6 + 0x28)), iVar3 == 0))))) {
        lVar6 = *(longlong *)(lVar6 + 0x18);
      }
      *(undefined4 *)(plVar5 + 4) = 0;
      return (uint)(lVar6 != 0);
    }
    plVar5 = (longlong *)plVar5[3];
  } while( true );
}

// ==========================================================================
// D3DXShader__CPreProcessor__LeaveCriticalSection
// Address: 1800dc38c   Size: 144 bytes
// Mangled: ?LeaveCriticalSection@CPreProcessor@D3DXShader@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl D3DXShader__CPreProcessor__LeaveCriticalSection(void) __ptr64 */

void __thiscall D3DXShader__CPreProcessor__LeaveCriticalSection(CPreProcessor *self)

{
  long lVar1;
  
  CNode__s_pAlloc = (CAlloc *)self->field_0x4f8;
  *(undefined4 *)&self->field_0x4f0 = 0;
  ::LeaveCriticalSection(&g_CriticalSection);
  while( true ) {
    lVar1 = 0;
    LOCK();
    if (g_SpinLock == 0) {
      g_SpinLock = 1;
    }
    else {
      lVar1 = g_SpinLock;
    }
    UNLOCK();
    if (lVar1 != 1) break;
    Sleep(1);
  }
  g_NumContenders = g_NumContenders + -1;
  if (g_NumContenders == 0) {
    DeleteCriticalSection(&g_CriticalSection);
  }
  LOCK();
  g_SpinLock = 0;
  UNLOCK();
  return;
}

// ==========================================================================
// D3DXShader__CPreProcessor__Production
// Address: 1800dc424   Size: 1763 bytes
// Mangled: ?Production@CPreProcessor@D3DXShader@@IEAAXII@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl D3DXShader__CPreProcessor__Production(unsigned int,unsigned int) __ptr64
    */

void __thiscall D3DXShader__CPreProcessor__Production(CPreProcessor *self,uint param_1,uint param_2)

{
  byte bVar1;
  CPPDefine *this_00;
  CPPConditional *this_01;
  undefined8 uVar2;
  CPreProcessor *this_02;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  uchar *puVar6;
  uchar *puVar7;
  CPreProcessor *this_03;
  longlong lVar8;
  byte *pbVar9;
  char *pcVar10;
  undefined8 *puVar11;
  byte *pbVar12;
  undefined1 auStack_c8[32];
  uchar *local_a8;
  longlong local_a0;
  longlong local_98;
  ulonglong local_28;
  
  this_02 = s_pPP;
  local_28 = __security_cookie ^ (ulonglong)auStack_c8;
  memset(&local_a8,0,0x80);
  puVar6 = (uchar *)0x0;
  if (*(int *)((longlong)&this_02->field_0x60 + 4) != 0) {
    return;
  }
  this_03 = (CPreProcessor *)(auStack_c8 + (ulonglong)param_2 * 8 + 0x20);
  memset(this_03,0,(ulonglong)(0x10 - param_2) << 3);
  for (lVar8 = (longlong)(int)(param_2 - 1); -1 < lVar8; lVar8 = lVar8 + -1) {
    this_03 = (CPreProcessor *)this_02->field_0x80;
    if (this_03 == (CPreProcessor *)0x0) {
      pcVar10 = "internal error: stack underflow";
      goto LAB_1800dcac7;
    }
    *(undefined8 *)(auStack_c8 + lVar8 * 8 + 0x20) = *(undefined8 *)(this_03->pad_0x0 + 0x10);
    this_02->field_0x80 = *(undefined8 *)(this_03->pad_0x0 + 0x18);
    *(undefined8 *)(this_03->pad_0x0 + 0x10) = 0;
    *(undefined8 *)(this_03->pad_0x0 + 0x18) = this_02->field_0x88;
    this_02->field_0x88 = this_03;
  }
  if (0x17 < (int)param_1) {
    if ((int)param_1 < 0x24) {
      if (param_1 == 0x23) {
        uVar3 = (uint)(*(int *)(local_a8 + 0x28) == *(int *)(local_a0 + 0x28));
      }
      else {
        if ((int)param_1 < 0x1e) {
          if (param_1 != 0x1d) {
            if (param_1 == 0x18) {
              iVar4 = *(int *)(local_a8 + 0x28) * *(int *)(local_a0 + 0x28);
              goto LAB_1800dca3d;
            }
            if (param_1 == 0x19) {
              if (*(uint *)(local_a0 + 0x28) != 0) {
                uVar3 = *(uint *)(local_a8 + 0x28) / *(uint *)(local_a0 + 0x28);
                goto LAB_1800dc741;
              }
              pcVar10 = "division by zero in preprocessor expression";
              uVar3 = 0x5df;
              puVar6 = local_a8;
              goto LAB_1800dc832;
            }
            if (param_1 != 0x1a) {
              if (param_1 == 0x1b) {
                *(int *)(local_a8 + 0x28) = *(int *)(local_a8 + 0x28) + *(int *)(local_a0 + 0x28);
                puVar6 = local_a8;
              }
              else if (param_1 == 0x1c) {
                *(int *)(local_a8 + 0x28) = *(int *)(local_a8 + 0x28) - *(int *)(local_a0 + 0x28);
                puVar6 = local_a8;
              }
              goto LAB_1800dca40;
            }
          }
          goto LAB_1800dc6eb;
        }
        if (param_1 == 0x1e) {
          uVar3 = (uint)(*(uint *)(local_a8 + 0x28) < *(uint *)(local_a0 + 0x28));
        }
        else if (param_1 == 0x1f) {
          uVar3 = (uint)(*(uint *)(local_a0 + 0x28) < *(uint *)(local_a8 + 0x28));
        }
        else if (param_1 == 0x20) {
          uVar3 = (uint)(*(uint *)(local_a8 + 0x28) <= *(uint *)(local_a0 + 0x28));
        }
        else {
          iVar4 = param_1 - 0x21;
          if (iVar4 != 0) goto LAB_1800dc6e2;
          uVar3 = (uint)(*(uint *)(local_a0 + 0x28) <= *(uint *)(local_a8 + 0x28));
        }
      }
LAB_1800dc8cd:
      *(uint *)(local_a8 + 0x28) = uVar3;
      puVar6 = local_a8;
      goto LAB_1800dca40;
    }
    if ((int)param_1 < 0x2a) {
      if (param_1 != 0x29) {
        if (param_1 == 0x24) {
          uVar3 = (uint)(*(int *)(local_a8 + 0x28) != *(int *)(local_a0 + 0x28));
          goto LAB_1800dc8cd;
        }
        if (param_1 != 0x25) {
          if (param_1 == 0x26) {
            if ((*(int *)(local_a8 + 0x28) == 0) || (uVar3 = 1, *(int *)(local_a0 + 0x28) == 0)) {
              uVar3 = 0;
            }
          }
          else {
            if (param_1 == 0x27) goto LAB_1800dc6eb;
            if (param_1 != 0x28) goto LAB_1800dca40;
            if ((*(int *)(local_a8 + 0x28) != 0) || (uVar3 = 0, *(int *)(local_a0 + 0x28) != 0)) {
              uVar3 = 1;
            }
          }
          goto LAB_1800dc741;
        }
      }
    }
    else {
      if (param_1 == 0x2a) {
        if (*(int *)(local_a8 + 0x28) == 0) {
          local_a0 = local_98;
        }
        iVar4 = *(int *)(local_a0 + 0x28);
LAB_1800dca3d:
        *(int *)(local_a8 + 0x28) = iVar4;
        puVar6 = local_a8;
        goto LAB_1800dca40;
      }
      if (param_1 != 0x2b) {
        if (((param_1 != 0x2c) && (param_1 != 0x2d)) && (param_1 != 0x2e)) goto LAB_1800dca40;
        puVar6 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x50,0x10);
        if (puVar6 != (uchar *)0x0) {
          puVar6[8] = '\x03';
          puVar6[9] = '\0';
          puVar6[10] = '\0';
          puVar6[0xb] = '\0';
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
          *(undefined ***)puVar6 = &CNodeToken___vftable_;
          uVar2 = this_02->field_0x4b8;
          *(undefined8 *)(puVar6 + 0x20) = this_02->field_0x4b0;
          *(undefined8 *)(puVar6 + 0x28) = uVar2;
          uVar2 = this_02->field_0x4c8;
          *(undefined8 *)(puVar6 + 0x30) = this_02->field_0x4c0;
          *(undefined8 *)(puVar6 + 0x38) = uVar2;
          uVar2 = this_02->field_0x4d8;
          *(undefined8 *)(puVar6 + 0x40) = this_02->field_0x4d0;
          *(undefined8 *)(puVar6 + 0x48) = uVar2;
          goto LAB_1800dca40;
        }
        puVar6 = (uchar *)0x0;
        if (*(int *)((longlong)&this_02->field_0x60 + 4) != 0) {
          return;
        }
        CTErrors__Error((CTErrors *)&this_02->field_0x20,(D3DXTOKEN *)&this_02->field_0x4b0,0,
                        "internal error: production failed");
        goto LAB_1800dc842;
      }
    }
    goto LAB_1800dc6eb;
  }
  if (param_1 == 0x17) goto LAB_1800dc6eb;
  if ((int)param_1 < 0xc) {
    if (param_1 != 0xb) {
      if ((int)param_1 < 6) {
        if (param_1 == 5) {
          DoError(this_02);
        }
        else if (param_1 == 0) {
          DoDefine(this_02,*(char **)(local_a8 + 0x28),1);
        }
        else if (param_1 == 1) {
          pbVar9 = *(byte **)(local_a8 + 0x28);
          pbVar12 = pbVar9;
          uVar3 = Hash(this_03,(char *)pbVar9);
          puVar11 = (undefined8 *)(this_02->pad_0xa8 + (ulonglong)uVar3 * 8 + -8);
          while (this_00 = (CPPDefine *)*puVar11, this_00 != (CPPDefine *)0x0) {
            pbVar5 = pbVar12;
            do {
              bVar1 = *pbVar5;
              pbVar9 = (byte *)CONCAT71((int7)((ulonglong)pbVar9 >> 8),bVar1);
              if (bVar1 != pbVar5[*(longlong *)this_00->pad_0x0 - (longlong)pbVar12]) {
                uVar3 = -(uint)(bVar1 < pbVar5[*(longlong *)this_00->pad_0x0 - (longlong)pbVar12]) |
                        1;
                goto LAB_1800dc5b3;
              }
              pbVar5 = pbVar5 + 1;
            } while (bVar1 != 0);
            uVar3 = 0;
LAB_1800dc5b3:
            if ((int)uVar3 < 0) break;
            if (uVar3 == 0) {
              *puVar11 = this_00->field_0x18;
              this_00->field_0x18 = 0;
              CPPDefine___scalar_deleting_destructor_(this_00,(uint)pbVar9);
              break;
            }
            puVar11 = &this_00->field_0x18;
          }
        }
        else {
          if (param_1 == 2) {
            pcVar10 = (char *)0x0;
          }
          else {
            if (param_1 != 3) {
              if (param_1 == 4) {
                DoInclude(this_02);
              }
              goto LAB_1800dca40;
            }
            pcVar10 = *(char **)(local_a0 + 0x28);
          }
          DoLine(this_02,*(uint *)(local_a8 + 0x28),pcVar10);
        }
      }
      else {
        if (param_1 == 6) {
          uVar3 = *(uint *)(local_a8 + 0x28);
        }
        else if (param_1 == 7) {
          uVar3 = FindDefine(this_02,*(char **)(local_a8 + 0x28),(CNode **)0x0,(CNode **)0x0);
        }
        else {
          if (param_1 != 8) {
            if (param_1 == 9) {
              DoElif(this_02,*(int *)(local_a8 + 0x28));
            }
            else if (param_1 == 10) {
              DoElse(this_02);
            }
            goto LAB_1800dca40;
          }
          iVar4 = FindDefine(this_02,*(char **)(local_a8 + 0x28),(CNode **)0x0,(CNode **)0x0);
          uVar3 = (uint)(iVar4 == 0);
        }
        DoIf(this_02,uVar3);
      }
      goto LAB_1800dca40;
    }
    lVar8 = this_02->field_0x498;
    this_01 = *(CPPConditional **)(lVar8 + 0x58);
    if (this_01 != (CPPConditional *)0x0) {
      *(undefined4 *)((longlong)&this_02->field_0x70 + 4) = *(undefined4 *)(this_01->pad_0x0 + 4);
      *(undefined8 *)(lVar8 + 0x58) = this_01->field_0x10;
      this_01->field_0x10 = 0;
      CPPConditional___scalar_deleting_destructor_(this_01,(uint)lVar8);
      goto LAB_1800dca40;
    }
    pcVar10 = "unexpected #endif";
    uVar3 = 0x5e6;
LAB_1800dc832:
    CTErrors__Error((CTErrors *)&this_02->field_0x20,(D3DXTOKEN *)&this_02->field_0x4b0,uVar3,
                    pcVar10);
LAB_1800dc842:
    *(undefined4 *)((longlong)&this_02->field_0x60 + 4) = 1;
    goto LAB_1800dca40;
  }
  if ((int)param_1 < 0x12) {
    if (param_1 != 0x11) {
      if (param_1 == 0xc) {
        DoIf(this_02,1);
      }
      else {
        if (param_1 != 0xd) {
          if (param_1 == 0xe) {
            DoPragma(this_02);
            goto LAB_1800dca40;
          }
          iVar4 = param_1 - 0xf;
          if (iVar4 != 0) goto LAB_1800dc6e2;
          goto LAB_1800dc6eb;
        }
        DoElif(this_02,1);
      }
      CTokenize__SkipToEOL((CTokenize *)this_02->field_0x4a0);
      goto LAB_1800dca40;
    }
    pcVar10 = *(char **)(local_a8 + 0x28);
    local_a8[0x20] = '\x02';
    local_a8[0x21] = '\0';
    local_a8[0x22] = '\0';
    local_a8[0x23] = '\0';
    uVar3 = UintDefine(this_02,pcVar10);
    goto LAB_1800dc741;
  }
  if (param_1 == 0x12) {
    pcVar10 = *(char **)(local_a8 + 0x28);
    local_a8[0x20] = '\x02';
    local_a8[0x21] = '\0';
    local_a8[0x22] = '\0';
    local_a8[0x23] = '\0';
    iVar4 = FindDefine(this_02,pcVar10,(CNode **)0x0,(CNode **)0x0);
    *(int *)(local_a8 + 0x28) = iVar4;
    *(undefined4 *)&this_02->field_0x78 = 1;
    puVar6 = local_a8;
    goto LAB_1800dca40;
  }
  if (param_1 == 0x13) {
LAB_1800dc6eb:
    puVar6 = local_a8;
  }
  else {
    if (param_1 == 0x14) {
      uVar3 = (uint)(*(int *)(local_a8 + 0x28) == 0);
    }
    else {
      iVar4 = param_1 - 0x15;
      if (iVar4 != 0) {
LAB_1800dc6e2:
        if (iVar4 != 1) goto LAB_1800dca40;
        goto LAB_1800dc6eb;
      }
      uVar3 = -*(int *)(local_a8 + 0x28);
    }
LAB_1800dc741:
    *(uint *)(local_a8 + 0x28) = uVar3;
    puVar6 = local_a8;
  }
LAB_1800dca40:
  if (*(int *)((longlong)&this_02->field_0x60 + 4) == 0) {
    puVar7 = (uchar *)this_02->field_0x88;
    if (puVar7 == (uchar *)0x0) {
      puVar7 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
      if (puVar7 == (uchar *)0x0) {
        pcVar10 = "internal error: out of memory";
LAB_1800dcac7:
        CTErrors__Error((CTErrors *)&this_02->field_0x20,(D3DXTOKEN *)&this_02->field_0x4b0,0,
                        pcVar10);
        *(undefined4 *)((longlong)&this_02->field_0x60 + 4) = 1;
        return;
      }
      uVar2 = this_02->field_0x80;
      puVar7[8] = '\x01';
      puVar7[9] = '\0';
      puVar7[10] = '\0';
      puVar7[0xb] = '\0';
      *(undefined ***)puVar7 = &CNodeList___vftable_;
      *(char **)(puVar7 + 0x20) = "Stack";
      *(uchar **)(puVar7 + 0x10) = puVar6;
      *(undefined8 *)(puVar7 + 0x18) = uVar2;
    }
    else {
      this_02->field_0x88 = *(undefined8 *)(puVar7 + 0x18);
      *(uchar **)(puVar7 + 0x10) = puVar6;
      *(undefined8 *)(puVar7 + 0x18) = this_02->field_0x80;
    }
    this_02->field_0x80 = puVar7;
  }
  return;
}

// ==========================================================================
// D3DXShader__CPreProcessor__Token
// Address: 1800dcb80   Size: 1329 bytes
// Mangled: ?Token@CPreProcessor@D3DXShader@@IEAAHXZ
// ==========================================================================
/* protected: int __cdecl D3DXShader__CPreProcessor__Token(void) __ptr64 */

int __thiscall D3DXShader__CPreProcessor__Token(CPreProcessor *self)

{
  undefined8 *puVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  longlong lVar5;
  byte *_Str1;
  int *piVar6;
  undefined8 uVar7;
  long lVar8;
  int iVar9;
  uint uVar10;
  CNode *local_res8;
  CNode *local_res10;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  lVar5 = self->field_0x90;
  if ((*(int *)&self->field_0x60 != 0) || (*(int *)&self->field_0x68 != 0)) {
    *(undefined4 *)&self->field_0x4b0 = 0xc;
    return -1;
  }
  puVar1 = &self->field_0x4b0;
  if (lVar5 == 0) {
    lVar8 = CTokenize__GetToken((CTokenize *)self->field_0x4a0,*(uint *)&self->field_0x4e0 | 4,
                                (D3DXTOKEN *)puVar1);
    if (lVar8 < 0) {
      return -1;
    }
  }
  else {
    uVar7 = *(undefined8 *)(lVar5 + 0x28);
    *puVar1 = *(undefined8 *)(lVar5 + 0x20);
    self->field_0x4b8 = uVar7;
    uVar7 = *(undefined8 *)(lVar5 + 0x38);
    self->field_0x4c0 = *(undefined8 *)(lVar5 + 0x30);
    self->field_0x4c8 = uVar7;
    uVar7 = *(undefined8 *)(lVar5 + 0x48);
    self->field_0x4d0 = *(undefined8 *)(lVar5 + 0x40);
    self->field_0x4d8 = uVar7;
    self->field_0x90 = *(undefined8 *)(lVar5 + 0x18);
    *(undefined8 *)(lVar5 + 0x18) = 0;
  }
  iVar9 = *(int *)puVar1;
  if (iVar9 == 1) {
    cVar3 = *(char *)((longlong)&self->field_0x4b8 + 1);
    if (cVar3 == '\0') {
      return (int)*(char *)&self->field_0x4b8;
    }
    if (*(char *)((longlong)&self->field_0x4b8 + 2) == '\0') {
      cVar4 = *(char *)&self->field_0x4b8;
      if (cVar3 == '=') {
        if (cVar4 == '!') {
          return 0x113;
        }
        if (cVar4 == '<') {
          return 0x110;
        }
        if (cVar4 == '=') {
          return 0x112;
        }
        if (cVar4 == '>') {
          return 0x111;
        }
      }
      else if (cVar4 == cVar3) {
        if (cVar4 == '&') {
          return 0x114;
        }
        if (cVar4 == '|') {
          return 0x115;
        }
        return 0x119;
      }
    }
    return 0x119;
  }
  if (((iVar9 == 2) || (iVar9 == 3)) || (iVar9 == 4)) {
    return 0x117;
  }
  if (iVar9 != 9) {
    if (iVar9 == 10) {
      return 0x118;
    }
    if ((iVar9 == 0xc) || (iVar9 == 0xd)) {
      *(undefined4 *)&self->field_0x60 = 1;
      return -1;
    }
    return 0x119;
  }
  _Str1 = (byte *)self->field_0x4b8;
  if (*(int *)((longlong)&self->field_0x68 + 4) == 0) {
    iVar9 = strcmp((char *)_Str1,"defined");
    if (iVar9 == 0) {
      *(undefined4 *)&self->field_0x78 = 0;
      return 0x10f;
    }
    local_res8 = (CNode *)0x0;
    local_res10 = (CNode *)0x0;
    if (*(int *)&self->field_0x78 == 0) {
      return 0x116;
    }
    iVar9 = FindDefine(self,(char *)_Str1,&local_res10,&local_res8);
    if (iVar9 == 0) {
      return 0x116;
    }
    local_48 = *(undefined4 *)puVar1;
    uStack_44 = *(undefined4 *)((longlong)&self->field_0x4b0 + 4);
    uStack_40 = *(undefined4 *)&self->field_0x4b8;
    uStack_3c = *(undefined4 *)((longlong)&self->field_0x4b8 + 4);
    local_38 = *(undefined4 *)&self->field_0x4c0;
    uStack_34 = *(undefined4 *)((longlong)&self->field_0x4c0 + 4);
    uStack_30 = *(undefined4 *)&self->field_0x4c8;
    uStack_2c = *(undefined4 *)((longlong)&self->field_0x4c8 + 4);
    local_28 = *(undefined4 *)&self->field_0x4d0;
    uStack_24 = *(undefined4 *)((longlong)&self->field_0x4d0 + 4);
    uStack_20 = *(undefined4 *)&self->field_0x4d8;
    uStack_1c = *(undefined4 *)((longlong)&self->field_0x4d8 + 4);
    if ((*(int *)((longlong)&self->field_0x60 + 4) == 0) &&
       (iVar9 = CallDefine(self,(D3DXTOKEN *)&local_48,local_res10,local_res8), iVar9 != 0)) {
      *(undefined4 *)((longlong)&self->field_0x60 + 4) = 0;
      iVar9 = D3DXShader__CPreProcessor__Token(self);
      if (iVar9 != -1) {
        *(undefined4 *)((longlong)&self->field_0x60 + 4) = 0;
        return iVar9;
      }
    }
    *(undefined4 *)puVar1 = local_48;
    *(undefined4 *)((longlong)&self->field_0x4b0 + 4) = uStack_44;
    *(undefined4 *)&self->field_0x4b8 = uStack_40;
    *(undefined4 *)((longlong)&self->field_0x4b8 + 4) = uStack_3c;
    *(undefined4 *)&self->field_0x4c0 = local_38;
    *(undefined4 *)((longlong)&self->field_0x4c0 + 4) = uStack_34;
    *(undefined4 *)&self->field_0x4c8 = uStack_30;
    *(undefined4 *)((longlong)&self->field_0x4c8 + 4) = uStack_2c;
    *(undefined4 *)((longlong)&self->field_0x60 + 4) = 1;
    *(undefined4 *)&self->field_0x68 = 1;
    *(undefined4 *)&self->field_0x4d0 = local_28;
    *(undefined4 *)((longlong)&self->field_0x4d0 + 4) = uStack_24;
    *(undefined4 *)&self->field_0x4d8 = uStack_20;
    *(undefined4 *)((longlong)&self->field_0x4d8 + 4) = uStack_1c;
    CTErrors__Error((CTErrors *)&self->field_0x20,(D3DXTOKEN *)puVar1,0x5ee,
                    "invalid or unsupported integer constant expression");
    return 0x116;
  }
  *(undefined4 *)((longlong)&self->field_0x68 + 4) = 0;
  *(undefined4 *)&self->field_0x78 = 0;
  if (*(int *)&self->field_0x70 == 0) {
    if (*_Str1 != 0x65) {
      if (*_Str1 == 0x69) {
        uVar10 = _Str1[1] - 0x66;
        if (uVar10 == 0) {
          uVar10 = (uint)_Str1[2];
        }
        if (((uVar10 == 0) || (iVar9 = strcmp((char *)_Str1,"ifdef"), iVar9 == 0)) ||
           (iVar9 = strcmp((char *)_Str1,"ifndef"), iVar9 == 0)) {
          return 0x10c;
        }
      }
LAB_1800dcf12:
      *(undefined4 *)((longlong)&self->field_0x68 + 4) = 1;
      return 0x116;
    }
    iVar9 = strcmp((char *)_Str1,"else");
    if (iVar9 == 0) {
      return 0x10a;
    }
    iVar9 = strcmp((char *)_Str1,"endif");
    if (iVar9 == 0) {
      return 0x10b;
    }
    iVar9 = strcmp((char *)_Str1,"elif");
    if (iVar9 != 0) goto LAB_1800dcf12;
    piVar6 = *(int **)(self->field_0x498 + 0x58);
    if (piVar6 == (int *)0x0) {
      *(undefined4 *)&self->field_0x70 = 1;
    }
    else {
      if ((piVar6[1] == 0) || (*piVar6 != 0)) {
        return 0x10d;
      }
      *(int *)&self->field_0x70 = piVar6[1];
    }
  }
  else {
    bVar2 = *_Str1;
    if (bVar2 == 100) {
      iVar9 = strcmp((char *)_Str1,"define");
      if (iVar9 == 0) {
        return 0x101;
      }
      goto LAB_1800dcf12;
    }
    if (bVar2 != 0x65) {
      if (bVar2 != 0x69) {
        if (bVar2 == 0x6c) {
          iVar9 = strcmp((char *)_Str1,"line");
          if (iVar9 == 0) {
            return 0x103;
          }
        }
        else if (bVar2 == 0x70) {
          iVar9 = strcmp((char *)_Str1,"pragma");
          if (iVar9 == 0) {
            return 0x10e;
          }
        }
        else if ((bVar2 == 0x75) && (iVar9 = strcmp((char *)_Str1,"undef"), iVar9 == 0)) {
          return 0x102;
        }
        goto LAB_1800dcf12;
      }
      uVar10 = *_Str1 - 0x69;
      if ((uVar10 == 0) && (uVar10 = _Str1[1] - 0x66, uVar10 == 0)) {
        uVar10 = (uint)_Str1[2];
      }
      if (uVar10 != 0) {
        iVar9 = strcmp((char *)_Str1,"ifdef");
        if (iVar9 == 0) {
          return 0x107;
        }
        iVar9 = strcmp((char *)_Str1,"ifndef");
        if (iVar9 == 0) {
          return 0x108;
        }
        iVar9 = strcmp((char *)_Str1,"include");
        if (iVar9 == 0) {
          return 0x104;
        }
        goto LAB_1800dcf12;
      }
      iVar9 = 0x106;
      goto LAB_1800dcefc;
    }
    iVar9 = strcmp((char *)_Str1,"elif");
    if (iVar9 != 0) {
      iVar9 = strcmp((char *)_Str1,"else");
      if (iVar9 == 0) {
        return 0x10a;
      }
      iVar9 = strcmp((char *)_Str1,"endif");
      if (iVar9 == 0) {
        return 0x10b;
      }
      iVar9 = strcmp((char *)_Str1,"error");
      if (iVar9 == 0) {
        return 0x105;
      }
      goto LAB_1800dcf12;
    }
  }
  iVar9 = 0x109;
LAB_1800dcefc:
  *(undefined4 *)&self->field_0x78 = 1;
  return iVar9;
}

// ==========================================================================
// D3DXShader__CPreProcessor__UintDefine
// Address: 1800dd0b8   Size: 206 bytes
// Mangled: ?UintDefine@CPreProcessor@D3DXShader@@IEAAIPEBD@Z
// ==========================================================================
/* protected: unsigned int __cdecl D3DXShader__CPreProcessor__UintDefine(char const * __ptr64)
   __ptr64 */

uint __thiscall D3DXShader__CPreProcessor__UintDefine(CPreProcessor *self,char *param_1)

{
  int iVar1;
  CNode *local_res18;
  CNode *local_res20;
  
  local_res18 = (CNode *)0x0;
  local_res20 = (CNode *)0x0;
  iVar1 = strcmp("__LINE__",param_1);
  if (iVar1 == 0) {
    return *(uint *)&self->field_0x4c8;
  }
  iVar1 = FindDefine(self,param_1,&local_res18,&local_res20);
  if (iVar1 != 0) {
    if (local_res18 != (CNode *)0x0) {
      CTErrors__Error((CTErrors *)&self->field_0x20,(D3DXTOKEN *)&self->field_0x4b0,0x5ed,
                      "functional defines in preprocessor expressions not yet implemented");
      return 1;
    }
    if (((local_res20 != (CNode *)0x0) && (local_res20[1].field_0x8 == 0)) &&
       ((iVar1 = *(int *)local_res20[2].pad_0x0, iVar1 == 2 || ((iVar1 == 3 || (iVar1 == 4)))))) {
      return *(uint *)&local_res20[2].field_0x8;
    }
    CTErrors__Error((CTErrors *)&self->field_0x20,(D3DXTOKEN *)&self->field_0x4b0,0x5ee,
                    "invalid or unsupported integer constant expression");
  }
  return 0;
}

