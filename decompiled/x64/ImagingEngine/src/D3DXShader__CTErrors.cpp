// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CTErrors
#include "../types.h"

// ==========================================================================
// D3DXShader::CTErrors::~CTErrors
// Address: 1800ecedc   Size: 84 bytes
// Mangled: ??1CTErrors@D3DXShader@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXShader::CTErrors::~CTErrors(void) __ptr64 */

void __thiscall D3DXShader::CTErrors::~CTErrors(CTErrors *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)this->pad_0x0;
  while (puVar2 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)*puVar2;
    BasePrivate::Delete(puVar2);
    *(undefined8 **)this->pad_0x0 = puVar1;
    puVar2 = puVar1;
  }
  BasePrivate::Delete((void *)this->field_0x20);
                    /* WARNING: Could not recover jumptable at 0x0001800ecf29. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BasePrivate::Delete((void *)this->field_0x28);
  return;
}

// ==========================================================================
// D3DXShader::CTErrors::Clear
// Address: 1800ecf3c   Size: 101 bytes
// Mangled: ?Clear@CTErrors@D3DXShader@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl D3DXShader::CTErrors::Clear(void) __ptr64 */

long __thiscall D3DXShader::CTErrors::Clear(CTErrors *this)

{
  uint *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  ulonglong uVar5;
  
  puVar3 = *(undefined8 **)this->pad_0x0;
  while (puVar3 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)*puVar3;
    BasePrivate::Delete(puVar3);
    *(undefined8 **)this->pad_0x0 = puVar2;
    puVar3 = puVar2;
  }
  this->field_0x8 = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  uVar5 = 0;
  if (*(int *)&this->field_0x18 != 0) {
    do {
      uVar4 = (int)uVar5 + 1;
      puVar1 = (uint *)(this->field_0x28 + uVar5 * 4);
      *puVar1 = *puVar1 & 0xffffffdf;
      uVar5 = (ulonglong)uVar4;
    } while (uVar4 < *(uint *)&this->field_0x18);
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CTErrors::Error
// Address: 1800ecfa8   Size: 361 bytes
// Mangled: ?Error@CTErrors@D3DXShader@@QEAAJPEAUD3DXTOKEN@2@IPEBDZZ
// ==========================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl D3DXShader::CTErrors::Error(struct D3DXShader::D3DXTOKEN * __ptr64,unsigned
   int,char const * __ptr64,...) __ptr64 */

long __thiscall
D3DXShader::CTErrors::Error(CTErrors *this,D3DXTOKEN *param_1,uint param_2,char *param_3,...)

{
  int *piVar1;
  long lVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  char *pcVar9;
  char cStack0000000000000028;
  undefined1 auStack_1078 [48];
  char local_1048 [4096];
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x1800ecfc1;
  local_48 = __security_cookie ^ (ulonglong)auStack_1078;
  lVar8 = -1;
  pcVar9 = local_1048;
  iVar7 = 0xffe;
  if ((param_1 == (D3DXTOKEN *)0x0) || (*(longlong *)(param_1 + 0x10) == 0)) {
    iVar6 = 0xffe;
    if (param_1 == (D3DXTOKEN *)0x0) goto LAB_1800ed076;
  }
  else {
    StringCbPrintfA(local_1048,0xffe,"%s");
    uVar5 = 0xffffffffffffffff;
    do {
      uVar4 = uVar5 + 1;
      lVar3 = uVar5 + 1;
      uVar5 = uVar4;
    } while (local_1048[lVar3] != '\0');
    uVar5 = uVar4 & 0xffffffff;
    if ((int)uVar4 < 0) {
      uVar5 = 0xffe;
    }
    pcVar9 = local_1048 + uVar5;
    iVar6 = 0xffe - (int)uVar5;
  }
  uVar5 = 1;
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar5 = (ulonglong)*(uint *)(param_1 + 0x18);
  }
  StringCbPrintfA(pcVar9,(longlong)iVar6,"(%u): ",uVar5);
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (pcVar9[lVar3] != '\0');
  iVar7 = iVar6;
  if (-1 < (int)lVar3) {
    iVar7 = (int)lVar3;
  }
  pcVar9 = pcVar9 + iVar7;
  iVar7 = iVar6 - iVar7;
LAB_1800ed076:
  if (param_2 != 0) {
    StringCbPrintfA(pcVar9,(longlong)iVar7,"error X%u: ",(ulonglong)param_2);
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (pcVar9[lVar3] != '\0');
    iVar6 = iVar7;
    if (-1 < (int)lVar3) {
      iVar6 = (int)lVar3;
    }
    pcVar9 = pcVar9 + iVar6;
    iVar7 = iVar7 - iVar6;
  }
  StringCbVPrintfA(pcVar9,(longlong)iVar7,param_3,&cStack0000000000000028);
  do {
    lVar8 = lVar8 + 1;
  } while (pcVar9[lVar8] != '\0');
  if (-1 < (int)lVar8) {
    iVar7 = (int)lVar8;
  }
  (pcVar9 + iVar7)[0] = '\n';
  (pcVar9 + iVar7)[1] = '\0';
  piVar1 = (int *)((longlong)&this->field_0x8 + 4);
  *piVar1 = *piVar1 + 1;
  lVar2 = PreformattedError(this,local_1048);
  return lVar2;
}

// ==========================================================================
// D3DXShader::CTErrors::GetErrorBuffer
// Address: 1800ed118   Size: 136 bytes
// Mangled: ?GetErrorBuffer@CTErrors@D3DXShader@@QEAAJPEAPEAUID3DXBuffer@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl D3DXShader::CTErrors::GetErrorBuffer(struct ID3DXBuffer * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall D3DXShader::CTErrors::GetErrorBuffer(CTErrors *this,ID3DXBuffer **param_1)

{
  long lVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined1 *_Dst;
  
  if (param_1 != (ID3DXBuffer **)0x0) {
    if (*(int *)&this->field_0x8 == 0) {
      *param_1 = (ID3DXBuffer *)0x0;
    }
    else {
      lVar1 = D3DXCore::CBuffer::Create(*(int *)&this->field_0x8 + 1,(CBuffer **)param_1);
      if (lVar1 < 0) {
        return lVar1;
      }
      lVar2 = (**(code **)(*(longlong *)*param_1 + 0x18))();
      _Dst = (undefined1 *)((ulonglong)*(uint *)&this->field_0x8 + lVar2);
      *_Dst = 0;
      for (puVar4 = *(undefined8 **)this->pad_0x0; puVar4 != (undefined8 *)0x0;
          puVar4 = (undefined8 *)*puVar4) {
        uVar3 = 0xffffffffffffffff;
        do {
          uVar3 = uVar3 + 1;
        } while (*(char *)((longlong)(puVar4 + 1) + uVar3) != '\0');
        _Dst = _Dst + -(uVar3 & 0xffffffff);
        memcpy(_Dst,puVar4 + 1,uVar3 & 0xffffffff);
      }
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CTErrors::PreformattedError
// Address: 1800ee01c   Size: 120 bytes
// Mangled: ?PreformattedError@CTErrors@D3DXShader@@QEAAJPEBD@Z
// ==========================================================================
/* public: long __cdecl D3DXShader::CTErrors::PreformattedError(char const * __ptr64) __ptr64 */

long __thiscall D3DXShader::CTErrors::PreformattedError(CTErrors *this,char *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  uint uVar3;
  longlong lVar4;
  
  lVar4 = -1;
  do {
    lVar4 = lVar4 + 1;
  } while (param_1[lVar4] != '\0');
  uVar3 = (int)lVar4 + 1;
  puVar2 = operator_new((ulonglong)uVar3 + 8,(CD3DXNEW *)param_1);
  if (puVar2 == (undefined8 *)0x0) {
    lVar1 = -0x7ff8fff2;
  }
  else {
    *puVar2 = *(undefined8 *)this->pad_0x0;
    *(undefined8 **)this->pad_0x0 = puVar2;
    *(int *)&this->field_0x8 = *(int *)&this->field_0x8 + (int)lVar4;
    memcpy(puVar2 + 1,param_1,(ulonglong)uVar3);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader::CTErrors::Push
// Address: 1800ee09c   Size: 426 bytes
// Mangled: ?Push@CTErrors@D3DXShader@@IEAAJIPEAI@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader::CTErrors::Push(unsigned int,unsigned int * __ptr64) __ptr64
    */

long __thiscall D3DXShader::CTErrors::Push(CTErrors *this,uint param_1,uint *param_2)

{
  undefined1 auVar1 [16];
  __uint64 _Var2;
  void *pvVar3;
  ulonglong uVar4;
  CD3DXNEW *pCVar5;
  long lVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  uint uVar12;
  
  lVar6 = 0;
  uVar9 = *(uint *)&this->field_0x18;
  uVar8 = (ulonglong)(uVar9 >> 1);
  uVar12 = 0;
  uVar10 = uVar9;
  if (uVar9 != 0) {
    do {
      uVar7 = *(uint *)(this->field_0x20 + uVar8 * 4);
      if (uVar7 < param_1) {
        uVar12 = (uint)uVar8 + 1;
      }
      else {
        if (uVar7 <= param_1) break;
        uVar10 = (uint)uVar8;
      }
      uVar8 = (ulonglong)(uVar10 + uVar12 >> 1);
    } while (uVar12 < uVar10);
  }
  uVar7 = (uint)uVar8;
  if (uVar10 <= uVar12) {
    if (uVar9 == (-uVar9 & uVar9)) {
      if (uVar9 == 0) {
        uVar4 = 1;
      }
      else {
        uVar4 = (ulonglong)(uVar9 * 2);
      }
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uVar4;
      pCVar5 = SUB168(ZEXT816(4) * auVar1,8);
      _Var2 = SUB168(ZEXT816(4) * auVar1,0);
      if (pCVar5 != (CD3DXNEW *)0x0) {
        _Var2 = 0xffffffffffffffff;
      }
      pvVar3 = operator_new(_Var2,pCVar5);
      if (pvVar3 != (void *)0x0) {
        memcpy(pvVar3,(void *)this->field_0x28,(ulonglong)*(uint *)&this->field_0x18 << 2);
        BasePrivate::Delete((void *)this->field_0x28);
        this->field_0x28 = pvVar3;
        if (*(int *)&this->field_0x18 == 0) {
          uVar9 = 1;
        }
        else {
          uVar9 = *(int *)&this->field_0x18 * 2;
        }
        pCVar5 = SUB168(ZEXT816(4) * ZEXT416(uVar9),8);
        _Var2 = SUB168(ZEXT816(4) * ZEXT416(uVar9),0);
        if (pCVar5 != (CD3DXNEW *)0x0) {
          _Var2 = 0xffffffffffffffff;
        }
        pvVar3 = operator_new(_Var2,pCVar5);
        if (pvVar3 != (void *)0x0) {
          memcpy(pvVar3,(void *)this->field_0x20,(ulonglong)*(uint *)&this->field_0x18 << 2);
          BasePrivate::Delete((void *)this->field_0x20);
          this->field_0x20 = pvVar3;
          goto LAB_1800ee1c4;
        }
      }
      lVar6 = -0x7ff8fff2;
      goto LAB_1800ee217;
    }
LAB_1800ee1c4:
    uVar4 = (ulonglong)*(uint *)&this->field_0x18;
    if (uVar7 < *(uint *)&this->field_0x18) {
      lVar11 = uVar4 * 4;
      do {
        uVar9 = (int)uVar4 - 1;
        uVar4 = (ulonglong)uVar9;
        *(undefined4 *)(lVar11 + this->field_0x20) = *(undefined4 *)(this->field_0x20 + uVar4 * 4);
        *(undefined4 *)(lVar11 + this->field_0x28) = *(undefined4 *)(this->field_0x28 + uVar4 * 4);
        lVar11 = lVar11 + -4;
      } while (uVar7 < uVar9);
    }
    *(uint *)(this->field_0x20 + uVar8 * 4) = param_1;
    *(undefined4 *)(this->field_0x28 + uVar8 * 4) = 1;
    *(int *)&this->field_0x18 = *(int *)&this->field_0x18 + 1;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar7;
  }
LAB_1800ee217:
  BasePrivate::Delete((void *)0x0);
  return lVar6;
}

// ==========================================================================
// D3DXShader::CTErrors::SyntaxError
// Address: 1800ee3f8   Size: 430 bytes
// Mangled: ?SyntaxError@CTErrors@D3DXShader@@QEAAJIPEAUD3DXTOKEN@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl D3DXShader::CTErrors::SyntaxError(unsigned int,struct D3DXShader::D3DXTOKEN
   * __ptr64) __ptr64 */

long __thiscall D3DXShader::CTErrors::SyntaxError(CTErrors *this,uint param_1,D3DXTOKEN *param_2)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  ulonglong uVar4;
  D3DXTOKEN *pDVar5;
  undefined8 uVar6;
  undefined1 auStack_158 [32];
  char *local_138;
  char local_128 [256];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_158;
  iVar1 = *(int *)param_2;
  if (iVar1 < 7) {
    if (iVar1 != 6) {
      if (iVar1 != 0) {
        if (iVar1 == 1) {
          pDVar5 = param_2 + 8;
LAB_1800ee4a8:
          StringCbPrintfA(local_128,0x100,"token \'%s\'",pDVar5);
          goto LAB_1800ee568;
        }
        if (iVar1 == 2) {
          uVar4 = (ulonglong)*(uint *)(param_2 + 8);
          pcVar3 = "integer \'%u\'";
        }
        else if (iVar1 == 3) {
          uVar4 = (ulonglong)*(uint *)(param_2 + 8);
          pcVar3 = "integer \'%dl\'";
        }
        else {
          if (iVar1 != 4) {
            if (iVar1 != 5) goto LAB_1800ee50b;
            uVar6 = *(undefined8 *)(param_2 + 8);
            pcVar3 = "float \'%g\'";
            goto LAB_1800ee554;
          }
          uVar4 = (ulonglong)*(uint *)(param_2 + 8);
          pcVar3 = "integer \'%uul\'";
        }
        StringCbPrintfA(local_128,0x100,pcVar3,uVar4);
        goto LAB_1800ee568;
      }
      pcVar3 = "version token";
LAB_1800ee4ca:
      StringCbPrintfA(local_128,0x100,pcVar3);
      goto LAB_1800ee568;
    }
    uVar6 = *(undefined8 *)(param_2 + 8);
    pcVar3 = "float \'%gh\'";
  }
  else if (iVar1 == 7) {
    uVar6 = *(undefined8 *)(param_2 + 8);
    pcVar3 = "float \'%gf\'";
  }
  else {
    if (iVar1 != 8) {
      if (iVar1 == 9) {
        pDVar5 = *(D3DXTOKEN **)(param_2 + 8);
        goto LAB_1800ee4a8;
      }
      if (iVar1 == 10) {
        pcVar3 = "string constant";
      }
      else if (iVar1 == 0xc) {
        pcVar3 = "end of line";
      }
      else if (iVar1 == 0xd) {
        pcVar3 = "end of file";
      }
      else {
LAB_1800ee50b:
        pcVar3 = "token";
      }
      goto LAB_1800ee4ca;
    }
    uVar6 = *(undefined8 *)(param_2 + 8);
    pcVar3 = "float \'%gl\'";
  }
LAB_1800ee554:
  StringCbPrintfA(local_128,0x100,pcVar3,uVar6);
LAB_1800ee568:
  local_138 = local_128;
  lVar2 = Error(this,param_2,param_1,"syntax error : unexpected %s");
  return lVar2;
}

// ==========================================================================
// D3DXShader::CTErrors::Warning
// Address: 1800ee5b0   Size: 527 bytes
// Mangled: ?Warning@CTErrors@D3DXShader@@QEAAJPEAUD3DXTOKEN@2@IPEBDZZ
// ==========================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl D3DXShader::CTErrors::Warning(struct D3DXShader::D3DXTOKEN *
   __ptr64,unsigned int,char const * __ptr64,...) __ptr64 */

long __thiscall
D3DXShader::CTErrors::Warning(CTErrors *this,D3DXTOKEN *param_1,uint param_2,char *param_3,...)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  char *pcVar10;
  longlong lVar11;
  char cStack0000000000000028;
  undefined1 auStack_1098 [32];
  uint local_1078;
  char *local_1068;
  uint local_1060;
  char local_1058 [4096];
  ulonglong local_58;
  undefined8 uStack_48;
  
  uStack_48 = 0x1800ee5d3;
  local_58 = __security_cookie ^ (ulonglong)auStack_1098;
  pcVar10 = local_1058;
  local_1068 = (char *)((ulonglong)local_1068 & 0xffffffff00000000);
  iVar8 = 0xffe;
  local_1060 = param_2;
  lVar2 = Push(this,param_2,(uint *)&local_1068);
  if (lVar2 < 0) {
    return lVar2;
  }
  uVar6 = (ulonglong)local_1068 & 0xffffffff;
  uVar1 = *(uint *)(this->field_0x28 + uVar6 * 4);
  uVar3 = uVar1 & 0xf;
  if (uVar3 == 0xf) {
    local_1068 = "error";
    lVar11 = 0xc;
  }
  else {
    local_1068 = "warning";
    if ((((*(int *)((longlong)&this->field_0x10 + 4) == 0) || (uVar3 == 0)) ||
        (*(uint *)((longlong)&this->field_0x10 + 4) < uVar3)) || (((byte)uVar1 & 0x30) == 0x30)) {
      return 0;
    }
    lVar11 = 0x10;
    *(uint *)(this->field_0x28 + uVar6 * 4) = uVar1 | 0x20;
  }
  lVar9 = -1;
  if ((param_1 == (D3DXTOKEN *)0x0) || (*(longlong *)(param_1 + 0x10) == 0)) {
    iVar7 = 0xffe;
    if (param_1 == (D3DXTOKEN *)0x0) goto LAB_1800ee719;
  }
  else {
    StringCbPrintfA(local_1058,0xffe,"%s");
    uVar6 = 0xffffffffffffffff;
    do {
      uVar5 = uVar6 + 1;
      lVar4 = uVar6 + 1;
      uVar6 = uVar5;
    } while (local_1058[lVar4] != '\0');
    uVar6 = uVar5 & 0xffffffff;
    if ((int)uVar5 < 0) {
      uVar6 = 0xffe;
    }
    pcVar10 = local_1058 + uVar6;
    iVar7 = 0xffe - (int)uVar6;
  }
  uVar6 = 1;
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar6 = (ulonglong)*(uint *)(param_1 + 0x18);
  }
  StringCbPrintfA(pcVar10,(longlong)iVar7,"(%u): ",uVar6);
  lVar4 = -1;
  do {
    lVar4 = lVar4 + 1;
  } while (pcVar10[lVar4] != '\0');
  iVar8 = iVar7;
  if (-1 < (int)lVar4) {
    iVar8 = (int)lVar4;
  }
  pcVar10 = pcVar10 + iVar8;
  iVar8 = iVar7 - iVar8;
LAB_1800ee719:
  if (local_1060 != 0) {
    local_1078 = local_1060;
    StringCbPrintfA(pcVar10,(longlong)iVar8,"%s X%u: ",local_1068);
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (pcVar10[lVar4] != '\0');
    iVar7 = iVar8;
    if (-1 < (int)lVar4) {
      iVar7 = (int)lVar4;
    }
    pcVar10 = pcVar10 + iVar7;
    iVar8 = iVar8 - iVar7;
  }
  StringCbVPrintfA(pcVar10,(longlong)iVar8,param_3,&cStack0000000000000028);
  do {
    lVar9 = lVar9 + 1;
  } while (pcVar10[lVar9] != '\0');
  if (-1 < (int)lVar9) {
    iVar8 = (int)lVar9;
  }
  (pcVar10 + iVar8)[0] = '\n';
  (pcVar10 + iVar8)[1] = '\0';
  *(int *)(this->pad_0x0 + lVar11) = *(int *)(this->pad_0x0 + lVar11) + 1;
  lVar2 = PreformattedError(this,local_1058);
  return lVar2;
}

