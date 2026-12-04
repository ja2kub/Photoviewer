// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CConstant
#include "../types.h"

// ==========================================================================
// D3DXShader::CConstant::CConstant
// Address: 18012d660   Size: 188 bytes
// Mangled: ??0CConstant@D3DXShader@@QEAA@PEAVCConstantTable@1@PEAU_D3DXSHADER_CONSTANTINFO@@PEAU_D3DXSHADER_TYPEINFO@@P6AJPEBXI3PEAKI@Z4@Z
// ==========================================================================
/* public: __cdecl D3DXShader::CConstant::CConstant(class D3DXShader::CConstantTable *
   __ptr64,struct _D3DXSHADER_CONSTANTINFO * __ptr64,struct _D3DXSHADER_TYPEINFO * __ptr64,long
   (__cdecl*)(void const * __ptr64,unsigned int,void const * __ptr64,unsigned long *
   __ptr64,unsigned int),unsigned long * __ptr64) __ptr64 */

CConstant * __thiscall
D3DXShader::CConstant::CConstant
          (CConstant *this,CConstantTable *param_1,_D3DXSHADER_CONSTANTINFO *param_2,
          _D3DXSHADER_TYPEINFO *param_3,_func_long_void_ptr_uint_void_ptr_ulong_ptr_uint *param_4,
          ulong *param_5)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  int *piVar5;
  int *piVar6;
  
  *(CConstantTable **)this->pad_0x0 = param_1;
  piVar6 = (int *)((longlong)&this->field_0x48 + 4);
  uVar4 = *(undefined8 *)(param_2 + 8);
  piVar5 = (int *)((longlong)&this->field_0x40 + 4);
  this->field_0x8 = *(undefined8 *)param_2;
  this->field_0x10 = uVar4;
  uVar2 = *(undefined4 *)(param_2 + 0x10);
  this->field_0x38 = 0;
  *piVar5 = 0;
  *piVar6 = 0;
  *(undefined4 *)&this->field_0x18 = uVar2;
  this->field_0x28 = param_4;
  this->field_0x20 = param_3;
  this->field_0x30 = param_5;
  TypeSize((longlong)param_1,(longlong)param_2,(short *)param_3,1,piVar5,piVar6);
  *(uint *)&this->field_0x40 = (uint)*(ushort *)(param_3 + 8) * *piVar5;
  uVar1 = *(ushort *)(param_3 + 8);
  iVar3 = *piVar6;
  this->field_0x50 = 0;
  this->field_0x58 = 0;
  this->field_0x60 = 0;
  *(uint *)&this->field_0x48 = (uint)uVar1 * iVar3;
  return this;
}

// ==========================================================================
// D3DXShader::CConstant::~CConstant
// Address: 18012d754   Size: 202 bytes
// Mangled: ??1CConstant@D3DXShader@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXShader::CConstant::~CConstant(void) __ptr64 */

void __thiscall D3DXShader::CConstant::~CConstant(CConstant *this)

{
  undefined8 *puVar1;
  CConstant *pCVar2;
  uint uVar3;
  ulonglong uVar4;
  
  puVar1 = &this->field_0x20;
  if (this->field_0x50 != 0) {
    uVar4 = 0;
    if (*(short *)(*puVar1 + 10) != 0) {
      do {
        pCVar2 = *(CConstant **)(this->field_0x50 + uVar4 * 8);
        if (pCVar2 != (CConstant *)0x0) {
          _scalar_deleting_destructor_(pCVar2,1);
        }
        uVar3 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar3;
      } while (uVar3 < *(ushort *)(*puVar1 + 10));
    }
    BasePrivate::Delete((void *)this->field_0x50);
  }
  if (this->field_0x58 != 0) {
    uVar4 = 0;
    if (*(short *)(*puVar1 + 8) != 0) {
      do {
        pCVar2 = *(CConstant **)(this->field_0x58 + uVar4 * 8);
        if (pCVar2 != (CConstant *)0x0) {
          _scalar_deleting_destructor_(pCVar2,1);
        }
        uVar3 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar3;
      } while (uVar3 < *(ushort *)(*puVar1 + 8));
    }
    BasePrivate::Delete((void *)this->field_0x58);
  }
                    /* WARNING: Could not recover jumptable at 0x00018012d817. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BasePrivate::Delete((void *)this->field_0x60);
  return;
}

// ==========================================================================
// D3DXShader::CConstant::`scalar_deleting_destructor'
// Address: 18012d8ac   Size: 38 bytes
// Mangled: ??_GCConstant@D3DXShader@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXShader::CConstant::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall D3DXShader::CConstant::_scalar_deleting_destructor_(CConstant *this,uint param_1)

{
  ~CConstant(this);
  BasePrivate::Delete(this);
  return this;
}

// ==========================================================================
// D3DXShader::CConstant::Create
// Address: 18012d930   Size: 828 bytes
// Mangled: ?Create@CConstant@D3DXShader@@SAPEAV12@PEAVCConstantTable@2@PEAU_D3DXSHADER_CONSTANTINFO@@PEAU_D3DXSHADER_TYPEINFO@@PEAK@Z
// ==========================================================================
/* public: static class D3DXShader::CConstant * __ptr64 __cdecl D3DXShader::CConstant::Create(class
   D3DXShader::CConstantTable * __ptr64,struct _D3DXSHADER_CONSTANTINFO * __ptr64,struct
   _D3DXSHADER_TYPEINFO * __ptr64,unsigned long * __ptr64) */

CConstant * __cdecl
D3DXShader::CConstant::Create
          (CConstantTable *param_1,_D3DXSHADER_CONSTANTINFO *param_2,_D3DXSHADER_TYPEINFO *param_3,
          ulong *param_4)

{
  short sVar1;
  ushort uVar2;
  long lVar3;
  CConstant *pCVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  
  pcVar6 = (_func_long_void_ptr_uint_void_ptr_ulong_ptr_uint *)0x0;
  uVar7 = *(uint *)(param_1->field_0x20 + 8) & 0xffff0000;
  if (*(short *)(param_3 + 10) == 0) {
    if (uVar7 == 0x54580000) {
      if (*(short *)(param_2 + 4) == 2) {
        sVar1 = *(short *)(param_3 + 2);
        if (sVar1 == 0) {
          pcVar6 = SetShaderConstant<2,2,3>::Set;
        }
        else if (sVar1 == 1) {
          pcVar6 = SetShaderConstant<2,2,1>::Set;
        }
        else if (sVar1 == 2) {
          pcVar6 = SetShaderConstant<2,2,2>::Set;
        }
        else if (sVar1 == 3) {
          pcVar6 = SetShaderConstant<2,2,3>::Set;
        }
      }
      goto LAB_18012dc06;
    }
    if (uVar7 == 0xfffe0000) {
      sVar1 = *(short *)(param_2 + 4);
      if (sVar1 == 0) {
        sVar1 = *(short *)(param_3 + 2);
        if (sVar1 == 0) {
          pcVar6 = SetShaderConstant<0,0,0>::Set;
          goto LAB_18012dc06;
        }
        if (sVar1 != 1) {
          if (sVar1 == 2) {
            pcVar6 = SetShaderConstant<0,0,2>::Set;
          }
          else if (sVar1 == 3) {
            pcVar6 = SetShaderConstant<0,0,3>::Set;
          }
          goto LAB_18012dc06;
        }
        goto LAB_18012dbff;
      }
      if (sVar1 == 1) {
        sVar1 = *(short *)(param_3 + 2);
        if (sVar1 == 0) {
          pcVar6 = SetShaderConstant<0,1,0>::Set;
          goto LAB_18012dc06;
        }
        if (sVar1 == 1) {
          pcVar6 = SetShaderConstant<0,1,1>::Set;
          goto LAB_18012dc06;
        }
        if (sVar1 != 2) {
          if (sVar1 == 3) {
            pcVar6 = SetShaderConstant<0,1,3>::Set;
          }
          goto LAB_18012dc06;
        }
        goto LAB_18012dbf6;
      }
      if (sVar1 != 2) goto LAB_18012dc06;
      uVar2 = *(ushort *)(param_3 + 2);
      if (uVar2 == 0) {
        pcVar6 = SetShaderConstant<0,2,0>::Set;
        goto LAB_18012dc06;
      }
      if (uVar2 == 1) {
        pcVar6 = SetShaderConstant<0,2,1>::Set;
        goto LAB_18012dc06;
      }
      iVar5 = uVar2 - 2;
      if (iVar5 == 0) {
        pcVar6 = SetShaderConstant<0,2,2>::Set;
        goto LAB_18012dc06;
      }
      goto LAB_18012dbe8;
    }
    if (uVar7 != 0xffff0000) goto LAB_18012dc06;
    sVar1 = *(short *)(param_2 + 4);
    if (sVar1 == 0) {
      sVar1 = *(short *)(param_3 + 2);
      if (sVar1 == 0) {
        pcVar6 = SetShaderConstant<1,0,1>::Set;
        goto LAB_18012dc06;
      }
      if (sVar1 != 1) {
        if (sVar1 == 2) {
          pcVar6 = SetShaderConstant<1,0,2>::Set;
        }
        else if (sVar1 == 3) {
          pcVar6 = SetShaderConstant<1,0,3>::Set;
        }
        goto LAB_18012dc06;
      }
      goto LAB_18012dbd2;
    }
    if (sVar1 == 1) {
      sVar1 = *(short *)(param_3 + 2);
      if (sVar1 == 0) {
        pcVar6 = SetShaderConstant<1,1,2>::Set;
        goto LAB_18012dc06;
      }
      if (sVar1 == 1) {
        pcVar6 = SetShaderConstant<1,1,1>::Set;
        goto LAB_18012dc06;
      }
      if (sVar1 != 2) {
        if (sVar1 == 3) {
          pcVar6 = SetShaderConstant<1,1,3>::Set;
        }
        goto LAB_18012dc06;
      }
      goto LAB_18012dbc9;
    }
    if (sVar1 != 2) goto LAB_18012dc06;
    uVar2 = *(ushort *)(param_3 + 2);
    if (uVar2 == 0) {
      pcVar6 = SetShaderConstant<1,2,3>::Set;
      goto LAB_18012dc06;
    }
    if (uVar2 == 1) {
      pcVar6 = SetShaderConstant<1,2,1>::Set;
      goto LAB_18012dc06;
    }
    iVar5 = uVar2 - 2;
    if (iVar5 == 0) {
      pcVar6 = SetShaderConstant<1,2,2>::Set;
      goto LAB_18012dc06;
    }
  }
  else {
    if (uVar7 == 0xfffe0000) {
      if (*(ushort *)(param_2 + 4) == 0) {
LAB_18012dbff:
        pcVar6 = SetShaderConstant<0,0,0>::Set;
        goto LAB_18012dc06;
      }
      iVar5 = *(ushort *)(param_2 + 4) - 1;
      if (iVar5 == 0) {
LAB_18012dbf6:
        pcVar6 = SetShaderConstant<0,1,0>::Set;
        goto LAB_18012dc06;
      }
LAB_18012dbe8:
      if (iVar5 == 1) {
        pcVar6 = SetShaderConstant<0,2,0>::Set;
      }
      goto LAB_18012dc06;
    }
    if (uVar7 != 0xffff0000) goto LAB_18012dc06;
    if (*(ushort *)(param_2 + 4) == 0) {
LAB_18012dbd2:
      pcVar6 = SetShaderConstant<1,0,1>::Set;
      goto LAB_18012dc06;
    }
    iVar5 = *(ushort *)(param_2 + 4) - 1;
    if (iVar5 == 0) {
LAB_18012dbc9:
      pcVar6 = SetShaderConstant<1,1,2>::Set;
      goto LAB_18012dc06;
    }
  }
  if (iVar5 == 1) {
    pcVar6 = SetShaderConstant<1,2,3>::Set;
  }
LAB_18012dc06:
  pCVar4 = operator_new(0x68,(CD3DXNEW *)param_2);
  if (pCVar4 != (CConstant *)0x0) {
    pCVar4 = (CConstant *)CConstant(pCVar4,param_1,param_2,param_3,pcVar6,param_4);
    uVar7 = (uint)param_1;
    if (pCVar4 != (CConstant *)0x0) {
      lVar3 = Initialize(pCVar4);
      if (-1 < lVar3) {
        return pCVar4;
      }
      _scalar_deleting_destructor_(pCVar4,uVar7);
    }
  }
  return (CConstant *)0x0;
}

// ==========================================================================
// D3DXShader::CConstant::GetConstantByName
// Address: 18012dea8   Size: 382 bytes
// Mangled: ?GetConstantByName@CConstant@D3DXShader@@QEAAPEAV12@PEBDH@Z
// ==========================================================================
/* public: class D3DXShader::CConstant * __ptr64 __cdecl
   D3DXShader::CConstant::GetConstantByName(char const * __ptr64,int) __ptr64 */

CConstant * __thiscall
D3DXShader::CConstant::GetConstantByName(CConstant *this,char *param_1,int param_2)

{
  ushort uVar1;
  longlong lVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  ulonglong uVar6;
  PCNZCH lpString1;
  int in_R9D;
  PCNZCH unaff_R14;
  int unaff_retaddr;
  
  do {
    while( true ) {
      cVar4 = *param_1;
      while (iVar3 = _o_isspace(cVar4), iVar3 != 0) {
        param_1 = param_1 + 1;
        cVar4 = *param_1;
      }
      cVar4 = *param_1;
      if (cVar4 == '\0') {
        return this;
      }
      if (cVar4 != '[') break;
      do {
        param_1 = param_1 + 1;
        iVar3 = _o_isspace(*param_1);
      } while (iVar3 != 0);
      iVar3 = _o_isdigit(*param_1);
      if (iVar3 == 0) {
        return (CConstant *)0x0;
      }
      uVar5 = 0;
      while (iVar3 = _o_isdigit(*param_1), iVar3 != 0) {
        cVar4 = *param_1;
        param_1 = param_1 + 1;
        uVar5 = (int)cVar4 + uVar5 * 10 + -0x30;
      }
      while (iVar3 = _o_isspace(*param_1), iVar3 != 0) {
        param_1 = param_1 + 1;
      }
      if (*param_1 != ']') {
        return (CConstant *)0x0;
      }
      this = GetConstantElement(this,uVar5);
      if (this == (CConstant *)0x0) {
        return (CConstant *)0x0;
      }
      param_2 = 0;
      param_1 = param_1 + 1;
    }
    if (cVar4 == '.') {
LAB_18012df75:
      param_1 = param_1 + 1;
      cVar4 = *param_1;
    }
    else {
      if (param_2 == 0) {
        return (CConstant *)0x0;
      }
      if (cVar4 == '.') goto LAB_18012df75;
    }
    while (iVar3 = _o_isspace(cVar4), iVar3 != 0) {
      param_1 = param_1 + 1;
      cVar4 = *param_1;
    }
    lpString1 = (PCNZCH)0x0;
    while( true ) {
      iVar3 = _o_isalnum(param_1[(longlong)lpString1]);
      if ((iVar3 == 0) && (param_1[(longlong)lpString1] != '_')) break;
      lpString1 = (PCNZCH)(ulonglong)((int)lpString1 + 1);
    }
    if ((int)lpString1 == 0) {
      return (CConstant *)0x0;
    }
    uVar6 = 0;
    uVar1 = *(ushort *)(this->field_0x20 + 10);
    while( true ) {
      uVar5 = (uint)uVar6;
      if (uVar1 <= uVar5) {
        return (CConstant *)0x0;
      }
      lVar2 = *(longlong *)(this->field_0x50 + uVar6 * 8);
      if ((*(int *)(lVar2 + 8) != 0) &&
         (iVar3 = CompareStringA(*(int *)(lVar2 + 8) +
                                 (int)*(undefined8 *)(*(longlong *)this->pad_0x0 + 0x10),
                                 (DWORD)param_1,lpString1,in_R9D,unaff_R14,unaff_retaddr),
         iVar3 == 0)) break;
      uVar6 = (ulonglong)(uVar5 + 1);
    }
    this = GetConstantMember(this,uVar5);
    if (this == (CConstant *)0x0) {
      return (CConstant *)0x0;
    }
    param_2 = 0;
    param_1 = lpString1 + (longlong)param_1;
  } while( true );
}

// ==========================================================================
// D3DXShader::CConstant::GetConstantElement
// Address: 18012e18c   Size: 496 bytes
// Mangled: ?GetConstantElement@CConstant@D3DXShader@@QEAAPEAV12@I@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: class D3DXShader::CConstant * __ptr64 __cdecl
   D3DXShader::CConstant::GetConstantElement(unsigned int) __ptr64 */

CConstant * __thiscall D3DXShader::CConstant::GetConstantElement(CConstant *this,uint param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  __uint64 _Var6;
  void *_Dst;
  undefined8 *puVar7;
  CConstant *pCVar8;
  longlong lVar9;
  ushort uVar10;
  undefined4 in_register_00000014;
  CD3DXNEW *pCVar11;
  int iVar12;
  ulonglong uVar13;
  uint uVar14;
  undefined1 auStackY_68 [32];
  undefined6 local_38;
  ushort uStack_32;
  longlong lStack_30;
  int local_28;
  ulonglong local_20;
  
  pCVar11 = (CD3DXNEW *)CONCAT44(in_register_00000014,param_1);
  local_20 = __security_cookie ^ (ulonglong)auStackY_68;
  uVar13 = (ulonglong)param_1;
  uVar1 = *(ushort *)(this->field_0x20 + 8);
  if (param_1 < uVar1) {
    if (uVar1 == 1) {
      return this;
    }
    if (this->field_0x58 == 0) {
      pCVar11 = SUB168(ZEXT816(8) * ZEXT216(uVar1),8);
      _Var6 = SUB168(ZEXT816(8) * ZEXT216(uVar1),0);
      if (pCVar11 != (CD3DXNEW *)0x0) {
        _Var6 = 0xffffffffffffffff;
      }
      _Dst = operator_new(_Var6,pCVar11);
      this->field_0x58 = _Dst;
      if (_Dst == (void *)0x0) {
        return (CConstant *)0x0;
      }
      pCVar11 = (CD3DXNEW *)0x0;
      memset(_Dst,0,(ulonglong)*(ushort *)(this->field_0x20 + 8) << 3);
    }
    if (*(longlong *)(this->field_0x58 + uVar13 * 8) != 0) {
LAB_18012e373:
      return *(CConstant **)(this->field_0x58 + uVar13 * 8);
    }
    if (this->field_0x60 == 0) {
      puVar7 = operator_new(0x10,pCVar11);
      this->field_0x60 = puVar7;
      if (puVar7 == (undefined8 *)0x0) {
        return (CConstant *)0x0;
      }
      uVar4 = ((undefined8 *)this->field_0x20)[1];
      *puVar7 = *(undefined8 *)this->field_0x20;
      puVar7[1] = uVar4;
      *(undefined2 *)(this->field_0x60 + 8) = 1;
    }
    uVar1 = *(ushort *)((longlong)&this->field_0x40 + 4);
    local_28 = *(int *)&this->field_0x18;
    uVar2 = *(ushort *)((longlong)&this->field_0x8 + 6);
    lStack_30._2_6_ = (uint6)((ulonglong)this->field_0x10 >> 0x10);
    lStack_30 = CONCAT62(lStack_30._2_6_,uVar1);
    uVar10 = uVar1 * (short)param_1 + uVar2;
    _local_38 = CONCAT26(uVar10,(int6)this->field_0x8);
    uVar14 = ((uint)*(ushort *)&this->field_0x10 - (uint)uVar10) + (uint)uVar2;
    if (uVar1 != uVar14 && (int)uVar14 <= (int)(uint)uVar1) {
      if ((int)uVar14 < 0) {
        lStack_30 = (ulonglong)lStack_30._2_6_ << 0x10;
      }
      else {
        lStack_30 = CONCAT62(lStack_30._2_6_,(*(ushort *)&this->field_0x10 - uVar10) + uVar2);
      }
    }
    iVar12 = 1;
    if (*(short *)((longlong)&this->field_0x8 + 4) != 0) {
      iVar12 = 4;
    }
    if (*(int *)&this->field_0x18 != 0) {
      local_28 = *(int *)&this->field_0x18 +
                 iVar12 * *(int *)((longlong)&this->field_0x40 + 4) * param_1 * 4;
    }
    iVar3 = *(int *)((longlong)&this->field_0x40 + 4);
    lVar9 = this->field_0x30;
    pCVar8 = operator_new(0x68,(CD3DXNEW *)(ulonglong)uVar1);
    if (pCVar8 == (CConstant *)0x0) {
      lVar9 = 0;
    }
    else {
      lVar9 = CConstant(pCVar8,*(CConstantTable **)this->pad_0x0,
                        (_D3DXSHADER_CONSTANTINFO *)&local_38,
                        (_D3DXSHADER_TYPEINFO *)this->field_0x60,
                        (_func_long_void_ptr_uint_void_ptr_ulong_ptr_uint *)this->field_0x28,
                        (ulong *)(lVar9 + (ulonglong)(iVar12 * iVar3 * param_1) * 4));
    }
    *(longlong *)(this->field_0x58 + uVar13 * 8) = lVar9;
    if (lVar9 != 0) {
      lVar5 = Initialize(*(CConstant **)(this->field_0x58 + uVar13 * 8));
      if (-1 < lVar5) goto LAB_18012e373;
      pCVar8 = *(CConstant **)(this->field_0x58 + uVar13 * 8);
      if (pCVar8 != (CConstant *)0x0) {
        _scalar_deleting_destructor_(pCVar8,(uint)lVar9);
      }
      *(undefined8 *)(this->field_0x58 + uVar13 * 8) = 0;
    }
  }
  return (CConstant *)0x0;
}

// ==========================================================================
// D3DXShader::CConstant::GetConstantMember
// Address: 18012e3ec   Size: 31 bytes
// Mangled: ?GetConstantMember@CConstant@D3DXShader@@QEAAPEAV12@I@Z
// ==========================================================================
/* public: class D3DXShader::CConstant * __ptr64 __cdecl
   D3DXShader::CConstant::GetConstantMember(unsigned int) __ptr64 */

CConstant * __thiscall D3DXShader::CConstant::GetConstantMember(CConstant *this,uint param_1)

{
  if (param_1 < *(ushort *)(this->field_0x20 + 10)) {
    return *(CConstant **)(this->field_0x50 + (ulonglong)param_1 * 8);
  }
  return (CConstant *)0x0;
}

// ==========================================================================
// D3DXShader::CConstant::GetDesc
// Address: 18012e414   Size: 168 bytes
// Mangled: ?GetDesc@CConstant@D3DXShader@@QEAAJPEAU_D3DXCONSTANT_DESC@@@Z
// ==========================================================================
/* public: long __cdecl D3DXShader::CConstant::GetDesc(struct _D3DXCONSTANT_DESC * __ptr64) __ptr64
    */

long __thiscall D3DXShader::CConstant::GetDesc(CConstant *this,_D3DXCONSTANT_DESC *param_1)

{
  ushort *puVar1;
  longlong lVar2;
  longlong lVar3;
  _D3DXCONSTANT_DESC *p_Var4;
  
  lVar3 = 0;
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  if (*(int *)&this->field_0x8 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = (ulonglong)*(uint *)&this->field_0x8 + *(longlong *)(*(longlong *)this->pad_0x0 + 0x10);
  }
  *(longlong *)param_1 = lVar2;
  p_Var4 = param_1 + 0x1c;
  lVar2 = 4;
  *(uint *)(param_1 + 8) = (uint)*(ushort *)((longlong)&this->field_0x8 + 4);
  *(uint *)(param_1 + 0xc) = (uint)*(ushort *)((longlong)&this->field_0x8 + 6);
  *(uint *)(param_1 + 0x10) = (uint)*(ushort *)&this->field_0x10;
  *(uint *)(param_1 + 0x14) = (uint)*(ushort *)this->field_0x20;
  *(uint *)(param_1 + 0x18) = (uint)*(ushort *)(this->field_0x20 + 2);
  do {
    puVar1 = (ushort *)(this->field_0x20 + lVar2);
    lVar2 = lVar2 + 2;
    *(uint *)p_Var4 = (uint)*puVar1;
    p_Var4 = p_Var4 + 4;
  } while (lVar2 < 0xc);
  *(int *)(param_1 + 0x2c) =
       *(int *)(param_1 + 0x24) * *(int *)(param_1 + 0x20) * *(int *)(param_1 + 0x1c) * 4;
  if (*(int *)&this->field_0x18 != 0) {
    lVar3 = (ulonglong)*(uint *)&this->field_0x18 + *(longlong *)(*(longlong *)this->pad_0x0 + 0x10)
    ;
  }
  *(longlong *)(param_1 + 0x30) = lVar3;
  return 0;
}

// ==========================================================================
// D3DXShader::CConstant::Initialize
// Address: 18012e578   Size: 550 bytes
// Mangled: ?Initialize@CConstant@D3DXShader@@QEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl D3DXShader::CConstant::Initialize(void) __ptr64 */

long __thiscall D3DXShader::CConstant::Initialize(CConstant *this)

{
  ushort uVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined8 uVar5;
  ushort uVar6;
  __uint64 _Var7;
  void *_Dst;
  CConstant *pCVar8;
  uint uVar9;
  int iVar10;
  CD3DXNEW *pCVar11;
  ulonglong uVar12;
  undefined4 *puVar13;
  uint uVar14;
  _D3DXSHADER_TYPEINFO *p_Var15;
  ulong *puVar16;
  undefined1 auStackY_88 [32];
  int local_58 [2];
  undefined8 local_50;
  undefined8 uStack_48;
  int local_40;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_88;
  if (*(short *)(this->field_0x20 + 10) != 0) {
    auVar3 = ZEXT816(8) * ZEXT216(*(ushort *)(this->field_0x20 + 10));
    pCVar11 = auVar3._8_8_;
    _Var7 = auVar3._0_8_;
    if (pCVar11 != (CD3DXNEW *)0x0) {
      _Var7 = 0xffffffffffffffff;
    }
    _Dst = operator_new(_Var7,pCVar11);
    this->field_0x50 = _Dst;
    if (_Dst == (void *)0x0) {
      return -0x7ff8fff2;
    }
    memset(_Dst,0,(ulonglong)*(ushort *)(this->field_0x20 + 10) << 3);
    local_40 = *(int *)&this->field_0x18;
    uStack_48 = this->field_0x10;
    puVar16 = (ulong *)this->field_0x30;
    uVar12 = (ulonglong)*(uint *)(this->field_0x20 + 0xc);
    if ((ulonglong)*(uint *)(*(longlong *)this->pad_0x0 + 0x18) <
        uVar12 + (ulonglong)*(ushort *)(this->field_0x20 + 10) * 8) {
      return -0x7fffbffb;
    }
    puVar13 = (undefined4 *)(*(longlong *)(*(longlong *)this->pad_0x0 + 0x10) + uVar12);
    local_50 = this->field_0x8;
    for (uVar14 = 0; uVar14 < *(ushort *)(this->field_0x20 + 10); uVar14 = uVar14 + 1) {
      lVar2 = *(longlong *)this->pad_0x0;
      if ((ulonglong)*(uint *)(lVar2 + 0x18) < (ulonglong)(uint)puVar13[1] + 0x10) {
        return -0x7fffbffb;
      }
      p_Var15 = (_D3DXSHADER_TYPEINFO *)(*(longlong *)(lVar2 + 0x10) + (ulonglong)(uint)puVar13[1]);
      local_58[0] = 0;
      local_58[1] = 0;
      TypeSize(lVar2,(longlong)&local_50,(short *)p_Var15,1,local_58,local_58 + 1);
      uVar6 = local_50._6_2_;
      local_50 = CONCAT44(local_50._4_4_,*puVar13);
      uStack_48 = CONCAT44(puVar13[1],(undefined4)uStack_48);
      uVar1 = *(ushort *)((longlong)&this->field_0x8 + 6);
      uStack_48 = CONCAT62(uStack_48._2_6_,*(short *)(p_Var15 + 8) * (short)local_58[0]);
      uVar9 = (uint)uVar1 + (uint)*(ushort *)&this->field_0x10;
      if (uVar9 < (uint)(ushort)(*(short *)(p_Var15 + 8) * (short)local_58[0]) + (uint)uVar6) {
        if ((int)(uVar9 - uVar6) < 0) {
          uStack_48 = (ulonglong)uStack_48._2_6_ << 0x10;
        }
        else {
          uStack_48 = CONCAT62(uStack_48._2_6_,(uVar1 - uVar6) + *(ushort *)&this->field_0x10);
        }
      }
      pCVar8 = Create(*(CConstantTable **)this->pad_0x0,(_D3DXSHADER_CONSTANTINFO *)&local_50,
                      p_Var15,puVar16);
      uVar4 = local_50;
      uVar12 = (ulonglong)uVar14;
      *(CConstant **)(this->field_0x50 + uVar12 * 8) = pCVar8;
      if (pCVar8 == (CConstant *)0x0) {
        return -0x7ff8fff2;
      }
      local_50 = CONCAT26(local_50._6_2_ + (short)uStack_48,(undefined6)local_50);
      uVar5 = local_50;
      local_50._4_2_ = SUB82(uVar4,4);
      iVar10 = 0x10;
      if (local_50._4_2_ == 0) {
        iVar10 = 4;
      }
      local_40 = local_40 +
                 (uint)*(ushort *)(p_Var15 + 8) *
                 *(int *)(*(longlong *)(this->field_0x50 + uVar12 * 8) + 0x44) * iVar10;
      iVar10 = 4;
      if (local_50._4_2_ == 0) {
        iVar10 = 1;
      }
      puVar13 = puVar13 + 2;
      puVar16 = puVar16 + (uint)*(ushort *)(p_Var15 + 8) *
                          *(int *)(*(longlong *)(this->field_0x50 + uVar12 * 8) + 0x44) * iVar10;
      local_50 = uVar5;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CConstant::SetScratch
// Address: 180131a40   Size: 157 bytes
// Mangled: ?SetScratch@CConstant@D3DXShader@@QEAAJPEAK@Z
// ==========================================================================
/* public: long __cdecl D3DXShader::CConstant::SetScratch(unsigned long * __ptr64) __ptr64 */

long __thiscall D3DXShader::CConstant::SetScratch(CConstant *this,ulong *param_1)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  
  this->field_0x30 = param_1;
  uVar3 = 0;
  if (*(short *)(this->field_0x20 + 10) != 0) {
    lVar4 = this->field_0x50;
    do {
      SetScratch(*(CConstant **)(lVar4 + (ulonglong)uVar3 * 8),param_1);
      lVar4 = this->field_0x50;
      lVar1 = *(longlong *)(lVar4 + (ulonglong)uVar3 * 8);
      iVar2 = 1;
      if (*(short *)(lVar1 + 0xc) != 0) {
        iVar2 = 4;
      }
      uVar3 = uVar3 + 1;
      param_1 = param_1 + iVar2 * (uint)*(ushort *)(*(longlong *)(lVar1 + 0x20) + 8) *
                          *(int *)(lVar1 + 0x44);
    } while (uVar3 < *(ushort *)(this->field_0x20 + 10));
  }
  return 0;
}

