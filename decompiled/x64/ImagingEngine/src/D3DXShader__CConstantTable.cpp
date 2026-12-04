// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CConstantTable
#include "../types.h"

// ==========================================================================
// D3DXShader::CConstantTable::AddRef
// Address: 1800cd960   Size: 9 bytes
// Mangled: ?AddRef@CConstantTable@D3DXShader@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl D3DXShader::CConstantTable::AddRef(void) __ptr64 */

ulong __thiscall D3DXShader::CConstantTable::AddRef(CConstantTable *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0x8 + 1;
  *(ulong *)&this->field_0x8 = uVar1;
  return uVar1;
}

// ==========================================================================
// D3DXShader::CConstantTable::`scalar_deleting_destructor'
// Address: 1800f9a08   Size: 38 bytes
// Mangled: ??_GCConstantTable@D3DXShader@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXShader::CConstantTable::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
D3DXShader::CConstantTable::_scalar_deleting_destructor_(CConstantTable *this,uint param_1)

{
  ~CConstantTable(this);
  BasePrivate::Delete(this);
  return this;
}

// ==========================================================================
// D3DXShader::CConstantTable::CConstantTable
// Address: 18012d724   Size: 41 bytes
// Mangled: ??0CConstantTable@D3DXShader@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXShader::CConstantTable::CConstantTable(void) __ptr64 */

CConstantTable * __thiscall D3DXShader::CConstantTable::CConstantTable(CConstantTable *this)

{
  *(undefined4 *)&this->field_0x8 = 1;
  this->vftable = (CConstantTable_vtbl *)&_vftable_;
  this->field_0x10 = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  this->field_0x28 = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  this->field_0x38 = 0;
  return this;
}

// ==========================================================================
// D3DXShader::CConstantTable::~CConstantTable
// Address: 18012d82c   Size: 115 bytes
// Mangled: ??1CConstantTable@D3DXShader@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXShader::CConstantTable::~CConstantTable(void) __ptr64 */

void __thiscall D3DXShader::CConstantTable::~CConstantTable(CConstantTable *this)

{
  CConstant *this_00;
  uint in_EDX;
  uint uVar1;
  ulonglong uVar2;
  
  this->vftable = (CConstantTable_vtbl *)&_vftable_;
  if (this->field_0x28 != 0) {
    uVar2 = 0;
    if (*(int *)&this->field_0x30 != 0) {
      do {
        this_00 = *(CConstant **)(this->field_0x28 + uVar2 * 8);
        if (this_00 != (CConstant *)0x0) {
          CConstant::_scalar_deleting_destructor_(this_00,in_EDX);
        }
        uVar1 = (int)uVar2 + 1;
        uVar2 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)&this->field_0x30);
    }
    BasePrivate::Delete((void *)this->field_0x28);
  }
  BasePrivate::Delete((void *)this->field_0x10);
                    /* WARNING: Could not recover jumptable at 0x00018012d898. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BasePrivate::Delete((void *)this->field_0x38);
  return;
}

// ==========================================================================
// D3DXShader::CConstantTable::FindConstantByName
// Address: 18012dc74   Size: 429 bytes
// Mangled: ?FindConstantByName@CConstantTable@D3DXShader@@QEAAJPEBDPEAPEAVCConstant@2@@Z
// ==========================================================================
/* public: long __cdecl D3DXShader::CConstantTable::FindConstantByName(char const * __ptr64,class
   D3DXShader::CConstant * __ptr64 * __ptr64) __ptr64 */

long __thiscall
D3DXShader::CConstantTable::FindConstantByName
          (CConstantTable *this,char *param_1,CConstant **param_2)

{
  char cVar1;
  char cVar2;
  longlong lVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  char *pcVar7;
  CConstant *pCVar8;
  char *pcVar9;
  PCNZCH lpString1;
  char *pcVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  undefined8 in_R9;
  uint uVar15;
  undefined8 unaff_R14;
  PCNZCH unaff_R15;
  longlong lVar16;
  
  if ((longlong)param_1 < 0) {
    *param_2 = (CConstant *)-(longlong)param_1;
LAB_18012dca3:
    lVar5 = 0;
  }
  else {
    cVar1 = *param_1;
    while (iVar6 = _o_isspace(cVar1), iVar6 != 0) {
      param_1 = param_1 + 1;
      cVar1 = *param_1;
    }
    iVar6 = _o_isalnum(*param_1);
    if (((iVar6 != 0) || (*param_1 == '_')) || (*param_1 == '$')) {
      lpString1 = &DAT_00000001;
      while( true ) {
        iVar6 = _o_isalnum(lpString1[(longlong)param_1]);
        if ((iVar6 == 0) && (lpString1[(longlong)param_1] != '_')) break;
        lpString1 = (PCNZCH)(ulonglong)((int)lpString1 + 1);
      }
      uVar12 = 0;
      lVar3 = this->field_0x10;
      uVar15 = 0;
      uVar14 = *(uint *)(this->field_0x20 + 0xc);
      lVar16 = (ulonglong)*(uint *)(this->field_0x20 + 0x10) + lVar3;
      if (uVar14 != 0) {
        do {
          uVar11 = uVar14 + uVar15 >> 1;
          uVar12 = (ulonglong)uVar11;
          iVar6 = CompareStringA(*(int *)(lVar16 + uVar12 * 0x14) + (int)lVar3,(DWORD)param_1,
                                 lpString1,(int)in_R9,unaff_R15,(int)unaff_R14);
          if (iVar6 == 0) break;
          uVar4 = uVar11 + 1;
          if (-1 < iVar6) {
            uVar4 = uVar15;
            uVar14 = uVar11;
          }
          uVar15 = uVar4;
        } while (uVar15 < uVar14);
      }
      if (uVar15 != uVar14) {
        pcVar10 = (char *)((ulonglong)*(uint *)(lVar16 + uVar12 * 0x14) + lVar3);
        uVar14 = (uint)uVar12;
        do {
          do {
            uVar13 = uVar12;
            if (uVar14 == 0) goto LAB_18012dd9a;
            uVar14 = (int)uVar13 - 1;
            uVar12 = (ulonglong)uVar14;
            pcVar7 = (char *)((ulonglong)*(uint *)(lVar16 + uVar12 * 0x14) + lVar3);
          } while (pcVar10 == pcVar7);
          pcVar9 = pcVar10;
          do {
            cVar1 = *pcVar9;
            cVar2 = pcVar9[(longlong)pcVar7 - (longlong)pcVar10];
            if (cVar1 != cVar2) break;
            pcVar9 = pcVar9 + 1;
          } while (cVar2 != '\0');
        } while (cVar1 == cVar2);
LAB_18012dd9a:
        do {
          do {
            pCVar8 = CConstant::GetConstantByName
                               (*(CConstant **)(this->field_0x28 + uVar13 * 8),
                                lpString1 + (longlong)param_1,0);
            if (pCVar8 == (CConstant *)0x0) goto LAB_18012de07;
            *param_2 = pCVar8;
            uVar14 = (int)uVar13 + 1;
            uVar13 = (ulonglong)uVar14;
            param_2 = (CConstant **)&pCVar8->field_0x38;
            if (*(uint *)(this->field_0x20 + 0xc) <= uVar14) goto LAB_18012dca3;
            pcVar7 = (char *)((ulonglong)*(uint *)(lVar16 + uVar13 * 0x14) + this->field_0x10);
          } while (pcVar10 == pcVar7);
          pcVar9 = pcVar10;
          do {
            cVar1 = *pcVar9;
            cVar2 = pcVar9[(longlong)pcVar7 - (longlong)pcVar10];
            if (cVar1 != cVar2) break;
            pcVar9 = pcVar9 + 1;
          } while (cVar2 != '\0');
        } while (cVar1 == cVar2);
        goto LAB_18012dca3;
      }
    }
LAB_18012de07:
    lVar5 = -0x7789f794;
  }
  return lVar5;
}

// ==========================================================================
// D3DXShader::CConstantTable::GetBufferSize
// Address: 18012de30   Size: 4 bytes
// Mangled: ?GetBufferSize@CConstantTable@D3DXShader@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl D3DXShader::CConstantTable::GetBufferSize(void) __ptr64 */

ulong __thiscall D3DXShader::CConstantTable::GetBufferSize(CConstantTable *this)

{
  return *(ulong *)&this->field_0x18;
}

// ==========================================================================
// D3DXShader::CConstantTable::GetConstant
// Address: 18012de40   Size: 95 bytes
// Mangled: ?GetConstant@CConstantTable@D3DXShader@@UEAAPEBDPEBDI@Z
// ==========================================================================
/* public: virtual char const * __ptr64 __cdecl D3DXShader::CConstantTable::GetConstant(char const *
   __ptr64,unsigned int) __ptr64 */

char * __thiscall
D3DXShader::CConstantTable::GetConstant(CConstantTable *this,char *param_1,uint param_2)

{
  long lVar1;
  CConstant *pCVar2;
  CConstant *local_res10 [3];
  
  local_res10[0] = (CConstant *)0x0;
  if (param_1 == (char *)0x0) {
    if (*(uint *)&this->field_0x30 <= param_2) {
      return (char *)0x0;
    }
    pCVar2 = *(CConstant **)(this->field_0x28 + (ulonglong)param_2 * 8);
  }
  else {
    if ((longlong)param_1 < 0) {
      pCVar2 = (CConstant *)-(longlong)param_1;
    }
    else {
      lVar1 = FindConstantByName(this,param_1,local_res10);
      if (lVar1 < 0) {
        return (char *)0x0;
      }
      pCVar2 = local_res10[0];
    }
    pCVar2 = CConstant::GetConstantMember(pCVar2,param_2);
    if (pCVar2 == (CConstant *)0x0) {
      return (char *)0x0;
    }
  }
  return (char *)-(longlong)pCVar2;
}

// ==========================================================================
// D3DXShader::CConstantTable::GetConstantByName
// Address: 18012e030   Size: 127 bytes
// Mangled: ?GetConstantByName@CConstantTable@D3DXShader@@UEAAPEBDPEBD0@Z
// ==========================================================================
/* public: virtual char const * __ptr64 __cdecl D3DXShader::CConstantTable::GetConstantByName(char
   const * __ptr64,char const * __ptr64) __ptr64 */

char * __thiscall
D3DXShader::CConstantTable::GetConstantByName(CConstantTable *this,char *param_1,char *param_2)

{
  long lVar1;
  CConstant *this_00;
  CConstant *local_res10 [3];
  
  local_res10[0] = (CConstant *)0x0;
  if (param_1 == (char *)0x0) {
    if ((longlong)param_2 < 0) {
      local_res10[0] = (CConstant *)-(longlong)param_2;
    }
    else {
      lVar1 = FindConstantByName(this,param_2,local_res10);
      if (lVar1 < 0) {
        return (char *)0x0;
      }
    }
  }
  else {
    if ((longlong)param_1 < 0) {
      this_00 = (CConstant *)-(longlong)param_1;
    }
    else {
      lVar1 = FindConstantByName(this,param_1,local_res10);
      if (lVar1 < 0) {
        return (char *)0x0;
      }
      this_00 = local_res10[0];
    }
    local_res10[0] = CConstant::GetConstantByName(this_00,param_2,1);
    if (local_res10[0] == (CConstant *)0x0) {
      return (char *)0x0;
    }
  }
  return (char *)-(longlong)local_res10[0];
}

// ==========================================================================
// D3DXShader::CConstantTable::GetConstantDesc
// Address: 18012e0c0   Size: 195 bytes
// Mangled: ?GetConstantDesc@CConstantTable@D3DXShader@@UEAAJPEBDPEAU_D3DXCONSTANT_DESC@@PEAI@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader::CConstantTable::GetConstantDesc(char const *
   __ptr64,struct _D3DXCONSTANT_DESC * __ptr64,unsigned int * __ptr64) __ptr64 */

long __thiscall
D3DXShader::CConstantTable::GetConstantDesc
          (CConstantTable *this,char *param_1,_D3DXCONSTANT_DESC *param_2,uint *param_3)

{
  CConstant *pCVar1;
  long lVar2;
  uint uVar3;
  CConstant *this_00;
  uint uVar4;
  uint uVar5;
  CConstant *local_res18;
  
  local_res18 = (CConstant *)0x0;
  if ((param_2 == (_D3DXCONSTANT_DESC *)0x0) && (param_3 == (uint *)0x0)) {
    lVar2 = -0x7789f794;
  }
  else {
    if ((longlong)param_1 < 0) {
      this_00 = (CConstant *)-(longlong)param_1;
    }
    else {
      lVar2 = FindConstantByName(this,param_1,&local_res18);
      if (lVar2 < 0) {
        return lVar2;
      }
      this_00 = local_res18;
    }
    uVar3 = 0;
    for (pCVar1 = this_00; pCVar1 != (CConstant *)0x0; pCVar1 = (CConstant *)pCVar1->field_0x38) {
      uVar3 = uVar3 + 1;
    }
    uVar5 = 1;
    if (param_3 != (uint *)0x0) {
      uVar4 = 1;
      if (*param_3 != 0) {
        uVar4 = *param_3;
      }
      *param_3 = uVar3;
      uVar5 = uVar3;
      if (uVar4 <= uVar3) {
        uVar5 = uVar4;
      }
    }
    if (param_2 != (_D3DXCONSTANT_DESC *)0x0) {
      for (; (this_00 != (CConstant *)0x0 && (uVar5 != 0)); uVar5 = uVar5 - 1) {
        lVar2 = CConstant::GetDesc(this_00,param_2);
        if (lVar2 < 0) {
          return lVar2;
        }
        this_00 = (CConstant *)this_00->field_0x38;
        param_2 = param_2 + 0x38;
      }
    }
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader::CConstantTable::GetConstantElement
// Address: 18012e390   Size: 82 bytes
// Mangled: ?GetConstantElement@CConstantTable@D3DXShader@@UEAAPEBDPEBDI@Z
// ==========================================================================
/* public: virtual char const * __ptr64 __cdecl D3DXShader::CConstantTable::GetConstantElement(char
   const * __ptr64,unsigned int) __ptr64 */

char * __thiscall
D3DXShader::CConstantTable::GetConstantElement(CConstantTable *this,char *param_1,uint param_2)

{
  long lVar1;
  CConstant *pCVar2;
  CConstant *local_res10 [3];
  
  local_res10[0] = (CConstant *)0x0;
  if ((longlong)param_1 < 0) {
    pCVar2 = (CConstant *)-(longlong)param_1;
  }
  else {
    lVar1 = FindConstantByName(this,param_1,local_res10);
    if (lVar1 < 0) {
      return (char *)0x0;
    }
    pCVar2 = local_res10[0];
  }
  pCVar2 = CConstant::GetConstantElement(pCVar2,param_2);
  return (char *)(-(ulonglong)(pCVar2 != (CConstant *)0x0) & -(longlong)pCVar2);
}

// ==========================================================================
// D3DXShader::CConstantTable::GetDesc
// Address: 18012e4d0   Size: 83 bytes
// Mangled: ?GetDesc@CConstantTable@D3DXShader@@UEAAJPEAU_D3DXCONSTANTTABLE_DESC@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader::CConstantTable::GetDesc(struct _D3DXCONSTANTTABLE_DESC *
   __ptr64) __ptr64 */

long __thiscall
D3DXShader::CConstantTable::GetDesc(CConstantTable *this,_D3DXCONSTANTTABLE_DESC *param_1)

{
  uint *puVar1;
  longlong lVar2;
  
  lVar2 = 0;
  if (param_1 == (_D3DXCONSTANTTABLE_DESC *)0x0) {
    return -0x7789f794;
  }
  if (((*(uint *)&this->field_0x18 < 0x1c) || (puVar1 = (uint *)this->field_0x10, *puVar1 < 0x1c))
     || (*(uint *)&this->field_0x18 <= puVar1[1])) {
    return -0x7789f4a7;
  }
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  if (puVar1[1] != 0) {
    lVar2 = (ulonglong)puVar1[1] + this->field_0x10;
  }
  *(longlong *)param_1 = lVar2;
  *(uint *)(param_1 + 8) = puVar1[2];
  *(uint *)(param_1 + 0xc) = puVar1[3];
  return 0;
}

// ==========================================================================
// D3DXShader::CConstantTable::GetSamplerIndex
// Address: 18012e530   Size: 64 bytes
// Mangled: ?GetSamplerIndex@CConstantTable@D3DXShader@@UEAAIPEBD@Z
// ==========================================================================
/* public: virtual unsigned int __cdecl D3DXShader::CConstantTable::GetSamplerIndex(char const *
   __ptr64) __ptr64 */

uint __thiscall D3DXShader::CConstantTable::GetSamplerIndex(CConstantTable *this,char *param_1)

{
  long lVar1;
  CConstant *local_res10 [3];
  
  local_res10[0] = (CConstant *)0x0;
  if ((longlong)param_1 < 0) {
    local_res10[0] = (CConstant *)-(longlong)param_1;
  }
  else {
    lVar1 = FindConstantByName(this,param_1,local_res10);
    if (lVar1 < 0) {
      return 0xffffffff;
    }
  }
  if (*(short *)((longlong)&local_res10[0]->field_0x8 + 4) == 3) {
    return (uint)*(ushort *)((longlong)&local_res10[0]->field_0x8 + 6);
  }
  return 0xffffffff;
}

// ==========================================================================
// D3DXShader::CConstantTable::Initialize
// Address: 18012e7a8   Size: 548 bytes
// Mangled: ?Initialize@CConstantTable@D3DXShader@@QEAAJPEBKPEAPEAUID3DXBuffer@@@Z
// ==========================================================================
/* public: long __cdecl D3DXShader::CConstantTable::Initialize(unsigned long const * __ptr64,struct
   ID3DXBuffer * __ptr64 * __ptr64) __ptr64 */

long __thiscall
D3DXShader::CConstantTable::Initialize(CConstantTable *this,ulong *param_1,ID3DXBuffer **param_2)

{
  undefined8 *puVar1;
  _D3DXSHADER_CONSTANTINFO *p_Var2;
  uint *puVar3;
  longlong lVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  void *pvVar8;
  __uint64 _Var9;
  CConstant *pCVar10;
  CD3DXNEW *pCVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  longlong lVar16;
  int iVar17;
  ulonglong uVar18;
  void *local_res18 [2];
  
  if (param_1 == (ulong *)0x0) {
    return -0x7789f794;
  }
  puVar1 = &this->field_0x18;
  local_res18[0] = (void *)0x0;
  pCVar11 = (CD3DXNEW *)0x42415443;
  uVar7 = D3DXFindShaderComment(param_1,0x42415443,(longlong *)local_res18,(int *)puVar1);
  iVar5 = (int)uVar7;
  if (iVar5 < 0) {
    return iVar5;
  }
  if (iVar5 == 1) {
LAB_18012e9b0:
    lVar6 = -0x7789f4a7;
  }
  else {
    pvVar8 = operator_new((ulonglong)*(uint *)puVar1,pCVar11);
    this->field_0x10 = pvVar8;
    if (pvVar8 != (void *)0x0) {
      memcpy(pvVar8,local_res18[0],(ulonglong)*(uint *)puVar1);
      puVar3 = (uint *)this->field_0x10;
      this->field_0x20 = puVar3;
      if (*puVar3 < 0x1c) goto LAB_18012e9b0;
      pCVar11 = SUB168(ZEXT816(8) * ZEXT416(puVar3[3]),8);
      _Var9 = SUB168(ZEXT816(8) * ZEXT416(puVar3[3]),0);
      if (pCVar11 != (CD3DXNEW *)0x0) {
        _Var9 = 0xffffffffffffffff;
      }
      pvVar8 = operator_new(_Var9,pCVar11);
      this->field_0x28 = pvVar8;
      if (pvVar8 != (void *)0x0) {
        memset(pvVar8,0,(ulonglong)*(uint *)(this->field_0x20 + 0xc) << 3);
        lVar16 = this->field_0x20;
        *(undefined4 *)&this->field_0x30 = *(undefined4 *)(lVar16 + 0xc);
        uVar14 = *(uint *)(lVar16 + 0x10);
        if ((ulonglong)*(uint *)puVar1 <
            (ulonglong)uVar14 + (ulonglong)*(uint *)(lVar16 + 0xc) * 0x14) goto LAB_18012e9b0;
        lVar16 = this->field_0x10;
        uVar12 = 0;
        for (uVar13 = 0; uVar13 < *(uint *)&this->field_0x30; uVar13 = uVar13 + 1) {
          uVar18 = (ulonglong)uVar13;
          p_Var2 = (_D3DXSHADER_CONSTANTINFO *)(lVar16 + (ulonglong)uVar14 + uVar18 * 0x14);
          uVar15 = (ulonglong)*(uint *)(p_Var2 + 0xc);
          if ((ulonglong)*(uint *)puVar1 < uVar15 + 0x10) goto LAB_18012e9b0;
          pCVar10 = CConstant::Create(this,p_Var2,
                                      (_D3DXSHADER_TYPEINFO *)(uVar15 + this->field_0x10),
                                      (ulong *)0x0);
          *(CConstant **)(this->field_0x28 + uVar18 * 8) = pCVar10;
          if (pCVar10 == (CConstant *)0x0) goto LAB_18012e9a9;
          lVar4 = *(longlong *)(this->field_0x28 + uVar18 * 8);
          iVar5 = 1;
          if (*(short *)(lVar4 + 0xc) != 0) {
            iVar5 = 4;
          }
          uVar12 = uVar12 + iVar5 * (uint)*(ushort *)(*(longlong *)(lVar4 + 0x20) + 8) *
                            *(int *)(lVar4 + 0x44);
        }
        pCVar11 = SUB168(ZEXT816(4) * ZEXT416(uVar12),8);
        _Var9 = SUB168(ZEXT816(4) * ZEXT416(uVar12),0);
        if (pCVar11 != (CD3DXNEW *)0x0) {
          _Var9 = 0xffffffffffffffff;
        }
        pvVar8 = operator_new(_Var9,pCVar11);
        this->field_0x38 = pvVar8;
        if (pvVar8 != (void *)0x0) {
          uVar14 = 0;
          uVar15 = 0;
          if (*(int *)&this->field_0x30 != 0) {
            lVar16 = this->field_0x28;
            do {
              iVar17 = (int)uVar15;
              CConstant::SetScratch
                        (*(CConstant **)(lVar16 + uVar15 * 8),
                         (ulong *)(this->field_0x38 + (ulonglong)uVar14 * 4));
              lVar16 = this->field_0x28;
              lVar4 = *(longlong *)(lVar16 + uVar15 * 8);
              iVar5 = 1;
              if (*(short *)(lVar4 + 0xc) != 0) {
                iVar5 = 4;
              }
              uVar15 = (ulonglong)(iVar17 + 1U);
              uVar14 = uVar14 + iVar5 * (uint)*(ushort *)(*(longlong *)(lVar4 + 0x20) + 8) *
                                *(int *)(lVar4 + 0x44);
            } while (iVar17 + 1U < *(uint *)&this->field_0x30);
          }
          return 0;
        }
      }
    }
LAB_18012e9a9:
    lVar6 = -0x7ff8fff2;
  }
  return lVar6;
}

// ==========================================================================
// D3DXShader::CConstantTable::QueryInterface
// Address: 18012e9e0   Size: 93 bytes
// Mangled: ?QueryInterface@CConstantTable@D3DXShader@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXShader::CConstantTable::QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
D3DXShader::CConstantTable::QueryInterface(CConstantTable *this,_GUID *param_1,void **param_2)

{
  longlong lVar1;
  
  *param_2 = (void *)0x0;
  lVar1._0_4_ = param_1->Data1;
  lVar1._4_2_ = param_1->Data2;
  lVar1._6_2_ = param_1->Data3;
  if (lVar1 == 0) {
    lVar1 = *(longlong *)param_1->Data4 + -0x46000000000000c0;
  }
  if (lVar1 != 0) {
    lVar1 = *(longlong *)param_1 + -0x4356093eab3c758f;
    if (lVar1 == 0) {
      lVar1 = *(longlong *)param_1->Data4 + -0x13a1b8fb14d62b7;
    }
    if (lVar1 != 0) {
      return -0x7fffbffe;
    }
  }
  *param_2 = this;
  (*this->vftable->AddRef)();
  return 0;
}

// ==========================================================================
// D3DXShader::CConstantTable::Release
// Address: 18012ea50   Size: 33 bytes
// Mangled: ?Release@CConstantTable@D3DXShader@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl D3DXShader::CConstantTable::Release(void) __ptr64 */

ulong __thiscall D3DXShader::CConstantTable::Release(CConstantTable *this)

{
  ulong uVar1;
  int iVar2;
  
  iVar2 = *(int *)&this->field_0x8;
  uVar1 = iVar2 - 1;
  *(ulong *)&this->field_0x8 = uVar1;
  if (iVar2 == 1) {
    _scalar_deleting_destructor_(this,1);
  }
  return uVar1;
}

// ==========================================================================
// D3DXShader::CConstantTable::SetBool
// Address: 1801313c0   Size: 113 bytes
// Mangled: ?SetBool@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@PEBDH@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader::CConstantTable::SetBool(struct IDirect3DDevice9 *
   __ptr64,char const * __ptr64,int) __ptr64 */

long __thiscall
D3DXShader::CConstantTable::SetBool
          (CConstantTable *this,IDirect3DDevice9 *param_1,char *param_2,int param_3)

{
  undefined8 *puVar1;
  long lVar2;
  CConstant *pCVar3;
  CConstant *local_res18;
  int local_res20 [2];
  
  local_res18 = (CConstant *)0x0;
  local_res20[0] = param_3;
  if ((longlong)param_2 < 0) {
    pCVar3 = (CConstant *)-(longlong)param_2;
  }
  else {
    lVar2 = FindConstantByName(this,param_2,&local_res18);
    if (lVar2 < 0) {
      return lVar2;
    }
    pCVar3 = local_res18;
  }
  do {
    lVar2 = SetTyped<0,1,1,1,0>::Set(pCVar3,param_1,local_res20,1,0);
    if (lVar2 < 0) {
      return lVar2;
    }
    puVar1 = &pCVar3->field_0x38;
    pCVar3 = (CConstant *)*puVar1;
  } while ((CConstant *)*puVar1 != (CConstant *)0x0);
  return 0;
}

// ==========================================================================
// D3DXShader::CConstantTable::SetBoolArray
// Address: 180131440   Size: 118 bytes
// Mangled: ?SetBoolArray@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@PEBDPEBHI@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader::CConstantTable::SetBoolArray(struct IDirect3DDevice9 *
   __ptr64,char const * __ptr64,int const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader::CConstantTable::SetBoolArray
          (CConstantTable *this,IDirect3DDevice9 *param_1,char *param_2,int *param_3,uint param_4)

{
  undefined8 *puVar1;
  long lVar2;
  CConstant *pCVar3;
  CConstant *local_res18 [2];
  
  local_res18[0] = (CConstant *)0x0;
  if ((longlong)param_2 < 0) {
    pCVar3 = (CConstant *)-(longlong)param_2;
  }
  else {
    lVar2 = FindConstantByName(this,param_2,local_res18);
    if (lVar2 < 0) {
      return lVar2;
    }
    pCVar3 = local_res18[0];
  }
  do {
    lVar2 = SetTyped<0,1,1,1,0>::Set(pCVar3,param_1,param_3,param_4,0);
    if (lVar2 < 0) {
      return lVar2;
    }
    puVar1 = &pCVar3->field_0x38;
    pCVar3 = (CConstant *)*puVar1;
  } while ((CConstant *)*puVar1 != (CConstant *)0x0);
  return 0;
}

// ==========================================================================
// D3DXShader::CConstantTable::SetDefaults
// Address: 1801314c0   Size: 109 bytes
// Mangled: ?SetDefaults@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXShader::CConstantTable::SetDefaults(struct IDirect3DDevice9 *
   __ptr64) __ptr64 */

long __thiscall
D3DXShader::CConstantTable::SetDefaults(CConstantTable *this,IDirect3DDevice9 *param_1)

{
  longlong *plVar1;
  int iVar2;
  ulonglong uVar3;
  
  uVar3 = 0;
  while( true ) {
    if (*(uint *)&this->field_0x30 <= (uint)uVar3) {
      return 0;
    }
    plVar1 = *(longlong **)(this->field_0x28 + uVar3 * 8);
    if (((int)plVar1[3] != 0) &&
       (iVar2 = (*(code *)plVar1[5])
                          (param_1,*(undefined2 *)((longlong)plVar1 + 0xe),
                           (ulonglong)*(uint *)(plVar1 + 3) + *(longlong *)(*plVar1 + 0x10),
                           plVar1[6],(short)plVar1[2]), iVar2 < 0)) break;
    uVar3 = (ulonglong)((uint)uVar3 + 1);
  }
  return iVar2;
}

// ==========================================================================
// D3DXShader::CConstantTable::SetFloat
// Address: 180131540   Size: 114 bytes
// Mangled: ?SetFloat@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@PEBDM@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader::CConstantTable::SetFloat(struct IDirect3DDevice9 *
   __ptr64,char const * __ptr64,float) __ptr64 */

long __thiscall
D3DXShader::CConstantTable::SetFloat
          (CConstantTable *this,IDirect3DDevice9 *param_1,char *param_2,float param_3)

{
  undefined8 *puVar1;
  long lVar2;
  CConstant *pCVar3;
  CConstant *local_res18;
  float local_res20 [2];
  
  local_res18 = (CConstant *)0x0;
  local_res20[0] = param_3;
  if ((longlong)param_2 < 0) {
    pCVar3 = (CConstant *)-(longlong)param_2;
  }
  else {
    lVar2 = FindConstantByName(this,param_2,&local_res18);
    if (lVar2 < 0) {
      return lVar2;
    }
    pCVar3 = local_res18;
  }
  do {
    lVar2 = SetTyped<0,3,1,1,0>::Set(pCVar3,param_1,local_res20,1,0);
    if (lVar2 < 0) {
      return lVar2;
    }
    puVar1 = &pCVar3->field_0x38;
    pCVar3 = (CConstant *)*puVar1;
  } while ((CConstant *)*puVar1 != (CConstant *)0x0);
  return 0;
}

// ==========================================================================
// D3DXShader::CConstantTable::SetFloatArray
// Address: 1801315c0   Size: 118 bytes
// Mangled: ?SetFloatArray@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@PEBDPEBMI@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader::CConstantTable::SetFloatArray(struct IDirect3DDevice9 *
   __ptr64,char const * __ptr64,float const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader::CConstantTable::SetFloatArray
          (CConstantTable *this,IDirect3DDevice9 *param_1,char *param_2,float *param_3,uint param_4)

{
  undefined8 *puVar1;
  long lVar2;
  CConstant *pCVar3;
  CConstant *local_res18 [2];
  
  local_res18[0] = (CConstant *)0x0;
  if ((longlong)param_2 < 0) {
    pCVar3 = (CConstant *)-(longlong)param_2;
  }
  else {
    lVar2 = FindConstantByName(this,param_2,local_res18);
    if (lVar2 < 0) {
      return lVar2;
    }
    pCVar3 = local_res18[0];
  }
  do {
    lVar2 = SetTyped<0,3,1,1,0>::Set(pCVar3,param_1,param_3,param_4,0);
    if (lVar2 < 0) {
      return lVar2;
    }
    puVar1 = &pCVar3->field_0x38;
    pCVar3 = (CConstant *)*puVar1;
  } while ((CConstant *)*puVar1 != (CConstant *)0x0);
  return 0;
}

// ==========================================================================
// D3DXShader::CConstantTable::SetInt
// Address: 180131640   Size: 113 bytes
// Mangled: ?SetInt@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@PEBDH@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader::CConstantTable::SetInt(struct IDirect3DDevice9 *
   __ptr64,char const * __ptr64,int) __ptr64 */

long __thiscall
D3DXShader::CConstantTable::SetInt
          (CConstantTable *this,IDirect3DDevice9 *param_1,char *param_2,int param_3)

{
  undefined8 *puVar1;
  long lVar2;
  CConstant *pCVar3;
  CConstant *local_res18;
  int local_res20 [2];
  
  local_res18 = (CConstant *)0x0;
  local_res20[0] = param_3;
  if ((longlong)param_2 < 0) {
    pCVar3 = (CConstant *)-(longlong)param_2;
  }
  else {
    lVar2 = FindConstantByName(this,param_2,&local_res18);
    if (lVar2 < 0) {
      return lVar2;
    }
    pCVar3 = local_res18;
  }
  do {
    lVar2 = SetTyped<0,2,1,1,0>::Set(pCVar3,param_1,local_res20,1,0);
    if (lVar2 < 0) {
      return lVar2;
    }
    puVar1 = &pCVar3->field_0x38;
    pCVar3 = (CConstant *)*puVar1;
  } while ((CConstant *)*puVar1 != (CConstant *)0x0);
  return 0;
}

// ==========================================================================
// D3DXShader::CConstantTable::SetIntArray
// Address: 1801316c0   Size: 118 bytes
// Mangled: ?SetIntArray@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@PEBDPEBHI@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader::CConstantTable::SetIntArray(struct IDirect3DDevice9 *
   __ptr64,char const * __ptr64,int const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader::CConstantTable::SetIntArray
          (CConstantTable *this,IDirect3DDevice9 *param_1,char *param_2,int *param_3,uint param_4)

{
  undefined8 *puVar1;
  long lVar2;
  CConstant *pCVar3;
  CConstant *local_res18 [2];
  
  local_res18[0] = (CConstant *)0x0;
  if ((longlong)param_2 < 0) {
    pCVar3 = (CConstant *)-(longlong)param_2;
  }
  else {
    lVar2 = FindConstantByName(this,param_2,local_res18);
    if (lVar2 < 0) {
      return lVar2;
    }
    pCVar3 = local_res18[0];
  }
  do {
    lVar2 = SetTyped<0,2,1,1,0>::Set(pCVar3,param_1,param_3,param_4,0);
    if (lVar2 < 0) {
      return lVar2;
    }
    puVar1 = &pCVar3->field_0x38;
    pCVar3 = (CConstant *)*puVar1;
  } while ((CConstant *)*puVar1 != (CConstant *)0x0);
  return 0;
}

// ==========================================================================
// D3DXShader::CConstantTable::SetMatrix
// Address: 180131740   Size: 119 bytes
// Mangled: ?SetMatrix@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@PEBDPEBUD3DXMATRIX@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader::CConstantTable::SetMatrix(struct IDirect3DDevice9 *
   __ptr64,char const * __ptr64,struct D3DXMATRIX const * __ptr64) __ptr64 */

long __thiscall
D3DXShader::CConstantTable::SetMatrix
          (CConstantTable *this,IDirect3DDevice9 *param_1,char *param_2,D3DXMATRIX *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  CConstant *pCVar3;
  CConstant *local_res18 [2];
  
  local_res18[0] = (CConstant *)0x0;
  if ((longlong)param_2 < 0) {
    pCVar3 = (CConstant *)-(longlong)param_2;
  }
  else {
    lVar2 = FindConstantByName(this,param_2,local_res18);
    if (lVar2 < 0) {
      return lVar2;
    }
    pCVar3 = local_res18[0];
  }
  do {
    lVar2 = SetTyped<2,3,4,4,0>::Set(pCVar3,param_1,param_3,1,0);
    if (lVar2 < 0) {
      return lVar2;
    }
    puVar1 = &pCVar3->field_0x38;
    pCVar3 = (CConstant *)*puVar1;
  } while ((CConstant *)*puVar1 != (CConstant *)0x0);
  return 0;
}

// ==========================================================================
// D3DXShader::CConstantTable::SetMatrixArray
// Address: 1801317c0   Size: 118 bytes
// Mangled: ?SetMatrixArray@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@PEBDPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader::CConstantTable::SetMatrixArray(struct IDirect3DDevice9 *
   __ptr64,char const * __ptr64,struct D3DXMATRIX const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader::CConstantTable::SetMatrixArray
          (CConstantTable *this,IDirect3DDevice9 *param_1,char *param_2,D3DXMATRIX *param_3,
          uint param_4)

{
  undefined8 *puVar1;
  long lVar2;
  CConstant *pCVar3;
  CConstant *local_res18 [2];
  
  local_res18[0] = (CConstant *)0x0;
  if ((longlong)param_2 < 0) {
    pCVar3 = (CConstant *)-(longlong)param_2;
  }
  else {
    lVar2 = FindConstantByName(this,param_2,local_res18);
    if (lVar2 < 0) {
      return lVar2;
    }
    pCVar3 = local_res18[0];
  }
  do {
    lVar2 = SetTyped<2,3,4,4,0>::Set(pCVar3,param_1,param_3,param_4,0);
    if (lVar2 < 0) {
      return lVar2;
    }
    puVar1 = &pCVar3->field_0x38;
    pCVar3 = (CConstant *)*puVar1;
  } while ((CConstant *)*puVar1 != (CConstant *)0x0);
  return 0;
}

// ==========================================================================
// D3DXShader::CConstantTable::SetMatrixPointerArray
// Address: 180131840   Size: 118 bytes
// Mangled: ?SetMatrixPointerArray@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@PEBDPEAPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader::CConstantTable::SetMatrixPointerArray(struct
   IDirect3DDevice9 * __ptr64,char const * __ptr64,struct D3DXMATRIX const * __ptr64 *
   __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader::CConstantTable::SetMatrixPointerArray
          (CConstantTable *this,IDirect3DDevice9 *param_1,char *param_2,D3DXMATRIX **param_3,
          uint param_4)

{
  undefined8 *puVar1;
  long lVar2;
  CConstant *pCVar3;
  CConstant *local_res18 [2];
  
  local_res18[0] = (CConstant *)0x0;
  if ((longlong)param_2 < 0) {
    pCVar3 = (CConstant *)-(longlong)param_2;
  }
  else {
    lVar2 = FindConstantByName(this,param_2,local_res18);
    if (lVar2 < 0) {
      return lVar2;
    }
    pCVar3 = local_res18[0];
  }
  do {
    lVar2 = SetTyped<2,3,4,4,1>::Set(pCVar3,param_1,param_3,param_4,0);
    if (lVar2 < 0) {
      return lVar2;
    }
    puVar1 = &pCVar3->field_0x38;
    pCVar3 = (CConstant *)*puVar1;
  } while ((CConstant *)*puVar1 != (CConstant *)0x0);
  return 0;
}

// ==========================================================================
// D3DXShader::CConstantTable::SetMatrixTranspose
// Address: 1801318c0   Size: 119 bytes
// Mangled: ?SetMatrixTranspose@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@PEBDPEBUD3DXMATRIX@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader::CConstantTable::SetMatrixTranspose(struct
   IDirect3DDevice9 * __ptr64,char const * __ptr64,struct D3DXMATRIX const * __ptr64) __ptr64 */

long __thiscall
D3DXShader::CConstantTable::SetMatrixTranspose
          (CConstantTable *this,IDirect3DDevice9 *param_1,char *param_2,D3DXMATRIX *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  CConstant *pCVar3;
  CConstant *local_res18 [2];
  
  local_res18[0] = (CConstant *)0x0;
  if ((longlong)param_2 < 0) {
    pCVar3 = (CConstant *)-(longlong)param_2;
  }
  else {
    lVar2 = FindConstantByName(this,param_2,local_res18);
    if (lVar2 < 0) {
      return lVar2;
    }
    pCVar3 = local_res18[0];
  }
  do {
    lVar2 = SetTyped<3,3,4,4,0>::Set(pCVar3,param_1,param_3,1,0);
    if (lVar2 < 0) {
      return lVar2;
    }
    puVar1 = &pCVar3->field_0x38;
    pCVar3 = (CConstant *)*puVar1;
  } while ((CConstant *)*puVar1 != (CConstant *)0x0);
  return 0;
}

// ==========================================================================
// D3DXShader::CConstantTable::SetMatrixTransposeArray
// Address: 180131940   Size: 118 bytes
// Mangled: ?SetMatrixTransposeArray@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@PEBDPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader::CConstantTable::SetMatrixTransposeArray(struct
   IDirect3DDevice9 * __ptr64,char const * __ptr64,struct D3DXMATRIX const * __ptr64,unsigned int)
   __ptr64 */

long __thiscall
D3DXShader::CConstantTable::SetMatrixTransposeArray
          (CConstantTable *this,IDirect3DDevice9 *param_1,char *param_2,D3DXMATRIX *param_3,
          uint param_4)

{
  undefined8 *puVar1;
  long lVar2;
  CConstant *pCVar3;
  CConstant *local_res18 [2];
  
  local_res18[0] = (CConstant *)0x0;
  if ((longlong)param_2 < 0) {
    pCVar3 = (CConstant *)-(longlong)param_2;
  }
  else {
    lVar2 = FindConstantByName(this,param_2,local_res18);
    if (lVar2 < 0) {
      return lVar2;
    }
    pCVar3 = local_res18[0];
  }
  do {
    lVar2 = SetTyped<3,3,4,4,0>::Set(pCVar3,param_1,param_3,param_4,0);
    if (lVar2 < 0) {
      return lVar2;
    }
    puVar1 = &pCVar3->field_0x38;
    pCVar3 = (CConstant *)*puVar1;
  } while ((CConstant *)*puVar1 != (CConstant *)0x0);
  return 0;
}

// ==========================================================================
// D3DXShader::CConstantTable::SetMatrixTransposePointerArray
// Address: 1801319c0   Size: 118 bytes
// Mangled: ?SetMatrixTransposePointerArray@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@PEBDPEAPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader::CConstantTable::SetMatrixTransposePointerArray(struct
   IDirect3DDevice9 * __ptr64,char const * __ptr64,struct D3DXMATRIX const * __ptr64 *
   __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader::CConstantTable::SetMatrixTransposePointerArray
          (CConstantTable *this,IDirect3DDevice9 *param_1,char *param_2,D3DXMATRIX **param_3,
          uint param_4)

{
  undefined8 *puVar1;
  long lVar2;
  CConstant *pCVar3;
  CConstant *local_res18 [2];
  
  local_res18[0] = (CConstant *)0x0;
  if ((longlong)param_2 < 0) {
    pCVar3 = (CConstant *)-(longlong)param_2;
  }
  else {
    lVar2 = FindConstantByName(this,param_2,local_res18);
    if (lVar2 < 0) {
      return lVar2;
    }
    pCVar3 = local_res18[0];
  }
  do {
    lVar2 = SetTyped<3,3,4,4,1>::Set(pCVar3,param_1,param_3,param_4,0);
    if (lVar2 < 0) {
      return lVar2;
    }
    puVar1 = &pCVar3->field_0x38;
    pCVar3 = (CConstant *)*puVar1;
  } while ((CConstant *)*puVar1 != (CConstant *)0x0);
  return 0;
}

// ==========================================================================
// D3DXShader::CConstantTable::SetValue
// Address: 180131af0   Size: 132 bytes
// Mangled: ?SetValue@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@PEBDPEBXI@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader::CConstantTable::SetValue(struct IDirect3DDevice9 *
   __ptr64,char const * __ptr64,void const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader::CConstantTable::SetValue
          (CConstantTable *this,IDirect3DDevice9 *param_1,char *param_2,void *param_3,uint param_4)

{
  long lVar1;
  CConstant *pCVar2;
  CConstant *local_res18;
  
  local_res18 = (CConstant *)0x0;
  if ((longlong)param_2 < 0) {
    pCVar2 = (CConstant *)-(longlong)param_2;
  }
  else {
    lVar1 = FindConstantByName(this,param_2,&local_res18);
    if (lVar1 < 0) {
      return lVar1;
    }
    pCVar2 = local_res18;
  }
  do {
    lVar1 = SetTyped<0,0,1,1,0>::Set(pCVar2,param_1,param_3,param_4 >> 2,0);
    if (lVar1 < 0) {
      return lVar1;
    }
    pCVar2 = (CConstant *)pCVar2->field_0x38;
  } while (pCVar2 != (CConstant *)0x0);
  return 0;
}

// ==========================================================================
// D3DXShader::CConstantTable::SetVector
// Address: 180131b80   Size: 119 bytes
// Mangled: ?SetVector@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@PEBDPEBUD3DXVECTOR4@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader::CConstantTable::SetVector(struct IDirect3DDevice9 *
   __ptr64,char const * __ptr64,struct D3DXVECTOR4 const * __ptr64) __ptr64 */

long __thiscall
D3DXShader::CConstantTable::SetVector
          (CConstantTable *this,IDirect3DDevice9 *param_1,char *param_2,D3DXVECTOR4 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  CConstant *pCVar3;
  CConstant *local_res18 [2];
  
  local_res18[0] = (CConstant *)0x0;
  if ((longlong)param_2 < 0) {
    pCVar3 = (CConstant *)-(longlong)param_2;
  }
  else {
    lVar2 = FindConstantByName(this,param_2,local_res18);
    if (lVar2 < 0) {
      return lVar2;
    }
    pCVar3 = local_res18[0];
  }
  do {
    lVar2 = SetTyped<1,3,1,4,0>::Set(pCVar3,param_1,param_3,1,0);
    if (lVar2 < 0) {
      return lVar2;
    }
    puVar1 = &pCVar3->field_0x38;
    pCVar3 = (CConstant *)*puVar1;
  } while ((CConstant *)*puVar1 != (CConstant *)0x0);
  return 0;
}

// ==========================================================================
// D3DXShader::CConstantTable::SetVectorArray
// Address: 180131c00   Size: 118 bytes
// Mangled: ?SetVectorArray@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@PEBDPEBUD3DXVECTOR4@@I@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader::CConstantTable::SetVectorArray(struct IDirect3DDevice9 *
   __ptr64,char const * __ptr64,struct D3DXVECTOR4 const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader::CConstantTable::SetVectorArray
          (CConstantTable *this,IDirect3DDevice9 *param_1,char *param_2,D3DXVECTOR4 *param_3,
          uint param_4)

{
  undefined8 *puVar1;
  long lVar2;
  CConstant *pCVar3;
  CConstant *local_res18 [2];
  
  local_res18[0] = (CConstant *)0x0;
  if ((longlong)param_2 < 0) {
    pCVar3 = (CConstant *)-(longlong)param_2;
  }
  else {
    lVar2 = FindConstantByName(this,param_2,local_res18);
    if (lVar2 < 0) {
      return lVar2;
    }
    pCVar3 = local_res18[0];
  }
  do {
    lVar2 = SetTyped<1,3,1,4,0>::Set(pCVar3,param_1,param_3,param_4,0);
    if (lVar2 < 0) {
      return lVar2;
    }
    puVar1 = &pCVar3->field_0x38;
    pCVar3 = (CConstant *)*puVar1;
  } while ((CConstant *)*puVar1 != (CConstant *)0x0);
  return 0;
}

