// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CTErrors
#include "../types.h"

// ==========================================================================
// D3DXShader::CTErrors::~CTErrors
// Address: 101380e9   Size: 53 bytes
// Mangled: ??1CTErrors@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader::CTErrors::~CTErrors(void) */

void __thiscall D3DXShader::CTErrors::~CTErrors(CTErrors *this)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)this->pad_0x0;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    BasePrivate::Delete(puVar2);
    *(undefined4 **)this->pad_0x0 = puVar1;
    puVar2 = puVar1;
  }
  BasePrivate::Delete(*(void **)&this->field_0x18);
  BasePrivate::Delete(*(void **)((int)&this->field_0x18 + 4));
  return;
}

// ==========================================================================
// D3DXShader::CTErrors::SetWarningSpecifier
// Address: 10138124   Size: 100 bytes
// Mangled: ?SetWarningSpecifier@CTErrors@D3DXShader@@QAEJII@Z
// ==========================================================================
/* public: long __thiscall D3DXShader::CTErrors::SetWarningSpecifier(unsigned int,unsigned int) */

long __thiscall D3DXShader::CTErrors::SetWarningSpecifier(CTErrors *this,uint param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  long lVar3;
  CTErrors *local_8;
  
  local_8 = this;
  lVar3 = Push(this,param_1,(uint *)&local_8);
  if (-1 < lVar3) {
    if (param_2 == 0xff) {
      puVar1 = (uint *)(*(int *)((int)&this->field_0x18 + 4) + (int)local_8 * 4);
      *puVar1 = *puVar1 & 0x20;
      puVar1 = (uint *)(*(int *)((int)&this->field_0x18 + 4) + (int)local_8 * 4);
      *puVar1 = *puVar1 | 1;
    }
    else {
      iVar2 = *(int *)((int)&this->field_0x18 + 4);
      if (param_2 == 0x10) {
        puVar1 = (uint *)(iVar2 + (int)local_8 * 4);
        *puVar1 = *puVar1 | 0x10;
      }
      else {
        puVar1 = (uint *)(iVar2 + (int)local_8 * 4);
        *puVar1 = *puVar1 & 0xfffffff0;
        puVar1 = (uint *)(*(int *)((int)&this->field_0x18 + 4) + (int)local_8 * 4);
        *puVar1 = *puVar1 | param_2 & 0xf;
      }
    }
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader::CTErrors::Push
// Address: 1013818e   Size: 335 bytes
// Mangled: ?Push@CTErrors@D3DXShader@@IAEJIPAI@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CTErrors::Push(unsigned int,unsigned int *) */

long __thiscall D3DXShader::CTErrors::Push(CTErrors *this,uint param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  uVar5 = 0;
  uVar2 = *(uint *)(this->pad_0x10 + 4);
  uVar7 = uVar2 >> 1;
  uVar4 = 0;
  if (uVar2 != 0) {
    do {
      uVar4 = *(uint *)(this->pad_0x10 + 4);
      if (*(uint *)(*(int *)&this->field_0x18 + uVar7 * 4) < param_1) {
        uVar5 = uVar7 + 1;
        uVar7 = uVar2;
      }
      else {
        uVar4 = *(uint *)(this->pad_0x10 + 4);
        if (*(uint *)(*(int *)&this->field_0x18 + uVar7 * 4) <= param_1) break;
      }
      uVar8 = uVar7 + uVar5 >> 1;
      bVar9 = uVar5 < uVar7;
      uVar2 = uVar7;
      uVar7 = uVar8;
    } while (bVar9);
  }
  lVar6 = 0;
  if (uVar2 <= uVar5) {
    if (uVar4 == (-uVar4 & uVar4)) {
      pvVar3 = operator_new(unaff_EDI,unaff_ESI);
      if (pvVar3 != (void *)0x0) {
        memcpy(pvVar3,*(void **)((int)&this->field_0x18 + 4),*(int *)(this->pad_0x10 + 4) << 2);
        BasePrivate::Delete(*(void **)((int)&this->field_0x18 + 4));
        *(void **)((int)&this->field_0x18 + 4) = pvVar3;
        pvVar3 = operator_new(unaff_EDI,unaff_ESI);
        if (pvVar3 != (void *)0x0) {
          memcpy(pvVar3,*(void **)&this->field_0x18,*(int *)(this->pad_0x10 + 4) << 2);
          BasePrivate::Delete(*(void **)&this->field_0x18);
          *(void **)&this->field_0x18 = pvVar3;
          goto LAB_1013828f;
        }
      }
      lVar6 = -0x7ff8fff2;
      goto LAB_101382cb;
    }
LAB_1013828f:
    for (uVar5 = *(uint *)(this->pad_0x10 + 4); uVar7 < uVar5; uVar5 = uVar5 - 1) {
      *(undefined4 *)(*(int *)&this->field_0x18 + uVar5 * 4) =
           *(undefined4 *)(*(int *)&this->field_0x18 + -4 + uVar5 * 4);
      iVar1 = *(int *)((int)&this->field_0x18 + 4);
      *(undefined4 *)(iVar1 + uVar5 * 4) = *(undefined4 *)(iVar1 + -4 + uVar5 * 4);
    }
    *(uint *)(*(int *)&this->field_0x18 + uVar7 * 4) = param_1;
    *(undefined4 *)(*(int *)((int)&this->field_0x18 + 4) + uVar7 * 4) = 1;
    *(int *)(this->pad_0x10 + 4) = *(int *)(this->pad_0x10 + 4) + 1;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar7;
  }
LAB_101382cb:
  BasePrivate::Delete((void *)0x0);
  return lVar6;
}

// ==========================================================================
// D3DXShader::CTErrors::Error
// Address: 101382e3   Size: 304 bytes
// Mangled: ?Error@CTErrors@D3DXShader@@QAAJPAUD3DXTOKEN@2@IPBDZZ
// ==========================================================================
/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* public: long __cdecl D3DXShader::CTErrors::Error(struct D3DXShader::D3DXTOKEN *,unsigned int,char
   const *,...) */

long __thiscall
D3DXShader::CTErrors::Error(CTErrors *this,D3DXTOKEN *param_1,uint param_2,char *param_3,...)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char *unaff_ESI;
  uint uVar8;
  char *unaff_EDI;
  char *in_stack_00000010;
  undefined1 uStack00000014;
  uint local_100c;
  char local_1008 [4096];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_1008 + 0x1004);
  uVar8 = 0xffe;
  pcVar5 = local_1008;
  if ((param_2 == 0) || (*(int *)(param_2 + 0x10) == 0)) {
    local_100c = 0xffe;
    if (param_2 == 0) goto LAB_10138397;
  }
  else {
    StringCbPrintfA(pcVar5,0xffe,"%s",*(undefined4 *)(param_2 + 0x10));
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    iVar6 = (int)pcVar5 - (int)(local_1008 + 1);
    if (iVar6 < 0) {
      iVar6 = 0xffe;
    }
    pcVar5 = local_1008 + iVar6;
    local_100c = 0xffe - iVar6;
  }
  uVar2 = 1;
  if (*(int *)(param_2 + 0x14) != 0) {
    uVar2 = *(undefined4 *)(param_2 + 0x14);
  }
  StringCbPrintfA(pcVar5,local_100c,"(%u): ",uVar2);
  pcVar7 = pcVar5;
  do {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  uVar8 = local_100c;
  if (-1 < (int)pcVar7 - (int)(pcVar5 + 1)) {
    uVar8 = (int)pcVar7 - (int)(pcVar5 + 1);
  }
  pcVar5 = pcVar5 + uVar8;
  uVar8 = local_100c - uVar8;
LAB_10138397:
  if (param_3 != (char *)0x0) {
    StringCbPrintfA(pcVar5,uVar8,"error X%u: ",param_3);
    pcVar7 = pcVar5;
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    uVar3 = uVar8;
    if (-1 < (int)pcVar7 - (int)(pcVar5 + 1)) {
      uVar3 = (int)pcVar7 - (int)(pcVar5 + 1);
    }
    pcVar5 = pcVar5 + uVar3;
    uVar8 = uVar8 - uVar3;
  }
  StringCbVPrintfA(in_stack_00000010,(uint)&uStack00000014,unaff_EDI,unaff_ESI);
  pcVar7 = pcVar5;
  do {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  if (-1 < (int)pcVar7 - (int)(pcVar5 + 1)) {
    uVar8 = (int)pcVar7 - (int)(pcVar5 + 1);
  }
  (pcVar5 + uVar8)[0] = '\n';
  (pcVar5 + uVar8)[1] = '\0';
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  PreformattedError((CTErrors *)param_1,local_1008);
  lVar4 = __security_check_cookie(local_8 ^ (uint)(local_1008 + 0x1004));
  return lVar4;
}

// ==========================================================================
// D3DXShader::CTErrors::Clear
// Address: 10138419   Size: 64 bytes
// Mangled: ?Clear@CTErrors@D3DXShader@@QAEJXZ
// ==========================================================================
/* public: long __thiscall D3DXShader::CTErrors::Clear(void) */

long __thiscall D3DXShader::CTErrors::Clear(CTErrors *this)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  puVar3 = *(undefined4 **)this->pad_0x0;
  while (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    BasePrivate::Delete(puVar3);
    *(undefined4 **)this->pad_0x0 = puVar2;
    puVar3 = puVar2;
  }
  uVar4 = 0;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  if (*(int *)(this->pad_0x10 + 4) != 0) {
    do {
      puVar1 = (uint *)(*(int *)((int)&this->field_0x18 + 4) + uVar4 * 4);
      *puVar1 = *puVar1 & 0xffffffdf;
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(this->pad_0x10 + 4));
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CTErrors::Warning
// Address: 1013845f   Size: 470 bytes
// Mangled: ?Warning@CTErrors@D3DXShader@@QAAJPAUD3DXTOKEN@2@IPBDZZ
// ==========================================================================
/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* public: long __cdecl D3DXShader::CTErrors::Warning(struct D3DXShader::D3DXTOKEN *,unsigned
   int,char const *,...) */

long __thiscall
D3DXShader::CTErrors::Warning(CTErrors *this,D3DXTOKEN *param_1,uint param_2,char *param_3,...)

{
  char cVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  char *pcVar9;
  char *unaff_ESI;
  uint uVar10;
  char *unaff_EDI;
  char *in_stack_00000010;
  undefined1 uStack00000014;
  char *local_1014;
  uint local_100c;
  char local_1008 [4096];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_1008 + 0x1004);
  pcVar7 = local_1008;
  uVar10 = 0xffe;
  lVar3 = Push((CTErrors *)param_1,(uint)param_3,&local_100c);
  uVar6 = local_100c;
  if (lVar3 < 0) goto LAB_10138626;
  uVar2 = *(uint *)(*(int *)(param_1 + 0x1c) + local_100c * 4);
  uVar4 = uVar2 & 0xf;
  if (uVar4 == 0xf) {
    local_1014 = "error";
    local_100c = 8;
  }
  else {
    local_1014 = "warning";
    if ((((*(int *)(param_1 + 0x10) == 0) || (uVar4 == 0)) || (*(uint *)(param_1 + 0x10) < uVar4))
       || (((byte)uVar2 & 0x30) == 0x30)) goto LAB_10138626;
    local_100c = 0xc;
    *(uint *)(*(int *)(param_1 + 0x1c) + uVar6 * 4) = uVar2 | 0x20;
  }
  if ((param_2 == 0) || (*(int *)(param_2 + 0x10) == 0)) {
    if (param_2 != 0) goto LAB_1013857b;
  }
  else {
    StringCbPrintfA(local_1008,0xffe,"%s",*(int *)(param_2 + 0x10));
    pcVar7 = local_1008;
    do {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    iVar8 = (int)pcVar7 - (int)(local_1008 + 1);
    if (iVar8 < 0) {
      iVar8 = 0xffe;
    }
    pcVar7 = local_1008 + iVar8;
    uVar10 = 0xffe - iVar8;
LAB_1013857b:
    uVar5 = 1;
    if (*(int *)(param_2 + 0x14) != 0) {
      uVar5 = *(undefined4 *)(param_2 + 0x14);
    }
    StringCbPrintfA(pcVar7,uVar10,"(%u): ",uVar5);
    pcVar9 = pcVar7;
    do {
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    uVar6 = uVar10;
    if (-1 < (int)pcVar9 - (int)(pcVar7 + 1)) {
      uVar6 = (int)pcVar9 - (int)(pcVar7 + 1);
    }
    pcVar7 = pcVar7 + uVar6;
    uVar10 = uVar10 - uVar6;
  }
  if (param_3 != (char *)0x0) {
    StringCbPrintfA(pcVar7,uVar10,"%s X%u: ",local_1014,param_3);
    pcVar9 = pcVar7;
    do {
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    uVar6 = uVar10;
    if (-1 < (int)pcVar9 - (int)(pcVar7 + 1)) {
      uVar6 = (int)pcVar9 - (int)(pcVar7 + 1);
    }
    pcVar7 = pcVar7 + uVar6;
    uVar10 = uVar10 - uVar6;
  }
  StringCbVPrintfA(in_stack_00000010,(uint)&uStack00000014,unaff_EDI,unaff_ESI);
  pcVar9 = pcVar7;
  do {
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
  } while (cVar1 != '\0');
  if (-1 < (int)pcVar9 - (int)(pcVar7 + 1)) {
    uVar10 = (int)pcVar9 - (int)(pcVar7 + 1);
  }
  (pcVar7 + uVar10)[0] = '\n';
  (pcVar7 + uVar10)[1] = '\0';
  *(int *)(param_1 + local_100c) = *(int *)(param_1 + local_100c) + 1;
  PreformattedError((CTErrors *)param_1,local_1008);
LAB_10138626:
  lVar3 = __security_check_cookie(local_8 ^ (uint)(local_1008 + 0x1004));
  return lVar3;
}

// ==========================================================================
// D3DXShader::CTErrors::SyntaxError
// Address: 1013863b   Size: 311 bytes
// Mangled: ?SyntaxError@CTErrors@D3DXShader@@QAEJIPAUD3DXTOKEN@2@@Z
// ==========================================================================
/* public: long __thiscall D3DXShader::CTErrors::SyntaxError(unsigned int,struct
   D3DXShader::D3DXTOKEN *) */

long __thiscall D3DXShader::CTErrors::SyntaxError(CTErrors *this,uint param_1,D3DXTOKEN *param_2)

{
  long lVar1;
  CTErrors *extraout_ECX;
  CTErrors *extraout_ECX_00;
  CTErrors *extraout_ECX_01;
  CTErrors *this_00;
  char *pcVar2;
  undefined8 uVar3;
  char local_10c [260];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_10c + 0x108);
  switch(*(undefined4 *)param_2) {
  case 0:
    pcVar2 = "version token";
    break;
  case 1:
    goto LAB_10138677;
  case 2:
    pcVar2 = "integer \'%u\'";
    goto LAB_1013867c;
  case 3:
    pcVar2 = "integer \'%dl\'";
    goto LAB_1013867c;
  case 4:
    pcVar2 = "integer \'%uul\'";
    goto LAB_1013867c;
  case 5:
    uVar3 = *(undefined8 *)(param_2 + 8);
    pcVar2 = "float \'%g\'";
    goto LAB_101386c4;
  case 6:
    uVar3 = *(undefined8 *)(param_2 + 8);
    pcVar2 = "float \'%gh\'";
    goto LAB_101386c4;
  case 7:
    uVar3 = *(undefined8 *)(param_2 + 8);
    pcVar2 = "float \'%gf\'";
    goto LAB_101386c4;
  case 8:
    uVar3 = *(undefined8 *)(param_2 + 8);
    pcVar2 = "float \'%gl\'";
LAB_101386c4:
    StringCbPrintfA(local_10c,0x100,pcVar2,uVar3);
    this_00 = extraout_ECX_00;
    goto LAB_10138749;
  case 9:
LAB_10138677:
    pcVar2 = "token \'%s\'";
LAB_1013867c:
    StringCbPrintfA(local_10c,0x100,pcVar2);
    this_00 = extraout_ECX;
    goto LAB_10138749;
  case 10:
    pcVar2 = "string constant";
    break;
  default:
    pcVar2 = "token";
    break;
  case 0xc:
    pcVar2 = "end of line";
    break;
  case 0xd:
    pcVar2 = "end of file";
  }
  StringCbPrintfA(local_10c,0x100,pcVar2);
  this_00 = extraout_ECX_01;
LAB_10138749:
  Error(this_00,(D3DXTOKEN *)this,(uint)param_2,(char *)param_1,"syntax error : unexpected %s",
        local_10c);
  lVar1 = __security_check_cookie(local_8 ^ (uint)(local_10c + 0x108));
  return lVar1;
}

// ==========================================================================
// D3DXShader::CTErrors::PreformattedError
// Address: 101387b1   Size: 84 bytes
// Mangled: ?PreformattedError@CTErrors@D3DXShader@@QAEJPBD@Z
// ==========================================================================
/* public: long __thiscall D3DXShader::CTErrors::PreformattedError(char const *) */

long __thiscall D3DXShader::CTErrors::PreformattedError(CTErrors *this,char *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  long lVar3;
  char *pcVar4;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  
  pcVar4 = param_1;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  puVar2 = operator_new(unaff_EDI,unaff_ESI);
  if (puVar2 == (undefined4 *)0x0) {
    lVar3 = -0x7ff8fff2;
  }
  else {
    *puVar2 = *(undefined4 *)this->pad_0x0;
    *(char **)(this->pad_0x0 + 4) = pcVar4 + (*(int *)(this->pad_0x0 + 4) - (int)(param_1 + 1));
    *(undefined4 **)this->pad_0x0 = puVar2;
    memcpy(puVar2 + 1,param_1,(size_t)(pcVar4 + (1 - (int)(param_1 + 1))));
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader::CTErrors::GetErrorBuffer
// Address: 1013880b   Size: 115 bytes
// Mangled: ?GetErrorBuffer@CTErrors@D3DXShader@@QAEJPAPAUID3DXBuffer@@@Z
// ==========================================================================
/* public: long __thiscall D3DXShader::CTErrors::GetErrorBuffer(struct ID3DXBuffer * *) */

long __thiscall D3DXShader::CTErrors::GetErrorBuffer(CTErrors *this,ID3DXBuffer **param_1)

{
  char cVar1;
  CNodeVariable *this_00;
  long lVar2;
  int iVar3;
  char *pcVar4;
  size_t sVar5;
  CBuffer **unaff_EBX;
  ulong unaff_ESI;
  undefined4 *puVar6;
  undefined1 *puVar7;
  ID3DXBuffer *pIVar8;
  
  if (param_1 != (ID3DXBuffer **)0x0) {
    if (*(int *)(this->pad_0x0 + 4) == 0) {
      *param_1 = (ID3DXBuffer *)0x0;
    }
    else {
      lVar2 = D3DXCore::CBuffer::Create(unaff_ESI,unaff_EBX);
      if (lVar2 < 0) {
        return lVar2;
      }
      pIVar8 = *param_1;
      this_00 = *(CNodeVariable **)(*(int *)pIVar8 + 0xc);
      CNodeVariable::Print(this_00);
      iVar3 = (*(code *)this_00)(pIVar8);
      puVar7 = (undefined1 *)(*(int *)(this->pad_0x0 + 4) + iVar3);
      *puVar7 = 0;
      for (puVar6 = *(undefined4 **)this->pad_0x0; puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)*puVar6) {
        pcVar4 = (char *)(puVar6 + 1);
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar1 != '\0');
        sVar5 = (int)pcVar4 - ((int)puVar6 + 5);
        puVar7 = puVar7 + -sVar5;
        memcpy(puVar7,puVar6 + 1,sVar5);
      }
    }
  }
  return 0;
}

