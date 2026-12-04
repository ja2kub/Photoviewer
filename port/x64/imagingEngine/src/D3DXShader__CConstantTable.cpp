// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CConstantTable
#include "../types.h"

// ==========================================================================
// D3DXShader__CConstantTable__AddRef
// Address: 1800cd960   Size: 9 bytes
// Mangled: ?AddRef@CConstantTable@D3DXShader@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl D3DXShader__CConstantTable__AddRef(void) __ptr64 */

ulong __thiscall D3DXShader__CConstantTable__AddRef(CConstantTable *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)&self->field_0x8 + 1;
  *(ulong *)&self->field_0x8 = uVar1;
  return uVar1;
}

// ==========================================================================
// D3DXShader__CConstantTable::GhidraQ_scalar_deleting_destructor
// Address: 1800f9a08   Size: 38 bytes
// Mangled: ??_GCConstantTable@D3DXShader@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXShader__CConstantTable::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
D3DXShader__CConstantTable___scalar_deleting_destructor_(CConstantTable *self,uint param_1)

{
  CConstantTable__dtor_CConstantTable(self);
  BasePrivate__Delete(self);
  return self;
}

// ==========================================================================
// D3DXShader__CConstantTable__CConstantTable
// Address: 18012d724   Size: 41 bytes
// Mangled: ??0CConstantTable@D3DXShader@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXShader__CConstantTable__CConstantTable(void) __ptr64 */

CConstantTable * __thiscall D3DXShader__CConstantTable__CConstantTable(CConstantTable *self)

{
  *(undefined4 *)&self->field_0x8 = 1;
  self->vftable = (CConstantTable_vtbl *)&D3DXShader_CConstantTable___vftable_;
  self->field_0x10 = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  self->field_0x28 = 0;
  *(undefined4 *)&self->field_0x30 = 0;
  self->field_0x38 = 0;
  return self;
}

// ==========================================================================
// D3DXShader__CConstantTable__FindConstantByName
// Address: 18012dc74   Size: 429 bytes
// Mangled: ?FindConstantByName@CConstantTable@D3DXShader@@QEAAJPEBDPEAPEAVCConstant@2@@Z
// ==========================================================================
/* public: long __cdecl D3DXShader__CConstantTable__FindConstantByName(char const * __ptr64,class
   D3DXShader__CConstant * __ptr64 * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CConstantTable__FindConstantByName
          (CConstantTable *self,char *param_1,CConstant **param_2)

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
      lVar3 = self->field_0x10;
      uVar15 = 0;
      uVar14 = *(uint *)(self->field_0x20 + 0xc);
      lVar16 = (ulonglong)*(uint *)(self->field_0x20 + 0x10) + lVar3;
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
            pCVar8 = CConstant__GetConstantByName
                               (*(CConstant **)(self->field_0x28 + uVar13 * 8),
                                lpString1 + (longlong)param_1,0);
            if (pCVar8 == (CConstant *)0x0) goto LAB_18012de07;
            *param_2 = pCVar8;
            uVar14 = (int)uVar13 + 1;
            uVar13 = (ulonglong)uVar14;
            param_2 = (CConstant **)&pCVar8->field_0x38;
            if (*(uint *)(self->field_0x20 + 0xc) <= uVar14) goto LAB_18012dca3;
            pcVar7 = (char *)((ulonglong)*(uint *)(lVar16 + uVar13 * 0x14) + self->field_0x10);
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
// D3DXShader__CConstantTable__GetBufferSize
// Address: 18012de30   Size: 4 bytes
// Mangled: ?GetBufferSize@CConstantTable@D3DXShader@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl D3DXShader__CConstantTable__GetBufferSize(void) __ptr64 */

ulong __thiscall D3DXShader__CConstantTable__GetBufferSize(CConstantTable *self)

{
  return *(ulong *)&self->field_0x18;
}

// ==========================================================================
// D3DXShader__CConstantTable__GetConstant
// Address: 18012de40   Size: 95 bytes
// Mangled: ?GetConstant@CConstantTable@D3DXShader@@UEAAPEBDPEBDI@Z
// ==========================================================================
/* public: virtual char const * __ptr64 __cdecl D3DXShader__CConstantTable__GetConstant(char const *
   __ptr64,unsigned int) __ptr64 */

char * __thiscall
D3DXShader__CConstantTable__GetConstant(CConstantTable *self,char *param_1,uint param_2)

{
  long lVar1;
  CConstant *pCVar2;
  CConstant *local_res10 [3];
  
  local_res10[0] = (CConstant *)0x0;
  if (param_1 == (char *)0x0) {
    if (*(uint *)&self->field_0x30 <= param_2) {
      return (char *)0x0;
    }
    pCVar2 = *(CConstant **)(self->field_0x28 + (ulonglong)param_2 * 8);
  }
  else {
    if ((longlong)param_1 < 0) {
      pCVar2 = (CConstant *)-(longlong)param_1;
    }
    else {
      lVar1 = FindConstantByName(self,param_1,local_res10);
      if (lVar1 < 0) {
        return (char *)0x0;
      }
      pCVar2 = local_res10[0];
    }
    pCVar2 = CConstant__GetConstantMember(pCVar2,param_2);
    if (pCVar2 == (CConstant *)0x0) {
      return (char *)0x0;
    }
  }
  return (char *)-(longlong)pCVar2;
}

// ==========================================================================
// D3DXShader__CConstantTable__GetConstantByName
// Address: 18012e030   Size: 127 bytes
// Mangled: ?GetConstantByName@CConstantTable@D3DXShader@@UEAAPEBDPEBD0@Z
// ==========================================================================
/* public: virtual char const * __ptr64 __cdecl D3DXShader__CConstantTable__GetConstantByName(char
   const * __ptr64,char const * __ptr64) __ptr64 */

char * __thiscall
D3DXShader__CConstantTable__GetConstantByName(CConstantTable *self,char *param_1,char *param_2)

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
      lVar1 = FindConstantByName(self,param_2,local_res10);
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
      lVar1 = FindConstantByName(self,param_1,local_res10);
      if (lVar1 < 0) {
        return (char *)0x0;
      }
      this_00 = local_res10[0];
    }
    local_res10[0] = CConstant__GetConstantByName(this_00,param_2,1);
    if (local_res10[0] == (CConstant *)0x0) {
      return (char *)0x0;
    }
  }
  return (char *)-(longlong)local_res10[0];
}

// ==========================================================================
// D3DXShader__CConstantTable__GetConstantDesc
// Address: 18012e0c0   Size: 195 bytes
// Mangled: ?GetConstantDesc@CConstantTable@D3DXShader@@UEAAJPEBDPEAU_D3DXCONSTANT_DESC@@PEAI@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader__CConstantTable__GetConstantDesc(char const *
   __ptr64,struct _D3DXCONSTANT_DESC * __ptr64,unsigned int * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CConstantTable__GetConstantDesc
          (CConstantTable *self,char *param_1,_D3DXCONSTANT_DESC *param_2,uint *param_3)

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
      lVar2 = FindConstantByName(self,param_1,&local_res18);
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
        lVar2 = CConstant__GetDesc(this_00,param_2);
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
// D3DXShader__CConstantTable__GetConstantElement
// Address: 18012e390   Size: 82 bytes
// Mangled: ?GetConstantElement@CConstantTable@D3DXShader@@UEAAPEBDPEBDI@Z
// ==========================================================================
/* public: virtual char const * __ptr64 __cdecl D3DXShader__CConstantTable__GetConstantElement(char
   const * __ptr64,unsigned int) __ptr64 */

char * __thiscall
D3DXShader__CConstantTable__GetConstantElement(CConstantTable *self,char *param_1,uint param_2)

{
  long lVar1;
  CConstant *pCVar2;
  CConstant *local_res10 [3];
  
  local_res10[0] = (CConstant *)0x0;
  if ((longlong)param_1 < 0) {
    pCVar2 = (CConstant *)-(longlong)param_1;
  }
  else {
    lVar1 = FindConstantByName(self,param_1,local_res10);
    if (lVar1 < 0) {
      return (char *)0x0;
    }
    pCVar2 = local_res10[0];
  }
  pCVar2 = CConstant__GetConstantElement(pCVar2,param_2);
  return (char *)(-(ulonglong)(pCVar2 != (CConstant *)0x0) & -(longlong)pCVar2);
}

// ==========================================================================
// D3DXShader__CConstantTable__GetDesc
// Address: 18012e4d0   Size: 83 bytes
// Mangled: ?GetDesc@CConstantTable@D3DXShader@@UEAAJPEAU_D3DXCONSTANTTABLE_DESC@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader__CConstantTable__GetDesc(struct _D3DXCONSTANTTABLE_DESC *
   __ptr64) __ptr64 */

long __thiscall
D3DXShader__CConstantTable__GetDesc(CConstantTable *self,_D3DXCONSTANTTABLE_DESC *param_1)

{
  uint *puVar1;
  longlong lVar2;
  
  lVar2 = 0;
  if (param_1 == (_D3DXCONSTANTTABLE_DESC *)0x0) {
    return -0x7789f794;
  }
  if (((*(uint *)&self->field_0x18 < 0x1c) || (puVar1 = (uint *)self->field_0x10, *puVar1 < 0x1c))
     || (*(uint *)&self->field_0x18 <= puVar1[1])) {
    return -0x7789f4a7;
  }
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  if (puVar1[1] != 0) {
    lVar2 = (ulonglong)puVar1[1] + self->field_0x10;
  }
  *(longlong *)param_1 = lVar2;
  *(uint *)(param_1 + 8) = puVar1[2];
  *(uint *)(param_1 + 0xc) = puVar1[3];
  return 0;
}

// ==========================================================================
// D3DXShader__CConstantTable__GetSamplerIndex
// Address: 18012e530   Size: 64 bytes
// Mangled: ?GetSamplerIndex@CConstantTable@D3DXShader@@UEAAIPEBD@Z
// ==========================================================================
/* public: virtual unsigned int __cdecl D3DXShader__CConstantTable__GetSamplerIndex(char const *
   __ptr64) __ptr64 */

uint __thiscall D3DXShader__CConstantTable__GetSamplerIndex(CConstantTable *self,char *param_1)

{
  long lVar1;
  CConstant *local_res10 [3];
  
  local_res10[0] = (CConstant *)0x0;
  if ((longlong)param_1 < 0) {
    local_res10[0] = (CConstant *)-(longlong)param_1;
  }
  else {
    lVar1 = FindConstantByName(self,param_1,local_res10);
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
// D3DXShader__CConstantTable__Initialize
// Address: 18012e7a8   Size: 548 bytes
// Mangled: ?Initialize@CConstantTable@D3DXShader@@QEAAJPEBKPEAPEAUID3DXBuffer@@@Z
// ==========================================================================
/* public: long __cdecl D3DXShader__CConstantTable__Initialize(unsigned long const * __ptr64,struct
   ID3DXBuffer * __ptr64 * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CConstantTable__Initialize(CConstantTable *self,ulong *param_1,ID3DXBuffer **param_2)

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
  puVar1 = &self->field_0x18;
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
    self->field_0x10 = pvVar8;
    if (pvVar8 != (void *)0x0) {
      memcpy(pvVar8,local_res18[0],(ulonglong)*(uint *)puVar1);
      puVar3 = (uint *)self->field_0x10;
      self->field_0x20 = puVar3;
      if (*puVar3 < 0x1c) goto LAB_18012e9b0;
      pCVar11 = SUB168(ZEXT816(8) * ZEXT416(puVar3[3]),8);
      _Var9 = SUB168(ZEXT816(8) * ZEXT416(puVar3[3]),0);
      if (pCVar11 != (CD3DXNEW *)0x0) {
        _Var9 = 0xffffffffffffffff;
      }
      pvVar8 = operator_new(_Var9,pCVar11);
      self->field_0x28 = pvVar8;
      if (pvVar8 != (void *)0x0) {
        memset(pvVar8,0,(ulonglong)*(uint *)(self->field_0x20 + 0xc) << 3);
        lVar16 = self->field_0x20;
        *(undefined4 *)&self->field_0x30 = *(undefined4 *)(lVar16 + 0xc);
        uVar14 = *(uint *)(lVar16 + 0x10);
        if ((ulonglong)*(uint *)puVar1 <
            (ulonglong)uVar14 + (ulonglong)*(uint *)(lVar16 + 0xc) * 0x14) goto LAB_18012e9b0;
        lVar16 = self->field_0x10;
        uVar12 = 0;
        for (uVar13 = 0; uVar13 < *(uint *)&self->field_0x30; uVar13 = uVar13 + 1) {
          uVar18 = (ulonglong)uVar13;
          p_Var2 = (_D3DXSHADER_CONSTANTINFO *)(lVar16 + (ulonglong)uVar14 + uVar18 * 0x14);
          uVar15 = (ulonglong)*(uint *)(p_Var2 + 0xc);
          if ((ulonglong)*(uint *)puVar1 < uVar15 + 0x10) goto LAB_18012e9b0;
          pCVar10 = CConstant__Create(self,p_Var2,
                                      (_D3DXSHADER_TYPEINFO *)(uVar15 + self->field_0x10),
                                      (ulong *)0x0);
          *(CConstant **)(self->field_0x28 + uVar18 * 8) = pCVar10;
          if (pCVar10 == (CConstant *)0x0) goto LAB_18012e9a9;
          lVar4 = *(longlong *)(self->field_0x28 + uVar18 * 8);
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
        self->field_0x38 = pvVar8;
        if (pvVar8 != (void *)0x0) {
          uVar14 = 0;
          uVar15 = 0;
          if (*(int *)&self->field_0x30 != 0) {
            lVar16 = self->field_0x28;
            do {
              iVar17 = (int)uVar15;
              CConstant__SetScratch
                        (*(CConstant **)(lVar16 + uVar15 * 8),
                         (ulong *)(self->field_0x38 + (ulonglong)uVar14 * 4));
              lVar16 = self->field_0x28;
              lVar4 = *(longlong *)(lVar16 + uVar15 * 8);
              iVar5 = 1;
              if (*(short *)(lVar4 + 0xc) != 0) {
                iVar5 = 4;
              }
              uVar15 = (ulonglong)(iVar17 + 1U);
              uVar14 = uVar14 + iVar5 * (uint)*(ushort *)(*(longlong *)(lVar4 + 0x20) + 8) *
                                *(int *)(lVar4 + 0x44);
            } while (iVar17 + 1U < *(uint *)&self->field_0x30);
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
// D3DXShader__CConstantTable__QueryInterface
// Address: 18012e9e0   Size: 93 bytes
// Mangled: ?QueryInterface@CConstantTable@D3DXShader@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXShader__CConstantTable__QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CConstantTable__QueryInterface(CConstantTable *self,_GUID *param_1,void **param_2)

{
  longlong lVar1;
  
  *param_2 = (void *)0x0;
  GhidraSub((void *)&(lVar1), 0, 4) = param_1->Data1;
  GhidraSub((void *)&(lVar1), 4, 2) = param_1->Data2;
  GhidraSub((void *)&(lVar1), 6, 2) = param_1->Data3;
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
  *param_2 = self;
  (*self->vftable->AddRef)();
  return 0;
}

// ==========================================================================
// D3DXShader__CConstantTable__Release
// Address: 18012ea50   Size: 33 bytes
// Mangled: ?Release@CConstantTable@D3DXShader@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl D3DXShader__CConstantTable__Release(void) __ptr64 */

ulong __thiscall D3DXShader__CConstantTable__Release(CConstantTable *self)

{
  ulong uVar1;
  int iVar2;
  
  iVar2 = *(int *)&self->field_0x8;
  uVar1 = iVar2 - 1;
  *(ulong *)&self->field_0x8 = uVar1;
  if (iVar2 == 1) {
    D3DXShader__CConstantTable___scalar_deleting_destructor_(self,1);
  }
  return uVar1;
}

// ==========================================================================
// D3DXShader__CConstantTable__SetBool
// Address: 1801313c0   Size: 113 bytes
// Mangled: ?SetBool@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@PEBDH@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader__CConstantTable__SetBool(struct IDirect3DDevice9 *
   __ptr64,char const * __ptr64,int) __ptr64 */

long __thiscall
D3DXShader__CConstantTable__SetBool
          (CConstantTable *self,IDirect3DDevice9 *param_1,char *param_2,int param_3)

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
    lVar2 = FindConstantByName(self,param_2,&local_res18);
    if (lVar2 < 0) {
      return lVar2;
    }
    pCVar3 = local_res18;
  }
  do {
    lVar2 = SetTyped__0_1_1_1_0__Set(pCVar3,param_1,local_res20,1,0);
    if (lVar2 < 0) {
      return lVar2;
    }
    puVar1 = &pCVar3->field_0x38;
    pCVar3 = (CConstant *)*puVar1;
  } while ((CConstant *)*puVar1 != (CConstant *)0x0);
  return 0;
}

// ==========================================================================
// D3DXShader__CConstantTable__SetBoolArray
// Address: 180131440   Size: 118 bytes
// Mangled: ?SetBoolArray@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@PEBDPEBHI@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader__CConstantTable__SetBoolArray(struct IDirect3DDevice9 *
   __ptr64,char const * __ptr64,int const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CConstantTable__SetBoolArray
          (CConstantTable *self,IDirect3DDevice9 *param_1,char *param_2,int *param_3,uint param_4)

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
    lVar2 = FindConstantByName(self,param_2,local_res18);
    if (lVar2 < 0) {
      return lVar2;
    }
    pCVar3 = local_res18[0];
  }
  do {
    lVar2 = SetTyped__0_1_1_1_0__Set(pCVar3,param_1,param_3,param_4,0);
    if (lVar2 < 0) {
      return lVar2;
    }
    puVar1 = &pCVar3->field_0x38;
    pCVar3 = (CConstant *)*puVar1;
  } while ((CConstant *)*puVar1 != (CConstant *)0x0);
  return 0;
}

// ==========================================================================
// D3DXShader__CConstantTable__SetDefaults
// Address: 1801314c0   Size: 109 bytes
// Mangled: ?SetDefaults@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXShader__CConstantTable__SetDefaults(struct IDirect3DDevice9 *
   __ptr64) __ptr64 */

long __thiscall
D3DXShader__CConstantTable__SetDefaults(CConstantTable *self,IDirect3DDevice9 *param_1)

{
  longlong *plVar1;
  int iVar2;
  ulonglong uVar3;
  
  uVar3 = 0;
  while( true ) {
    if (*(uint *)&self->field_0x30 <= (uint)uVar3) {
      return 0;
    }
    plVar1 = *(longlong **)(self->field_0x28 + uVar3 * 8);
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
// D3DXShader__CConstantTable__SetFloat
// Address: 180131540   Size: 114 bytes
// Mangled: ?SetFloat@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@PEBDM@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader__CConstantTable__SetFloat(struct IDirect3DDevice9 *
   __ptr64,char const * __ptr64,float) __ptr64 */

long __thiscall
D3DXShader__CConstantTable__SetFloat
          (CConstantTable *self,IDirect3DDevice9 *param_1,char *param_2,float param_3)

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
    lVar2 = FindConstantByName(self,param_2,&local_res18);
    if (lVar2 < 0) {
      return lVar2;
    }
    pCVar3 = local_res18;
  }
  do {
    lVar2 = SetTyped__0_3_1_1_0__Set(pCVar3,param_1,local_res20,1,0);
    if (lVar2 < 0) {
      return lVar2;
    }
    puVar1 = &pCVar3->field_0x38;
    pCVar3 = (CConstant *)*puVar1;
  } while ((CConstant *)*puVar1 != (CConstant *)0x0);
  return 0;
}

// ==========================================================================
// D3DXShader__CConstantTable__SetFloatArray
// Address: 1801315c0   Size: 118 bytes
// Mangled: ?SetFloatArray@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@PEBDPEBMI@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader__CConstantTable__SetFloatArray(struct IDirect3DDevice9 *
   __ptr64,char const * __ptr64,float const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CConstantTable__SetFloatArray
          (CConstantTable *self,IDirect3DDevice9 *param_1,char *param_2,float *param_3,uint param_4)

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
    lVar2 = FindConstantByName(self,param_2,local_res18);
    if (lVar2 < 0) {
      return lVar2;
    }
    pCVar3 = local_res18[0];
  }
  do {
    lVar2 = SetTyped__0_3_1_1_0__Set(pCVar3,param_1,param_3,param_4,0);
    if (lVar2 < 0) {
      return lVar2;
    }
    puVar1 = &pCVar3->field_0x38;
    pCVar3 = (CConstant *)*puVar1;
  } while ((CConstant *)*puVar1 != (CConstant *)0x0);
  return 0;
}

// ==========================================================================
// D3DXShader__CConstantTable__SetInt
// Address: 180131640   Size: 113 bytes
// Mangled: ?SetInt@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@PEBDH@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader__CConstantTable__SetInt(struct IDirect3DDevice9 *
   __ptr64,char const * __ptr64,int) __ptr64 */

long __thiscall
D3DXShader__CConstantTable__SetInt
          (CConstantTable *self,IDirect3DDevice9 *param_1,char *param_2,int param_3)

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
    lVar2 = FindConstantByName(self,param_2,&local_res18);
    if (lVar2 < 0) {
      return lVar2;
    }
    pCVar3 = local_res18;
  }
  do {
    lVar2 = SetTyped__0_2_1_1_0__Set(pCVar3,param_1,local_res20,1,0);
    if (lVar2 < 0) {
      return lVar2;
    }
    puVar1 = &pCVar3->field_0x38;
    pCVar3 = (CConstant *)*puVar1;
  } while ((CConstant *)*puVar1 != (CConstant *)0x0);
  return 0;
}

// ==========================================================================
// D3DXShader__CConstantTable__SetIntArray
// Address: 1801316c0   Size: 118 bytes
// Mangled: ?SetIntArray@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@PEBDPEBHI@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader__CConstantTable__SetIntArray(struct IDirect3DDevice9 *
   __ptr64,char const * __ptr64,int const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CConstantTable__SetIntArray
          (CConstantTable *self,IDirect3DDevice9 *param_1,char *param_2,int *param_3,uint param_4)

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
    lVar2 = FindConstantByName(self,param_2,local_res18);
    if (lVar2 < 0) {
      return lVar2;
    }
    pCVar3 = local_res18[0];
  }
  do {
    lVar2 = SetTyped__0_2_1_1_0__Set(pCVar3,param_1,param_3,param_4,0);
    if (lVar2 < 0) {
      return lVar2;
    }
    puVar1 = &pCVar3->field_0x38;
    pCVar3 = (CConstant *)*puVar1;
  } while ((CConstant *)*puVar1 != (CConstant *)0x0);
  return 0;
}

// ==========================================================================
// D3DXShader__CConstantTable__SetMatrix
// Address: 180131740   Size: 119 bytes
// Mangled: ?SetMatrix@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@PEBDPEBUD3DXMATRIX@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader__CConstantTable__SetMatrix(struct IDirect3DDevice9 *
   __ptr64,char const * __ptr64,struct D3DXMATRIX const * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CConstantTable__SetMatrix
          (CConstantTable *self,IDirect3DDevice9 *param_1,char *param_2,D3DXMATRIX *param_3)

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
    lVar2 = FindConstantByName(self,param_2,local_res18);
    if (lVar2 < 0) {
      return lVar2;
    }
    pCVar3 = local_res18[0];
  }
  do {
    lVar2 = SetTyped__2_3_4_4_0__Set(pCVar3,param_1,param_3,1,0);
    if (lVar2 < 0) {
      return lVar2;
    }
    puVar1 = &pCVar3->field_0x38;
    pCVar3 = (CConstant *)*puVar1;
  } while ((CConstant *)*puVar1 != (CConstant *)0x0);
  return 0;
}

// ==========================================================================
// D3DXShader__CConstantTable__SetMatrixArray
// Address: 1801317c0   Size: 118 bytes
// Mangled: ?SetMatrixArray@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@PEBDPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader__CConstantTable__SetMatrixArray(struct IDirect3DDevice9 *
   __ptr64,char const * __ptr64,struct D3DXMATRIX const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CConstantTable__SetMatrixArray
          (CConstantTable *self,IDirect3DDevice9 *param_1,char *param_2,D3DXMATRIX *param_3,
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
    lVar2 = FindConstantByName(self,param_2,local_res18);
    if (lVar2 < 0) {
      return lVar2;
    }
    pCVar3 = local_res18[0];
  }
  do {
    lVar2 = SetTyped__2_3_4_4_0__Set(pCVar3,param_1,param_3,param_4,0);
    if (lVar2 < 0) {
      return lVar2;
    }
    puVar1 = &pCVar3->field_0x38;
    pCVar3 = (CConstant *)*puVar1;
  } while ((CConstant *)*puVar1 != (CConstant *)0x0);
  return 0;
}

// ==========================================================================
// D3DXShader__CConstantTable__SetMatrixPointerArray
// Address: 180131840   Size: 118 bytes
// Mangled: ?SetMatrixPointerArray@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@PEBDPEAPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader__CConstantTable__SetMatrixPointerArray(struct
   IDirect3DDevice9 * __ptr64,char const * __ptr64,struct D3DXMATRIX const * __ptr64 *
   __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CConstantTable__SetMatrixPointerArray
          (CConstantTable *self,IDirect3DDevice9 *param_1,char *param_2,D3DXMATRIX **param_3,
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
    lVar2 = FindConstantByName(self,param_2,local_res18);
    if (lVar2 < 0) {
      return lVar2;
    }
    pCVar3 = local_res18[0];
  }
  do {
    lVar2 = SetTyped__2_3_4_4_1__Set(pCVar3,param_1,param_3,param_4,0);
    if (lVar2 < 0) {
      return lVar2;
    }
    puVar1 = &pCVar3->field_0x38;
    pCVar3 = (CConstant *)*puVar1;
  } while ((CConstant *)*puVar1 != (CConstant *)0x0);
  return 0;
}

// ==========================================================================
// D3DXShader__CConstantTable__SetMatrixTranspose
// Address: 1801318c0   Size: 119 bytes
// Mangled: ?SetMatrixTranspose@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@PEBDPEBUD3DXMATRIX@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader__CConstantTable__SetMatrixTranspose(struct
   IDirect3DDevice9 * __ptr64,char const * __ptr64,struct D3DXMATRIX const * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CConstantTable__SetMatrixTranspose
          (CConstantTable *self,IDirect3DDevice9 *param_1,char *param_2,D3DXMATRIX *param_3)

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
    lVar2 = FindConstantByName(self,param_2,local_res18);
    if (lVar2 < 0) {
      return lVar2;
    }
    pCVar3 = local_res18[0];
  }
  do {
    lVar2 = SetTyped__3_3_4_4_0__Set(pCVar3,param_1,param_3,1,0);
    if (lVar2 < 0) {
      return lVar2;
    }
    puVar1 = &pCVar3->field_0x38;
    pCVar3 = (CConstant *)*puVar1;
  } while ((CConstant *)*puVar1 != (CConstant *)0x0);
  return 0;
}

// ==========================================================================
// D3DXShader__CConstantTable__SetMatrixTransposeArray
// Address: 180131940   Size: 118 bytes
// Mangled: ?SetMatrixTransposeArray@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@PEBDPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader__CConstantTable__SetMatrixTransposeArray(struct
   IDirect3DDevice9 * __ptr64,char const * __ptr64,struct D3DXMATRIX const * __ptr64,unsigned int)
   __ptr64 */

long __thiscall
D3DXShader__CConstantTable__SetMatrixTransposeArray
          (CConstantTable *self,IDirect3DDevice9 *param_1,char *param_2,D3DXMATRIX *param_3,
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
    lVar2 = FindConstantByName(self,param_2,local_res18);
    if (lVar2 < 0) {
      return lVar2;
    }
    pCVar3 = local_res18[0];
  }
  do {
    lVar2 = SetTyped__3_3_4_4_0__Set(pCVar3,param_1,param_3,param_4,0);
    if (lVar2 < 0) {
      return lVar2;
    }
    puVar1 = &pCVar3->field_0x38;
    pCVar3 = (CConstant *)*puVar1;
  } while ((CConstant *)*puVar1 != (CConstant *)0x0);
  return 0;
}

// ==========================================================================
// D3DXShader__CConstantTable__SetMatrixTransposePointerArray
// Address: 1801319c0   Size: 118 bytes
// Mangled: ?SetMatrixTransposePointerArray@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@PEBDPEAPEBUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader__CConstantTable__SetMatrixTransposePointerArray(struct
   IDirect3DDevice9 * __ptr64,char const * __ptr64,struct D3DXMATRIX const * __ptr64 *
   __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CConstantTable__SetMatrixTransposePointerArray
          (CConstantTable *self,IDirect3DDevice9 *param_1,char *param_2,D3DXMATRIX **param_3,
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
    lVar2 = FindConstantByName(self,param_2,local_res18);
    if (lVar2 < 0) {
      return lVar2;
    }
    pCVar3 = local_res18[0];
  }
  do {
    lVar2 = SetTyped__3_3_4_4_1__Set(pCVar3,param_1,param_3,param_4,0);
    if (lVar2 < 0) {
      return lVar2;
    }
    puVar1 = &pCVar3->field_0x38;
    pCVar3 = (CConstant *)*puVar1;
  } while ((CConstant *)*puVar1 != (CConstant *)0x0);
  return 0;
}

// ==========================================================================
// D3DXShader__CConstantTable__SetValue
// Address: 180131af0   Size: 132 bytes
// Mangled: ?SetValue@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@PEBDPEBXI@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader__CConstantTable__SetValue(struct IDirect3DDevice9 *
   __ptr64,char const * __ptr64,void const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CConstantTable__SetValue
          (CConstantTable *self,IDirect3DDevice9 *param_1,char *param_2,void *param_3,uint param_4)

{
  long lVar1;
  CConstant *pCVar2;
  CConstant *local_res18;
  
  local_res18 = (CConstant *)0x0;
  if ((longlong)param_2 < 0) {
    pCVar2 = (CConstant *)-(longlong)param_2;
  }
  else {
    lVar1 = FindConstantByName(self,param_2,&local_res18);
    if (lVar1 < 0) {
      return lVar1;
    }
    pCVar2 = local_res18;
  }
  do {
    lVar1 = SetTyped__0_0_1_1_0__Set(pCVar2,param_1,param_3,param_4 >> 2,0);
    if (lVar1 < 0) {
      return lVar1;
    }
    pCVar2 = (CConstant *)pCVar2->field_0x38;
  } while (pCVar2 != (CConstant *)0x0);
  return 0;
}

// ==========================================================================
// D3DXShader__CConstantTable__SetVector
// Address: 180131b80   Size: 119 bytes
// Mangled: ?SetVector@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@PEBDPEBUD3DXVECTOR4@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader__CConstantTable__SetVector(struct IDirect3DDevice9 *
   __ptr64,char const * __ptr64,struct D3DXVECTOR4 const * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CConstantTable__SetVector
          (CConstantTable *self,IDirect3DDevice9 *param_1,char *param_2,D3DXVECTOR4 *param_3)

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
    lVar2 = FindConstantByName(self,param_2,local_res18);
    if (lVar2 < 0) {
      return lVar2;
    }
    pCVar3 = local_res18[0];
  }
  do {
    lVar2 = SetTyped__1_3_1_4_0__Set(pCVar3,param_1,param_3,1,0);
    if (lVar2 < 0) {
      return lVar2;
    }
    puVar1 = &pCVar3->field_0x38;
    pCVar3 = (CConstant *)*puVar1;
  } while ((CConstant *)*puVar1 != (CConstant *)0x0);
  return 0;
}

// ==========================================================================
// D3DXShader__CConstantTable__SetVectorArray
// Address: 180131c00   Size: 118 bytes
// Mangled: ?SetVectorArray@CConstantTable@D3DXShader@@UEAAJPEAUIDirect3DDevice9@@PEBDPEBUD3DXVECTOR4@@I@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXShader__CConstantTable__SetVectorArray(struct IDirect3DDevice9 *
   __ptr64,char const * __ptr64,struct D3DXVECTOR4 const * __ptr64,unsigned int) __ptr64 */

long __thiscall
D3DXShader__CConstantTable__SetVectorArray
          (CConstantTable *self,IDirect3DDevice9 *param_1,char *param_2,D3DXVECTOR4 *param_3,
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
    lVar2 = FindConstantByName(self,param_2,local_res18);
    if (lVar2 < 0) {
      return lVar2;
    }
    pCVar3 = local_res18[0];
  }
  do {
    lVar2 = SetTyped__1_3_1_4_0__Set(pCVar3,param_1,param_3,param_4,0);
    if (lVar2 < 0) {
      return lVar2;
    }
    puVar1 = &pCVar3->field_0x38;
    pCVar3 = (CConstant *)*puVar1;
  } while ((CConstant *)*puVar1 != (CConstant *)0x0);
  return 0;
}

