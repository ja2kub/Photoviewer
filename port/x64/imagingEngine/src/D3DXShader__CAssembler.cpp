// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader__CAssembler
#include "../types.h"

// ==========================================================================
// D3DXShader__CAssembler__dtor_CAssembler
// Address: 180114c24   Size: 74 bytes
// Mangled: ??1CAssembler@D3DXShader@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl D3DXShader__CAssembler__dtor_CAssembler(void) __ptr64 */

void __thiscall D3DXShader__CAssembler__dtor_CAssembler(CAssembler *self)

{
  uint in_EDX;
  
  if ((longlong *)self->field_0x10 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x10 + 0x10))(self->field_0x10);
    self->field_0x10 = 0;
  }
  BasePrivate__Delete((void *)self->field_0x78);
  if ((CFragmentInfo *)self->field_0xa8 != (CFragmentInfo *)0x0) {
    CFragmentInfo___scalar_deleting_destructor_((CFragmentInfo *)self->field_0xa8,in_EDX);
  }
  return;
}

// ==========================================================================
// D3DXShader__CAssembler__Assemble
// Address: 180114e54   Size: 1490 bytes
// Mangled: ?Assemble@CAssembler@D3DXShader@@QEAAJPEAVCPreProcessor@2@KPEAVCFragmentConstants@2@PEAPEAUID3DXBuffer@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl D3DXShader__CAssembler__Assemble(class D3DXShader__CPreProcessor *
   __ptr64,unsigned long,class D3DXShader__CFragmentConstants * __ptr64,struct ID3DXBuffer * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
D3DXShader__CAssembler__Assemble
          (CAssembler *self,CPreProcessor *param_1,ulong param_2,CFragmentConstants *param_3,
          ID3DXBuffer **param_4)

{
  undefined8 *puVar1;
  uint *puVar2;
  void *pvVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  CFragmentInfo *this_00;
  longlong lVar7;
  HMODULE hModule;
  FARPROC pFVar8;
  longlong *plVar9;
  uint uVar10;
  CPreProcessor *pCVar11;
  CD3DXNEW *pCVar12;
  char *pcVar13;
  char *local_28;
  undefined8 uStack_20;
  
  if (((param_2 & 0xffffff3c) != 0) || (param_4 == (ID3DXBuffer **)0x0)) {
    return -0x7789f794;
  }
  pvVar3 = (void *)self->field_0x78;
  *param_4 = (ID3DXBuffer *)0x0;
  pCVar11 = param_1;
  BasePrivate__Delete(pvVar3);
  if ((CFragmentInfo *)self->field_0xa8 != (CFragmentInfo *)0x0) {
    CFragmentInfo___scalar_deleting_destructor_((CFragmentInfo *)self->field_0xa8,(uint)pCVar11);
  }
  *(undefined4 *)&self->field_0x58 = 0xffffffff;
  *(undefined8 **)self->pad_0x0 = &param_1->field_0x20;
  self->field_0x90 = 0;
  *(undefined4 *)&self->field_0x98 = 0;
  self->field_0x8 = param_1;
  self->field_0x10 = 0;
  self->field_0x48 = 0;
  self->field_0x50 = 0;
  self->field_0x78 = 0;
  self->field_0x80 = 0;
  self->field_0x88 = 0;
  *(undefined8 *)((longlong)&self->field_0x68 + 4) = 0;
  *(undefined4 *)((longlong)&self->field_0x70 + 4) = 0;
  *(ulong *)((longlong)&self->field_0x58 + 4) = param_2;
  self->field_0xa0 = 0;
  self->field_0xa8 = 0;
  s_pAsm = self;
  if (*(longlong *)(param_1->field_0x4a0 + 0x20) == 0) {
    CPreProcessor__GetBufferPointer(param_1,(char **)&self->field_0x90,(uint *)&self->field_0x98);
  }
  lVar4 = CPreProcessor__Begin((CPreProcessor *)self->field_0x8,2);
  if (lVar4 < 0) {
    return lVar4;
  }
  D3DXShader__CAssembler__Token(self);
  puVar1 = &self->field_0x18;
  if (*(int *)puVar1 != 9) {
    if (*(int *)puVar1 == 0) goto LAB_180114f83;
LAB_180114fbc:
    pcVar13 = "shader version expected";
    uVar10 = 0x7d1;
LAB_180114fc9:
    CTErrors__Error(*(CTErrors **)self->pad_0x0,(D3DXTOKEN *)puVar1,uVar10,pcVar13);
    goto LAB_180114fd4;
  }
  local_28 = (char *)0x0;
  uStack_20 = 0;
  uVar6 = D3DXGetTargetDescByName(self->field_0x20,1,(undefined8 *)&local_28);
  if ((int)uVar6 < 0) goto LAB_180114fbc;
  *(undefined4 *)&self->field_0x20 = (undefined4)uStack_20;
  *(undefined4 *)puVar1 = 0;
LAB_180114f83:
  uVar10 = *(uint *)&self->field_0x20;
  pCVar12 = (CD3DXNEW *)(ulonglong)uVar10;
  if (uVar10 == 0xfffe0100) {
    CTErrors__Warning(*(CTErrors **)self->pad_0x0,(D3DXTOKEN *)puVar1,0x7df,
                      "vs_1_0 is no longer supported; using vs_1_1");
    pCVar12 = (CD3DXNEW *)0xfffe0101;
    *(undefined4 *)&self->field_0x20 = 0xfffe0101;
  }
  else if (uVar10 == 0xffff0100) {
    CTErrors__Warning(*(CTErrors **)self->pad_0x0,(D3DXTOKEN *)puVar1,0x7df,
                      "ps_1_0 is no longer supported; using ps_1_1");
    pCVar12 = (CD3DXNEW *)0xffff0101;
    *(undefined4 *)&self->field_0x20 = 0xffff0101;
  }
  else if (uVar10 == 0xffff0202) {
    *(undefined4 *)&self->field_0x20 = 0xffff0201;
    pCVar12 = (CD3DXNEW *)0xffff0201;
  }
  uVar10 = (uint)pCVar12;
  if ((((param_2 & 0x40) != 0) && ((uVar10 & 0xffff0000) == 0xfffe0000)) ||
     ((param_2 & 0x80) != 0 && (uVar10 & 0xffff0000) == 0xffff0000)) {
    puVar2 = (uint *)((longlong)&self->field_0x58 + 4);
    *puVar2 = *puVar2 | 1;
  }
  if (uVar10 < 0xffff0103) {
    if (uVar10 == 0xffff0102) {
      *(undefined4 *)&self->field_0x58 = 7;
    }
    else if (uVar10 == 0xfffe0101) {
      *(undefined4 *)&self->field_0x58 = 0;
    }
    else if (uVar10 == 0xfffe0200) {
      *(undefined4 *)&self->field_0x58 = 1;
    }
    else if (uVar10 == 0xfffe0201) {
      *(undefined4 *)&self->field_0x58 = 2;
    }
    else if (uVar10 == 0xfffe02ff) {
      *(undefined4 *)&self->field_0x58 = 3;
    }
    else if (uVar10 == 0xfffe0300) {
      *(undefined4 *)&self->field_0x58 = 4;
    }
    else if (uVar10 == 0xfffe03ff) {
      *(undefined4 *)&self->field_0x58 = 5;
    }
    else {
      if (uVar10 != 0xffff0101) goto LAB_180115159;
      *(undefined4 *)&self->field_0x58 = 6;
    }
  }
  else if (uVar10 == 0xffff0103) {
    *(undefined4 *)&self->field_0x58 = 8;
  }
  else if (uVar10 == 0xffff0104) {
    *(undefined4 *)&self->field_0x58 = 9;
  }
  else if (uVar10 == 0xffff0200) {
    *(undefined4 *)&self->field_0x58 = 10;
  }
  else if (uVar10 == 0xffff0201) {
    *(undefined4 *)&self->field_0x58 = 0xb;
  }
  else if (uVar10 == 0xffff02ff) {
    *(undefined4 *)&self->field_0x58 = 0xc;
  }
  else if (uVar10 == 0xffff0300) {
    *(undefined4 *)&self->field_0x58 = 0xd;
  }
  else {
    if (uVar10 != 0xffff03ff) {
LAB_180115159:
      pcVar13 = "unrecognized shader version";
      uVar10 = 0x7d2;
      goto LAB_180114fc9;
    }
    *(undefined4 *)&self->field_0x58 = 0xe;
  }
  if (param_3 != (CFragmentConstants *)0x0) {
    puVar2 = (uint *)((longlong)&self->field_0x58 + 4);
    *puVar2 = *puVar2 | 2;
    self->field_0xb0 = param_3;
    this_00 = operator_new(0x148,pCVar12);
    if (this_00 == (CFragmentInfo *)0x0) {
      lVar7 = 0;
    }
    else {
      lVar7 = CFragmentInfo__CFragmentInfo(this_00,*(int *)&self->field_0x58);
    }
    self->field_0xa8 = lVar7;
    if (lVar7 == 0) {
      return -0x7ff8fff2;
    }
    if (*(uint *)&self->field_0x58 < 6) {
      uVar10 = *(byte *)((longlong)&self->field_0x20 + 1) | 0x7ffe00;
    }
    else {
      if (4 < *(uint *)&self->field_0x58 - 10) {
        CTErrors__Error(*(CTErrors **)self->pad_0x0,(D3DXTOKEN *)&self->field_0x18,0x7d1,
                        "only vs_1_1, vs_2_0, vs_2_x, vs_2_sw, ps_2_0, ps_2_x, and ps_2_sw are supported for assembly fragments"
                       );
        goto LAB_18011523e;
      }
      uVar10 = *(byte *)((longlong)&self->field_0x20 + 1) | 0x7fff00;
    }
    *(uint *)&self->field_0x20 = uVar10 << 8 | (uint)*(byte *)&self->field_0x20;
  }
LAB_18011523e:
  if ((((*(byte *)((longlong)&self->field_0x58 + 4) & 2) == 0) &&
      ((hModule = GetModuleHandleA("d3d9.dll"), hModule != (HMODULE)0x0 ||
       (hModule = LoadLibraryA("d3d9.dll"), hModule != (HMODULE)0x0)))) &&
     (pFVar8 = GetProcAddress(hModule,"Direct3DShaderValidatorCreate9"), pFVar8 != (FARPROC)0x0)) {
    plVar9 = (longlong *)(*pFVar8)();
    self->field_0x10 = plVar9;
    if ((plVar9 == (longlong *)0x0) ||
       (iVar5 = (**(code **)(*plVar9 + 0x18))(plVar9,ValidationError,self,0), -1 < iVar5))
    goto LAB_1801152ca;
  }
  else {
LAB_1801152ca:
    iVar5 = D3DXShader__CAssembler__Emit(self,*(ulong *)&self->field_0x20);
    if ((-1 < iVar5) && (iVar5 = D3DXShader__CAssembler__Validate(self,(D3DXTOKEN *)&self->field_0x18), -1 < iVar5)) {
      if (*(int *)((longlong)&self->field_0x68 + 4) == 0) {
        iVar5 = d3dxasm_parse();
        if (iVar5 != 0) {
          *(undefined4 *)((longlong)&self->field_0x68 + 4) = 1;
        }
        if (*(int *)((longlong)&self->field_0x68 + 4) == 0) {
          if (self->field_0x90 != 0) {
            local_28 = (char *)0x0;
            CPreProcessor__GetBufferPointer((CPreProcessor *)self->field_0x8,&local_28,(uint *)0x0);
            pcVar13 = (char *)self->field_0x90;
            if ((pcVar13 < local_28) && (local_28 < pcVar13 + *(uint *)&self->field_0x98)) {
              *(int *)&self->field_0x98 = (int)local_28 - (int)pcVar13;
            }
          }
          if ((((self->field_0xa8 == 0) || (iVar5 = EmitFragmentInfo(self), -1 < iVar5)) &&
              (((*(byte *)((longlong)&self->field_0x58 + 4) & 1) == 0 ||
               (iVar5 = D3DXShader__CAssembler__EmitDebugInfo(self), -1 < iVar5)))) &&
             (((iVar5 = D3DXShader__CAssembler__Emit(self,0xffff), -1 < iVar5 &&
               (iVar5 = D3DXShader__CAssembler__Validate(self,(D3DXTOKEN *)&self->field_0x18), -1 < iVar5)) &&
              (((longlong *)self->field_0x10 == (longlong *)0x0 ||
               (iVar5 = (**(code **)(*(longlong *)self->field_0x10 + 0x28))((void *)(self->field_0x10)), -1 < iVar5)))))) {
            if (*(int *)(*(longlong *)self->pad_0x0 + 0xc) != 0) goto LAB_180114fd4;
            iVar5 = GetShaderCode(self,param_4);
            if (-1 < iVar5) {
              iVar5 = 0;
              goto LAB_180114fe0;
            }
          }
          goto LAB_180114fd9;
        }
      }
LAB_180114fd4:
      iVar5 = -0x7789f4a7;
    }
  }
LAB_180114fd9:
  *(undefined4 *)((longlong)&self->field_0x68 + 4) = 1;
LAB_180114fe0:
  if ((longlong *)self->field_0x10 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x10 + 0x10))(self->field_0x10);
    self->field_0x10 = 0;
  }
  CPreProcessor__End((CPreProcessor *)self->field_0x8);
  return iVar5;
}

// ==========================================================================
// D3DXShader__CAssembler__Assure
// Address: 180115430   Size: 164 bytes
// Mangled: ?Assure@CAssembler@D3DXShader@@IEAAJI@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CAssembler__Assure(unsigned int) __ptr64 */

long __thiscall D3DXShader__CAssembler__Assure(CAssembler *self,uint param_1)

{
  __uint64 _Var1;
  void *_Dst;
  uint uVar2;
  CD3DXNEW *pCVar3;
  uint uVar4;
  
  uVar2 = *(int *)&self->field_0x80 + param_1;
  uVar4 = *(uint *)((longlong)&self->field_0x80 + 4);
  if (uVar4 < uVar2) {
    if (uVar4 != 0) goto LAB_18011545f;
    for (uVar4 = 0x100; uVar4 < uVar2; uVar4 = uVar4 * 2) {
LAB_18011545f:
    }
    pCVar3 = SUB168(ZEXT816(4) * ZEXT416(uVar4),8);
    _Var1 = SUB168(ZEXT816(4) * ZEXT416(uVar4),0);
    if (pCVar3 != (CD3DXNEW *)0x0) {
      _Var1 = 0xffffffffffffffff;
    }
    _Dst = operator_new(_Var1,pCVar3);
    if (_Dst == (void *)0x0) {
      return -0x7ff8fff2;
    }
    memcpy(_Dst,(void *)self->field_0x78,(ulonglong)*(uint *)&self->field_0x80 << 2);
    BasePrivate__Delete((void *)self->field_0x78);
    self->field_0x78 = _Dst;
    *(uint *)((longlong)&self->field_0x80 + 4) = uVar4;
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CAssembler__DecodeMask
// Address: 1801154dc   Size: 213 bytes
// Mangled: ?DecodeMask@CAssembler@D3DXShader@@IEAAKPEAUD3DXTOKEN@2@@Z
// ==========================================================================
/* protected: unsigned long __cdecl D3DXShader__CAssembler__DecodeMask(struct D3DXShader__D3DXTOKEN
   * __ptr64) __ptr64 */

ulong __thiscall D3DXShader__CAssembler__DecodeMask(CAssembler *self,D3DXTOKEN *param_1)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  char *pcVar6;
  uint uVar7;
  
  pcVar1 = *(char **)(param_1 + 8);
  uVar5 = 0;
  if ((pcVar1 == (char *)0x0) || (cVar2 = *pcVar1, cVar2 == '\0')) {
    uVar5 = 0xf0000;
  }
  else {
    pcVar6 = pcVar1;
    uVar7 = 0;
    while (cVar2 != '\0') {
      if (cVar2 == 'a') {
LAB_18011555a:
        uVar4 = 3;
        uVar3 = 0x80000;
      }
      else if (cVar2 == 'b') {
LAB_180115539:
        uVar4 = 2;
        uVar3 = 0x40000;
      }
      else if (cVar2 == 'g') {
LAB_18011554e:
        uVar4 = 1;
        uVar3 = 0x20000;
      }
      else {
        if (cVar2 != 'r') {
          if (cVar2 == 'w') goto LAB_18011555a;
          if (cVar2 != 'x') {
            if (cVar2 != 'y') {
              if (cVar2 != 'z') goto LAB_18011557c;
              goto LAB_180115539;
            }
            goto LAB_18011554e;
          }
        }
        uVar4 = 0;
        uVar3 = 0x10000;
      }
      uVar5 = uVar5 | uVar3;
      if ((pcVar6 != pcVar1) && (uVar4 <= uVar7)) {
LAB_18011557c:
        CTErrors__Error(*(CTErrors **)self->pad_0x0,param_1,0x7d3,"invalid mask \'%s\'",pcVar1);
        *(undefined4 *)((longlong)&self->field_0x68 + 4) = 1;
        return 0;
      }
      pcVar6 = pcVar6 + 1;
      uVar7 = uVar4;
      cVar2 = *pcVar6;
    }
  }
  return uVar5;
}

// ==========================================================================
// D3DXShader__CAssembler__DecodeOpcode
// Address: 1801155b8   Size: 3144 bytes
// Mangled: ?DecodeOpcode@CAssembler@D3DXShader@@IEAAHPEAUD3DXTOKEN@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: int __cdecl D3DXShader__CAssembler__DecodeOpcode(struct D3DXShader__D3DXTOKEN *
   __ptr64) __ptr64 */

int __thiscall D3DXShader__CAssembler__DecodeOpcode(CAssembler *self,D3DXTOKEN *param_1)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  char *pcVar15;
  undefined **ppuVar16;
  int iVar17;
  uint uVar18;
  undefined1 auStack_b8[32];
  uint local_98;
  int local_94;
  int local_90;
  uint local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  char *local_70;
  char *local_68;
  int local_60;
  int local_5c;
  CAssembler *local_58;
  byte local_50 [16];
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStack_b8;
  local_68 = *(char **)(param_1 + 8);
  iVar17 = 0x10d;
  local_60 = 0;
  iVar5 = 0;
  local_98 = 0;
  local_8c = 0;
  uVar18 = 0;
  local_5c = 1;
  local_80 = 0;
  iVar6 = 0;
  local_74 = 0;
  local_88 = 0;
  local_78 = 0;
  local_7c = 0;
  local_90 = 0;
  local_94 = 0;
  local_84 = 0;
  *(undefined4 *)((longlong)&self->field_0x70 + 4) = 0;
  pcVar15 = local_68;
  uVar8 = 0;
  local_58 = self;
  while (cVar10 = *local_68, cVar10 != '\0') {
    do {
      if (cVar10 == '_') break;
      local_68 = local_68 + 1;
      cVar10 = *local_68;
    } while (cVar10 != '\0');
    uVar3 = (int)local_68 - (int)pcVar15;
    if (0xf < uVar3) {
      return 0x10d;
    }
    memcpy(local_50,pcVar15,(ulonglong)uVar3);
    if (0xf < (ulonglong)uVar3) {
                    /* WARNING: Subroutine does not return */
      __report_rangecheckfailure();
    }
    local_50[uVar3] = 0;
    if (*local_68 != '\0') {
      local_68 = local_68 + 1;
    }
    pcVar15 = local_68;
    local_70 = local_68;
    if (local_5c == 0) {
      if ((local_74 == 0) || (iVar4 = strcmp((char *)local_50,"sat"), iVar4 != 0)) {
        if ((local_88 != 0) && (iVar4 = strcmp((char *)local_50,"centroid"), iVar4 == 0)) {
          local_98 = uVar8 | 0x400000;
          local_88 = 0;
          goto LAB_180115a69;
        }
        bVar1 = local_50[0];
        if (local_80 != 0) {
          uVar3 = (uint)local_50[1];
          uVar12 = (uint)local_50[2];
          uVar8 = local_50[0] - 0x78;
          if ((local_50[0] - 0x78 == 0) && (uVar8 = uVar3 - 0x38, uVar3 - 0x38 == 0)) {
            uVar8 = uVar12;
          }
          if (uVar8 == 0) {
            local_98 = 0x3000000;
          }
          else {
            uVar8 = local_50[0] - 0x78;
            if ((uVar8 == 0) && (uVar8 = local_50[1] - 0x34, uVar8 == 0)) {
              uVar8 = (uint)local_50[2];
            }
            if (uVar8 == 0) {
              local_98 = 0x2000000;
            }
            else {
              uVar13 = (uint)local_50[0];
              uVar8 = uVar13 - 0x78;
              if ((uVar13 - 0x78 == 0) && (uVar8 = uVar3 - 0x32, uVar3 - 0x32 == 0)) {
                uVar8 = uVar12;
              }
              if (uVar8 == 0) {
                local_98 = 0x1000000;
              }
              else {
                uVar8 = uVar13 - 100;
                if ((uVar13 - 100 == 0) && (uVar8 = uVar3 - 0x32, uVar3 - 0x32 == 0)) {
                  uVar8 = uVar12;
                }
                if (uVar8 == 0) {
                  local_98 = 0xf000000;
                }
                else {
                  uVar8 = uVar13 - 100;
                  if ((uVar13 - 100 == 0) && (uVar8 = uVar3 - 0x34, uVar3 - 0x34 == 0)) {
                    uVar8 = uVar12;
                  }
                  if (uVar8 == 0) {
                    local_98 = 0xe000000;
                  }
                  else {
                    uVar8 = uVar13 - 100;
                    if ((uVar13 - 100 == 0) && (uVar8 = uVar3 - 0x38, uVar3 - 0x38 == 0)) {
                      uVar8 = uVar12;
                    }
                    if (uVar8 != 0) {
                      return 0x10d;
                    }
                    local_98 = 0xd000000;
                  }
                }
              }
            }
          }
          goto LAB_180115a65;
        }
        uVar12 = (uint)local_50[2];
        uVar3 = (uint)local_50[1];
        uVar13 = (uint)local_50[0];
        uVar8 = (uint)local_50[0];
        if (iVar6 == 0) {
LAB_180115b13:
          if (local_84 == 0) {
LAB_180115b51:
            if (local_7c != 0) {
              pbVar7 = local_50;
              if (bVar1 != 0) {
                do {
                  iVar5 = _o_isalpha(uVar13);
                  if (iVar5 == 0) break;
                  pbVar7 = pbVar7 + 1;
                  uVar13 = (uint)*pbVar7;
                } while (*pbVar7 != 0);
                iVar5 = local_60;
              }
              if (*pbVar7 == 0) {
                uVar8 = 0;
LAB_180115ba6:
                bVar1 = *pbVar7;
                bVar2 = 0;
                pbVar11 = pbVar7;
                if (bVar1 == 0) goto LAB_180115bd2;
                *pbVar7 = 0;
                do {
                  pbVar11 = pbVar11 + 1;
                  bVar2 = *pbVar11;
LAB_180115bd2:
                } while ((bVar2 != 0) && (iVar6 = _o_isdigit(bVar2), iVar6 != 0));
                if (*pbVar11 == 0) {
                  iVar6 = strcmp((char *)local_50,"position");
                  if (iVar6 == 0) {
                    uVar18 = 0;
                    if (uVar8 == 0) goto LAB_180115bfe;
                  }
                  else {
                    iVar6 = strcmp((char *)local_50,"blendweight");
                    if (iVar6 == 0) {
                      uVar18 = 1;
                    }
                    else {
                      iVar6 = strcmp((char *)local_50,"blendindices");
                      if (iVar6 == 0) {
                        uVar18 = 2;
                      }
                      else {
                        iVar6 = strcmp((char *)local_50,"normal");
                        if (iVar6 == 0) {
                          uVar18 = 3;
                        }
                        else {
                          iVar6 = strcmp((char *)local_50,"psize");
                          if (iVar6 == 0) {
                            uVar18 = 4;
                          }
                          else {
                            iVar6 = strcmp((char *)local_50,"texcoord");
                            if (iVar6 == 0) {
                              uVar18 = 5;
                            }
                            else {
                              iVar6 = strcmp((char *)local_50,"tangent");
                              if (iVar6 == 0) {
                                uVar18 = 6;
                              }
                              else {
                                iVar6 = strcmp((char *)local_50,"binormal");
                                if (iVar6 == 0) {
                                  uVar18 = 7;
                                }
                                else {
                                  iVar6 = strcmp((char *)local_50,"tessfactor");
                                  if (iVar6 == 0) {
                                    uVar18 = 8;
                                  }
                                  else {
                                    iVar6 = strcmp((char *)local_50,"positiont");
                                    if (iVar6 == 0) {
                                      uVar18 = 9;
                                    }
                                    else {
                                      iVar6 = strcmp((char *)local_50,"color");
                                      if (iVar6 == 0) {
                                        uVar18 = 10;
                                      }
                                      else {
                                        iVar6 = strcmp((char *)local_50,"fog");
                                        if (iVar6 == 0) {
                                          uVar18 = 0xb;
                                        }
                                        else {
                                          iVar6 = strcmp((char *)local_50,"depth");
                                          if (iVar6 == 0) {
                                            uVar18 = 0xc;
                                          }
                                          else {
                                            iVar6 = strcmp((char *)local_50,"sample");
                                            if (iVar6 != 0) goto LAB_180115bfe;
                                            uVar18 = 0xd;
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
                    }
                  }
                  local_8c = local_8c | (uVar8 & 0xf) << 0x10 | uVar18;
                  goto LAB_180115b06;
                }
LAB_180115bfe:
                *pbVar7 = bVar1;
              }
              else {
                uVar8 = atoi(pbVar7);
                if (uVar8 < 0x10) goto LAB_180115ba6;
              }
              uVar13 = (uint)local_50[0];
              uVar3 = (uint)local_50[1];
              uVar12 = (uint)local_50[2];
            }
            if (local_90 != 0) {
              pbVar7 = local_50;
              if ((char)uVar13 != '\0') {
                do {
                  iVar5 = _o_isalpha(uVar13);
                  if (iVar5 == 0) break;
                  pbVar7 = pbVar7 + 1;
                  uVar13 = (uint)*pbVar7;
                } while (*pbVar7 != 0);
                iVar5 = local_60;
              }
              uVar8 = 0;
              if ((*pbVar7 != 0) && (uVar8 = atoi(pbVar7), 0xf < uVar8)) {
                return 0x10d;
              }
              if (*pbVar7 != 0) {
                *pbVar7 = 0;
                do {
                  pbVar7 = pbVar7 + 1;
                  if (*pbVar7 == 0) break;
                  iVar6 = _o_isdigit(*pbVar7);
                } while (iVar6 != 0);
              }
              if (*pbVar7 != 0) {
                return 0x10d;
              }
              iVar6 = strcmp((char *)local_50,"position");
              if (iVar6 == 0) {
                local_8c = 0;
              }
              else {
                iVar6 = strcmp((char *)local_50,"blendweight");
                if (iVar6 == 0) {
                  local_8c = 1;
                }
                else {
                  iVar6 = strcmp((char *)local_50,"blendindices");
                  if (iVar6 == 0) {
                    local_8c = 2;
                  }
                  else {
                    iVar6 = strcmp((char *)local_50,"normal");
                    if (iVar6 == 0) {
                      local_8c = 3;
                    }
                    else {
                      iVar6 = strcmp((char *)local_50,"psize");
                      if (iVar6 == 0) {
                        local_8c = 4;
                      }
                      else {
                        iVar6 = strcmp((char *)local_50,"texcoord");
                        if (iVar6 == 0) {
                          local_8c = 5;
                        }
                        else {
                          iVar6 = strcmp((char *)local_50,"tangent");
                          if (iVar6 == 0) {
                            local_8c = 6;
                          }
                          else {
                            iVar6 = strcmp((char *)local_50,"binormal");
                            if (iVar6 == 0) {
                              local_8c = 7;
                            }
                            else {
                              iVar6 = strcmp((char *)local_50,"tessfactor");
                              if (iVar6 == 0) {
                                local_8c = 8;
                              }
                              else {
                                iVar6 = strcmp((char *)local_50,"positiont");
                                if (iVar6 == 0) {
                                  local_8c = 9;
                                }
                                else {
                                  iVar6 = strcmp((char *)local_50,"color");
                                  if (iVar6 == 0) {
                                    local_8c = 10;
                                  }
                                  else {
                                    iVar6 = strcmp((char *)local_50,"fog");
                                    if (iVar6 == 0) {
                                      local_8c = 0xb;
                                    }
                                    else {
                                      iVar6 = strcmp((char *)local_50,"depth");
                                      if (iVar6 == 0) {
                                        local_8c = 0xc;
                                      }
                                      else {
                                        iVar6 = strcmp((char *)local_50,"sample");
                                        if (iVar6 != 0) {
                                          return 0x10d;
                                        }
                                        local_8c = 0xd;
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
                }
              }
              local_90 = 0;
              local_8c = (uVar8 & 0xf) << 0x10 | local_8c;
              goto LAB_180115b0a;
            }
            if (local_94 == 0) {
              return 0x10d;
            }
            uVar8 = uVar13 - 0x67;
            if ((uVar13 - 0x67 == 0) && (uVar8 = uVar3 - 0x74, uVar3 - 0x74 == 0)) {
              uVar8 = uVar12;
            }
            if (uVar8 == 0) {
              local_8c = 1;
            }
            else {
              uVar8 = uVar13 - 0x65;
              if ((uVar13 - 0x65 == 0) && (uVar8 = uVar3 - 0x71, uVar3 - 0x71 == 0)) {
                uVar8 = uVar12;
              }
              if (uVar8 == 0) {
                local_8c = 2;
              }
              else {
                uVar8 = uVar13 - 0x67;
                if ((uVar13 - 0x67 == 0) && (uVar8 = uVar3 - 0x65, uVar3 - 0x65 == 0)) {
                  uVar8 = uVar12;
                }
                if (uVar8 == 0) {
                  local_8c = 3;
                }
                else {
                  uVar8 = uVar13 - 0x6c;
                  if ((uVar13 - 0x6c == 0) && (uVar8 = uVar3 - 0x74, uVar3 - 0x74 == 0)) {
                    uVar8 = uVar12;
                  }
                  if (uVar8 == 0) {
                    local_8c = 4;
                  }
                  else {
                    uVar8 = uVar13 - 0x6e;
                    if ((uVar13 - 0x6e == 0) && (uVar8 = uVar3 - 0x65, uVar3 - 0x65 == 0)) {
                      uVar8 = uVar12;
                    }
                    if (uVar8 == 0) {
                      local_8c = 5;
                    }
                    else {
                      uVar8 = uVar13 - 0x6c;
                      if ((uVar13 - 0x6c == 0) && (uVar8 = uVar3 - 0x65, uVar3 - 0x65 == 0)) {
                        uVar8 = uVar12;
                      }
                      if (uVar8 != 0) {
                        return 0x10d;
                      }
                      local_8c = 6;
                    }
                  }
                }
              }
            }
            local_94 = 0;
            goto LAB_18011613e;
          }
          uVar8 = uVar8 - 0x70;
          if ((uVar8 == 0) && (uVar8 = uVar3 - 0x70, uVar3 - 0x70 == 0)) {
            uVar8 = uVar12;
          }
          if (uVar8 != 0) goto LAB_180115b51;
          local_98 = local_98 | 0x200000;
          local_84 = 0;
        }
        else {
          uVar9 = uVar8 - 0x32;
          if ((uVar9 == 0) && (uVar9 = uVar3 - 100, uVar3 - 100 == 0)) {
            uVar9 = uVar12;
          }
          if (uVar9 == 0) {
            uVar9 = 0x10000000;
          }
          else {
            iVar6 = strcmp((char *)local_50,"cube");
            if (iVar6 == 0) {
              uVar9 = 0x18000000;
            }
            else {
              iVar6 = strcmp((char *)local_50,"volume");
              uVar9 = 0;
              if (iVar6 == 0) {
                uVar9 = 0x20000000;
              }
            }
          }
          uVar18 = uVar18 | uVar9;
          local_78 = 0;
          iVar6 = 0;
          local_8c = uVar18;
          if (uVar9 == 0) goto LAB_180115b13;
          local_90 = 0;
LAB_180115b06:
          local_7c = 0;
LAB_180115b0a:
          local_78 = 0;
LAB_18011613e:
          iVar6 = local_78;
          uVar18 = local_8c;
        }
        self = local_58;
      }
      else {
        local_98 = uVar8 | 0x100000;
        local_74 = 0;
LAB_180115a65:
        local_80 = 0;
LAB_180115a69:
        local_68 = pcVar15;
      }
      pcVar15 = local_70;
      uVar8 = local_98;
    }
    else {
      uVar3 = 0;
      ppuVar16 = &PTR_s_nop_1801960a0;
      do {
        pbVar7 = local_50;
        lVar14 = (longlong)*ppuVar16 - (longlong)pbVar7;
        do {
          bVar1 = *pbVar7;
          bVar2 = pbVar7[lVar14];
          if (bVar1 != bVar2) break;
          pbVar7 = pbVar7 + 1;
        } while (bVar2 != 0);
        if (bVar1 == bVar2) goto LAB_180115701;
        uVar3 = uVar3 + 1;
        ppuVar16 = ppuVar16 + 9;
      } while (uVar3 < 0x54);
      if (uVar3 == 0x54) {
        return 0x10d;
      }
LAB_180115701:
      uVar12 = *(uint *)&self->field_0x58;
      uVar13 = *(uint *)(&DAT_1801960ac + ((longlong)(int)uVar12 + (ulonglong)uVar3 * 0x12) * 4);
      if (uVar13 < 0xfffffffb) {
        if (uVar13 == 0xfffffffa) {
          iVar17 = 0x10c;
        }
        else if (uVar13 == 0) {
          iVar17 = 0x102;
        }
        else if (uVar13 == 1) {
          iVar17 = 0x103;
        }
        else if (uVar13 == 2) {
          iVar17 = 0x104;
        }
        else if (uVar13 == 3) {
          iVar17 = 0x105;
        }
        else if (uVar13 == 4) {
          iVar17 = 0x106;
        }
        else if (uVar13 == 5) {
          iVar17 = 0x107;
        }
      }
      else if (uVar13 == 0xfffffffb) {
        iVar17 = 0x10b;
      }
      else if (uVar13 == 0xfffffffc) {
        iVar17 = 0x10a;
      }
      else if (uVar13 == 0xfffffffd) {
        iVar17 = 0x108;
      }
      else if (uVar13 == 0xfffffffe) {
        iVar17 = 0x109;
      }
      else if (uVar13 == 0xffffffff) {
        *(undefined4 *)((longlong)&self->field_0x70 + 4) = 0x7e7;
        return 0x10d;
      }
      local_5c = 0;
      iVar5 = *(int *)(&DAT_1801960a8 + (ulonglong)uVar3 * 0x48);
      if ((int)uVar12 < 6) {
        if ((int)uVar12 < 4) goto LAB_1801157f8;
LAB_180115801:
        if ((iVar17 - 0x103U < 5) && (iVar5 != 0x1f)) {
          local_74 = 1;
        }
      }
      else {
        if (((int)uVar12 < 10) && (iVar17 - 0x103U < 5)) {
          local_80 = 1;
        }
LAB_1801157f8:
        if (uVar12 - 6 < 9) goto LAB_180115801;
      }
      if ((int)uVar12 < 10) {
        if (((int)uVar12 < 4) || (5 < (int)uVar12)) goto LAB_180115891;
LAB_18011589a:
        if (iVar5 == 0x1f) {
          iVar6 = 1;
        }
        local_78 = iVar6;
      }
      else {
        if ((int)uVar12 < 0xf) {
          if (iVar5 == 0x1f) {
            local_88 = 1;
          }
          if (iVar17 - 0x103U < 5) {
            local_84 = 1;
          }
        }
LAB_180115891:
        if (uVar12 - 10 < 5) goto LAB_18011589a;
      }
      if ((uVar12 - 0xd < 2) && (iVar5 == 0x1f)) {
        local_7c = 1;
      }
      if ((uVar12 < 6) && (iVar5 == 0x1f)) {
        local_90 = 1;
      }
      else if ((iVar5 - 0x28U < 0x37) &&
              ((0x40000000000011U >> ((ulonglong)(iVar5 - 0x28U) & 0x3f) & 1) != 0)) {
        local_94 = 1;
      }
      *(undefined4 *)((longlong)&self->field_0x70 + 4) = 0x7e8;
      local_60 = iVar5;
    }
  }
  if (iVar5 == 0x28) {
    if (local_94 != 0) goto LAB_1801161bf;
    if (*(int *)(&DAT_18019605c + (longlong)*(int *)&self->field_0x58 * 4) == -1) {
      return 0x10d;
    }
    iVar5 = 0x29;
  }
  else {
    if (iVar5 != 0x2c) {
      if ((iVar5 == 0x5e) && (local_94 != 0)) {
        return 0x10d;
      }
      goto LAB_1801161bf;
    }
    if (local_94 != 0) goto LAB_1801161bf;
    if (*(int *)(&DAT_18019600c + (longlong)*(int *)&self->field_0x58 * 4) == -1) {
      return 0x10d;
    }
    iVar5 = 0x2d;
  }
  iVar17 = 0x10c;
LAB_1801161bf:
  if (local_90 == 0) {
    *(int *)&self->field_0x60 = iVar5;
    *(uint *)((longlong)&self->field_0x60 + 4) = uVar8;
    *(uint *)&self->field_0x68 = uVar18;
    *(undefined4 *)((longlong)&self->field_0x70 + 4) = 0;
    return iVar17;
  }
  return 0x10d;
}

// ==========================================================================
// D3DXShader__CAssembler__DecodeRegister
// Address: 180116208   Size: 1794 bytes
// Mangled: ?DecodeRegister@CAssembler@D3DXShader@@IEAAPEAVCNode@2@PEAUD3DXTOKEN@2@PEAV32@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: class D3DXShader__CNode * __ptr64 __cdecl
   D3DXShader__CAssembler__DecodeRegister(struct D3DXShader__D3DXTOKEN * __ptr64,class
   D3DXShader__CNode * __ptr64) __ptr64 */

CNode * __thiscall
D3DXShader__CAssembler__DecodeRegister(CAssembler *self,D3DXTOKEN *param_1,CNode *param_2)

{
  byte bVar1;
  CAlloc *this_00;
  char cVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  CNode *pCVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  byte *pbVar13;
  char *pcVar14;
  ulonglong uVar15;
  uint uVar16;
  longlong lVar17;
  undefined **ppuVar18;
  ulong uVar19;
  undefined1 auStackY_e8[32];
  ulong local_98;
  ulong local_94;
  int local_90;
  ulong local_8c;
  int local_88;
  undefined4 local_84;
  D3DXTOKEN *local_80;
  int local_78;
  char *local_70;
  char *local_68;
  char *local_60;
  byte local_58 [16];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_e8;
  pcVar14 = *(char **)(param_1 + 8);
  local_94 = 0;
  local_98 = 0;
  local_8c = 0;
  local_78 = 1;
  uVar6 = 0;
  uVar19 = 0;
  local_84 = 0;
  local_90 = 0;
  local_88 = 0;
  pcVar11 = pcVar14;
  uVar7 = 0;
  local_80 = param_1;
  local_70 = pcVar14;
  local_60 = pcVar14;
LAB_180116274:
  cVar2 = *pcVar14;
  if (cVar2 != '\0') {
    do {
      if (cVar2 == '_') break;
      pcVar14 = pcVar14 + 1;
      cVar2 = *pcVar14;
    } while (cVar2 != '\0');
    uVar4 = (int)pcVar14 - (int)pcVar11;
    local_70 = pcVar14;
    if (0xf < uVar4) goto LAB_180116661;
    memcpy(local_58,pcVar11,(ulonglong)uVar4);
    if (0xf < (ulonglong)uVar4) {
                    /* WARNING: Subroutine does not return */
      __report_rangecheckfailure();
    }
    local_58[uVar4] = 0;
    if (*local_70 != '\0') {
      local_70 = local_70 + 1;
    }
    pcVar14 = local_70;
    local_68 = local_70;
    if (local_78 != 0) {
      pbVar13 = local_58;
      bVar3 = local_58[0];
      if (local_58[0] != 0) {
        do {
          iVar5 = _o_isalpha(bVar3);
          if (iVar5 == 0) break;
          pbVar13 = pbVar13 + 1;
          bVar3 = *pbVar13;
        } while (*pbVar13 != 0);
      }
      pcVar14 = local_70;
      if (*pbVar13 == 0) {
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = atoi(pbVar13);
      }
      local_98 = uVar6;
      if (*pbVar13 != 0) {
        *pbVar13 = 0;
        pbVar13 = pbVar13 + 1;
        bVar3 = *pbVar13;
        if (bVar3 != 0) {
          do {
            iVar5 = _o_isdigit(bVar3);
            if (iVar5 == 0) break;
            pbVar13 = pbVar13 + 1;
            bVar3 = *pbVar13;
          } while (bVar3 != 0);
          pcVar14 = local_70;
        }
      }
      if (*pbVar13 == 0) {
        uVar7 = 0;
        ppuVar18 = &PTR_s_v_180195970;
        do {
          pbVar13 = local_58;
          lVar17 = (longlong)*ppuVar18 - (longlong)pbVar13;
          do {
            bVar3 = *pbVar13;
            bVar1 = pbVar13[lVar17];
            if (bVar3 != bVar1) break;
            pbVar13 = pbVar13 + 1;
          } while (bVar1 != 0);
          if (bVar3 == bVar1) goto LAB_1801163a3;
          uVar7 = uVar7 + 1;
          ppuVar18 = ppuVar18 + 10;
        } while (uVar7 < 0x15);
        if (uVar7 != 0x15) {
LAB_1801163a3:
          iVar5 = *(int *)&self->field_0x58;
          uVar15 = (ulonglong)uVar7;
          uVar7 = *(uint *)(&DAT_18019597c + ((longlong)iVar5 + uVar15 * 0x14) * 4);
          if (uVar7 != 0xffffffff) {
            if ((int)uVar7 < 0) {
              if (uVar6 == 0xffffffff) {
                if (param_2 == (CNode *)0x0) goto LAB_180116661;
                uVar6 = *(uint *)&param_2[2].field_0x8;
LAB_1801163e8:
                local_98 = uVar6;
              }
              else if (param_2 != (CNode *)0x0) {
                uVar6 = uVar6 + *(int *)&param_2[2].field_0x8;
                goto LAB_1801163e8;
              }
              uVar7 = -uVar7;
            }
            else if (param_2 != (CNode *)0x0) goto LAB_180116661;
            if (uVar6 == 0xffffffff) {
              if (uVar7 != 0) goto LAB_180116661;
              uVar6 = 0;
              local_98 = 0;
            }
            else if (((param_2 == (CNode *)0x0) || (param_2[3].field_0x8 == 0)) && (uVar7 <= uVar6))
            goto LAB_180116661;
            local_94 = *(ulong *)(&DAT_180195978 + uVar15 * 0x50);
            local_84 = *(undefined4 *)(&DAT_1801959b8 + uVar15 * 0x50);
            if (local_94 == 2) {
              uVar7 = uVar6 & 0x1fff;
              if (0x7ff < uVar7) {
                if (uVar7 < 0x1000) {
                  local_94 = 0xb;
                }
                else {
                  local_94 = 0xd - (uVar7 < 0x1800);
                }
              }
              local_98 = uVar6 & 0x7ff;
LAB_1801164c5:
              uVar6 = local_98;
            }
            else {
              if (local_94 == 0xfffffffd) {
                local_94 = 4;
LAB_180116481:
                local_98 = 0;
                goto LAB_1801164c5;
              }
              if (local_94 == 0xfffffffc) {
                local_94 = 4;
                local_98 = 2;
                goto LAB_1801164c5;
              }
              if (local_94 == 0xfffffffb) {
                local_94 = 4;
LAB_1801164bb:
                local_98 = 1;
                goto LAB_1801164c5;
              }
              if (local_94 == 0xfffffffa) {
                local_94 = 0x11;
                goto LAB_180116481;
              }
              if (local_94 == 0xfffffff9) {
                local_94 = 0x11;
                goto LAB_1801164bb;
              }
            }
            local_78 = 0;
            if (iVar5 - 6U < 4) {
              local_90 = 1;
            }
            pcVar11 = local_68;
            uVar7 = local_94;
            if ((iVar5 - 4U < 2) || (iVar5 - 0xdU < 2)) {
              local_88 = 1;
            }
            goto LAB_180116274;
          }
        }
      }
LAB_180116661:
      if ((CFragmentInfo *)self->field_0xa8 != (CFragmentInfo *)0x0) {
        lVar8 = CFragmentInfo__GetRegisterInfo
                          ((CFragmentInfo *)self->field_0xa8,*(CTErrors **)self->pad_0x0,
                           (CFragmentConstants *)self->field_0xb0,local_80,local_60,param_2,
                           &local_94,&local_8c,&local_98);
        if (-1 < lVar8) {
          pCVar9 = (CNode *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x40,0x10);
          if (pCVar9 == (CNode *)0x0) {
            return (CNode *)0x0;
          }
          pCVar9[1].pad_0x0[0] = '\0';
          pCVar9[1].pad_0x0[1] = '\0';
          pCVar9[1].pad_0x0[2] = '\0';
          pCVar9[1].pad_0x0[3] = '\0';
          pCVar9[1].pad_0x0[4] = '\0';
          pCVar9[1].pad_0x0[5] = '\0';
          pCVar9[1].pad_0x0[6] = '\0';
          pCVar9[1].pad_0x0[7] = '\0';
          pCVar9[1].field_0x8 = 0;
          pCVar9[3].field_0x8 = 0;
          *(ulong *)pCVar9[2].pad_0x0 = local_94;
          *(ulong *)(pCVar9[2].pad_0x0 + 4) = local_8c;
          *(ulong *)&pCVar9[2].field_0x8 = local_98;
          *(undefined4 *)&pCVar9->field_0x8 = 0x13;
          *(undefined ***)pCVar9->pad_0x0 = &CNodeAsmRegister___vftable_;
          *(undefined4 *)((longlong)&pCVar9[2].field_0x8 + 4) = local_84;
          pCVar9[3].pad_0x0[0] = '\0';
          pCVar9[3].pad_0x0[1] = '\0';
          pCVar9[3].pad_0x0[2] = '\x0f';
          pCVar9[3].pad_0x0[3] = '\0';
          pCVar9[3].pad_0x0[4] = '\0';
          pCVar9[3].pad_0x0[5] = '\0';
          pCVar9[3].pad_0x0[6] = 0xe4;
          pCVar9[3].pad_0x0[7] = '\0';
          if (param_2 != (CNode *)0x0) {
            pCVar9[3].field_0x8 = param_2[3].field_0x8;
            param_2[3].field_0x8 = 0;
          }
          return pCVar9;
        }
        goto LAB_180116812;
      }
      if (param_2 == (CNode *)0x0) {
        pcVar14 = "invalid register \'%s\'";
      }
      else {
        if (param_2[3].field_0x8 == 0) {
          CTErrors__Error(*(CTErrors **)self->pad_0x0,local_80,0x7d5,"invalid register \'%s[%u]\'");
          goto LAB_180116812;
        }
        if (*(int *)(param_2[3].field_0x8 + 0x20) == -1) goto LAB_180116812;
        pcVar14 = "invalid register \'%s[...]\'";
      }
      CTErrors__Error(*(CTErrors **)self->pad_0x0,local_80,0x7d5,pcVar14);
      goto LAB_180116812;
    }
    if (local_90 == 0) {
LAB_180116621:
      if ((local_88 == 0) || (iVar5 = strcmp((char *)local_58,"abs"), iVar5 != 0))
      goto LAB_180116661;
      uVar19 = 0xb000000;
      local_88 = 0;
    }
    else {
      iVar5 = strcmp((char *)local_58,"bias");
      if (iVar5 == 0) {
        uVar19 = 0x2000000;
      }
      else {
        iVar5 = strcmp((char *)local_58,"bx2");
        if (iVar5 == 0) {
          uVar19 = 0x4000000;
        }
        else {
          uVar10 = (uint)local_58[0];
          uVar12 = (uint)local_58[1];
          uVar16 = (uint)local_58[2];
          uVar4 = uVar10 - 0x78;
          if ((uVar10 - 0x78 == 0) && (uVar4 = uVar12 - 0x32, uVar12 - 0x32 == 0)) {
            uVar4 = uVar16;
          }
          if (uVar4 == 0) {
            uVar19 = 0x7000000;
          }
          else {
            uVar4 = local_58[0] - 100;
            if ((local_58[0] - 100 == 0) && (uVar4 = uVar12 - 0x7a, uVar12 - 0x7a == 0)) {
              uVar4 = uVar16;
            }
            if (uVar4 != 0) {
              uVar4 = uVar10 - 100;
              if ((uVar4 == 0) && (uVar4 = local_58[1] - 0x62, uVar4 == 0)) {
                uVar4 = (uint)local_58[2];
              }
              if (uVar4 != 0) {
                uVar4 = uVar10 - 100;
                if ((uVar10 - 100 == 0) && (uVar4 = uVar12 - 0x77, uVar12 - 0x77 == 0)) {
                  uVar4 = uVar16;
                }
                if (uVar4 != 0) {
                  uVar4 = uVar10 - 100;
                  if ((uVar10 - 100 == 0) && (uVar4 = uVar12 - 0x61, uVar12 - 0x61 == 0)) {
                    uVar4 = uVar16;
                  }
                  if (uVar4 != 0) goto LAB_180116621;
                }
                uVar19 = 0xa000000;
                goto LAB_18011661b;
              }
            }
            uVar19 = 0x9000000;
          }
        }
      }
LAB_18011661b:
      local_90 = 0;
    }
    pcVar11 = local_68;
    local_8c = uVar19;
    goto LAB_180116274;
  }
  if (self->field_0xa8 == 0) {
LAB_180116879:
    pCVar9 = (CNode *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x40,0x10);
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
      pCVar9[3].field_0x8 = 0;
      *(undefined ***)pCVar9->pad_0x0 = &CNodeAsmRegister___vftable_;
      *(undefined4 *)&pCVar9->field_0x8 = 0x13;
      *(uint *)pCVar9[2].pad_0x0 = uVar7;
      *(ulong *)(pCVar9[2].pad_0x0 + 4) = uVar19;
      *(uint *)&pCVar9[2].field_0x8 = uVar6;
      *(undefined4 *)((longlong)&pCVar9[2].field_0x8 + 4) = local_84;
      pCVar9[3].pad_0x0[0] = '\0';
      pCVar9[3].pad_0x0[1] = '\0';
      pCVar9[3].pad_0x0[2] = '\x0f';
      pCVar9[3].pad_0x0[3] = '\0';
      pCVar9[3].pad_0x0[4] = '\0';
      pCVar9[3].pad_0x0[5] = '\0';
      pCVar9[3].pad_0x0[6] = 0xe4;
      pCVar9[3].pad_0x0[7] = '\0';
      if (param_2 != (CNode *)0x0) {
        pCVar9[3].field_0x8 = param_2[3].field_0x8;
        param_2[3].field_0x8 = 0;
      }
      return pCVar9;
    }
  }
  else {
    if (*(int *)(self->field_0xa8 + 0x13c) == 0) {
      if ((uVar7 < 0x14) && ((0xc8378U >> (uVar7 & 0x1f) & 1) != 0)) goto LAB_180116879;
      pcVar14 = "temporary and constant registers are not allowed in assembly fragments";
    }
    else {
      if ((uVar7 < 0x14) && ((0xc8008U >> (uVar7 & 0x1f) & 1) != 0)) goto LAB_180116879;
      pcVar14 = 
      "temporary, constant, and output registers are not allowed in vs_3_0 assembly fragments";
    }
    CTErrors__Error(*(CTErrors **)self->pad_0x0,local_80,0x7d5,pcVar14);
LAB_180116812:
    this_00 = CNode__s_pAlloc;
    *(undefined4 *)((longlong)&self->field_0x68 + 4) = 1;
    pCVar9 = (CNode *)D3DXCore__CAlloc__Alloc(this_00,0x40,0x10);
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
      pCVar9[2].pad_0x0[0] = 0xff;
      pCVar9[2].pad_0x0[1] = 0xff;
      pCVar9[2].pad_0x0[2] = 0xff;
      pCVar9[2].pad_0x0[3] = 0xff;
      pCVar9[2].pad_0x0[4] = '\0';
      pCVar9[2].pad_0x0[5] = '\0';
      pCVar9[2].pad_0x0[6] = '\0';
      pCVar9[2].pad_0x0[7] = '\0';
      *(undefined4 *)&pCVar9[2].field_0x8 = 0;
      *(undefined4 *)((longlong)&pCVar9[2].field_0x8 + 4) = 0;
      pCVar9[3].field_0x8 = 0;
      *(undefined ***)pCVar9->pad_0x0 = &CNodeAsmRegister___vftable_;
      *(undefined4 *)&pCVar9->field_0x8 = 0x13;
      pCVar9[3].pad_0x0[0] = '\0';
      pCVar9[3].pad_0x0[1] = '\0';
      pCVar9[3].pad_0x0[2] = '\x0f';
      pCVar9[3].pad_0x0[3] = '\0';
      pCVar9[3].pad_0x0[4] = '\0';
      pCVar9[3].pad_0x0[5] = '\0';
      pCVar9[3].pad_0x0[6] = 0xe4;
      pCVar9[3].pad_0x0[7] = '\0';
      return pCVar9;
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// D3DXShader__CAssembler__DecodeSwizzle
// Address: 180116914   Size: 218 bytes
// Mangled: ?DecodeSwizzle@CAssembler@D3DXShader@@IEAAKPEAUD3DXTOKEN@2@@Z
// ==========================================================================
/* protected: unsigned long __cdecl D3DXShader__CAssembler__DecodeSwizzle(struct
   D3DXShader__D3DXTOKEN * __ptr64) __ptr64 */

ulong __thiscall D3DXShader__CAssembler__DecodeSwizzle(CAssembler *self,D3DXTOKEN *param_1)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  char *pcVar6;
  
  pcVar1 = *(char **)(param_1 + 8);
  iVar4 = 0;
  uVar5 = 0;
  if ((pcVar1 == (char *)0x0) || (cVar2 = *pcVar1, cVar2 == '\0')) {
    uVar5 = 0xe40000;
  }
  else {
    pcVar6 = pcVar1;
    for (uVar3 = 0x10; uVar3 < 0x18; uVar3 = uVar3 + 2) {
      if (cVar2 != '\0') {
        if (cVar2 == 'a') {
LAB_180116992:
          iVar4 = 3;
        }
        else if (cVar2 == 'b') {
LAB_18011697d:
          iVar4 = 2;
        }
        else if (cVar2 == 'g') {
LAB_18011698a:
          iVar4 = 1;
        }
        else {
          if (cVar2 != 'r') {
            if (cVar2 == 'w') goto LAB_180116992;
            if (cVar2 != 'x') {
              if (cVar2 == 'y') goto LAB_18011698a;
              if (cVar2 == 'z') goto LAB_18011697d;
              goto LAB_1801169b1;
            }
          }
          iVar4 = 0;
        }
        pcVar6 = pcVar6 + 1;
      }
      uVar5 = uVar5 | iVar4 << ((byte)uVar3 & 0x1f);
      cVar2 = *pcVar6;
    }
    if (cVar2 != '\0') {
LAB_1801169b1:
      CTErrors__Error(*(CTErrors **)self->pad_0x0,param_1,0x7d4,"invalid swizzle \'%s\'",pcVar1);
      uVar5 = 0;
      *(undefined4 *)((longlong)&self->field_0x68 + 4) = 1;
    }
  }
  return uVar5;
}

// ==========================================================================
// D3DXShader__CAssembler__Emit
// Address: 1801169f8   Size: 61 bytes
// Mangled: ?Emit@CAssembler@D3DXShader@@IEAAJK@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CAssembler__Emit(unsigned long) __ptr64 */

long __thiscall D3DXShader__CAssembler__Emit(CAssembler *self,ulong param_1)

{
  long lVar1;
  
  lVar1 = D3DXShader__CAssembler__Assure(self,1);
  if (-1 < lVar1) {
    *(ulong *)(self->field_0x78 + (ulonglong)*(uint *)&self->field_0x80 * 4) = param_1;
    *(int *)&self->field_0x80 = *(int *)&self->field_0x80 + 1;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader__CAssembler__EmitDebugInfo
// Address: 180116a3c   Size: 1029 bytes
// Mangled: ?EmitDebugInfo@CAssembler@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CAssembler__EmitDebugInfo(void) __ptr64 */

long __thiscall D3DXShader__CAssembler__EmitDebugInfo(CAssembler *self)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 auVar3[16];
  long lVar4;
  long lVar5;
  longlong lVar6;
  __uint64 _Var7;
  void *_Dst;
  void *_Dst_00;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  CD3DXNEW *pCVar12;
  longlong lVar13;
  undefined1 auStackY_b8[32];
  ulong local_88 [2];
  CCommentBlock local_80;
  uint local_68;
  undefined8 local_60;
  ulong uStack_58;
  uint uStack_54;
  ulong local_50;
  uint uStack_4c;
  ulong auStack_48 [4];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_b8;
  GhidraArrFill(local_80.pad_0x0, (undefined8)0x47554244, sizeof(local_80.pad_0x0));
  local_80.field_0x8 = 0;
  local_80.field_0x10 = &local_80.field_0x8;
  _uStack_58 = 0;
  local_60 = 0x28;
  _Dst = (void *)0x0;
  auStack_48[2] = 0;
  auStack_48[3] = 0;
  _Dst_00 = (void *)0x0;
  local_50 = 0;
  uStack_4c = 0;
  auStack_48[0] = 0;
  auStack_48[1] = 0;
  lVar4 = CCommentBlock__Add(&local_80,&local_60,0x28,1,(ulong *)0x0);
  if (lVar4 < 0) goto LAB_180116deb;
  lVar6 = self->field_0x50;
LAB_180116acc:
  if (lVar6 == 0) {
    uVar9 = (ulonglong)uStack_4c;
    lVar13 = 0;
  }
  else {
    lVar13 = *(longlong *)(lVar6 + 0x10);
    if ((lVar13 == 0) || (*(int *)(lVar13 + 8) != 0x12)) goto LAB_180116ae0;
    uVar9 = (ulonglong)uStack_4c;
    lVar6 = lVar13;
    do {
      uStack_4c = (int)uVar9 + 1;
      uVar9 = (ulonglong)uStack_4c;
      lVar6 = *(longlong *)(lVar6 + 0x18);
    } while (lVar6 != 0);
  }
  if ((int)uVar9 == 0) {
LAB_180116c70:
    if (((((void *)self->field_0xa0 == (void *)0x0) ||
         (lVar4 = CCommentBlock__Add(&local_80,(void *)self->field_0xa0,0xffffffff,7,auStack_48 + 3)
         , -1 < lVar4)) &&
        (((void *)self->field_0x90 == (void *)0x0 ||
         ((lVar5 = CCommentBlock__Add(&local_80,(void *)self->field_0x90,*(uint *)&self->field_0x98,
                                      5,&uStack_58), -1 < lVar5 &&
          (lVar5 = CCommentBlock__Add(&local_80,"",1,5,(ulong *)0x0), -1 < lVar5)))))) &&
       (lVar5 = CCommentBlock__Add(&local_80,"Microsoft (R) D3DX9 Shader Assembler 4.08.01.0612",
                                   0xffffffff,5,(ulong *)((longlong)&local_60 + 4)), -1 < lVar5)) {
      uVar8 = (GhidraSub((void *)&(local_80.pad_0x0), 4, 4) + 3 >> 2) + 2;
      if (uVar8 < 0x8001) {
        lVar4 = D3DXShader__CAssembler__Assure(self,uVar8);
        if (lVar4 < 0) goto LAB_180116deb;
        memmove((void *)(self->field_0x78 + (ulonglong)uVar8 * 4 + 4),(void *)(self->field_0x78 + 4)
                ,(ulonglong)(*(int *)&self->field_0x80 - 1) << 2);
        uVar11 = 0;
        if (uStack_4c != 0) {
          do {
            uVar9 = (ulonglong)uVar11;
            uVar11 = uVar11 + 1;
            piVar1 = (int *)((longlong)_Dst_00 + uVar9 * 8 + 4);
            *piVar1 = *piVar1 + (*(int *)((longlong)&self->field_0x88 + 4) + uVar8) * 4;
          } while (uVar11 < uStack_4c);
        }
        lVar4 = CCommentBlock__WriteComment(&local_80,(ulong *)(self->field_0x78 + 4),uVar8);
        if (lVar4 < 0) goto LAB_180116deb;
        *(uint *)&self->field_0x80 = *(int *)&self->field_0x80 + uVar8;
        uVar2 = *(undefined4 *)&self->field_0x80;
        piVar1 = (int *)((longlong)&self->field_0x88 + 4);
        *piVar1 = *piVar1 + uVar8;
        *(undefined4 *)&self->field_0x88 = uVar2;
      }
      else {
        CTErrors__Warning(*(CTErrors **)self->pad_0x0,(D3DXTOKEN *)&self->field_0x18,0x7ee,
                          "debug info exceeds maximum comment size; no debug info emitted");
      }
      lVar4 = 0;
    }
  }
  else {
    GhidraSub((void *)&(auVar3), 8, 8) = 0;
    GhidraSub((void *)&(auVar3), 0, 8) = uVar9;
    pCVar12 = SUB168(ZEXT816(4) * auVar3,8);
    _Var7 = SUB168(ZEXT816(4) * auVar3,0);
    if (pCVar12 != (CD3DXNEW *)0x0) {
      _Var7 = 0xffffffffffffffff;
    }
    _Dst = operator_new(_Var7,pCVar12);
    if (_Dst != (void *)0x0) {
      memset(_Dst,0,(ulonglong)uStack_4c << 2);
      pCVar12 = SUB168(ZEXT816(8) * ZEXT416(uStack_4c),8);
      _Var7 = SUB168(ZEXT816(8) * ZEXT416(uStack_4c),0);
      if (pCVar12 != (CD3DXNEW *)0x0) {
        _Var7 = 0xffffffffffffffff;
      }
      _Dst_00 = operator_new(_Var7,pCVar12);
      if (_Dst_00 != (void *)0x0) {
        local_68 = uStack_4c * 8;
        memset(_Dst_00,0,(ulonglong)local_68);
        uVar9 = (ulonglong)uStack_4c;
        for (; uVar9 = (ulonglong)((int)uVar9 - 1), lVar13 != 0;
            lVar13 = *(longlong *)(lVar13 + 0x18)) {
          *(undefined2 *)((longlong)_Dst_00 + uVar9 * 8 + 2) = 0xffff;
          *(undefined2 *)((longlong)_Dst_00 + uVar9 * 8) = *(undefined2 *)(lVar13 + 0x38);
          *(undefined4 *)((longlong)_Dst_00 + uVar9 * 8 + 4) = *(undefined4 *)(lVar13 + 0x94);
          if (*(void **)(lVar13 + 0x30) != (void *)0x0) {
            local_88[0] = 0;
            lVar5 = CCommentBlock__Add(&local_80,*(void **)(lVar13 + 0x30),0xffffffff,7,local_88);
            if (lVar5 < 0) goto LAB_180116deb;
            uVar10 = 0;
            if (uStack_54 != 0) {
              do {
                if (*(ulong *)((longlong)_Dst + uVar10 * 4) == local_88[0]) break;
                uVar8 = (int)uVar10 + 1;
                uVar10 = (ulonglong)uVar8;
              } while (uVar8 < uStack_54);
            }
            if ((uint)uVar10 == uStack_54) {
              *(ulong *)((longlong)_Dst + (ulonglong)uStack_54 * 4) = local_88[0];
              _uStack_58 = CONCAT44(uStack_54 + 1,uStack_58);
            }
            *(short *)((longlong)_Dst_00 + uVar9 * 8 + 2) = (short)uVar10;
          }
        }
        if (((uStack_54 != 0) &&
            (lVar4 = CCommentBlock__Add(&local_80,_Dst,uStack_54 << 2,1,&local_50), lVar4 < 0)) ||
           (lVar4 = CCommentBlock__Add(&local_80,_Dst_00,local_68,1,auStack_48), lVar4 < 0))
        goto LAB_180116deb;
        goto LAB_180116c70;
      }
    }
    lVar4 = -0x7ff8fff2;
  }
LAB_180116deb:
  BasePrivate__Delete(_Dst);
  BasePrivate__Delete(_Dst_00);
  CCommentBlock__dtor_CCommentBlock(&local_80);
  return lVar4;
LAB_180116ae0:
  lVar6 = *(longlong *)(lVar6 + 0x18);
  goto LAB_180116acc;
}

// ==========================================================================
// D3DXShader__CAssembler__EmitFragmentInfo
// Address: 180116e48   Size: 863 bytes
// Mangled: ?EmitFragmentInfo@CAssembler@D3DXShader@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: long __cdecl D3DXShader__CAssembler__EmitFragmentInfo(void) __ptr64 */

long __thiscall D3DXShader__CAssembler__EmitFragmentInfo(CAssembler *self)

{
  int *piVar1;
  longlong lVar2;
  undefined1 auVar3[16];
  long lVar4;
  __uint64 _Var5;
  CRegisterEntryNode **ppCVar6;
  longlong extraout_RAX;
  longlong extraout_RAX_00;
  longlong extraout_RAX_01;
  longlong extraout_RAX_02;
  void *_Dst;
  uint uVar7;
  CD3DXNEW *pCVar8;
  ulonglong uVar9;
  undefined1 auStackY_98[32];
  CCommentBlock local_68;
  undefined8 local_50;
  longlong lStack_48;
  longlong local_40;
  undefined4 local_38;
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStackY_98;
  GhidraSub((void *)&(local_68.pad_0x0), 0, 4) = 0x464e4946;
  lVar4 = 0;
  local_68.field_0x10 = &local_68.field_0x8;
  GhidraSub((void *)&(local_68.pad_0x0), 4, 4) = 0;
  local_68.field_0x8 = 0;
  ppCVar6 = (CRegisterEntryNode **)0x0;
  _Dst = (void *)0x0;
  local_50 = 0;
  lStack_48 = 0;
  local_40 = 0;
  local_38 = 0;
  lVar2 = self->field_0xa8;
  uVar7 = *(int *)(lVar2 + 0x138) + *(int *)(lVar2 + 0x134) + *(int *)(lVar2 + 0x130) +
          *(int *)(lVar2 + 300) + *(int *)(lVar2 + 0x128);
  if (uVar7 != 0) {
    GhidraArrFill((void *)&(auVar3), ZEXT816(8) * ZEXT416(uVar7), 16);
    pCVar8 = GhidraSub((void *)&(auVar3), 8, 8);
    _Var5 = GhidraSub((void *)&(auVar3), 0, 8);
    if (pCVar8 != (CD3DXNEW *)0x0) {
      _Var5 = 0xffffffffffffffff;
    }
    ppCVar6 = operator_new(_Var5,pCVar8);
    if (ppCVar6 != (CRegisterEntryNode **)0x0) {
      CFragmentRegisterAllocator__GetElements
                ((CFragmentRegisterAllocator *)self->field_0xa8,ppCVar6);
      uVar7 = *(uint *)(self->field_0xa8 + 0x138);
      CFragmentRegisterAllocator__GetElements
                ((CFragmentRegisterAllocator *)(self->field_0xa8 + 0xe0),
                 (CRegisterEntryNode **)(extraout_RAX + (ulonglong)uVar7 * 8));
      uVar7 = uVar7 + *(int *)(self->field_0xa8 + 0x134);
      CFragmentRegisterAllocator__GetElements
                ((CFragmentRegisterAllocator *)(self->field_0xa8 + 0x38),
                 (CRegisterEntryNode **)(extraout_RAX_00 + (ulonglong)uVar7 * 8));
      uVar7 = uVar7 + *(int *)(self->field_0xa8 + 0x128);
      CFragmentRegisterAllocator__GetElements
                ((CFragmentRegisterAllocator *)(self->field_0xa8 + 0x70),
                 (CRegisterEntryNode **)(extraout_RAX_01 + (ulonglong)uVar7 * 8));
      uVar7 = uVar7 + *(int *)(self->field_0xa8 + 300);
      CFragmentRegisterAllocator__GetElements
                ((CFragmentRegisterAllocator *)(self->field_0xa8 + 0xa8),
                 (CRegisterEntryNode **)(extraout_RAX_02 + (ulonglong)uVar7 * 8));
      uVar7 = uVar7 + *(int *)(self->field_0xa8 + 0x130);
      _o_qsort(ppCVar6,(ulonglong)uVar7,8,compare);
      pCVar8 = SUB168(ZEXT816(0x14) * ZEXT416(uVar7),8);
      _Var5 = SUB168(ZEXT816(0x14) * ZEXT416(uVar7),0);
      if (pCVar8 != (CD3DXNEW *)0x0) {
        _Var5 = 0xffffffffffffffff;
      }
      _Dst = operator_new(_Var5,pCVar8);
      if (_Dst != (void *)0x0) {
        local_38 = 0;
        local_50 = 0x1c;
        lStack_48 = (ulonglong)uVar7 << 0x20;
        local_40 = (ulonglong)(*(uint *)((longlong)&self->field_0x58 + 4) | 4) << 0x20;
        lVar4 = CCommentBlock__Add(&local_68,&local_50,0x1c,1,(ulong *)0x0);
        if (-1 < lVar4) {
          memset(_Dst,0,(ulonglong)uVar7 * 0x14);
          lVar4 = CCommentBlock__Add(&local_68,_Dst,uVar7 * 0x14,1,(ulong *)&local_40);
          if (-1 < lVar4) {
            for (uVar9 = 0; (uint)uVar9 < uVar7; uVar9 = (ulonglong)((uint)uVar9 + 1)) {
              lVar4 = CFragmentConstants__AddRegister
                                ((CFragmentConstants *)self->field_0xb0,&local_68,
                                 (_D3DXSHADER_CONSTANTINFO *)((longlong)_Dst + uVar9 * 0x14),
                                 *(char **)ppCVar6[uVar9]->pad_0x0,
                                 *(uint *)(ppCVar6[uVar9]->pad_0x0 + 8),*(ulong *)self->field_0x78);
              if (lVar4 < 0) goto LAB_180117159;
            }
            lVar4 = CCommentBlock__Add(&local_68,"Microsoft (R) D3DX9 Shader Assembler 4.08.01.0612"
                                       ,0xffffffff,5,(ulong *)((longlong)&local_50 + 4));
            if (-1 < lVar4) {
              uVar7 = (GhidraSub((void *)&(local_68.pad_0x0), 4, 4) + 3 >> 2) + 2;
              if (uVar7 < 0x8001) {
                lVar4 = D3DXShader__CAssembler__Assure(self,uVar7);
                if (-1 < lVar4) {
                  memmove((void *)(self->field_0x78 + (ulonglong)uVar7 * 4 + 4),
                          (void *)(self->field_0x78 + 4),
                          (ulonglong)(*(int *)&self->field_0x80 - 1) << 2);
                  lVar4 = CCommentBlock__WriteComment
                                    (&local_68,(ulong *)(self->field_0x78 + 4),uVar7);
                  if (-1 < lVar4) {
                    *(uint *)&self->field_0x80 = *(int *)&self->field_0x80 + uVar7;
                    piVar1 = (int *)((longlong)&self->field_0x88 + 4);
                    *piVar1 = *piVar1 + uVar7;
                    lVar4 = 0;
                    *(undefined4 *)&self->field_0x88 = *(undefined4 *)&self->field_0x80;
                  }
                }
              }
              else {
                CTErrors__Error(*(CTErrors **)self->pad_0x0,(D3DXTOKEN *)&self->field_0x18,0x7ef,
                                "fragment info exceeds maximum comment size");
                lVar4 = -0x7fffbffb;
              }
            }
          }
        }
        goto LAB_180117159;
      }
    }
    lVar4 = -0x7ff8fff2;
  }
LAB_180117159:
  BasePrivate__Delete(ppCVar6);
  BasePrivate__Delete(_Dst);
  CCommentBlock__dtor_CCommentBlock(&local_68);
  return lVar4;
}

// ==========================================================================
// D3DXShader__CAssembler__EmitInstruction
// Address: 1801171b0   Size: 2080 bytes
// Mangled: ?EmitInstruction@CAssembler@D3DXShader@@IEAAJPEAVCNode@2@@Z
// ==========================================================================
/* protected: long __cdecl D3DXShader__CAssembler__EmitInstruction(class D3DXShader__CNode *
   __ptr64) __ptr64 */

long __thiscall D3DXShader__CAssembler__EmitInstruction(CAssembler *self,CNode *param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  CNode *pCVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  
  *(int *)(param_1[9].pad_0x0 + 4) = *(int *)&self->field_0x80 << 2;
  uVar10 = *(uint *)param_1[5].pad_0x0;
  bVar14 = false;
  uVar13 = (uint)(uVar10 == 0x1f);
  uVar5 = uVar13 + 1;
  if (self->field_0xa8 != 0) {
    if ((uVar10 < 0x1f) && ((0x56000000U >> (uVar10 & 0x1f) & 1) != 0)) {
      pcVar11 = "call, callnz, label, and ret instructions are not allowed in assembly fragments";
      uVar5 = 0x7e9;
LAB_180117220:
      CTErrors__Error(*(CTErrors **)self->pad_0x0,(D3DXTOKEN *)(param_1 + 2),uVar5,pcVar11);
      return -0x7fffbffb;
    }
    if ((uVar10 - 0x14 < 5) &&
       ((param_1[7].field_0x8 != 0 && (*(int *)(param_1[7].field_0x8 + 0x20) == 0)))) {
      pcVar11 = "Matrices cannot be specified in temp registers with the fragment linker";
      uVar5 = 0x7ea;
      goto LAB_180117220;
    }
  }
  lVar2 = *(longlong *)param_1[6].pad_0x0;
  if ((lVar2 != 0) && (*(int *)(lVar2 + 8) == 0x13)) {
    bVar14 = *(int *)(lVar2 + 0x20) == -1;
    uVar5 = uVar13 + 2;
    pCVar12 = param_1 + 2;
    if (*(int *)(lVar2 + 0x24) != 0) {
      CTErrors__Error(*(CTErrors **)self->pad_0x0,(D3DXTOKEN *)pCVar12,0x7de,
                      "source modifiers are not allowed on destination parameters");
      *(undefined4 *)((longlong)&self->field_0x68 + 4) = 1;
    }
    lVar2 = *(longlong *)(lVar2 + 0x38);
    if (lVar2 != 0) {
      if (*(int *)&self->field_0x58 - 4U < 2) {
        bVar14 = *(int *)(lVar2 + 0x20) == -1 || bVar14;
        if (*(longlong *)(lVar2 + 0x38) != 0) {
          CTErrors__Error(*(CTErrors **)self->pad_0x0,(D3DXTOKEN *)pCVar12,0x7d9,
                          "only one address register reference is allowed in a relative address expression"
                         );
          *(undefined4 *)((longlong)&self->field_0x68 + 4) = 1;
        }
        uVar5 = uVar13 + 3;
      }
      else {
        CTErrors__Error(*(CTErrors **)self->pad_0x0,(D3DXTOKEN *)pCVar12,0x7d8,
                        "relative addressing of destination parameters is not supported in self shader version"
                       );
        *(undefined4 *)((longlong)&self->field_0x68 + 4) = 1;
      }
    }
  }
  if ((param_1[6].field_0x8 != 0) && (*(int *)(param_1[6].field_0x8 + 8) == 0x13)) {
    if ((*(uint *)&self->field_0x58 < 2) || (*(uint *)&self->field_0x58 - 6 < 5)) {
      CTErrors__Error(*(CTErrors **)self->pad_0x0,(D3DXTOKEN *)(param_1 + 2),0x7e5,
                      "predicates are not supported in self shader version");
      *(undefined4 *)((longlong)&self->field_0x68 + 4) = 1;
    }
    lVar2 = param_1[6].field_0x8;
    uVar5 = uVar5 + 1;
    if (*(int *)(lVar2 + 0x20) == -1) {
      bVar14 = true;
    }
    if ((*(int *)(lVar2 + 0x24) != 0) && (*(int *)(lVar2 + 0x24) != 0xd000000)) {
      CTErrors__Error(*(CTErrors **)self->pad_0x0,(D3DXTOKEN *)(param_1 + 2),0x7e3,
                      "source modifiers are not allowed on predicates");
      *(undefined4 *)((longlong)&self->field_0x68 + 4) = 1;
    }
    if (*(longlong *)(lVar2 + 0x38) != 0) {
      CTErrors__Error(*(CTErrors **)self->pad_0x0,(D3DXTOKEN *)(param_1 + 2),0x7e4,
                      "relative addressing of predicates is not supported in self shader version");
      *(undefined4 *)((longlong)&self->field_0x68 + 4) = 1;
    }
  }
  uVar10 = 0;
  pCVar12 = param_1 + 7;
  do {
    lVar2 = *(longlong *)pCVar12->pad_0x0;
    if (lVar2 == 0) break;
    uVar13 = uVar5 + 1;
    if ((1 < *(int *)param_1[5].pad_0x0 - 0x2fU) && (*(int *)param_1[5].pad_0x0 != 0x51)) {
      lVar3 = *(longlong *)(lVar2 + 0x38);
      if (*(int *)(lVar2 + 0x20) == -1) {
        bVar14 = true;
      }
      if (lVar3 != 0) {
        if (*(int *)(lVar3 + 0x20) == -1) {
          bVar14 = true;
        }
        if (*(longlong *)(lVar3 + 0x38) != 0) {
          CTErrors__Error(*(CTErrors **)self->pad_0x0,(D3DXTOKEN *)(param_1 + 2),0x7d9,
                          "only one address register reference is allowed in a relative address expression"
                         );
          *(undefined4 *)((longlong)&self->field_0x68 + 4) = 1;
        }
        if (*(int *)&self->field_0x58 != 0) {
          uVar13 = uVar5 + 2;
        }
      }
    }
    uVar5 = uVar13;
    uVar10 = uVar10 + 1;
    pCVar12 = (CNode *)&pCVar12->field_0x8;
  } while (uVar10 < 4);
  lVar4 = D3DXShader__CAssembler__Assure(self,uVar5);
  if (lVar4 < 0) {
    return lVar4;
  }
  iVar1 = *(int *)&self->field_0x80;
  uVar10 = *(uint *)param_1[5].pad_0x0;
  if ((uVar10 != 3) || ((5 < *(uint *)&self->field_0x58 && (4 < *(uint *)&self->field_0x58 - 10))))
  goto LAB_18011753d;
  lVar2 = param_1[7].field_0x8;
  uVar8 = 0x7000000;
  uVar10 = 2;
  uVar13 = *(uint *)(lVar2 + 0x24);
  if (uVar13 < 0x7000001) {
    if (uVar13 == 0x7000000) {
      *(undefined4 *)(lVar2 + 0x24) = 0x8000000;
      goto LAB_18011753d;
    }
    if (uVar13 == 0) {
      *(undefined4 *)(lVar2 + 0x24) = 0x1000000;
      goto LAB_18011753d;
    }
    if (uVar13 == 0x1000000) {
      *(undefined4 *)(lVar2 + 0x24) = 0;
      goto LAB_18011753d;
    }
    uVar8 = 0x2000000;
    if (uVar13 == 0x2000000) {
      *(undefined4 *)(lVar2 + 0x24) = 0x3000000;
      goto LAB_18011753d;
    }
    if (uVar13 != 0x3000000) {
      uVar8 = 0x4000000;
      if (uVar13 == 0x4000000) {
        *(undefined4 *)(lVar2 + 0x24) = 0x5000000;
        goto LAB_18011753d;
      }
      if (uVar13 != 0x5000000) {
        bVar15 = uVar13 == 0x6000000;
        goto LAB_1801174b6;
      }
    }
  }
  else if (uVar13 != 0x8000000) {
    if ((uVar13 != 0x9000000) && (uVar13 != 0xa000000)) {
      uVar8 = 0xb000000;
      if (uVar13 == 0xb000000) {
        *(undefined4 *)(lVar2 + 0x24) = 0xc000000;
        goto LAB_18011753d;
      }
      if (uVar13 == 0xc000000) goto LAB_18011753a;
      bVar15 = uVar13 == 0xd000000;
LAB_1801174b6:
      if (!bVar15) goto LAB_18011753d;
    }
    CTErrors__Error(*(CTErrors **)self->pad_0x0,(D3DXTOKEN *)(param_1 + 2),0x7dd,
                    "source modifiers incompatible with SUB instruction");
    *(undefined4 *)((longlong)&self->field_0x68 + 4) = 1;
    goto LAB_18011753d;
  }
LAB_18011753a:
  *(undefined4 *)(lVar2 + 0x24) = uVar8;
LAB_18011753d:
  iVar9 = *(int *)&self->field_0x58;
  uVar13 = uVar10 | 0x40000000;
  if (*(int *)param_1[9].pad_0x0 == 0) {
    uVar13 = uVar10;
  }
  uVar10 = uVar13 | 0x10000000;
  if (param_1[6].field_0x8 == 0) {
    uVar10 = uVar13;
  }
  if ((iVar9 - 1U < 5) || ((9 < iVar9 && (iVar9 < 0xf)))) {
    uVar10 = (uVar5 - 1) * 0x1000000 | uVar10;
  }
  uVar13 = *(int *)param_1[5].pad_0x0 - 0x29;
  if ((uVar13 < 0x36) && ((0x20000000000011U >> ((ulonglong)uVar13 & 0x3f) & 1) != 0)) {
    uVar10 = uVar10 | (*(uint *)&param_1[5].field_0x8 & 7) << 0x10;
  }
  *(uint *)(self->field_0x78 + (ulonglong)*(uint *)&self->field_0x80 * 4) = uVar10;
  uVar10 = *(int *)&self->field_0x80 + 1;
  uVar7 = (ulonglong)uVar10;
  *(uint *)&self->field_0x80 = uVar10;
  iVar9 = *(int *)param_1[5].pad_0x0;
  if (iVar9 == 0x1f) {
    *(uint *)(self->field_0x78 + uVar7 * 4) = *(uint *)&param_1[5].field_0x8 | 0x80000000;
    uVar10 = *(int *)&self->field_0x80 + 1;
    uVar7 = (ulonglong)uVar10;
    *(uint *)&self->field_0x80 = uVar10;
    iVar9 = *(int *)param_1[5].pad_0x0;
  }
  lVar2 = *(longlong *)param_1[6].pad_0x0;
  if ((lVar2 != 0) && (*(int *)(lVar2 + 8) == 0x13)) {
    if ((*(int *)&self->field_0x58 == 0) && (*(int *)(lVar2 + 0x30) == 0xf0000)) {
      if ((iVar9 - 0x15U & 0xfffffffd) == 0) {
        *(undefined4 *)(lVar2 + 0x30) = 0x70000;
      }
      else if (iVar9 == 0x18) {
        *(undefined4 *)(lVar2 + 0x30) = 0x30000;
      }
    }
    uVar13 = ((*(uint *)(lVar2 + 0x20) | 0xfffffff8) << 0x14 | *(uint *)(lVar2 + 0x20) & 0x18) << 8
             | *(uint *)(param_1[5].pad_0x0 + 4) & 0xff00000 | *(uint *)(lVar2 + 0x28) & 0x7ff |
             *(uint *)(lVar2 + 0x30) & 0xf0000;
    uVar10 = uVar13 | 0x2000;
    if (*(longlong *)(lVar2 + 0x38) == 0) {
      uVar10 = uVar13;
    }
    *(uint *)(self->field_0x78 + (ulonglong)*(uint *)&self->field_0x80 * 4) = uVar10;
    uVar10 = *(int *)&self->field_0x80 + 1;
    uVar7 = (ulonglong)uVar10;
    *(uint *)&self->field_0x80 = uVar10;
    lVar2 = *(longlong *)(lVar2 + 0x38);
    if (lVar2 != 0) {
      *(uint *)(self->field_0x78 + uVar7 * 4) =
           ((*(uint *)(lVar2 + 0x20) | 0xfffffff8) << 0x14 | *(uint *)(lVar2 + 0x20) & 0x18) << 8 |
           *(uint *)(lVar2 + 0x24) & 0xf000000 | *(uint *)(lVar2 + 0x28) & 0x7ff |
           *(uint *)(lVar2 + 0x34) & 0xff0000;
      uVar10 = *(int *)&self->field_0x80 + 1;
      uVar7 = (ulonglong)uVar10;
      *(uint *)&self->field_0x80 = uVar10;
    }
  }
  lVar2 = param_1[6].field_0x8;
  if ((lVar2 != 0) && (*(int *)(lVar2 + 8) == 0x13)) {
    *(uint *)(self->field_0x78 + uVar7 * 4) =
         ((*(uint *)(lVar2 + 0x20) | 0xfffffff8) << 0x14 | *(uint *)(lVar2 + 0x20) & 0x18) << 8 |
         *(uint *)(lVar2 + 0x24) & 0xf000000 | *(uint *)(lVar2 + 0x28) & 0x7ff |
         *(uint *)(lVar2 + 0x34) & 0xff0000;
    uVar10 = *(int *)&self->field_0x80 + 1;
    uVar7 = (ulonglong)uVar10;
    *(uint *)&self->field_0x80 = uVar10;
  }
  if (*(int *)param_1[5].pad_0x0 == 0x51) {
    uVar10 = 0;
    pCVar12 = param_1 + 7;
    do {
      lVar2 = *(longlong *)pCVar12->pad_0x0;
      if (lVar2 == 0) break;
      iVar9 = *(int *)(lVar2 + 0x20);
      if (((iVar9 == 5) || (iVar9 == 6)) || ((iVar9 == 7 || (iVar9 == 8)))) {
        *(float *)(self->field_0x78 + uVar7 * 4) = (float)*(double *)(lVar2 + 0x28);
      }
      *(int *)&self->field_0x80 = *(int *)&self->field_0x80 + 1;
      uVar10 = uVar10 + 1;
      uVar7 = (ulonglong)*(uint *)&self->field_0x80;
      pCVar12 = (CNode *)&pCVar12->field_0x8;
    } while (uVar10 < 4);
  }
  else if (*(int *)param_1[5].pad_0x0 == 0x30) {
    uVar10 = 0;
    pCVar12 = param_1 + 7;
    do {
      lVar2 = *(longlong *)pCVar12->pad_0x0;
      if (lVar2 == 0) break;
      if ((*(int *)(lVar2 + 0x20) == 2) || (*(int *)(lVar2 + 0x20) == 4)) {
        *(undefined4 *)(self->field_0x78 + uVar7 * 4) = *(undefined4 *)(lVar2 + 0x28);
      }
      *(int *)&self->field_0x80 = *(int *)&self->field_0x80 + 1;
      uVar10 = uVar10 + 1;
      uVar7 = (ulonglong)*(uint *)&self->field_0x80;
      pCVar12 = (CNode *)&pCVar12->field_0x8;
    } while (uVar10 < 4);
  }
  else {
    pCVar12 = param_1 + 7;
    if (*(int *)param_1[5].pad_0x0 == 0x2f) {
      *(uint *)(self->field_0x78 + uVar7 * 4) =
           (uint)(*(int *)(*(longlong *)pCVar12->pad_0x0 + 0x28) != 0);
      *(int *)&self->field_0x80 = *(int *)&self->field_0x80 + 1;
    }
    else {
      uVar10 = 0;
      do {
        lVar2 = *(longlong *)pCVar12->pad_0x0;
        if (lVar2 == 0) break;
        if (((*(int *)&self->field_0x58 == 0) && (*(int *)(lVar2 + 0x34) == 0xe40000)) &&
           (((uVar13 = *(uint *)param_1[5].pad_0x0, uVar13 < 0x10 &&
             ((0xc0c0U >> (uVar13 & 0x1f) & 1) != 0)) || (uVar13 - 0x4e < 2)))) {
          *(undefined4 *)(lVar2 + 0x34) = 0xff0000;
        }
        uVar6 = ((*(uint *)(lVar2 + 0x20) | 0xfffffff8) << 0x14 | *(uint *)(lVar2 + 0x20) & 0x18) <<
                8 | *(uint *)(lVar2 + 0x24) & 0xf000000 | *(uint *)(lVar2 + 0x28) & 0x7ff |
                *(uint *)(lVar2 + 0x34) & 0xff0000;
        uVar13 = uVar6 | 0x2000;
        if (*(longlong *)(lVar2 + 0x38) == 0) {
          uVar13 = uVar6;
        }
        *(uint *)(self->field_0x78 + (ulonglong)*(uint *)&self->field_0x80 * 4) = uVar13;
        uVar13 = *(int *)&self->field_0x80 + 1;
        *(uint *)&self->field_0x80 = uVar13;
        lVar2 = *(longlong *)(lVar2 + 0x38);
        if (lVar2 != 0) {
          uVar6 = *(uint *)(lVar2 + 0x20);
          if (*(int *)&self->field_0x58 == 0) {
            if ((((uVar6 != 3) || (*(int *)(lVar2 + 0x24) != 0)) || (*(int *)(lVar2 + 0x28) != 0))
               || (*(int *)(lVar2 + 0x34) != 0)) {
              CTErrors__Error(*(CTErrors **)self->pad_0x0,(D3DXTOKEN *)(param_1 + 2),0x7d7,
                              "only a0.x is allowed as a relative address register in vs_1_1");
              *(undefined4 *)((longlong)&self->field_0x68 + 4) = 1;
            }
          }
          else {
            *(uint *)(self->field_0x78 + (ulonglong)uVar13 * 4) =
                 ((uVar6 | 0xfffffff8) << 0x14 | uVar6 & 0x18) << 8 |
                 *(uint *)(lVar2 + 0x24) & 0xf000000 | *(uint *)(lVar2 + 0x28) & 0x7ff |
                 *(uint *)(lVar2 + 0x34) & 0xff0000;
            *(int *)&self->field_0x80 = *(int *)&self->field_0x80 + 1;
          }
        }
        uVar10 = uVar10 + 1;
        pCVar12 = (CNode *)&pCVar12->field_0x8;
      } while (uVar10 < 4);
    }
  }
  if (*(int *)&self->field_0x80 != iVar1 + uVar5) {
    CTErrors__Error(*(CTErrors **)self->pad_0x0,(D3DXTOKEN *)(param_1 + 2),0,
                    "internal error: instruction size mismatch");
    *(undefined4 *)((longlong)&self->field_0x68 + 4) = 1;
  }
  if (bVar14) {
    *(undefined4 *)&self->field_0x88 = *(undefined4 *)&self->field_0x80;
  }
  else {
    lVar4 = D3DXShader__CAssembler__Validate(self,(D3DXTOKEN *)(param_1 + 2));
    if (lVar4 < 0) {
      *(undefined4 *)&self->field_0x70 = 1;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CAssembler__Error
// Address: 1801179d8   Size: 282 bytes
// Mangled: ?Error@CAssembler@D3DXShader@@IEAAXPEBDZZ
// ==========================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl D3DXShader__CAssembler__Error(char const * __ptr64,...) __ptr64 */

void __thiscall D3DXShader__CAssembler__Error(CAssembler *self,char *param_1,...)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_1068[32];
  char *local_1048;
  char local_1028 [4095];
  undefined1 local_29;
  ulonglong local_28;
  undefined8 uStack_20;
  
  uStack_20 = 0x1801179f4;
  local_28 = __security_cookie ^ (ulonglong)auStack_1068;
  *(undefined4 *)((longlong)&self->field_0x68 + 4) = 1;
  puVar1 = &self->field_0x18;
  local_res18 = in_R8;
  local_res20 = in_R9;
  iVar2 = strcmp(param_1,"syntax error");
  if (iVar2 == 0) {
    CTErrors__SyntaxError(*(CTErrors **)self->pad_0x0,2000,(D3DXTOKEN *)puVar1);
    if (*(int *)puVar1 == 9) {
      if (*(int *)((longlong)&self->field_0x70 + 4) == 0x7e7) {
        local_1048 = (char *)self->field_0x20;
        CTErrors__Error(*(CTErrors **)self->pad_0x0,(D3DXTOKEN *)puVar1,0x7e7,
                        "\'%s\' is not a valid instruction in self shader version");
      }
      if (*(int *)((longlong)&self->field_0x70 + 4) == 0x7e8) {
        local_1048 = (char *)self->field_0x20;
        CTErrors__Error(*(CTErrors **)self->pad_0x0,(D3DXTOKEN *)puVar1,0x7e8,
                        "invalid instruction modifiers \'%s\'");
      }
    }
  }
  else {
    StringCbVPrintfA(local_1028,0x1000,param_1,(char *)&local_res18);
    local_1048 = local_1028;
    local_29 = 0;
    CTErrors__Error(*(CTErrors **)self->pad_0x0,(D3DXTOKEN *)puVar1,0,"%s");
  }
  return;
}

// ==========================================================================
// D3DXShader__CAssembler__GetShaderCode
// Address: 180117f68   Size: 133 bytes
// Mangled: ?GetShaderCode@CAssembler@D3DXShader@@IEAAJPEAPEAUID3DXBuffer@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CAssembler__GetShaderCode(struct ID3DXBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall D3DXShader__CAssembler__GetShaderCode(CAssembler *self,ID3DXBuffer **param_1)

{
  CBuffer *pCVar1;
  long lVar2;
  uint uVar3;
  void *_Dst;
  CBuffer *local_res8;
  
  local_res8 = (CBuffer *)0x0;
  lVar2 = D3DXCore__CBuffer__Create(*(int *)&self->field_0x80 << 2,&local_res8);
  pCVar1 = local_res8;
  if (-1 < lVar2) {
    uVar3 = (*local_res8->vftable->GetBufferSize)(local_res8);
    _Dst = (void *)(*pCVar1->vftable->GetInputNode)(pCVar1);
    memcpy(_Dst,(void *)self->field_0x78,(ulonglong)uVar3);
    lVar2 = 0;
    *param_1 = (ID3DXBuffer *)pCVar1;
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader__CAssembler__NonNull
// Address: 1801182e4   Size: 69 bytes
// Mangled: ?NonNull@CAssembler@D3DXShader@@IEAAPEAVCNode@2@PEAV32@@Z
// ==========================================================================
/* protected: class D3DXShader__CNode * __ptr64 __cdecl D3DXShader__CAssembler__NonNull(class
   D3DXShader__CNode * __ptr64) __ptr64 */

CNode * __thiscall D3DXShader__CAssembler__NonNull(CAssembler *self,CNode *param_1)

{
  if (param_1 == (CNode *)0x0) {
    if (*(int *)((longlong)&self->field_0x68 + 4) == 0) {
      CTErrors__Error(*(CTErrors **)self->pad_0x0,(D3DXTOKEN *)&self->field_0x18,0,
                      "internal error: production failed");
      *(undefined4 *)((longlong)&self->field_0x68 + 4) = 1;
    }
    *(undefined4 *)&self->field_0x70 = 1;
    param_1 = (CNode *)0x0;
  }
  return param_1;
}

// ==========================================================================
// D3DXShader__CAssembler__Production
// Address: 180118330   Size: 2418 bytes
// Mangled: ?Production@CAssembler@D3DXShader@@IEAAXII@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl D3DXShader__CAssembler__Production(unsigned int,unsigned int) __ptr64 */

void __thiscall D3DXShader__CAssembler__Production(CAssembler *self,uint param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  double dVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  CAssembler *this_00;
  ulong uVar8;
  CNode *pCVar9;
  uchar *puVar10;
  CNode **ppCVar11;
  longlong lVar12;
  CNode *pCVar13;
  int iVar14;
  uint uVar15;
  ulonglong uVar16;
  char *pcVar17;
  undefined1 auStack_d8[32];
  CNode *local_b8 [16];
  ulonglong local_38;
  
  this_00 = s_pAsm;
  local_38 = __security_cookie ^ (ulonglong)auStack_d8;
  if (*(int *)&s_pAsm->field_0x70 != 0) {
    return;
  }
  memset(local_b8,0,0x80);
  pCVar9 = (CNode *)0x0;
  for (lVar12 = (longlong)(int)(param_2 - 1); pCVar13 = local_b8[0], -1 < lVar12;
      lVar12 = lVar12 + -1) {
    lVar4 = this_00->field_0x50;
    if (lVar4 == 0) {
      CTErrors__Error(*(CTErrors **)this_00->pad_0x0,(D3DXTOKEN *)&this_00->field_0x18,0,
                      "internal error: stack underflow");
      goto LAB_180118c71;
    }
    local_b8[lVar12] = *(CNode **)(lVar4 + 0x10);
    this_00->field_0x50 = *(undefined8 *)(lVar4 + 0x18);
    *(undefined8 *)(lVar4 + 0x10) = 0;
    *(undefined8 *)(lVar4 + 0x18) = 0;
  }
  if (0x21 < (int)param_1) {
    if (0x31 < (int)param_1) {
      if ((int)param_1 < 0x3a) {
        if (((((param_1 != 0x39) && (param_1 != 0x32)) && (param_1 != 0x33)) &&
            ((param_1 != 0x34 && (param_1 != 0x35)))) &&
           ((param_1 != 0x36 && ((param_1 != 0x37 && (param_1 != 0x38)))))) goto LAB_180118c0d;
      }
      else if ((param_1 != 0x3a) && ((param_1 != 0x3b && (param_1 != 0x3c)))) {
        if ((param_1 != 0x3d) && ((param_1 != 0x3e && (param_1 != 0x3f)))) goto LAB_180118c0d;
        pCVar9 = (CNode *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x50,0x10);
        if (pCVar9 == (CNode *)0x0) goto LAB_180118bff;
        *(undefined4 *)&pCVar9->field_0x8 = 3;
        pCVar9[1].pad_0x0[0] = '\0';
        pCVar9[1].pad_0x0[1] = '\0';
        pCVar9[1].pad_0x0[2] = '\0';
        pCVar9[1].pad_0x0[3] = '\0';
        pCVar9[1].pad_0x0[4] = '\0';
        pCVar9[1].pad_0x0[5] = '\0';
        pCVar9[1].pad_0x0[6] = '\0';
        pCVar9[1].pad_0x0[7] = '\0';
        pCVar9[1].field_0x8 = 0;
        *(undefined ***)pCVar9->pad_0x0 = &CNodeToken___vftable_;
        uVar6 = this_00->field_0x20;
        *(undefined8 *)pCVar9[2].pad_0x0 = this_00->field_0x18;
        pCVar9[2].field_0x8 = uVar6;
        uVar6 = *(undefined8 *)(this_00->pad_0x28 + 8);
        *(undefined8 *)pCVar9[3].pad_0x0 = *(undefined8 *)this_00->pad_0x28;
        pCVar9[3].field_0x8 = uVar6;
        uVar6 = *(undefined8 *)(this_00->pad_0x28 + 0x18);
        *(undefined8 *)pCVar9[4].pad_0x0 = *(undefined8 *)(this_00->pad_0x28 + 0x10);
        pCVar9[4].field_0x8 = uVar6;
        goto LAB_180118c05;
      }
      pCVar9 = (CNode *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x98,0x10);
      if (pCVar9 == (CNode *)0x0) goto LAB_180118bff;
      uVar1 = *(undefined4 *)&this_00->field_0x68;
      uVar2 = *(undefined4 *)((longlong)&this_00->field_0x60 + 4);
      uVar3 = *(undefined4 *)&this_00->field_0x60;
      *(undefined ***)pCVar9->pad_0x0 = &CNodeAsmInstruction___vftable_;
      *(undefined4 *)&pCVar9->field_0x8 = 0x12;
      pCVar9[1].pad_0x0[0] = '\0';
      pCVar9[1].pad_0x0[1] = '\0';
      pCVar9[1].pad_0x0[2] = '\0';
      pCVar9[1].pad_0x0[3] = '\0';
      pCVar9[1].pad_0x0[4] = '\0';
      pCVar9[1].pad_0x0[5] = '\0';
      pCVar9[1].pad_0x0[6] = '\0';
      pCVar9[1].pad_0x0[7] = '\0';
      pCVar9[1].field_0x8 = 0;
      uVar6 = this_00->field_0x20;
      *(undefined8 *)pCVar9[2].pad_0x0 = this_00->field_0x18;
      pCVar9[2].field_0x8 = uVar6;
      uVar6 = *(undefined8 *)(this_00->pad_0x28 + 8);
      *(undefined8 *)pCVar9[3].pad_0x0 = *(undefined8 *)this_00->pad_0x28;
      pCVar9[3].field_0x8 = uVar6;
      uVar6 = *(undefined8 *)(this_00->pad_0x28 + 0x10);
      uVar7 = *(undefined8 *)(this_00->pad_0x28 + 0x18);
      *(undefined4 *)pCVar9[5].pad_0x0 = uVar3;
      *(undefined4 *)(pCVar9[5].pad_0x0 + 4) = uVar2;
      *(undefined8 *)pCVar9[4].pad_0x0 = uVar6;
      pCVar9[4].field_0x8 = uVar7;
      *(undefined4 *)&pCVar9[5].field_0x8 = uVar1;
      pCVar9[6].pad_0x0[0] = '\0';
      pCVar9[6].pad_0x0[1] = '\0';
      pCVar9[6].pad_0x0[2] = '\0';
      pCVar9[6].pad_0x0[3] = '\0';
      pCVar9[6].pad_0x0[4] = '\0';
      pCVar9[6].pad_0x0[5] = '\0';
      pCVar9[6].pad_0x0[6] = '\0';
      pCVar9[6].pad_0x0[7] = '\0';
      pCVar9[6].field_0x8 = 0;
      pCVar9[9].pad_0x0[0] = '\0';
      pCVar9[9].pad_0x0[1] = '\0';
      pCVar9[9].pad_0x0[2] = '\0';
      pCVar9[9].pad_0x0[3] = '\0';
      pCVar9[9].pad_0x0[4] = '\0';
      pCVar9[9].pad_0x0[5] = '\0';
      pCVar9[9].pad_0x0[6] = '\0';
      pCVar9[9].pad_0x0[7] = '\0';
      pCVar9[7].pad_0x0[0] = '\0';
      pCVar9[7].pad_0x0[1] = '\0';
      pCVar9[7].pad_0x0[2] = '\0';
      pCVar9[7].pad_0x0[3] = '\0';
      pCVar9[7].pad_0x0[4] = '\0';
      pCVar9[7].pad_0x0[5] = '\0';
      pCVar9[7].pad_0x0[6] = '\0';
      pCVar9[7].pad_0x0[7] = '\0';
      pCVar9[7].field_0x8 = 0;
      pCVar9[8].pad_0x0[0] = '\0';
      pCVar9[8].pad_0x0[1] = '\0';
      pCVar9[8].pad_0x0[2] = '\0';
      pCVar9[8].pad_0x0[3] = '\0';
      pCVar9[8].pad_0x0[4] = '\0';
      pCVar9[8].pad_0x0[5] = '\0';
      pCVar9[8].pad_0x0[6] = '\0';
      pCVar9[8].pad_0x0[7] = '\0';
      pCVar9[8].field_0x8 = 0;
      goto LAB_180118c05;
    }
    if (param_1 == 0x31) {
      dVar5 = -(double)local_b8[0][2].field_0x8;
LAB_180118aa5:
      local_b8[0][2].field_0x8 = dVar5;
      pCVar9 = pCVar13;
    }
    else {
      if ((int)param_1 < 0x2a) {
        if (param_1 != 0x29) {
          if (param_1 == 0x22) {
            pCVar9 = local_b8[1];
            goto LAB_1801187ef;
          }
          if (param_1 != 0x23) {
            if (param_1 == 0x24) {
              *(int *)&local_b8[0][2].field_0x8 =
                   *(int *)&local_b8[0][2].field_0x8 + *(int *)&local_b8[1][2].field_0x8;
              if (local_b8[0][3].field_0x8 == 0) {
                local_b8[0][3].field_0x8 = local_b8[1][3].field_0x8;
                local_b8[1][3].field_0x8 = 0;
                pCVar9 = pCVar13;
                goto LAB_180118c0d;
              }
              pCVar9 = pCVar13;
              if (local_b8[1][3].field_0x8 == 0) goto LAB_180118c0d;
              pCVar13 = (CNode *)&this_00->field_0x18;
              uVar15 = 0x7d9;
              pcVar17 = 
              "only one address register reference allowed in a relative address expression";
              pCVar9 = local_b8[0];
              goto LAB_180118548;
            }
            if (param_1 == 0x25) {
              pCVar9 = (CNode *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x40,0x10);
              if (pCVar9 == (CNode *)0x0) {
LAB_180118bff:
                pCVar9 = (CNode *)0x0;
              }
              else {
                *(undefined4 *)&pCVar9->field_0x8 = 0x13;
                pCVar9[1].pad_0x0[0] = '\0';
                pCVar9[1].pad_0x0[1] = '\0';
                pCVar9[1].pad_0x0[2] = '\0';
                pCVar9[1].pad_0x0[3] = '\0';
                pCVar9[1].pad_0x0[4] = '\0';
                pCVar9[1].pad_0x0[5] = '\0';
                pCVar9[1].pad_0x0[6] = '\0';
                pCVar9[1].pad_0x0[7] = '\0';
                pCVar9[1].field_0x8 = 0;
                *(undefined ***)pCVar9->pad_0x0 = &CNodeAsmRegister___vftable_;
                pCVar9[3].field_0x8 = local_b8[0];
                pCVar9[2].pad_0x0[0] = '\0';
                pCVar9[2].pad_0x0[1] = '\0';
                pCVar9[2].pad_0x0[2] = '\0';
                pCVar9[2].pad_0x0[3] = '\0';
                pCVar9[2].pad_0x0[4] = '\0';
                pCVar9[2].pad_0x0[5] = '\0';
                pCVar9[2].pad_0x0[6] = '\0';
                pCVar9[2].pad_0x0[7] = '\0';
                pCVar9[2].field_0x8 = 0;
                pCVar9[3].pad_0x0[0] = '\0';
                pCVar9[3].pad_0x0[1] = '\0';
                pCVar9[3].pad_0x0[2] = '\x0f';
                pCVar9[3].pad_0x0[3] = '\0';
                pCVar9[3].pad_0x0[4] = '\0';
                pCVar9[3].pad_0x0[5] = '\0';
                pCVar9[3].pad_0x0[6] = 0xe4;
                pCVar9[3].pad_0x0[7] = '\0';
              }
            }
            else {
              if (param_1 != 0x26) {
                if (param_1 == 0x27) {
                  pCVar9 = (CNode *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x50,0x10);
                  if (pCVar9 == (CNode *)0x0) {
                    pCVar9 = (CNode *)0x0;
                  }
                  else {
                    *(undefined4 *)&pCVar9->field_0x8 = 3;
                    pCVar9[1].pad_0x0[0] = '\0';
                    pCVar9[1].pad_0x0[1] = '\0';
                    pCVar9[1].pad_0x0[2] = '\0';
                    pCVar9[1].pad_0x0[3] = '\0';
                    pCVar9[1].pad_0x0[4] = '\0';
                    pCVar9[1].pad_0x0[5] = '\0';
                    pCVar9[1].pad_0x0[6] = '\0';
                    pCVar9[1].pad_0x0[7] = '\0';
                    pCVar9[1].field_0x8 = 0;
                    *(undefined ***)pCVar9->pad_0x0 = &CNodeToken___vftable_;
                    uVar6 = this_00->field_0x20;
                    *(undefined8 *)pCVar9[2].pad_0x0 = this_00->field_0x18;
                    pCVar9[2].field_0x8 = uVar6;
                    uVar6 = *(undefined8 *)(this_00->pad_0x28 + 8);
                    *(undefined8 *)pCVar9[3].pad_0x0 = *(undefined8 *)this_00->pad_0x28;
                    pCVar9[3].field_0x8 = uVar6;
                    uVar6 = *(undefined8 *)(this_00->pad_0x28 + 0x18);
                    *(undefined8 *)pCVar9[4].pad_0x0 = *(undefined8 *)(this_00->pad_0x28 + 0x10);
                    pCVar9[4].field_0x8 = uVar6;
                  }
                  D3DXShader__CAssembler__NonNull(this_00,pCVar9);
                  *(undefined4 *)pCVar9[2].pad_0x0 = 2;
                  *(undefined4 *)&pCVar9[2].field_0x8 = 1;
                }
                else if (param_1 == 0x28) {
                  pCVar9 = (CNode *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x50,0x10);
                  if (pCVar9 == (CNode *)0x0) {
                    pCVar9 = (CNode *)0x0;
                  }
                  else {
                    *(undefined4 *)&pCVar9->field_0x8 = 3;
                    pCVar9[1].pad_0x0[0] = '\0';
                    pCVar9[1].pad_0x0[1] = '\0';
                    pCVar9[1].pad_0x0[2] = '\0';
                    pCVar9[1].pad_0x0[3] = '\0';
                    pCVar9[1].pad_0x0[4] = '\0';
                    pCVar9[1].pad_0x0[5] = '\0';
                    pCVar9[1].pad_0x0[6] = '\0';
                    pCVar9[1].pad_0x0[7] = '\0';
                    pCVar9[1].field_0x8 = 0;
                    *(undefined ***)pCVar9->pad_0x0 = &CNodeToken___vftable_;
                    uVar6 = this_00->field_0x20;
                    *(undefined8 *)pCVar9[2].pad_0x0 = this_00->field_0x18;
                    pCVar9[2].field_0x8 = uVar6;
                    uVar6 = *(undefined8 *)(this_00->pad_0x28 + 8);
                    *(undefined8 *)pCVar9[3].pad_0x0 = *(undefined8 *)this_00->pad_0x28;
                    pCVar9[3].field_0x8 = uVar6;
                    uVar6 = *(undefined8 *)(this_00->pad_0x28 + 0x18);
                    *(undefined8 *)pCVar9[4].pad_0x0 = *(undefined8 *)(this_00->pad_0x28 + 0x10);
                    pCVar9[4].field_0x8 = uVar6;
                  }
                  D3DXShader__CAssembler__NonNull(this_00,pCVar9);
                  *(undefined4 *)pCVar9[2].pad_0x0 = 2;
                  *(undefined4 *)&pCVar9[2].field_0x8 = 0;
                }
                goto LAB_180118c0d;
              }
              pCVar9 = (CNode *)D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x40,0x10);
              if (pCVar9 == (CNode *)0x0) goto LAB_180118bff;
              uVar1 = *(undefined4 *)&local_b8[0][2].field_0x8;
              *(undefined ***)pCVar9->pad_0x0 = &CNodeAsmRegister___vftable_;
              *(undefined4 *)&pCVar9->field_0x8 = 0x13;
              pCVar9[1].pad_0x0[0] = '\0';
              pCVar9[1].pad_0x0[1] = '\0';
              pCVar9[1].pad_0x0[2] = '\0';
              pCVar9[1].pad_0x0[3] = '\0';
              pCVar9[1].pad_0x0[4] = '\0';
              pCVar9[1].pad_0x0[5] = '\0';
              pCVar9[1].pad_0x0[6] = '\0';
              pCVar9[1].pad_0x0[7] = '\0';
              pCVar9[1].field_0x8 = 0;
              pCVar9[2].pad_0x0[0] = '\0';
              pCVar9[2].pad_0x0[1] = '\0';
              pCVar9[2].pad_0x0[2] = '\0';
              pCVar9[2].pad_0x0[3] = '\0';
              pCVar9[2].pad_0x0[4] = '\0';
              pCVar9[2].pad_0x0[5] = '\0';
              pCVar9[2].pad_0x0[6] = '\0';
              pCVar9[2].pad_0x0[7] = '\0';
              *(undefined4 *)&pCVar9[2].field_0x8 = uVar1;
              *(undefined4 *)((longlong)&pCVar9[2].field_0x8 + 4) = 0;
              pCVar9[3].pad_0x0[0] = '\0';
              pCVar9[3].pad_0x0[1] = '\0';
              pCVar9[3].pad_0x0[2] = '\x0f';
              pCVar9[3].pad_0x0[3] = '\0';
              pCVar9[3].pad_0x0[4] = '\0';
              pCVar9[3].pad_0x0[5] = '\0';
              pCVar9[3].pad_0x0[6] = 0xe4;
              pCVar9[3].pad_0x0[7] = '\0';
              pCVar9[3].field_0x8 = 0;
            }
LAB_180118c05:
            D3DXShader__CAssembler__NonNull(this_00,pCVar9);
            goto LAB_180118c0d;
          }
        }
      }
      else if (param_1 != 0x2a) {
        if (param_1 == 0x2b) {
          *(int *)&local_b8[0][2].field_0x8 = -*(int *)&local_b8[0][2].field_0x8;
          pCVar9 = pCVar13;
          goto LAB_180118c0d;
        }
        if ((param_1 == 0x2c) || (param_1 == 0x2d)) {
          dVar5 = (double)*(uint *)&local_b8[0][2].field_0x8;
        }
        else {
          if (param_1 != 0x2e) {
            if (param_1 != 0x2f) {
              iVar14 = param_1 - 0x30;
LAB_18011842a:
              if (iVar14 != 0) goto LAB_180118c0d;
            }
            goto LAB_180118430;
          }
          dVar5 = -(double)*(uint *)&local_b8[0][2].field_0x8;
        }
        *(undefined4 *)local_b8[0][2].pad_0x0 = 5;
        goto LAB_180118aa5;
      }
LAB_180118430:
      pCVar9 = pCVar13;
    }
    goto LAB_180118c0d;
  }
  if (param_1 == 0x21) {
    pCVar9 = (CNode *)0x0;
LAB_1801187ef:
    pCVar9 = DecodeRegister(this_00,(D3DXTOKEN *)(local_b8[0] + 2),pCVar9);
    goto LAB_180118c05;
  }
  if ((int)param_1 < 0x10) {
    if (param_1 == 0xf) goto LAB_18011849e;
    if ((int)param_1 < 8) {
      if (param_1 == 7) {
        if (this_00->field_0xa0 == 0) {
          this_00->field_0xa0 = local_b8[0][2].field_0x8;
        }
        goto LAB_180118c0d;
      }
      if (param_1 == 0) goto LAB_180118c0d;
      if ((param_1 != 1) && (param_1 != 2)) {
        if (param_1 == 3) {
          pCVar9 = CNode__Append(local_b8[1],local_b8[0]);
          goto LAB_180118c0d;
        }
        if (param_1 != 4) {
          iVar14 = param_1 - 5;
          goto LAB_18011842a;
        }
      }
      goto LAB_180118430;
    }
    if (param_1 == 8) {
LAB_18011855d:
      EmitInstruction(this_00,local_b8[0]);
      pCVar9 = pCVar13;
      goto LAB_180118c0d;
    }
    if (param_1 == 9) {
      if (*(int *)&this_00->field_0x58 - 6U < 4) {
        *(undefined4 *)local_b8[0][9].pad_0x0 = 1;
        goto LAB_18011855d;
      }
      pcVar17 = "instruction coissue is not supported in self shader version";
      uVar15 = 0x7eb;
      pCVar9 = local_b8[0];
    }
    else {
      if (param_1 == 10) goto LAB_180118430;
      if (param_1 != 0xb) {
        if (((param_1 != 0xc) && (param_1 != 0xd)) && (param_1 != 0xe)) goto LAB_180118c0d;
        goto LAB_18011849e;
      }
      if ((*(int *)&this_00->field_0x58 - 2U < 4) || (*(int *)&this_00->field_0x58 - 0xbU < 4)) {
        local_b8[1][6].field_0x8 = local_b8[0];
        pCVar9 = local_b8[1];
        goto LAB_180118c0d;
      }
      pcVar17 = "instruction predication is not supported in self shader version";
      uVar15 = 0x7ec;
      pCVar9 = local_b8[1];
    }
    pCVar13 = pCVar9 + 2;
  }
  else {
    if ((int)param_1 < 0x18) {
      if (param_1 == 0x17) goto LAB_180118430;
      if (((param_1 != 0x10) && (param_1 != 0x11)) &&
         ((param_1 != 0x12 && ((param_1 != 0x13 && (param_1 != 0x14)))))) {
        if ((param_1 == 0x15) || (param_1 == 0x16)) {
          local_b8[0] = (CNode *)0x0;
          pCVar9 = pCVar13;
          if (1 < (int)param_2) {
            ppCVar11 = local_b8;
            uVar16 = (ulonglong)(param_2 - 1);
            do {
              ppCVar11 = ppCVar11 + 1;
              *(CNode **)
               ((longlong)pCVar13 + (0x70 - (longlong)(local_b8 + 1)) + (longlong)ppCVar11) =
                   *ppCVar11;
              *ppCVar11 = (CNode *)0x0;
              uVar16 = uVar16 - 1;
            } while (uVar16 != 0);
          }
        }
        goto LAB_180118c0d;
      }
LAB_18011849e:
      local_b8[0] = (CNode *)0x0;
      if (1 < param_2) {
        *(CNode **)pCVar13[6].pad_0x0 = local_b8[1];
        local_b8[1] = (CNode *)0x0;
      }
      pCVar9 = pCVar13;
      if (2 < (int)param_2) {
        ppCVar11 = local_b8 + 2;
        uVar16 = (ulonglong)(param_2 - 2);
        do {
          *(CNode **)((longlong)pCVar13 + (0x70 - (longlong)(local_b8 + 2)) + (longlong)ppCVar11) =
               *ppCVar11;
          *ppCVar11 = (CNode *)0x0;
          ppCVar11 = ppCVar11 + 1;
          uVar16 = uVar16 - 1;
        } while (uVar16 != 0);
      }
      goto LAB_180118c0d;
    }
    if (param_1 == 0x18) {
      if (*(int *)((longlong)&local_b8[0][2].field_0x8 + 4) == 0) {
        uVar8 = DecodeMask(this_00,(D3DXTOKEN *)(local_b8[1] + 2));
        *(ulong *)pCVar13[3].pad_0x0 = uVar8;
        pCVar9 = pCVar13;
      }
      else {
        CTErrors__Error(*(CTErrors **)this_00->pad_0x0,(D3DXTOKEN *)&this_00->field_0x18,0x7e6,
                        "scalar registers cannot be masked");
        *(undefined4 *)((longlong)&this_00->field_0x68 + 4) = 1;
        *(undefined4 *)pCVar13[3].pad_0x0 = 0xf0000;
        pCVar9 = pCVar13;
      }
      goto LAB_180118c0d;
    }
    if (param_1 == 0x19) goto LAB_180118430;
    if (param_1 == 0x1a) {
      if (*(int *)(local_b8[0][2].pad_0x0 + 4) == 0) {
        *(undefined4 *)(local_b8[0][2].pad_0x0 + 4) = 0xd000000;
        pCVar9 = pCVar13;
        goto LAB_180118c0d;
      }
      pCVar13 = (CNode *)&this_00->field_0x18;
      uVar15 = 0x7e2;
      pcVar17 = "not cannot be used with other modifiers";
      pCVar9 = local_b8[0];
    }
    else if (param_1 == 0x1b) {
      iVar14 = *(int *)(local_b8[0][2].pad_0x0 + 4);
      if (iVar14 == 0) {
        *(undefined4 *)(local_b8[0][2].pad_0x0 + 4) = 0x1000000;
        pCVar9 = pCVar13;
        goto LAB_180118c0d;
      }
      if (iVar14 == 0x2000000) {
        *(undefined4 *)(local_b8[0][2].pad_0x0 + 4) = 0x3000000;
        pCVar9 = pCVar13;
        goto LAB_180118c0d;
      }
      if (iVar14 == 0x4000000) {
        *(undefined4 *)(local_b8[0][2].pad_0x0 + 4) = 0x5000000;
        pCVar9 = pCVar13;
        goto LAB_180118c0d;
      }
      if (iVar14 == 0x7000000) {
        *(undefined4 *)(local_b8[0][2].pad_0x0 + 4) = 0x8000000;
        pCVar9 = pCVar13;
        goto LAB_180118c0d;
      }
      if ((iVar14 != 0x9000000) && (iVar14 != 0xa000000)) {
        pCVar9 = pCVar13;
        if (iVar14 == 0xb000000) {
          *(undefined4 *)(local_b8[0][2].pad_0x0 + 4) = 0xc000000;
        }
        goto LAB_180118c0d;
      }
      pCVar13 = (CNode *)&this_00->field_0x18;
      uVar15 = 0x7db;
      pcVar17 = "negate and divide modifiers cannot be combined";
      pCVar9 = local_b8[0];
    }
    else {
      if (param_1 != 0x1c) {
        if (param_1 != 0x1d) {
          if (param_1 == 0x1e) {
            if (*(int *)((longlong)&local_b8[0][2].field_0x8 + 4) == 0) {
              uVar8 = DecodeSwizzle(this_00,(D3DXTOKEN *)(local_b8[1] + 2));
              *(ulong *)(pCVar13[3].pad_0x0 + 4) = uVar8;
              pCVar9 = pCVar13;
            }
            else {
              CTErrors__Error(*(CTErrors **)this_00->pad_0x0,(D3DXTOKEN *)&this_00->field_0x18,0x7e6
                              ,"scalar registers cannot be swizzled");
              *(undefined4 *)((longlong)&this_00->field_0x68 + 4) = 1;
              *(undefined4 *)(pCVar13[3].pad_0x0 + 4) = 0xe40000;
              pCVar9 = pCVar13;
            }
          }
          goto LAB_180118c0d;
        }
        goto LAB_180118430;
      }
      if (*(int *)&local_b8[0][2].field_0x8 == 1) {
        if (*(int *)&this_00->field_0x58 - 6U < 4) {
          if (*(int *)(local_b8[1][2].pad_0x0 + 4) == 0) {
            *(undefined4 *)(local_b8[1][2].pad_0x0 + 4) = 0x6000000;
            pCVar9 = local_b8[1];
            goto LAB_180118c0d;
          }
          pCVar13 = (CNode *)&this_00->field_0x18;
          uVar15 = 0x7dc;
          pcVar17 = "complement cannot be used with other modifiers";
          pCVar9 = local_b8[1];
        }
        else {
          pCVar13 = (CNode *)&this_00->field_0x18;
          uVar15 = 0x7ed;
          pcVar17 = "complement is not supported in self shader version";
          pCVar9 = local_b8[1];
        }
      }
      else {
        pCVar13 = (CNode *)&this_00->field_0x18;
        uVar15 = 0x7da;
        pcVar17 = "invalid complement expression";
        pCVar9 = local_b8[1];
      }
    }
  }
LAB_180118548:
  CTErrors__Error(*(CTErrors **)this_00->pad_0x0,(D3DXTOKEN *)pCVar13,uVar15,pcVar17);
  *(undefined4 *)((longlong)&this_00->field_0x68 + 4) = 1;
LAB_180118c0d:
  if (*(int *)&this_00->field_0x70 == 0) {
    puVar10 = D3DXCore__CAlloc__Alloc(CNode__s_pAlloc,0x28,0x10);
    if (puVar10 == (uchar *)0x0) {
      CTErrors__Error(*(CTErrors **)this_00->pad_0x0,(D3DXTOKEN *)&this_00->field_0x18,0,
                      "internal error: out of memory");
      *(undefined4 *)&this_00->field_0x70 = 1;
LAB_180118c71:
      *(undefined4 *)((longlong)&this_00->field_0x68 + 4) = 1;
    }
    else {
      *(undefined8 *)(puVar10 + 0x18) = this_00->field_0x50;
      *(char **)(puVar10 + 0x20) = "Stack";
      puVar10[8] = '\x01';
      puVar10[9] = '\0';
      puVar10[10] = '\0';
      puVar10[0xb] = '\0';
      *(undefined ***)puVar10 = &CNodeList___vftable_;
      *(CNode **)(puVar10 + 0x10) = pCVar9;
      this_00->field_0x50 = puVar10;
    }
  }
  return;
}

// ==========================================================================
// D3DXShader__CAssembler__Token
// Address: 180118d10   Size: 307 bytes
// Mangled: ?Token@CAssembler@D3DXShader@@IEAAHXZ
// ==========================================================================
/* protected: int __cdecl D3DXShader__CAssembler__Token(void) __ptr64 */

int __thiscall D3DXShader__CAssembler__Token(CAssembler *self)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  
  puVar1 = &self->field_0x18;
  while( true ) {
    lVar2 = CPreProcessor__GetToken((CPreProcessor *)self->field_0x8,(D3DXTOKEN *)puVar1);
    if (lVar2 < 0) {
      *(undefined4 *)((longlong)&self->field_0x68 + 4) = 1;
      *(undefined4 *)&self->field_0x70 = 1;
      goto LAB_180118e35;
    }
    iVar3 = *(int *)puVar1;
    if (iVar3 < 7) break;
    if (iVar3 == 7) {
      return 0x10f;
    }
    if (iVar3 == 8) {
      return 0x10f;
    }
    if (iVar3 == 9) {
      iVar3 = strcmp((char *)self->field_0x20,"entrypoint");
      if (iVar3 == 0) {
        return 0x101;
      }
      iVar3 = strcmp((char *)self->field_0x20,"true");
      if (iVar3 == 0) {
        return 0x111;
      }
      iVar3 = strcmp((char *)self->field_0x20,"false");
      if (iVar3 == 0) {
        return 0x112;
      }
      if (*(int *)&self->field_0x58 == -1) {
        return 0x10d;
      }
      iVar3 = DecodeOpcode(self,(D3DXTOKEN *)puVar1);
      return iVar3;
    }
    if (iVar3 == 10) goto LAB_180118d6a;
    if (iVar3 != 0xc) {
      if (iVar3 == 0xd) {
LAB_180118e35:
        iVar3 = -1;
      }
      else {
LAB_180118d6a:
        iVar3 = 0x110;
      }
      return iVar3;
    }
  }
  if (iVar3 != 6) {
    if (iVar3 == 0) goto LAB_180118d6a;
    if (iVar3 == 1) {
      if (*(char *)((longlong)&self->field_0x20 + 1) == '\0') {
        return (int)*(char *)&self->field_0x20;
      }
      goto LAB_180118d6a;
    }
    if (((iVar3 == 2) || (iVar3 == 3)) || (iVar3 == 4)) {
      return 0x10e;
    }
    if (iVar3 != 5) goto LAB_180118d6a;
  }
  return 0x10f;
}

// ==========================================================================
// D3DXShader__CAssembler__Validate
// Address: 180118e4c   Size: 117 bytes
// Mangled: ?Validate@CAssembler@D3DXShader@@IEAAJPEAUD3DXTOKEN@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXShader__CAssembler__Validate(struct D3DXShader__D3DXTOKEN * __ptr64)
   __ptr64 */

long __thiscall D3DXShader__CAssembler__Validate(CAssembler *self,D3DXTOKEN *param_1)

{
  uint uVar1;
  longlong *plVar2;
  int iVar3;
  
  plVar2 = (longlong *)self->field_0x10;
  if (plVar2 != (longlong *)0x0) {
    uVar1 = *(uint *)&self->field_0x88;
    if (uVar1 < *(uint *)&self->field_0x80) {
      self->field_0x48 = param_1;
      iVar3 = (**(code **)(*plVar2 + 0x20))
                        (plVar2,*(undefined8 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18),
                         self->field_0x78 + (ulonglong)uVar1 * 4,*(uint *)&self->field_0x80 - uVar1)
      ;
      if (iVar3 < 0) {
        *(undefined4 *)((longlong)&self->field_0x68 + 4) = 1;
        *(undefined4 *)&self->field_0x70 = 1;
      }
      *(undefined4 *)&self->field_0x88 = *(undefined4 *)&self->field_0x80;
      return iVar3;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader__CAssembler__ValidationError
// Address: 180118ed0   Size: 129 bytes
// Mangled: ?ValidationError@CAssembler@D3DXShader@@KAJPEBDIKI0PEAX@Z
// ==========================================================================
/* protected: static long __cdecl D3DXShader__CAssembler__ValidationError(char const *
   __ptr64,unsigned int,unsigned long,unsigned int,char const * __ptr64,void * __ptr64) */

long __cdecl
D3DXShader__CAssembler__ValidationError
          (char *param_1,uint param_2,ulong param_3,uint param_4,char *param_5,void *param_6)

{
  uint uVar1;
  
  uVar1 = param_3 & 0xffff;
  if (uVar1 == 1) {
LAB_180118f20:
    CTErrors__Warning(*(CTErrors **)param_6,*(D3DXTOKEN **)((longlong)param_6 + 0x48),param_4 + 5000
                      ,"%s",param_5);
  }
  else {
    if (uVar1 != 2) {
      if (uVar1 == 5) goto LAB_180118f20;
      if (uVar1 != 6) {
        return 0;
      }
    }
    CTErrors__Error(*(CTErrors **)param_6,*(D3DXTOKEN **)((longlong)param_6 + 0x48),param_4 + 5000,
                    "%s",param_5);
    *(undefined4 *)((longlong)param_6 + 0x6c) = 1;
  }
  return 0;
}

