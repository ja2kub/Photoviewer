// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CTokenize
#include "../types.h"

// ==========================================================================
// D3DXShader::CTokenize::Initialize
// Address: 10138884   Size: 116 bytes
// Mangled: ?Initialize@CTokenize@D3DXShader@@QAEJPBXIPBDIPAVCAlloc@D3DXCore@@PAVCTErrors@2@@Z
// ==========================================================================
/* public: long __thiscall D3DXShader::CTokenize::Initialize(void const *,unsigned int,char const
   *,unsigned int,class D3DXCore::CAlloc *,class D3DXShader::CTErrors *) */

long __thiscall
D3DXShader::CTokenize::Initialize
          (CTokenize *this,void *param_1,uint param_2,char *param_3,uint param_4,CAlloc *param_5,
          CTErrors *param_6)

{
  char cVar1;
  long lVar2;
  char *pcVar3;
  
  if ((param_5 == (CAlloc *)0x0) || (param_6 == (CTErrors *)0x0)) {
LAB_101388ec:
    lVar2 = -0x7fffbffb;
  }
  else {
    if (param_2 == 0xffffffff) {
      if (param_1 == (void *)0x0) {
        param_2 = 0;
      }
      else {
        pcVar3 = param_1;
        do {
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        param_2 = (int)pcVar3 - ((int)param_1 + 1);
      }
    }
    else if ((param_1 == (void *)0x0) && (param_2 != 0)) goto LAB_101388ec;
    *(void **)this->pad_0x0 = param_1;
    *(uint *)(this->pad_0x0 + 4) = (int)param_1 + param_2;
    *(char **)&this->field_0x18 = param_3;
    *(uint *)((int)&this->field_0x18 + 4) = param_4;
    lVar2 = 0;
    *(CAlloc **)((int)&this->field_0x28 + 4) = param_5;
    *(CTErrors **)&this->field_0x30 = param_6;
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader::CTokenize::GetToken
// Address: 101388fe   Size: 502 bytes
// Mangled: ?GetToken@CTokenize@D3DXShader@@QAEJKPAUD3DXTOKEN@2@@Z
// ==========================================================================
/* public: long __thiscall D3DXShader::CTokenize::GetToken(unsigned long,struct
   D3DXShader::D3DXTOKEN *) */

long __thiscall D3DXShader::CTokenize::GetToken(CTokenize *this,ulong param_1,D3DXTOKEN *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  
  pcVar6 = (char *)0x0;
  *(ulong *)&this->field_0x28 = param_1;
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)&this->field_0x18;
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)((int)&this->field_0x18 + 4);
  iVar3 = SkipWhitespace(this);
  if (iVar3 != 0) {
    *(undefined4 *)param_2 = 0xc;
    goto LAB_10138ae1;
  }
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)&this->field_0x18;
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)((int)&this->field_0x18 + 4);
  pcVar2 = *(char **)this->pad_0x0;
  if (*(char **)(this->pad_0x0 + 4) <= pcVar2) {
    *(undefined4 *)param_2 = 0xd;
    goto LAB_10138ae1;
  }
  cVar1 = *pcVar2;
  if (cVar1 < '0') {
    if (cVar1 == '.') goto LAB_1013899a;
    if (cVar1 == '\'') {
      uVar4 = LexStringChar(this,pcVar2 + 1,(uint *)(param_2 + 8));
      if ((((uVar4 != 0) && (pcVar6 = pcVar2 + 1 + uVar4, pcVar6 < *(char **)(this->pad_0x0 + 4)))
          && (*pcVar6 == '\'')) && (pcVar6 = pcVar6 + (1 - (int)pcVar2), pcVar6 != (char *)0x0)) {
        *(undefined4 *)param_2 = 2;
        goto LAB_10138ae1;
      }
    }
    else {
      if (cVar1 != '\"') goto LAB_1013895f;
      pcVar6 = (char *)LexString(this,pcVar2,(char **)(param_2 + 8));
      if (pcVar6 != (char *)0x0) {
        *(undefined4 *)param_2 = 10;
        goto LAB_10138ae1;
      }
    }
  }
  else {
    if (cVar1 < ':') {
LAB_1013899a:
      uVar4 = LexFloat(this,pcVar2,(double *)(param_2 + 8));
      if (uVar4 == 0) {
        uVar4 = LexHex(this,*(char **)this->pad_0x0,(uint *)(param_2 + 8));
        if (((uVar4 == 0) &&
            (uVar4 = LexOctal(this,*(char **)this->pad_0x0,(uint *)(param_2 + 8)), uVar4 == 0)) &&
           (uVar4 = LexDecimal(this,*(char **)this->pad_0x0,(uint *)(param_2 + 8)), uVar4 == 0))
        goto LAB_10138acc;
        *(undefined4 *)param_2 = 2;
        uVar5 = LexIntegerSuffix(this,(char *)(*(int *)this->pad_0x0 + uVar4),param_2);
      }
      else {
        *(undefined4 *)param_2 = 5;
        uVar5 = LexFloatSuffix(this,(char *)(*(int *)this->pad_0x0 + uVar4),param_2);
      }
      pcVar6 = (char *)(uVar4 + uVar5);
      goto LAB_10138ae1;
    }
LAB_1013895f:
    if (((*(byte *)&this->field_0x28 & 4) == 0) || (cVar1 != '<')) {
      iVar3 = __o_isalpha();
      if ((iVar3 != 0) || (**(char **)this->pad_0x0 == '_')) {
        if (((*(byte *)&this->field_0x28 & 2) != 0) &&
           (pcVar6 = (char *)LexVersion(this,*(char **)this->pad_0x0,(ulong *)(param_2 + 8)),
           pcVar6 != (char *)0x0)) {
          *(undefined4 *)param_2 = 0;
          goto LAB_10138ae1;
        }
        pcVar6 = (char *)LexIdentifier(this,*(char **)this->pad_0x0,(char **)(param_2 + 8));
        if (pcVar6 != (char *)0x0) {
          *(undefined4 *)param_2 = 9;
          goto LAB_10138ae1;
        }
      }
    }
    else {
      pcVar6 = (char *)LexString(this,pcVar2,(char **)(param_2 + 8));
      if (pcVar6 != (char *)0x0) {
        *(undefined4 *)param_2 = 0xb;
        goto LAB_10138ae1;
      }
    }
  }
LAB_10138acc:
  pcVar6 = (char *)LexOperator(this,*(char **)this->pad_0x0,(char *)(param_2 + 8));
  *(undefined4 *)param_2 = 1;
LAB_10138ae1:
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)this->pad_0x0;
  *(char **)(param_2 + 0x1c) = pcVar6;
  *(char **)this->pad_0x0 = pcVar6 + *(int *)this->pad_0x0;
  return 0;
}

// ==========================================================================
// D3DXShader::CTokenize::SkipWhitespace
// Address: 10138afa   Size: 263 bytes
// Mangled: ?SkipWhitespace@CTokenize@D3DXShader@@QAEHXZ
// ==========================================================================
/* public: int __thiscall D3DXShader::CTokenize::SkipWhitespace(void) */

int __thiscall D3DXShader::CTokenize::SkipWhitespace(CTokenize *this)

{
  int *piVar1;
  char cVar2;
  CTErrors *pCVar3;
  undefined1 *puVar4;
  CTErrors *pCVar5;
  int iVar6;
  
  iVar6 = 0;
  pCVar3 = *(CTErrors **)this->pad_0x0;
  pCVar5 = *(CTErrors **)(this->pad_0x0 + 4);
  if (pCVar3 < pCVar5) {
    do {
      cVar2 = pCVar3->pad_0x0[0];
      if (cVar2 == '\n') {
        puVar4 = pCVar3->pad_0x0 + 1;
        piVar1 = (int *)((int)&this->field_0x18 + 4);
        *piVar1 = *piVar1 + 1;
        iVar6 = 1;
LAB_10138bec:
        *(undefined1 **)this->pad_0x0 = puVar4;
      }
      else {
        if ((cVar2 == ' ') || (('\b' < cVar2 && (cVar2 < '\x0e')))) {
          puVar4 = pCVar3->pad_0x0 + 1;
          goto LAB_10138bec;
        }
        if (cVar2 == '/') {
          if (((CTErrors *)(pCVar3->pad_0x0 + 1) < pCVar5) &&
             (((CTErrors *)(pCVar3->pad_0x0 + 1))->pad_0x0[0] == '/')) goto LAB_10138bb2;
          if ((pCVar5 <= (CTErrors *)(pCVar3->pad_0x0 + 1)) ||
             (((CTErrors *)(pCVar3->pad_0x0 + 1))->pad_0x0[0] != '*')) goto LAB_10138ba7;
          pCVar3 = (CTErrors *)(pCVar3->pad_0x0 + 2);
          *(CTErrors **)this->pad_0x0 = pCVar3;
          if (pCVar3 < pCVar5) {
            do {
              if (pCVar3->pad_0x0[0] == '*') {
                if ((CTErrors *)(pCVar3->pad_0x0 + 1) < pCVar5) {
                  if (((CTErrors *)(pCVar3->pad_0x0 + 1))->pad_0x0[0] != '/') goto LAB_10138b71;
                  break;
                }
              }
              else {
LAB_10138b71:
                if (pCVar3->pad_0x0[0] == '\n') {
                  piVar1 = (int *)((int)&this->field_0x18 + 4);
                  *piVar1 = *piVar1 + 1;
                }
              }
              pCVar3 = (CTErrors *)(pCVar3->pad_0x0 + 1);
              *(CTErrors **)this->pad_0x0 = pCVar3;
            } while (pCVar3 < pCVar5);
            if (pCVar3 < pCVar5) {
              puVar4 = pCVar3->pad_0x0 + 2;
              goto LAB_10138bec;
            }
          }
          CTErrors::Error(pCVar3,*(D3DXTOKEN **)&this->field_0x30,(uint)&this->field_0x8,
                          (char *)0x3e9,"comment continues past end of file");
        }
        else {
LAB_10138ba7:
          if (((*(byte *)&this->field_0x28 & 2) == 0) || (cVar2 != ';')) {
            if (cVar2 != '\\') {
              return iVar6;
            }
            if (((CTErrors *)(pCVar3->pad_0x0 + 1) < pCVar5) &&
               (((CTErrors *)(pCVar3->pad_0x0 + 1))->pad_0x0[0] == '\n')) {
              puVar4 = pCVar3->pad_0x0 + 2;
            }
            else {
              if (pCVar5 <= (CTErrors *)(pCVar3->pad_0x0 + 2)) {
                return iVar6;
              }
              if (pCVar3->pad_0x0[1] != '\r') {
                return iVar6;
              }
              if (((CTErrors *)(pCVar3->pad_0x0 + 2))->pad_0x0[0] != '\n') {
                return iVar6;
              }
              puVar4 = pCVar3->pad_0x0 + 3;
            }
            piVar1 = (int *)((int)&this->field_0x18 + 4);
            *piVar1 = *piVar1 + 1;
            goto LAB_10138bec;
          }
LAB_10138bb2:
          SkipToEOL(this);
        }
      }
      pCVar3 = *(CTErrors **)this->pad_0x0;
      pCVar5 = *(CTErrors **)(this->pad_0x0 + 4);
    } while (pCVar3 < pCVar5);
  }
  return iVar6;
}

// ==========================================================================
// D3DXShader::CTokenize::SkipToEOL
// Address: 10138c07   Size: 86 bytes
// Mangled: ?SkipToEOL@CTokenize@D3DXShader@@QAEHXZ
// ==========================================================================
/* public: int __thiscall D3DXShader::CTokenize::SkipToEOL(void) */

int __thiscall D3DXShader::CTokenize::SkipToEOL(CTokenize *this)

{
  int *piVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar3 = *(char **)this->pad_0x0;
  pcVar2 = *(char **)(this->pad_0x0 + 4);
  do {
    if (pcVar2 <= pcVar3) {
      return 0;
    }
    if (*pcVar3 == '\n') {
      return 1;
    }
    if (*pcVar3 == '\\') {
      if ((pcVar3 + 1 < pcVar2) && (pcVar3[1] == '\n')) {
        piVar1 = (int *)((int)&this->field_0x18 + 4);
        *piVar1 = *piVar1 + 1;
        pcVar3 = pcVar3 + 2;
      }
      else {
        if ((pcVar2 <= pcVar3 + 2) || ((pcVar3[1] != '\r' || (pcVar3[2] != '\n'))))
        goto LAB_10138c4a;
        piVar1 = (int *)((int)&this->field_0x18 + 4);
        *piVar1 = *piVar1 + 1;
        pcVar3 = pcVar3 + 3;
      }
    }
    else {
LAB_10138c4a:
      pcVar3 = pcVar3 + 1;
    }
    *(char **)this->pad_0x0 = pcVar3;
  } while( true );
}

// ==========================================================================
// D3DXShader::CTokenize::LexFloat
// Address: 10138c63   Size: 402 bytes
// Mangled: ?LexFloat@CTokenize@D3DXShader@@IAEIPBDPAN@Z
// ==========================================================================
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* protected: unsigned int __thiscall D3DXShader::CTokenize::LexFloat(char const *,double *) */

uint __thiscall D3DXShader::CTokenize::LexFloat(CTokenize *this,char *param_1,double *param_2)

{
  uint *puVar1;
  byte *pbVar2;
  int iVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  float10 fVar8;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint auStack_28 [2];
  undefined4 uStack_20;
  uint *local_c;
  undefined1 local_8 [4];
  
  uVar5 = ___security_cookie ^ (uint)(local_8 + 4);
  bVar4 = false;
  puVar1 = (uint *)(this->pad_0x0 + 4);
  if (param_1 < (char *)*puVar1) {
    uStack_20 = (uint)(byte)*param_1;
    auStack_28[1] = 0x10138c94;
    iVar6 = __o_isdigit();
    pbVar7 = (byte *)param_1;
    if (iVar6 == 0) goto LAB_10138ca3;
    do {
      pbVar7 = pbVar7 + 1;
      if ((byte *)*puVar1 <= pbVar7) break;
      uStack_20 = (uint)*pbVar7;
      auStack_28[1] = 0x10138d19;
      iVar6 = __o_isdigit();
    } while (iVar6 != 0);
    if ((pbVar7 < (byte *)*puVar1) && (*pbVar7 == 0x2e)) {
      do {
        pbVar7 = pbVar7 + 1;
        if ((byte *)*puVar1 <= pbVar7) break;
        uStack_20 = (uint)*pbVar7;
        auStack_28[1] = 0x10138d3e;
        iVar6 = __o_isdigit();
      } while (iVar6 != 0);
    }
    else {
      bVar4 = true;
    }
  }
  else {
LAB_10138ca3:
    local_c = (uint *)(this->pad_0x0 + 4);
    if (((byte *)*puVar1 <= param_1 + 1) || (*param_1 != '.')) goto LAB_10138de1;
    uStack_20 = (uint)(byte)param_1[1];
    auStack_28[1] = 0x10138cc0;
    iVar6 = __o_isdigit();
    if (iVar6 == 0) goto LAB_10138de1;
    pbVar7 = (byte *)(param_1 + 2);
    if (pbVar7 < (byte *)*puVar1) {
      do {
        uStack_20 = (uint)*pbVar7;
        auStack_28[1] = 0x10138cdc;
        iVar6 = __o_isdigit();
        if (iVar6 == 0) break;
        pbVar7 = pbVar7 + 1;
      } while (pbVar7 < (byte *)*local_c);
    }
  }
  pbVar2 = pbVar7 + 1;
  if (pbVar2 < *(byte **)(this->pad_0x0 + 4)) {
    uStack_20 = (uint)*pbVar7;
    auStack_28[1] = 0x10138cf7;
    iVar6 = __o_tolower();
    if (iVar6 != 0x65) goto LAB_10138d60;
    uStack_20 = (uint)*pbVar2;
    auStack_28[1] = 0x10138d06;
    iVar6 = __o_isdigit();
    if (iVar6 == 0) goto LAB_10138d60;
    for (pbVar7 = pbVar7 + 2; pbVar7 < *(byte **)(this->pad_0x0 + 4); pbVar7 = pbVar7 + 1) {
      uStack_20 = (uint)*pbVar7;
      auStack_28[1] = 0x10138d53;
      iVar6 = __o_isdigit();
      if (iVar6 == 0) break;
    }
  }
  else {
LAB_10138d60:
    if (pbVar7 + 2 < *(byte **)(this->pad_0x0 + 4)) {
      uStack_20 = (uint)*pbVar7;
      auStack_28[1] = 0x10138d71;
      iVar6 = __o_tolower();
      if ((iVar6 == 0x65) && (*pbVar2 == 0x2d)) {
        uStack_20 = (uint)pbVar7[2];
        auStack_28[1] = 0x10138d86;
        iVar6 = __o_isdigit();
        if (iVar6 != 0) {
          for (pbVar7 = pbVar7 + 3; pbVar7 < *(byte **)(this->pad_0x0 + 4); pbVar7 = pbVar7 + 1) {
            uStack_20 = (uint)*pbVar7;
            auStack_28[1] = 0x10138d99;
            iVar6 = __o_isdigit();
            if (iVar6 == 0) break;
          }
          goto LAB_10138dac;
        }
      }
    }
    if (bVar4) goto LAB_10138de1;
  }
LAB_10138dac:
  iVar6 = (int)pbVar7 - (int)param_1;
  if (param_2 != (double *)0x0) {
    uStack_20 = 0x10138dbf;
    iVar3 = -(iVar6 + 1);
    *(int *)((int)auStack_28 + iVar3 + 8) = iVar6;
    *(char **)((int)auStack_28 + iVar3 + 4) = param_1;
    *(int *)((int)auStack_28 + iVar3) = (int)auStack_28 + iVar3 + 0xc;
    *(undefined4 *)((int)auStack_28 + iVar3 + -4) = 0x10138dc9;
    memcpy(*(void **)((int)auStack_28 + iVar3),*(void **)((int)auStack_28 + iVar3 + 4),
           *(size_t *)((int)auStack_28 + iVar3 + 8));
    *(int *)((int)auStack_28 + iVar3 + -4) = (int)auStack_28 + iVar3 + 0xc;
    *(undefined1 *)((int)auStack_28 + iVar6 + iVar3 + 0xc) = 0;
    *(undefined4 *)((int)auStack_28 + iVar3 + -8) = 0x10138dd3;
    fVar8 = (float10)atof();
    *param_2 = (double)fVar8;
  }
LAB_10138de1:
  uVar5 = __security_check_cookie(uVar5 ^ (uint)(local_8 + 4));
  return uVar5;
}

// ==========================================================================
// D3DXShader::CTokenize::LexHex
// Address: 10138dfb   Size: 180 bytes
// Mangled: ?LexHex@CTokenize@D3DXShader@@IAEIPBDPAI@Z
// ==========================================================================
/* protected: unsigned int __thiscall D3DXShader::CTokenize::LexHex(char const *,unsigned int *) */

uint __thiscall D3DXShader::CTokenize::LexHex(CTokenize *this,char *param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  
  pcVar3 = param_1 + 2;
  if ((((pcVar3 < *(char **)(this->pad_0x0 + 4)) && (*param_1 == '0')) && (param_1[1] == 'x')) &&
     (iVar2 = isxdigit(), iVar2 != 0)) {
    uVar4 = 0;
    while ((pcVar3 < *(char **)(this->pad_0x0 + 4) && (iVar2 = isxdigit(), iVar2 != 0))) {
      cVar1 = *pcVar3;
      if (cVar1 < 'a') {
        if (cVar1 < 'A') {
          iVar2 = (uVar4 * 2 + -6) * 8;
        }
        else {
          iVar2 = uVar4 * 0x10 + -0x37;
        }
      }
      else {
        iVar2 = uVar4 * 0x10 + -0x57;
      }
      uVar4 = iVar2 + cVar1;
      pcVar3 = pcVar3 + 1;
    }
    if (param_2 != (uint *)0x0) {
      *param_2 = uVar4;
    }
    uVar4 = (int)pcVar3 - (int)param_1;
    if (10 < (int)uVar4) {
      CTErrors::Error((CTErrors *)&this->field_0x8,*(D3DXTOKEN **)&this->field_0x30,
                      (uint)&this->field_0x8,(char *)0x3ea,"hex value truncated to 32bits");
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

// ==========================================================================
// D3DXShader::CTokenize::LexOctal
// Address: 10138eb5   Size: 128 bytes
// Mangled: ?LexOctal@CTokenize@D3DXShader@@IAEIPBDPAI@Z
// ==========================================================================
/* protected: unsigned int __thiscall D3DXShader::CTokenize::LexOctal(char const *,unsigned int *)
    */

uint __thiscall D3DXShader::CTokenize::LexOctal(CTokenize *this,char *param_1,uint *param_2)

{
  bool bVar1;
  uint uVar2;
  char *pcVar3;
  
  if ((param_1 < *(char **)(this->pad_0x0 + 4)) && (*param_1 == '0')) {
    uVar2 = 0;
    bVar1 = false;
    pcVar3 = param_1;
    while ((pcVar3 = pcVar3 + 1, pcVar3 < *(char **)(this->pad_0x0 + 4) &&
           ((byte)(*pcVar3 - 0x30U) < 8))) {
      if ((uVar2 & 0xe0000000) != 0) {
        bVar1 = true;
      }
      uVar2 = (int)*pcVar3 + (uVar2 - 6) * 8;
    }
    if (param_2 != (uint *)0x0) {
      *param_2 = uVar2;
    }
    if (bVar1) {
      CTErrors::Error((CTErrors *)&this->field_0x8,*(D3DXTOKEN **)&this->field_0x30,
                      (uint)&this->field_0x8,(char *)0x3eb,"octal value truncated to 32bits");
    }
    uVar2 = (int)pcVar3 - (int)param_1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

// ==========================================================================
// D3DXShader::CTokenize::LexDecimal
// Address: 10138f3b   Size: 169 bytes
// Mangled: ?LexDecimal@CTokenize@D3DXShader@@IAEIPBDPAI@Z
// ==========================================================================
/* protected: unsigned int __thiscall D3DXShader::CTokenize::LexDecimal(char const *,unsigned int *)
    */

uint __thiscall D3DXShader::CTokenize::LexDecimal(CTokenize *this,char *param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  
  if ((*(char **)(this->pad_0x0 + 4) <= param_1) || (iVar2 = __o_isdigit(), iVar2 == 0)) {
    return 0;
  }
  uVar3 = 0;
  bVar1 = false;
  pcVar5 = param_1;
  if (param_1 < *(char **)(this->pad_0x0 + 4)) {
    uVar3 = 0;
    bVar1 = false;
    do {
      iVar2 = __o_isdigit();
      if (iVar2 == 0) break;
      if (0x19999999 < uVar3) {
        bVar1 = true;
      }
      uVar4 = uVar3 * 10;
      uVar3 = *pcVar5 + -0x30 + uVar4;
      pcVar5 = pcVar5 + 1;
      if (uVar3 < uVar4) {
        bVar1 = true;
      }
    } while (pcVar5 < *(char **)(this->pad_0x0 + 4));
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar3;
  }
  if (bVar1) {
    CTErrors::Error((CTErrors *)&this->field_0x8,*(D3DXTOKEN **)&this->field_0x30,
                    (uint)&this->field_0x8,(char *)0x3ec,"decimal value truncated to 32bits");
  }
  return (int)pcVar5 - (int)param_1;
}

// ==========================================================================
// D3DXShader::CTokenize::LexIdentifier
// Address: 10138fea   Size: 126 bytes
// Mangled: ?LexIdentifier@CTokenize@D3DXShader@@IAEIPBDPAPBD@Z
// ==========================================================================
/* protected: unsigned int __thiscall D3DXShader::CTokenize::LexIdentifier(char const *,char const *
   *) */

uint __thiscall D3DXShader::CTokenize::LexIdentifier(CTokenize *this,char *param_1,char **param_2)

{
  int iVar1;
  uchar *puVar2;
  char *pcVar3;
  uint uVar4;
  
  if ((param_1 < *(char **)(this->pad_0x0 + 4)) &&
     ((iVar1 = __o_isalpha(), pcVar3 = param_1, iVar1 != 0 || (*param_1 == '_')))) {
    do {
      pcVar3 = pcVar3 + 1;
      if (*(char **)(this->pad_0x0 + 4) <= pcVar3) break;
      iVar1 = __o_isalnum();
    } while ((iVar1 != 0) || (*pcVar3 == '_'));
    uVar4 = (int)pcVar3 - (int)param_1;
    if ((uVar4 <= uVar4 + 1) &&
       (puVar2 = D3DXCore::CAlloc::Alloc(*(CAlloc **)((int)&this->field_0x28 + 4),uVar4 + 1,1),
       puVar2 != (uchar *)0x0)) {
      memcpy(puVar2,param_1,uVar4);
      puVar2[uVar4] = '\0';
      *param_2 = (char *)puVar2;
      return uVar4;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CTokenize::LexString
// Address: 1013906e   Size: 310 bytes
// Mangled: ?LexString@CTokenize@D3DXShader@@IAEIPBDPAPBD@Z
// ==========================================================================
/* protected: unsigned int __thiscall D3DXShader::CTokenize::LexString(char const *,char const * *)
    */

uint __thiscall D3DXShader::CTokenize::LexString(CTokenize *this,char *param_1,char **param_2)

{
  int *piVar1;
  char cVar2;
  CTErrors *pCVar3;
  uchar *puVar4;
  uint uVar5;
  CTErrors *this_00;
  undefined3 uVar6;
  char cVar7;
  CTErrors *pCVar8;
  CTErrors *pCVar9;
  CTErrors *pCVar10;
  char *pcVar11;
  char *pcVar12;
  int iVar13;
  uchar local_c [4];
  uchar *local_8;
  
  pCVar3 = *(CTErrors **)(this->pad_0x0 + 4);
  if (pCVar3 <= param_1) {
    return 0;
  }
  cVar7 = *param_1;
  this_00 = (CTErrors *)CONCAT31((int3)((uint)this >> 8),cVar7);
  if (cVar7 == '\"') {
    cVar7 = '\"';
  }
  else {
    if (cVar7 != '<') {
      return 0;
    }
    if ((*(byte *)&this->field_0x28 & 8) == 0) {
      return 0;
    }
    cVar7 = '>';
  }
  pCVar8 = (CTErrors *)(param_1 + 1);
  pCVar9 = pCVar8;
  if (pCVar8 < pCVar3) {
    do {
      cVar2 = pCVar9->pad_0x0[0];
      uVar6 = (undefined3)((uint)this_00 >> 8);
      this_00 = (CTErrors *)CONCAT31(uVar6,cVar2);
      if (cVar7 == cVar2) goto LAB_101390f1;
      if (cVar2 == '\n') break;
      pCVar10 = pCVar9;
      if (((cVar2 == '\\') && ((*(byte *)&this->field_0x28 & 4) == 0)) &&
         (pCVar10 = (CTErrors *)(pCVar9->pad_0x0 + 1), pCVar10 < pCVar3)) {
        cVar2 = pCVar10->pad_0x0[0];
        this_00 = (CTErrors *)CONCAT31(uVar6,cVar2);
        if (cVar2 != '\n') {
          if (((cVar2 != '\r') || (this_00 = (CTErrors *)(pCVar9->pad_0x0 + 2), pCVar3 <= this_00))
             || (this_00->pad_0x0[0] != '\n')) goto LAB_101390e8;
          pCVar10 = this_00;
        }
        piVar1 = (int *)((int)&this->field_0x18 + 4);
        *piVar1 = *piVar1 + 1;
      }
LAB_101390e8:
      pCVar9 = (CTErrors *)(pCVar10->pad_0x0 + 1);
    } while (pCVar9 < pCVar3);
    if (pCVar3 <= pCVar9) goto LAB_10139102;
LAB_101390f1:
    if (pCVar9->pad_0x0[0] != '\n') goto LAB_1013911d;
    pcVar12 = "string continues past end of line";
    pcVar11 = (char *)0x3ed;
  }
  else {
LAB_10139102:
    pcVar12 = "string continues past end of file";
    pcVar11 = (char *)0x3ee;
    pCVar9 = pCVar3;
  }
  CTErrors::Error(this_00,*(D3DXTOKEN **)&this->field_0x30,(uint)&this->field_0x8,pcVar11,pcVar12);
LAB_1013911d:
  puVar4 = D3DXCore::CAlloc::Alloc
                     (*(CAlloc **)((int)&this->field_0x28 + 4),(int)pCVar9 - (int)param_1,1);
  if (puVar4 == (uchar *)0x0) {
    return 0;
  }
  *param_2 = (char *)puVar4;
  local_8 = puVar4;
  do {
    while (((pCVar9 <= (CTErrors *)(pCVar8->pad_0x0 + 1) || (pCVar8->pad_0x0[0] != '\\')) ||
           ((*(byte *)&this->field_0x28 & 4) != 0))) {
LAB_10139172:
      if (pCVar9 <= pCVar8) {
        *puVar4 = '\0';
        return ((int)pCVar9 - (int)param_1) + 1;
      }
      uVar5 = LexStringChar(this,(char *)pCVar8,(uint *)local_c);
      pCVar8 = (CTErrors *)(pCVar8->pad_0x0 + uVar5);
      *local_8 = local_c[0];
      puVar4 = local_8 + 1;
      local_8 = puVar4;
    }
    if (pCVar8->pad_0x0[1] == '\n') {
      iVar13 = 2;
    }
    else {
      if (((pCVar8->pad_0x0[1] != '\r') || (pCVar9 <= (CTErrors *)(pCVar8->pad_0x0 + 2))) ||
         (((CTErrors *)(pCVar8->pad_0x0 + 2))->pad_0x0[0] != '\n')) goto LAB_10139172;
      iVar13 = 3;
    }
    pCVar8 = (CTErrors *)(pCVar8->pad_0x0 + iVar13);
  } while( true );
}

// ==========================================================================
// D3DXShader::CTokenize::LexStringChar
// Address: 101391aa   Size: 365 bytes
// Mangled: ?LexStringChar@CTokenize@D3DXShader@@IAEIPBDPAI@Z
// ==========================================================================
/* protected: unsigned int __thiscall D3DXShader::CTokenize::LexStringChar(char const *,unsigned int
   *) */

uint __thiscall D3DXShader::CTokenize::LexStringChar(CTokenize *this,char *param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  
  if (*(char **)(this->pad_0x0 + 4) <= param_1) {
    return 0;
  }
  if ((*param_1 != '\\') || ((*(byte *)&this->field_0x28 & 4) != 0)) {
    pcVar3 = param_1 + 1;
    uVar5 = (uint)*param_1;
    goto LAB_10139307;
  }
  pcVar3 = param_1 + 1;
  if (*(char **)(this->pad_0x0 + 4) <= pcVar3) {
    CTErrors::Error((CTErrors *)param_1,*(D3DXTOKEN **)&this->field_0x30,(uint)&this->field_0x8,
                    (char *)0x3ef,"character continues past end of file");
  }
  cVar1 = *pcVar3;
  if (cVar1 == 'a') {
    uVar5 = 7;
  }
  else if (cVar1 == 'b') {
    uVar5 = 8;
  }
  else if (cVar1 == 'f') {
    uVar5 = 0xc;
  }
  else if (cVar1 == 'n') {
    uVar5 = 10;
  }
  else if (cVar1 == 'r') {
    uVar5 = 0xd;
  }
  else if (cVar1 == 't') {
    uVar5 = 9;
  }
  else if (cVar1 == 'v') {
    uVar5 = 0xb;
  }
  else {
    if (('/' < cVar1) && (cVar1 < '8')) {
      pcVar4 = *(char **)(this->pad_0x0 + 4);
      if (param_1 + 4 < *(char **)(this->pad_0x0 + 4)) {
        pcVar4 = param_1 + 4;
      }
      uVar5 = 0;
      for (; pcVar3 < pcVar4; pcVar3 = pcVar3 + 1) {
        if (7 < (byte)(*pcVar3 - 0x30U)) break;
        uVar5 = (int)*pcVar3 + (uVar5 - 6) * 8;
      }
      goto LAB_10139307;
    }
    if ((cVar1 == 'x') &&
       ((pcVar4 = param_1 + 2, pcVar4 < *(char **)(this->pad_0x0 + 4) &&
        (iVar2 = isxdigit(), iVar2 != 0)))) {
      uVar5 = 0;
      while ((pcVar3 = pcVar4, pcVar4 < *(char **)(this->pad_0x0 + 4) &&
             (iVar2 = isxdigit(), iVar2 != 0))) {
        cVar1 = *pcVar4;
        if (cVar1 < 'a') {
          if (cVar1 < 'A') {
            iVar2 = (uVar5 * 2 + -6) * 8;
          }
          else {
            iVar2 = uVar5 * 0x10 + -0x37;
          }
        }
        else {
          iVar2 = uVar5 * 0x10 + -0x57;
        }
        uVar5 = iVar2 + cVar1;
        pcVar4 = pcVar4 + 1;
      }
      goto LAB_10139307;
    }
    uVar5 = (uint)*pcVar3;
  }
  pcVar3 = param_1 + 2;
LAB_10139307:
  *param_2 = uVar5;
  return (int)pcVar3 - (int)param_1;
}

// ==========================================================================
// D3DXShader::CTokenize::LexVersion
// Address: 1013931d   Size: 279 bytes
// Mangled: ?LexVersion@CTokenize@D3DXShader@@IAEIPBDPAK@Z
// ==========================================================================
/* protected: unsigned int __thiscall D3DXShader::CTokenize::LexVersion(char const *,unsigned long
   *) */

uint __thiscall D3DXShader::CTokenize::LexVersion(CTokenize *this,char *param_1,ulong *param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 local_3c;
  ulong local_38;
  ulong *local_30;
  char *local_2c;
  byte local_28 [4];
  byte abStack_24 [28];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(abStack_24 + 0x20);
  local_30 = param_2;
  if ((((((*(byte *)&this->field_0x28 & 2) != 0) && (param_1 + 1 < *(char **)(this->pad_0x0 + 4)))
       && (iVar1 = __o_isalpha(), iVar1 != 0)) &&
      ((iVar1 = __o_isalpha(), iVar1 != 0 && (param_1 + 2 < *(char **)(this->pad_0x0 + 4))))) &&
     (param_1[2] == '.')) {
    uVar2 = LexDecimal(this,param_1 + 3,(uint *)&local_2c);
    if (((uVar2 != 0) && (local_2c < (char *)0x100)) &&
       ((pcVar3 = param_1 + 3 + uVar2, pcVar3 < *(char **)(this->pad_0x0 + 4) && (*pcVar3 == '.'))))
    {
      pcVar3 = pcVar3 + 1;
      uVar2 = LexDecimal(this,pcVar3,(uint *)&local_2c);
      if (uVar2 == 0) {
        uVar2 = LexIdentifier(this,pcVar3,&local_2c);
        if (uVar2 == 0) goto LAB_10139423;
        local_2c = (char *)0x0;
      }
      if ((local_2c < (char *)0x100) &&
         (pcVar3 = pcVar3 + (uVar2 - (int)param_1), pcVar3 < (char *)0x20)) {
        memcpy(local_28,param_1,(size_t)pcVar3);
        local_28[(int)pcVar3] = 0;
        iVar1 = _D3DXGetTargetDescByName_12(local_28,1,&local_3c);
        if (-1 < iVar1) {
          *local_30 = local_38;
        }
      }
    }
  }
LAB_10139423:
  uVar2 = __security_check_cookie(local_8 ^ (uint)(abStack_24 + 0x20));
  return uVar2;
}

// ==========================================================================
// D3DXShader::CTokenize::LexOperator
// Address: 1013943a   Size: 276 bytes
// Mangled: ?LexOperator@CTokenize@D3DXShader@@IAEIPBDQAD@Z
// ==========================================================================
/* protected: unsigned int __thiscall D3DXShader::CTokenize::LexOperator(char const *,char * const)
    */

uint __thiscall D3DXShader::CTokenize::LexOperator(CTokenize *this,char *param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  uint uStack_1c;
  
  param_2[0] = '\0';
  param_2[1] = '\0';
  param_2[2] = '\0';
  param_2[3] = '\0';
  pcVar1 = param_1 + 1;
  *param_2 = *param_1;
  if (*(char **)(this->pad_0x0 + 4) <= pcVar1) {
    return 1;
  }
  cVar2 = *param_1;
  if ((cVar2 == '#') && ((cVar3 = *pcVar1, cVar3 == '#' || (cVar3 == '@')))) goto LAB_101394c5;
  cVar3 = *pcVar1;
  if (cVar2 == cVar3) {
    if (cVar2 < ';') {
      if ((((cVar2 == ':') || (cVar2 == '&')) || (cVar2 == '+')) || (cVar2 == '-'))
      goto LAB_101394c5;
      if (cVar2 != '.') {
        return 1;
      }
      pcVar1 = param_1 + 2;
      if (*(char **)(this->pad_0x0 + 4) <= pcVar1) {
        return 1;
      }
      if (*pcVar1 != '.') {
        return 1;
      }
      param_2[1] = cVar3;
      param_2[2] = *pcVar1;
    }
    else {
      if (cVar2 != '<') {
        if (cVar2 == '=') goto LAB_101394c5;
        if (cVar2 != '>') {
          bVar4 = cVar2 == '|';
          goto LAB_10139542;
        }
      }
      param_2[1] = cVar3;
      if ((*(char **)(this->pad_0x0 + 4) <= param_1 + 2) || (param_1[2] != '=')) goto LAB_101394c8;
      param_2[2] = '=';
    }
    uStack_1c = 3;
  }
  else {
    if (cVar3 == '=') {
      if (cVar2 < '.') {
        if (((cVar2 != '-') && (cVar2 != '!')) &&
           ((cVar2 != '%' && ((cVar2 != '&' && (cVar2 != '*')))))) {
          bVar4 = cVar2 == '+';
          goto LAB_10139542;
        }
      }
      else if ((((cVar2 != '/') && (cVar2 != '<')) && (cVar2 != '>')) && (cVar2 != '^')) {
        bVar4 = cVar2 == '|';
        goto LAB_10139542;
      }
    }
    else {
      if (cVar2 != '-') {
        return 1;
      }
      bVar4 = cVar3 == '>';
LAB_10139542:
      if (!bVar4) {
        return 1;
      }
    }
LAB_101394c5:
    param_2[1] = cVar3;
LAB_101394c8:
    uStack_1c = 2;
  }
  return uStack_1c;
}

// ==========================================================================
// D3DXShader::CTokenize::LexFloatSuffix
// Address: 10139554   Size: 76 bytes
// Mangled: ?LexFloatSuffix@CTokenize@D3DXShader@@IAEIPBDPAUD3DXTOKEN@2@@Z
// ==========================================================================
/* protected: unsigned int __thiscall D3DXShader::CTokenize::LexFloatSuffix(char const *,struct
   D3DXShader::D3DXTOKEN *) */

uint __thiscall
D3DXShader::CTokenize::LexFloatSuffix(CTokenize *this,char *param_1,D3DXTOKEN *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uStack_14;
  
  uStack_14 = 5;
  if (*(char **)(this->pad_0x0 + 4) <= param_1) {
    return 0;
  }
  iVar1 = __o_tolower();
  if (iVar1 == 0x66) {
    uStack_14 = 7;
  }
  else {
    pcVar2 = param_1;
    if (iVar1 != 0x68) goto LAB_1013958c;
    uStack_14 = 6;
  }
  pcVar2 = param_1 + 1;
LAB_1013958c:
  if (param_2 != (D3DXTOKEN *)0x0) {
    *(undefined4 *)param_2 = uStack_14;
  }
  return (int)pcVar2 - (int)param_1;
}

// ==========================================================================
// D3DXShader::CTokenize::LexIntegerSuffix
// Address: 101395a6   Size: 122 bytes
// Mangled: ?LexIntegerSuffix@CTokenize@D3DXShader@@IAEIPBDPAUD3DXTOKEN@2@@Z
// ==========================================================================
/* protected: unsigned int __thiscall D3DXShader::CTokenize::LexIntegerSuffix(char const *,struct
   D3DXShader::D3DXTOKEN *) */

uint __thiscall
D3DXShader::CTokenize::LexIntegerSuffix(CTokenize *this,char *param_1,D3DXTOKEN *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  
  bVar1 = false;
  bVar2 = false;
  pcVar4 = param_1;
  if (param_1 < *(char **)(this->pad_0x0 + 4)) {
    do {
      if ((bVar1) || (iVar3 = __o_tolower(), iVar3 != 0x75)) {
        if ((bVar2) || (iVar3 = __o_tolower(), iVar3 != 0x6c)) break;
        bVar2 = true;
      }
      else {
        bVar1 = true;
      }
      pcVar4 = pcVar4 + 1;
    } while (pcVar4 < *(char **)(this->pad_0x0 + 4));
  }
  if (param_2 != (D3DXTOKEN *)0x0) {
    if (bVar1) {
      *(undefined4 *)param_2 = 4;
    }
    else if (bVar2) {
      *(undefined4 *)param_2 = 3;
    }
  }
  return (int)pcVar4 - (int)param_1;
}

