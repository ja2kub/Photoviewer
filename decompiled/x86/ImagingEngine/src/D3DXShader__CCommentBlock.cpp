// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CCommentBlock
#include "../types.h"

// ==========================================================================
// D3DXShader::CCommentBlock::~CCommentBlock
// Address: 101a67c0   Size: 53 bytes
// Mangled: ??1CCommentBlock@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader::CCommentBlock::~CCommentBlock(void) */

void __thiscall D3DXShader::CCommentBlock::~CCommentBlock(CCommentBlock *this)

{
  undefined4 *puVar1;
  
  while (puVar1 = *(undefined4 **)&this->field_0x8, puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)&this->field_0x8 = puVar1[4];
    if (((*(byte *)(puVar1 + 2) & 8) != 0) || ((*(byte *)(puVar1 + 2) & 1) == 0)) {
      BasePrivate::Delete((void *)*puVar1);
    }
    BasePrivate::Delete(puVar1);
  }
  return;
}

// ==========================================================================
// D3DXShader::CCommentBlock::Add
// Address: 101a67fb   Size: 303 bytes
// Mangled: ?Add@CCommentBlock@D3DXShader@@QAEJPBXIKPAK@Z
// ==========================================================================
/* public: long __thiscall D3DXShader::CCommentBlock::Add(void const *,unsigned int,unsigned
   long,unsigned long *) */

long __thiscall
D3DXShader::CCommentBlock::Add
          (CCommentBlock *this,void *param_1,uint param_2,ulong param_3,ulong *param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  long lVar6;
  uint unaff_EBX;
  uint uVar7;
  CD3DXNEW *unaff_EDI;
  char *pcVar8;
  
  if (param_2 != 0) {
    if (param_1 == (void *)0x0) {
      return -0x7fffbffb;
    }
    if (param_2 == 0xffffffff) {
      pcVar8 = param_1;
      do {
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      param_2 = (uint)(pcVar8 + (1 - ((int)param_1 + 1)));
    }
  }
  uVar7 = param_3 | 2;
  if ((param_3 & 1) != 0) {
    uVar7 = param_3;
  }
  if (((uVar7 & 2) != 0) && (puVar4 = *(undefined4 **)&this->field_0x8, puVar4 != (undefined4 *)0x0)
     ) {
    do {
      if (((*(byte *)(puVar4 + 2) & 2) != 0) &&
         (((char *)param_2 == (char *)puVar4[1] &&
          (iVar3 = memcmp(param_1,(void *)*puVar4,param_2), iVar3 == 0)))) {
        if (param_4 != (ulong *)0x0) {
          *param_4 = puVar4[3];
        }
        if (((byte)uVar7 & 9) == 9) {
          BasePrivate::Delete(param_1);
        }
        goto LAB_101a6921;
      }
      puVar4 = (undefined4 *)puVar4[4];
    } while (puVar4 != (undefined4 *)0x0);
  }
  puVar4 = operator_new(unaff_EBX,unaff_EDI);
  if (puVar4 == (undefined4 *)0x0) {
LAB_101a68c8:
    lVar6 = -0x7ff8fff2;
  }
  else {
    if ((uVar7 & 1) == 0) {
      pvVar5 = operator_new(unaff_EBX,unaff_EDI);
      *puVar4 = pvVar5;
      if (pvVar5 == (void *)0x0) {
        BasePrivate::Delete(puVar4);
        goto LAB_101a68c8;
      }
      memcpy(pvVar5,param_1,param_2);
    }
    else {
      *puVar4 = param_1;
    }
    if ((uVar7 & 4) == 0) {
      *(uint *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + 3U & 0xfffffffc;
    }
    uVar2 = *(undefined4 *)(this->pad_0x0 + 4);
    puVar4[4] = 0;
    puVar4[3] = uVar2;
    puVar4[1] = param_2;
    puVar4[2] = uVar7;
    *(char **)(this->pad_0x0 + 4) = (char *)(param_2 + *(int *)(this->pad_0x0 + 4));
    **(undefined4 **)((int)&this->field_0x8 + 4) = puVar4;
    *(undefined4 **)((int)&this->field_0x8 + 4) = puVar4 + 4;
    if (param_4 != (ulong *)0x0) {
      *param_4 = puVar4[3];
    }
LAB_101a6921:
    lVar6 = 0;
  }
  return lVar6;
}

// ==========================================================================
// D3DXShader::CCommentBlock::WriteComment
// Address: 101a6930   Size: 226 bytes
// Mangled: ?WriteComment@CCommentBlock@D3DXShader@@QAEJPAKI@Z
// ==========================================================================
/* public: long __thiscall D3DXShader::CCommentBlock::WriteComment(unsigned long *,unsigned int) */

long __thiscall
D3DXShader::CCommentBlock::WriteComment(CCommentBlock *this,ulong *param_1,uint param_2)

{
  uint uVar1;
  ulong *puVar2;
  undefined4 *local_10;
  uint local_c;
  
  uVar1 = (*(int *)(this->pad_0x0 + 4) + 3U >> 2) + 2;
  if (param_2 == 0xffffffff) {
    param_2 = uVar1;
  }
  else if (param_2 < uVar1) {
    return -0x7fffbffb;
  }
  if (0x8000 < param_2) {
    return -0x7fffbffb;
  }
  *param_1 = (param_2 - 1 & 0x7fff) << 0x10 | 0xfffe;
  param_1[1] = *(ulong *)this->pad_0x0;
  puVar2 = param_1 + 2;
  local_10 = *(undefined4 **)&this->field_0x8;
  uVar1 = 0;
  local_c = 0;
  if (local_10 != (undefined4 *)0x0) {
    do {
      uVar1 = local_c;
      if ((*(byte *)(local_10 + 2) & 4) == 0) {
        uVar1 = local_c + 3 & 0xfffffffc;
        memset(puVar2,0xab,uVar1 - local_c);
        puVar2 = (ulong *)((int)puVar2 + (uVar1 - local_c));
      }
      memcpy(puVar2,(void *)*local_10,local_10[1]);
      uVar1 = uVar1 + local_10[1];
      puVar2 = (ulong *)((int)puVar2 + local_10[1]);
      local_10 = (undefined4 *)local_10[4];
      local_c = uVar1;
    } while (local_10 != (undefined4 *)0x0);
  }
  memset(puVar2,0xab,(param_2 * 4 - uVar1) - 8);
  return 0;
}

