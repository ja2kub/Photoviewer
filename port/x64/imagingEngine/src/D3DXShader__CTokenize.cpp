// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CTokenize
#include "../types.h"

// ==========================================================================
// D3DXShader__CTokenize__GetToken
// Address: 1800ed1a8   Size: 641 bytes
// Mangled: ?GetToken@CTokenize@D3DXShader@@QEAAJKPEAUD3DXTOKEN@2@@Z
// ==========================================================================
/* public: long __cdecl D3DXShader__CTokenize__GetToken(unsigned long,struct D3DXShader__D3DXTOKEN *
   __ptr64) __ptr64 */

long __thiscall D3DXShader__CTokenize__GetToken(CTokenize *self,ulong param_1,D3DXTOKEN *param_2)

{
  D3DXTOKEN *pDVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  undefined4 uVar9;
  
  iVar7 = 0;
  *(ulong *)&self->field_0x40 = param_1;
  *(undefined8 *)(param_2 + 0x10) = self->field_0x20;
  uVar4 = 0;
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)&self->field_0x28;
  iVar3 = SkipWhitespace(self);
  if (iVar3 != 0) {
    *(undefined4 *)param_2 = 0xc;
    goto LAB_1800ed3f9;
  }
  *(undefined8 *)(param_2 + 0x10) = self->field_0x20;
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)&self->field_0x28;
  pcVar8 = *(char **)self->pad_0x0;
  if ((char *)self->field_0x8 <= pcVar8) {
    *(undefined4 *)param_2 = 0xd;
    goto LAB_1800ed3f9;
  }
  cVar2 = *pcVar8;
  if (cVar2 < '0') {
    if (cVar2 == '.') goto LAB_1800ed261;
    if (cVar2 == '\'') {
      uVar4 = LexStringChar(self,pcVar8 + 1,(uint *)(param_2 + 8));
      if ((((uVar4 != 0) && (pcVar6 = pcVar8 + 1 + uVar4, pcVar6 < (char *)self->field_0x8)) &&
          (*pcVar6 == '\'')) && (uVar4 = ((int)pcVar6 - (int)pcVar8) + 1, uVar4 != 0)) {
        *(undefined4 *)param_2 = 2;
        goto LAB_1800ed3f9;
      }
    }
    else {
      if (cVar2 != '\"') goto LAB_1800ed223;
      uVar4 = LexString(self,pcVar8,(char **)(param_2 + 8));
      if (uVar4 != 0) {
        *(undefined4 *)param_2 = 10;
        goto LAB_1800ed3f9;
      }
    }
  }
  else {
    if (cVar2 < ':') {
LAB_1800ed261:
      pDVar1 = param_2 + 8;
      uVar4 = LexFloat(self,pcVar8,(double *)pDVar1);
      if (uVar4 == 0) {
        uVar4 = LexHex(self,*(char **)self->pad_0x0,(uint *)pDVar1);
        uVar5 = (ulonglong)uVar4;
        if (uVar4 == 0) {
          uVar4 = LexOctal(self,*(char **)self->pad_0x0,(uint *)pDVar1);
          uVar5 = (ulonglong)uVar4;
          if (uVar4 == 0) {
            uVar4 = LexDecimal(self,*(char **)self->pad_0x0,(uint *)pDVar1);
            uVar5 = (ulonglong)uVar4;
            if (uVar4 == 0) goto LAB_1800ed3e2;
          }
        }
        *(undefined4 *)param_2 = 2;
        uVar4 = LexIntegerSuffix(self,(char *)(uVar5 + *(longlong *)self->pad_0x0),param_2);
        uVar4 = (int)uVar5 + uVar4;
        goto LAB_1800ed3f9;
      }
      uVar9 = 5;
      *(undefined4 *)param_2 = 5;
      pcVar8 = (char *)((ulonglong)uVar4 + *(longlong *)self->pad_0x0);
      if (pcVar8 < (char *)self->field_0x8) {
        iVar3 = _o_tolower((int)*pcVar8);
        if (iVar3 == 0x66) {
          uVar9 = 7;
LAB_1800ed2b0:
          pcVar6 = pcVar8 + 1;
        }
        else {
          pcVar6 = pcVar8;
          if (iVar3 == 0x68) {
            uVar9 = 6;
            goto LAB_1800ed2b0;
          }
        }
        *(undefined4 *)param_2 = uVar9;
        iVar7 = (int)pcVar6 - (int)pcVar8;
      }
      uVar4 = uVar4 + iVar7;
      goto LAB_1800ed3f9;
    }
LAB_1800ed223:
    if (((*(byte *)&self->field_0x40 & 4) == 0) || (cVar2 != '<')) {
      iVar3 = _o_isalpha(cVar2);
      if ((iVar3 != 0) || (**(char **)self->pad_0x0 == '_')) {
        if (((*(byte *)&self->field_0x40 & 2) != 0) &&
           (uVar4 = LexVersion(self,*(char **)self->pad_0x0,(ulong *)(param_2 + 8)), uVar4 != 0)) {
          *(undefined4 *)param_2 = 0;
          goto LAB_1800ed3f9;
        }
        uVar4 = LexIdentifier(self,*(char **)self->pad_0x0,(char **)(param_2 + 8));
        if (uVar4 != 0) {
          *(undefined4 *)param_2 = 9;
          goto LAB_1800ed3f9;
        }
      }
    }
    else {
      uVar4 = LexString(self,pcVar8,(char **)(param_2 + 8));
      if (uVar4 != 0) {
        *(undefined4 *)param_2 = 0xb;
        goto LAB_1800ed3f9;
      }
    }
  }
LAB_1800ed3e2:
  uVar4 = LexOperator(self,*(char **)self->pad_0x0,(char *)(param_2 + 8));
  *(undefined4 *)param_2 = 1;
LAB_1800ed3f9:
  *(undefined8 *)(param_2 + 0x20) = *(undefined8 *)self->pad_0x0;
  *(uint *)(param_2 + 0x28) = uVar4;
  *(ulonglong *)self->pad_0x0 = *(longlong *)self->pad_0x0 + (ulonglong)uVar4;
  return 0;
}

// ==========================================================================
// D3DXShader__CTokenize__Initialize
// Address: 1800ed430   Size: 103 bytes
// Mangled: ?Initialize@CTokenize@D3DXShader@@QEAAJPEBXIPEBDIPEAVCAlloc@D3DXCore@@PEAVCTErrors@2@@Z
// ==========================================================================
/* public: long __cdecl D3DXShader__CTokenize__Initialize(void const * __ptr64,unsigned int,char
   const * __ptr64,unsigned int,class D3DXCore__CAlloc * __ptr64,class D3DXShader__CTErrors *
   __ptr64) __ptr64 */

long __thiscall
D3DXShader__CTokenize__Initialize
          (CTokenize *self,void *param_1,uint param_2,char *param_3,uint param_4,CAlloc *param_5,
          CTErrors *param_6)

{
  ulonglong uVar1;
  
  if ((param_5 == (CAlloc *)0x0) || (param_6 == (CTErrors *)0x0)) {
    return -0x7fffbffb;
  }
  if (param_2 == 0xffffffff) {
    if (param_1 == (void *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0xffffffffffffffff;
      do {
        uVar1 = uVar1 + 1;
      } while (*(char *)((longlong)param_1 + uVar1) != '\0');
    }
  }
  else {
    uVar1 = (ulonglong)param_2;
    if ((param_1 == (void *)0x0) && (param_2 != 0)) {
      return -0x7fffbffb;
    }
  }
  *(void **)self->pad_0x0 = param_1;
  self->field_0x8 = (uVar1 & 0xffffffff) + (longlong)param_1;
  *(uint *)&self->field_0x28 = param_4;
  self->field_0x20 = param_3;
  self->field_0x48 = param_5;
  self->field_0x50 = param_6;
  return 0;
}

// ==========================================================================
// D3DXShader__CTokenize__LexDecimal
// Address: 1800ed4a0   Size: 207 bytes
// Mangled: ?LexDecimal@CTokenize@D3DXShader@@IEAAIPEBDPEAI@Z
// ==========================================================================
/* protected: unsigned int __cdecl D3DXShader__CTokenize__LexDecimal(char const * __ptr64,unsigned
   int * __ptr64) __ptr64 */

uint __thiscall D3DXShader__CTokenize__LexDecimal(CTokenize *self,char *param_1,uint *param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  
  if ((param_1 < (char *)self->field_0x8) && (iVar3 = _o_isdigit(*param_1), iVar3 != 0)) {
    uVar5 = 0;
    bVar2 = false;
    pcVar4 = param_1;
    if (param_1 < (char *)self->field_0x8) {
      do {
        iVar3 = _o_isdigit(*pcVar4);
        if (iVar3 == 0) break;
        uVar1 = uVar5 * 10;
        if (0x19999999 < uVar5) {
          bVar2 = true;
        }
        uVar5 = (uVar1 - 0x30) + (int)*pcVar4;
        if (uVar5 < uVar1) {
          bVar2 = true;
        }
        pcVar4 = pcVar4 + 1;
      } while (pcVar4 < (char *)self->field_0x8);
    }
    if (param_2 != (uint *)0x0) {
      *param_2 = uVar5;
    }
    if (bVar2) {
      CTErrors__Error((CTErrors *)self->field_0x50,(D3DXTOKEN *)&self->field_0x10,0x3ec,
                      "decimal value truncated to 32bits");
    }
    uVar5 = (int)pcVar4 - (int)param_1;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}

// ==========================================================================
// D3DXShader__CTokenize__LexFloat
// Address: 1800ed578   Size: 485 bytes
// Mangled: ?LexFloat@CTokenize@D3DXShader@@IEAAIPEBDPEAN@Z
// ==========================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: unsigned int __cdecl D3DXShader__CTokenize__LexFloat(char const * __ptr64,double *
   __ptr64) __ptr64 */

uint __thiscall D3DXShader__CTokenize__LexFloat(CTokenize *self,char *param_1,double *param_2)

{
  undefined8 *puVar1;
  char *pcVar2;
  void *_Dst;
  longlong lVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  char *pcVar9;
  size_t _Size;
  double dVar10;
  undefined8 uStack_60;
  undefined1 auStack_58[32];
  ulonglong local_38 [2];
  
  local_38[0] = __security_cookie ^ (ulonglong)local_38;
  puVar1 = &self->field_0x8;
  bVar4 = false;
  if (param_1 < (char *)*puVar1) {
    uStack_60 = 0x1800ed5c5;
    iVar5 = _o_isdigit(*param_1);
    pcVar9 = param_1;
    if (iVar5 == 0) goto LAB_1800ed60f;
    do {
      pcVar9 = pcVar9 + 1;
      if ((char *)*puVar1 <= pcVar9) break;
      uStack_60 = 0x1800ed5d7;
      iVar5 = _o_isdigit(*pcVar9);
    } while (iVar5 != 0);
    if ((pcVar9 < (char *)*puVar1) && (*pcVar9 == '.')) {
      do {
        pcVar9 = pcVar9 + 1;
        if ((char *)*puVar1 <= pcVar9) break;
        uStack_60 = 0x1800ed5fd;
        iVar5 = _o_isdigit(*pcVar9);
      } while (iVar5 != 0);
    }
    else {
      bVar4 = true;
    }
LAB_1800ed653:
    puVar8 = auStack_58;
    pcVar2 = pcVar9 + 1;
    if (pcVar2 < (char *)self->field_0x8) {
      uStack_60 = 0x1800ed665;
      iVar5 = _o_tolower(*pcVar9);
      if (iVar5 != 0x65) goto LAB_1800ed693;
      uStack_60 = 0x1800ed672;
      iVar5 = _o_isdigit(*pcVar2);
      if (iVar5 == 0) goto LAB_1800ed693;
      for (pcVar9 = pcVar9 + 2; pcVar9 < (char *)self->field_0x8; pcVar9 = pcVar9 + 1) {
        uStack_60 = 0x1800ed684;
        iVar5 = _o_isdigit(*pcVar9);
        if (iVar5 == 0) break;
      }
    }
    else {
LAB_1800ed693:
      if (pcVar9 + 2 < (char *)self->field_0x8) {
        uStack_60 = 0x1800ed6a5;
        iVar5 = _o_tolower(*pcVar9);
        if ((iVar5 == 0x65) && (*pcVar2 == '-')) {
          uStack_60 = 0x1800ed6b8;
          iVar5 = _o_isdigit(pcVar9[2]);
          if (iVar5 != 0) {
            for (pcVar9 = pcVar9 + 3; pcVar9 < (char *)self->field_0x8; pcVar9 = pcVar9 + 1) {
              uStack_60 = 0x1800ed6ca;
              iVar5 = _o_isdigit(*pcVar9);
              if (iVar5 == 0) break;
            }
            goto LAB_1800ed6de;
          }
        }
      }
      if (bVar4) goto LAB_1800ed735;
    }
LAB_1800ed6de:
    _Size = (longlong)pcVar9 - (longlong)param_1;
    if (param_2 != (double *)0x0) {
      uVar7 = _Size + 0x10;
      if (uVar7 <= _Size + 1) {
        uVar7 = 0xffffffffffffff0;
      }
      uStack_60 = 0x1800ed709;
      lVar3 = -(uVar7 & 0xfffffffffffffff0);
      puVar8 = auStack_58 + lVar3;
      _Dst = (void *)((longlong)local_38 + lVar3);
      *(undefined8 *)(auStack_58 + lVar3 + -8) = 0x1800ed71f;
      memcpy(_Dst,param_1,_Size);
      *(undefined1 *)((longlong)_Dst + _Size) = 0;
      *(undefined8 *)(auStack_58 + lVar3 + -8) = 0x1800ed72b;
      dVar10 = (double)_o_atof(_Dst);
      *param_2 = dVar10;
    }
    uVar6 = (uint)_Size;
  }
  else {
LAB_1800ed60f:
    if ((param_1 + 1 < (char *)*puVar1) && (*param_1 == '.')) {
      uStack_60 = 0x1800ed62e;
      iVar5 = _o_isdigit(param_1[1]);
      if (iVar5 != 0) {
        pcVar9 = param_1 + 2;
        if (pcVar9 < (char *)*puVar1) {
          do {
            uStack_60 = 0x1800ed647;
            iVar5 = _o_isdigit(*pcVar9);
            if (iVar5 == 0) break;
            pcVar9 = pcVar9 + 1;
          } while (pcVar9 < (char *)self->field_0x8);
        }
        goto LAB_1800ed653;
      }
    }
LAB_1800ed735:
    puVar8 = auStack_58;
    uVar6 = 0;
  }
  *(undefined8 *)(puVar8 + -8) = 0x1800ed743;
  return uVar6;
}

// ==========================================================================
// D3DXShader__CTokenize__LexHex
// Address: 1800ed764   Size: 217 bytes
// Mangled: ?LexHex@CTokenize@D3DXShader@@IEAAIPEBDPEAI@Z
// ==========================================================================
/* protected: unsigned int __cdecl D3DXShader__CTokenize__LexHex(char const * __ptr64,unsigned int *
   __ptr64) __ptr64 */

uint __thiscall D3DXShader__CTokenize__LexHex(CTokenize *self,char *param_1,uint *param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  
  pcVar2 = param_1 + 2;
  if ((((pcVar2 < (char *)self->field_0x8) && (*param_1 == '0')) && (param_1[1] == 'x')) &&
     (iVar1 = isxdigit(*pcVar2), iVar1 != 0)) {
    uVar3 = 0;
    while ((pcVar2 < (char *)self->field_0x8 && (iVar1 = isxdigit(*pcVar2), iVar1 != 0))) {
      if (*pcVar2 < 'a') {
        if (*pcVar2 < 'A') {
          iVar1 = (uVar3 * 2 + -6) * 8;
        }
        else {
          iVar1 = uVar3 * 0x10 + -0x37;
        }
      }
      else {
        iVar1 = uVar3 * 0x10 + -0x57;
      }
      uVar3 = iVar1 + *pcVar2;
      pcVar2 = pcVar2 + 1;
    }
    if (param_2 != (uint *)0x0) {
      *param_2 = uVar3;
    }
    if (10 < (longlong)pcVar2 - (longlong)param_1) {
      CTErrors__Error((CTErrors *)self->field_0x50,(D3DXTOKEN *)&self->field_0x10,0x3ea,
                      "hex value truncated to 32bits");
    }
    uVar3 = (uint)((longlong)pcVar2 - (longlong)param_1);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

// ==========================================================================
// D3DXShader__CTokenize__LexIdentifier
// Address: 1800ed844   Size: 175 bytes
// Mangled: ?LexIdentifier@CTokenize@D3DXShader@@IEAAIPEBDPEAPEBD@Z
// ==========================================================================
/* protected: unsigned int __cdecl D3DXShader__CTokenize__LexIdentifier(char const * __ptr64,char
   const * __ptr64 * __ptr64) __ptr64 */

uint __thiscall D3DXShader__CTokenize__LexIdentifier(CTokenize *self,char *param_1,char **param_2)

{
  int iVar1;
  uchar *_Dst;
  uint uVar2;
  char *pcVar3;
  
  if ((param_1 < (char *)self->field_0x8) &&
     ((iVar1 = _o_isalpha(*param_1), pcVar3 = param_1, iVar1 != 0 || (*param_1 == '_')))) {
    do {
      pcVar3 = pcVar3 + 1;
      if ((char *)self->field_0x8 <= pcVar3) break;
      iVar1 = _o_isalnum(*pcVar3);
    } while ((iVar1 != 0) || (*pcVar3 == '_'));
    uVar2 = (int)pcVar3 - (int)param_1;
    if ((uVar2 <= uVar2 + 1) &&
       (_Dst = D3DXCore__CAlloc__Alloc((CAlloc *)self->field_0x48,uVar2 + 1,1), _Dst != (uchar *)0x0
       )) {
      memcpy(_Dst,param_1,(ulonglong)uVar2);
      _Dst[uVar2] = '\0';
      *param_2 = (char *)_Dst;
      return uVar2;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CTokenize__LexIntegerSuffix
// Address: 1800ed8fc   Size: 154 bytes
// Mangled: ?LexIntegerSuffix@CTokenize@D3DXShader@@IEAAIPEBDPEAUD3DXTOKEN@2@@Z
// ==========================================================================
/* protected: unsigned int __cdecl D3DXShader__CTokenize__LexIntegerSuffix(char const *
   __ptr64,struct D3DXShader__D3DXTOKEN * __ptr64) __ptr64 */

uint __thiscall
D3DXShader__CTokenize__LexIntegerSuffix(CTokenize *self,char *param_1,D3DXTOKEN *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  
  bVar1 = false;
  bVar2 = false;
  pcVar4 = param_1;
  if (param_1 < (char *)self->field_0x8) {
    do {
      if (bVar1) {
LAB_1800ed940:
        if (bVar2) break;
        iVar3 = _o_tolower((int)*pcVar4);
        if (iVar3 != 0x6c) break;
        bVar2 = true;
      }
      else {
        iVar3 = _o_tolower((int)*pcVar4);
        if (iVar3 != 0x75) goto LAB_1800ed940;
        bVar1 = true;
      }
      pcVar4 = pcVar4 + 1;
    } while (pcVar4 < (char *)self->field_0x8);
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

// ==========================================================================
// D3DXShader__CTokenize__LexOctal
// Address: 1800ed9a0   Size: 139 bytes
// Mangled: ?LexOctal@CTokenize@D3DXShader@@IEAAIPEBDPEAI@Z
// ==========================================================================
/* protected: unsigned int __cdecl D3DXShader__CTokenize__LexOctal(char const * __ptr64,unsigned int
   * __ptr64) __ptr64 */

uint __thiscall D3DXShader__CTokenize__LexOctal(CTokenize *self,char *param_1,uint *param_2)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  
  if ((param_1 < (char *)self->field_0x8) && (*param_1 == '0')) {
    uVar4 = 0;
    pcVar5 = param_1 + 1;
    bVar2 = false;
    uVar3 = 0;
    if (pcVar5 < (char *)self->field_0x8) {
      do {
        uVar4 = uVar3;
        if (7 < (byte)(*pcVar5 - 0x30U)) break;
        cVar1 = *pcVar5;
        if ((uVar4 & 0xe0000000) != 0) {
          bVar2 = true;
        }
        pcVar5 = pcVar5 + 1;
        uVar4 = (int)cVar1 + (uVar4 - 6) * 8;
        uVar3 = uVar4;
      } while (pcVar5 < (char *)self->field_0x8);
    }
    if (param_2 != (uint *)0x0) {
      *param_2 = uVar4;
    }
    if (bVar2) {
      CTErrors__Error((CTErrors *)self->field_0x50,(D3DXTOKEN *)&self->field_0x10,0x3eb,
                      "octal value truncated to 32bits");
    }
    uVar4 = (int)pcVar5 - (int)param_1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

// ==========================================================================
// D3DXShader__CTokenize__LexOperator
// Address: 1800eda34   Size: 290 bytes
// Mangled: ?LexOperator@CTokenize@D3DXShader@@IEAAIPEBDQEAD@Z
// ==========================================================================
/* protected: unsigned int __cdecl D3DXShader__CTokenize__LexOperator(char const * __ptr64,char *
   __ptr64 const) __ptr64 */

uint __thiscall D3DXShader__CTokenize__LexOperator(CTokenize *self,char *param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  
  param_2[0] = '\0';
  param_2[1] = '\0';
  param_2[2] = '\0';
  param_2[3] = '\0';
  pcVar1 = param_1 + 1;
  *param_2 = *param_1;
  if ((char *)self->field_0x8 <= pcVar1) {
    return 1;
  }
  if ((*param_1 == '#') && ((cVar2 = *pcVar1, cVar2 == '#' || (cVar2 == '@')))) {
    param_2[1] = cVar2;
    return 2;
  }
  cVar2 = *pcVar1;
  if (*param_1 == cVar2) {
    cVar3 = *param_1;
    if (((cVar3 == '&') || (cVar3 == '+')) || (cVar3 == '-')) goto LAB_1800edb54;
    if (cVar3 == '.') {
      pcVar1 = param_1 + 2;
      if ((char *)self->field_0x8 <= pcVar1) {
        return 1;
      }
      if (*pcVar1 == '.') {
        param_2[1] = cVar2;
        param_2[2] = *pcVar1;
        return 3;
      }
      return 1;
    }
    if (cVar3 == ':') goto LAB_1800edb54;
    if (cVar3 == '<') {
LAB_1800edac0:
      param_2[1] = cVar2;
      if ((char *)self->field_0x8 <= param_1 + 2) {
        return 2;
      }
      if (param_1[2] == '=') {
        param_2[2] = '=';
        return 3;
      }
      return 2;
    }
    if (cVar3 == '=') goto LAB_1800edb54;
    if (cVar3 == '>') goto LAB_1800edac0;
    bVar4 = cVar3 == '|';
  }
  else {
    if (cVar2 != '=') {
      if (*param_1 != '-') {
        return 1;
      }
      if (cVar2 != '>') {
        return 1;
      }
      goto LAB_1800edb54;
    }
    cVar3 = *param_1;
    if (cVar3 < '.') {
      if (((cVar3 == '-') || (cVar3 == '!')) ||
         ((cVar3 == '%' || ((cVar3 == '&' || (cVar3 == '*')))))) goto LAB_1800edb54;
      bVar4 = cVar3 == '+';
    }
    else {
      if ((((cVar3 == '/') || (cVar3 == '<')) || (cVar3 == '>')) || (cVar3 == '^'))
      goto LAB_1800edb54;
      bVar4 = cVar3 == '|';
    }
  }
  if (!bVar4) {
    return 1;
  }
LAB_1800edb54:
  param_2[1] = cVar2;
  return 2;
}

// ==========================================================================
// D3DXShader__CTokenize__LexString
// Address: 1800edb60   Size: 377 bytes
// Mangled: ?LexString@CTokenize@D3DXShader@@IEAAIPEBDPEAPEBD@Z
// ==========================================================================
/* protected: unsigned int __cdecl D3DXShader__CTokenize__LexString(char const * __ptr64,char const
   * __ptr64 * __ptr64) __ptr64 */

uint __thiscall D3DXShader__CTokenize__LexString(CTokenize *self,char *param_1,char **param_2)

{
  char *pcVar1;
  uint uVar2;
  uchar *puVar3;
  longlong lVar4;
  char cVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  uint local_res8 [2];
  
  local_res8[0] = 0;
  pcVar1 = (char *)self->field_0x8;
  if (pcVar1 <= param_1) {
    return 0;
  }
  cVar5 = '\"';
  if (*param_1 != '\"') {
    if (*param_1 != '<') {
      return 0;
    }
    if ((*(byte *)&self->field_0x40 & 8) == 0) {
      return 0;
    }
    cVar5 = '>';
  }
  pcVar9 = param_1 + 1;
  pcVar8 = pcVar9;
  while (pcVar8 < pcVar1) {
    if (cVar5 == *pcVar8) goto LAB_1800edc12;
    if (*pcVar8 == '\n') break;
    pcVar6 = pcVar8;
    if ((*pcVar8 == '\\') && ((*(byte *)&self->field_0x40 & 4) == 0)) {
      pcVar6 = pcVar8 + 1;
      if (pcVar6 < pcVar1) {
        pcVar7 = pcVar6;
        if (*pcVar6 == '\n') {
LAB_1800edbf0:
          *(int *)&self->field_0x28 = *(int *)&self->field_0x28 + 1;
          pcVar6 = pcVar7;
        }
        else if (*pcVar6 == '\r') {
          pcVar7 = pcVar8 + 2;
          if ((pcVar7 < pcVar1) && (*pcVar7 == '\n')) goto LAB_1800edbf0;
        }
      }
    }
    pcVar8 = pcVar6 + 1;
  }
  if (pcVar8 < pcVar1) {
LAB_1800edc12:
    if (*pcVar8 != '\n') goto LAB_1800edc31;
    pcVar6 = "string continues past end of line";
    uVar2 = 0x3ed;
  }
  else {
    pcVar6 = "string continues past end of file";
    uVar2 = 0x3ee;
    pcVar8 = pcVar1;
  }
  CTErrors__Error((CTErrors *)self->field_0x50,(D3DXTOKEN *)&self->field_0x10,uVar2,pcVar6);
LAB_1800edc31:
  puVar3 = D3DXCore__CAlloc__Alloc((CAlloc *)self->field_0x48,(int)pcVar8 - (int)param_1,1);
  if (puVar3 == (uchar *)0x0) {
    return 0;
  }
  *param_2 = (char *)puVar3;
  do {
    while (((pcVar8 <= pcVar9 + 1 || (*pcVar9 != '\\')) || ((*(byte *)&self->field_0x40 & 4) != 0)))
    {
LAB_1800edc8d:
      if (pcVar8 <= pcVar9) {
        *puVar3 = '\0';
        return ((int)pcVar8 - (int)param_1) + 1;
      }
      uVar2 = LexStringChar(self,pcVar9,local_res8);
      pcVar9 = pcVar9 + uVar2;
      *puVar3 = (uchar)local_res8[0];
      puVar3 = puVar3 + 1;
    }
    if (pcVar9[1] == '\n') {
      lVar4 = 2;
    }
    else {
      if (((pcVar9[1] != '\r') || (pcVar8 <= pcVar9 + 2)) || (pcVar9[2] != '\n'))
      goto LAB_1800edc8d;
      lVar4 = 3;
    }
    pcVar9 = pcVar9 + lVar4;
  } while( true );
}

// ==========================================================================
// D3DXShader__CTokenize__LexStringChar
// Address: 1800edce0   Size: 448 bytes
// Mangled: ?LexStringChar@CTokenize@D3DXShader@@IEAAIPEBDPEAI@Z
// ==========================================================================
/* protected: unsigned int __cdecl D3DXShader__CTokenize__LexStringChar(char const *
   __ptr64,unsigned int * __ptr64) __ptr64 */

uint __thiscall D3DXShader__CTokenize__LexStringChar(CTokenize *self,char *param_1,uint *param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  
  if (param_1 < (char *)self->field_0x8) {
    if ((*param_1 == '\\') && ((*(byte *)&self->field_0x40 & 4) == 0)) {
      pcVar1 = param_1 + 1;
      if ((char *)self->field_0x8 <= pcVar1) {
        CTErrors__Error((CTErrors *)self->field_0x50,(D3DXTOKEN *)&self->field_0x10,0x3ef,
                        "character continues past end of file");
      }
      cVar2 = *pcVar1;
      if (cVar2 == 'a') {
        pcVar6 = param_1 + 2;
        uVar7 = 7;
      }
      else if (cVar2 == 'b') {
        pcVar6 = param_1 + 2;
        uVar7 = 8;
      }
      else if (cVar2 == 'f') {
        pcVar6 = param_1 + 2;
        uVar7 = 0xc;
      }
      else if (cVar2 == 'n') {
        pcVar6 = param_1 + 2;
        uVar7 = 10;
      }
      else if (cVar2 == 'r') {
        pcVar6 = param_1 + 2;
        uVar7 = 0xd;
      }
      else if (cVar2 == 't') {
        pcVar6 = param_1 + 2;
        uVar7 = 9;
      }
      else if (cVar2 == 'v') {
        pcVar6 = param_1 + 2;
        uVar7 = 0xb;
      }
      else if ((byte)(*pcVar1 - 0x30U) < 8) {
        pcVar4 = (char *)self->field_0x8;
        if (param_1 + 4 < (char *)self->field_0x8) {
          pcVar4 = param_1 + 4;
        }
        uVar7 = 0;
        for (pcVar6 = pcVar1; (pcVar6 < pcVar4 && ((byte)(*pcVar6 - 0x30U) < 8));
            pcVar6 = pcVar6 + 1) {
          uVar7 = (int)*pcVar6 + (uVar7 - 6) * 8;
        }
      }
      else if (((*pcVar1 == 'x') && (pcVar6 = param_1 + 2, pcVar6 < (char *)self->field_0x8)) &&
              (iVar3 = isxdigit(*pcVar6), iVar3 != 0)) {
        uVar7 = 0;
        while ((pcVar6 < (char *)self->field_0x8 && (iVar3 = isxdigit(*pcVar6), iVar3 != 0))) {
          if (*pcVar6 < 'a') {
            if (*pcVar6 < 'A') {
              iVar3 = (uVar7 * 2 + -6) * 8;
            }
            else {
              iVar3 = uVar7 * 0x10 + -0x37;
            }
          }
          else {
            iVar3 = uVar7 * 0x10 + -0x57;
          }
          uVar7 = iVar3 + *pcVar6;
          pcVar6 = pcVar6 + 1;
        }
      }
      else {
        uVar7 = (uint)*pcVar1;
        pcVar6 = param_1 + 2;
      }
    }
    else {
      uVar7 = (uint)*param_1;
      pcVar6 = param_1 + 1;
    }
    uVar5 = (int)pcVar6 - (int)param_1;
    *param_2 = uVar7;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}

// ==========================================================================
// D3DXShader__CTokenize__LexVersion
// Address: 1800edea8   Size: 361 bytes
// Mangled: ?LexVersion@CTokenize@D3DXShader@@IEAAIPEBDPEAK@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: unsigned int __cdecl D3DXShader__CTokenize__LexVersion(char const * __ptr64,unsigned
   long * __ptr64) __ptr64 */

uint __thiscall D3DXShader__CTokenize__LexVersion(CTokenize *self,char *param_1,ulong *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined1 auStack_88[32];
  uint local_68 [2];
  char *local_60;
  undefined8 uStack_58;
  undefined1 local_50[32];
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStack_88;
  local_68[0] = 0;
  local_60 = (char *)((ulonglong)local_60 & 0xffffffff00000000);
  if ((((((*(byte *)&self->field_0x40 & 2) != 0) && (param_1 + 1 < (char *)self->field_0x8)) &&
       (iVar1 = _o_isalpha(*param_1), iVar1 != 0)) &&
      ((iVar1 = _o_isalpha(param_1[1]), iVar1 != 0 && (param_1 + 2 < (char *)self->field_0x8)))) &&
     (param_1[2] == '.')) {
    uVar2 = LexDecimal(self,param_1 + 3,local_68);
    if (((uVar2 != 0) && (local_68[0] < 0x100)) &&
       ((pcVar4 = param_1 + 3 + uVar2, pcVar4 < (char *)self->field_0x8 && (*pcVar4 == '.')))) {
      pcVar4 = pcVar4 + 1;
      uVar2 = LexDecimal(self,pcVar4,(uint *)&local_60);
      if (uVar2 == 0) {
        uVar2 = LexIdentifier(self,pcVar4,&local_60);
        if (uVar2 == 0) {
          return 0;
        }
        uVar3 = 0;
      }
      else {
        uVar3 = (uint)local_60;
      }
      if (uVar3 < 0x100) {
        iVar1 = uVar2 + (int)pcVar4;
        uVar2 = iVar1 - (int)param_1;
        if (uVar2 < 0x20) {
          memcpy(local_50,param_1,(ulonglong)uVar2);
          if (0x1f < (ulonglong)uVar2) {
                    /* WARNING: Subroutine does not return */
            __report_rangecheckfailure();
          }
          local_50[uVar2] = 0;
          local_60 = (char *)0x0;
          uStack_58 = 0;
          uVar5 = D3DXGetTargetDescByName((longlong)local_50,1,(undefined8 *)&local_60);
          if (-1 < (int)uVar5) {
            *param_2 = (ulong)uStack_58;
            return iVar1 - (int)param_1;
          }
        }
      }
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CTokenize__SkipToEOL
// Address: 1800ee250   Size: 96 bytes
// Mangled: ?SkipToEOL@CTokenize@D3DXShader@@QEAAHXZ
// ==========================================================================
/* public: int __cdecl D3DXShader__CTokenize__SkipToEOL(void) __ptr64 */

int __thiscall D3DXShader__CTokenize__SkipToEOL(CTokenize *self)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = (char *)self->field_0x8;
  do {
    pcVar3 = *(char **)self->pad_0x0;
    if (pcVar2 <= pcVar3) {
      return 0;
    }
    if (*pcVar3 == '\n') {
      return 1;
    }
    if (*pcVar3 == '\\') {
      pcVar1 = pcVar3 + 1;
      if ((pcVar1 < pcVar2) && (*pcVar1 == '\n')) {
        *(int *)&self->field_0x28 = *(int *)&self->field_0x28 + 1;
        pcVar3 = pcVar3 + 2;
      }
      else {
        if ((pcVar2 <= pcVar3 + 2) || ((*pcVar1 != '\r' || (pcVar3[2] != '\n'))))
        goto LAB_1800ee29c;
        *(int *)&self->field_0x28 = *(int *)&self->field_0x28 + 1;
        pcVar3 = pcVar3 + 3;
      }
    }
    else {
LAB_1800ee29c:
      pcVar3 = pcVar3 + 1;
    }
    *(char **)self->pad_0x0 = pcVar3;
  } while( true );
}

// ==========================================================================
// D3DXShader__CTokenize__SkipWhitespace
// Address: 1800ee2b8   Size: 312 bytes
// Mangled: ?SkipWhitespace@CTokenize@D3DXShader@@QEAAHXZ
// ==========================================================================
/* public: int __cdecl D3DXShader__CTokenize__SkipWhitespace(void) __ptr64 */

int __thiscall D3DXShader__CTokenize__SkipWhitespace(CTokenize *self)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  
  iVar3 = 0;
  pcVar2 = *(char **)self->pad_0x0;
  do {
    pcVar1 = (char *)self->field_0x8;
    if (pcVar1 <= pcVar2) {
      return iVar3;
    }
    if (*pcVar2 == '\n') {
      *(int *)&self->field_0x28 = *(int *)&self->field_0x28 + 1;
      *(char **)self->pad_0x0 = pcVar2 + 1;
      iVar3 = 1;
    }
    else if (((byte)(*pcVar2 - 9U) < 5) || (*pcVar2 == ' ')) {
      *(char **)self->pad_0x0 = pcVar2 + 1;
    }
    else {
      if (*pcVar2 == '/') {
        if ((pcVar1 <= pcVar2 + 1) || (pcVar2[1] != '/')) {
          if ((pcVar2 + 1 < pcVar1) && (pcVar2[1] == '*')) {
            pcVar2 = pcVar2 + 2;
            *(char **)self->pad_0x0 = pcVar2;
            while (pcVar2 < pcVar1) {
              if (*pcVar2 == '*') {
                if (pcVar2 + 1 < pcVar1) {
                  if (pcVar2[1] != '/') goto LAB_1800ee33d;
                  break;
                }
              }
              else {
LAB_1800ee33d:
                if (*pcVar2 == '\n') {
                  *(int *)&self->field_0x28 = *(int *)&self->field_0x28 + 1;
                }
              }
              pcVar2 = pcVar2 + 1;
              *(char **)self->pad_0x0 = pcVar2;
            }
            if (pcVar2 < (char *)self->field_0x8) {
              *(char **)self->pad_0x0 = pcVar2 + 2;
            }
            else {
              CTErrors__Error((CTErrors *)self->field_0x50,(D3DXTOKEN *)&self->field_0x10,0x3e9,
                              "comment continues past end of file");
            }
            goto LAB_1800ee3d3;
          }
          goto LAB_1800ee37f;
        }
      }
      else {
LAB_1800ee37f:
        if (((*(byte *)&self->field_0x40 & 2) == 0) || (*pcVar2 != ';')) {
          if (*pcVar2 != '\\') {
            return iVar3;
          }
          if ((pcVar2 + 1 < pcVar1) && (pcVar2[1] == '\n')) {
            pcVar2 = pcVar2 + 2;
          }
          else {
            if (pcVar1 <= pcVar2 + 2) {
              return iVar3;
            }
            if (pcVar2[1] != '\r') {
              return iVar3;
            }
            if (pcVar2[2] != '\n') {
              return iVar3;
            }
            pcVar2 = pcVar2 + 3;
          }
          *(int *)&self->field_0x28 = *(int *)&self->field_0x28 + 1;
          *(char **)self->pad_0x0 = pcVar2;
          goto LAB_1800ee3d3;
        }
      }
      SkipToEOL(self);
    }
LAB_1800ee3d3:
    pcVar2 = *(char **)self->pad_0x0;
  } while( true );
}

