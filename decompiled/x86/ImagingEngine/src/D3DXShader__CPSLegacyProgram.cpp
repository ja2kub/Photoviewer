// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CPSLegacyProgram
#include "../types.h"

// ==========================================================================
// D3DXShader::CPSLegacyProgram::CPSLegacyProgram
// Address: 1017c2f6   Size: 97 bytes
// Mangled: ??0CPSLegacyProgram@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader::CPSLegacyProgram::CPSLegacyProgram(void) */

CPSLegacyProgram * __thiscall D3DXShader::CPSLegacyProgram::CPSLegacyProgram(CPSLegacyProgram *this)

{
  CShaderProgram::CShaderProgram((CShaderProgram *)this);
  *(undefined4 *)(this->pad_0x410 + 0x2c) = 0xffffffff;
  this->vftable = (CPSLegacyProgram_vtbl *)&_vftable_;
  *(undefined4 *)(this->pad_0x228 + 4) = 0;
  *(undefined4 *)&this->field_0x230 = 0;
  *(undefined4 *)&this->field_0x448 = 0;
  *(undefined4 *)(this->pad_0x238 + 0x7c) = 0;
  *(undefined4 *)&this->field_0x2b8 = 0;
  *(undefined4 *)&this->field_0x2c0 = 0;
  *(undefined4 *)((int)&this->field_0x2b8 + 4) = 0;
  memset((void *)((int)&this->field_0x2c0 + 4),0,0x40);
  *(undefined4 *)(this->pad_0x2c8 + 0x13c) = 0;
  return this;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::`scalar_deleting_destructor'
// Address: 1017c360   Size: 34 bytes
// Mangled: ??_GCPSLegacyProgram@D3DXShader@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall D3DXShader::CPSLegacyProgram::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
D3DXShader::CPSLegacyProgram::_scalar_deleting_destructor_(CPSLegacyProgram *this,uint param_1)

{
  ~CPSLegacyProgram(this);
  if ((param_1 & 1) != 0) {
    BasePrivate::Delete(this);
  }
  return this;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::~CPSLegacyProgram
// Address: 1017c388   Size: 200 bytes
// Mangled: ??1CPSLegacyProgram@D3DXShader@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall D3DXShader::CPSLegacyProgram::~CPSLegacyProgram(void) */

void __thiscall D3DXShader::CPSLegacyProgram::~CPSLegacyProgram(CPSLegacyProgram *this)

{
  void *pvVar1;
  CInstruction *pCVar2;
  CArgument *this_00;
  uint uVar3;
  uint extraout_EDX;
  uint extraout_EDX_00;
  undefined4 *extraout_EDX_01;
  undefined4 *puVar4;
  int iVar5;
  
  pvVar1 = *(void **)(this->pad_0x228 + 4);
  this->vftable = (CPSLegacyProgram_vtbl *)&_vftable_;
  BasePrivate::Delete(pvVar1);
  BasePrivate::Delete(*(void **)&this->field_0x230);
  if ((*(int *)(this->pad_0x238 + 0x7c) != 0) && (uVar3 = 0, *(int *)&this->field_0x2c0 != 0)) {
    do {
      pCVar2 = *(CInstruction **)(*(int *)(this->pad_0x238 + 0x7c) + uVar3 * 4);
      if (pCVar2 != (CInstruction *)0x0) {
        CInstruction::_scalar_deleting_destructor_(pCVar2,(uint)pCVar2);
        uVar3 = extraout_EDX;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)&this->field_0x2c0);
  }
  if ((*(int *)&this->field_0x2b8 != 0) && (uVar3 = 0, *(int *)((int)&this->field_0x2b8 + 4) != 0))
  {
    do {
      this_00 = *(CArgument **)(*(int *)&this->field_0x2b8 + uVar3 * 4);
      if (this_00 != (CArgument *)0x0) {
        CArgument::_scalar_deleting_destructor_(this_00,(uint)this_00);
        uVar3 = extraout_EDX_00;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)&this->field_0x2b8 + 4));
  }
  puVar4 = (undefined4 *)((int)&this->field_0x2c0 + 4);
  iVar5 = 0x10;
  do {
    pCVar2 = (CInstruction *)*puVar4;
    if (pCVar2 != (CInstruction *)0x0) {
      CInstruction::_scalar_deleting_destructor_(pCVar2,(uint)pCVar2);
      puVar4 = extraout_EDX_01;
    }
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  BasePrivate::Delete(*(void **)(this->pad_0x238 + 0x7c));
  BasePrivate::Delete(*(void **)&this->field_0x2b8);
  CShaderProgram::~CShaderProgram((CShaderProgram *)this);
  return;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::GenerateCode
// Address: 1017c460   Size: 102 bytes
// Mangled: ?GenerateCode@CPSLegacyProgram@D3DXShader@@UAEJPAPAUID3DXBuffer@@@Z
// ==========================================================================
/* public: virtual long __thiscall D3DXShader::CPSLegacyProgram::GenerateCode(struct ID3DXBuffer *
   *) */

long __thiscall
D3DXShader::CPSLegacyProgram::GenerateCode(CPSLegacyProgram *this,ID3DXBuffer **param_1)

{
  void *pvVar1;
  long lVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)&this->field_0x1f8;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)&this->field_0x218 = 0;
  *(undefined4 *)((int)&this->field_0x218 + 4) = 0;
  pvVar1 = *(void **)(this->pad_0x228 + 4);
  *(undefined4 *)&this->field_0x220 = 0;
  *(undefined4 *)((int)&this->field_0x220 + 4) = 0;
  BasePrivate::Delete(pvVar1);
  BasePrivate::Delete(*(void **)&this->field_0x230);
  *(undefined4 *)(this->pad_0x228 + 4) = 0;
  *(undefined4 *)&this->field_0x230 = 0;
  lVar2 = CShaderProgram::GenerateCode((CShaderProgram *)this,param_1);
  return lVar2;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::InitCaps
// Address: 1017c4d0   Size: 167 bytes
// Mangled: ?InitCaps@CPSLegacyProgram@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CPSLegacyProgram::InitCaps(void) */

long __thiscall D3DXShader::CPSLegacyProgram::InitCaps(CPSLegacyProgram *this)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar4 = *(uint *)(this->pad_0x58 + 0x14);
  uVar2 = *(uint *)&this->field_0xc8;
  puVar1 = (uint *)((int)&this->field_0xc8 + 4);
  *puVar1 = *puVar1 | 0x100;
  uVar6 = 8;
  *(uint *)&this->field_0x70 = *(uint *)&this->field_0x70 | 8;
  uVar7 = 0;
  uVar5 = uVar2 & 0xffff;
  *(uint *)&this->field_0x108 = uVar2;
  *(undefined4 *)&this->field_0x28 = 2;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0x18;
  *(undefined4 *)&this->field_0x30 = 0;
  *(undefined4 *)&this->field_0x38 = 8;
  *(undefined4 *)&this->field_0x48 = 1;
  *(undefined4 *)(this->pad_0x58 + 0xc) = 0x40;
  if (uVar5 == 0x104) {
    uVar4 = uVar4 & 0xff71ffda | 0x1671fc9a;
    uVar3 = 6;
  }
  else {
    uVar2 = 0;
    uVar7 = 2;
    if (uVar5 == 0x101) {
      uVar2 = 0x20000;
    }
    uVar3 = 4;
    uVar4 = uVar4 & 0xfffd2fde | 0x16712c8a | uVar2 | 0x208c0014;
    uVar6 = 6;
  }
  *(undefined4 *)((int)&this->field_0x38 + 4) = uVar3;
  *(undefined4 *)(this->pad_0x40 + 4) = uVar6;
  *(undefined4 *)((int)&this->field_0x48 + 4) = uVar3;
  *(undefined4 *)&this->field_0x50 = uVar7;
  *(uint *)(this->pad_0x58 + 0x14) = uVar4;
  return 0;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::Translate
// Address: 1017c580   Size: 348 bytes
// Mangled: ?Translate@CPSLegacyProgram@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CPSLegacyProgram::Translate(void) */

long __thiscall D3DXShader::CPSLegacyProgram::Translate(CPSLegacyProgram *this)

{
  int iVar1;
  uint *puVar2;
  CInstruction *pCVar3;
  long lVar4;
  uint uVar5;
  uint local_100;
  uint local_fc;
  uint local_f8;
  uint uStack_f4;
  uint uStack_f0;
  CInstruction *local_58 [16];
  uint local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  uVar5 = 0;
  if (*(int *)((int)&this->field_0x8 + 4) != 0) {
    do {
      iVar1 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = uVar5;
      puVar2 = *(uint **)(iVar1 + uVar5 * 4);
      *(uint **)&this->field_0x100 = puVar2;
      if (((*puVar2 & 0xfff00000) == 0x11000000) && (lVar4 = CleanUpClip(this), lVar4 < 0))
      goto LAB_1017c6ce;
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)&this->field_0x8 + 4));
  }
  CShaderProgram::Reset((CShaderProgram *)this);
  local_fc = 0;
  if (*(int *)((int)&this->field_0x8 + 4) != 0) {
    do {
      uVar5 = local_fc;
      iVar1 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = local_fc;
      pCVar3 = *(CInstruction **)(iVar1 + local_fc * 4);
      *(CInstruction **)&this->field_0x100 = pCVar3;
      if ((*(uint *)pCVar3->pad_0x0 & 0xfff00000) == 0x11000000) {
        local_100 = 0;
        local_18[0] = 0;
        local_18[1] = 1;
        local_18[2] = 2;
        local_18[3] = 3;
        if ((*(uint *)pCVar3->pad_0x0 & 0xfffff) == 3) {
          lVar4 = CShaderProgram::MatchComplexTree
                            ((CShaderProgram *)this,pCVar3,(D3DX_MATCHENTRY *)&DAT_10032030,local_58
                             ,&local_100,&local_f8,local_18,3,1);
          if (lVar4 == 0) {
            puVar2 = *(uint **)(*(int *)&this->field_0x100 + 8);
            *puVar2 = local_f8;
            puVar2[1] = uStack_f4;
            puVar2[2] = uStack_f0;
            uVar5 = local_fc;
          }
          else if (lVar4 < 0) goto LAB_1017c6ce;
        }
      }
      local_fc = uVar5 + 1;
    } while (local_fc < *(uint *)((int)&this->field_0x8 + 4));
  }
  CShaderProgram::Reset((CShaderProgram *)this);
  lVar4 = CProgram::RemoveDeadCode((CProgram *)this);
  if ((((-1 < lVar4) && (lVar4 = CProgram::RemoveDuplicateArguments((CProgram *)this), -1 < lVar4))
      && (lVar4 = CProgram::CompactInstructions((CProgram *)this), -1 < lVar4)) &&
     (lVar4 = CProgram::CompactArguments((CProgram *)this), -1 < lVar4)) {
    CShaderProgram::Reset((CShaderProgram *)this);
  }
LAB_1017c6ce:
  lVar4 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar4;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::PatternMatch
// Address: 1017c6f0   Size: 2971 bytes
// Mangled: ?PatternMatch@CPSLegacyProgram@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CPSLegacyProgram::PatternMatch(void) */

long __thiscall D3DXShader::CPSLegacyProgram::PatternMatch(CPSLegacyProgram *this)

{
  short sVar1;
  undefined4 *puVar2;
  CInstruction *pCVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  void *pvVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  CProgram *extraout_ECX;
  CProgram *extraout_ECX_00;
  CProgram *pCVar14;
  int *piVar15;
  int extraout_EDX;
  uint *extraout_EDX_00;
  uint *puVar16;
  uint extraout_EDX_01;
  uint uVar17;
  int iVar18;
  CD3DXNEW *unaff_ESI;
  ushort *puVar19;
  ulong uVar20;
  int iVar21;
  uint unaff_EDI;
  char *pcVar22;
  ulong local_28;
  uint local_24;
  int *local_20;
  uint local_1c;
  CPSLegacyProgram *local_18;
  uint local_14;
  uint local_10;
  int local_c;
  
  local_18 = this;
  uVar5 = CBaseProgram::AddPool((CBaseProgram *)this,"c",0x311,1,(uint)this);
  uVar17 = 0;
  uVar6 = CBaseProgram::AddArgument
                    ((CBaseProgram *)this,uVar5,0,0,(double)((ulonglong)unaff_EDI << 0x20));
  *(uint *)&this->field_0x440 = uVar6;
  uVar5 = CBaseProgram::AddArgument
                    ((CBaseProgram *)this,uVar5,0,1,(double)CONCAT44(unaff_EDI,0x3ff00000));
  *(undefined4 *)((int)&this->field_0x448 + 4) = 0;
  sVar1 = *(short *)&this->field_0xc8;
  *(uint *)((int)&this->field_0x440 + 4) = uVar5;
  if (sVar1 == 0x104) {
    if (*(int *)((int)&this->field_0x8 + 4) != 0) {
      do {
        iVar8 = *(int *)&this->field_0x18;
        *(uint *)(this->pad_0xd0 + 0x2c) = uVar17;
        puVar13 = *(uint **)(iVar8 + uVar17 * 4);
        *(uint **)&this->field_0x100 = puVar13;
        if (((*puVar13 & 0xfff00000) == 0x60700000) && (lVar7 = MatchTexldPR(this), lVar7 < 0)) {
          return lVar7;
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < *(uint *)((int)&this->field_0x8 + 4));
    }
    CShaderProgram::Reset((CShaderProgram *)this);
    CProgram::RemoveDeadCode((CProgram *)this);
  }
  puVar19 = (ushort *)&this->field_0xc8;
  bVar4 = false;
  local_24 = 0;
  if (*(int *)((int)&this->field_0x8 + 4) != 0) {
    do {
      uVar5 = 0;
      pCVar14 = *(CProgram **)(*(int *)&this->field_0x18 + local_24 * 4);
      *(CProgram **)&this->field_0x100 = pCVar14;
      if (*(int *)&pCVar14->field_0x4 != 0) {
        local_c = *(int *)((int)&this->field_0x10 + 4);
        local_10 = *(uint *)&this->field_0x10;
        local_20 = *(int **)&pCVar14->field_0x8;
        do {
          local_14 = *(uint *)(local_c + *local_20 * 4);
          this = local_18;
          if (((((*(uint *)(*(int *)(local_10 + *(int *)(local_14 + 4) * 4) + 4) & 0x210) == 0x10)
               && (*(int *)(local_14 + 0x10) == 3)) && (*(char *)(local_14 + 0x6c) == '\x03')) &&
             ((((uint)pCVar14->vftable & 0xfff00000) != 0x60700000 || (uVar5 != 7)))) {
            bVar4 = true;
            CProgram::Error(pCVar14,(CNode *)local_18,*(uint *)((int)&pCVar14->field_0x38 + 4),
                            (char *)0x11a0,
                            "cannot access texture coordinate w-component in a general way in ps_1_%i"
                            ,(uint)*(byte *)puVar19);
            break;
          }
          uVar5 = uVar5 + 1;
          local_20 = local_20 + 1;
        } while (uVar5 < *(uint *)&pCVar14->field_0x4);
      }
      pCVar14 = *(CProgram **)&this->field_0x100;
      uVar5 = (uint)pCVar14->vftable & 0xfff00000;
      if (((uVar5 == 0x60600000) || (uVar5 == 0x60b00000)) ||
         ((uVar5 == 0x60100000 || (uVar5 == 0x61000000)))) {
        CProgram::Error(pCVar14,(CNode *)this,*(uint *)((int)&pCVar14->field_0x38 + 4),
                        (char *)0x11b4,"cannot map expression to pixel shader instruction set");
        bVar4 = true;
      }
      local_24 = local_24 + 1;
    } while (local_24 < *(uint *)((int)&this->field_0x8 + 4));
    if (bVar4) {
      return -0x7fffbffb;
    }
    puVar19 = (ushort *)&this->field_0xc8;
  }
  uVar5 = 0;
  if (*(int *)&this->field_0x8 != 0) {
    do {
      *(undefined4 *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar5 * 4) + 0x38) =
           0xffffffff;
      iVar8 = *(int *)((int)&this->field_0x10 + 4);
      puVar2 = *(undefined4 **)(iVar8 + uVar5 * 4);
      if (puVar2[1] == *(int *)&this->field_0x80) {
        if (*(char *)(puVar2 + 0x1b) == '\x01') {
          *puVar2 = 0x14;
          iVar8 = *(int *)((int)&this->field_0x10 + 4);
        }
        if ((*puVar19 < 0x104) &&
           (puVar2 = *(undefined4 **)(iVar8 + uVar5 * 4), *(char *)(puVar2 + 0x1b) == '\x03')) {
          *puVar2 = 0x14;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)&this->field_0x8);
  }
  uVar6 = 0;
  uVar5 = 0;
  if (*(int *)((int)&this->field_0x8 + 4) != 0) {
    do {
      iVar8 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = uVar6;
      puVar13 = *(uint **)(iVar8 + uVar6 * 4);
      *(uint **)&this->field_0x100 = puVar13;
      uVar5 = *puVar13 & 0xfff00000;
      if (((((uVar5 == 0x60000000) || (uVar5 == 0x60500000)) || (uVar5 == 0x60a00000)) ||
          (uVar5 == 0x60f00000)) && (uVar5 = 0, puVar13[3] != 0)) {
        do {
          iVar8 = uVar5 * 4;
          uVar5 = uVar5 + 1;
          **(undefined4 **)(*(int *)((int)&this->field_0x10 + 4) + *(int *)(puVar13[4] + iVar8) * 4)
               = 0x14;
          puVar13 = *(uint **)&this->field_0x100;
        } while (uVar5 < puVar13[3]);
      }
      puVar13[9] = 0;
      uVar6 = uVar6 + 1;
      uVar5 = *(uint *)((int)&this->field_0x8 + 4);
    } while (uVar6 < uVar5);
  }
  uVar17 = 0;
  uVar6 = 0;
  if (uVar5 != 0) {
    do {
      iVar8 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = uVar17;
      puVar13 = *(uint **)(iVar8 + uVar17 * 4);
      *(uint **)&this->field_0x100 = puVar13;
      uVar5 = *puVar13 & 0xfff00000;
      if ((((uVar5 == 0x20000000) || (uVar5 == 0x20100000)) || (uVar5 == 0x30000000)) &&
         (lVar7 = CShaderProgram::MatchSatModifier((CShaderProgram *)this), lVar7 < 0)) {
        return lVar7;
      }
      uVar6 = *(uint *)((int)&this->field_0x8 + 4);
      uVar17 = uVar17 + 1;
    } while (uVar17 < uVar6);
  }
  uVar17 = 0;
  uVar5 = 0;
  if (uVar6 != 0) {
    do {
      iVar8 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = uVar17;
      puVar13 = *(uint **)(iVar8 + uVar17 * 4);
      *(uint **)&this->field_0x100 = puVar13;
      if (((*puVar13 & 0xfff00000) == 0x30000000) && (lVar7 = MatchCMP(this), lVar7 < 0)) {
        return lVar7;
      }
      uVar5 = *(uint *)((int)&this->field_0x8 + 4);
      uVar17 = uVar17 + 1;
    } while (uVar17 < uVar5);
  }
  uVar6 = 0;
  if (uVar5 != 0) {
    do {
      iVar8 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = uVar6;
      puVar13 = *(uint **)(iVar8 + uVar6 * 4);
      *(uint **)&this->field_0x100 = puVar13;
      uVar5 = *puVar13 & 0xfff00000;
      if (uVar5 == 0x10000000) {
        iVar8 = FixSatTex(this);
LAB_1017ca62:
        if (iVar8 < 0) {
          return iVar8;
        }
      }
      else if (uVar5 == 0x10100000) {
        iVar8 = FixNeg(this);
        goto LAB_1017ca62;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)((int)&this->field_0x8 + 4));
  }
  CShaderProgram::Reset((CShaderProgram *)this);
  uVar5 = 0;
  if (*(int *)((int)&this->field_0x8 + 4) != 0) {
    do {
      iVar8 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = uVar5;
      puVar13 = *(uint **)(iVar8 + uVar5 * 4);
      *(uint **)&this->field_0x100 = puVar13;
      uVar6 = *puVar13 & 0xfff00000;
      if (uVar6 == 0x10100000) {
        CShaderProgram::MatchNEG((CShaderProgram *)this,0);
LAB_1017caf4:
        iVar8 = CShaderProgram::MatchComplexComp((CShaderProgram *)this);
LAB_1017cafb:
        if (iVar8 < 0) {
          return iVar8;
        }
      }
      else {
        if (uVar6 == 0x20400000) {
          CShaderProgram::MatchComplexBX2((CShaderProgram *)this);
          CShaderProgram::MatchBiasModifier((CShaderProgram *)this);
          CShaderProgram::MatchCompModifier((CShaderProgram *)this,(CInstruction *)0x0);
          iVar8 = CShaderProgram::MatchX2Modifier((CShaderProgram *)this);
          goto LAB_1017cafb;
        }
        if (uVar6 == 0x20500000) {
          CShaderProgram::MatchX2Modifier((CShaderProgram *)this);
          goto LAB_1017caf4;
        }
        if (uVar6 == 0x50000000) {
          iVar8 = CShaderProgram::MatchRepMov((CShaderProgram *)this);
          goto LAB_1017cafb;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)&this->field_0x8 + 4));
  }
  CShaderProgram::Reset((CShaderProgram *)this);
  uVar5 = 0;
  if (*(int *)((int)&this->field_0x8 + 4) != 0) {
    do {
      iVar8 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = uVar5;
      puVar13 = *(uint **)(iVar8 + uVar5 * 4);
      *(uint **)&this->field_0x100 = puVar13;
      uVar6 = *puVar13 & 0xfff00000;
      if (((uVar6 == 0x20400000) || (uVar6 == 0x20500000)) &&
         (lVar7 = MatchOutputModifier(this), lVar7 < 0)) {
        return lVar7;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)&this->field_0x8 + 4));
  }
  CShaderProgram::Reset((CShaderProgram *)this);
  uVar5 = 0;
  if (*(int *)((int)&this->field_0x8 + 4) != 0) {
    do {
      iVar8 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = uVar5;
      puVar13 = *(uint **)(iVar8 + uVar5 * 4);
      *(uint **)&this->field_0x100 = puVar13;
      if ((*puVar13 & 0xfff00000) == 0x60f00000) {
        lVar7 = MatchTexReflect(this,1);
        if (lVar7 < 0) {
          return lVar7;
        }
        lVar7 = MatchTexReflect(this,0);
        if (lVar7 < 0) {
          return lVar7;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)&this->field_0x8 + 4));
  }
  CShaderProgram::Reset((CShaderProgram *)this);
  uVar5 = 0;
  if (*(int *)((int)&this->field_0x8 + 4) != 0) {
    do {
      iVar8 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = uVar5;
      puVar13 = *(uint **)(iVar8 + uVar5 * 4);
      *(uint **)&this->field_0x100 = puVar13;
      if (((*puVar13 & 0xfff00000) == 0x20400000) && (lVar7 = MatchComplexAdd(this), lVar7 < 0)) {
        return lVar7;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)&this->field_0x8 + 4));
  }
  CShaderProgram::Reset((CShaderProgram *)this);
  local_20 = (int *)0x0;
  uVar5 = 0;
  if (*(int *)((int)&this->field_0x8 + 4) != 0) {
    do {
      iVar8 = *(int *)&this->field_0x18;
      *(int **)(this->pad_0xd0 + 0x2c) = local_20;
      puVar13 = *(uint **)(iVar8 + (int)local_20 * 4);
      *(uint **)&this->field_0x100 = puVar13;
      if ((*puVar13 & 0xfff00000) == 0x70300000) {
        CShaderProgram::MatchLRP((CShaderProgram *)this);
        lVar7 = CShaderProgram::MatchLRP2((CShaderProgram *)this,0);
        if (lVar7 < 0) {
          return lVar7;
        }
      }
      uVar5 = *(uint *)((int)&this->field_0x8 + 4);
      local_20 = (int *)((int)local_20 + 1);
    } while (local_20 < uVar5);
  }
  local_20 = (int *)0x0;
  if (uVar5 != 0) {
    do {
      iVar8 = *(int *)&this->field_0x18;
      *(int **)(this->pad_0xd0 + 0x2c) = local_20;
      *(undefined4 *)&this->field_0x100 = *(undefined4 *)(iVar8 + (int)local_20 * 4);
      lVar7 = DeSwizzle(this);
      if (lVar7 < 0) {
        return lVar7;
      }
      local_20 = (int *)((int)local_20 + 1);
    } while (local_20 < uVar5);
  }
  CShaderProgram::Reset((CShaderProgram *)this);
  lVar7 = CShaderProgram::Reschedule((CShaderProgram *)this);
  if (lVar7 < 0) {
    return lVar7;
  }
  lVar7 = ValidateInstructions(this);
  if (lVar7 < 0) {
    return lVar7;
  }
  lVar7 = CheckDegenShader(this);
  if (lVar7 < 0) {
    return lVar7;
  }
  pCVar14 = *(CProgram **)&this->field_0xc8;
  if ((short)pCVar14 == 0x104) {
    pvVar9 = operator_new(unaff_EDI,unaff_ESI);
    *(void **)(this->pad_0x228 + 4) = pvVar9;
    if (pvVar9 == (void *)0x0) {
      return -0x7ff8fff2;
    }
    pvVar9 = operator_new(unaff_EDI,unaff_ESI);
    *(void **)&this->field_0x230 = pvVar9;
    if (pvVar9 == (void *)0x0) {
      return -0x7ff8fff2;
    }
    pvVar9 = *(void **)(this->pad_0x228 + 4);
    *(undefined4 *)((int)&this->field_0x220 + 4) = 0;
    *(undefined4 *)&this->field_0x220 = 0;
    memset(pvVar9,0,0x800);
    memset(*(void **)&this->field_0x230,0,0x800);
    lVar7 = CreateTexLoads(this);
    if (lVar7 < 0) {
      return lVar7;
    }
    lVar7 = SetupDependency(this);
    if (lVar7 < 0) {
      return lVar7;
    }
    iVar8 = TrivialReject(this);
    if (iVar8 == 0) {
      uVar5 = 0;
      local_c = 0xc;
      if (*(int *)((int)&this->field_0x8 + 4) != 0) {
        piVar15 = (int *)&this->field_0x450;
        do {
          iVar8 = IsTextureInst(unaff_EDI);
          if (((iVar8 != 0) || (extraout_ECX == (CProgram *)0x72100000)) ||
             (extraout_ECX == (CProgram *)0x11000000)) {
            if (0xb < uVar5) {
              pcVar22 = "shader too complex. Try reducing number of texture loads used";
              uVar5 = 0;
              pCVar14 = extraout_ECX;
              goto LAB_1017d001;
            }
            *piVar15 = extraout_EDX;
            uVar5 = uVar5 + 1;
            piVar15 = piVar15 + 1;
          }
        } while (extraout_EDX + 1U < *(uint *)((int)&this->field_0x8 + 4));
      }
      uVar6 = 0;
      *(uint *)&this->field_0x480 = uVar5;
      local_10 = 1 << ((byte)uVar5 & 0x1f);
      Save(this);
      puVar13 = (uint *)(this->pad_0x2c8 + 0x3c);
      do {
        uVar5 = CBaseProgram::AddArgument
                          ((CBaseProgram *)this,*(uint *)&this->field_0x88,0,0,
                           (double)((ulonglong)unaff_EDI << 0x20));
        *puVar13 = uVar5;
        if (uVar5 == 0xffffffff) {
          return -0x7ff8fff2;
        }
        puVar13 = puVar13 + 1;
        *(undefined4 *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar5 * 4) + 0x3c) = 0;
        uVar6 = uVar6 + 1;
      } while (uVar6 < 0x40);
      puVar13 = (uint *)((int)&this->field_0x2c0 + 4);
      memset(puVar13,0,0x40);
      local_20 = (int *)0x0;
      uVar20 = 0xffffffff;
      local_28 = 0xffffffff;
      local_14 = 0xffffffff;
      if (local_10 != 0) {
        do {
          memset(*(void **)(this->pad_0x228 + 4),0,0x800);
          memset(*(void **)&this->field_0x230,0,0x800);
          *(undefined4 *)&this->field_0x220 = 0;
          *(undefined4 *)((int)&this->field_0x220 + 4) = 0;
          iVar8 = InitialCluster(this,(ulong)local_20,1);
          if (iVar8 != 0) {
            *(undefined4 *)&this->field_0x408 = 0;
            *(undefined4 *)(this->pad_0x2c8 + 0x13c) = 0;
            Restore(this);
            MarkCoIssues(this,*(CInstruction ***)(this->pad_0x228 + 4),6,*(uint *)&this->field_0x220
                         ,&local_1c);
            MarkCoIssues(this,*(CInstruction ***)&this->field_0x230,6,
                         *(uint *)((int)&this->field_0x220 + 4),&local_24);
            iVar8 = 0x10;
            puVar16 = puVar13;
            do {
              pCVar3 = (CInstruction *)*puVar16;
              if (pCVar3 != (CInstruction *)0x0) {
                CInstruction::_scalar_deleting_destructor_(pCVar3,(uint)pCVar3);
                puVar16 = extraout_EDX_00;
              }
              *puVar16 = 0;
              puVar16 = puVar16 + 1;
              iVar8 = iVar8 + -1;
            } while (iVar8 != 0);
            lVar7 = GreedyPullUp(this);
            if (lVar7 < 0) {
              return lVar7;
            }
            if (((lVar7 == 1) || (lVar7 = AddPhaseLinkage(this,(uint *)0x0), lVar7 < 0)) ||
               (lVar7 = AllocateRegisters(this,1,1), lVar7 < 0)) {
              uVar20 = local_28;
            }
            else {
              MarkCoIssues(this,*(CInstruction ***)(this->pad_0x228 + 4),6,
                           *(uint *)&this->field_0x220,&local_1c);
              MarkCoIssues(this,*(CInstruction ***)&this->field_0x230,6,
                           *(uint *)((int)&this->field_0x220 + 4),&local_24);
              piVar15 = *(int **)&this->field_0x230;
              iVar21 = *(int *)(this->pad_0x228 + 4) - (int)piVar15;
              iVar8 = 6;
              iVar10 = 0;
              iVar18 = 0;
              do {
                iVar11 = iVar18 + 1;
                if (*(int *)(iVar21 + (int)piVar15) == 0) {
                  iVar11 = iVar18;
                }
                iVar18 = *piVar15;
                piVar15 = piVar15 + 1;
                iVar12 = iVar10 + 1;
                if (iVar18 == 0) {
                  iVar12 = iVar10;
                }
                iVar8 = iVar8 + -1;
                iVar10 = iVar12;
                iVar18 = iVar11;
              } while (iVar8 != 0);
              uVar5 = iVar11 * 2;
              if ((uint)(iVar11 * 2) < local_1c) {
                uVar5 = local_1c;
              }
              uVar6 = iVar12 * 2;
              if ((uint)(iVar12 * 2) < local_24) {
                uVar6 = local_24;
              }
              puVar13 = (uint *)((int)&local_18->field_0x2c0 + 4);
              uVar5 = uVar5 + uVar6 + (-(uint)(iVar11 + local_1c != 0) & 10);
              if (8 < local_1c) {
                uVar5 = uVar5 + 0x14;
              }
              if (8 < local_24) {
                uVar5 = uVar5 + 0x14;
              }
              if (uVar5 < local_14) {
                local_28 = (ulong)local_20;
                local_14 = uVar5;
              }
              *(undefined4 *)(local_18->pad_0x2c8 + 0x13c) = 0;
              uVar20 = local_28;
              this = local_18;
            }
          }
          local_20 = (int *)((int)local_20 + 1);
        } while (local_20 < local_10);
        puVar13 = (uint *)((int)&this->field_0x2c0 + 4);
      }
      memset(*(void **)(this->pad_0x228 + 4),0,0x800);
      memset(*(void **)&this->field_0x230,0,0x800);
      uVar5 = 0;
      *(undefined4 *)&this->field_0x220 = 0;
      *(undefined4 *)((int)&this->field_0x220 + 4) = 0;
      iVar8 = 0xc;
      do {
        pCVar3 = (CInstruction *)*puVar13;
        pCVar14 = (CProgram *)0x0;
        if (pCVar3 != (CInstruction *)0x0) {
          CInstruction::_scalar_deleting_destructor_(pCVar3,(uint)pCVar3);
          iVar8 = local_c;
          pCVar14 = extraout_ECX_00;
          uVar5 = extraout_EDX_01;
        }
        *puVar13 = uVar5;
        puVar13 = puVar13 + 1;
        iVar8 = iVar8 + -1;
        local_c = iVar8;
      } while (iVar8 != 0);
      if (uVar20 == 0xffffffff) {
        pcVar22 = "program too complex to compile to ps_1_4";
        local_c = 0;
LAB_1017d001:
        CProgram::Error(pCVar14,(CNode *)this,uVar5,(char *)0x1194,pcVar22);
        return -0x7fffbffb;
      }
      InitialCluster(this,uVar20,0);
      Restore(this);
      GreedyPullUp(this);
      lVar7 = AddPhaseLinkage(this,(uint *)0x0);
      if (lVar7 < 0) {
        return lVar7;
      }
      lVar7 = AllocateRegisters(this,0,0);
      if (lVar7 < 0) {
        return lVar7;
      }
      piVar15 = *(int **)(this->pad_0x228 + 4);
      uVar5 = 0;
      do {
        if (*piVar15 != 0) break;
        uVar5 = uVar5 + 1;
        piVar15 = piVar15 + 1;
      } while (uVar5 < 6);
      if ((*(int *)&this->field_0x220 == 6) && (uVar5 == 6)) {
        *(undefined4 *)&this->field_0x220 = 0;
      }
      goto LAB_1017d206;
    }
  }
  else {
    if (*(uint *)((int)&this->field_0x8 + 4) < 0x81) {
      lVar7 = GroupTexLoads(this);
      if (lVar7 < 0) {
        return lVar7;
      }
      if (*(int *)(this->pad_0x228 + 4) != 0) {
        lVar7 = MovConsts(this);
        if (lVar7 < 0) {
          return lVar7;
        }
        if (((*(int *)(this->pad_0x228 + 4) != 0) && (*(short *)&this->field_0xc8 != 0x104)) &&
           (lVar7 = MatchPhase1(this), lVar7 < 0)) {
          return lVar7;
        }
      }
      if ((*(int *)&this->field_0x230 != 0) && (*(short *)&this->field_0xc8 != 0x104)) {
        lVar7 = EmmulateReplicate(this);
        if (lVar7 < 0) {
          return lVar7;
        }
        lVar7 = EmmulateWriteMasksX(this);
        if (lVar7 < 0) {
          return lVar7;
        }
        lVar7 = FixPortConstraintsAndFixCMP(this);
        if (lVar7 < 0) {
          return lVar7;
        }
      }
      *(undefined4 *)(this->pad_0xd0 + 0xc) = 0;
      lVar7 = AllocateRegisters(this,0,0);
      if (lVar7 < 0) {
        return lVar7;
      }
LAB_1017d206:
      *(undefined4 *)(this->pad_0xd0 + 0xc) = 1;
      lVar7 = RemapConstants(this);
      if (lVar7 < 0) {
        return lVar7;
      }
      lVar7 = MarkCoIssues(this,*(CInstruction ***)(this->pad_0x228 + 4),0,
                           *(uint *)&this->field_0x220,(uint *)0x0);
      if (lVar7 < 0) {
        return lVar7;
      }
      lVar7 = MarkCoIssues(this,*(CInstruction ***)&this->field_0x230,0,
                           *(uint *)((int)&this->field_0x220 + 4),(uint *)0x0);
      if (lVar7 < 0) {
        return lVar7;
      }
      lVar7 = PackOutput(this);
      if (lVar7 < 0) {
        return lVar7;
      }
      if (((*(int *)&this->field_0x230 == 0) || (*(short *)&this->field_0xc8 == 0x104)) ||
         (lVar7 = ValidateTexSat(this), -1 < lVar7)) {
        return 0;
      }
      return lVar7;
    }
    CProgram::Error(pCVar14,(CNode *)this,0,(char *)0x1194,
                    "program is order of magnitude too large to compile to ps_1_%i",
                    (uint)pCVar14 & 0xff);
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::EmitSize
// Address: 1017d2a0   Size: 3 bytes
// Mangled: ?EmitSize@CPSLegacyProgram@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CPSLegacyProgram::EmitSize(void) */

long __thiscall D3DXShader::CPSLegacyProgram::EmitSize(CPSLegacyProgram *this)

{
  return 0;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::ValidateTexSat
// Address: 1017d2a9   Size: 242 bytes
// Mangled: ?ValidateTexSat@CPSLegacyProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::ValidateTexSat(void) */

long __thiscall D3DXShader::CPSLegacyProgram::ValidateTexSat(CPSLegacyProgram *this)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *local_8;
  
  uVar5 = *(uint *)((int)&this->field_0x48 + 4);
  if (uVar5 < *(uint *)((int)&this->field_0x220 + 4)) {
    piVar4 = (int *)(*(int *)&this->field_0x230 + uVar5 * 4);
    do {
      puVar1 = (uint *)*piVar4;
      if ((((puVar1 != (uint *)0x0) && (*puVar1 != 0)) &&
          ((*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *(int *)puVar1[4] * 4) + 4) !=
            *(int *)((int)&this->field_0x80 + 4) || ((*puVar1 & 0xfff00000) != 0x10000000)))) &&
         (uVar6 = 0, *(int *)(*piVar4 + 4) != 0)) {
        local_8 = *(int **)(*piVar4 + 8);
        do {
          iVar2 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + *local_8 * 4);
          puVar1 = (uint *)(iVar2 + 0x3c);
          iVar3 = *piVar4;
          if (*(int *)(iVar2 + 0x38) != -1) {
            iVar3 = *(int *)(iVar2 + 0x38);
            do {
              iVar2 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + iVar3 * 4);
              iVar3 = *(int *)(iVar2 + 0x38);
            } while (iVar3 != -1);
            iVar3 = *piVar4;
          }
          if ((*(char *)(iVar2 + 0x6c) == '\x03') &&
             (((*(uint *)(iVar2 + 0x3c) | *puVar1) & 0x200) == 0)) {
            CProgram::Warning((CProgram *)this,(CNode *)this,*(uint *)(iVar3 + 0x3c),(char *)0x1263,
                              "texcoord inputs used directly (that is, other than sampling from textures) in shader body in ps_1_%i are always clamped from 0 to 1"
                              ,(uint)*(byte *)&this->field_0xc8);
            return 0;
          }
          uVar6 = uVar6 + 1;
          local_8 = local_8 + 1;
        } while (uVar6 < *(uint *)(iVar3 + 4));
      }
      uVar5 = uVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar5 < *(uint *)((int)&this->field_0x220 + 4));
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::MatchTexldPR
// Address: 1017d3a1   Size: 394 bytes
// Mangled: ?MatchTexldPR@CPSLegacyProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::MatchTexldPR(void) */

long __thiscall D3DXShader::CPSLegacyProgram::MatchTexldPR(CPSLegacyProgram *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  bool bVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int local_8;
  
  iVar1 = *(int *)((int)&this->field_0x10 + 4);
  local_8 = -1;
  iVar2 = (*(undefined4 **)&this->field_0x100)[2];
  iVar3 = *(int *)(iVar2 + 0x1c);
  iVar4 = *(int *)(*(int *)(iVar1 + iVar3 * 4) + 0x48);
  if (iVar4 != -1) {
    puVar5 = *(uint **)(*(int *)&this->field_0x18 + iVar4 * 4);
    uVar11 = *puVar5 & 0xfff00000;
    if ((uVar11 == 0x10000000) || (uVar11 == 0x50000000)) {
      iVar2 = *(int *)(iVar2 + 0x18);
      bVar7 = false;
      iVar1 = *(int *)(iVar1 + iVar2 * 4);
      if ((*(int *)(iVar1 + 0x48) != -1) &&
         (((*(int *)(iVar1 + 0x3c) == 0 &&
           (puVar6 = *(uint **)(*(int *)&this->field_0x18 + *(int *)(iVar1 + 0x48) * 4),
           (*puVar6 & 0xfff00000) == 0x10000000)) && (uVar10 = 0, puVar6[1] != 0)))) {
        uVar8 = puVar6[4];
        do {
          if (*(int *)(uVar8 + uVar10 * 4) == iVar2) {
            local_8 = *(int *)(puVar6[2] + uVar10 * 4);
            uVar8 = puVar6[4];
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < puVar6[1]);
      }
      uVar10 = puVar5[1];
      if (uVar11 == 0x10000000) {
        uVar11 = 0;
        if (uVar10 == 0) {
          return 1;
        }
        uVar8 = puVar5[2];
        do {
          if (*(int *)(uVar8 + uVar11 * 4) == iVar2) {
            if (*(int *)(puVar5[4] + uVar11 * 4) == iVar3) {
              bVar7 = true;
            }
            uVar8 = puVar5[2];
          }
          if (*(int *)(uVar8 + uVar11 * 4) == local_8) {
            if (*(int *)(puVar5[4] + uVar11 * 4) == iVar3) {
              bVar7 = true;
            }
            uVar8 = puVar5[2];
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar10);
      }
      else {
        if (uVar10 == 0) {
          return 1;
        }
        piVar9 = (int *)puVar5[4];
        do {
          iVar1 = *piVar9;
          piVar9 = piVar9 + 1;
          if (local_8 == iVar1) {
            bVar7 = true;
          }
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
      if (bVar7) {
        **(undefined4 **)&this->field_0x100 = 0x72e00003;
        *(undefined4 *)(*(int *)&this->field_0x100 + 4) = 6;
        iVar1 = *(int *)(*(int *)&this->field_0x100 + 8);
        *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar1 + 0x10);
        iVar1 = *(int *)(*(int *)&this->field_0x100 + 8);
        *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 0x14);
        iVar1 = *(int *)(*(int *)&this->field_0x100 + 8);
        *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar1 + 0x18);
        return 0;
      }
    }
  }
  return 1;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::CleanUpClip
// Address: 1017d531   Size: 606 bytes
// Mangled: ?CleanUpClip@CPSLegacyProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::CleanUpClip(void) */

long __thiscall D3DXShader::CPSLegacyProgram::CleanUpClip(CPSLegacyProgram *this)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  CProgram *pCVar6;
  uint uVar7;
  bool bVar8;
  uint uVar9;
  CProgram *pCVar10;
  CProgram *this_00;
  bool bVar11;
  int *piVar12;
  int iVar13;
  CProgram *pCVar14;
  int *piVar15;
  uint local_24;
  CProgram *local_14;
  uint local_8;
  
  puVar1 = *(uint **)&this->field_0x100;
  if (((*puVar1 & 0xfffff) == 4) && (puVar1[1] == 4)) {
    uVar9 = puVar1[2];
    iVar2 = *(int *)(uVar9 + 0xc);
    uVar7 = 0;
    do {
      if (*(int *)(uVar7 + uVar9) == iVar2) goto LAB_1017d765;
      uVar7 = uVar7 + 4;
    } while (uVar7 < 0xc);
    iVar3 = *(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + iVar2 * 4) + 0x48);
    iVar13 = -1;
    if (iVar3 != -1) {
      puVar4 = *(uint **)(*(int *)&this->field_0x18 + iVar3 * 4);
      if (((*puVar4 & 0xfff00000) == 0x10000000) && (uVar9 = 0, puVar4[3] != 0)) {
        uVar7 = puVar4[4];
        do {
          if (iVar2 == *(int *)(uVar7 + uVar9 * 4)) {
            iVar13 = *(int *)(puVar4[2] + uVar9 * 4);
            uVar7 = puVar4[4];
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < puVar4[3]);
      }
      uVar9 = puVar1[2];
    }
    uVar7 = 0;
    do {
      if (*(int *)(uVar9 + uVar7 * 4) == iVar13) {
LAB_1017d765:
        *puVar1 = 0x11000003;
        return 0;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < 3);
    local_24 = 0;
    do {
      iVar13 = *(int *)(uVar9 + local_24 * 4);
      this_00 = *(CProgram **)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + iVar13 * 4) + 0x48);
      if (this_00 != (CProgram *)0xffffffff) {
        puVar4 = *(uint **)(*(int *)&this->field_0x18 + iVar3 * 4);
        puVar5 = *(uint **)(*(int *)&this->field_0x18 + (int)this_00 * 4);
        this_00 = (CProgram *)*puVar4;
        if ((((uint)this_00 ^ *puVar5) & 0xfff00000) == 0) {
          pCVar10 = (CProgram *)((uint)this_00 & 0xfffff);
          pCVar14 = (CProgram *)(*puVar5 & 0xfffff);
          this_00 = pCVar10;
          if ((((pCVar10 != (CProgram *)0x0) && (pCVar14 != (CProgram *)0x0)) &&
              (local_8 = puVar4[1] / (uint)pCVar10, local_8 == puVar5[1] / (uint)pCVar14)) &&
             ((pCVar10 == (CProgram *)puVar4[3] &&
              (pCVar6 = (CProgram *)puVar5[3], pCVar14 == pCVar6)))) {
            local_14 = (CProgram *)0xffffffff;
            this_00 = (CProgram *)0x0;
            if (pCVar6 != (CProgram *)0x0) {
              piVar12 = (int *)puVar5[4];
              do {
                if (*piVar12 == iVar13) {
                  local_14 = this_00;
                  break;
                }
                this_00 = (CProgram *)((int)&this_00->vftable + 1);
                piVar12 = piVar12 + 1;
              } while (this_00 < pCVar6);
              this_00 = (CProgram *)0x0;
              piVar12 = (int *)puVar4[4];
LAB_1017d6a4:
              if (*piVar12 != iVar2) goto code_r0x1017d6ae;
              if ((this_00 != (CProgram *)0xffffffff) && (local_14 != (CProgram *)0xffffffff)) {
                if (local_8 != 0) {
                  piVar12 = (int *)(puVar4[2] + (int)this_00 * 4);
                  piVar15 = (int *)(puVar5[2] + (int)local_14 * 4);
                  bVar11 = true;
                  do {
                    bVar8 = false;
                    if (*piVar12 == *piVar15) {
                      bVar8 = bVar11;
                    }
                    piVar15 = piVar15 + (int)pCVar14;
                    piVar12 = piVar12 + (int)pCVar10;
                    local_8 = local_8 - 1;
                    bVar11 = bVar8;
                  } while (local_8 != 0);
                  this_00 = (CProgram *)0x0;
                  if (!bVar8) goto LAB_1017d715;
                }
                *puVar1 = 0x11000003;
                *(undefined4 *)(*(int *)&this->field_0x100 + 4) = 3;
                *(undefined4 *)(*(int *)&this->field_0x100 + 0xc) = 3;
                return 0;
              }
            }
          }
        }
LAB_1017d715:
        uVar9 = puVar1[2];
      }
      local_24 = local_24 + 1;
    } while (local_24 < 3);
    CProgram::Error(this_00,(CNode *)this,puVar1[0xf],(char *)0x11c0,
                    "Clip must be from a 3 vector in ps_1_%i",(uint)*(byte *)&this->field_0xc8);
  }
  else {
    CProgram::Error((CProgram *)this,(CNode *)this,puVar1[0xf],(char *)0x12d4,
                    "internal error: malformed clip found");
  }
  return -0x7fffbffb;
code_r0x1017d6ae:
  this_00 = (CProgram *)((int)&this_00->vftable + 1);
  piVar12 = piVar12 + 1;
  if (pCVar6 <= this_00) goto LAB_1017d715;
  goto LAB_1017d6a4;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::FixSatTex
// Address: 1017d795   Size: 273 bytes
// Mangled: ?FixSatTex@CPSLegacyProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::FixSatTex(void) */

long __thiscall D3DXShader::CPSLegacyProgram::FixSatTex(CPSLegacyProgram *this)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint local_c;
  
  puVar1 = *(uint **)&this->field_0x100;
  if (((*puVar1 & 0xfff00000) == 0x10000000) && (*(ushort *)&this->field_0xc8 < 0x104)) {
    uVar5 = *puVar1 & 0xfffff;
    iVar2 = *(int *)((int)&this->field_0x10 + 4);
    iVar3 = *(int *)(iVar2 + *(int *)puVar1[2] * 4);
    iVar2 = *(int *)(iVar2 + *(int *)puVar1[4] * 4);
    if ((*(int *)(iVar3 + 0x3c) == 0) &&
       ((((*(uint *)(iVar2 + 0x3c) & 0x200) != 0 && (*(char *)(iVar3 + 0x6c) == '\x03')) &&
        (*(int *)(iVar2 + 4) == *(int *)&this->field_0x88)))) {
      uVar4 = 0;
      if (uVar5 != 0) {
        do {
          puVar1 = (uint *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                    *(int *)(*(int *)(*(int *)&this->field_0x100 + 8) + uVar4 * 4) *
                                    4) + 0x3c);
          *puVar1 = *puVar1 | 0x200;
          local_c = *(uint *)(this->pad_0xd0 + 0x2c);
          if (local_c < *(uint *)((int)&this->field_0x8 + 4)) {
            do {
              uVar6 = 0;
              iVar2 = *(int *)(*(int *)&this->field_0x18 + local_c * 4);
              if (*(int *)(iVar2 + 4) != 0) {
                do {
                  if (*(int *)(*(int *)(iVar2 + 8) + uVar6 * 4) ==
                      *(int *)(*(int *)(*(int *)&this->field_0x100 + 0x10) + uVar4 * 4)) {
                    *(undefined4 *)(*(int *)(iVar2 + 8) + uVar6 * 4) =
                         *(undefined4 *)(*(int *)(*(int *)&this->field_0x100 + 8) + uVar4 * 4);
                  }
                  uVar6 = uVar6 + 1;
                } while (uVar6 < *(uint *)(iVar2 + 4));
              }
              local_c = local_c + 1;
            } while (local_c < *(uint *)((int)&this->field_0x8 + 4));
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar5);
      }
      **(undefined4 **)&this->field_0x100 = 0;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::FixNeg
// Address: 1017d8ac   Size: 552 bytes
// Mangled: ?FixNeg@CPSLegacyProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::FixNeg(void) */

long __thiscall D3DXShader::CPSLegacyProgram::FixNeg(CPSLegacyProgram *this)

{
  undefined8 *puVar1;
  uint uVar2;
  CInstruction *pCVar3;
  long lVar4;
  CInstruction *extraout_ECX;
  CInstruction *pCVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  long extraout_EDX;
  uint uVar9;
  CD3DXNEW *unaff_ESI;
  uint uVar10;
  int iVar11;
  uint unaff_EDI;
  uint *puVar12;
  
  uVar6 = **(uint **)&this->field_0x100;
  if ((uVar6 & 0xfff00000) != 0x10100000) {
    return 0;
  }
  piVar8 = (int *)(*(uint **)&this->field_0x100)[2];
  iVar7 = *(int *)((int)&this->field_0x10 + 4);
  uVar10 = uVar6 & 0xfffff;
  uVar2 = *(uint *)(*(int *)(*(int *)&this->field_0x10 +
                            *(int *)(*(int *)(iVar7 + *piVar8 * 4) + 4) * 4) + 4) >> 9 & 1;
  if (((*(uint *)(this->pad_0x58 + 0x14) & 0x20000) != 0) && (uVar10 != 0)) {
    uVar9 = uVar10;
    do {
      iVar11 = *(int *)(iVar7 + *piVar8 * 4);
      if ((*(uint *)(iVar11 + 0x3c) & 0x200) != 0) {
        uVar2 = 1;
      }
      if (*(int *)(iVar11 + 0x38) != -1) {
        iVar11 = *(int *)(iVar7 + *(int *)(iVar11 + 0x38) * 4);
      }
      if ((*(uint *)(iVar11 + 0x3c) & 0x200) != 0) {
        uVar2 = 1;
      }
      piVar8 = piVar8 + 1;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  if (uVar2 == 0) {
    return 0;
  }
  pCVar3 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
  if ((pCVar3 == (CInstruction *)0x0) ||
     (pCVar3 = (CInstruction *)CInstruction::CInstruction(pCVar3), pCVar3 == (CInstruction *)0x0)) {
    return -0x7ff8fff2;
  }
  lVar4 = CInstruction::Initialize(pCVar3,uVar10 | 0x20500000,uVar10 * 2,uVar10,0);
  pCVar5 = pCVar3;
  if (-1 < lVar4) {
    lVar4 = CInstruction::Instance(pCVar3,*(CInstruction **)&this->field_0x100);
    pCVar5 = extraout_ECX;
    if (-1 < lVar4) {
      uVar2 = CBaseProgram::AddPool((CBaseProgram *)this,"c",0x311,1,(uint)extraout_ECX);
      if ((uVar2 != 0xffffffff) &&
         (uVar2 = CBaseProgram::AddArgument
                            ((CBaseProgram *)this,uVar2,0,0,(double)CONCAT44(unaff_EDI,0xbff00000)),
         uVar2 != 0xffffffff)) {
        memcpy(*(void **)&pCVar3->field_0x8,*(void **)(*(int *)&this->field_0x100 + 8),uVar10 << 2);
        memcpy(*(void **)&pCVar3->field_0x10,*(void **)(*(int *)&this->field_0x100 + 0x10),
               uVar10 << 2);
        uVar9 = 0;
        if (uVar10 != 0) {
          if (3 < uVar10) {
            puVar1 = &pCVar3->field_0x8;
            puVar12 = (uint *)(*(int *)puVar1 + uVar10 * 4);
            if ((puVar1 < puVar12) || ((undefined1 *)(*(int *)puVar1 + uVar10 * 8 + -4) < puVar1)) {
              do {
                uVar9 = uVar9 + 4;
              } while (uVar9 < (uVar6 & 0xffffc));
              for (uVar6 = uVar6 & 0xffffc; uVar6 != 0; uVar6 = uVar6 - 1) {
                *puVar12 = uVar2;
                puVar12 = puVar12 + 1;
              }
              if (uVar10 <= uVar9) goto LAB_1017da9b;
            }
          }
          iVar7 = (uVar9 + uVar10) * 4;
          iVar11 = uVar10 - uVar9;
          do {
            *(uint *)(iVar7 + *(int *)&pCVar3->field_0x8) = uVar2;
            iVar7 = iVar7 + 4;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
LAB_1017da9b:
        pCVar5 = *(CInstruction **)(*(int *)&this->field_0x18 + *(int *)(this->pad_0xd0 + 0x2c) * 4)
        ;
        if (pCVar5 != (CInstruction *)0x0) {
          CInstruction::_scalar_deleting_destructor_(pCVar5,(uint)pCVar5);
        }
        *(CInstruction **)(*(int *)&this->field_0x18 + *(int *)(this->pad_0xd0 + 0x2c) * 4) = pCVar3
        ;
        return 0;
      }
      pCVar5 = pCVar3;
    }
  }
  CInstruction::_scalar_deleting_destructor_(pCVar5,(uint)pCVar5);
  return extraout_EDX;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::PackOutput
// Address: 1017dada   Size: 651 bytes
// Mangled: ?PackOutput@CPSLegacyProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::PackOutput(void) */

long __thiscall D3DXShader::CPSLegacyProgram::PackOutput(CPSLegacyProgram *this)

{
  short sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  short sVar11;
  int iVar12;
  int *piVar13;
  uint local_28;
  int *local_1c;
  uint local_c;
  
  piVar2 = *(int **)(*(int *)&this->field_0x230 + -4 + *(int *)((int)&this->field_0x220 + 4) * 4);
  if ((piVar2 != (int *)0x0) && (*piVar2 == 0x10000004)) {
    uVar9 = 0;
    iVar3 = *(int *)((int)&this->field_0x10 + 4);
    do {
      iVar12 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + *(int *)(piVar2[4] + uVar9) * 4);
      iVar4 = *(int *)((int)&this->field_0x220 + 4);
      if (*(int *)(iVar12 + 4) != *(int *)((int)&this->field_0x80 + 4)) {
        return 0;
      }
      if (*(int *)(iVar12 + 0x3c) != 0) {
        return 0;
      }
      local_1c = (int *)piVar2[2];
      if ((*(uint *)(*(int *)(iVar3 + *(int *)((int)local_1c + uVar9) * 4) + 0x3c) & 0x1f0000) != 0)
      {
        return 0;
      }
      uVar9 = uVar9 + 4;
    } while (uVar9 < 0x10);
    uVar9 = iVar4 - 1;
    sVar1 = *(short *)&this->field_0xc8;
    bVar7 = true;
    local_c = 0;
    sVar11 = sVar1;
    do {
      bVar6 = false;
      uVar10 = 0;
      if (iVar4 != 1) {
        do {
          piVar8 = *(int **)(*(int *)&this->field_0x230 + uVar10 * 4);
          if ((piVar8 != (int *)0x0) && (*piVar8 != 0)) {
            iVar12 = piVar8[3];
            if (iVar12 != 0) {
              piVar8 = (int *)piVar8[4];
              do {
                iVar5 = *piVar8;
                piVar8 = piVar8 + 1;
                if (iVar5 == *local_1c) {
                  bVar6 = true;
                }
                iVar12 = iVar12 + -1;
              } while (iVar12 != 0);
            }
            sVar11 = sVar1;
            if (bVar6) break;
          }
          uVar10 = uVar10 + 1;
          sVar11 = sVar1;
        } while (uVar10 < uVar9);
      }
      if ((uVar10 < *(uint *)((int)&this->field_0x48 + 4)) && ((sVar11 != 0x104 || (uVar10 != 0))))
      {
        bVar7 = false;
      }
      if (!bVar6) {
        return 0;
      }
      while (uVar10 = uVar10 + 1, uVar10 < uVar9) {
        piVar8 = *(int **)(*(int *)&this->field_0x230 + uVar10 * 4);
        if ((piVar8 != (int *)0x0) && (*piVar8 != 0)) {
          iVar12 = piVar8[3];
          if (iVar12 != 0) {
            piVar13 = (int *)piVar8[4];
            do {
              iVar5 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + *piVar13 * 4);
              if (((*(int *)(iVar5 + 4) == *(int *)&this->field_0x88) &&
                  (*(uint *)(iVar5 + 0x10) == local_c)) && (*(int *)(iVar5 + 0xc) == 0)) {
                bVar7 = false;
              }
              piVar13 = piVar13 + 1;
              iVar12 = iVar12 + -1;
            } while (iVar12 != 0);
          }
          iVar12 = piVar8[1];
          if (iVar12 != 0) {
            piVar8 = (int *)piVar8[2];
            do {
              iVar5 = *(int *)(iVar3 + *piVar8 * 4);
              if (((*(int *)(iVar5 + 4) == *(int *)&this->field_0x88) &&
                  (*(uint *)(iVar5 + 0x10) == local_c)) && (*(int *)(iVar5 + 0xc) == 0)) {
                bVar7 = false;
              }
              piVar8 = piVar8 + 1;
              iVar12 = iVar12 + -1;
            } while (iVar12 != 0);
          }
        }
      }
      local_1c = local_1c + 1;
      local_c = local_c + 1;
      sVar11 = *(short *)&this->field_0xc8;
    } while (local_c < 4);
    if (bVar7) {
      uVar9 = 0;
      do {
        local_28 = 0;
        if (*(int *)((int)&this->field_0x220 + 4) != 1) {
          do {
            piVar8 = *(int **)(*(int *)&this->field_0x230 + local_28 * 4);
            if (((piVar8 != (int *)0x0) && (*piVar8 != 0)) && (uVar10 = 0, piVar8[3] != 0)) {
              do {
                iVar3 = *(int *)(piVar8[4] + uVar10 * 4);
                if (iVar3 == *(int *)(uVar9 + piVar2[2])) {
                  *(undefined4 *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + iVar3 * 4) + 0xc)
                       = 0;
                }
                uVar10 = uVar10 + 1;
              } while (uVar10 < (uint)piVar8[3]);
            }
            local_28 = local_28 + 1;
          } while (local_28 < *(int *)((int)&this->field_0x220 + 4) - 1U);
        }
        uVar9 = uVar9 + 4;
      } while (uVar9 < 0x10);
      *piVar2 = 0;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::MovConsts
// Address: 1017dd6b   Size: 455 bytes
// Mangled: ?MovConsts@CPSLegacyProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::MovConsts(void) */

long __thiscall D3DXShader::CPSLegacyProgram::MovConsts(CPSLegacyProgram *this)

{
  uint *puVar1;
  uint uVar2;
  CInstruction *pCVar3;
  long lVar4;
  uint uVar5;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  long extraout_EDX;
  CD3DXNEW *unaff_ESI;
  uint uVar6;
  uint unaff_EDI;
  uint local_c;
  uint local_8;
  
  local_8 = 0;
  if (*(int *)((int)&this->field_0x48 + 4) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)&this->field_0x230 + local_8 * 4);
      if (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1 & 0xfff00000;
        if ((uVar2 != 0x72100000) && (uVar2 != 0)) {
          uVar6 = *puVar1 & 0xfffff;
          uVar5 = 0;
          if (uVar2 != 0x11000000) {
            uVar5 = uVar6;
          }
          if ((*(uint *)(*(int *)(*(int *)&this->field_0x10 +
                                 *(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                                  *(int *)(puVar1[2] + uVar5 * 4) * 4) + 4) * 4) + 4
                        ) & 0x200) != 0) {
            pCVar3 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
            if ((pCVar3 == (CInstruction *)0x0) ||
               (pCVar3 = (CInstruction *)CInstruction::CInstruction(pCVar3),
               pCVar3 == (CInstruction *)0x0)) {
              return -0x7ff8fff2;
            }
            lVar4 = CInstruction::Initialize(pCVar3,uVar6 | 0x10000000,uVar6,uVar6,0);
            uVar2 = extraout_ECX;
            if ((lVar4 < 0) ||
               (lVar4 = CInstruction::Instance
                                  (pCVar3,*(CInstruction **)
                                           (*(int *)&this->field_0x230 + local_8 * 4)),
               uVar2 = extraout_ECX_00, lVar4 < 0)) {
LAB_1017df1f:
              CInstruction::_scalar_deleting_destructor_(pCVar3,uVar2);
              return extraout_EDX;
            }
            local_c = 0;
            if (uVar6 != 0) {
              do {
                uVar2 = CBaseProgram::AddArgument
                                  ((CBaseProgram *)this,*(uint *)&this->field_0x88,0,local_c,
                                   (double)((ulonglong)unaff_EDI << 0x20));
                *(undefined4 *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar2 * 4) + 0x3c) =
                     0;
                *(uint *)(*(int *)&pCVar3->field_0x10 + local_c * 4) = uVar2;
                *(undefined4 *)(*(int *)&pCVar3->field_0x8 + local_c * 4) =
                     *(undefined4 *)
                      (*(int *)(*(int *)(*(int *)&this->field_0x230 + local_8 * 4) + 8) +
                      (local_c + uVar5) * 4);
                *(uint *)(*(int *)(*(int *)(*(int *)&this->field_0x230 + local_8 * 4) + 8) +
                         (local_c + uVar5) * 4) = uVar2;
                local_c = local_c + 1;
              } while (local_c < uVar6);
            }
            uVar2 = *(uint *)&this->field_0x220;
            if (0x1ff < uVar2) goto LAB_1017df1f;
            *(CInstruction **)(*(int *)(this->pad_0x228 + 4) + uVar2 * 4) = pCVar3;
            *(int *)&this->field_0x220 = *(int *)&this->field_0x220 + 1;
            uVar5 = CBaseProgram::AddInstruction((CBaseProgram *)this,pCVar3);
            uVar2 = extraout_ECX_01;
            if ((int)uVar5 < 0) goto LAB_1017df1f;
          }
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)((int)&this->field_0x48 + 4));
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::CheckDegenShader
// Address: 1017df38   Size: 406 bytes
// Mangled: ?CheckDegenShader@CPSLegacyProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::CheckDegenShader(void) */

long __thiscall D3DXShader::CPSLegacyProgram::CheckDegenShader(CPSLegacyProgram *this)

{
  uint uVar1;
  int iVar2;
  CInstruction *pCVar3;
  long lVar4;
  uint uVar5;
  uint extraout_ECX;
  uint extraout_ECX_00;
  long extraout_EDX;
  uint uVar6;
  uint uVar7;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  uint local_c;
  undefined4 local_8;
  
  uVar1 = *(uint *)((int)&this->field_0x8 + 4);
  pCVar3 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
  if ((pCVar3 == (CInstruction *)0x0) ||
     (pCVar3 = (CInstruction *)CInstruction::CInstruction(pCVar3), pCVar3 == (CInstruction *)0x0)) {
    lVar4 = -0x7ff8fff2;
  }
  else {
    lVar4 = CInstruction::Initialize(pCVar3,0x10000004,4,4,0);
    uVar6 = extraout_ECX;
    if (-1 < lVar4) {
      local_8 = 0xffffffff;
      uVar6 = 0;
      if (*(int *)&this->field_0x8 != 0) {
        do {
          iVar2 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar6 * 4);
          if (*(int *)(iVar2 + 4) == *(int *)((int)&this->field_0x80 + 4)) {
            *(uint *)(*(int *)&pCVar3->field_0x8 + *(int *)(iVar2 + 0x10) * 4) = uVar6;
            *(undefined4 *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar6 * 4) + 4) =
                 *(undefined4 *)&this->field_0x88;
            *(undefined4 *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar6 * 4) + 0xc) =
                 0xffffffff;
            local_8 = *(undefined4 *)
                       (*(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar6 * 4) + 0x6c);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(uint *)&this->field_0x8);
      }
      uVar6 = 0;
      do {
        uVar5 = CBaseProgram::AddArgument
                          ((CBaseProgram *)this,*(uint *)((int)&this->field_0x80 + 4),0,uVar6,
                           (double)((ulonglong)unaff_EDI << 0x20));
        *(uint *)(*(int *)&pCVar3->field_0x10 + uVar6 * 4) = uVar5;
        iVar2 = *(int *)(*(int *)&pCVar3->field_0x10 + uVar6 * 4);
        if (iVar2 == -1) {
          uVar6 = 0xffffffff;
          goto LAB_1017df84;
        }
        iVar2 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + iVar2 * 4);
        *(undefined4 *)(iVar2 + 0x3c) = 0;
        uVar6 = uVar6 + 1;
        *(undefined4 *)(iVar2 + 0x6c) = local_8;
      } while (uVar6 < 4);
      uVar5 = CBaseProgram::AddInstruction((CBaseProgram *)this,pCVar3);
      uVar6 = extraout_ECX_00;
      if (-1 < (int)uVar5) {
        local_c = 0;
        if (uVar1 != 0) {
          do {
            iVar2 = *(int *)(*(int *)&this->field_0x18 + local_c * 4);
            if ((((iVar2 != 0) && (uVar6 = *(uint *)(iVar2 + 0xc), uVar6 != 0)) &&
                (*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                  **(int **)(iVar2 + 0x10) * 4) + 4) ==
                 *(int *)((int)&this->field_0x80 + 4))) && (uVar5 = 0, uVar6 != 0)) {
              do {
                uVar7 = 0;
                do {
                  if (*(int *)(*(int *)(iVar2 + 0x10) + uVar5 * 4) ==
                      *(int *)(uVar7 + *(int *)&pCVar3->field_0x10)) {
                    *(undefined4 *)(*(int *)(iVar2 + 0x10) + uVar5 * 4) =
                         *(undefined4 *)(uVar7 + *(int *)&pCVar3->field_0x8);
                  }
                  uVar7 = uVar7 + 4;
                } while (uVar7 < 0x10);
                uVar5 = uVar5 + 1;
              } while (uVar5 < uVar6);
            }
            local_c = local_c + 1;
          } while (local_c < uVar1);
        }
        return 0;
      }
    }
LAB_1017df84:
    CInstruction::_scalar_deleting_destructor_(pCVar3,uVar6);
    lVar4 = extraout_EDX;
  }
  return lVar4;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::ValidSwizzle
// Address: 1017e0d4   Size: 49 bytes
// Mangled: ?ValidSwizzle@CPSLegacyProgram@D3DXShader@@IAEHPAI0@Z
// ==========================================================================
/* protected: int __thiscall D3DXShader::CPSLegacyProgram::ValidSwizzle(unsigned int *,unsigned int
   *) */

int __thiscall
D3DXShader::CPSLegacyProgram::ValidSwizzle(CPSLegacyProgram *this,uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  iVar3 = (int)param_1 - (int)param_2;
  while ((uVar1 = *(uint *)(iVar3 + (int)param_2), uVar1 == 0xffffffff || (uVar1 == *param_2))) {
    uVar2 = uVar2 + 1;
    param_2 = param_2 + 1;
    if (3 < uVar2) {
      return 1;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::HasWriteMask
// Address: 1017e176   Size: 162 bytes
// Mangled: ?HasWriteMask@CPSLegacyProgram@D3DXShader@@IAEHPAVCInstruction@2@@Z
// ==========================================================================
/* protected: int __thiscall D3DXShader::CPSLegacyProgram::HasWriteMask(class
   D3DXShader::CInstruction *) */

int __thiscall
D3DXShader::CPSLegacyProgram::HasWriteMask(CPSLegacyProgram *this,CInstruction *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  uVar4 = 0;
  uVar5 = *(uint *)((int)&param_1->field_0x8 + 4);
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  local_18[3] = 0;
  if (uVar5 != 0) {
    piVar3 = *(int **)&param_1->field_0x10;
    iVar2 = *(int *)((int)&this->field_0x10 + 4);
    do {
      uVar1 = *(uint *)(*(int *)(iVar2 + *piVar3 * 4) + 0x10);
      if (3 < uVar1) goto LAB_1017e203;
      uVar4 = uVar4 + 1;
      local_18[uVar1] = 1;
      piVar3 = piVar3 + 1;
    } while (uVar4 < uVar5);
  }
  uVar5 = 0;
  do {
    uVar5 = uVar5 + 1;
  } while (uVar5 < 3);
LAB_1017e203:
  iVar2 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return iVar2;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::EmmulateReplicate
// Address: 1017e21e   Size: 1444 bytes
// Mangled: ?EmmulateReplicate@CPSLegacyProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::EmmulateReplicate(void) */

long __thiscall D3DXShader::CPSLegacyProgram::EmmulateReplicate(CPSLegacyProgram *this)

{
  undefined8 *puVar1;
  int *piVar2;
  uint uVar3;
  CInstruction *pCVar4;
  int iVar5;
  int iVar6;
  CArgument *pCVar7;
  CArgument *this_00;
  undefined4 *puVar8;
  bool bVar9;
  bool bVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  CInstruction *pCVar14;
  CInstruction *this_01;
  long lVar15;
  undefined4 uVar16;
  uint uVar17;
  uint uVar18;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  uint extraout_ECX_04;
  uint uVar19;
  uint extraout_ECX_05;
  uint extraout_ECX_06;
  uint extraout_ECX_07;
  uint extraout_ECX_08;
  uint extraout_ECX_09;
  uint uVar20;
  uint extraout_ECX_10;
  int iVar21;
  CInstruction *extraout_EDX;
  uint uVar22;
  uint *puVar23;
  CD3DXNEW *unaff_ESI;
  uint uVar24;
  uint *unaff_EDI;
  int iVar25;
  undefined8 uVar26;
  int local_e8;
  uint local_e4;
  int local_e0;
  uint local_d4;
  uint *local_cc;
  int local_c8;
  uint local_bc [12];
  int local_8c [21];
  uint local_38 [4];
  undefined4 local_28 [4];
  uint local_18;
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_28 + 9);
  uVar3 = *(uint *)((int)&this->field_0x220 + 4);
  uVar20 = *(uint *)((int)&this->field_0x48 + 4);
  do {
    if (uVar3 <= uVar20) {
      this_01 = (CInstruction *)0x0;
      pCVar14 = (CInstruction *)0x0;
      uVar22 = uVar20;
LAB_1017e778:
      if (this_01 != (CInstruction *)0x0) {
LAB_1017e77c:
        CInstruction::_scalar_deleting_destructor_(this_01,uVar22);
        uVar22 = extraout_ECX_10;
        pCVar14 = extraout_EDX;
      }
      if (pCVar14 != (CInstruction *)0x0) {
        CInstruction::_scalar_deleting_destructor_(pCVar14,uVar22);
      }
      lVar15 = __security_check_cookie(local_8 ^ (uint)(local_28 + 9));
      return lVar15;
    }
    uVar26 = 0;
    pCVar4 = *(CInstruction **)(*(int *)&this->field_0x230 + uVar20 * 4);
    if ((pCVar4 != (CInstruction *)0x0) && (uVar18 = *(uint *)pCVar4->pad_0x0, uVar18 != 0)) {
      uVar24 = uVar18 & 0xfffff;
      local_e4 = 0;
      uVar11 = *(uint *)(pCVar4->pad_0x0 + 4) / uVar24;
      if (uVar11 != 0) {
        local_e0 = 0;
        local_cc = local_bc;
        local_c8 = 0;
        puVar1 = &pCVar4->field_0x8;
        local_e8 = uVar24 * 4 + -4;
        do {
          uVar22 = 0;
          *local_cc = 0xffffffff;
          local_cc[1] = 0xffffffff;
          local_cc[2] = 0xffffffff;
          local_cc[3] = 0xffffffff;
          local_8c[0] = -1;
          local_8c[1] = 0xffffffff;
          local_8c[2] = 0xffffffff;
          local_8c[3] = 0xffffffff;
          bVar10 = false;
          if (uVar24 != 0) {
            iVar13 = *(int *)((int)&this->field_0x10 + 4);
            iVar25 = *(int *)&this->field_0x10;
            iVar5 = *(int *)puVar1;
            uVar19 = *(uint *)pCVar4->pad_0x0;
            iVar21 = local_c8;
            do {
              iVar6 = *(int *)(iVar13 + *(int *)(iVar21 + iVar5) * 4);
              if (((uVar19 & 0xfff00000) == 0x50000000) ||
                 (uVar24 != *(uint *)((int)&pCVar4->field_0x8 + 4))) {
                uVar17 = uVar22;
              }
              else {
                uVar17 = *(uint *)(*(int *)(iVar13 + *(int *)(*(int *)&pCVar4->field_0x10 +
                                                             uVar22 * 4) * 4) + 0x10);
              }
              uVar12 = uVar17;
              if ((*(uint *)(*(int *)(iVar25 + *(int *)(iVar6 + 4) * 4) + 4) & 0x100) == 0) {
                uVar12 = *(uint *)(iVar6 + 0x10);
              }
              local_bc[uVar17 + local_e4 * 4] = uVar12;
              if (uVar17 == 3) {
                bVar10 = true;
              }
              local_8c[uVar17] = 0;
              uVar22 = uVar22 + 1;
              iVar21 = iVar21 + 4;
            } while (uVar22 < uVar24);
          }
          bVar9 = false;
          if (((bVar10) && (uVar24 == 1)) &&
             (((*(uint *)pCVar4->pad_0x0 & 0xfff00000) != 0x50000000 ||
              (*(int *)((int)&pCVar4->field_0x8 + 4) != 1)))) {
            bVar9 = true;
            uVar22 = 0;
            puVar23 = local_cc;
            do {
              if ((*puVar23 != *(uint *)((int)&DAT_10032020 + uVar22)) &&
                 (*(int *)((int)local_8c + uVar22) != -1)) {
                bVar9 = false;
              }
              uVar22 = uVar22 + 4;
              puVar23 = puVar23 + 1;
            } while (uVar22 < 0x10);
          }
          if ((!bVar9) &&
             (iVar13 = IsValidSwizzle((uint *)&DAT_00000002,unaff_EDI,(uint)unaff_ESI), iVar13 == 0)
             ) {
            local_18 = CBaseProgram::AddArgument
                                 ((CBaseProgram *)this,*(uint *)&this->field_0x88,0,3,
                                  (double)CONCAT44(unaff_EDI,(int)((ulonglong)uVar26 >> 0x20)));
            if (local_18 == 0xffffffff) {
              pCVar14 = (CInstruction *)0x0;
              this_01 = (CInstruction *)0x0;
              uVar22 = extraout_ECX;
              goto LAB_1017e778;
            }
            pCVar14 = CInstruction::operator_new((uint)unaff_EDI,unaff_ESI);
            if (pCVar14 == (CInstruction *)0x0) {
              this_01 = (CInstruction *)0x0;
              uVar22 = extraout_ECX_00;
              goto LAB_1017e7a7;
            }
            this_01 = (CInstruction *)CInstruction::CInstruction(pCVar14);
            uVar22 = extraout_ECX_01;
            if (this_01 == (CInstruction *)0x0) goto LAB_1017e7a7;
            lVar15 = CInstruction::Initialize(this_01,0x50000003,6,1,0);
            uVar22 = extraout_ECX_02;
            if (lVar15 < 0) goto LAB_1017e77c;
            lVar15 = CInstruction::Instance(this_01,pCVar4);
            uVar22 = extraout_ECX_03;
            if (lVar15 < 0) goto LAB_1017e77c;
            local_d4 = 0;
            pCVar7 = *(CArgument **)
                      (*(int *)((int)&this->field_0x10 + 4) +
                      *(int *)(local_c8 + *(int *)puVar1) * 4);
            uVar19 = *(uint *)&pCVar7->field_0x10;
            do {
              if (local_d4 == uVar19) {
                uVar16 = *(undefined4 *)((int)&this->field_0x440 + 4);
              }
              else {
                uVar16 = *(undefined4 *)&this->field_0x440;
              }
              local_28[local_d4] = uVar16;
              uVar17 = CBaseProgram::AddArgument
                                 ((CBaseProgram *)this,*(uint *)(pCVar7->pad_0x0 + 4),0,local_d4,
                                  (double)CONCAT44(unaff_EDI,
                                                   (int)((ulonglong)pCVar7->field_0x20 >> 0x20)));
              local_38[local_d4] = uVar17;
              uVar22 = extraout_ECX_04;
              if (uVar17 == 0xffffffff) goto LAB_1017e7a7;
              this_00 = *(CArgument **)(*(int *)((int)&this->field_0x10 + 4) + uVar17 * 4);
              CArgument::Initialize(this_00,pCVar7);
              iVar13 = *(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                        *(int *)(local_c8 + *(int *)puVar1) * 4) + 0x38);
              if (iVar13 == -1) {
                iVar13 = *(int *)(local_c8 + *(int *)puVar1);
              }
              *(int *)&this_00->field_0x38 = iVar13;
              local_d4 = local_d4 + 1;
            } while (local_d4 < 3);
            puVar8 = *(undefined4 **)&this_01->field_0x8;
            uVar22 = 0;
            *puVar8 = local_28[0];
            puVar8[1] = local_28[1];
            puVar8[2] = local_28[2];
            iVar13 = *(int *)&this_01->field_0x8;
            *(uint *)(iVar13 + 0xc) = local_38[0];
            *(uint *)(iVar13 + 0x10) = local_38[1];
            *(uint *)(iVar13 + 0x14) = local_38[2];
            **(uint **)&this_01->field_0x10 = local_18;
            if (uVar24 != 0) {
              if (3 < uVar24) {
                iVar13 = *(int *)puVar1;
                if ((puVar1 < (undefined1 *)(local_c8 + iVar13)) ||
                   ((undefined1 *)(local_e8 + iVar13) < puVar1)) {
                  do {
                    uVar22 = uVar22 + 4;
                  } while (uVar22 < (uVar18 & 0xffffc));
                  puVar23 = (uint *)(iVar13 + local_e0 * 4);
                  for (uVar19 = uVar18 & 0xffffc; uVar19 != 0; uVar19 = uVar19 - 1) {
                    *puVar23 = local_18;
                    puVar23 = puVar23 + 1;
                  }
                  if (uVar24 <= uVar22) goto LAB_1017e66c;
                }
              }
              iVar13 = (local_e0 + uVar22) * 4;
              iVar25 = uVar24 - uVar22;
              do {
                *(uint *)(iVar13 + *(int *)puVar1) = local_18;
                iVar13 = iVar13 + 4;
                iVar25 = iVar25 + -1;
              } while (iVar25 != 0);
            }
LAB_1017e66c:
            uVar22 = *(uint *)((int)&this->field_0x220 + 4);
            if (0x1ff < uVar22) goto LAB_1017e7a7;
            *(CInstruction **)(*(int *)&this->field_0x230 + uVar22 * 4) = this_01;
            piVar2 = (int *)((int)&this->field_0x220 + 4);
            *piVar2 = *piVar2 + 1;
            uVar19 = CBaseProgram::AddInstruction((CBaseProgram *)this,this_01);
            uVar22 = extraout_ECX_05;
            if ((int)uVar19 < 0) goto LAB_1017e7a7;
            uVar26 = 0;
          }
          local_cc = local_cc + 4;
          local_e4 = local_e4 + 1;
          local_e0 = local_e0 + uVar24;
          local_c8 = local_c8 + uVar24 * 4;
          local_e8 = local_e8 + uVar24 * 4;
        } while (local_e4 < uVar11);
      }
      this_01 = (CInstruction *)0x0;
      pCVar14 = CInstruction::operator_new((uint)unaff_EDI,unaff_ESI);
      uVar22 = extraout_ECX_06;
      if (pCVar14 == (CInstruction *)0x0) {
LAB_1017e7a7:
        pCVar14 = (CInstruction *)0x0;
        goto LAB_1017e778;
      }
      pCVar14 = (CInstruction *)CInstruction::CInstruction(pCVar14);
      uVar22 = extraout_ECX_07;
      if (pCVar14 == (CInstruction *)0x0) goto LAB_1017e778;
      uVar18 = CBaseProgram::AddInstruction((CBaseProgram *)this,pCVar14);
      uVar22 = extraout_ECX_08;
      if ((int)uVar18 < 0) goto LAB_1017e778;
      lVar15 = CInstruction::Initialize(pCVar14,pCVar4);
      uVar22 = extraout_ECX_09;
      if ((lVar15 < 0) || (uVar22 = *(uint *)((int)&this->field_0x220 + 4), 0x1ff < uVar22))
      goto LAB_1017e778;
      *(CInstruction **)(*(int *)&this->field_0x230 + uVar22 * 4) = pCVar14;
      piVar2 = (int *)((int)&this->field_0x220 + 4);
      *piVar2 = *piVar2 + 1;
      *(undefined4 *)pCVar4->pad_0x0 = 0;
    }
    uVar20 = uVar20 + 1;
  } while( true );
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::FixPortConstraintsAndFixCMP
// Address: 1017e7c8   Size: 1428 bytes
// Mangled: ?FixPortConstraintsAndFixCMP@CPSLegacyProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::FixPortConstraintsAndFixCMP(void) */

long __thiscall D3DXShader::CPSLegacyProgram::FixPortConstraintsAndFixCMP(CPSLegacyProgram *this)

{
  undefined8 *puVar1;
  int *piVar2;
  CInstruction *pCVar3;
  CProgram *this_00;
  CPSLegacyProgram_vtbl *pCVar4;
  CNodeVariable *this_01;
  uint uVar5;
  CInstruction *pCVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  CInstruction *pCVar10;
  CInstruction *extraout_ECX;
  uint extraout_ECX_00;
  int extraout_ECX_01;
  int *piVar11;
  uint extraout_ECX_02;
  long extraout_EDX;
  uint uVar12;
  uint uVar13;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  undefined4 uVar14;
  int local_1c;
  uint local_18;
  int local_14;
  CInstruction *local_10;
  uint local_c;
  
  uVar12 = 0;
  uVar5 = 0;
  local_c = 0;
  if (*(int *)&this->field_0x8 != 0) {
    do {
      iVar9 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar5 * 4);
      if (((*(int *)&this->field_0x88 == *(int *)(iVar9 + 4)) &&
          (uVar8 = *(uint *)(iVar9 + 0xc), uVar8 != 0xffffffff)) && (uVar12 <= uVar8)) {
        uVar12 = uVar8 + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)&this->field_0x8);
    local_c = uVar12;
  }
  uVar12 = *(uint *)((int)&this->field_0x220 + 4);
  uVar5 = *(uint *)((int)&this->field_0x48 + 4);
  do {
    if (uVar12 <= uVar5) {
      for (uVar5 = *(uint *)((int)&this->field_0x48 + 4); uVar5 < uVar12; uVar5 = uVar5 + 1) {
        **(undefined4 **)(*(int *)&this->field_0x230 + uVar5 * 4) = 0;
      }
      return 0;
    }
    pCVar3 = *(CInstruction **)(*(int *)&this->field_0x230 + uVar5 * 4);
    if ((pCVar3 != (CInstruction *)0x0) && (uVar8 = *(uint *)pCVar3->pad_0x0, uVar8 != 0)) {
      uVar13 = uVar8 & 0xfffff;
      if ((uVar8 & 0xfff00000) == 0x70100000) {
        piVar11 = *(int **)&pCVar3->field_0x8;
        iVar9 = *(int *)((int)&this->field_0x10 + 4);
        if ((((*(uint *)(*(int *)(*(int *)&this->field_0x10 +
                                 *(int *)(*(int *)(iVar9 + *piVar11 * 4) + 4) * 4) + 4) & 0x200) !=
              0) && ((*(uint *)(*(int *)(*(int *)&this->field_0x10 +
                                        *(int *)(*(int *)(iVar9 + piVar11[uVar13] * 4) + 4) * 4) + 4
                               ) & 0x200) != 0)) &&
           ((*(uint *)(*(int *)(*(int *)&this->field_0x10 +
                               *(int *)(*(int *)(iVar9 + piVar11[uVar13 * 2] * 4) + 4) * 4) + 4) &
            0x200) != 0)) {
          pCVar6 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
          if (pCVar6 == (CInstruction *)0x0) {
            return -0x7ff8fff2;
          }
          local_10 = (CInstruction *)CInstruction::CInstruction(pCVar6);
          if (local_10 == (CInstruction *)0x0) {
            return -0x7ff8fff2;
          }
          lVar7 = CInstruction::Initialize(local_10,uVar13 | 0x10000000,uVar13,uVar13,0);
          if (lVar7 < 0) {
            return lVar7;
          }
          lVar7 = CInstruction::Instance(local_10,pCVar3);
          if (lVar7 < 0) {
            return lVar7;
          }
          local_18 = 0;
          if (uVar13 != 0) {
            do {
              iVar9 = *(int *)(*(int *)((int)&this->field_0x10 + 4) +
                              *(int *)(*(int *)&pCVar3->field_0x10 + local_18 * 4) * 4);
              *(undefined4 *)(*(int *)&extraout_ECX->field_0x8 + local_18 * 4) =
                   *(undefined4 *)(*(int *)&pCVar3->field_0x8 + local_18 * 4);
              uVar8 = CBaseProgram::AddArgument
                                ((CBaseProgram *)this,*(uint *)&this->field_0x88,local_c,
                                 *(uint *)(iVar9 + 0x10),(double)((ulonglong)unaff_EDI << 0x20));
              *(uint *)(*(int *)&extraout_ECX->field_0x10 + local_18 * 4) = uVar8;
              *(uint *)(*(int *)&pCVar3->field_0x8 + local_18 * 4) = uVar8;
              if (*(int *)(*(int *)&extraout_ECX->field_0x10 + local_18 * 4) == -1) {
                return -0x7ff8fff2;
              }
              local_18 = local_18 + 1;
              local_10 = extraout_ECX;
            } while (local_18 < uVar13);
          }
          local_c = local_c + 1;
          if (0x1ff < *(uint *)((int)&this->field_0x220 + 4)) {
            return -0x7ff8fff2;
          }
          uVar8 = CBaseProgram::AddInstruction((CBaseProgram *)this,extraout_ECX);
          if ((int)uVar8 < 0) {
            return uVar8;
          }
          *(CInstruction **)(*(int *)&this->field_0x230 + *(int *)((int)&this->field_0x220 + 4) * 4)
               = local_10;
          piVar11 = (int *)((int)&this->field_0x220 + 4);
          *piVar11 = *piVar11 + 1;
        }
      }
      if (((*(uint *)pCVar3->pad_0x0 & 0xfff00000) == 0x30000000) &&
         (this_00 = *(CProgram **)&this->field_0xc8, (short)this_00 != 0x104)) {
        uVar8 = 1;
        if (1 < uVar13) {
          do {
            if (**(int **)&pCVar3->field_0x8 != (*(int **)&pCVar3->field_0x8)[uVar8]) {
              CProgram::Error(this_00,(CNode *)this,*(uint *)((int)&pCVar3->field_0x38 + 4),
                              (char *)0x11ca,
                              "unable to emulate vector conditionals in ps_1_%i shader model",
                              (uint)this_00 & 0xff);
              return -0x7fffbffb;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar13);
        }
        pCVar6 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
        if (pCVar6 == (CInstruction *)0x0) {
          return -0x7ff8fff2;
        }
        pCVar6 = (CInstruction *)CInstruction::CInstruction(pCVar6);
        if (pCVar6 == (CInstruction *)0x0) {
          return -0x7ff8fff2;
        }
        uVar8 = CBaseProgram::AddInstruction((CBaseProgram *)this,pCVar6);
        if ((int)uVar8 < 0) {
          uVar12 = extraout_ECX_00;
LAB_1017ed34:
          CInstruction::_scalar_deleting_destructor_(pCVar6,uVar12);
          return extraout_EDX;
        }
        lVar7 = CInstruction::Initialize(pCVar6,0x70300001,3,1,0);
        if (lVar7 < 0) {
          return lVar7;
        }
        lVar7 = CInstruction::Instance(pCVar6,pCVar3);
        if (lVar7 < 0) {
          return lVar7;
        }
        piVar11 = (int *)(extraout_ECX_01 + 8);
        *(undefined4 *)*piVar11 = **(undefined4 **)&pCVar3->field_0x8;
        uVar8 = CBaseProgram::AddArgument
                          ((CBaseProgram *)this,*(uint *)&this->field_0x78,0,0,
                           (double)CONCAT44(unaff_EDI,0xbff00000));
        *(uint *)(*piVar11 + 4) = uVar8;
        uVar8 = CBaseProgram::AddArgument
                          ((CBaseProgram *)this,*(uint *)&this->field_0x78,0,0,
                           (double)CONCAT44(unaff_EDI,0x3fe00000));
        *(uint *)(*piVar11 + 8) = uVar8;
        if (*(int *)(*piVar11 + 4) == -1) {
          return -0x7ff8fff2;
        }
        if (*(int *)(*piVar11 + 8) == -1) {
          return -0x7ff8fff2;
        }
        uVar8 = CBaseProgram::AddArgument
                          ((CBaseProgram *)this,*(uint *)&this->field_0x88,local_c,3,
                           (double)((ulonglong)unaff_EDI << 0x20));
        puVar1 = &pCVar6->field_0x10;
        **(uint **)puVar1 = uVar8;
        if (**(int **)puVar1 == -1) {
          return -0x7ff8fff2;
        }
        if (uVar13 != 0) {
          uVar8 = 0;
          local_1c = uVar13 << 3;
          local_14 = uVar13 << 2;
          do {
            *(undefined4 *)(*(int *)&pCVar3->field_0x8 + uVar8 * 4) = **(undefined4 **)puVar1;
            uVar8 = uVar8 + 1;
            iVar9 = *(int *)&pCVar3->field_0x8;
            uVar14 = *(undefined4 *)(iVar9 + local_14);
            *(undefined4 *)(iVar9 + local_14) = *(undefined4 *)(iVar9 + local_1c);
            *(undefined4 *)(local_1c + *(int *)&pCVar3->field_0x8) = uVar14;
            local_1c = local_1c + 4;
            local_14 = local_14 + 4;
          } while (uVar8 < uVar13);
        }
        local_c = local_c + 1;
        uVar8 = *(uint *)((int)&this->field_0x220 + 4);
        if (0x1ff < uVar8) {
          return -0x7ff8fff2;
        }
        uVar14 = 0;
        *(CInstruction **)(*(int *)&this->field_0x230 + uVar8 * 4) = pCVar6;
        pCVar4 = this->vftable;
        piVar2 = (int *)((int)&this->field_0x220 + 4);
        *piVar2 = *piVar2 + 1;
        this_01 = pCVar4->ViolatesPortConstraints;
        pCVar10 = pCVar6;
        CNodeVariable::Print(this_01);
        iVar9 = (*(code *)this_01)(pCVar10,uVar14);
        if (iVar9 != 0) {
          pCVar10 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
          if (pCVar10 == (CInstruction *)0x0) {
            pCVar10 = (CInstruction *)0x0;
          }
          else {
            pCVar10 = (CInstruction *)CInstruction::CInstruction(pCVar10);
          }
          uVar8 = CBaseProgram::AddInstruction((CBaseProgram *)this,pCVar10);
          if ((int)uVar8 < 0) {
            if (pCVar10 == (CInstruction *)0x0) {
              return uVar8;
            }
            pCVar6 = pCVar10;
            uVar12 = extraout_ECX_02;
            goto LAB_1017ed34;
          }
          if (pCVar10 == (CInstruction *)0x0) {
            return -0x7ff8fff2;
          }
          lVar7 = CInstruction::Initialize(pCVar10,0x20400001,2,1,0);
          if (lVar7 < 0) {
            return lVar7;
          }
          lVar7 = CInstruction::Instance(pCVar10,pCVar3);
          if (lVar7 < 0) {
            return lVar7;
          }
          **(undefined4 **)&pCVar10->field_0x10 = **(undefined4 **)puVar1;
          **(undefined4 **)&pCVar10->field_0x8 = *(undefined4 *)(*piVar11 + 8);
          uVar8 = CBaseProgram::AddArgument
                            ((CBaseProgram *)this,*(uint *)&this->field_0x88,0,3,
                             (double)((ulonglong)unaff_EDI << 0x20));
          **(uint **)puVar1 = uVar8;
          *(uint *)(*(int *)&pCVar10->field_0x8 + 4) = uVar8;
          *(undefined4 *)(pCVar6->pad_0x0 + 4) = 2;
          *(undefined4 *)pCVar6->pad_0x0 = 0x20500001;
          uVar8 = *(uint *)((int)&this->field_0x220 + 4);
          if (0x1ff < uVar8) {
            return -0x7ff8fff2;
          }
          *(CInstruction **)(*(int *)&this->field_0x230 + uVar8 * 4) = pCVar10;
          piVar11 = (int *)((int)&this->field_0x220 + 4);
          *piVar11 = *piVar11 + 1;
        }
        *(undefined4 *)((int)&this->field_0x448 + 4) = 1;
        *(uint *)pCVar3->pad_0x0 = uVar13 | 0x70f00000;
      }
      pCVar6 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
      if ((pCVar6 == (CInstruction *)0x0) ||
         (pCVar6 = (CInstruction *)CInstruction::CInstruction(pCVar6), pCVar6 == (CInstruction *)0x0
         )) {
        return -0x7ff8fff2;
      }
      lVar7 = CInstruction::Initialize(pCVar6,pCVar3);
      if (lVar7 < 0) {
        return lVar7;
      }
      if (0x1ff < *(uint *)((int)&this->field_0x220 + 4)) {
        return -0x7ff8fff2;
      }
      uVar8 = CBaseProgram::AddInstruction((CBaseProgram *)this,pCVar6);
      if ((int)uVar8 < 0) {
        return uVar8;
      }
      *(CInstruction **)(*(int *)&this->field_0x230 + *(int *)((int)&this->field_0x220 + 4) * 4) =
           pCVar6;
      piVar11 = (int *)((int)&this->field_0x220 + 4);
      *piVar11 = *piVar11 + 1;
    }
    uVar5 = uVar5 + 1;
  } while( true );
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::EmmulateWriteMasksX
// Address: 1017ed62   Size: 2957 bytes
// Mangled: ?EmmulateWriteMasksX@CPSLegacyProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::EmmulateWriteMasksX(void) */

long __thiscall D3DXShader::CPSLegacyProgram::EmmulateWriteMasksX(CPSLegacyProgram *this)

{
  CArgument *pCVar1;
  undefined4 uVar2;
  int iVar3;
  CProgram *this_00;
  CInstruction *pCVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  int extraout_ECX_02;
  uint extraout_ECX_03;
  uint extraout_ECX_04;
  uint extraout_ECX_05;
  uint extraout_ECX_06;
  uint extraout_ECX_07;
  uint extraout_ECX_08;
  uint extraout_ECX_09;
  uint extraout_ECX_10;
  int *piVar9;
  CProgram *pCVar10;
  uint extraout_ECX_11;
  uint extraout_ECX_12;
  uint extraout_ECX_13;
  uint extraout_ECX_14;
  uint extraout_ECX_15;
  uint extraout_ECX_16;
  uint extraout_ECX_17;
  uint extraout_ECX_18;
  uint extraout_ECX_19;
  uint extraout_ECX_20;
  CD3DXNEW *unaff_ESI;
  CPSLegacyProgram *pCVar11;
  uint unaff_EDI;
  uint uVar12;
  CProgram *this_01;
  int local_114;
  long local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  uint local_fc;
  CProgram *local_f8;
  uint local_f4;
  uint local_f0;
  uint local_ec;
  CPSLegacyProgram *local_e8;
  CInstruction *local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  CProgram *local_d4;
  CProgram *local_d0;
  uint local_cc [33];
  uint auStack_48 [4];
  uint auStack_38 [4];
  uint local_28 [9];
  
  local_28[8] = ___security_cookie ^ (uint)(local_28 + 9);
  uVar8 = 0;
  local_d4 = (CProgram *)0x0;
  if (*(int *)&this->field_0x8 != 0) {
    do {
      iVar5 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar8 * 4);
      *(undefined4 *)(iVar5 + 0x30) = 0;
      if (*(int *)(iVar5 + 4) == *(int *)&this->field_0x88) {
        *(undefined4 *)(iVar5 + 0xc) = 0xffffffff;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)&this->field_0x8);
  }
  local_100 = *(uint *)((int)&this->field_0x220 + 4);
  uVar8 = *(uint *)((int)&this->field_0x48 + 4);
  if (uVar8 < local_100) {
    do {
      piVar9 = *(int **)(*(int *)&this->field_0x230 + uVar8 * 4);
      if (((piVar9 != (int *)0x0) && (*piVar9 != 0)) && (uVar12 = 0, piVar9[3] != 0)) {
        do {
          iVar5 = uVar12 * 4;
          uVar12 = uVar12 + 1;
          *(uint *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *(int *)(piVar9[4] + iVar5) * 4)
                   + 0x48) = uVar8;
        } while (uVar12 < (uint)piVar9[3]);
      }
      local_100 = *(uint *)((int)&this->field_0x220 + 4);
      uVar8 = uVar8 + 1;
    } while (uVar8 < local_100);
  }
  this_01 = (CProgram *)0x0;
  local_fc = *(uint *)((int)&this->field_0x48 + 4);
  local_e8 = this;
LAB_1017f842:
  if (local_100 <= local_fc) {
    uVar8 = *(uint *)((int)&this->field_0x48 + 4);
    while( true ) {
      pCVar10 = this_01;
      local_d0 = this_01;
      if (local_100 <= uVar8) break;
      **(undefined4 **)(*(int *)&this->field_0x230 + uVar8 * 4) = 0;
      uVar8 = uVar8 + 1;
    }
LAB_1017f87e:
    if (pCVar10 != (CProgram *)0x0) {
LAB_1017f882:
      CInstruction::_scalar_deleting_destructor_((CInstruction *)pCVar10,uVar8);
      uVar8 = extraout_ECX_18;
    }
    if (this_01 != (CProgram *)0x0) {
LAB_1017f88e:
      CInstruction::_scalar_deleting_destructor_((CInstruction *)this_01,uVar8);
    }
LAB_1017f896:
    lVar7 = __security_check_cookie(local_28[8] ^ (uint)(local_28 + 9));
    return lVar7;
  }
  this_01 = (CProgram *)0x0;
  local_e4 = *(CInstruction **)(*(int *)&this->field_0x230 + local_fc * 4);
  if ((local_e4 == (CInstruction *)0x0) || (*(int *)local_e4->pad_0x0 == 0)) {
LAB_1017f83b:
    local_fc = local_fc + 1;
    goto LAB_1017f842;
  }
  pCVar4 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
  if (pCVar4 == (CInstruction *)0x0) {
    this_01 = (CProgram *)0x0;
    uVar8 = extraout_ECX;
  }
  else {
    this_01 = (CProgram *)CInstruction::CInstruction(pCVar4);
    pCVar4 = local_e4;
    local_d0 = this_01;
    if (this_01 == (CProgram *)0x0) {
      uVar8 = extraout_ECX_00;
    }
    else {
      lVar7 = CInstruction::Initialize((CInstruction *)this_01,local_e4);
      uVar8 = extraout_ECX_01;
      if (lVar7 < 0) goto LAB_1017f88e;
      if (*(uint *)((int)&this->field_0x220 + 4) < 0x200) {
        local_ec = 0;
        uVar8 = *(uint *)pCVar4->pad_0x0 & 0xfff00000;
        local_104 = 0;
        if (uVar8 == 0x50000000) {
          local_d0 = this_01;
          if (*(int *)((int)&pCVar4->field_0x8 + 4) != 1) goto LAB_1017f0ba;
          pCVar1 = *(CArgument **)
                    (*(int *)((int)&this->field_0x10 + 4) + **(uint **)&pCVar4->field_0x10 * 4);
          if (*(int *)&pCVar1->field_0x10 != 3) goto LAB_1017f0ba;
          AnalizeArgUse(this,*(CInstruction ***)&this->field_0x230,local_fc,local_100,
                        *(uint **)&pCVar4->field_0x10,1,&local_f4,&local_110,&local_114);
          if (local_114 != 0) {
            uVar8 = CBaseProgram::AddArgument
                              ((CBaseProgram *)this,*(uint *)&this->field_0x88,0,3,
                               (double)((ulonglong)unaff_EDI << 0x20));
            local_f0 = uVar8;
            if (uVar8 == 0xffffffff) goto LAB_1017f8e6;
            CArgument::Initialize
                      (*(CArgument **)(*(int *)((int)&this->field_0x10 + 4) + uVar8 * 4),pCVar1);
            uVar2 = *(undefined4 *)&this->field_0x88;
            *(undefined4 *)(extraout_ECX_02 + 0x3c) = 0;
            *(undefined4 *)(extraout_ECX_02 + 4) = uVar2;
            *(undefined4 *)(extraout_ECX_02 + 0x10) = 3;
            pCVar4 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
            uVar8 = extraout_ECX_03;
            if (pCVar4 != (CInstruction *)0x0) {
              pCVar4 = (CInstruction *)CInstruction::CInstruction(pCVar4);
              uVar8 = extraout_ECX_04;
              if (pCVar4 != (CInstruction *)0x0) {
                lVar7 = CInstruction::Initialize(pCVar4,0x10000001,1,1,0);
                uVar8 = extraout_ECX_05;
                if (-1 < lVar7) {
                  lVar7 = CInstruction::Instance(pCVar4,local_e4);
                  uVar8 = extraout_ECX_06;
                  if (-1 < lVar7) {
                    **(undefined4 **)&pCVar4->field_0x10 = **(undefined4 **)&local_e4->field_0x10;
                    **(uint **)&pCVar4->field_0x8 = local_f0;
                    **(uint **)&this_01->field_0x10 = local_f0;
                    *(CProgram **)
                     (*(int *)&this->field_0x230 + *(int *)((int)&this->field_0x220 + 4) * 4) =
                         this_01;
                    piVar9 = (int *)((int)&this->field_0x220 + 4);
                    *piVar9 = *piVar9 + 1;
                    local_f8 = this_01;
                    uVar12 = CBaseProgram::AddInstruction
                                       ((CBaseProgram *)this,(CInstruction *)this_01);
                    uVar8 = extraout_ECX_07;
                    if (-1 < (int)uVar12) {
                      uVar8 = *(uint *)((int)&this->field_0x220 + 4);
                      if (uVar8 < 0x200) {
                        *(CInstruction **)(*(int *)&this->field_0x230 + uVar8 * 4) = pCVar4;
                        piVar9 = (int *)((int)&this->field_0x220 + 4);
                        *piVar9 = *piVar9 + 1;
                        uVar12 = CBaseProgram::AddInstruction((CBaseProgram *)this,pCVar4);
                        uVar8 = extraout_ECX_08;
                        if (-1 < (int)uVar12) goto LAB_1017f0eb;
                      }
                    }
                    goto LAB_1017f8e6;
                  }
                }
                CInstruction::_scalar_deleting_destructor_(pCVar4,uVar8);
                uVar8 = extraout_ECX_19;
                goto LAB_1017f88e;
              }
            }
            goto LAB_1017f8e6;
          }
LAB_1017f0c0:
          uVar12 = CBaseProgram::AddInstruction((CBaseProgram *)this,(CInstruction *)this_01);
          uVar8 = extraout_ECX_10;
          if ((int)uVar12 < 0) goto LAB_1017f8e6;
          *(CProgram **)(*(int *)&this->field_0x230 + *(int *)((int)&this->field_0x220 + 4) * 4) =
               this_01;
          piVar9 = (int *)((int)&this->field_0x220 + 4);
          *piVar9 = *piVar9 + 1;
          local_f8 = this_01;
        }
        else {
          local_d0 = this_01;
          if (uVar8 != 0x10000000) {
LAB_1017f0ba:
            this_01 = local_d0;
            goto LAB_1017f0c0;
          }
          iVar5 = HasWriteMask(this,pCVar4);
          if (iVar5 == 0) goto LAB_1017f0ba;
          iVar5 = *(int *)((int)&pCVar4->field_0x8 + 4);
          local_ec = 1;
          uVar8 = extraout_ECX_09;
          if (iVar5 != 0) {
            piVar9 = *(int **)&pCVar4->field_0x10;
            uVar12 = 1;
            do {
              iVar6 = *piVar9;
              piVar9 = piVar9 + 1;
              uVar8 = 0;
              if (*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + iVar6 * 4) + 0x3c) == 0)
              {
                uVar8 = uVar12;
              }
              iVar5 = iVar5 + -1;
              uVar12 = uVar8;
            } while (iVar5 != 0);
            this = local_e8;
            local_ec = uVar8;
            local_d0 = this_01;
            if (uVar8 == 0) goto LAB_1017f0c0;
          }
          local_d0 = this_01;
          CInstruction::_scalar_deleting_destructor_((CInstruction *)this_01,uVar8);
          local_f8 = (CProgram *)0x0;
        }
LAB_1017f0eb:
        local_d0 = (CProgram *)0x0;
        local_d4 = (CProgram *)0x0;
        iVar5 = HasWriteMask(this,local_e4);
        if (iVar5 != 0) {
          local_d8 = 0;
          uVar8 = 0;
          local_28[0] = 0xffffffff;
          local_28[1] = 0xffffffff;
          local_28[2] = 0xffffffff;
          local_28[3] = 0xffffffff;
          this_01 = (CProgram *)0x0;
          if (*(int *)((int)&local_e4->field_0x8 + 4) != 0) {
            iVar5 = *(int *)((int)&this->field_0x10 + 4);
            iVar6 = *(int *)&local_e4->field_0x10;
            do {
              uVar12 = *(uint *)(iVar6 + uVar8 * 4);
              iVar3 = *(int *)(iVar5 + uVar12 * 4);
              if (*(int *)(iVar3 + 0x30) != 0) {
                iVar3 = *(int *)(iVar3 + 0x10);
                local_d8 = 1;
                local_28[iVar3] = uVar12;
                auStack_38[iVar3] = *(uint *)(*(int *)&local_e4->field_0x8 + uVar8 * 4);
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)((int)&local_e4->field_0x8 + 4));
            this_01 = local_d0;
            this = local_e8;
          }
          local_dc = 0;
          FindConsumers(this,*(CInstruction ***)&this->field_0x230,local_fc,local_100,
                        *(uint **)&local_e4->field_0x10,*(uint *)((int)&local_e4->field_0x8 + 4),
                        local_cc,&local_dc);
          if (local_d8 == 0) {
            uVar8 = 0;
            local_d4 = (CProgram *)0x0;
            if (local_dc == 0) goto LAB_1017f800;
            do {
              iVar5 = *(int *)((int)&this->field_0x10 + 4);
              iVar6 = *(int *)(iVar5 + local_cc[uVar8] * 4);
              if (*(int *)(iVar6 + 0x38) != -1) {
                iVar6 = *(int *)(iVar5 + *(int *)(iVar6 + 0x38) * 4);
              }
              uVar8 = uVar8 + 1;
              *(undefined4 *)(iVar6 + 0x30) = 1;
            } while (uVar8 < local_dc);
          }
          else {
            local_28[4] = 0xffffffff;
            local_28[5] = 0xffffffff;
            local_28[6] = 0xffffffff;
            local_28[7] = 0xffffffff;
            local_e0 = 0;
            if (local_dc != 0) {
              iVar5 = *(int *)((int)&this->field_0x10 + 4);
              do {
                local_d8 = *(uint *)(iVar5 + (int)local_cc[local_e0] * 4);
                pCVar10 = *(CProgram **)(local_d8 + 0x38);
                local_d4 = (CProgram *)local_cc[local_e0];
                if (pCVar10 != (CProgram *)0xffffffff) {
                  local_d8 = *(uint *)(iVar5 + (int)pCVar10 * 4);
                  local_d4 = pCVar10;
                }
                uVar8 = *(uint *)(local_d8 + 0x48);
                if (((local_100 <= uVar8) || (uVar8 < local_fc)) && (uVar8 != 0xffffffff)) {
                  pCVar4 = *(CInstruction **)(*(int *)&this->field_0x230 + uVar8 * 4);
                  iVar5 = HasWriteMask(this,pCVar4);
                  uVar8 = local_d8;
                  if ((iVar5 != 0) && (*(uint *)(local_d8 + 0x10) < 4)) {
                    if (((*(uint *)pCVar4->pad_0x0 & 0xfff00000) == 0x10000000) &&
                       (*(int *)(local_d8 + 0x38) == -1)) {
                      local_d8 = 0;
                      if (*(int *)((int)&pCVar4->field_0x8 + 4) != 0) {
                        piVar9 = *(int **)&pCVar4->field_0x10;
                        do {
                          this = local_e8;
                          if (local_d4 == (CProgram *)*piVar9) {
                            local_104 = 1;
                            auStack_48[*(int *)(uVar8 + 0x10)] =
                                 *(uint *)(*(int *)&pCVar4->field_0x8 + local_d8 * 4);
                            break;
                          }
                          local_d8 = local_d8 + 1;
                          piVar9 = piVar9 + 1;
                        } while (local_d8 < *(uint *)((int)&pCVar4->field_0x8 + 4));
                      }
                    }
                    iVar5 = *(int *)(uVar8 + 0x10);
                    if (local_28[iVar5 + 4] == 0xffffffff) {
                      local_28[iVar5 + 4] = (uint)local_d4;
                    }
                    else {
                      pCVar10 = local_d4;
                      if ((CProgram *)local_28[iVar5 + 4] != local_d4) goto LAB_1017f2fa;
                    }
                  }
                }
                iVar5 = *(int *)((int)&this->field_0x10 + 4);
                local_e0 = local_e0 + 1;
              } while (local_e0 < local_dc);
            }
            pCVar10 = (CProgram *)0x0;
            uVar8 = 0;
            local_d4 = (CProgram *)0x0;
            do {
              if (*(int *)((int)local_28 + uVar8 + 0x10) == -1) {
                if (*(int *)((int)local_28 + uVar8) != -1) goto LAB_1017f32f;
              }
              else {
                if (*(int *)((int)local_28 + uVar8) != -1) goto LAB_1017f2fa;
LAB_1017f32f:
                pCVar10 = (CProgram *)((int)&pCVar10->vftable + 1);
                local_d4 = pCVar10;
              }
              uVar8 = uVar8 + 4;
            } while (uVar8 < 0x10);
            pCVar4 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
            if ((pCVar4 == (CInstruction *)0x0) ||
               (pCVar10 = (CProgram *)CInstruction::CInstruction(pCVar4), pCVar10 == (CProgram *)0x0
               )) goto LAB_1017f896;
            lVar7 = CInstruction::Initialize
                              ((CInstruction *)pCVar10,(uint)local_d4 & 0xfffff | 0x70100000,
                               (int)local_d4 * 3,(uint)local_d4,0);
            uVar8 = extraout_ECX_11;
            if (lVar7 < 0) goto LAB_1017f882;
            local_110 = CInstruction::Instance((CInstruction *)pCVar10,local_e4);
            uVar8 = extraout_ECX_12;
            if (local_110 < 0) goto LAB_1017f882;
            local_e0 = 0;
            local_dc = (int)local_d4 << 2;
            local_d8 = 0;
            do {
              pCVar11 = local_e8;
              local_f4 = *(uint *)((int)local_28 + local_d8);
              if (local_f4 == 0xffffffff) {
                local_f4 = *(uint *)((int)local_28 + local_d8 + 0x10);
                if (local_f4 != 0xffffffff) {
                  *(uint *)(*(int *)&pCVar10->field_0x10 + local_e0 * 4) = local_f4;
                  local_f0 = *(uint *)(*(int *)((int)&local_e8->field_0x10 + 4) + local_f4 * 4);
                  if (local_104 == 0) {
                    local_108 = CBaseProgram::AddArgument
                                          ((CBaseProgram *)local_e8,*(uint *)&local_e8->field_0x88,0
                                           ,*(uint *)(local_f0 + 0x10),
                                           (double)((ulonglong)unaff_EDI << 0x20));
                    uVar8 = extraout_ECX_14;
                    if (local_108 == 0xffffffff) goto LAB_1017f87e;
                    *(undefined4 *)
                     (*(int *)(*(int *)((int)&pCVar11->field_0x10 + 4) + local_108 * 4) + 0x3c) =
                         *(undefined4 *)(local_f0 + 0x3c);
                    *(undefined4 *)(local_f0 + 0x3c) = 0;
                    this_00 = *(CProgram **)(local_f0 + 0x48);
                    if ((this_00 == (CProgram *)0xffffffff) ||
                       (this_00 == *(CProgram **)((int)&pCVar11->field_0x220 + 4))) {
                      CProgram::Error(this_00,(CNode *)pCVar11,
                                      *(uint *)((int)&local_e4->field_0x38 + 4),(char *)0x12ca,
                                      "internal error: illformed write field");
                      uVar8 = extraout_ECX_20;
                      goto LAB_1017f882;
                    }
                    iVar5 = *(int *)(*(int *)&pCVar11->field_0x230 + (int)this_00 * 4);
                    uVar8 = 0;
                    if (*(int *)(iVar5 + 0xc) != 0) {
                      do {
                        if (*(uint *)(*(int *)(iVar5 + 0x10) + uVar8 * 4) == local_f4) {
                          *(uint *)(*(int *)(iVar5 + 0x10) + uVar8 * 4) = local_108;
                        }
                        uVar8 = uVar8 + 1;
                      } while (uVar8 < *(uint *)(iVar5 + 0xc));
                      this_01 = local_d0;
                      pCVar11 = local_e8;
                    }
                    *(undefined4 *)(local_f0 + 0x48) =
                         *(undefined4 *)((int)&pCVar11->field_0x220 + 4);
                  }
                  else {
                    *(undefined4 *)(local_f0 + 0x48) =
                         *(undefined4 *)((int)&local_e8->field_0x220 + 4);
                    local_108 = *(uint *)((int)auStack_48 + local_d8);
                  }
                  *(undefined4 *)(*(int *)&pCVar10->field_0x8 + local_e0 * 4) =
                       *(undefined4 *)&pCVar11->field_0x440;
                  *(uint *)(*(int *)&pCVar10->field_0x8 + (local_e0 + (int)local_d4 * 2) * 4) =
                       local_108;
                  goto LAB_1017f5ef;
                }
              }
              else {
                *(uint *)(*(int *)&pCVar10->field_0x10 + local_e0 * 4) = local_f4;
                local_f0 = *(uint *)(*(int *)((int)&local_e8->field_0x10 + 4) + local_f4 * 4);
                if (local_ec == 0) {
                  local_10c = CBaseProgram::AddArgument
                                        ((CBaseProgram *)local_e8,*(uint *)&local_e8->field_0x88,0,
                                         *(uint *)(local_f0 + 0x10),
                                         (double)((ulonglong)unaff_EDI << 0x20));
                  uVar8 = extraout_ECX_13;
                  if (local_10c == 0xffffffff) goto LAB_1017f87e;
                  *(undefined4 *)
                   (*(int *)(*(int *)((int)&pCVar11->field_0x10 + 4) + local_10c * 4) + 0x3c) =
                       *(undefined4 *)(local_f0 + 0x3c);
                  *(undefined4 *)(local_f0 + 0x3c) = 0;
                  *(undefined4 *)(local_f0 + 0x48) = *(undefined4 *)((int)&pCVar11->field_0x220 + 4)
                  ;
                  uVar8 = 0;
                  if (*(int *)((int)&local_f8->field_0x8 + 4) != 0) {
                    do {
                      if (*(uint *)(*(int *)&local_f8->field_0x10 + uVar8 * 4) == local_f4) {
                        *(uint *)(*(int *)&local_f8->field_0x10 + uVar8 * 4) = local_10c;
                      }
                      uVar8 = uVar8 + 1;
                    } while (uVar8 < *(uint *)((int)&local_f8->field_0x8 + 4));
                    pCVar11 = local_e8;
                  }
                }
                else {
                  *(undefined4 *)(local_f0 + 0x48) =
                       *(undefined4 *)((int)&local_e8->field_0x220 + 4);
                  local_10c = *(uint *)((int)auStack_38 + local_d8);
                }
                *(uint *)(local_dc + *(int *)&pCVar10->field_0x8) = local_10c;
                *(undefined4 *)(*(int *)&pCVar10->field_0x8 + local_e0 * 4) =
                     *(undefined4 *)((int)&pCVar11->field_0x440 + 4);
                this_01 = local_d0;
LAB_1017f5ef:
                local_e0 = local_e0 + 1;
                local_dc = local_dc + 4;
                this = local_e8;
              }
              local_d8 = local_d8 + 4;
            } while (local_d8 < 0x10);
            local_d8 = 0;
            local_dc = (int)local_d4 << 2;
            local_ec = 0;
            do {
              if (*(int *)((int)local_28 + local_ec) == -1) {
                iVar5 = *(int *)((int)local_28 + local_ec + 0x10);
                if (iVar5 != -1) {
                  local_f4 = *(uint *)(*(int *)((int)&this->field_0x10 + 4) + iVar5 * 4);
                  local_104 = CBaseProgram::AddArgument
                                        ((CBaseProgram *)this,*(uint *)&this->field_0x88,0,
                                         *(uint *)(local_f4 + 0x10),
                                         (double)((ulonglong)unaff_EDI << 0x20));
                  uVar8 = extraout_ECX_16;
                  if (local_104 != 0xffffffff) {
                    iVar5 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + local_104 * 4);
                    *(uint *)(iVar5 + 0x38) = local_10c;
                    *(undefined4 *)(iVar5 + 0x3c) = *(undefined4 *)(local_f4 + 0x3c);
                    if (local_10c != 0xffffffff) {
                      *(undefined4 *)(iVar5 + 4) =
                           *(undefined4 *)
                            (*(int *)(*(int *)((int)&this->field_0x10 + 4) + local_10c * 4) + 4);
                    }
                    *(uint *)(local_dc + *(int *)&pCVar10->field_0x8) = local_104;
                    goto LAB_1017f773;
                  }
                  goto LAB_1017f87e;
                }
              }
              else {
                local_f4 = *(uint *)(*(int *)((int)&this->field_0x10 + 4) +
                                    *(int *)((int)local_28 + local_ec) * 4);
                local_104 = CBaseProgram::AddArgument
                                      ((CBaseProgram *)this,*(uint *)&this->field_0x88,0,
                                       *(uint *)(local_f4 + 0x10),
                                       (double)((ulonglong)unaff_EDI << 0x20));
                uVar8 = extraout_ECX_15;
                if (local_104 == 0xffffffff) goto LAB_1017f87e;
                iVar5 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + local_104 * 4);
                *(uint *)(iVar5 + 0x38) = local_108;
                *(undefined4 *)(iVar5 + 0x3c) = *(undefined4 *)(local_f4 + 0x3c);
                if (local_108 != 0xffffffff) {
                  *(undefined4 *)(iVar5 + 4) =
                       *(undefined4 *)
                        (*(int *)(*(int *)((int)&this->field_0x10 + 4) + local_108 * 4) + 4);
                }
                *(uint *)(*(int *)&pCVar10->field_0x8 + (local_d8 + (int)local_d4 * 2) * 4) =
                     local_104;
                this = local_e8;
LAB_1017f773:
                local_d8 = local_d8 + 1;
                local_dc = local_dc + 4;
              }
              local_ec = local_ec + 4;
            } while (local_ec < 0x10);
            uVar8 = *(uint *)((int)&this->field_0x220 + 4);
            if (0x1ff < uVar8) goto LAB_1017f87e;
            *(CProgram **)(*(int *)&this->field_0x230 + uVar8 * 4) = pCVar10;
            piVar9 = (int *)((int)&this->field_0x220 + 4);
            *piVar9 = *piVar9 + 1;
            uVar12 = CBaseProgram::AddInstruction((CBaseProgram *)this,(CInstruction *)pCVar10);
            uVar8 = extraout_ECX_17;
            if ((int)uVar12 < 0) goto LAB_1017f87e;
          }
          local_d4 = (CProgram *)0x0;
        }
LAB_1017f800:
        this_01 = (CProgram *)0x0;
        if ((local_f8 != (CProgram *)0x0) &&
           (uVar8 = 0, *(int *)((int)&local_f8->field_0x8 + 4) != 0)) {
          do {
            iVar5 = uVar8 * 4;
            uVar8 = uVar8 + 1;
            *(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                             *(int *)(*(int *)&local_f8->field_0x10 + iVar5) * 4) + 0x48) =
                 *(int *)((int)&this->field_0x220 + 4) + -1;
          } while (uVar8 < *(uint *)((int)&local_f8->field_0x8 + 4));
          this_01 = local_d4;
        }
        goto LAB_1017f83b;
      }
    }
  }
LAB_1017f8e6:
  pCVar10 = (CProgram *)0x0;
  goto LAB_1017f87e;
LAB_1017f2fa:
  CProgram::Error(pCVar10,(CNode *)this,*(uint *)((int)&local_e4->field_0x38 + 4),(char *)0x11b9,
                  "unable to emmulate write masks for ps_1_%i shader model",
                  (uint)*(byte *)&this->field_0xc8);
  goto LAB_1017f896;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::DeSwizzle
// Address: 1017f8f5   Size: 1888 bytes
// Mangled: ?DeSwizzle@CPSLegacyProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::DeSwizzle(void) */

long __thiscall D3DXShader::CPSLegacyProgram::DeSwizzle(CPSLegacyProgram *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint unaff_ESI;
  uint uVar17;
  int iVar18;
  uint *unaff_EDI;
  int *piVar19;
  uint uVar20;
  CInstruction *pCVar21;
  uint local_a8;
  uint local_a4;
  uint local_9c;
  int *local_90;
  int local_8c;
  int local_88 [12];
  uint local_58 [9];
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  uint local_28 [9];
  
  local_28[8] = ___security_cookie ^ (uint)(local_28 + 9);
  pCVar21 = *(CInstruction **)&this->field_0x100;
  uVar20 = *(uint *)pCVar21->pad_0x0;
  uVar17 = uVar20 & 0xfffff;
  if ((pCVar21 == (CInstruction *)0x0) || (uVar20 == 0)) goto LAB_10180046;
  uVar10 = *(uint *)(pCVar21->pad_0x0 + 4) / uVar17;
  bVar4 = false;
  if (((uVar20 & 0xfff00000) == 0x50000000) || (*(uint *)((int)&pCVar21->field_0x8 + 4) != uVar17))
  {
LAB_10180030:
    uVar20 = CBaseProgram::CopyInstruction((CBaseProgram *)this,pCVar21);
LAB_10180037:
    if ((int)uVar20 < 0) goto LAB_10180046;
  }
  else {
    bVar9 = false;
    bVar5 = true;
    if (((*(short *)&this->field_0xc8 != 0x104) &&
        (iVar11 = HasWriteMask(this,pCVar21), iVar11 != 0)) &&
       (iVar11 = *(int *)((int)&pCVar21->field_0x8 + 4), iVar11 != 0)) {
      piVar19 = *(int **)&pCVar21->field_0x10;
      do {
        if (*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *piVar19 * 4) + 0x10) == 3) {
          bVar4 = true;
          bVar9 = true;
        }
        piVar19 = piVar19 + 1;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
    local_9c = 0;
    if (uVar10 != 0) {
      local_90 = local_88;
      local_8c = 0;
      do {
        *local_90 = -1;
        local_90[1] = -1;
        local_90[2] = -1;
        local_90[3] = -1;
        local_58[0] = 0xffffffff;
        local_58[1] = -1;
        local_58[2] = -1;
        local_58[3] = -1;
        uVar20 = 0;
        if (uVar17 != 0) {
          iVar11 = *(int *)((int)&this->field_0x10 + 4);
          iVar12 = *(int *)(*(int *)&this->field_0x100 + 8);
          iVar1 = *(int *)(*(int *)&this->field_0x100 + 0x10);
          iVar2 = *(int *)&this->field_0x10;
          iVar16 = local_8c;
          do {
            iVar18 = *(int *)(iVar11 + *(int *)(iVar12 + iVar16) * 4);
            iVar3 = *(int *)(*(int *)(iVar11 + *(int *)(iVar1 + uVar20 * 4) * 4) + 0x10);
            if ((*(uint *)(*(int *)(iVar2 + *(int *)(iVar18 + 4) * 4) + 4) & 0x100) == 0) {
              iVar18 = *(int *)(iVar18 + 0x10);
            }
            else {
              iVar18 = iVar3;
            }
            iVar16 = iVar16 + 4;
            local_88[iVar3 + local_9c * 4] = iVar18;
            local_58[iVar3] = 0;
            uVar20 = uVar20 + 1;
          } while (uVar20 < uVar17);
        }
        iVar11 = IsValidSwizzle((uint *)&DAT_00000005,unaff_EDI,unaff_ESI);
        if (iVar11 == 0) {
          bVar4 = bVar5;
        }
        local_9c = local_9c + 1;
        local_90 = local_90 + 4;
        local_8c = local_8c + uVar17 * 4;
      } while (local_9c < uVar10);
    }
    if (!bVar4) {
      pCVar21 = *(CInstruction **)&this->field_0x100;
      goto LAB_10180030;
    }
    bVar6 = false;
    bVar7 = false;
    bVar4 = false;
    if (uVar17 == 4) {
      local_90 = (int *)0x0;
      bVar6 = bVar5;
      do {
        if (!bVar6) break;
        local_58[0] = 0;
        local_58[1] = 0;
        local_58[2] = 0;
        local_58[3] = 0;
        local_58[4] = 0xffffffff;
        local_58[5] = 0xffffffff;
        local_58[6] = 0xffffffff;
        local_58[7] = 0xffffffff;
        local_58[(int)local_90] = 0xffffffff;
        bVar8 = false;
        local_58[(int)local_90 + 4] = 0;
        if (uVar10 != 0) {
          uVar20 = uVar10;
          do {
            iVar11 = IsValidSwizzle((uint *)&DAT_00000005,unaff_EDI,unaff_ESI);
            if (iVar11 == 0) {
              bVar8 = bVar5;
            }
            uVar20 = uVar20 - 1;
          } while (uVar20 != 0);
        }
        if (((!bVar9) || (bVar6 = bVar5, local_90 == (int *)0x3)) && (bVar6 = bVar8, !bVar8))
        goto LAB_1017fcb9;
        local_90 = (int *)((int)local_90 + 1);
      } while (local_90 < 4);
      local_a4 = 0;
      bVar6 = bVar5;
      do {
        if (!bVar6) break;
        local_a8 = 0;
        do {
          if (local_a8 != local_a4) {
            local_58[0] = 0;
            local_58[1] = 0;
            local_58[2] = 0;
            local_58[3] = 0;
            local_58[4] = 0xffffffff;
            local_58[5] = 0xffffffff;
            local_58[6] = 0xffffffff;
            local_58[7] = 0xffffffff;
            local_58[local_a4] = 0xffffffff;
            local_58[local_a8] = 0xffffffff;
            local_58[local_a4 + 4] = 0;
            local_58[local_a8 + 4] = 0;
            bVar6 = false;
            bVar8 = false;
            if (uVar10 != 0) {
              uVar20 = uVar10;
              do {
                iVar11 = IsValidSwizzle((uint *)&DAT_00000005,unaff_EDI,unaff_ESI);
                iVar12 = IsValidSwizzle((uint *)&DAT_00000005,unaff_EDI,unaff_ESI);
                if (iVar11 == 0) {
                  bVar8 = true;
LAB_1017fcec:
                  bVar6 = bVar5;
                }
                else if (iVar12 == 0) goto LAB_1017fcec;
                uVar20 = uVar20 - 1;
              } while (uVar20 != 0);
            }
            if (bVar9) {
              bVar6 = true;
            }
            else if (!bVar6) {
              bVar4 = true;
              break;
            }
            if ((!bVar8) && ((!bVar9 || (local_58[3] != 0)))) {
              local_58[8] = local_58[0];
              iStack_34 = local_58[1];
              iStack_30 = local_58[2];
              iStack_2c = local_58[3];
              local_28[0] = 0xffffffff;
              local_28[1] = 0xffffffff;
              local_28[2] = 0xffffffff;
              local_28[3] = 0xffffffff;
              local_28[4] = 0xffffffff;
              local_28[5] = 0xffffffff;
              local_28[6] = 0xffffffff;
              local_28[7] = 0xffffffff;
              local_28[local_a4] = 0;
              local_28[local_a8 + 4] = 0;
              bVar7 = true;
            }
          }
          local_a8 = local_a8 + 1;
        } while (local_a8 < 4);
        local_a4 = local_a4 + 1;
      } while (local_a4 < 4);
      if (!bVar4) {
        if (!bVar7) goto LAB_1017ffc9;
        lVar13 = CShaderProgram::BuildInstruction((CShaderProgram *)this,local_58 + 8,uVar10,4);
        if ((lVar13 < 0) ||
           (lVar13 = CShaderProgram::BuildInstruction((CShaderProgram *)this,local_28,uVar10,4),
           lVar13 < 0)) goto LAB_10180046;
        iVar11 = CShaderProgram::BuildInstruction((CShaderProgram *)this,local_28 + 4,uVar10,4);
        bVar4 = bVar5;
joined_r0x1017fe18:
        if (iVar11 < 0) goto LAB_10180046;
        if (!bVar4) goto LAB_1017ffc9;
        goto LAB_1018003b;
      }
LAB_1017fcb9:
      lVar13 = CShaderProgram::BuildInstruction((CShaderProgram *)this,local_58,uVar10,4);
      if (lVar13 < 0) goto LAB_10180046;
      uVar20 = CShaderProgram::BuildInstruction((CShaderProgram *)this,local_58 + 4,uVar10,4);
      goto LAB_10180037;
    }
    if (uVar17 == 3) {
      uVar15 = 0;
      uVar20 = 0xffffffff;
      do {
        uVar14 = uVar15;
        if (local_88[uVar15] != -1) {
          uVar14 = uVar20;
        }
        uVar15 = uVar15 + 1;
        uVar20 = uVar14;
      } while (uVar15 < 4);
      if (uVar14 == 0xffffffff) goto LAB_10180046;
      local_9c = 0;
      do {
        if (bVar6) goto LAB_1017ff93;
        local_a4 = 0;
        do {
          if (bVar6) break;
          if (local_a4 != local_9c) {
            if (local_a4 != uVar14) {
              if (local_9c != uVar14) {
                bVar7 = false;
                local_90 = (int *)0x0;
                local_58[0] = 0xffffffff;
                local_58[1] = -1;
                local_58[2] = -1;
                local_58[3] = -1;
                local_58[4] = 0;
                local_58[5] = 0;
                local_58[6] = 0;
                local_58[7] = 0;
                local_58[local_9c] = 0;
                local_58[local_a4] = 0;
                local_58[local_9c + 4] = 0xffffffff;
                local_58[local_a4 + 4] = 0xffffffff;
                local_58[uVar14 + 4] = 0xffffffff;
                if (uVar10 != 0) {
                  do {
                    bVar6 = bVar4;
                    if (bVar7) break;
                    iVar11 = IsValidSwizzle((uint *)&DAT_00000005,unaff_EDI,unaff_ESI);
                    if (iVar11 == 0) {
                      bVar7 = bVar5;
                    }
                    local_90 = (int *)((int)local_90 + 1);
                  } while (local_90 < uVar10);
                }
                if ((local_58[3] == 0) &&
                   (((local_58[0] == 0 || (local_58[1] == 0)) || (local_58[2] == 0)))) {
                  if (bVar9) goto LAB_1017ff69;
                }
                bVar4 = bVar6;
                if (!bVar7) {
                  bVar4 = bVar5;
                  bVar6 = bVar5;
                }
              }
            }
          }
LAB_1017ff69:
          local_a4 = local_a4 + 1;
        } while (local_a4 < 4);
        local_9c = local_9c + 1;
      } while (local_9c < 4);
      if (bVar6) {
LAB_1017ff93:
        lVar13 = CShaderProgram::BuildInstruction((CShaderProgram *)this,local_58,uVar10,3);
        if (lVar13 < 0) goto LAB_10180046;
        iVar11 = CShaderProgram::BuildInstruction((CShaderProgram *)this,local_58 + 4,uVar10,3);
        goto joined_r0x1017fe18;
      }
    }
LAB_1017ffc9:
    local_90 = (int *)0x0;
    if (uVar17 != 0) {
      do {
        local_58[0] = 0xffffffff;
        local_58[1] = -1;
        local_58[2] = -1;
        local_58[3] = -1;
        local_58[*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                  *(int *)(*(int *)(*(int *)&this->field_0x100 + 0x10) +
                                          (int)local_90 * 4) * 4) + 0x10)] = 0;
        lVar13 = CShaderProgram::BuildInstruction((CShaderProgram *)this,local_58,uVar10,uVar17);
        if (lVar13 < 0) goto LAB_10180046;
        local_90 = (int *)((int)local_90 + 1);
      } while (local_90 < uVar17);
    }
  }
LAB_1018003b:
  **(undefined4 **)&this->field_0x100 = 0;
LAB_10180046:
  lVar13 = __security_check_cookie(local_28[8] ^ (uint)(local_28 + 9));
  return lVar13;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::MatchTexReflect
// Address: 1018005b   Size: 1214 bytes
// Mangled: ?MatchTexReflect@CPSLegacyProgram@D3DXShader@@IAEJH@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::MatchTexReflect(int) */

long __thiscall D3DXShader::CPSLegacyProgram::MatchTexReflect(CPSLegacyProgram *this,int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  CInstruction *this_00;
  bool bVar4;
  long lVar5;
  int iVar6;
  CInstruction *pCVar7;
  ulong uVar8;
  int iVar9;
  uint extraout_ECX;
  uint extraout_ECX_00;
  int iVar10;
  CD3DXNEW *unaff_ESI;
  uint uVar11;
  uint unaff_EDI;
  bool bVar12;
  uint local_10c;
  uint local_108;
  CInstruction *local_104 [16];
  uint local_c4 [4];
  int local_b4 [4];
  int aiStack_a4 [4];
  int aiStack_94 [4];
  int aiStack_84 [4];
  int aiStack_74 [4];
  int aiStack_64 [4];
  int aiStack_54 [9];
  int aiStack_30 [11];
  
  aiStack_30[10] = ___security_cookie ^ (uint)(aiStack_30 + 0xb);
  if (*(ushort *)&this->field_0xc8 < 0x104) {
    local_10c = 0;
    aiStack_30[6] = 0;
    aiStack_30[7] = 1;
    aiStack_30[8] = 2;
    aiStack_30[9] = 3;
    if ((**(uint **)&this->field_0x100 & 0xfffff) == 3) {
      uVar11 = 0;
      do {
        lVar5 = CShaderProgram::MatchComplexTree
                          ((CShaderProgram *)this,*(CInstruction **)&this->field_0x100,
                           (D3DX_MATCHENTRY *)(&PTR_DAT_1000f304)[uVar11],local_104,&local_10c,
                           local_c4,(uint *)(aiStack_30 + 6),3,0);
        if (lVar5 == 0) break;
        uVar11 = uVar11 + 1;
      } while (uVar11 < 9);
      bVar12 = 4 < uVar11;
      bVar4 = false;
      if (lVar5 != 0) {
        uVar11 = 0;
        do {
          lVar5 = CShaderProgram::MatchComplexTree
                            ((CShaderProgram *)this,*(CInstruction **)&this->field_0x100,
                             (D3DX_MATCHENTRY *)(&PTR_DAT_1000f2f8)[uVar11],local_104,&local_10c,
                             local_c4,(uint *)(aiStack_30 + 6),3,0);
          if (lVar5 == 0) break;
          uVar11 = uVar11 + 1;
        } while (uVar11 < 3);
        bVar12 = 1 < uVar11;
        bVar4 = true;
        if (lVar5 != 0) goto LAB_101802ce;
      }
      iVar1 = *(int *)((int)&this->field_0x10 + 4);
      local_108 = 0;
      do {
        iVar10 = local_b4[local_108];
        iVar2 = *(int *)(iVar1 + iVar10 * 4);
        if (*(uint *)(iVar2 + 0x10) != local_108) goto LAB_101802ce;
        if (param_1 == 0) {
          if (bVar12) {
            if ((*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar2 + 4) * 4) + 4) &
                0x200) == 0) goto LAB_101802ce;
          }
          else {
            if ((*(int *)(iVar2 + 0x48) == -1) ||
               (piVar3 = *(int **)(*(int *)&this->field_0x18 + *(int *)(iVar2 + 0x48) * 4),
               *piVar3 != 0x20500003)) goto LAB_101802ce;
            iVar2 = piVar3[2];
            iVar10 = *(int *)(iVar2 + local_108 * 4);
            iVar9 = *(int *)(iVar1 + iVar10 * 4);
            if (((*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar9 + 4) * 4) + 4) &
                 0x200) == 0) ||
               (((*(uint *)(iVar9 + 0x10) != local_108 ||
                 (iVar2 = *(int *)(iVar1 + *(int *)(local_108 * 4 + 0xc + iVar2) * 4),
                 (*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar2 + 4) * 4) + 4) &
                 0x100) == 0)) || (*(double *)(iVar2 + 0x20) != -1.0)))) goto LAB_101802ce;
          }
          aiStack_30[local_108 + 7] = iVar10;
          iVar2 = aiStack_94[local_108];
          if ((((iVar2 != iVar10) || (iVar9 = aiStack_a4[local_108], aiStack_84[local_108] != iVar9)
               ) || ((iVar6 = aiStack_74[local_108], iVar6 != aiStack_64[local_108] ||
                     (aiStack_84[local_108] != iVar6)))) &&
             (((aiStack_84[local_108] != iVar10 || (iVar9 = aiStack_a4[local_108], iVar2 != iVar9))
              || ((iVar6 = aiStack_74[local_108], iVar6 != aiStack_64[local_108] || (iVar2 != iVar6)
                  ))))) goto LAB_101802ce;
        }
        else {
          if ((((*(int *)(iVar2 + 0x48) != -1) || (*(int *)(iVar2 + 4) != *(int *)&this->field_0x80)
               ) || ((uint)*(byte *)(iVar2 + 0x6d) != local_108 + 1)) ||
             (*(char *)(iVar2 + 0x6c) != '\x05')) goto LAB_101802ce;
          aiStack_30[local_108 + 7] = iVar10;
          if (bVar12) {
            if ((*(int *)(iVar2 + 0x3c) != 0) ||
               ((((iVar2 = aiStack_94[local_108], iVar2 != iVar10 ||
                  (iVar9 = aiStack_a4[local_108], aiStack_84[local_108] != iVar9)) ||
                 ((iVar6 = aiStack_74[local_108], iVar6 != aiStack_64[local_108] ||
                  (aiStack_84[local_108] != iVar6)))) &&
                (((aiStack_84[local_108] != iVar10 ||
                  (iVar9 = aiStack_a4[local_108], iVar2 != iVar9)) ||
                 ((iVar6 = aiStack_74[local_108], iVar6 != aiStack_64[local_108] || (iVar2 != iVar6)
                  ))))))) goto LAB_101802ce;
          }
          else {
            if (*(int *)(iVar2 + 0x3c) != 0x80000) goto LAB_101802ce;
            iVar10 = aiStack_94[local_108];
            iVar6 = *(int *)(iVar2 + 0x38);
            if ((iVar10 == iVar6) && (iVar9 = aiStack_a4[local_108], aiStack_84[local_108] == iVar9)
               ) {
              iVar6 = aiStack_74[local_108];
              if ((iVar6 == aiStack_64[local_108]) && (aiStack_84[local_108] == iVar6))
              goto LAB_101803b9;
              iVar6 = *(int *)(iVar2 + 0x38);
            }
            if ((((aiStack_84[local_108] != iVar6) ||
                 (iVar9 = aiStack_a4[local_108], iVar10 != iVar9)) ||
                (iVar6 = aiStack_74[local_108], iVar6 != aiStack_64[local_108])) ||
               (iVar10 != iVar6)) goto LAB_101802ce;
          }
        }
LAB_101803b9:
        aiStack_30[local_108 + 3] = iVar9;
        if (((bVar4) && (iVar6 != aiStack_54[local_108])) ||
           (*(uint *)(*(int *)(iVar1 + iVar9 * 4) + 0x10) != local_108)) goto LAB_101802ce;
        local_108 = local_108 + 1;
      } while (local_108 < 3);
      uVar11 = 0;
      if (local_10c != 0) {
        do {
          *(undefined4 *)local_104[uVar11]->pad_0x0 = 0;
          uVar11 = uVar11 + 1;
        } while (uVar11 < local_10c);
      }
      pCVar7 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
      if ((pCVar7 != (CInstruction *)0x0) &&
         (pCVar7 = (CInstruction *)CInstruction::CInstruction(pCVar7), pCVar7 != (CInstruction *)0x0
         )) {
        uVar11 = 6;
        if (param_1 == 0) {
          uVar11 = 9;
        }
        uVar8 = 0x72c00003;
        if (param_1 == 0) {
          uVar8 = 0x72d00003;
        }
        lVar5 = CInstruction::Initialize
                          (pCVar7,uVar8,uVar11,*(uint *)(*(int *)&this->field_0x100 + 0xc),0);
        uVar11 = extraout_ECX;
        if ((lVar5 < 0) ||
           (lVar5 = CInstruction::Instance(pCVar7,*(CInstruction **)&this->field_0x100),
           uVar11 = extraout_ECX_00, lVar5 < 0)) {
          CInstruction::_scalar_deleting_destructor_(pCVar7,uVar11);
        }
        else {
          memcpy(*(void **)&pCVar7->field_0x10,*(void **)(*(int *)&this->field_0x100 + 0x10),
                 *(int *)(*(int *)&this->field_0x100 + 0xc) << 2);
          uVar11 = 0xc;
          do {
            *(undefined4 *)((uVar11 - 0xc) + *(int *)&pCVar7->field_0x8) =
                 **(undefined4 **)(*(int *)&this->field_0x100 + 8);
            *(undefined4 *)(uVar11 + *(int *)&pCVar7->field_0x8) =
                 *(undefined4 *)((int)aiStack_30 + uVar11);
            if (param_1 == 0) {
              *(undefined4 *)(uVar11 + 0xc + *(int *)&pCVar7->field_0x8) =
                   *(undefined4 *)((int)aiStack_30 + uVar11 + 0x10);
            }
            uVar11 = uVar11 + 4;
          } while (uVar11 < 0x18);
          this_00 = *(CInstruction **)
                     (*(int *)&this->field_0x18 + *(int *)(this->pad_0xd0 + 0x2c) * 4);
          if (this_00 != (CInstruction *)0x0) {
            CInstruction::_scalar_deleting_destructor_(this_00,(uint)this_00);
          }
          *(CInstruction **)(*(int *)&this->field_0x18 + *(int *)(this->pad_0xd0 + 0x2c) * 4) =
               pCVar7;
        }
      }
    }
  }
LAB_101802ce:
  lVar5 = __security_check_cookie(aiStack_30[10] ^ (uint)(aiStack_30 + 0xb));
  return lVar5;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::ValidateInstructions
// Address: 1018051f   Size: 583 bytes
// Mangled: ?ValidateInstructions@CPSLegacyProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::ValidateInstructions(void) */

long __thiscall D3DXShader::CPSLegacyProgram::ValidateInstructions(CPSLegacyProgram *this)

{
  undefined8 *puVar1;
  uint *puVar2;
  CProgram *pCVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  int extraout_ECX;
  undefined **this_00;
  CPSLegacyProgram *extraout_EDX;
  CPSLegacyProgram *pCVar7;
  uint uVar8;
  undefined **ppuVar9;
  uint unaff_EDI;
  undefined4 *puVar10;
  int *local_c;
  int *local_8;
  
  local_c = (int *)0x0;
  if (*(int *)((int)&this->field_0x8 + 4) == 0) {
    return 0;
  }
  local_8 = *(int **)&this->field_0x18;
  pCVar7 = this;
  do {
    *(int **)(pCVar7->pad_0xd0 + 0x2c) = local_c;
    puVar2 = (uint *)*local_8;
    *(uint **)&pCVar7->field_0x100 = puVar2;
    if ((puVar2 != (uint *)0x0) && (uVar6 = *puVar2, uVar6 != 0)) {
      uVar8 = uVar6 & 0xfffff;
      uVar6 = uVar6 & 0xfff00000;
      if (0x60c00000 < uVar6) {
        if (uVar6 == 0x60d00000) {
          ppuVar9 = &PTR_s_tex3D_1000f2f0;
        }
        else {
          if (uVar6 == 0x61100000) {
            this_00 = &PTR_s_proj_1000f2e4;
            ppuVar9 = &PTR_s_texCUBE_1000f2f4;
            goto LAB_10180722;
          }
          if (uVar6 != 0x61200000) goto LAB_101805ef;
          ppuVar9 = &PTR_s_texCUBE_1000f2f4;
        }
        goto LAB_1018071d;
      }
      if (uVar6 == 0x60c00000) {
        this_00 = &PTR_s_proj_1000f2e4;
        ppuVar9 = &PTR_s_tex3D_1000f2f0;
        goto LAB_10180722;
      }
      if (uVar6 == 0x60200000) {
        this_00 = &PTR_s_proj_1000f2e4;
        ppuVar9 = &PTR_s_tex1D_1000f2e8;
        goto LAB_10180722;
      }
      if (uVar6 == 0x60300000) {
        ppuVar9 = &PTR_s_tex1D_1000f2e8;
LAB_1018071d:
        this_00 = &PTR_s_bias_1000f2e0;
LAB_10180722:
        CProgram::Error((CProgram *)this_00,(CNode *)pCVar7,puVar2[0xf],(char *)0x11b4,
                        "%s%s is not supported on ps_1_%i",*ppuVar9,((CProgram *)this_00)->vftable,
                        (uint)*(byte *)&pCVar7->field_0xc8);
        return -0x7fffbffb;
      }
      if (uVar6 == 0x60700000) {
        if (*(short *)&pCVar7->field_0xc8 != 0x104) {
          this_00 = &PTR_s_proj_1000f2e4;
          ppuVar9 = &PTR_s_tex2D_1000f2ec;
          goto LAB_10180722;
        }
      }
      else if (uVar6 == 0x60800000) {
        ppuVar9 = &PTR_s_tex2D_1000f2ec;
        goto LAB_1018071d;
      }
LAB_101805ef:
      iVar5 = IsTextureInst(unaff_EDI);
      pCVar7 = extraout_EDX;
      if ((iVar5 != 0) || (extraout_ECX == 0x11000000)) {
        if (extraout_ECX == 0x11000000) {
          uVar8 = 0;
        }
        iVar5 = *(int *)(*(int *)((int)&extraout_EDX->field_0x10 + 4) +
                        *(int *)(puVar2[2] + uVar8 * 4) * 4);
        if (((*(int *)(iVar5 + 0x3c) != 0) && ((short)*(uint *)&extraout_EDX->field_0xc8 != 0x104))
           && (pCVar3 = *(CProgram **)(iVar5 + 4),
              (*(byte *)(*(int *)(*(int *)&extraout_EDX->field_0x10 + (int)pCVar3 * 4) + 4) & 0x10)
              != 0)) {
          CProgram::Error(pCVar3,(CNode *)extraout_EDX,puVar2[0xf],(char *)0x11b4,
                          "dependent texture read not supported on ps_1_%i",
                          *(uint *)&extraout_EDX->field_0xc8 & 0xff);
          return -0x7fffbffb;
        }
      }
    }
    local_8 = local_8 + 1;
    local_c = (int *)((int)local_c + 1);
    if (*(uint *)((int)&pCVar7->field_0x8 + 4) <= local_c) {
      puVar10 = *(undefined4 **)&pCVar7->field_0x18;
      uVar6 = 0;
      do {
        *(uint *)(pCVar7->pad_0xd0 + 0x2c) = uVar6;
        pCVar3 = (CProgram *)*puVar10;
        *(CProgram **)&pCVar7->field_0x100 = pCVar3;
        if (((pCVar3 != (CProgram *)0x0) && (pCVar3->vftable != (CProgram_vtbl *)0x0)) &&
           (uVar8 = 0, *(int *)&pCVar3->field_0x4 != 0)) {
          puVar4 = &pCVar7->field_0x10;
          puVar1 = &pCVar7->field_0x80;
          local_c = *(int **)&pCVar3->field_0x8;
          do {
            iVar5 = *(int *)(*(int *)((int)puVar4 + 4) + *local_c * 4);
            if ((*(int *)(iVar5 + 4) == *(int *)puVar1) && (*(char *)(iVar5 + 0x6c) == '\x05')) {
              CProgram::Error(pCVar3,(CNode *)this,*(uint *)((int)&pCVar3->field_0x38 + 4),
                              (char *)0x11a0,
                              "cannot access w component from texcoord in general expression");
              return -0x7fffbffb;
            }
            uVar8 = uVar8 + 1;
            local_c = local_c + 1;
            pCVar7 = this;
          } while (uVar8 < *(uint *)&pCVar3->field_0x4);
        }
        uVar6 = uVar6 + 1;
        puVar10 = puVar10 + 1;
        if (*(uint *)((int)&pCVar7->field_0x8 + 4) <= uVar6) {
          return 0;
        }
      } while( true );
    }
  } while( true );
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::MatchCMP
// Address: 1018076c   Size: 1005 bytes
// Mangled: ?MatchCMP@CPSLegacyProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::MatchCMP(void) */

long __thiscall D3DXShader::CPSLegacyProgram::MatchCMP(CPSLegacyProgram *this)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  bool bVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint unaff_EDI;
  uint uVar10;
  uint local_10c;
  uint local_100;
  uint local_fc [12];
  uint auStack_cc [28];
  CInstruction *local_5c;
  undefined4 *local_58;
  uint *local_54;
  uint local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  local_18[1] = 1;
  local_100 = 0;
  local_18[0] = 0;
  local_18[2] = 2;
  local_18[3] = 3;
  if (*(short *)&this->field_0xc8 == 0x104) goto LAB_10180b4a;
  uVar10 = *(uint *)(*(CInstruction **)&this->field_0x100)->pad_0x0 & 0xfffff;
  lVar6 = CShaderProgram::MatchComplexTree
                    ((CShaderProgram *)this,*(CInstruction **)&this->field_0x100,
                     (D3DX_MATCHENTRY *)&DAT_10032c10,&local_5c,&local_100,local_fc,local_18,uVar10,
                     0);
  if (lVar6 < 0) goto LAB_10180b4a;
  if (lVar6 == 0) {
    local_100 = 0;
    bVar5 = false;
    uVar7 = 0;
    if (uVar10 == 0) goto LAB_10180b4a;
    do {
      iVar9 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + auStack_cc[uVar7] * 4);
      if (((*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar9 + 4) * 4) + 4) & 0x100) ==
           0) || (*(double *)(iVar9 + 0x20) != 0.5)) {
        bVar5 = true;
      }
      else {
        local_100 = 1;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar10);
  }
  else {
    lVar6 = CShaderProgram::MatchComplexTree
                      ((CShaderProgram *)this,*(CInstruction **)&this->field_0x100,
                       (D3DX_MATCHENTRY *)&DAT_10032c90,&local_5c,&local_100,local_fc,local_18,
                       uVar10,0);
    if (lVar6 != 0) goto LAB_10180b4a;
    local_100 = 0;
    uVar7 = 0;
    bVar5 = false;
    if (uVar10 == 0) {
LAB_1018096c:
      if (uVar10 == 0) goto LAB_10180b4a;
    }
    else {
      bVar4 = false;
      do {
        iVar9 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + local_fc[uVar7] * 4);
        if (((*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar9 + 4) * 4) + 4) & 0x100)
             == 0) || (*(double *)(iVar9 + 0x20) != -0.5)) {
          bVar5 = true;
        }
        else {
          bVar4 = true;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar10);
      uVar7 = 0;
      if ((!bVar4) || (bVar5)) goto LAB_1018096c;
      do {
        uVar8 = local_fc[uVar7];
        local_fc[uVar7] = auStack_cc[uVar7];
        auStack_cc[uVar7] = uVar8;
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar10);
    }
    bVar5 = false;
    uVar7 = 0;
    do {
      iVar9 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + auStack_cc[uVar7] * 4);
      if (((*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar9 + 4) * 4) + 4) & 0x100) ==
           0) || (*(double *)(iVar9 + 0x20) != -0.5)) {
        bVar5 = true;
      }
      else {
        local_100 = 1;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar10);
  }
  uVar7 = 0;
  if ((local_100 == 1) && (!bVar5)) {
    uVar8 = 1;
    if (1 < uVar10) {
      do {
        if (local_fc[uVar8] != local_fc[0]) goto LAB_10180b4a;
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar10);
    }
    local_10c = 0;
    *local_58 = 0x10000001;
    local_58[1] = 1;
    local_58[3] = 1;
    *local_54 = uVar10 | 0x70f00000;
    *(undefined4 *)local_5c->pad_0x0 = 0;
    uVar8 = 0;
    if (*(int *)&this->field_0x8 != 0) {
      local_10c = 0;
      do {
        iVar9 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar8 * 4);
        if ((*(int *)&this->field_0x88 == *(int *)(iVar9 + 4)) &&
           (uVar1 = *(uint *)(iVar9 + 0xc), local_10c <= uVar1)) {
          local_10c = uVar1 + 1;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)&this->field_0x8);
    }
    uVar8 = CBaseProgram::AddArgument
                      ((CBaseProgram *)this,*(uint *)&this->field_0x88,local_10c,
                       *(uint *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                         *(int *)local_54[2] * 4) + 0x10),
                       (double)((ulonglong)unaff_EDI << 0x20));
    *(uint *)local_58[4] = uVar8;
    *(uint *)local_58[2] = local_fc[0];
    if (*(int *)local_58[4] != -1) {
      do {
        *(undefined4 *)(local_54[2] + uVar7 * 4) = *(undefined4 *)local_58[4];
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar10);
      iVar9 = uVar10 << 3;
      local_100 = uVar10 << 2;
      do {
        iVar2 = *(int *)(*(int *)&this->field_0x100 + 8);
        uVar3 = *(undefined4 *)(iVar2 + local_100);
        *(undefined4 *)(iVar2 + local_100) = *(undefined4 *)(iVar2 + iVar9);
        *(undefined4 *)(iVar9 + *(int *)(*(int *)&this->field_0x100 + 8)) = uVar3;
        iVar9 = iVar9 + 4;
        local_100 = local_100 + 4;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
      *(undefined4 *)((int)&this->field_0x448 + 4) = 1;
    }
  }
LAB_10180b4a:
  lVar6 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar6;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::MatchComplexAdd
// Address: 10180b5f   Size: 744 bytes
// Mangled: ?MatchComplexAdd@CPSLegacyProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::MatchComplexAdd(void) */

long __thiscall D3DXShader::CPSLegacyProgram::MatchComplexAdd(CPSLegacyProgram *this)

{
  CNodeVariable *this_00;
  bool bVar1;
  long lVar2;
  CInstruction *pCVar3;
  uint uVar4;
  int iVar5;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint *puVar6;
  uint uVar7;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  undefined4 uVar8;
  int local_110;
  uint local_10c;
  int local_108;
  uint local_104;
  CInstruction *local_100;
  uint local_fc;
  CInstruction *local_f8 [16];
  uint local_b8 [4];
  uint local_a8 [4];
  undefined4 auStack_98 [32];
  uint local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  local_18[1] = 1;
  local_18[2] = 2;
  local_10c = 0;
  bVar1 = false;
  local_18[0] = 0;
  local_100 = (CInstruction *)0x0;
  local_18[3] = 3;
  uVar7 = *(uint *)(*(CInstruction **)&this->field_0x100)->pad_0x0 & 0xfffff;
  lVar2 = CShaderProgram::MatchComplexTree
                    ((CShaderProgram *)this,*(CInstruction **)&this->field_0x100,
                     (D3DX_MATCHENTRY *)&DAT_10032d10,local_f8,&local_10c,local_b8,local_18,uVar7,0)
  ;
  if (lVar2 != 0) {
    lVar2 = CShaderProgram::MatchComplexTree
                      ((CShaderProgram *)this,*(CInstruction **)&this->field_0x100,
                       (D3DX_MATCHENTRY *)&DAT_10032d70,local_f8,&local_10c,local_b8,local_18,uVar7,
                       0);
    bVar1 = true;
    local_100 = (CInstruction *)0x1;
    if (lVar2 != 0) goto LAB_10180e2f;
  }
  local_104 = 0;
  if (bVar1) {
    iVar5 = *(int *)((int)&this->field_0x10 + 4);
    uVar4 = *(uint *)(*(int *)(*(int *)&this->field_0x10 +
                              *(int *)(*(int *)(iVar5 + local_a8[0] * 4) + 4) * 4) + 4);
    local_104 = uVar4 >> 9 & 1;
    if (((*(uint *)(*(int *)(*(int *)&this->field_0x10 +
                            *(int *)(*(int *)(iVar5 + local_b8[0] * 4) + 4) * 4) + 4) & 0x300) != 0)
       && ((uVar4 & 0x300) != 0)) goto LAB_10180e2f;
  }
  pCVar3 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
  if ((pCVar3 != (CInstruction *)0x0) &&
     (pCVar3 = (CInstruction *)CInstruction::CInstruction(pCVar3), pCVar3 != (CInstruction *)0x0)) {
    lVar2 = CInstruction::Initialize
                      (pCVar3,(int)((int)&local_100[0xe].field_0x70 + 3) * 0x100000 | uVar7,
                       uVar7 * 3,uVar7,0);
    uVar4 = extraout_ECX;
    if ((-1 < lVar2) &&
       (lVar2 = CInstruction::Instance(pCVar3,*(CInstruction **)&this->field_0x100),
       uVar4 = extraout_ECX_00, -1 < lVar2)) {
      local_fc = 0;
      if (uVar7 != 0) {
        local_110 = uVar7 << 3;
        local_108 = uVar7 << 2;
        do {
          *(undefined4 *)(*(int *)&pCVar3->field_0x10 + local_fc * 4) =
               *(undefined4 *)(*(int *)(*(int *)&this->field_0x100 + 0x10) + local_fc * 4);
          puVar6 = (uint *)(*(int *)&pCVar3->field_0x8 + local_fc * 4);
          if (local_104 == 0) {
            *puVar6 = local_b8[local_fc];
            uVar4 = local_a8[local_fc];
          }
          else {
            *puVar6 = local_a8[local_fc];
            uVar4 = local_b8[local_fc];
          }
          iVar5 = local_108 + 4;
          *(uint *)(local_108 + *(int *)&pCVar3->field_0x8) = uVar4;
          *(undefined4 *)(local_110 + *(int *)&pCVar3->field_0x8) = auStack_98[local_fc];
          local_110 = local_110 + 4;
          local_fc = local_fc + 1;
          local_108 = iVar5;
        } while (local_fc < uVar7);
      }
      uVar8 = 0;
      this_00 = this->vftable->ViolatesPortConstraints;
      local_100 = pCVar3;
      CNodeVariable::Print(this_00);
      iVar5 = (*(code *)this_00)(pCVar3,uVar8);
      if (iVar5 == 0) {
        uVar7 = 0;
        if (local_10c != 0) {
          do {
            *(undefined4 *)local_f8[uVar7]->pad_0x0 = 0;
            uVar7 = uVar7 + 1;
          } while (uVar7 < local_10c);
        }
        pCVar3 = *(CInstruction **)&this->field_0x100;
        if (pCVar3 != (CInstruction *)0x0) {
          CInstruction::_scalar_deleting_destructor_(pCVar3,(uint)pCVar3);
        }
        *(CInstruction **)(*(int *)&this->field_0x18 + *(int *)(this->pad_0xd0 + 0x2c) * 4) =
             local_100;
        goto LAB_10180e2f;
      }
      pCVar3 = local_100;
      uVar4 = extraout_ECX_01;
    }
    CInstruction::_scalar_deleting_destructor_(pCVar3,uVar4);
  }
LAB_10180e2f:
  lVar2 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar2;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::LegacyChildParentInfo
// Address: 10180e4d   Size: 515 bytes
// Mangled: ?LegacyChildParentInfo@CPSLegacyProgram@D3DXShader@@IAEJPAPAVCInstruction@2@I@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::LegacyChildParentInfo(class
   D3DXShader::CInstruction * *,unsigned int) */

long __thiscall
D3DXShader::CPSLegacyProgram::LegacyChildParentInfo
          (CPSLegacyProgram *this,CInstruction **param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  CInstruction *pCVar3;
  int iVar4;
  int iVar5;
  CInstruction *pCVar6;
  uint *puVar7;
  long lVar8;
  uint uVar9;
  uint unaff_EDI;
  uint uVar10;
  uint local_41c;
  uint local_418;
  int local_408 [256];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_408 + 0x101);
  uVar10 = 0;
  if (param_2 != 0) {
    do {
      uVar9 = 0;
      pCVar3 = param_1[uVar10];
      if (pCVar3 != (CInstruction *)0x0) {
        if (*(int *)((int)&pCVar3->field_0x8 + 4) != 0) {
          do {
            iVar2 = uVar9 * 4;
            uVar9 = uVar9 + 1;
            *(uint *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                              *(int *)(*(int *)&pCVar3->field_0x10 + iVar2) * 4) + 0x48) = uVar10;
          } while (uVar9 < *(uint *)((int)&pCVar3->field_0x8 + 4));
        }
        *(undefined4 *)((int)&pCVar3->field_0x18 + 4) = 0;
        *(undefined4 *)((int)&pCVar3->field_0x10 + 4) = 0;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < param_2);
  }
  uVar10 = 0;
  if (*(int *)&this->field_0x8 != 0) {
    do {
      iVar2 = *(int *)((int)&this->field_0x10 + 4);
      iVar4 = *(int *)(iVar2 + uVar10 * 4);
      iVar5 = *(int *)(iVar4 + 0x38);
      if (iVar5 != -1) {
        *(undefined4 *)(iVar4 + 0x48) = *(undefined4 *)(*(int *)(iVar2 + iVar5 * 4) + 0x48);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(uint *)&this->field_0x8);
  }
  local_418 = 0;
  if (param_2 != 0) {
    do {
      pCVar3 = param_1[local_418];
      if (pCVar3 != (CInstruction *)0x0) {
        uVar10 = 0;
        local_41c = 0;
        if (*(int *)(pCVar3->pad_0x0 + 4) != 0) {
          do {
            iVar2 = *(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                     *(int *)(*(int *)&pCVar3->field_0x8 + local_41c * 4) * 4) +
                            0x48);
            if (iVar2 != -1) {
              uVar9 = 0;
              if (uVar10 != 0) {
                do {
                  if (local_408[uVar9] == iVar2) break;
                  uVar9 = uVar9 + 1;
                } while (uVar9 < uVar10);
              }
              if (uVar9 == uVar10) {
                local_408[uVar10] = iVar2;
                uVar10 = uVar10 + 1;
              }
              pCVar6 = param_1[iVar2];
              uVar9 = *(uint *)((int)&pCVar6->field_0x18 + 4);
              if ((uVar9 & 7) == 0) {
                if ((uVar9 + 8 < uVar9) ||
                   (puVar7 = CInstruction::Alloc(unaff_EDI), puVar7 == (uint *)0x0))
                goto LAB_1018102a;
                memcpy(puVar7,*(void **)&pCVar6->field_0x20,
                       *(int *)((int)&pCVar6->field_0x18 + 4) << 2);
                *(uint **)&pCVar6->field_0x20 = puVar7;
              }
              *(uint *)(*(int *)&pCVar6->field_0x20 + *(int *)((int)&pCVar6->field_0x18 + 4) * 4) =
                   local_418;
              piVar1 = (int *)((int)&pCVar6->field_0x18 + 4);
              *piVar1 = *piVar1 + 1;
            }
            local_41c = local_41c + 1;
          } while (local_41c < *(uint *)(pCVar3->pad_0x0 + 4));
        }
        puVar7 = CInstruction::Alloc(unaff_EDI);
        *(uint **)&pCVar3->field_0x18 = puVar7;
        if (puVar7 == (uint *)0x0) break;
        memcpy(puVar7,local_408,uVar10 << 2);
        *(uint *)((int)&pCVar3->field_0x10 + 4) = uVar10;
      }
      local_418 = local_418 + 1;
    } while (local_418 < param_2);
  }
LAB_1018102a:
  lVar8 = __security_check_cookie(local_8 ^ (uint)(local_408 + 0x101));
  return lVar8;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::MatchOutputModifier
// Address: 10181056   Size: 1721 bytes
// Mangled: ?MatchOutputModifier@CPSLegacyProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::MatchOutputModifier(void) */

long __thiscall D3DXShader::CPSLegacyProgram::MatchOutputModifier(CPSLegacyProgram *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  CInstruction *this_00;
  bool bVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  CInstruction *this_01;
  long lVar8;
  size_t sVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar14;
  int extraout_EDX;
  CD3DXNEW *unaff_ESI;
  int *piVar15;
  uint unaff_EDI;
  bool bVar16;
  float fVar17;
  float fVar18;
  uint *local_98;
  uint local_8c;
  uint *local_84;
  uint local_80;
  CInstruction *local_7c;
  uint *local_78;
  uint local_74;
  uint *local_70;
  uint local_6c;
  uint local_68 [16];
  int aiStack_28 [4];
  uint local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  local_8c = 0;
  iVar1 = *(int *)((int)&this->field_0x10 + 4);
  uVar7 = **(uint **)&this->field_0x100;
  local_70 = (uint *)(*(uint **)&this->field_0x100)[2];
  uVar14 = uVar7 & 0xfffff;
  piVar15 = (int *)(local_70 + uVar14);
  bVar4 = false;
  iVar12 = *(int *)(iVar1 + *local_70 * 4);
  iVar6 = *(int *)(iVar1 + *piVar15 * 4);
  if (((*(int *)(iVar12 + 4) == *(int *)&this->field_0x88) &&
      ((*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar6 + 4) * 4) + 4) & 0x100) != 0))
     && ((uVar7 & 0xfff00000) == 0x20500000)) {
    piVar5 = (int *)local_70;
LAB_1018114f:
    iVar12 = *(int *)((int)&this->field_0x10 + 4);
    fVar18 = (float)*(double *)(*(int *)(iVar12 + *piVar15 * 4) + 0x20);
    local_70 = (uint *)piVar5;
  }
  else {
    if (((*(int *)(iVar6 + 4) == *(int *)&this->field_0x88) &&
        ((*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar12 + 4) * 4) + 4) & 0x100) !=
         0)) && ((uVar7 & 0xfff00000) == 0x20500000)) {
      piVar5 = piVar15;
      piVar15 = (int *)local_70;
      goto LAB_1018114f;
    }
    if (((*(int *)(iVar12 + 4) != *(int *)&this->field_0x88) ||
        (*(int *)(iVar6 + 4) != *(int *)&this->field_0x88)) || ((uVar7 & 0xfff00000) != 0x20400000))
    goto LAB_10181701;
    bVar4 = true;
    if (uVar14 != 0) {
      piVar15 = (int *)local_70;
      local_78 = (uint *)uVar14;
      bVar16 = bVar4;
      do {
        iVar2 = *piVar15;
        piVar5 = piVar15 + uVar14;
        piVar15 = piVar15 + 1;
        bVar4 = false;
        if (iVar2 == *piVar5) {
          bVar4 = bVar16;
        }
        local_78 = (uint *)((int)local_78 - 1);
        bVar16 = bVar4;
      } while (local_78 != (uint *)0x0);
    }
    piVar15 = (int *)0x0;
    uVar7 = *(uint *)(iVar12 + 0x3c);
    if (uVar7 != *(uint *)(iVar6 + 0x3c)) goto LAB_10181701;
    if (uVar7 == 0x80000) {
      fVar18 = -1.0;
    }
    else {
      if ((uVar7 & 0x80000) != 0) goto LAB_10181701;
      fVar18 = 1.0;
    }
    if (!bVar4) goto LAB_10181701;
    iVar12 = *(int *)((int)&this->field_0x10 + 4);
    fVar18 = fVar18 + fVar18;
    bVar4 = true;
  }
  local_74 = 0;
  if (uVar14 != 0) {
    iVar6 = (int)local_70 - (int)piVar15;
    do {
      iVar12 = *(int *)(iVar12 + *(int *)(iVar6 + (int)piVar15) * 4);
      if (bVar4) {
        local_78 = (uint *)0x0;
      }
      else {
        local_78 = *(uint **)(iVar1 + *piVar15 * 4);
      }
      if (((*(int *)(iVar12 + 0x58) != *(int *)(this->pad_0xd0 + 0x2c)) ||
          (*(int *)(iVar12 + 0x54) != *(int *)(this->pad_0xd0 + 0x2c))) ||
         ((*(uint *)(iVar12 + 0x3c) & 0x1ffe00) != 0)) goto LAB_10181701;
      uVar7 = 0;
      bVar16 = local_8c == 0;
      if (local_8c != 0) {
        do {
          if (*(int *)(iVar12 + 0x48) == aiStack_28[uVar7]) break;
          uVar7 = uVar7 + 1;
        } while (uVar7 < local_8c);
        bVar16 = uVar7 == local_8c;
      }
      if (bVar16) {
        aiStack_28[local_8c] = *(int *)(iVar12 + 0x48);
        local_8c = local_8c + 1;
      }
      if ((!bVar4) && (fVar18 != (float)*(double *)((int)local_78 + 0x20))) goto LAB_10181701;
      piVar15 = piVar15 + 1;
      iVar12 = *(int *)((int)&this->field_0x10 + 4);
      local_74 = local_74 + 1;
    } while (local_74 < uVar14);
  }
  fVar17 = ABS(fVar18);
  if ((((((fVar17 == 2.0) && (uVar7 = 0x400, (*(uint *)(this->pad_0x58 + 0x14) & 0x400) != 0)) ||
        ((fVar17 == 4.0 && (uVar7 = 0x800, (*(uint *)(this->pad_0x58 + 0x14) & 0x800) != 0)))) ||
       ((fVar17 == 8.0 && (uVar7 = 0x1000, (*(uint *)(this->pad_0x58 + 0x14) & 0x1000) != 0)))) ||
      ((fVar17 == 0.5 && (uVar7 = 0x2000, (*(uint *)(this->pad_0x58 + 0x14) & 0x2000) != 0)))) ||
     (((fVar17 == 0.25 && (uVar7 = 0x4000, (*(uint *)(this->pad_0x58 + 0x14) & 0x4000) != 0)) ||
      ((ABS(fVar18) == 0.125 && (uVar7 = 0x8000, (*(uint *)(this->pad_0x58 + 0x14) & 0x8000) != 0)))
      ))) {
    uVar11 = uVar7 | 0x80000;
    if (0.0 <= fVar18) {
      uVar11 = uVar7;
    }
    local_18[0] = 0;
    uVar7 = 0;
    local_18[1] = 0;
    local_18[2] = 0;
    local_18[3] = 0;
    if (local_8c != 0) {
      iVar1 = *(int *)((int)&this->field_0x10 + 4);
      local_98 = local_68;
      iVar12 = *(int *)&this->field_0x18;
      local_78 = local_98;
      do {
        puVar10 = *(uint **)(iVar12 + aiStack_28[uVar7] * 4);
        if (((*puVar10 & 0xf0000000) == 0x60000000) || ((*puVar10 & 0xff000000) == 0x72000000))
        goto LAB_10181701;
        uVar13 = 0;
        local_74 = 0;
        uVar3 = puVar10[3];
        *local_98 = 0xffffffff;
        local_98[1] = 0xffffffff;
        local_98[2] = 0xffffffff;
        local_98[3] = 0xffffffff;
        if (uVar14 != 0) {
          do {
            local_80 = 0;
            if (uVar3 != 0) {
              piVar15 = (int *)puVar10[4];
              local_84 = local_78;
              do {
                if (*piVar15 == local_70[uVar13]) {
                  local_18[uVar7] = local_18[uVar7] + 1;
                  *local_84 = uVar13;
                  if (((*(uint *)(*(int *)(iVar1 + *(int *)(*(int *)(*(int *)&this->field_0x100 +
                                                                    0x10) + uVar13 * 4) * 4) + 0x3c)
                       & 0x200) != 0) && (fVar18 < 0.0)) goto LAB_10181701;
                  local_74 = local_74 + 1;
                }
                local_80 = local_80 + 1;
                local_84 = local_84 + 1;
                piVar15 = piVar15 + 1;
              } while (local_80 < uVar3);
            }
            uVar13 = uVar13 + 1;
          } while (uVar13 < uVar14);
        }
        if (local_74 != uVar3) goto LAB_10181701;
        uVar7 = uVar7 + 1;
        local_78 = local_78 + 4;
        local_98 = local_98 + 4;
        iVar12 = *(int *)&this->field_0x18;
      } while (uVar7 < local_8c);
      local_70 = local_68;
      local_80 = 0;
      do {
        iVar1 = aiStack_28[local_80];
        this_00 = *(CInstruction **)(*(int *)&this->field_0x18 + iVar1 * 4);
        uVar7 = local_18[local_80];
        local_7c = this_00;
        if (uVar7 != *(uint *)((int)&this_00->field_0x8 + 4)) {
          this_01 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
          if ((this_01 == (CInstruction *)0x0) ||
             (local_7c = (CInstruction *)CInstruction::CInstruction(this_01),
             local_7c == (CInstruction *)0x0)) goto LAB_10181701;
          lVar8 = CInstruction::Initialize
                            (local_7c,*(ulong *)this_00->pad_0x0,*(uint *)(this_00->pad_0x0 + 4),
                             uVar7,0);
          if (lVar8 < 0) {
            CInstruction::_scalar_deleting_destructor_(local_7c,extraout_ECX);
            goto LAB_10181701;
          }
          lVar8 = CInstruction::Instance(local_7c,this_00);
          if (lVar8 < 0) {
            CInstruction::_scalar_deleting_destructor_(local_7c,extraout_ECX_00);
            goto LAB_10181701;
          }
          sVar9 = *(int *)(extraout_EDX + 4) << 2;
          memcpy(*(void **)&local_7c->field_0x8,*(void **)(extraout_EDX + 8),sVar9);
          CInstruction::_scalar_deleting_destructor_(this_00,sVar9);
          *(CInstruction **)(*(int *)&this->field_0x18 + iVar1 * 4) = local_7c;
        }
        local_74 = 0;
        if (uVar7 != 0) {
          local_84 = local_70;
          do {
            local_6c = local_74;
            if (local_74 < 4) {
              puVar10 = local_84;
              do {
                if (*puVar10 != 0xffffffff) break;
                local_6c = local_6c + 1;
                puVar10 = puVar10 + 1;
              } while (local_6c < 4);
            }
            uVar7 = local_68[local_6c + local_80 * 4];
            *(undefined4 *)(*(int *)&local_7c->field_0x10 + local_74 * 4) =
                 *(undefined4 *)(*(int *)(*(int *)&this->field_0x100 + 0x10) + uVar7 * 4);
            puVar10 = (uint *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                       *(int *)(*(int *)(*(int *)&this->field_0x100 + 0x10) +
                                               uVar7 * 4) * 4) + 0x3c);
            *puVar10 = *puVar10 | uVar11;
            if (*(int *)&this->field_0x8 != 0) {
              uVar14 = 0;
              do {
                iVar1 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar14 * 4);
                if (*(int *)(iVar1 + 0x38) ==
                    *(int *)(*(int *)(*(int *)&this->field_0x100 + 0x10) + uVar7 * 4)) {
                  uVar3 = *(uint *)(iVar1 + 0x3c);
                  uVar13 = uVar11 & 0xfff7ffff | uVar3;
                  *(uint *)(iVar1 + 0x3c) = uVar13;
                  if (fVar18 < 0.0) {
                    if ((uVar3 & 0x80000) == 0) {
                      uVar13 = uVar13 | 0x80000;
                    }
                    else {
                      uVar13 = uVar11 & 0xfff7ffff | uVar3 & 0xfff7ffff;
                    }
                    *(uint *)(iVar1 + 0x3c) = uVar13;
                  }
                }
                uVar14 = uVar14 + 1;
              } while (uVar14 < *(uint *)&this->field_0x8);
            }
            local_84 = local_84 + 1;
            local_74 = local_74 + 1;
          } while (local_74 < local_18[local_80]);
        }
        local_70 = local_70 + 4;
        local_80 = local_80 + 1;
      } while (local_80 < local_8c);
    }
    **(undefined4 **)&this->field_0x100 = 0;
  }
LAB_10181701:
  lVar8 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar8;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::RemapInput
// Address: 10181715   Size: 351 bytes
// Mangled: ?RemapInput@CPSLegacyProgram@D3DXShader@@IAEJPAPAVCInstruction@2@IIIIPAI@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::RemapInput(class
   D3DXShader::CInstruction * *,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int *)
    */

long __thiscall
D3DXShader::CPSLegacyProgram::RemapInput
          (CPSLegacyProgram *this,CInstruction **param_1,uint param_2,uint param_3,uint param_4,
          uint param_5,uint *param_6)

{
  CInstruction *pCVar1;
  int iVar2;
  CProgram *pCVar3;
  int iVar4;
  uint uVar5;
  int extraout_ECX;
  CProgram *this_00;
  CPSLegacyProgram *extraout_EDX;
  CPSLegacyProgram *pCVar6;
  uint uVar7;
  uint unaff_EDI;
  uint uVar8;
  bool bVar9;
  CProgram *local_c;
  
  uVar8 = 0;
  if (param_2 != 0) {
    do {
      pCVar1 = param_1[uVar8];
      if ((pCVar1 != (CInstruction *)0x0) && (*(int *)pCVar1->pad_0x0 != 0)) {
        iVar4 = IsTextureInst(unaff_EDI);
        if (extraout_ECX == 0x11000000) {
          iVar4 = 1;
        }
        local_c = (CProgram *)0x0;
        pCVar6 = extraout_EDX;
        if (*(int *)(pCVar1->pad_0x0 + 4) != 0) {
          do {
            iVar2 = *(int *)((int)&pCVar6->field_0x10 + 4);
            pCVar3 = *(CProgram **)
                      (iVar2 + *(int *)(*(int *)&pCVar1->field_0x8 + (int)local_c * 4) * 4);
            if ((((*(int *)&pCVar3->field_0x4 == *(int *)&pCVar6->field_0x80) &&
                 (pCVar3->pad_0x40[0x2c] == '\x03')) && (param_4 == (byte)pCVar3->pad_0x40[0x2d]))
               && ((iVar4 == 0 || (*(int *)((int)&pCVar3->field_0x38 + 4) != 0)))) {
              uVar7 = 0;
              bVar9 = param_5 == 0;
              this_00 = pCVar3;
              if (param_5 != 0) {
                this_00 = *(CProgram **)&pCVar3->field_0x10;
                do {
                  if (this_00 == *(CProgram **)(*(int *)(iVar2 + param_6[uVar7] * 4) + 0x10)) {
                    uVar5 = CBaseProgram::AddArgument
                                      ((CBaseProgram *)this,*(uint *)&this->field_0x88,0,
                                       (uint)this_00,(double)((ulonglong)unaff_EDI << 0x20));
                    if (uVar5 == 0xffffffff) {
                      return -0x7ff8fff2;
                    }
                    iVar2 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar5 * 4);
                    *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)((int)&pCVar3->field_0x38 + 4);
                    *(uint *)(iVar2 + 0x38) = param_6[uVar7];
                    *(uint *)(*(int *)&pCVar1->field_0x8 + (int)local_c * 4) = uVar5;
                    this_00 = local_c;
                    break;
                  }
                  uVar7 = uVar7 + 1;
                } while (uVar7 < param_5);
                bVar9 = uVar7 == param_5;
                pCVar6 = this;
              }
              if (bVar9) {
                CProgram::Error(this_00,(CNode *)pCVar6,0,(char *)0x12c1,
                                "internal error: InputRemap component matchup failed");
                return -0x7fffbffb;
              }
            }
            local_c = (CProgram *)((int)&local_c->vftable + 1);
          } while (local_c < *(CProgram **)(pCVar1->pad_0x0 + 4));
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < param_2);
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::RemapInputTex
// Address: 1018187a   Size: 311 bytes
// Mangled: ?RemapInputTex@CPSLegacyProgram@D3DXShader@@IAEJPAPAVCInstruction@2@IIIIPAI@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::RemapInputTex(class
   D3DXShader::CInstruction * *,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int *)
    */

long __thiscall
D3DXShader::CPSLegacyProgram::RemapInputTex
          (CPSLegacyProgram *this,CInstruction **param_1,uint param_2,uint param_3,uint param_4,
          uint param_5,uint *param_6)

{
  CInstruction *pCVar1;
  int iVar2;
  CProgram *pCVar3;
  CProgram *this_00;
  uint uVar4;
  uint unaff_EDI;
  uint uVar5;
  bool bVar6;
  uint local_c;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      pCVar1 = param_1[uVar4];
      if ((pCVar1 != (CInstruction *)0x0) && (local_c = 0, *(int *)(pCVar1->pad_0x0 + 4) != 0)) {
        do {
          iVar2 = *(int *)((int)&this->field_0x10 + 4);
          pCVar3 = *(CProgram **)(iVar2 + *(int *)(*(int *)&pCVar1->field_0x8 + local_c * 4) * 4);
          if ((*(int *)&pCVar3->field_0x4 == *(int *)&this->field_0x80) &&
             (((*(int *)((int)&pCVar3->field_0x38 + 4) != 0 && (pCVar3->pad_0x40[0x2c] == '\x03'))
              && (param_4 == (byte)pCVar3->pad_0x40[0x2d])))) {
            uVar5 = 0;
            bVar6 = param_5 == 0;
            this_00 = pCVar3;
            if (param_5 != 0) {
              this_00 = *(CProgram **)&pCVar3->field_0x10;
              do {
                if (this_00 == *(CProgram **)(*(int *)(iVar2 + param_6[uVar5] * 4) + 0x10)) {
                  this_00 = (CProgram *)
                            CBaseProgram::AddArgument
                                      ((CBaseProgram *)this,*(uint *)&this->field_0x88,0,
                                       (uint)this_00,(double)((ulonglong)unaff_EDI << 0x20));
                  if (this_00 == (CProgram *)0xffffffff) {
                    return -0x7ff8fff2;
                  }
                  iVar2 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + (int)this_00 * 4);
                  *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)((int)&pCVar3->field_0x38 + 4);
                  *(uint *)(iVar2 + 0x38) = param_6[uVar5];
                  *(CProgram **)(*(int *)&pCVar1->field_0x8 + local_c * 4) = this_00;
                  break;
                }
                uVar5 = uVar5 + 1;
              } while (uVar5 < param_5);
              bVar6 = uVar5 == param_5;
            }
            if (bVar6) {
              CProgram::Error(this_00,(CNode *)this,0,(char *)0x12c2,
                              "internal error: InputRemap component matchup failed");
              return -0x7fffbffb;
            }
          }
          local_c = local_c + 1;
        } while (local_c < *(uint *)(pCVar1->pad_0x0 + 4));
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::PullOut
// Address: 101819b7   Size: 515 bytes
// Mangled: ?PullOut@CPSLegacyProgram@D3DXShader@@IAEJPAIIPAPAVCInstruction@2@0@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::PullOut(unsigned int *,unsigned
   int,class D3DXShader::CInstruction * *,unsigned int *) */

long __thiscall
D3DXShader::CPSLegacyProgram::PullOut
          (CPSLegacyProgram *this,uint *param_1,uint param_2,CInstruction **param_3,uint *param_4)

{
  CInstruction *pCVar1;
  CProgram *pCVar2;
  bool bVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  CProgram *this_00;
  int *piVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_8 = 0;
  if (*(int *)((int)&this->field_0x8 + 4) != 0) {
    do {
      pCVar1 = *(CInstruction **)(*(int *)&this->field_0x18 + local_8 * 4);
      if (((pCVar1 != (CInstruction *)0x0) && (*(int *)((int)&pCVar1->field_0x20 + 4) != 1)) &&
         (*(int *)pCVar1->pad_0x0 != 0)) {
        bVar3 = false;
        local_c = 0;
        if (*(int *)((int)&pCVar1->field_0x8 + 4) != 0) {
          do {
            uVar8 = 0;
            if (param_2 != 0) {
              do {
                this_00 = *(CProgram **)(*(int *)((int)&this->field_0x10 + 4) + param_1[uVar8] * 4);
                if ((*(int *)&this_00->field_0x4 == *(int *)&this->field_0x80) &&
                   (this_00->pad_0x40[0x2c] != '\x03')) {
                  pcVar10 = 
                  "cannot perform dependent texture read which in any way is based on color inputs";
                  pcVar9 = (char *)0x11a1;
                  goto LAB_10181b9b;
                }
                uVar4 = *(uint *)(*(int *)&pCVar1->field_0x10 + local_c * 4);
                if ((uVar4 == param_1[uVar8]) || (uVar4 == *(uint *)&this_00->field_0x38)) {
                  uVar6 = *(uint *)pCVar1->pad_0x0 & 0xfffff;
                  uVar4 = *(uint *)(pCVar1->pad_0x0 + 4) / uVar6;
                  local_10 = 0;
                  if (uVar4 != 0) {
                    local_14 = 0;
                    do {
                      lVar5 = PullOut(this,(uint *)(*(int *)&pCVar1->field_0x8 + local_14),uVar6,
                                      param_3,param_4);
                      if (lVar5 < 0) {
                        return lVar5;
                      }
                      local_10 = local_10 + 1;
                      local_14 = local_14 + uVar6 * 4;
                      bVar3 = true;
                    } while (local_10 < uVar4);
                  }
                }
                uVar8 = uVar8 + 1;
              } while (uVar8 < param_2);
            }
            local_c = local_c + 1;
          } while (local_c < *(uint *)((int)&pCVar1->field_0x8 + 4));
          if (bVar3) {
            uVar8 = *(uint *)pCVar1->pad_0x0 & 0xfff00000;
            if ((((((uVar8 == 0x60000000) || (uVar8 == 0x60500000)) || (uVar8 == 0x60a00000)) ||
                 ((uVar8 == 0x60f00000 || (uVar8 == 0x72e00000)))) ||
                ((uVar8 == 0x60700000 || ((uVar8 == 0x72c00000 || (uVar8 == 0x72d00000)))))) ||
               (uVar8 == 0x11000000)) {
              this_00 = (CProgram *)(*(uint *)pCVar1->pad_0x0 & 0xfffff);
              pCVar2 = (CProgram *)((int)this_00 * 2);
              if (this_00 < pCVar2) {
                piVar7 = (int *)(*(int *)&pCVar1->field_0x8 + (int)this_00 * 4);
                do {
                  if (*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *piVar7 * 4) + 4) ==
                      *(int *)&this->field_0x88) {
                    pcVar10 = "cannot perform double dependent texture read in ps_1_x";
                    pcVar9 = (char *)0x11b6;
LAB_10181b9b:
                    CProgram::Error(this_00,(CNode *)this,*(uint *)((int)&pCVar1->field_0x38 + 4),
                                    pcVar9,pcVar10);
                    return -0x7fffbffb;
                  }
                  this_00 = (CProgram *)((int)&this_00->vftable + 1);
                  piVar7 = piVar7 + 1;
                } while (this_00 < pCVar2);
              }
            }
            uVar8 = *param_4;
            param_3[uVar8] = pCVar1;
            *(undefined4 *)(*(int *)(*(int *)&this->field_0x18 + local_8 * 4) + 0x24) = 1;
            *param_4 = uVar8 + 1;
          }
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)((int)&this->field_0x8 + 4));
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::TexturePullOut
// Address: 10181bc0   Size: 2026 bytes
// Mangled: ?TexturePullOut@CPSLegacyProgram@D3DXShader@@IAEJPAPAVCInstruction@2@PAI0I0I@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::TexturePullOut(class
   D3DXShader::CInstruction * *,unsigned int *,class D3DXShader::CInstruction * *,unsigned int,class
   D3DXShader::CInstruction * *,unsigned int) */

long __thiscall
D3DXShader::CPSLegacyProgram::TexturePullOut
          (CPSLegacyProgram *this,CInstruction **param_1,uint *param_2,CInstruction **param_3,
          uint param_4,CInstruction **param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  CInstruction *pCVar5;
  long lVar6;
  char *pcVar7;
  int iVar8;
  CProgram *pCVar9;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  uint extraout_ECX_04;
  char *this_00;
  int extraout_ECX_05;
  uint uVar10;
  CInstruction **ppCVar11;
  int *piVar12;
  CD3DXNEW *unaff_ESI;
  uint uVar13;
  uint unaff_EDI;
  uint *puVar14;
  uint uVar15;
  CArgument *pCVar16;
  bool bVar17;
  char *pcVar18;
  CInstruction **local_58;
  CProgram *local_4c;
  CProgram *local_48;
  uint local_40;
  uint local_34;
  uint local_30 [4];
  uint local_20 [6];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_20 + 7);
  puVar14 = local_20;
  for (iVar8 = 6; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar14 = 0;
    puVar14 = puVar14 + 1;
  }
  uVar15 = 0;
  if (param_6 + param_4 != 0) {
    local_48 = (CProgram *)(param_5 + -param_4);
    do {
      pCVar9 = local_48;
      if (uVar15 < param_4) {
        pCVar9 = (CProgram *)(param_3 + uVar15);
      }
      pCVar5 = *(CInstruction **)pCVar9;
      if (((((pCVar5 != (CInstruction *)0x0) &&
            (uVar3 = *(uint *)pCVar5->pad_0x0 & 0xfff00000, uVar3 != 0)) &&
           (*(int *)((int)&pCVar5->field_0x20 + 4) != 1)) &&
          ((((((uVar3 != 0x60000000 && (uVar3 != 0x60500000)) &&
              ((uVar3 != 0x60a00000 && ((uVar3 != 0x60f00000 && (uVar3 != 0x11000000)))))) &&
             (uVar3 != 0x72c00000)) && (uVar3 != 0x72d00000)) || (param_4 <= uVar15)))) &&
         (uVar3 = *(uint *)(pCVar5->pad_0x0 + 4), uVar3 != 0)) {
        iVar8 = *(int *)((int)&this->field_0x10 + 4);
        iVar1 = *(int *)&this->field_0x80;
        piVar12 = *(int **)&pCVar5->field_0x8;
        uVar13 = 0;
        do {
          iVar2 = *(int *)(iVar8 + *piVar12 * 4);
          if (*(int *)(iVar2 + 4) == iVar1) {
            uVar10 = (uint)*(byte *)(iVar2 + 0x6d);
            if (5 < uVar10) break;
            if (*(char *)(iVar2 + 0x6c) == '\x03') {
              uVar4 = *(int *)(iVar2 + 0x10) + 1;
              if (uVar15 < param_4) {
                if (local_20[uVar10] < uVar4) goto LAB_10181ce6;
              }
              else if ((local_20[uVar10] < uVar4) && (*(int *)(iVar2 + 0x3c) != 0)) {
LAB_10181ce6:
                local_20[uVar10] = uVar4;
              }
            }
          }
          uVar13 = uVar13 + 1;
          piVar12 = piVar12 + 1;
        } while (uVar13 < uVar3);
      }
      uVar15 = uVar15 + 1;
      local_48 = (CProgram *)((int)local_48 + 4);
    } while (uVar15 < param_6 + param_4);
  }
  local_34 = 0;
  if (*(int *)((int)&this->field_0x38 + 4) != 0) {
    local_4c = (CProgram *)param_1;
    do {
      pCVar9 = *(CProgram **)(((int)local_20 - (int)param_1) + (int)local_4c);
      if (pCVar9 != (CProgram *)0x0) {
        pCVar5 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
        if ((pCVar5 != (CInstruction *)0x0) &&
           (pCVar5 = (CInstruction *)CInstruction::CInstruction(pCVar5),
           pCVar5 != (CInstruction *)0x0)) {
          lVar6 = CInstruction::Initialize
                            (pCVar5,(uint)pCVar9 & 0xfffff | 0x72100000,(uint)pCVar9,(uint)pCVar9,0)
          ;
          uVar15 = extraout_ECX;
          if (-1 < lVar6) {
            local_48 = (CProgram *)0x0;
            if (pCVar9 != (CProgram *)0x0) {
              do {
                uVar3 = CBaseProgram::AddArgument
                                  ((CBaseProgram *)this,*(uint *)&this->field_0x88,local_34,
                                   (uint)local_48,(double)((ulonglong)unaff_EDI << 0x20));
                local_30[(int)local_48] = uVar3;
                uVar15 = extraout_ECX_00;
                if (uVar3 == 0xffffffff) goto LAB_10181f0f;
                *(uint *)(*(int *)&pCVar5->field_0x10 + (int)local_48 * 4) = uVar3;
                uVar15 = *(uint *)(*(int *)((int)&this->field_0x10 + 4) + uVar3 * 4);
                *(undefined4 *)(uVar15 + 0x3c) = 0;
                *(undefined4 *)(uVar15 + 0x38) = 0xffffffff;
                local_48 = (CProgram *)((int)&local_48->vftable + 1);
                *(uint *)(uVar15 + 0x6c) = local_34 << 8 | 3;
              } while (local_48 < pCVar9);
            }
            lVar6 = RemapInput(this,param_3,param_4,uVar15,local_34,(uint)pCVar9,local_30);
            uVar15 = extraout_ECX_01;
            if (-1 < lVar6) {
              lVar6 = RemapInputTex(this,param_5,param_6,extraout_ECX_01,local_34,(uint)pCVar9,
                                    local_30);
              uVar15 = extraout_ECX_02;
              if (-1 < lVar6) {
                local_48 = (CProgram *)0x0;
                if (pCVar9 != (CProgram *)0x0) {
                  do {
                    uVar3 = CBaseProgram::AddArgument
                                      ((CBaseProgram *)this,*(uint *)&this->field_0x80,local_34,
                                       (uint)local_48,(double)((ulonglong)unaff_EDI << 0x20));
                    uVar15 = extraout_ECX_03;
                    if (uVar3 == 0xffffffff) goto LAB_10181f0f;
                    iVar8 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar3 * 4);
                    *(undefined4 *)(iVar8 + 0x3c) = 0;
                    *(uint *)(iVar8 + 0x6c) = local_34 << 8 | 3;
                    *(uint *)(*(int *)&pCVar5->field_0x8 + (int)local_48 * 4) = uVar3;
                    local_48 = (CProgram *)((int)&local_48->vftable + 1);
                  } while (local_48 < pCVar9);
                }
                if (*(CInstruction **)local_4c == (CInstruction *)0x0) {
                  uVar15 = CBaseProgram::AddInstruction((CBaseProgram *)this,pCVar5);
                  if (-1 < (int)uVar15) {
                    *(CInstruction **)local_4c = pCVar5;
                    goto LAB_10181e92;
                  }
                  goto LAB_10182330;
                }
                CProgram::Error(local_48,(CNode *)this,0,(char *)0x11a4,
                                "cannot read from a texcoord which was used as input in a sampler",
                                (uint)*(byte *)&this->field_0xc8);
                uVar15 = extraout_ECX_04;
              }
            }
          }
LAB_10181f0f:
          CInstruction::_scalar_deleting_destructor_(pCVar5,uVar15);
        }
        goto LAB_10182330;
      }
LAB_10181e92:
      local_34 = local_34 + 1;
      local_4c = (CProgram *)((int)local_4c + 4);
    } while (local_34 < *(uint *)((int)&this->field_0x38 + 4));
  }
  local_34 = 1;
  do {
    local_4c = (CProgram *)0x0;
    if (param_4 != 0) {
      local_58 = param_3 + -param_4;
      do {
        if ((CProgram *)0x1ff < local_4c) {
          pcVar7 = "program too big";
          pcVar18 = (char *)0x11a2;
LAB_1018238d:
          CProgram::Error(local_4c,(CNode *)this,0,pcVar18,pcVar7);
          goto LAB_10182330;
        }
        ppCVar11 = local_58;
        if (local_4c < param_4) {
          ppCVar11 = param_3 + (int)local_4c;
        }
        pCVar5 = *ppCVar11;
        if ((pCVar5 != (CInstruction *)0x0) && (*(int *)((int)&pCVar5->field_0x20 + 4) != 1)) {
          uVar15 = *(uint *)pCVar5->pad_0x0;
          uVar3 = uVar15 & 0xfff00000;
          if ((((uVar3 == 0x60000000) ||
               (((uVar3 == 0x60500000 || (uVar3 == 0x60a00000)) || (uVar3 == 0x60f00000)))) ||
              (((uVar3 == 0x72e00000 || (uVar3 == 0x60700000)) || (uVar3 == 0x11000000)))) ||
             (((uVar15 & 0xfff00000) == 0x72c00000 || ((uVar15 & 0xfff00000) == 0x72d00000)))) {
            iVar8 = *(int *)((int)&this->field_0x10 + 4);
            this_00 = (char *)(CProgram *)0x0;
            if ((uVar15 & 0xfff00000) != 0x11000000) {
              this_00 = (char *)(uVar15 & 0xfffff);
            }
            iVar1 = *(int *)(iVar8 + (*(int **)&pCVar5->field_0x8)[(int)this_00] * 4);
            if ((CProgram *)this_00 == (CProgram *)0x0) {
              pCVar16 = (CArgument *)0x0;
            }
            else {
              pCVar16 = *(CArgument **)(iVar8 + **(int **)&pCVar5->field_0x8 * 4);
            }
            if (((*(int *)(iVar1 + 4) == *(int *)&this->field_0x80) &&
                ((short)*(undefined4 *)&this->field_0xc8 != 0x104)) && (local_34 == 1)) {
              uVar15 = (uint)*(byte *)(iVar1 + 0x6d);
              if (5 < uVar15) break;
              if (pCVar16 == (CArgument *)0x0) {
LAB_10182058:
                if ((*(int *)(this->pad_0x410 + uVar15 * 4 + 0x14) == -1) &&
                   (param_1[uVar15] == (CInstruction *)0x0)) {
                  if (pCVar16 != (CArgument *)0x0) {
                    *(undefined4 *)(this->pad_0x410 + uVar15 * 4 + -4) =
                         *(undefined4 *)(pCVar16->pad_0x0 + 4);
                    *(undefined4 *)(this->pad_0x410 + uVar15 * 4 + 0x14) =
                         **(undefined4 **)&pCVar5->field_0x8;
                    local_40 = CBaseProgram::AddArgument
                                         ((CBaseProgram *)this,*(uint *)(pCVar16->pad_0x0 + 4),
                                          *(uint *)((int)&pCVar16->field_0x8 + 4),
                                          *(uint *)&pCVar16->field_0x10,
                                          (double)CONCAT44(unaff_EDI,
                                                           (int)((ulonglong)pCVar16->field_0x20 >>
                                                                0x20)));
                    if ((*(uint *)pCVar5->pad_0x0 & 0xfffff) != 0) {
                      uVar3 = 0;
                      do {
                        *(uint *)(*(int *)&pCVar5->field_0x8 + uVar3 * 4) = local_40;
                        uVar3 = uVar3 + 1;
                      } while (uVar3 < (*(uint *)pCVar5->pad_0x0 & 0xfffff));
                    }
                    goto LAB_101820e1;
                  }
                  goto LAB_10182101;
                }
                uVar3 = (uint)*(byte *)&this->field_0xc8;
                pcVar7 = 
                "cannot read from same texcoord. In ps_1_%i, each sampler must have a unique TEXCOORD"
                ;
                pcVar18 = (char *)0x11a4;
              }
              else {
                this_00 = *(char **)(pCVar16->pad_0x0 + 4);
                uVar13 = *(uint *)(*(int *)(*(int *)&this->field_0x10 + (int)this_00 * 4) + 4);
                if ((uVar13 & 0x840) == 0) {
                  *(uint *)((int)&pCVar16->field_0x8 + 4) = uVar15;
                  goto LAB_10182058;
                }
                if (uVar15 == *(uint *)((int)&pCVar16->field_0x8 + 4)) goto LAB_10182058;
                this_00 = 
                "cannot bind sampler to user specified stage. In ps_1_%i, samplers must be bound to the same stage as their TEXCOORD"
                ;
                uVar3 = *(uint *)&this->field_0xc8 & 0xff;
                pcVar7 = 
                "cannot bind sampler to sampler array. In ps_1_%i, samplers must be bound to the same stage as their TEXCOORD"
                ;
                if ((uVar13 & 0x800) != 0) {
                  pcVar7 = 
                  "cannot bind sampler to user specified stage. In ps_1_%i, samplers must be bound to the same stage as their TEXCOORD"
                  ;
                }
                pcVar18 = (char *)0x11a3;
              }
              uVar15 = *(uint *)((int)&pCVar5->field_0x38 + 4);
            }
            else {
              if (local_34 != 2) goto LAB_10182277;
              if (pCVar16 == (CArgument *)0x0) {
LAB_101821ab:
                uVar15 = 0;
                iVar8 = *(int *)((int)&this->field_0x48 + 4);
                bVar17 = iVar8 == 0;
                if (iVar8 != 0) {
                  this_00 = this->pad_0x410 + 0x14;
                  do {
                    if ((param_1[uVar15] == (CInstruction *)0x0) &&
                       ((((CProgram *)this_00)->vftable ==
                         (CProgram_vtbl *)**(int **)&pCVar5->field_0x8 ||
                        (((CProgram *)this_00)->vftable == (CProgram_vtbl *)0xffffffff)))) break;
                    uVar15 = uVar15 + 1;
                    this_00 = &((CProgram *)this_00)->field_0x4;
                  } while (uVar15 < *(uint *)((int)&this->field_0x48 + 4));
                  bVar17 = uVar15 == *(uint *)((int)&this->field_0x48 + 4);
                }
                if (bVar17) {
                  pcVar7 = "too many texture loads and reads from texcoords";
                  pcVar18 = (char *)0x11a7;
                  local_4c = (CProgram *)this_00;
                  goto LAB_1018238d;
                }
                if (pCVar16 == (CArgument *)0x0) goto LAB_10182101;
                if ((*(short *)&this->field_0xc8 == 0x104) ||
                   (*(int *)(iVar1 + 4) == *(int *)&this->field_0x80)) {
                  *(undefined4 *)(this->pad_0x410 + uVar15 * 4 + -4) =
                       *(undefined4 *)(pCVar16->pad_0x0 + 4);
                  *(undefined4 *)(this->pad_0x410 + uVar15 * 4 + 0x14) =
                       **(undefined4 **)&pCVar5->field_0x8;
                }
                local_40 = CBaseProgram::AddArgument
                                     ((CBaseProgram *)this,*(uint *)(pCVar16->pad_0x0 + 4),
                                      *(uint *)((int)&pCVar16->field_0x8 + 4),
                                      *(uint *)&pCVar16->field_0x10,
                                      (double)CONCAT44(unaff_EDI,
                                                       (int)((ulonglong)pCVar16->field_0x20 >> 0x20)
                                                      ));
                if ((*(uint *)pCVar5->pad_0x0 & 0xfffff) != 0) {
                  uVar3 = 0;
                  do {
                    *(uint *)(*(int *)&pCVar5->field_0x8 + uVar3 * 4) = local_40;
                    uVar3 = uVar3 + 1;
                  } while (uVar3 < (*(uint *)pCVar5->pad_0x0 & 0xfffff));
                }
LAB_101820e1:
                CArgument::Initialize
                          (*(CArgument **)(*(int *)((int)&this->field_0x10 + 4) + local_40 * 4),
                           pCVar16);
                *(uint *)(extraout_ECX_05 + 0xc) = uVar15;
                *(undefined4 *)&pCVar16->field_0x40 = 1;
                *(undefined4 *)(extraout_ECX_05 + 0x40) = 0;
LAB_10182101:
                param_1[uVar15] = pCVar5;
                *(undefined4 *)((int)&param_3[(int)local_4c]->field_0x20 + 4) = 1;
                goto LAB_10182277;
              }
              this_00 = *(char **)(pCVar16->pad_0x0 + 4);
              uVar15 = *(uint *)((int)&pCVar16->field_0x8 + 4);
              iVar8 = *(int *)(*(int *)&this->field_0x10 + (int)this_00 * 4);
              if (5 < uVar15) break;
              if ((*(uint *)(iVar8 + 4) & 0x840) == 0) goto LAB_101821ab;
              this_00 = *(char **)(this->pad_0x410 + uVar15 * 4 + 0x14);
              if (((CProgram *)this_00 == (CProgram *)0xffffffff) &&
                 (param_1[uVar15] == (CInstruction *)0x0)) {
                *(undefined4 *)(this->pad_0x410 + uVar15 * 4 + -4) =
                     *(undefined4 *)(pCVar16->pad_0x0 + 4);
                *(undefined4 *)(this->pad_0x410 + uVar15 * 4 + 0x14) =
                     **(undefined4 **)&pCVar5->field_0x8;
                goto LAB_10182101;
              }
              if ((CProgram *)this_00 != (CProgram *)**(int **)&pCVar5->field_0x8) {
                pcVar7 = "conflicting sampler array bindings";
                if ((*(uint *)(iVar8 + 4) & 0x800) != 0) {
                  pcVar7 = 
                  "conflicting user defined sampler bindings. If two samplers have the same user binding, they cannot both be used in the same shader"
                  ;
                }
                pcVar18 = (char *)0x11a5;
                local_4c = (CProgram *)
                           "conflicting user defined sampler bindings. If two samplers have the same user binding, they cannot both be used in the same shader"
                ;
                goto LAB_1018238d;
              }
              if (param_1[uVar15] == (CInstruction *)0x0) goto LAB_10182101;
              uVar3 = (uint)*(byte *)&this->field_0xc8;
              pcVar7 = 
              "cannot perform texture lookup twice from a user bound or similar array access sampler in ps_1_%i"
              ;
              pcVar18 = (char *)0x11a6;
              uVar15 = 0;
            }
            CProgram::Error((CProgram *)this_00,(CNode *)this,uVar15,pcVar18,pcVar7,uVar3);
            goto LAB_10182330;
          }
        }
LAB_10182277:
        local_4c = (CProgram *)((int)&local_4c->vftable + 1);
        local_58 = local_58 + 1;
      } while (local_4c < param_4);
    }
    local_34 = local_34 + 1;
  } while (local_34 < 3);
  uVar3 = 0;
  uVar15 = 0;
  if (*(int *)((int)&this->field_0x38 + 4) != 0) {
    do {
      if (param_1[uVar3] == (CInstruction *)0x0) {
        pCVar5 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
        if (pCVar5 == (CInstruction *)0x0) {
          param_1[uVar3] = (CInstruction *)0x0;
          goto LAB_10182330;
        }
        pCVar5 = (CInstruction *)CInstruction::CInstruction(pCVar5);
        param_1[uVar3] = pCVar5;
        if (pCVar5 == (CInstruction *)0x0) goto LAB_10182330;
        CInstruction::Initialize(pCVar5,0,0,0,0);
        CBaseProgram::AddInstruction((CBaseProgram *)this,param_1[uVar3]);
      }
      uVar15 = *(uint *)((int)&this->field_0x38 + 4);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar15);
  }
  *param_2 = uVar15;
  uVar15 = 0;
  if (param_4 != 0) {
    do {
      pCVar5 = param_3[uVar15];
      if (((pCVar5 != (CInstruction *)0x0) && (*(int *)((int)&pCVar5->field_0x20 + 4) != 1)) &&
         (*(int *)pCVar5->pad_0x0 != 0)) {
        param_1[*param_2] = pCVar5;
        *param_2 = *param_2 + 1;
        *(undefined4 *)((int)&param_3[uVar15]->field_0x20 + 4) = 1;
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < param_4);
  }
LAB_10182330:
  lVar6 = __security_check_cookie(local_8 ^ (uint)(local_20 + 7));
  return lVar6;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::GroupTexLoads
// Address: 101823b0   Size: 1462 bytes
// Mangled: ?GroupTexLoads@CPSLegacyProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::GroupTexLoads(void) */

long __thiscall D3DXShader::CPSLegacyProgram::GroupTexLoads(CPSLegacyProgram *this)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  long lVar6;
  CInstruction **ppCVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  CProgram *extraout_ECX;
  CProgram *extraout_ECX_00;
  CProgram *this_00;
  CD3DXNEW *unaff_ESI;
  uint *puVar11;
  uint unaff_EDI;
  int *piVar12;
  undefined4 *puVar13;
  uint uVar14;
  char *pcVar15;
  char *pcVar16;
  uint *local_78;
  uint local_6c;
  uint local_68;
  uint local_64;
  int local_60;
  uint *local_5c;
  CInstruction **local_58;
  CInstruction **local_54;
  int local_50 [6];
  uint local_38 [6];
  int local_20 [6];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_20 + 7);
  local_54 = (CInstruction **)0x0;
  local_60 = 1;
  iVar9 = 6;
  piVar12 = local_20;
  for (iVar8 = iVar9; iVar8 != 0; iVar8 = iVar8 + -1) {
    *piVar12 = 0;
    piVar12 = piVar12 + 1;
  }
  piVar12 = local_50;
  for (iVar8 = iVar9; iVar8 != 0; iVar8 = iVar8 + -1) {
    *piVar12 = 0;
    piVar12 = piVar12 + 1;
  }
  puVar11 = local_38;
  for (iVar8 = iVar9; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar11 = 0;
    puVar11 = puVar11 + 1;
  }
  puVar13 = (undefined4 *)((int)&this->field_0x408 + 4);
  for (iVar8 = iVar9; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar13 = 0xffffffff;
    puVar13 = puVar13 + 1;
  }
  puVar13 = (undefined4 *)(this->pad_0x410 + 0x14);
  for (; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar13 = 0xffffffff;
    puVar13 = puVar13 + 1;
  }
  uVar14 = 0;
  local_68 = 0;
  local_6c = 0;
  if (*(int *)((int)&this->field_0x8 + 4) != 0) {
    do {
      local_58 = (CInstruction **)0x0;
      puVar11 = *(uint **)(*(int *)&this->field_0x18 + local_6c * 4);
      uVar4 = *puVar11;
      puVar11[9] = 0;
      uVar3 = uVar4 & 0xfff00000;
      if ((((((uVar3 == 0x60000000) || (uVar3 == 0x60500000)) || (uVar3 == 0x60a00000)) ||
           ((uVar3 == 0x72e00000 || (uVar3 == 0x60700000)))) || (uVar3 == 0x60f00000)) ||
         (((uVar3 == 0x11000000 || (uVar3 == 0x72c00000)) || (uVar3 == 0x72d00000)))) {
        if (uVar3 == 0x11000000) {
          iVar9 = *(int *)puVar11[2];
        }
        else {
          iVar9 = ((int *)puVar11[2])[uVar4 & 0xfffff];
        }
        this_00 = *(CProgram **)(*(int *)((int)&this->field_0x10 + 4) + iVar9 * 4);
        if ((*(int *)&this_00->field_0x4 == *(int *)&this->field_0x80) &&
           (*(int *)((int)&this_00->field_0x38 + 4) == 0)) {
          if (this_00->pad_0x40[0x2c] != '\x03') {
            pcVar16 = "texture loads or clips cannot be from inputs not marked TEXCOORD";
            pcVar15 = (char *)0x11a1;
            uVar14 = *(uint *)(this_00->pad_0x40 + 0x20);
            goto LAB_10182698;
          }
          if (local_20[(byte)this_00->pad_0x40[0x2d]] != 0) {
            local_5c = (uint *)0x0;
            if (*(short *)&this->field_0xc8 != 0x104) {
              local_60 = 0;
            }
          }
          local_20[(byte)this_00->pad_0x40[0x2d]] = 1;
        }
        else {
          local_60 = 0;
        }
      }
      else {
        uVar3 = uVar4 & 0xfffff;
        if ((uVar3 != 0) && (uVar4 != 0)) {
          local_5c = (uint *)puVar11[1];
          local_78 = (uint *)0x0;
          if (local_5c != (uint *)0x0) {
            local_64 = puVar11[2];
            iVar9 = *(int *)((int)&this->field_0x10 + 4);
            iVar8 = *(int *)&this->field_0x80;
            iVar10 = iVar9;
            do {
              iVar2 = *(int *)(iVar10 + *(int *)(local_64 + (int)local_78 * 4) * 4);
              if (*(int *)(iVar2 + 4) == iVar8) {
                bVar1 = *(byte *)(iVar2 + 0x6d);
                if (*(char *)(iVar2 + 0x6c) == '\x03') {
                  if (((local_20[bVar1] != 0) && (*(short *)&this->field_0xc8 != 0x104)) &&
                     (local_38[bVar1] == 0)) {
                    local_60 = 0;
                  }
                  local_20[bVar1] = 1;
                  local_50[bVar1] = 1;
                  if (local_78 < (uint *)(uVar3 + (int)local_78)) {
                    uVar14 = local_38[bVar1];
                    puVar11 = local_78;
                    do {
                      uVar4 = *(int *)(*(int *)(iVar9 + *(int *)(local_64 + (int)puVar11 * 4) * 4) +
                                      0x10) + 1;
                      if (uVar14 < uVar4) {
                        uVar14 = uVar4;
                      }
                      puVar11 = (uint *)((int)puVar11 + 1);
                    } while (puVar11 < (uint *)(uVar3 + (int)local_78));
                    local_38[bVar1] = uVar14;
                    iVar10 = iVar9;
                    goto LAB_10182574;
                  }
                }
                iVar10 = *(int *)((int)&this->field_0x10 + 4);
              }
LAB_10182574:
              local_78 = (uint *)((int)local_78 + uVar3);
            } while (local_78 < local_5c);
          }
          uVar14 = local_68 + 1;
          local_68 = uVar14;
        }
      }
      local_6c = local_6c + 1;
    } while (local_6c < *(uint *)((int)&this->field_0x8 + 4));
  }
  local_58 = (CInstruction **)0x0;
  ppCVar7 = (CInstruction **)0x0;
  iVar9 = 0;
  if (uVar14 < 0x11) {
    iVar9 = local_60;
  }
  uVar14 = 0;
  if (*(int *)&this->field_0x8 != 0) {
    do {
      *(undefined4 *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar14 * 4) + 0x40) = 0;
      uVar14 = uVar14 + 1;
    } while (uVar14 < *(uint *)&this->field_0x8);
  }
  local_64 = *(uint *)((int)&this->field_0x8 + 4);
  if (iVar9 == 0) {
    pvVar5 = operator_new(unaff_EDI,unaff_ESI);
    *(void **)(this->pad_0x228 + 4) = pvVar5;
    if (pvVar5 == (void *)0x0) goto LAB_10182957;
    pvVar5 = operator_new(unaff_EDI,unaff_ESI);
    *(void **)&this->field_0x230 = pvVar5;
    if ((pvVar5 == (void *)0x0) ||
       (local_54 = operator_new(unaff_EDI,unaff_ESI), local_54 == (CInstruction **)0x0))
    goto LAB_10182957;
    ppCVar7 = operator_new(unaff_EDI,unaff_ESI);
    local_58 = ppCVar7;
    memset(*(void **)(this->pad_0x228 + 4),0,0x800);
    memset(*(void **)&this->field_0x230,0,0x800);
    memset(local_54,0,0x800);
    memset(ppCVar7,0,0x800);
    *(undefined4 *)&this->field_0x220 = 0;
    *(undefined4 *)((int)&this->field_0x220 + 4) = 0;
    local_68 = 0;
    local_6c = 0;
    this_00 = extraout_ECX;
    if (*(int *)((int)&this->field_0x8 + 4) != 0) {
      do {
        if (0x1ff < local_6c) {
          pcVar16 = "program too big";
          pcVar15 = (char *)0x11a2;
          uVar14 = 0;
LAB_10182698:
          CProgram::Error(this_00,(CNode *)this,uVar14,pcVar15,pcVar16);
          goto LAB_10182957;
        }
        puVar11 = *(uint **)(*(int *)&this->field_0x18 + local_6c * 4);
        this_00 = (CProgram *)*puVar11;
        uVar14 = (uint)this_00 & 0xfff00000;
        if ((((uVar14 == 0x60000000) || (uVar14 == 0x60500000)) ||
            ((uVar14 == 0x60a00000 ||
             (((uVar14 == 0x72e00000 || (uVar14 == 0x60700000)) || (uVar14 == 0x60f00000)))))) ||
           (((uVar14 == 0x11000000 || (uVar14 == 0x72d00000)) || (uVar14 == 0x72c00000)))) {
          uVar4 = 0;
          if (uVar14 != 0x11000000) {
            uVar4 = (uint)this_00 & 0xfffff;
          }
          local_5c = (uint *)(puVar11[2] + uVar4 * 4);
          iVar9 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + *local_5c * 4);
          this_00 = *(CProgram **)(iVar9 + 4);
          if ((this_00 == *(CProgram **)&this->field_0x88) || (*(int *)(iVar9 + 0x3c) != 0)) {
            lVar6 = PullOut(this,local_5c,puVar11[1] - uVar4,local_54,&local_68);
            this_00 = extraout_ECX_00;
            ppCVar7 = local_58;
            if (lVar6 < 0) goto LAB_10182826;
          }
          else if (this_00 == *(CProgram **)&this->field_0x80) {
            if (*(char *)(iVar9 + 0x6c) == '\x03') {
              if ((local_50[*(byte *)(iVar9 + 0x6d)] == 0) || (*(short *)&this->field_0xc8 == 0x104)
                 ) goto LAB_10182861;
              pcVar16 = "can read from texcoord and use it for texlookup only in ps_1_4 and higher";
              pcVar15 = (char *)0x11a8;
            }
            else {
              pcVar16 = 
              "cannot perform dependent texture read which in any way is based on color inputs";
              pcVar15 = (char *)0x11a1;
            }
            CProgram::Error(this_00,(CNode *)this,0,pcVar15,pcVar16);
            ppCVar7 = local_58;
            goto LAB_10182826;
          }
        }
LAB_10182861:
        local_6c = local_6c + 1;
      } while (local_6c < *(uint *)((int)&this->field_0x8 + 4));
    }
    uVar14 = local_68;
    if (local_68 != 0) {
      ppCVar7 = local_54;
      uVar4 = local_68;
      do {
        *(CInstruction **)(((int)local_58 - (int)local_54) + (int)ppCVar7) = *ppCVar7;
        *ppCVar7 = (CInstruction *)0x0;
        ppCVar7 = ppCVar7 + 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    lVar6 = TexturePullOut(this,*(CInstruction ***)&this->field_0x230,
                           (uint *)((int)&this->field_0x220 + 4),
                           *(CInstruction ***)&this->field_0x18,local_64,(CInstruction **)0x0,0);
    ppCVar7 = local_58;
    if (-1 < lVar6) {
      uVar4 = 0;
      if (uVar14 != 0) {
        do {
          *(undefined4 *)((int)&local_58[uVar4]->field_0x20 + 4) = 0;
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar14);
      }
      lVar6 = TexturePullOut(this,*(CInstruction ***)(this->pad_0x228 + 4),
                             (uint *)&this->field_0x220,local_58,uVar14,
                             *(CInstruction ***)&this->field_0x230,
                             *(uint *)((int)&this->field_0x48 + 4));
      if (-1 < lVar6) goto LAB_101828fd;
    }
LAB_10182826:
    BasePrivate::Delete(local_54);
  }
  else {
    *(undefined4 *)(this->pad_0x228 + 4) = 0;
    pvVar5 = operator_new(unaff_EDI,unaff_ESI);
    *(void **)&this->field_0x230 = pvVar5;
    if (pvVar5 == (void *)0x0) goto LAB_10182957;
    memset(pvVar5,0,0x800);
    lVar6 = TexturePullOut(this,*(CInstruction ***)&this->field_0x230,
                           (uint *)((int)&this->field_0x220 + 4),
                           *(CInstruction ***)&this->field_0x18,local_64,(CInstruction **)0x0,0);
    if (lVar6 < 0) goto LAB_10182957;
LAB_101828fd:
    uVar14 = 0;
    if (*(int *)&this->field_0x8 != 0) {
      do {
        iVar9 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar14 * 4);
        if (*(int *)(iVar9 + 0x40) == 1) {
          *(undefined4 *)(iVar9 + 4) = *(undefined4 *)((int)&this->field_0x70 + 4);
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < *(uint *)&this->field_0x8);
    }
    if (local_54 != (CInstruction **)0x0) goto LAB_10182826;
  }
  if (ppCVar7 != (CInstruction **)0x0) {
    BasePrivate::Delete(ppCVar7);
  }
LAB_10182957:
  lVar6 = __security_check_cookie(local_8 ^ (uint)(local_20 + 7));
  return lVar6;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::RegReassign
// Address: 1018296c   Size: 133 bytes
// Mangled: ?RegReassign@CPSLegacyProgram@D3DXShader@@IAEIPAPAVCInstruction@2@IIIPAVCArgument@2@AAH@Z
// ==========================================================================
/* protected: unsigned int __thiscall D3DXShader::CPSLegacyProgram::RegReassign(class
   D3DXShader::CInstruction * *,unsigned int,unsigned int,unsigned int,class D3DXShader::CArgument
   *,int &) */

uint __thiscall
D3DXShader::CPSLegacyProgram::RegReassign
          (CPSLegacyProgram *this,CInstruction **param_1,uint param_2,uint param_3,uint param_4,
          CArgument *param_5,int *param_6)

{
  CInstruction *pCVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint local_8;
  
  uVar3 = 0;
  local_8 = 0;
  *param_6 = 0;
  for (; param_2 < param_3; param_2 = param_2 + 1) {
    pCVar1 = param_1[param_2];
    if (pCVar1 != (CInstruction *)0x0) {
      uVar4 = 0;
      if (*(int *)(pCVar1->pad_0x0 + 4) != 0) {
        do {
          uVar3 = *(uint *)(*(int *)&pCVar1->field_0x8 + uVar4 * 4);
          iVar2 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar3 * 4);
          if ((uVar3 == param_4) || (*(uint *)(iVar2 + 0x38) == param_4)) {
            *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)((int)&param_5->field_0x8 + 4);
            *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)&param_5->field_0x10;
            *param_6 = 1;
            local_8 = param_2;
          }
          uVar4 = uVar4 + 1;
          uVar3 = local_8;
        } while (uVar4 < *(uint *)(pCVar1->pad_0x0 + 4));
      }
    }
  }
  return uVar3;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::Save
// Address: 101829f7   Size: 254 bytes
// Mangled: ?Save@CPSLegacyProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::Save(void) */

long __thiscall D3DXShader::CPSLegacyProgram::Save(CPSLegacyProgram *this)

{
  CArgument *this_00;
  void *pvVar1;
  CInstruction *pCVar2;
  undefined4 uVar3;
  uint uVar4;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  uint uVar5;
  long local_8;
  
  uVar5 = 0;
  local_8 = 0;
  pvVar1 = operator_new(unaff_EDI,unaff_ESI);
  *(void **)(this->pad_0x238 + 0x7c) = pvVar1;
  pvVar1 = operator_new(unaff_EDI,unaff_ESI);
  *(void **)&this->field_0x2b8 = pvVar1;
  if ((*(int *)(this->pad_0x238 + 0x7c) == 0) || (pvVar1 == (void *)0x0)) {
LAB_10182aeb:
    local_8 = -0x7ff8fff2;
  }
  else {
    uVar4 = 0;
    if (*(int *)((int)&this->field_0x8 + 4) != 0) {
      do {
        pCVar2 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
        if (pCVar2 == (CInstruction *)0x0) {
          uVar3 = 0;
        }
        else {
          uVar3 = CInstruction::CInstruction(pCVar2);
        }
        *(undefined4 *)(*(int *)(this->pad_0x238 + 0x7c) + uVar4 * 4) = uVar3;
        pCVar2 = *(CInstruction **)(*(int *)(this->pad_0x238 + 0x7c) + uVar4 * 4);
        if (pCVar2 == (CInstruction *)0x0) goto LAB_10182aeb;
        local_8 = CInstruction::Initialize
                            (pCVar2,*(CInstruction **)(*(int *)&this->field_0x18 + uVar4 * 4));
        if (local_8 < 0) {
          return local_8;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)((int)&this->field_0x8 + 4));
    }
    uVar4 = 0;
    if (*(int *)&this->field_0x8 != 0) {
      do {
        pvVar1 = CArgument::operator_new(unaff_EDI,unaff_ESI);
        *(void **)(*(int *)&this->field_0x2b8 + uVar5 * 4) = pvVar1;
        this_00 = *(CArgument **)(*(int *)&this->field_0x2b8 + uVar5 * 4);
        if (this_00 == (CArgument *)0x0) goto LAB_10182aeb;
        local_8 = CArgument::Initialize
                            (this_00,*(CArgument **)
                                      (*(int *)((int)&this->field_0x10 + 4) + uVar5 * 4));
        if (local_8 < 0) {
          return local_8;
        }
        uVar4 = *(uint *)&this->field_0x8;
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar4);
    }
    *(undefined4 *)&this->field_0x2c0 = *(undefined4 *)((int)&this->field_0x8 + 4);
    *(uint *)((int)&this->field_0x2b8 + 4) = uVar4;
  }
  return local_8;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::Restore
// Address: 10182afb   Size: 141 bytes
// Mangled: ?Restore@CPSLegacyProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::Restore(void) */

long __thiscall D3DXShader::CPSLegacyProgram::Restore(CPSLegacyProgram *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  uVar3 = 0;
  if (*(int *)&this->field_0x2c0 != 0) {
    do {
      iVar2 = *(int *)(*(int *)(this->pad_0x238 + 0x7c) + uVar3 * 4);
      memcpy(*(void **)(*(int *)(*(int *)&this->field_0x18 + uVar3 * 4) + 8),*(void **)(iVar2 + 8),
             *(int *)(iVar2 + 4) << 2);
      iVar2 = *(int *)(*(int *)(this->pad_0x238 + 0x7c) + uVar3 * 4);
      memcpy(*(void **)(*(int *)(*(int *)&this->field_0x18 + uVar3 * 4) + 0x10),
             *(void **)(iVar2 + 0x10),*(int *)(iVar2 + 0xc) << 2);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)&this->field_0x2c0);
  }
  if (*(int *)((int)&this->field_0x2b8 + 4) != 0) {
    do {
      iVar2 = uVar4 * 4;
      iVar1 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      *(undefined4 *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + iVar1) + 0x38) =
           *(undefined4 *)(*(int *)(*(int *)&this->field_0x2b8 + iVar2) + 0x38);
    } while (uVar4 < *(uint *)((int)&this->field_0x2b8 + 4));
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::CreateTexLoads
// Address: 10182b8e   Size: 1432 bytes
// Mangled: ?CreateTexLoads@CPSLegacyProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::CreateTexLoads(void) */

long __thiscall D3DXShader::CPSLegacyProgram::CreateTexLoads(CPSLegacyProgram *this)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  CInstruction *pCVar5;
  long lVar6;
  uint uVar7;
  CInstruction *pCVar8;
  int iVar9;
  int extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int extraout_EDX;
  int extraout_EDX_00;
  int *piVar10;
  CD3DXNEW *unaff_ESI;
  uint uVar11;
  uint unaff_EDI;
  uint *puVar12;
  uint uVar13;
  int local_38;
  int *local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20 [6];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_20 + 7);
  puVar12 = local_20;
  for (iVar9 = 6; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar12 = 0;
    puVar12 = puVar12 + 1;
  }
  uVar1 = *(uint *)((int)&this->field_0x8 + 4);
  if (uVar1 != 0) {
    local_30 = *(int **)&this->field_0x18;
    local_2c = uVar1;
    do {
      piVar10 = (int *)*local_30;
      if (((piVar10 != (int *)0x0) && (*piVar10 != 0)) && (uVar7 = piVar10[1], uVar7 != 0)) {
        iVar9 = *(int *)((int)&this->field_0x10 + 4);
        iVar2 = *(int *)&this->field_0x80;
        piVar10 = (int *)piVar10[2];
        uVar13 = 0;
        do {
          iVar3 = *(int *)(iVar9 + *piVar10 * 4);
          if (*(int *)(iVar3 + 4) == iVar2) {
            uVar11 = (uint)*(byte *)(iVar3 + 0x6d);
            if (5 < uVar11) break;
            if (*(char *)(iVar3 + 0x6c) == '\x03') {
              iVar3 = IsTextureInst(unaff_EDI);
              if ((iVar3 == 0) && (extraout_ECX != 0x11000000)) {
                uVar4 = *(int *)(extraout_EDX + 0x10) + 1;
                if (local_20[uVar11] < uVar4) {
LAB_10182c49:
                  local_20[uVar11] = uVar4;
                }
              }
              else {
                uVar4 = *(int *)(extraout_EDX + 0x10) + 1;
                if ((local_20[uVar11] < uVar4) && (*(int *)(extraout_EDX + 0x3c) != 0))
                goto LAB_10182c49;
              }
            }
          }
          uVar13 = uVar13 + 1;
          piVar10 = piVar10 + 1;
        } while (uVar13 < uVar7);
      }
      local_30 = local_30 + 1;
      local_2c = local_2c - 1;
    } while (local_2c != 0);
  }
  local_24 = 0;
  do {
    uVar7 = local_20[local_24];
    if (uVar7 != 0) {
      pCVar5 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
      if (((pCVar5 == (CInstruction *)0x0) ||
          (pCVar5 = (CInstruction *)CInstruction::CInstruction(pCVar5),
          pCVar5 == (CInstruction *)0x0)) ||
         (lVar6 = CInstruction::Initialize(pCVar5,uVar7 & 0xfffff | 0x72100000,uVar7,uVar7,0),
         lVar6 < 0)) goto LAB_10183117;
      local_2c = 0;
      uVar13 = extraout_ECX_00;
      if (uVar7 != 0) {
        do {
          uVar11 = CBaseProgram::AddArgument
                             ((CBaseProgram *)this,*(uint *)&this->field_0x88,0,local_2c,
                              (double)((ulonglong)unaff_EDI << 0x20));
          uVar13 = *(uint *)&pCVar5->field_0x10;
          *(uint *)(uVar13 + local_2c * 4) = uVar11;
          if (*(int *)(*(int *)&pCVar5->field_0x10 + local_2c * 4) == -1) {
            CInstruction::_scalar_deleting_destructor_(pCVar5,uVar13);
            goto LAB_10183117;
          }
          local_2c = local_2c + 1;
        } while (local_2c < uVar7);
      }
      lVar6 = RemapInput(this,*(CInstruction ***)&this->field_0x18,
                         *(uint *)((int)&this->field_0x8 + 4),uVar13,local_24,uVar7,
                         *(uint **)&pCVar5->field_0x10);
      if (lVar6 < 0) {
        CInstruction::_scalar_deleting_destructor_(pCVar5,extraout_ECX_01);
        goto LAB_10183117;
      }
      local_2c = 0;
      if (uVar7 != 0) {
        do {
          uVar13 = CBaseProgram::AddArgument
                             ((CBaseProgram *)this,*(uint *)&this->field_0x80,local_24,local_2c,
                              (double)((ulonglong)unaff_EDI << 0x20));
          if (uVar13 == 0xffffffff) {
            CInstruction::_scalar_deleting_destructor_(pCVar5,extraout_ECX_02);
            goto LAB_10183117;
          }
          iVar9 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar13 * 4);
          *(undefined4 *)(iVar9 + 0x3c) = 0;
          *(uint *)(iVar9 + 0x6c) = local_24 << 8 | 3;
          *(uint *)(*(int *)&pCVar5->field_0x8 + local_2c * 4) = uVar13;
          local_2c = local_2c + 1;
        } while (local_2c < uVar7);
      }
      uVar7 = CBaseProgram::AddInstruction((CBaseProgram *)this,pCVar5);
      if ((int)uVar7 < 0) goto LAB_10183117;
    }
    local_24 = local_24 + 1;
  } while (local_24 < 6);
  local_30 = (int *)0x0;
  if (uVar1 != 0) {
    do {
      puVar12 = *(uint **)(*(int *)&this->field_0x18 + (int)local_30 * 4);
      uVar7 = *puVar12 & 0xfffff;
      iVar9 = IsTextureInst(unaff_EDI);
      if ((iVar9 != 0) || (extraout_ECX_03 == 0x11000000)) {
        if (extraout_ECX_03 == 0x11000000) {
          iVar9 = **(int **)(extraout_EDX_00 + 8);
        }
        else {
          iVar9 = (*(int **)(extraout_EDX_00 + 8))[uVar7];
        }
        iVar9 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + iVar9 * 4);
        if (((*(uint *)(iVar9 + 0x3c) & 0x1f0000) != 0) &&
           (*(int *)(iVar9 + 4) == *(int *)&this->field_0x88)) {
          pCVar5 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
          if ((pCVar5 == (CInstruction *)0x0) ||
             ((pCVar5 = (CInstruction *)CInstruction::CInstruction(pCVar5),
              pCVar5 == (CInstruction *)0x0 ||
              (lVar6 = CInstruction::Initialize(pCVar5,uVar7 | 0x10000000,uVar7,uVar7,0), lVar6 < 0)
              ))) goto LAB_10183117;
          uVar13 = 0;
          if ((*puVar12 & 0xfff00000) != 0x11000000) {
            uVar13 = *puVar12 & 0xfffff;
          }
          local_24 = 0;
          if (uVar7 != 0) {
            do {
              iVar9 = *(int *)(puVar12[2] + (uVar13 + local_24) * 4);
              iVar2 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + iVar9 * 4);
              *(int *)(*(int *)&pCVar5->field_0x8 + local_24 * 4) = iVar9;
              uVar11 = CBaseProgram::AddArgument
                                 ((CBaseProgram *)this,*(uint *)&this->field_0x88,0,
                                  *(uint *)(iVar2 + 0x10),(double)((ulonglong)unaff_EDI << 0x20));
              *(uint *)(*(int *)&pCVar5->field_0x10 + local_24 * 4) = uVar11;
              *(uint *)(puVar12[2] + (uVar13 + local_24) * 4) = uVar11;
              local_24 = local_24 + 1;
            } while (local_24 < uVar7);
          }
          uVar7 = CBaseProgram::AddInstruction((CBaseProgram *)this,pCVar5);
          if ((int)uVar7 < 0) goto LAB_10183117;
        }
      }
      local_30 = (int *)((int)local_30 + 1);
    } while (local_30 < uVar1);
    uVar7 = 0;
    do {
      uVar13 = CBaseProgram::CopyInstruction
                         ((CBaseProgram *)this,
                          *(CInstruction **)(*(int *)&this->field_0x18 + uVar7 * 4));
      if ((int)uVar13 < 0) goto LAB_10183117;
      **(undefined4 **)(*(int *)&this->field_0x18 + uVar7 * 4) = 0;
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar1);
  }
  uVar1 = *(uint *)((int)&this->field_0x8 + 4);
  local_2c = 0;
  if (uVar1 != 0) {
    do {
      pCVar5 = *(CInstruction **)(*(int *)&this->field_0x18 + local_2c * 4);
      if (*(uint *)pCVar5->pad_0x0 != 0) {
        uVar7 = *(uint *)pCVar5->pad_0x0 & 0xfffff;
        iVar9 = IsTextureInst(unaff_EDI);
        if ((iVar9 != 0) || (extraout_ECX_04 == 0x11000000)) {
          uVar13 = uVar7;
          if (extraout_ECX_04 == 0x11000000) {
            uVar13 = 0;
          }
          iVar9 = *(int *)(*(int *)((int)&this->field_0x10 + 4) +
                          *(int *)(*(int *)&pCVar5->field_0x8 + uVar13 * 4) * 4);
          iVar2 = *(int *)(*(int *)&this->field_0x10 + *(int *)(iVar9 + 4) * 4);
          if (((*(uint *)(iVar2 + 4) & 0x200) != 0) ||
             (((*(byte *)(iVar2 + 4) & 0x10) != 0 && (*(char *)(iVar9 + 0x6c) == '\x01')))) {
            pCVar8 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
            if ((pCVar8 == (CInstruction *)0x0) ||
               (((pCVar8 = (CInstruction *)CInstruction::CInstruction(pCVar8),
                 pCVar8 == (CInstruction *)0x0 ||
                 (lVar6 = CInstruction::Initialize(pCVar8,uVar7 | 0x10000000,uVar7,uVar7,0),
                 lVar6 < 0)) || (lVar6 = CInstruction::Instance(pCVar8,pCVar5), lVar6 < 0))))
            goto LAB_10183117;
            local_28 = 0;
            if (uVar7 != 0) {
              local_38 = *(int *)&pCVar5->field_0x8;
              local_30 = (int *)(uVar13 << 2);
              do {
                *(undefined4 *)(*(int *)&pCVar8->field_0x8 + local_28 * 4) =
                     *(undefined4 *)((int)local_30 + local_38);
                uVar13 = CBaseProgram::AddArgument
                                   ((CBaseProgram *)this,*(uint *)&this->field_0x88,0,local_28,
                                    (double)((ulonglong)unaff_EDI << 0x20));
                *(uint *)(*(int *)&pCVar8->field_0x10 + local_28 * 4) = uVar13;
                *(uint *)((int)local_30 + *(int *)&pCVar5->field_0x8) = uVar13;
                local_38 = *(int *)&pCVar5->field_0x8;
                if (*(int *)((int)local_30 + local_38) == -1) goto LAB_10183117;
                local_30 = (int *)((int)local_30 + 4);
                local_28 = local_28 + 1;
              } while (local_28 < uVar7);
            }
            CBaseProgram::AddInstruction((CBaseProgram *)this,pCVar8);
          }
        }
        CBaseProgram::CopyInstruction((CBaseProgram *)this,pCVar5);
        *(undefined4 *)pCVar5->pad_0x0 = 0;
      }
      local_2c = local_2c + 1;
    } while (local_2c < uVar1);
  }
  CProgram::CompactInstructions((CProgram *)this);
LAB_10183117:
  lVar6 = __security_check_cookie(local_8 ^ (uint)(local_20 + 7));
  return lVar6;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::SetupDependency
// Address: 1018312c   Size: 141 bytes
// Mangled: ?SetupDependency@CPSLegacyProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::SetupDependency(void) */

long __thiscall D3DXShader::CPSLegacyProgram::SetupDependency(CPSLegacyProgram *this)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  int iVar5;
  int extraout_ECX;
  uint uVar6;
  CInstruction *extraout_EDX;
  uint uVar7;
  uint unaff_ESI;
  
  lVar4 = LegacyChildParentInfo
                    (this,*(CInstruction ***)&this->field_0x18,*(uint *)((int)&this->field_0x8 + 4))
  ;
  if (-1 < lVar4) {
    uVar7 = 0;
    uVar6 = 0;
    if (*(int *)((int)&this->field_0x8 + 4) != 0) {
      do {
        *(undefined4 *)(*(int *)(*(int *)&this->field_0x18 + uVar6 * 4) + 0x28) = 0;
        iVar1 = uVar6 * 4;
        uVar6 = uVar6 + 1;
        *(undefined4 *)(*(int *)(*(int *)&this->field_0x18 + iVar1) + 0x24) = 0;
        uVar2 = *(uint *)((int)&this->field_0x8 + 4);
      } while (uVar6 < uVar2);
      if (uVar2 != 0) {
        do {
          iVar1 = *(int *)(*(int *)&this->field_0x18 + uVar7 * 4);
          iVar5 = IsTextureInst(unaff_ESI);
          if ((iVar5 != 0) || (extraout_ECX == 0x11000000)) {
            uVar3 = *(undefined4 *)((int)&extraout_EDX->field_0x20 + 4);
            CShaderProgram::ColorParents
                      ((CShaderProgram *)this,*(CInstruction ***)&this->field_0x18,extraout_EDX,1);
            *(undefined4 *)(iVar1 + 0x24) = uVar3;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(uint *)((int)&this->field_0x8 + 4));
      }
    }
  }
  return lVar4;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::CheckDependents
// Address: 101831bf   Size: 129 bytes
// Mangled: ?CheckDependents@CPSLegacyProgram@D3DXShader@@IAEHPAVCInstruction@2@I@Z
// ==========================================================================
/* protected: int __thiscall D3DXShader::CPSLegacyProgram::CheckDependents(class
   D3DXShader::CInstruction *,unsigned int) */

int __thiscall
D3DXShader::CPSLegacyProgram::CheckDependents
          (CPSLegacyProgram *this,CInstruction *param_1,uint param_2)

{
  int iVar1;
  CProgram *this_00;
  CPSLegacyProgram *extraout_EDX;
  CPSLegacyProgram *this_01;
  uint uVar2;
  uint unaff_EDI;
  
  iVar1 = IsTextureInst(unaff_EDI);
  uVar2 = 0;
  if ((iVar1 != 0) && (*(int *)((int)&param_1->field_0x10 + 4) != 0)) {
    if (param_2 != 0) {
      CProgram::Error(this_00,(CNode *)extraout_EDX,*(uint *)((int)&param_1->field_0x38 + 4),
                      (char *)0x1194,"dependent texture read chain cannot exceed 1 in ps_1_4");
      return 0;
    }
    param_2 = 1;
  }
  this_01 = extraout_EDX;
  if (*(int *)((int)&param_1->field_0x10 + 4) != 0) {
    do {
      iVar1 = CheckDependents(this_01,*(CInstruction **)
                                       (*(int *)&this_01->field_0x18 +
                                       *(int *)(*(int *)&param_1->field_0x18 + uVar2 * 4) * 4),
                              param_2);
      if (iVar1 == 0) {
        return 0;
      }
      uVar2 = uVar2 + 1;
      this_01 = this;
    } while (uVar2 < *(uint *)((int)&param_1->field_0x10 + 4));
  }
  return 1;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::TrivialReject
// Address: 10183246   Size: 212 bytes
// Mangled: ?TrivialReject@CPSLegacyProgram@D3DXShader@@IAEHXZ
// ==========================================================================
/* protected: int __thiscall D3DXShader::CPSLegacyProgram::TrivialReject(void) */

int __thiscall D3DXShader::CPSLegacyProgram::TrivialReject(CPSLegacyProgram *this)

{
  CProgram *this_00;
  CInstruction *pCVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint local_8;
  
  iVar4 = 0;
  if (*(uint *)((int)&this->field_0x8 + 4) < 0x41) {
    uVar3 = 0;
    if (*(int *)((int)&this->field_0x8 + 4) != 0) {
      do {
        *(undefined4 *)(*(int *)(*(int *)&this->field_0x18 + uVar3 * 4) + 0x28) = 0;
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)((int)&this->field_0x8 + 4));
      local_8 = 0;
      if (*(int *)((int)&this->field_0x8 + 4) != 0) {
        do {
          pCVar1 = *(CInstruction **)(*(int *)&this->field_0x18 + local_8 * 4);
          *(CInstruction **)&this->field_0x100 = pCVar1;
          if ((*(int *)((int)&pCVar1->field_0x20 + 4) != 0) && (*(int *)(pCVar1->pad_0x0 + 4) != 0))
          {
            uVar3 = 0;
            do {
              this_00 = *(CProgram **)(*(int *)&pCVar1->field_0x8 + uVar3 * 4);
              if (*(char *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + (int)this_00 * 4) + 0x6c
                           ) == '\x01') {
                CProgram::Error(this_00,(CNode *)this,*(uint *)((int)&pCVar1->field_0x38 + 4),
                                (char *)0x1194,
                                "cannot perform texture load that is in anyway dependent on COLOR registers"
                               );
                iVar4 = 1;
              }
              pCVar1 = *(CInstruction **)&this->field_0x100;
              uVar3 = uVar3 + 1;
            } while (uVar3 < *(uint *)(pCVar1->pad_0x0 + 4));
          }
          iVar2 = CheckDependents(this,pCVar1,0);
          if (iVar2 == 0) {
            iVar4 = 1;
            break;
          }
          local_8 = local_8 + 1;
        } while (local_8 < *(uint *)((int)&this->field_0x8 + 4));
      }
    }
  }
  else {
    CProgram::Error((CProgram *)this,(CNode *)this,0,(char *)0x1194,
                    "program is order of magnitude too large to compile to ps_1_4");
    iVar4 = 1;
  }
  return iVar4;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::AssignSampler
// Address: 10183320   Size: 442 bytes
// Mangled: ?AssignSampler@CPSLegacyProgram@D3DXShader@@IAEHPAPAVCInstruction@2@PAI0II@Z
// ==========================================================================
/* protected: int __thiscall D3DXShader::CPSLegacyProgram::AssignSampler(class
   D3DXShader::CInstruction * *,unsigned int *,class D3DXShader::CInstruction * *,unsigned
   int,unsigned int) */

int __thiscall
D3DXShader::CPSLegacyProgram::AssignSampler
          (CPSLegacyProgram *this,CInstruction **param_1,uint *param_2,CInstruction **param_3,
          uint param_4,uint param_5)

{
  CInstruction *pCVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint local_8;
  
  if (param_5 == 0) {
    uVar4 = 0;
    if (param_4 != 0) {
      do {
        pCVar1 = param_3[uVar4];
        uVar3 = *(uint *)pCVar1->pad_0x0 & 0xfff00000;
        if ((uVar3 != 0x11000000) && (uVar3 != 0x72100000)) {
          iVar2 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + **(uint **)&pCVar1->field_0x8 * 4)
          ;
          if ((*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar2 + 4) * 4) + 4) & 0x840)
              != 0) {
            uVar3 = *(uint *)(iVar2 + 0xc);
            if (((5 < uVar3) || (param_1[uVar3] != (CInstruction *)0x0)) ||
               ((param_2[uVar3] != 0xffffffff && (param_2[uVar3] != **(uint **)&pCVar1->field_0x8)))
               ) {
              return 0;
            }
            param_3[uVar4] = (CInstruction *)0x0;
            param_1[uVar3] = pCVar1;
            param_2[uVar3] = **(uint **)&pCVar1->field_0x8;
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < param_4);
    }
  }
  else if (param_5 == 1) {
    local_8 = 0;
    if (param_4 != 0) {
      do {
        pCVar1 = param_3[local_8];
        if (((pCVar1 != (CInstruction *)0x0) &&
            (uVar4 = *(uint *)pCVar1->pad_0x0 & 0xfff00000, uVar4 != 0x11000000)) &&
           (uVar4 != 0x72100000)) {
          uVar4 = 0;
          puVar5 = param_2;
          do {
            if ((*(int *)(((int)param_1 - (int)param_2) + (int)puVar5) == 0) &&
               ((*puVar5 == **(uint **)&pCVar1->field_0x8 || (*puVar5 == 0xffffffff)))) break;
            uVar4 = uVar4 + 1;
            puVar5 = puVar5 + 1;
          } while (uVar4 < 6);
          if (uVar4 == 6) {
            return 0;
          }
          param_2[uVar4] = **(uint **)&pCVar1->field_0x8;
          param_1[uVar4] = pCVar1;
          param_3[local_8] = (CInstruction *)0x0;
        }
        local_8 = local_8 + 1;
      } while (local_8 < param_4);
    }
  }
  else if ((param_5 == 2) && (uVar4 = 0, param_4 != 0)) {
    do {
      pCVar1 = param_3[uVar4];
      if ((pCVar1 != (CInstruction *)0x0) &&
         ((uVar3 = *(uint *)pCVar1->pad_0x0 & 0xfff00000, uVar3 == 0x11000000 ||
          (uVar3 == 0x72100000)))) {
        uVar3 = 0;
        do {
          if (param_1[uVar3] == (CInstruction *)0x0) goto LAB_101834b3;
          uVar3 = uVar3 + 1;
        } while (uVar3 < 6);
        if (uVar3 == 6) {
          return 0;
        }
LAB_101834b3:
        param_2[uVar3] = **(uint **)&pCVar1->field_0x8;
        param_1[uVar3] = pCVar1;
        param_3[uVar4] = (CInstruction *)0x0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_4);
  }
  return 1;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::InitialCluster
// Address: 101834e0   Size: 1058 bytes
// Mangled: ?InitialCluster@CPSLegacyProgram@D3DXShader@@IAEHKH@Z
// ==========================================================================
/* protected: int __thiscall D3DXShader::CPSLegacyProgram::InitialCluster(unsigned long,int) */

int __thiscall
D3DXShader::CPSLegacyProgram::InitialCluster(CPSLegacyProgram *this,ulong param_1,int param_2)

{
  CInstruction *pCVar1;
  CArgument *pCVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int extraout_ECX;
  int extraout_ECX_00;
  ulong uVar8;
  uint extraout_EDX;
  int extraout_EDX_00;
  uint unaff_EDI;
  uint *puVar9;
  CInstruction **ppCVar10;
  uint local_68;
  int *local_60;
  uint local_5c;
  uint local_58;
  CInstruction *local_50 [6];
  CInstruction *local_38 [6];
  uint local_20 [6];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_20 + 7);
  uVar6 = 0;
  uVar8 = param_1;
  do {
    if (uVar8 == 0) break;
    uVar6 = uVar6 + 1;
    uVar8 = uVar8 & uVar8 - 1;
  } while (uVar6 < 7);
  if ((uVar6 < 7) && (*(int *)&this->field_0x480 - uVar6 < 7)) {
    local_58 = 0;
    uVar6 = 0;
    local_68 = 0;
    local_5c = 0;
    if (*(int *)&this->field_0x480 != 0) {
      local_60 = (int *)&this->field_0x450;
      do {
        pCVar1 = *(CInstruction **)(*(int *)&this->field_0x18 + *local_60 * 4);
        uVar3 = *(uint *)pCVar1->pad_0x0 & 0xfff00000;
        if ((param_1 & 1 << ((byte)local_68 & 0x1f)) == 0) {
          if (((uVar3 == 0x11000000) ||
              ((uVar3 != 0x72100000 &&
               ((iVar7 = *(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                 *(int *)(*(int *)&pCVar1->field_0x8 +
                                         (*(uint *)pCVar1->pad_0x0 & 0xfffff) * 4) * 4),
                *(char *)(iVar7 + 0x6c) != '\x03' || (*(int *)(iVar7 + 0x3c) != 0)))))) ||
             (5 < local_58)) goto LAB_101838f1;
          local_38[local_58] = pCVar1;
          local_58 = local_58 + 1;
        }
        else {
          if ((*(int *)((int)&pCVar1->field_0x20 + 4) == 1) || (5 < uVar6)) goto LAB_101838f1;
          local_50[uVar6] = pCVar1;
          uVar6 = uVar6 + 1;
          local_5c = uVar6;
        }
        local_68 = local_68 + 1;
        local_60 = local_60 + 1;
      } while (local_68 < *(uint *)&this->field_0x480);
    }
    puVar9 = local_20;
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = 0xffffffff;
      puVar9 = puVar9 + 1;
    }
    iVar7 = AssignSampler(this,*(CInstruction ***)(this->pad_0x228 + 4),local_20,local_38,local_58,0
                         );
    if (((((iVar7 != 0) &&
          (iVar7 = AssignSampler(this,*(CInstruction ***)&this->field_0x230,local_20,local_50,
                                 local_5c,0), iVar7 != 0)) &&
         (iVar7 = AssignSampler(this,*(CInstruction ***)(this->pad_0x228 + 4),local_20,local_38,
                                local_58,1), iVar7 != 0)) &&
        ((iVar7 = AssignSampler(this,*(CInstruction ***)&this->field_0x230,local_20,local_50,
                                local_5c,1), iVar7 != 0 &&
         (iVar7 = AssignSampler(this,*(CInstruction ***)(this->pad_0x228 + 4),local_20,local_38,
                                local_58,2), iVar7 != 0)))) &&
       (iVar7 = AssignSampler(this,*(CInstruction ***)&this->field_0x230,local_20,local_50,local_5c,
                              2), iVar7 != 0)) {
      if (param_2 == 0) {
        ppCVar10 = local_50;
        for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
          *ppCVar10 = (CInstruction *)0x0;
          ppCVar10 = ppCVar10 + 1;
        }
        ppCVar10 = local_38;
        for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
          *ppCVar10 = (CInstruction *)0x0;
          ppCVar10 = ppCVar10 + 1;
        }
        uVar6 = 0;
        do {
          uVar3 = 0;
          iVar7 = *(int *)(*(int *)(this->pad_0x228 + 4) + uVar6 * 4);
          if ((iVar7 != 0) || (*(int *)(*(int *)&this->field_0x230 + uVar6 * 4) != 0)) {
            iVar4 = IsTextureInst(unaff_EDI);
            if (iVar4 == 0) {
              iVar7 = IsTextureInst(unaff_EDI);
              if (iVar7 == 0) goto LAB_101838ad;
              local_58 = 0xffffffff;
            }
            else {
              pCVar2 = *(CArgument **)
                        (*(int *)((int)&this->field_0x10 + 4) + **(int **)(iVar7 + 8) * 4);
              local_58 = CBaseProgram::AddArgument
                                   ((CBaseProgram *)this,*(uint *)(pCVar2->pad_0x0 + 4),
                                    *(uint *)((int)&pCVar2->field_0x8 + 4),
                                    *(uint *)&pCVar2->field_0x10,
                                    (double)CONCAT44(unaff_EDI,
                                                     (int)((ulonglong)pCVar2->field_0x20 >> 0x20)));
              if (local_58 == 0xffffffff) goto LAB_101838f1;
              iVar7 = *(int *)(this->pad_0x228 + 4);
              if ((**(uint **)(iVar7 + uVar6 * 4) & 0xfffff) != 0) {
                do {
                  *(uint *)(*(int *)(*(int *)(iVar7 + uVar6 * 4) + 8) + uVar3 * 4) = local_58;
                  uVar3 = uVar3 + 1;
                  iVar7 = *(int *)(this->pad_0x228 + 4);
                } while (uVar3 < (**(uint **)(iVar7 + uVar6 * 4) & 0xfffff));
              }
              local_50[uVar6] = (CInstruction *)pCVar2;
              CArgument::Initialize
                        (*(CArgument **)(*(int *)((int)&this->field_0x10 + 4) + local_58 * 4),pCVar2
                        );
              *(uint *)(extraout_ECX + 0xc) = uVar6;
            }
            uVar3 = 0;
            iVar7 = IsTextureInst(unaff_EDI);
            if (iVar7 != 0) {
              pCVar2 = *(CArgument **)
                        (*(int *)((int)&this->field_0x10 + 4) +
                        **(int **)(*(int *)(*(int *)&this->field_0x230 + uVar6 * 4) + 8) * 4);
              uVar5 = extraout_EDX;
              if ((extraout_EDX == 0xffffffff) &&
                 (uVar5 = CBaseProgram::AddArgument
                                    ((CBaseProgram *)this,*(uint *)(pCVar2->pad_0x0 + 4),
                                     *(uint *)((int)&pCVar2->field_0x8 + 4),
                                     *(uint *)&pCVar2->field_0x10,
                                     (double)CONCAT44(unaff_EDI,
                                                      (int)((ulonglong)pCVar2->field_0x20 >> 0x20)))
                 , local_58 = uVar5, uVar5 == 0xffffffff)) goto LAB_101838f1;
              if ((**(uint **)(*(int *)&this->field_0x230 + uVar6 * 4) & 0xfffff) != 0) {
                iVar7 = *(int *)&this->field_0x230;
                do {
                  *(uint *)(*(int *)(*(int *)(iVar7 + uVar6 * 4) + 8) + uVar3 * 4) = uVar5;
                  uVar3 = uVar3 + 1;
                  iVar7 = *(int *)&this->field_0x230;
                } while (uVar3 < (**(uint **)(iVar7 + uVar6 * 4) & 0xfffff));
              }
              local_38[uVar6] = (CInstruction *)pCVar2;
              iVar7 = IsTextureInst(unaff_EDI);
              if (iVar7 == 0) {
                CArgument::Initialize
                          (*(CArgument **)
                            (*(int *)((int)&this->field_0x10 + 4) + extraout_EDX_00 * 4),pCVar2);
                *(uint *)(extraout_ECX_00 + 0xc) = uVar6;
              }
            }
            if (local_58 == 0xffffffff) goto LAB_101838f1;
          }
LAB_101838ad:
          uVar3 = 0;
          uVar6 = uVar6 + 1;
        } while (uVar6 < 6);
        do {
          if (*(int *)((int)local_50 + uVar3) != 0) {
            *(undefined4 *)(*(int *)((int)local_50 + uVar3) + 4) =
                 *(undefined4 *)((int)&this->field_0x70 + 4);
          }
          if (*(int *)((int)local_38 + uVar3) != 0) {
            *(undefined4 *)(*(int *)((int)local_38 + uVar3) + 4) =
                 *(undefined4 *)((int)&this->field_0x70 + 4);
          }
          uVar3 = uVar3 + 4;
        } while (uVar3 < 0x18);
      }
      *(undefined4 *)&this->field_0x220 = 6;
      *(undefined4 *)((int)&this->field_0x220 + 4) = 6;
    }
  }
LAB_101838f1:
  iVar7 = __security_check_cookie(local_8 ^ (uint)(local_20 + 7));
  return iVar7;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::AddPhaseLinkage
// Address: 10183908   Size: 2835 bytes
// Mangled: ?AddPhaseLinkage@CPSLegacyProgram@D3DXShader@@IAEJPAI@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::AddPhaseLinkage(unsigned int *) */

long __thiscall D3DXShader::CPSLegacyProgram::AddPhaseLinkage(CPSLegacyProgram *this,uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  CInstruction *pCVar6;
  long lVar7;
  CInstruction *pCVar8;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *extraout_ECX_01;
  int *piVar9;
  int *extraout_ECX_02;
  int *extraout_ECX_03;
  int *extraout_ECX_04;
  int *extraout_ECX_05;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  uint uVar16;
  int local_d4;
  CInstruction *local_cc;
  int *local_c4;
  int local_c0;
  uint local_b8;
  uint local_b4;
  int *local_b0 [4];
  CInstruction *local_a0;
  CInstruction *local_9c;
  uint auStack_98 [16];
  int aiStack_58 [16];
  int local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  local_d4 = 0;
  local_b4 = 0;
  do {
    iVar15 = *(int *)(*(int *)(this->pad_0x228 + 4) + local_b4 * 4);
    if (((iVar15 != 0) && (*(int *)(iVar15 + 0xc) != 0)) &&
       (local_c4 = (int *)0x0, *(int *)((int)&this->field_0x220 + 4) != 0)) {
      do {
        local_b0[3] = *(int **)(*(int *)&this->field_0x230 + (int)local_c4 * 4);
        if (((uint *)local_b0[3] != (uint *)0x0) && (*local_b0[3] != 0)) {
          local_c0 = 0;
          local_9c = (CInstruction *)0x0;
          uVar11 = (uint)(local_c4 < 6);
          uVar13 = *local_b0[3] & 0xfffff;
          if (uVar13 != 0) {
            local_a0 = (CInstruction *)0x0;
            local_b0[0] = (int *)0x0;
            iVar15 = *(int *)(*(int *)(this->pad_0x228 + 4) + local_b4 * 4);
            if (*(int **)(iVar15 + 0xc) == (int *)0x0) {
LAB_10183edb:
              if (local_a0 == (CInstruction *)0x0) goto LAB_10183efd;
            }
            else {
              do {
                if (uVar11 < (uint)local_b0[3][1] / uVar13) {
                  local_cc = (CInstruction *)(uVar13 * uVar11 * 4);
                  local_b0[2] = (int *)((uint)local_b0[3][1] / uVar13 - uVar11);
                  do {
                    if (uVar13 != 0) {
                      local_b0[1] = *(int **)(*(int *)(iVar15 + 0x10) + (int)local_b0[0] * 4);
                      local_9c = (CInstruction *)((int)local_cc + local_b0[3][2]);
                      uVar16 = uVar13;
                      do {
                        if (((*(int **)local_9c->pad_0x0 == local_b0[1]) ||
                            (*(int **)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                               (int)*(int **)local_9c->pad_0x0 * 4) + 0x38) ==
                             local_b0[1])) &&
                           ((local_b4 < local_c4 &&
                            (((puVar1 = *(uint **)(*(int *)&this->field_0x230 + local_b4 * 4),
                              puVar1 != (uint *)0x0 && (uVar2 = *puVar1, uVar2 != 0)) &&
                             ((uVar2 & 0xfff00000) != 0x11000000)))))) {
                          local_a0 = (CInstruction *)0x1;
                          local_c0 = iVar15;
                        }
                        local_9c = (CInstruction *)(local_9c->pad_0x0 + 4);
                        uVar16 = uVar16 - 1;
                      } while (uVar16 != 0);
                    }
                    local_cc = (CInstruction *)((int)local_cc + uVar13 * 4);
                    local_b0[2] = (int *)((int)local_b0[2] + -1);
                  } while (local_b0[2] != (int *)0x0);
                  local_b0[2] = (int *)0x0;
                }
                local_b0[0] = (int *)((int)local_b0[0] + 1);
              } while (local_b0[0] < *(int **)(iVar15 + 0xc));
              if (local_a0 == (CInstruction *)0x0) goto LAB_10183edb;
              if (param_1 == (uint *)0x0) {
                local_18[0] = -1;
                pCVar8 = (CInstruction *)0x0;
                local_a0 = (CInstruction *)0x0;
                local_b0[2] = (int *)0x0;
                local_18[1] = 0xffffffff;
                local_18[2] = 0xffffffff;
                local_18[3] = 0xffffffff;
                if (local_b0[3][1] != 0) {
                  do {
                    uVar11 = 0;
                    if (*(int *)(local_c0 + 0xc) != 0) {
                      iVar15 = *(int *)(local_c0 + 0x10);
                      iVar12 = *(int *)(local_b0[3][2] + (int)local_b0[2] * 4);
                      do {
                        iVar4 = *(int *)(iVar15 + uVar11 * 4);
                        if ((iVar4 == iVar12) ||
                           (iVar4 == *(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                                      iVar12 * 4) + 0x38))) {
                          pCVar6 = (CInstruction *)0x0;
                          if (pCVar8 != (CInstruction *)0x0) {
                            do {
                              if (local_18[(int)pCVar6] == iVar4) break;
                              pCVar6 = (CInstruction *)(pCVar6->pad_0x0 + 1);
                            } while (pCVar6 < pCVar8);
                          }
                          if (pCVar6 == pCVar8) {
                            local_18[(int)pCVar8] = iVar4;
                            pCVar8 = (CInstruction *)(pCVar8->pad_0x0 + 1);
                          }
                        }
                        uVar11 = uVar11 + 1;
                      } while (uVar11 < *(uint *)(local_c0 + 0xc));
                      local_a0 = pCVar8;
                    }
                    local_b0[2] = (int *)((int)local_b0[2] + 1);
                  } while (local_b0[2] < (int *)local_b0[3][1]);
                }
                pCVar8 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
                if (pCVar8 != (CInstruction *)0x0) {
                  pCVar8 = (CInstruction *)CInstruction::CInstruction(pCVar8);
                  pCVar6 = local_a0;
                  piVar9 = extraout_ECX_00;
                  if (pCVar8 == (CInstruction *)0x0) goto LAB_101843fc;
                  lVar7 = CInstruction::Initialize
                                    (pCVar8,(uint)local_a0 & 0xfffff | 0x10000000,(uint)local_a0,
                                     (uint)local_a0,0);
                  if (-1 < lVar7) {
                    memset(*(void **)&pCVar8->field_0x10,0xff,(int)pCVar6 << 2);
                    local_b8 = 0;
                    if (local_b0[3][1] != 0) {
                      do {
                        local_9c = (CInstruction *)0x0;
                        if (*(int *)(local_c0 + 0xc) != 0) {
                          do {
                            piVar9 = *(int **)(local_b0[3][2] + local_b8 * 4);
                            local_b0[1] = *(int **)(*(int *)((int)&this->field_0x10 + 4) +
                                                   (int)piVar9 * 4);
                            local_b0[2] = *(int **)(*(int *)(local_c0 + 0x10) + (int)local_9c * 4);
                            piVar14 = local_b0[1] + 0xe;
                            if ((local_b0[2] == piVar9) || (local_b0[2] == (int *)*piVar14)) {
                              piVar3 = *(int **)(*(int *)((int)&this->field_0x10 + 4) +
                                                (int)local_b0[2] * 4);
                              iVar15 = (local_b8 % (uint)local_a0) * 4;
                              local_b0[0] = *(int **)(iVar15 + *(int *)&pCVar8->field_0x10);
                              if (local_b0[0] == (int *)0xffffffff) {
                                uVar11 = *(uint *)&this->field_0x408;
                                piVar9 = piVar3;
                                if (0x3f < uVar11) goto LAB_101843fc;
                                local_b0[0] = *(int **)(this->pad_0x2c8 + uVar11 * 4 + 0x3c);
                                *(uint *)&this->field_0x408 = uVar11 + 1;
                                piVar9 = *(int **)(*(int *)((int)&this->field_0x10 + 4) +
                                                  (int)local_b0[0] * 4);
                                iVar12 = *(int *)&this->field_0x88;
                                piVar9[0xf] = 0;
                                piVar9[0xe] = -1;
                                piVar9[1] = iVar12;
                                local_b0[2] = piVar3 + 4;
                                piVar9[4] = *local_b0[2];
                                if (local_b0[0] == (int *)0xffffffff) goto LAB_101843fc;
                              }
                              local_b0[2] = piVar3 + 4;
                              if (*(int *)(*(int *)(local_c0 + 0x10) + (int)local_9c * 4) ==
                                  *piVar14) {
                                uVar11 = *(uint *)&this->field_0x408;
                                piVar9 = piVar14;
                                if (0x3f < uVar11) goto LAB_101843fc;
                                iVar12 = *(int *)(this->pad_0x2c8 + uVar11 * 4 + 0x3c);
                                *(uint *)&this->field_0x408 = uVar11 + 1;
                                iVar4 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + iVar12 * 4);
                                *(int *)(iVar4 + 0x10) = *local_b0[2];
                                *(int *)(iVar4 + 0x3c) = local_b0[1][0xf];
                                *(int **)(iVar4 + 0x38) = local_b0[0];
                                *(undefined4 *)(iVar4 + 4) = *(undefined4 *)&this->field_0x88;
                                *(int *)(local_b0[3][2] + local_b8 * 4) = iVar12;
                              }
                              else {
                                *(int **)(local_b0[3][2] + local_b8 * 4) = local_b0[0];
                              }
                              *(undefined4 *)(iVar15 + *(int *)&pCVar8->field_0x8) =
                                   *(undefined4 *)(*(int *)(local_c0 + 0x10) + (int)local_9c * 4);
                              *(int **)(iVar15 + *(int *)&pCVar8->field_0x10) = local_b0[0];
                              *(undefined4 *)
                               (*(int *)(*(int *)((int)&this->field_0x10 + 4) + (int)local_b0[0] * 4
                                        ) + 0x3c) = 0;
                            }
                            local_9c = (CInstruction *)(local_9c->pad_0x0 + 1);
                          } while (local_9c < *(CInstruction **)(local_c0 + 0xc));
                        }
                        local_b8 = local_b8 + 1;
                      } while (local_b8 < (uint)local_b0[3][1]);
                    }
                    piVar9 = *(int **)&this->field_0x220;
                    *(CInstruction **)(*(int *)(this->pad_0x228 + 4) + (int)piVar9 * 4) = pCVar8;
                    *(int *)&this->field_0x220 = *(int *)&this->field_0x220 + 1;
                    if (*(uint *)(this->pad_0x2c8 + 0x13c) < 0xc) {
                      *(CInstruction **)
                       (this->pad_0x2c8 + *(uint *)(this->pad_0x2c8 + 0x13c) * 4 + -4) = pCVar8;
                      *(int *)(this->pad_0x2c8 + 0x13c) = *(int *)(this->pad_0x2c8 + 0x13c) + 1;
                      goto LAB_10183efd;
                    }
                    goto LAB_101843fc;
                  }
                  piVar9 = extraout_ECX_01;
                  goto LAB_10184400;
                }
                pCVar8 = (CInstruction *)0x0;
                piVar9 = extraout_ECX;
                goto LAB_101843fc;
              }
              *param_1 = *param_1 + 1;
            }
            *param_1 = *param_1 + 1;
          }
        }
LAB_10183efd:
        local_c4 = (int *)((int)local_c4 + 1);
      } while (local_c4 < *(uint *)((int)&this->field_0x220 + 4));
    }
    local_9c = (CInstruction *)0x0;
    pCVar6 = (CInstruction *)0x0;
    local_b4 = local_b4 + 1;
  } while (local_b4 < 6);
  piVar9 = (int *)0x0;
  local_c4 = (int *)0x0;
  pCVar8 = pCVar6;
  if (*(int *)&this->field_0x220 != 0) {
    do {
      pCVar8 = local_9c;
      piVar14 = *(int **)(*(int *)(this->pad_0x228 + 4) + (int)local_c4 * 4);
      piVar9 = local_c4;
      if ((piVar14 != (int *)0x0) && (*piVar14 != 0)) {
        local_b0[1] = (int *)0x0;
        piVar9 = (int *)0x0;
        local_b0[3] = (int *)0x0;
        if ((int *)piVar14[3] != (int *)0x0) {
          do {
            puVar1 = *(uint **)(piVar14[4] + (int)piVar9 * 4);
            if (*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + (int)puVar1 * 4) + 0x10) ==
                3) {
              local_b0[1] = (int *)0x1;
              local_b0[3] = (int *)puVar1;
            }
            piVar9 = (int *)((int)piVar9 + 1);
          } while (piVar9 < (int *)piVar14[3]);
          pCVar6 = local_9c;
          if (local_b0[1] != (int *)0x0) {
            piVar14 = (int *)0x0;
            local_b4 = 6;
            local_b0[0] = (int *)0x0;
            if (6 < *(uint *)((int)&this->field_0x220 + 4)) {
              puVar10 = (undefined4 *)(*(int *)&this->field_0x230 + 0x18);
              do {
                piVar9 = (int *)*puVar10;
                if (((piVar9 != (int *)0x0) && (*piVar9 != 0)) &&
                   (local_a0 = (CInstruction *)0x0, piVar9[1] != 0)) {
                  iVar15 = *(int *)((int)&this->field_0x10 + 4);
                  do {
                    puVar1 = *(uint **)(piVar9[2] + (int)local_a0 * 4);
                    if ((*(uint **)(*(int *)(iVar15 + (int)puVar1 * 4) + 0x38) ==
                         (uint *)local_b0[3]) || (puVar1 == (uint *)local_b0[3])) {
                      if ((int *)0xf < piVar14) goto LAB_101843fc;
                      aiStack_58[(int)piVar14] = (int)piVar9;
                      piVar14 = (int *)((int)piVar14 + 1);
                      local_b0[0] = piVar14;
                    }
                    local_a0 = (CInstruction *)(local_a0->pad_0x0 + 1);
                  } while (local_a0 < (CInstruction *)piVar9[1]);
                }
                local_b4 = local_b4 + 1;
                puVar10 = puVar10 + 1;
              } while (local_b4 < *(uint *)((int)&this->field_0x220 + 4));
            }
            if (param_1 == (uint *)0x0) {
              if (piVar14 != (int *)0x0) {
                if (0xb < *(uint *)(this->pad_0x2c8 + 0x13c)) goto LAB_1018440a;
                pCVar6 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
                if (pCVar6 == (CInstruction *)0x0) {
                  local_cc = (CInstruction *)0x0;
                }
                else {
                  local_cc = (CInstruction *)CInstruction::CInstruction(pCVar6);
                }
                pCVar6 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
                if (pCVar6 == (CInstruction *)0x0) {
                  local_a0 = (CInstruction *)0x0;
                  piVar9 = extraout_ECX_02;
                }
                else {
                  local_a0 = (CInstruction *)CInstruction::CInstruction(pCVar6);
                  piVar9 = extraout_ECX_03;
                }
                if ((local_cc == (CInstruction *)0x0) || (local_a0 == (CInstruction *)0x0))
                goto LAB_101843fc;
                piVar9 = *(int **)&this->field_0x408;
                if (0x3f < (int)piVar9 + 1U) goto LAB_101843fc;
                iVar15 = *(int *)(this->pad_0x2c8 + (int)piVar9 * 4 + 0x3c);
                iVar12 = *(int *)(this->pad_0x2c8 + (int)piVar9 * 4 + 0x40);
                iVar4 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + iVar12 * 4);
                *(undefined4 *)(iVar4 + 0x3c) = 0;
                *(undefined4 *)(iVar4 + 0x38) = 0xffffffff;
                *(undefined4 *)(iVar4 + 0x10) = 3;
                iVar4 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + iVar15 * 4);
                *(undefined4 *)(iVar4 + 0x3c) = 0;
                *(undefined4 *)(iVar4 + 0x38) = 0xffffffff;
                *(undefined4 *)(iVar4 + 0x10) = 4;
                *(int *)&this->field_0x408 = *(int *)&this->field_0x408 + 2;
                local_b0[2] = (int *)0x0;
                if (local_b0[0] != (int *)0x0) {
                  do {
                    iVar4 = aiStack_58[(int)local_b0[2]];
                    uVar11 = 0;
                    if (*(int *)(iVar4 + 4) != 0) {
                      do {
                        iVar5 = *(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                        *(int *)(*(int *)(iVar4 + 8) + uVar11 * 4) * 4);
                        if (*(uint **)(iVar5 + 0x38) == (uint *)local_b0[3]) {
                          *(int *)(iVar5 + 0x38) = iVar12;
                        }
                        else if (*(uint **)(*(int *)(iVar4 + 8) + uVar11 * 4) == (uint *)local_b0[3]
                                ) {
                          *(int *)(*(int *)(iVar4 + 8) + uVar11 * 4) = iVar12;
                        }
                        uVar11 = uVar11 + 1;
                      } while (uVar11 < *(uint *)(iVar4 + 4));
                    }
                    local_b0[2] = (int *)((int)local_b0[2] + 1);
                  } while (local_b0[2] < local_b0[0]);
                  pCVar8 = local_9c;
                }
                lVar7 = CInstruction::Initialize(local_cc,0x10000001,1,1,0);
                piVar9 = extraout_ECX_04;
                if (lVar7 < 0) goto LAB_101843fc;
                lVar7 = CInstruction::Initialize(local_a0,0x10000001,1,1,0);
                piVar9 = extraout_ECX_05;
                if (lVar7 < 0) goto LAB_101843fc;
                **(int **)&local_cc->field_0x10 = iVar15;
                **(int **)&local_cc->field_0x8 = (int)local_b0[3];
                *(undefined4 *)&local_cc->field_0x28 = 1;
                **(int **)&local_a0->field_0x10 = iVar12;
                **(int **)&local_a0->field_0x8 = iVar15;
                *(undefined4 *)&local_cc->field_0x28 = 2;
                *(CInstruction **)(this->pad_0x2c8 + *(int *)(this->pad_0x2c8 + 0x13c) * 4 + -4) =
                     local_cc;
                *(CInstruction **)(this->pad_0x2c8 + *(int *)(this->pad_0x2c8 + 0x13c) * 4) =
                     local_a0;
                *(int *)(this->pad_0x2c8 + 0x13c) = *(int *)(this->pad_0x2c8 + 0x13c) + 2;
                piVar9 = *(int **)&this->field_0x220;
                *(CInstruction **)(*(int *)(this->pad_0x228 + 4) + (int)piVar9 * 4) = local_cc;
                *(int *)&this->field_0x220 = *(int *)&this->field_0x220 + 1;
                auStack_98[local_d4] = (uint)local_a0;
                local_d4 = local_d4 + 1;
                pCVar6 = pCVar8;
              }
            }
            else {
              local_a0 = (CInstruction *)0x0;
              if (*(int *)((int)&this->field_0x8 + 4) != 0) {
                local_b0[1] = *(int **)&this->field_0x18;
                do {
                  piVar3 = (int *)*local_b0[1];
                  if (((piVar3 != (int *)0x0) && (*piVar3 != 0)) && (piVar3[10] != 1)) {
                    piVar9 = (int *)0x0;
                    if ((int *)piVar3[1] != (int *)0x0) {
                      do {
                        puVar1 = *(uint **)(piVar3[2] + (int)piVar9 * 4);
                        if ((*(uint **)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                                (int)puVar1 * 4) + 0x38) == (uint *)local_b0[3]) ||
                           (puVar1 == (uint *)local_b0[3])) {
                          if ((int *)0xf < piVar14) goto LAB_101843fc;
                          piVar14 = (int *)((int)piVar14 + 1);
                        }
                        piVar9 = (int *)((int)piVar9 + 1);
                      } while (piVar9 < (int *)piVar3[1]);
                    }
                  }
                  local_a0 = (CInstruction *)(local_a0->pad_0x0 + 1);
                  local_b0[1] = local_b0[1] + 1;
                } while (local_a0 < *(CInstruction **)((int)&this->field_0x8 + 4));
              }
              if (piVar14 != (int *)0x0) {
                *param_1 = *param_1 + 1;
              }
            }
          }
        }
      }
      local_c4 = (int *)((int)local_c4 + 1);
      pCVar8 = pCVar6;
    } while (local_c4 < *(int **)&this->field_0x220);
  }
  uVar11 = *(uint *)((int)&this->field_0x220 + 4);
  if (uVar11 + local_d4 < 0x201) {
    if (5 < uVar11) {
      iVar15 = (uVar11 + local_d4) * 4;
      do {
        piVar9 = *(int **)&this->field_0x230;
        piVar14 = piVar9 + uVar11;
        uVar11 = uVar11 - 1;
        *(int *)((int)piVar9 + iVar15) = *piVar14;
        iVar15 = iVar15 + -4;
      } while (5 < uVar11);
    }
    if (local_d4 != 0) {
      iVar15 = 0x18;
      iVar12 = local_d4;
      do {
        piVar9 = *(int **)&this->field_0x230;
        *(undefined4 *)(iVar15 + (int)piVar9) = *(undefined4 *)((int)local_b0 + iVar15);
        iVar15 = iVar15 + 4;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
    }
    piVar14 = (int *)((int)&this->field_0x220 + 4);
    *piVar14 = *piVar14 + local_d4;
LAB_101843fc:
    if (pCVar8 != (CInstruction *)0x0) {
LAB_10184400:
      CInstruction::_scalar_deleting_destructor_(pCVar8,(uint)piVar9);
    }
  }
LAB_1018440a:
  lVar7 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar7;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::ViolatesPhaseLinkage
// Address: 10184421   Size: 349 bytes
// Mangled: ?ViolatesPhaseLinkage@CPSLegacyProgram@D3DXShader@@IAEHXZ
// ==========================================================================
/* protected: int __thiscall D3DXShader::CPSLegacyProgram::ViolatesPhaseLinkage(void) */

int __thiscall D3DXShader::CPSLegacyProgram::ViolatesPhaseLinkage(CPSLegacyProgram *this)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int extraout_EDX;
  uint uVar8;
  uint uVar9;
  uint unaff_EDI;
  int local_24;
  int *local_20;
  int *local_1c;
  uint local_10;
  uint local_c;
  uint local_8;
  
  uVar7 = 0;
  uVar9 = 0x12;
  do {
    puVar1 = *(uint **)(*(int *)&this->field_0x230 + uVar7 * 4);
    if ((puVar1 != (uint *)0x0) && ((*puVar1 & 0xfff00000) != 0x11000000)) {
      uVar9 = uVar9 - 3;
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 6);
  local_24 = *(int *)&this->field_0x220;
  uVar7 = 0;
  local_10 = 0;
  if (local_24 == 0) {
    uVar9 = 0;
  }
  else {
    local_20 = *(int **)(this->pad_0x228 + 4);
    do {
      if (*local_20 != 0) {
        uVar2 = *(uint *)(*local_20 + 0xc);
        local_c = 0;
        if (uVar2 != 0) {
          do {
            local_8 = 0;
            uVar6 = 0;
            uVar8 = uVar7;
            if (*(int *)((int)&this->field_0x8 + 4) != 0) {
              local_1c = *(int **)&this->field_0x18;
              do {
                iVar3 = *local_1c;
                if ((*(int *)(iVar3 + 0x28) != 1) && (iVar5 = IsTextureInst(unaff_EDI), iVar5 == 0))
                {
                  uVar7 = *(uint *)(iVar3 + 4);
                  uVar6 = 0;
                  if (uVar7 != 0) {
                    iVar5 = *(int *)(*(int *)(extraout_EDX + 0x10) + local_c * 4);
                    do {
                      iVar4 = *(int *)(*(int *)(iVar3 + 8) + uVar6 * 4);
                      if ((*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + iVar4 * 4) +
                                   0x38) == iVar5) || (iVar4 == iVar5)) break;
                      uVar6 = uVar6 + 1;
                    } while (uVar6 < uVar7);
                  }
                  if (uVar6 != uVar7) break;
                }
                local_8 = local_8 + 1;
                local_1c = local_1c + 1;
              } while (local_8 < *(uint *)((int)&this->field_0x8 + 4));
              uVar6 = local_8;
              uVar8 = local_10;
            }
            uVar7 = uVar8 + 1;
            if (uVar6 == *(uint *)((int)&this->field_0x8 + 4)) {
              uVar7 = uVar8;
            }
            local_c = local_c + 1;
            local_10 = uVar7;
          } while (local_c < uVar2);
        }
      }
      local_20 = local_20 + 1;
      local_24 = local_24 + -1;
    } while (local_24 != 0);
    uVar9 = (uint)(uVar9 < uVar7);
  }
  return uVar9;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::IsDependentOnPhase2
// Address: 10184584   Size: 69 bytes
// Mangled: ?IsDependentOnPhase2@CPSLegacyProgram@D3DXShader@@IAEHPAVCInstruction@2@@Z
// ==========================================================================
/* protected: int __thiscall D3DXShader::CPSLegacyProgram::IsDependentOnPhase2(class
   D3DXShader::CInstruction *) */

int __thiscall
D3DXShader::CPSLegacyProgram::IsDependentOnPhase2(CPSLegacyProgram *this,CInstruction *param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)&param_1->field_0x28 == 1) {
    uVar2 = 0;
    if (*(int *)((int)&param_1->field_0x10 + 4) != 0) {
      do {
        iVar1 = IsDependentOnPhase2(this,*(CInstruction **)
                                          (*(int *)&this->field_0x18 +
                                          *(int *)(*(int *)&param_1->field_0x18 + uVar2 * 4) * 4));
        if (iVar1 != 0) goto LAB_101845bf;
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)((int)&param_1->field_0x10 + 4));
    }
    iVar1 = 0;
  }
  else {
LAB_101845bf:
    iVar1 = 1;
  }
  return iVar1;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::GreedyPullUp
// Address: 101845cf   Size: 1108 bytes
// Mangled: ?GreedyPullUp@CPSLegacyProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::GreedyPullUp(void) */

long __thiscall D3DXShader::CPSLegacyProgram::GreedyPullUp(CPSLegacyProgram *this)

{
  int iVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  uint extraout_ECX;
  uint extraout_ECX_00;
  int extraout_ECX_01;
  int *piVar5;
  int extraout_ECX_02;
  int extraout_ECX_03;
  int extraout_ECX_04;
  int extraout_ECX_05;
  uint uVar6;
  int extraout_EDX;
  uint extraout_EDX_00;
  int extraout_EDX_01;
  int iVar7;
  undefined4 extraout_EDX_02;
  uint uVar8;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  CInstruction *pCVar9;
  uint unaff_EDI;
  uint local_24;
  uint local_20;
  CPSLegacyProgram *local_1c;
  int local_18;
  CInstruction *local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  uVar4 = 0;
  if (*(int *)((int)&this->field_0x8 + 4) != 0) {
    do {
      iVar7 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      *(undefined4 *)(*(int *)(*(int *)&this->field_0x18 + iVar7) + 0x28) = 0;
    } while (uVar4 < *(uint *)((int)&this->field_0x8 + 4));
  }
  uVar6 = 0;
  local_1c = this;
  do {
    if (*(int *)(uVar6 + *(int *)&this->field_0x230) != 0) {
      CShaderProgram::ColorParents2
                ((CShaderProgram *)this,*(CInstruction ***)&this->field_0x18,
                 *(CInstruction **)(uVar6 + *(int *)&this->field_0x230),uVar4);
      CShaderProgram::ColorChildren2
                ((CShaderProgram *)this,*(CInstruction ***)&this->field_0x18,
                 *(CInstruction **)(*(int *)&this->field_0x230 + extraout_EDX),extraout_ECX);
      uVar4 = extraout_ECX_00;
      uVar6 = extraout_EDX_00;
    }
    iVar7 = *(int *)(uVar6 + *(int *)(this->pad_0x228 + 4));
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 0x28) = 1;
    }
    uVar6 = uVar6 + 4;
  } while (uVar6 < 0x18);
  uVar4 = 0;
  if (*(int *)((int)&this->field_0x8 + 4) != 0) {
    do {
      iVar7 = *(int *)(*(int *)&this->field_0x18 + uVar4 * 4);
      iVar2 = IsTextureInst(unaff_EDI);
      if (((iVar2 == 0) && (extraout_ECX_01 != 0x72100000)) && (extraout_ECX_01 != 0x11000000)) {
        if (0x1ff < *(uint *)&this->field_0x220) {
          return -0x7fffbffb;
        }
        if (*(int *)(iVar7 + 0x28) == 1) {
          *(int *)(*(int *)(this->pad_0x228 + 4) + *(uint *)&this->field_0x220 * 4) = iVar7;
          *(int *)&this->field_0x220 = *(int *)&this->field_0x220 + 1;
        }
      }
      uVar4 = extraout_EDX_01 + 1;
    } while (uVar4 < *(uint *)((int)&this->field_0x8 + 4));
  }
  piVar5 = *(int **)(this->pad_0x228 + 4);
  local_18 = 1;
  if (piVar5 != (int *)0x0) {
    iVar7 = *(int *)&this->field_0x220;
    iVar2 = 1;
    if (iVar7 != 0) {
      do {
        iVar1 = *piVar5;
        piVar5 = piVar5 + 1;
        local_18 = 0;
        if (iVar1 == 0) {
          local_18 = iVar2;
        }
        iVar7 = iVar7 + -1;
        iVar2 = local_18;
      } while (iVar7 != 0);
    }
  }
  local_8 = 0;
LAB_101846d0:
  uVar4 = local_8;
  uVar6 = 0;
  local_c = 0;
  lVar3 = AddPhaseLinkage(this,&local_c);
  if (lVar3 < 0) {
    return lVar3;
  }
  MarkCoIssues(this,*(CInstruction ***)(this->pad_0x228 + 4),6,*(uint *)&this->field_0x220,&local_20
              );
  local_10 = 0;
  local_14 = (CInstruction *)0x0;
  if (*(int *)((int)&this->field_0x8 + 4) != 0) {
    do {
      iVar7 = *(int *)(*(int *)&this->field_0x18 + (int)local_14 * 4);
      if (iVar7 != 0) {
        if (((*(int *)(iVar7 + 0x28) == 2) || (*(int *)(iVar7 + 0x28) == 0)) &&
           ((iVar7 = IsTextureInst(unaff_EDI), iVar7 == 0 &&
            ((extraout_ECX_02 != 0x11000000 && (extraout_ECX_02 != 0x72100000)))))) {
          local_10 = local_10 + 1;
          *(undefined4 *)((int)&DAT_101d8320 + uVar6) = extraout_EDX_02;
          uVar6 = uVar6 + 4;
        }
        if (0x7ff < uVar6) {
          return -0x7ff8fff2;
        }
      }
      local_14 = (CInstruction *)(local_14->pad_0x0 + 1);
    } while (local_14 < *(CInstruction **)((int)&this->field_0x8 + 4));
    uVar4 = local_8;
  }
  MarkCoIssues(this,(CInstruction **)&DAT_101d8320,0,local_10,&local_24);
  do {
    if ((local_c + local_24 < 8) && (((local_24 <= local_20 || (uVar4 != 0)) || (local_18 != 0))))
    goto LAB_1018499c;
    local_10 = 0;
    if (*(int *)((int)&this->field_0x8 + 4) != 0) {
      do {
        uVar4 = 0;
        pCVar9 = *(CInstruction **)(*(int *)&this->field_0x18 + local_10 * 4);
        local_14 = pCVar9;
        if (((*(int *)&pCVar9->field_0x28 == 0) && (iVar7 = IsTextureInst(unaff_EDI), iVar7 == 0))
           && (extraout_ECX_03 != 0x72100000)) {
          uVar6 = *(uint *)(pCVar9->pad_0x0 + 4);
          if (uVar6 != 0) {
            piVar5 = *(int **)&pCVar9->field_0x8;
            do {
              if (*(char *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *piVar5 * 4) + 0x6c) ==
                  '\x01') break;
              uVar4 = uVar4 + 1;
              piVar5 = piVar5 + 1;
            } while (uVar4 < uVar6);
            pCVar9 = local_14;
            this = local_1c;
          }
          uVar8 = 0;
          if (uVar4 == uVar6) {
            if (local_8 == 0) {
              uVar4 = *(uint *)((int)&pCVar9->field_0x8 + 4);
              if (uVar4 != 0) {
                piVar5 = *(int **)&pCVar9->field_0x10;
                do {
                  if (*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *piVar5 * 4) + 0x10)
                      == 3) break;
                  uVar8 = uVar8 + 1;
                  piVar5 = piVar5 + 1;
                } while (uVar8 < uVar4);
                pCVar9 = local_14;
                this = local_1c;
              }
              if (uVar8 != uVar4) goto LAB_101848a2;
            }
            if ((*(byte *)(*(int *)(*(int *)&this->field_0x10 +
                                   *(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                                    **(int **)&pCVar9->field_0x10 * 4) + 4) * 4) + 4
                          ) & 0x20) == 0) {
              *(undefined4 *)&pCVar9->field_0x28 = 1;
              iVar7 = ViolatesPhaseLinkage(this);
              if ((iVar7 == 0) && (iVar7 = IsDependentOnPhase2(this,pCVar9), iVar7 == 0)) {
                if (0x1ff < *(uint *)&this->field_0x220) {
                  return -0x7ff8fff2;
                }
                *(CInstruction **)(*(int *)(this->pad_0x228 + 4) + *(uint *)&this->field_0x220 * 4)
                     = pCVar9;
                *(int *)&this->field_0x220 = *(int *)&this->field_0x220 + 1;
                break;
              }
              *(undefined4 *)&pCVar9->field_0x28 = 0;
            }
          }
        }
LAB_101848a2:
        local_10 = local_10 + 1;
      } while (local_10 < *(uint *)((int)&this->field_0x8 + 4));
    }
    if (local_10 == *(uint *)((int)&this->field_0x8 + 4)) break;
    local_c = 0;
    lVar3 = AddPhaseLinkage(this,&local_c);
    if (lVar3 < 0) {
      return lVar3;
    }
    MarkCoIssues(this,*(CInstruction ***)(this->pad_0x228 + 4),6,*(uint *)&this->field_0x220,
                 &local_20);
    local_10 = 0;
    local_14 = (CInstruction *)0x0;
    if (*(int *)((int)&this->field_0x8 + 4) != 0) {
      uVar4 = 0;
      do {
        iVar7 = *(int *)(*(int *)&this->field_0x18 + (int)local_14 * 4);
        if (iVar7 != 0) {
          if (((*(int *)(iVar7 + 0x28) == 2) || (*(int *)(iVar7 + 0x28) == 0)) &&
             ((iVar7 = IsTextureInst(unaff_EDI), iVar7 == 0 &&
              ((extraout_ECX_04 != 0x11000000 && (extraout_ECX_04 != 0x72100000)))))) {
            local_10 = local_10 + 1;
            *(undefined4 *)((int)&DAT_101d8320 + uVar4) = extraout_EDX_03;
            uVar4 = uVar4 + 4;
          }
          if (0x7ff < uVar4) {
            return -0x7ff8fff2;
          }
        }
        local_14 = (CInstruction *)(local_14->pad_0x0 + 1);
      } while (local_14 < *(CInstruction **)((int)&this->field_0x8 + 4));
    }
    MarkCoIssues(this,(CInstruction **)&DAT_101d8320,0,local_10,&local_24);
    uVar4 = local_8;
  } while( true );
  uVar4 = local_8;
LAB_1018499c:
  uVar6 = 0;
  local_8 = uVar4 + 1;
  if (1 < local_8) {
    if (*(int *)((int)&this->field_0x8 + 4) != 0) {
      do {
        iVar7 = *(int *)(*(int *)&this->field_0x18 + uVar6 * 4);
        iVar2 = *(int *)(iVar7 + 0x28);
        if (iVar2 == 0) {
          *(undefined4 *)(iVar7 + 0x28) = 2;
          iVar2 = 2;
        }
        uVar4 = *(uint *)((int)&this->field_0x220 + 4);
        if (0x1ff < uVar4) {
          return -0x7fffbffb;
        }
        if ((((iVar2 == 2) && (iVar7 = IsTextureInst(unaff_EDI), iVar7 == 0)) &&
            (extraout_ECX_05 != 0x11000000)) && (extraout_ECX_05 != 0x72100000)) {
          *(undefined4 *)(*(int *)&this->field_0x230 + uVar4 * 4) = extraout_EDX_04;
          piVar5 = (int *)((int)&this->field_0x220 + 4);
          *piVar5 = *piVar5 + 1;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)((int)&this->field_0x8 + 4));
    }
    return 0;
  }
  goto LAB_101846d0;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::FindConsumerWriters
// Address: 10184a29   Size: 234 bytes
// Mangled: ?FindConsumerWriters@CPSLegacyProgram@D3DXShader@@IAEJPAPAVCInstruction@2@IPAI1@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::FindConsumerWriters(class
   D3DXShader::CInstruction * *,unsigned int,unsigned int *,unsigned int *) */

long __thiscall
D3DXShader::CPSLegacyProgram::FindConsumerWriters
          (CPSLegacyProgram *this,CInstruction **param_1,uint param_2,uint *param_3,uint *param_4)

{
  CInstruction *pCVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint local_8;
  
  if ((param_1 == (CInstruction **)0x0) || (local_8 = 0, param_2 == 0)) {
    return 0;
  }
LAB_10184a50:
  pCVar1 = param_1[local_8];
  if (((pCVar1 != (CInstruction *)0x0) && (*(int *)pCVar1->pad_0x0 != 0)) &&
     (uVar4 = 0, *(int *)((int)&pCVar1->field_0x8 + 4) != 0)) {
    do {
      uVar2 = 0;
      if (*param_4 != 0) {
        do {
          if (*(uint *)(*(int *)&pCVar1->field_0x10 + uVar4 * 4) == param_3[uVar2]) {
            uVar4 = 0;
            goto LAB_10184a93;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < *param_4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)&pCVar1->field_0x8 + 4));
  }
  goto LAB_10184adf;
LAB_10184a93:
  do {
    uVar2 = *param_4;
    uVar3 = 0;
    if (uVar2 != 0) {
      do {
        if (param_3[uVar3] == *(uint *)(*(int *)&pCVar1->field_0x10 + uVar4 * 4)) break;
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar2);
    }
    if (uVar3 == uVar2) {
      if (uVar3 == 0x20) {
        CProgram::Error((CProgram *)0x20,(CNode *)this,0,(char *)0x12c3,
                        "internal error: arguments not vectorized");
        return -0x7fffbffb;
      }
      param_3[uVar2] = *(uint *)(*(int *)&pCVar1->field_0x10 + uVar4 * 4);
      *param_4 = uVar2 + 1;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < *(uint *)((int)&pCVar1->field_0x8 + 4));
LAB_10184adf:
  local_8 = local_8 + 1;
  if (param_2 <= local_8) {
    return 0;
  }
  goto LAB_10184a50;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::FindConsumers
// Address: 10184b19   Size: 404 bytes
// Mangled: ?FindConsumers@CPSLegacyProgram@D3DXShader@@IAEJPAPAVCInstruction@2@IIPAII1AAI@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::FindConsumers(class
   D3DXShader::CInstruction * *,unsigned int,unsigned int,unsigned int *,unsigned int,unsigned int
   *,unsigned int &) */

long __thiscall
D3DXShader::CPSLegacyProgram::FindConsumers
          (CPSLegacyProgram *this,CInstruction **param_1,uint param_2,uint param_3,uint *param_4,
          uint param_5,uint *param_6,uint *param_7)

{
  CInstruction *pCVar1;
  uint uVar2;
  CProgram *this_00;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  uint *puVar6;
  CProgram *pCVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint local_24;
  uint local_18;
  int local_8;
  
  if (param_2 < param_3) {
    do {
      pCVar1 = param_1[param_2];
      if ((pCVar1 != (CInstruction *)0x0) &&
         (uVar11 = *(uint *)pCVar1->pad_0x0 & 0xfffff, *(int *)pCVar1->pad_0x0 != 0)) {
        uVar5 = *(uint *)(pCVar1->pad_0x0 + 4) / uVar11;
        local_24 = 0;
        if (uVar5 != 0) {
          local_8 = 0;
          do {
            bVar3 = false;
            if (uVar11 != 0) {
              bVar4 = false;
              puVar6 = (uint *)(*(int *)&pCVar1->field_0x8 + local_8);
              local_18 = uVar11;
              do {
                iVar9 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + *puVar6 * 4);
                uVar8 = 0;
                if (param_5 != 0) {
                  do {
                    bVar3 = bVar4;
                    if (((*puVar6 == param_4[uVar8]) || (*(uint *)(iVar9 + 0x38) == param_4[uVar8]))
                       && (*(int *)(iVar9 + 0xc) == -1)) {
                      bVar3 = true;
                    }
                    uVar8 = uVar8 + 1;
                    bVar4 = bVar3;
                  } while (uVar8 < param_5);
                }
                puVar6 = puVar6 + 1;
                local_18 = local_18 - 1;
              } while (local_18 != 0);
              if (bVar3) {
                uVar8 = 0;
                iVar9 = local_8;
                do {
                  uVar2 = *(uint *)(iVar9 + *(int *)&pCVar1->field_0x8);
                  uVar10 = *(uint *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar2 * 4) +
                                    0x38);
                  if (uVar10 == 0xffffffff) {
                    uVar10 = uVar2;
                  }
                  pCVar7 = (CProgram *)0x0;
                  this_00 = (CProgram *)*param_7;
                  if (this_00 != (CProgram *)0x0) {
                    do {
                      if (param_6[(int)pCVar7] == uVar10) break;
                      pCVar7 = (CProgram *)((int)&pCVar7->vftable + 1);
                    } while (pCVar7 < this_00);
                  }
                  if (pCVar7 == this_00) {
                    if (pCVar7 == (CProgram *)0x20) {
                      CProgram::Error(this_00,(CNode *)this,0,(char *)0x12c3,
                                      "internal error: arguments not vectorized");
                      return -0x7fffbffb;
                    }
                    param_6[(int)this_00] = uVar10;
                    *param_7 = (uint)((int)&this_00->vftable + 1);
                  }
                  uVar8 = uVar8 + 1;
                  iVar9 = iVar9 + 4;
                } while (uVar8 < uVar11);
              }
            }
            local_8 = local_8 + uVar11 * 4;
            local_24 = local_24 + 1;
          } while (local_24 < uVar5);
        }
      }
      param_2 = param_2 + 1;
    } while (param_2 < param_3);
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::FixUpOrigins
// Address: 10184cb3   Size: 55 bytes
// Mangled: ?FixUpOrigins@CPSLegacyProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::FixUpOrigins(void) */

long __thiscall D3DXShader::CPSLegacyProgram::FixUpOrigins(CPSLegacyProgram *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (*(int *)&this->field_0x8 != 0) {
    do {
      iVar1 = *(int *)((int)&this->field_0x10 + 4);
      iVar2 = *(int *)(iVar1 + uVar4 * 4);
      iVar3 = *(int *)(iVar2 + 0x38);
      if (iVar3 != -1) {
        *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(*(int *)(iVar1 + iVar3 * 4) + 0xc);
        *(undefined4 *)(iVar2 + 0x10) =
             *(undefined4 *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + iVar3 * 4) + 0x10);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)&this->field_0x8);
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::AnalizeArgUse
// Address: 10184cf0   Size: 453 bytes
// Mangled: ?AnalizeArgUse@CPSLegacyProgram@D3DXShader@@IAEJPAPAVCInstruction@2@IIPAIIAAIAAH3@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::AnalizeArgUse(class
   D3DXShader::CInstruction * *,unsigned int,unsigned int,unsigned int *,unsigned int,unsigned int
   &,int &,int &) */

long __thiscall
D3DXShader::CPSLegacyProgram::AnalizeArgUse
          (CPSLegacyProgram *this,CInstruction **param_1,uint param_2,uint param_3,uint *param_4,
          uint param_5,uint *param_6,int *param_7,int *param_8)

{
  CInstruction *pCVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint local_28;
  uint *local_24;
  uint local_1c;
  int local_18;
  uint local_8;
  
  uVar9 = 0;
  *param_7 = 0;
  *param_8 = 0;
  if (param_2 < param_3) {
    do {
      pCVar1 = param_1[param_2];
      if ((pCVar1 != (CInstruction *)0x0) && (*(int *)pCVar1->pad_0x0 != 0)) {
        uVar5 = *(uint *)pCVar1->pad_0x0 & 0xfffff;
        uVar3 = *(uint *)(pCVar1->pad_0x0 + 4) / uVar5;
        local_1c = 0;
        if (param_5 != 0) {
          uVar4 = param_5;
          puVar8 = param_4;
          do {
            if (uVar3 != 0) {
              local_18 = 0;
              local_28 = uVar3;
              do {
                uVar7 = 0;
                if (uVar5 != 0) {
                  local_24 = (uint *)(*(int *)&pCVar1->field_0x8 + local_18);
                  uVar10 = uVar9;
                  local_8 = uVar5;
                  do {
                    if ((*(uint *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *local_24 * 4) +
                                  0x38) == *puVar8) || (uVar9 = uVar10, *local_24 == *puVar8)) {
                      uVar7 = uVar7 + 1;
                      iVar11 = *(int *)((int)&pCVar1->field_0x8 + 4);
                      local_1c = local_1c + 1;
                      uVar9 = local_1c;
                      if (local_1c <= uVar10) {
                        uVar9 = uVar10;
                      }
                      if ((iVar11 == 1) &&
                         (*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                           **(int **)&pCVar1->field_0x10 * 4) + 0x10) == 3)) {
                        *param_7 = 1;
                      }
                      if (((*(uint *)pCVar1->pad_0x0 & 0xfff00000) != 0x50000000) && (iVar11 != 0))
                      {
                        piVar6 = *(int **)&pCVar1->field_0x10;
                        iVar2 = *(int *)((int)&this->field_0x10 + 4);
                        do {
                          if (*(int *)(*(int *)(iVar2 + *piVar6 * 4) + 0x10) == 3) {
                            *param_7 = 1;
                          }
                          piVar6 = piVar6 + 1;
                          iVar11 = iVar11 + -1;
                        } while (iVar11 != 0);
                      }
                    }
                    local_24 = local_24 + 1;
                    local_8 = local_8 - 1;
                    uVar10 = uVar9;
                  } while (local_8 != 0);
                }
                if ((uVar7 != uVar5) && (uVar7 != 0)) {
                  *param_8 = 1;
                }
                local_18 = local_18 + uVar5 * 4;
                local_28 = local_28 - 1;
              } while (local_28 != 0);
            }
            puVar8 = puVar8 + 1;
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
      }
      param_2 = param_2 + 1;
    } while (param_2 < param_3);
  }
  *param_6 = uVar9;
  return 0;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::RemapConstants
// Address: 10184ebb   Size: 1642 bytes
// Mangled: ?RemapConstants@CPSLegacyProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::RemapConstants(void) */

long __thiscall D3DXShader::CPSLegacyProgram::RemapConstants(CPSLegacyProgram *this)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  CProgram *pCVar12;
  CProgram *pCVar13;
  uint *puVar14;
  CProgram *pCVar15;
  uint uVar16;
  CProgram *pCVar17;
  undefined4 unaff_EDI;
  int *piVar18;
  uint uVar19;
  char *pcVar20;
  int local_178;
  uint local_170;
  CProgram *local_16c;
  int local_164;
  uint local_15c;
  uint local_158;
  uint local_154;
  float local_14c [32];
  int local_cc [33];
  int local_48 [8];
  float afStack_28 [4];
  int local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  uVar2 = *(uint *)&this->field_0x8;
  memset(local_14c,0,0x80);
  uVar19 = 0x80;
  memset(local_cc,0,0x80);
  piVar18 = local_48;
  for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
    *piVar18 = 0;
    piVar18 = piVar18 + 1;
  }
  uVar19 = CBaseProgram::AddPool((CBaseProgram *)this,"c",0x311,8,uVar19);
  local_158 = 0;
  if (uVar2 != 0) {
    piVar18 = *(int **)((int)&this->field_0x10 + 4);
    do {
      puVar10 = (uint *)*piVar18;
      if (((*puVar10 & 0x10000000) == 0) &&
         ((*(uint *)(*(int *)(*(int *)&this->field_0x10 + puVar10[1] * 4) + 4) & 0x380) == 0x200)) {
        pCVar13 = (CProgram *)puVar10[3];
        if (*(CProgram **)&this->field_0x38 < pCVar13) {
          pcVar20 = "exceeded maximum constant registers";
LAB_10184fdc:
          CProgram::Error(pCVar13,(CNode *)this,0,(char *)0x119b,pcVar20);
          goto LAB_1018550c;
        }
        local_48[(int)pCVar13] = 1;
        local_cc[(int)pCVar13 * 4] = 1;
        local_cc[(int)pCVar13 * 4 + 1] = 1;
        local_cc[(int)pCVar13 * 4 + 2] = 1;
        local_cc[(int)pCVar13 * 4 + 3] = 1;
      }
      local_158 = local_158 + 1;
      piVar18 = piVar18 + 1;
    } while (local_158 < uVar2);
  }
  uVar11 = *(uint *)&this->field_0x220;
  local_15c = 0;
  if (*(int *)((int)&this->field_0x220 + 4) + uVar11 != 0) {
    do {
      if (local_15c < uVar11) {
        puVar10 = *(uint **)(*(int *)(this->pad_0x228 + 4) + local_15c * 4);
      }
      else {
        puVar10 = *(uint **)(*(int *)&this->field_0x230 + (local_15c - uVar11) * 4);
      }
      local_164 = 0;
      if ((((puVar10 != (uint *)0x0) && (puVar10[3] != 0)) && (*(int *)puVar10[4] != -1)) &&
         ((*puVar10 & 0xfff00000) != 0)) {
        if (((*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *(int *)puVar10[4] * 4) +
                      0x10) != 3) && (puVar10[3] != 4)) && (uVar11 <= local_15c)) {
          uVar7 = *(uint *)((int)&this->field_0x220 + 4);
          iVar9 = 1;
          if ((local_15c - uVar11) + 1 < uVar7) {
            uVar6 = (local_15c - uVar11) + 1;
            uVar16 = (local_15c - uVar11) + 1;
            do {
              puVar14 = *(uint **)(*(int *)&this->field_0x230 + uVar16 * 4);
              if ((puVar14 != (uint *)0x0) && ((*puVar14 & 0xfff00000) != 0)) break;
              iVar9 = iVar9 + 1;
              uVar6 = uVar6 + 1;
              uVar16 = uVar6;
            } while (uVar6 < uVar7);
          }
          uVar11 = (iVar9 - uVar11) + local_15c;
          if ((uVar11 < uVar7) &&
             ((local_164 = *(int *)(*(int *)&this->field_0x230 + uVar11 * 4),
              *(int *)(local_164 + 0xc) != 1 ||
              (*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                **(int **)(local_164 + 0x10) * 4) + 0x10) != 3)))) {
            local_164 = 0;
          }
        }
        pCVar12 = (CProgram *)(*puVar10 & 0xfffff);
        local_170 = 0;
        uVar11 = puVar10[1];
        if (uVar11 / (uint)pCVar12 != 0) {
          local_178 = 0;
          do {
            pCVar13 = (CProgram *)0x0;
            local_18[0] = 0;
            local_18[1] = 0;
            local_18[2] = 0;
            local_18[3] = 0;
            puVar14 = (uint *)(local_178 + puVar10[2]);
            iVar9 = *(int *)((int)&this->field_0x10 + 4);
            iVar3 = *(int *)&this->field_0x10;
            if (((*(uint *)(*(int *)(iVar3 + *(int *)(*(int *)(iVar9 + *puVar14 * 4) + 4) * 4) + 4)
                 & 0x100) != 0) && (*puVar14 < uVar2)) {
              if (pCVar12 != (CProgram *)0x0) {
                uVar7 = *puVar10;
                do {
                  if ((uVar7 & 0xfff00000) == 0x50000000) {
                    pCVar15 = pCVar13;
                  }
                  else {
                    pCVar15 = *(CProgram **)
                               (*(int *)(iVar9 + *(int *)(puVar10[4] + (int)pCVar13 * 4) * 4) + 0x10
                               );
                  }
                  uVar16 = *puVar14;
                  pCVar13 = (CProgram *)((int)&pCVar13->vftable + 1);
                  puVar14 = puVar14 + 1;
                  local_18[(int)pCVar15] = 1;
                  afStack_28[(int)pCVar15] = (float)*(double *)(*(int *)(iVar9 + uVar16 * 4) + 0x20)
                  ;
                } while (pCVar13 < pCVar12);
              }
              pCVar15 = (CProgram *)0x0;
              if ((local_164 != 0) && (pCVar13 = pCVar15, *(int *)(local_164 + 4) != 0)) {
                do {
                  uVar7 = *(uint *)(*(int *)(local_164 + 8) + (int)pCVar15 * 4);
                  iVar4 = *(int *)(iVar9 + uVar7 * 4);
                  if (((*(uint *)(*(int *)(iVar3 + *(int *)(iVar4 + 4) * 4) + 4) & 0x100) != 0) &&
                     (uVar7 < uVar2)) {
                    local_18[3] = 1;
                    afStack_28[3] = (float)*(double *)(iVar4 + 0x20);
                  }
                  pCVar15 = (CProgram *)((int)&pCVar15->vftable + 1);
                } while (pCVar15 < *(CProgram **)(local_164 + 4));
                pCVar13 = pCVar15;
              }
              pCVar17 = (CProgram *)0x0;
              local_154 = 0;
              pCVar15 = pCVar17;
              do {
                if (local_48[local_154] == 0) {
                  bVar5 = true;
                  pCVar13 = pCVar17;
                  do {
                    if ((*(int *)((int)local_18 + (int)pCVar13) != 0) &&
                       (*(float *)((int)afStack_28 + (int)pCVar13) !=
                        *(float *)((int)local_14c +
                                  (int)(pCVar13->pad_0x40 + (int)(pCVar15->pad_0x40 + -0x80))))) {
                      if (*(int *)((int)local_14c +
                                  (int)(pCVar13->pad_0x40 + (int)pCVar15->pad_0x40)) != 0) {
                        bVar5 = false;
                      }
                    }
                    pCVar13 = (CProgram *)&pCVar13->field_0x4;
                  } while (pCVar13 < (undefined1 *)0x10);
                  if (bVar5) break;
                }
                local_154 = local_154 + 1;
                pCVar15 = (CProgram *)&pCVar15->field_0x10;
              } while (pCVar15 < (undefined8 *)0x80);
              if (local_154 == 8) {
                pcVar20 = "program too complex: exceeded available constant registers.";
                goto LAB_10184fdc;
              }
              pCVar13 = pCVar17;
              pCVar15 = pCVar17;
              do {
                if (local_18[(int)pCVar13] != 0) {
                  fVar1 = afStack_28[(int)pCVar13];
                  local_14c[(int)(pCVar13->pad_0x40 + local_154 * 4 + -0x40)] = fVar1;
                  local_cc[(int)(pCVar13->pad_0x40 + local_154 * 4 + -0x40)] = 1;
                  if ((1.0 < fVar1) || (fVar1 < -1.0)) {
                    pCVar15 = (CProgram *)0x1;
                  }
                }
                pCVar13 = (CProgram *)((int)&pCVar13->vftable + 1);
              } while (pCVar13 < (CProgram *)&DAT_00000004);
              if (pCVar15 != (CProgram *)0x0) {
                CProgram::Warning(pCVar13,(CNode *)this,puVar10[0xf],(char *)0x1260,
                                  "literal values outside range -1 to 1 are clamped on all ps_1_x shading models"
                                 );
              }
              if (pCVar12 != (CProgram *)0x0) {
                iVar9 = local_178;
                pCVar13 = pCVar17;
                do {
                  iVar3 = *(int *)((int)&this->field_0x10 + 4);
                  if ((*puVar10 & 0xfff00000) == 0x50000000) {
                    local_16c = pCVar13;
                  }
                  else {
                    local_16c = *(CProgram **)
                                 (*(int *)(iVar3 + *(int *)(puVar10[4] + (int)pCVar13 * 4) * 4) +
                                 0x10);
                  }
                  uVar7 = CBaseProgram::AddArgument
                                    ((CBaseProgram *)this,uVar19,local_154,(uint)local_16c,
                                     (double)CONCAT44(unaff_EDI,
                                                      (int)((ulonglong)
                                                            *(undefined8 *)
                                                             (*(int *)(iVar3 + *(int *)(iVar9 + 
                                                  puVar10[2]) * 4) + 0x20) >> 0x20)));
                  pCVar13 = (CProgram *)((int)&pCVar13->vftable + 1);
                  *(undefined4 *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar7 * 4) + 0x3c)
                       = 0;
                  *(uint *)(iVar9 + puVar10[2]) = uVar7;
                  iVar9 = iVar9 + 4;
                } while (pCVar13 < pCVar12);
              }
              if ((local_164 != 0) && (*(int *)(local_164 + 4) != 0)) {
                do {
                  uVar7 = *(uint *)(*(int *)(local_164 + 8) + (int)pCVar17 * 4);
                  iVar9 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar7 * 4);
                  if (((*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar9 + 4) * 4) + 4)
                       & 0x100) != 0) && (uVar7 < uVar2)) {
                    uVar7 = CBaseProgram::AddArgument
                                      ((CBaseProgram *)this,uVar19,local_154,3,
                                       (double)CONCAT44(unaff_EDI,
                                                        (int)((ulonglong)
                                                              *(undefined8 *)(iVar9 + 0x20) >> 0x20)
                                                       ));
                    *(uint *)(*(int *)(local_164 + 8) + (int)pCVar17 * 4) = uVar7;
                  }
                  pCVar17 = (CProgram *)((int)&pCVar17->vftable + 1);
                } while (pCVar17 < *(CProgram **)(local_164 + 4));
              }
            }
            local_170 = local_170 + 1;
            local_178 = local_178 + (int)pCVar12 * 4;
          } while (local_170 < uVar11 / (uint)pCVar12);
        }
      }
      local_15c = local_15c + 1;
      uVar11 = *(uint *)&this->field_0x220;
    } while (local_15c < *(int *)((int)&this->field_0x220 + 4) + uVar11);
  }
  uVar19 = 0;
  if (uVar2 != 0) {
    do {
      iVar9 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar19 * 4);
      if ((*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar9 + 4) * 4) + 4) & 0x100) !=
          0) {
        *(undefined4 *)(iVar9 + 4) = *(undefined4 *)((int)&this->field_0x70 + 4);
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 < uVar2);
  }
LAB_1018550c:
  lVar8 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar8;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::NoTexClobber
// Address: 1018552b   Size: 402 bytes
// Mangled: ?NoTexClobber@CPSLegacyProgram@D3DXShader@@IAEJIPAPAVCInstruction@2@IPAII@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::NoTexClobber(unsigned int,class
   D3DXShader::CInstruction * *,unsigned int,unsigned int *,unsigned int) */

long __thiscall
D3DXShader::CPSLegacyProgram::NoTexClobber
          (CPSLegacyProgram *this,uint param_1,CInstruction **param_2,uint param_3,uint *param_4,
          uint param_5)

{
  CInstruction *pCVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  CProgram *this_00;
  CProgram *pCVar5;
  uint local_10;
  
  local_10 = 0;
  if (param_3 != 0) {
    do {
      pCVar1 = param_2[local_10];
      if ((pCVar1 != (CInstruction *)0x0) && (uVar3 = *(uint *)pCVar1->pad_0x0, uVar3 != 0)) {
        this_00 = (CProgram *)(uVar3 & 0xfffff);
        uVar3 = uVar3 & 0xfff00000;
        if (((uVar3 == 0x60000000) ||
            (((uVar3 == 0x60500000 || (uVar3 == 0x60a00000)) || (uVar3 == 0x60f00000)))) ||
           (((uVar3 == 0x72e00000 || (uVar3 == 0x60700000)) ||
            (this_00 = (CProgram *)0x0, uVar3 == 0x72100000)))) {
          uVar3 = 0;
          if (param_5 != 0) {
            do {
              if (this_00 < *(CProgram **)(pCVar1->pad_0x0 + 4)) {
                iVar4 = *(int *)&pCVar1->field_0x8;
                pCVar5 = this_00;
                do {
                  uVar2 = *(uint *)(iVar4 + (int)pCVar5 * 4);
                  if (((uVar2 == param_4[uVar3]) && (param_2[param_1] != (CInstruction *)0x0)) &&
                     ((param_1 < local_10 && (*(int *)param_2[param_1]->pad_0x0 != 0)))) {
                    return 1;
                  }
                  iVar4 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar2 * 4);
                  if (((*(uint *)(iVar4 + 0x3c) & 0x1f0000) != 0) || (*(int *)(iVar4 + 0x38) != -1))
                  {
                    CProgram::Error(this_00,(CNode *)this,0,(char *)0x12c6,
                                    "internal error: texld alias found");
                    return -0x7fffbffb;
                  }
                  pCVar5 = (CProgram *)((int)&pCVar5->vftable + 1);
                  iVar4 = *(int *)&pCVar1->field_0x8;
                } while (pCVar5 < *(CProgram **)(pCVar1->pad_0x0 + 4));
              }
              uVar3 = uVar3 + 1;
            } while (uVar3 < param_5);
          }
        }
        else if (param_5 != 0) {
          do {
            uVar3 = 0;
            if (*(int *)(pCVar1->pad_0x0 + 4) != 0) {
              do {
                uVar2 = *(uint *)(*(int *)&pCVar1->field_0x8 + uVar3 * 4);
                if (((((uVar2 == param_4[(int)this_00]) ||
                      (*(uint *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar2 * 4) + 0x38)
                       == param_4[(int)this_00])) && (param_2[param_1] != (CInstruction *)0x0)) &&
                    ((param_1 < local_10 && (uVar2 = *(uint *)param_2[param_1]->pad_0x0, uVar2 != 0)
                     ))) && ((uVar2 & 0xfff00000) != 0x11000000)) {
                  return 1;
                }
                uVar3 = uVar3 + 1;
              } while (uVar3 < *(uint *)(pCVar1->pad_0x0 + 4));
            }
            this_00 = (CProgram *)((int)&this_00->vftable + 1);
          } while (this_00 < param_5);
        }
      }
      local_10 = local_10 + 1;
    } while (local_10 < param_3);
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::UpPropZ
// Address: 101856c3   Size: 1057 bytes
// Mangled: ?UpPropZ@CPSLegacyProgram@D3DXShader@@IAEJPAPAVCInstruction@2@II@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::UpPropZ(class D3DXShader::CInstruction *
   *,unsigned int,unsigned int) */

long __thiscall
D3DXShader::CPSLegacyProgram::UpPropZ
          (CPSLegacyProgram *this,CInstruction **param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  CInstruction *pCVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  CPSLegacyProgram *this_00;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  uint extraout_ECX_04;
  uint extraout_ECX_05;
  uint extraout_ECX_06;
  uint extraout_ECX_07;
  uint extraout_ECX_08;
  long extraout_EDX;
  size_t sVar7;
  int iVar8;
  uint uVar9;
  CD3DXNEW *unaff_ESI;
  uint uVar10;
  uint uVar11;
  uint unaff_EDI;
  CInstruction *pCVar12;
  bool bVar13;
  uint local_34;
  CInstruction *local_30;
  int local_28;
  int local_24;
  int local_1c;
  uint local_14;
  size_t local_10;
  uint local_c;
  
  pCVar12 = (CInstruction *)0x0;
  uVar9 = 0;
  local_30 = (CInstruction *)0x0;
  this_00 = this;
  if (param_2 != 0) {
    do {
      pCVar3 = param_1[uVar9];
      if (pCVar3 != (CInstruction *)0x0) {
        bVar13 = (*(uint *)pCVar3->pad_0x0 & 0xfffff) != 0;
        this_00 = (CPSLegacyProgram *)CONCAT31((int3)((uint)this_00 >> 8),bVar13);
        if ((*(uint *)pCVar3->pad_0x0 & 0xfff00000) != 0 && bVar13) {
          uVar11 = *(uint *)((int)&pCVar3->field_0x8 + 4);
          if (uVar11 != 0) {
            iVar1 = *(int *)((int)&this->field_0x10 + 4);
            this_00 = *(CPSLegacyProgram **)&pCVar3->field_0x10;
            iVar8 = *(int *)(iVar1 + (int)this_00->vftable * 4);
            if (*(uint *)(iVar8 + 0xc) == param_3) {
              if (*(int *)(iVar8 + 4) == *(int *)&this->field_0x88) {
                uVar10 = 0;
                pCVar12 = pCVar3;
                local_30 = pCVar3;
                local_c = uVar9;
                if (uVar11 != 0) {
                  do {
                    if (*(int *)(*(int *)(iVar1 + (int)this_00->vftable * 4) + 0x10) == 2) {
                      return 0;
                    }
                    uVar10 = uVar10 + 1;
                    this_00 = (CPSLegacyProgram *)&this_00->field_0x4;
                  } while (uVar10 < uVar11);
                }
              }
            }
          }
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < param_2);
    if (pCVar12 != (CInstruction *)0x0) {
      uVar9 = *(uint *)pCVar12->pad_0x0 & 0xfffff;
      if ((*(uint *)pCVar12->pad_0x0 & 0xfff00000) == 0x50000000) {
        pCVar3 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
        if ((pCVar3 == (CInstruction *)0x0) ||
           (pCVar3 = (CInstruction *)CInstruction::CInstruction(pCVar3),
           pCVar3 == (CInstruction *)0x0)) {
          return -0x7ff8fff2;
        }
        lVar4 = CInstruction::Initialize
                          (pCVar3,*(ulong *)pCVar12->pad_0x0,*(uint *)(pCVar12->pad_0x0 + 4),
                           *(int *)((int)&pCVar12->field_0x8 + 4) + 1,0);
        uVar11 = extraout_ECX;
        if (-1 < lVar4) {
          lVar4 = CInstruction::Instance(pCVar3,param_1[local_c]);
          uVar11 = extraout_ECX_00;
          if (-1 < lVar4) {
            uVar9 = CBaseProgram::AddArgument
                              ((CBaseProgram *)this,*(uint *)&this->field_0x88,param_3,2,
                               (double)((ulonglong)unaff_EDI << 0x20));
            if (uVar9 != 0xffffffff) {
              memcpy(*(void **)&pCVar3->field_0x8,*(void **)&pCVar12->field_0x8,
                     *(int *)(pCVar3->pad_0x0 + 4) << 2);
              memcpy(*(void **)&pCVar3->field_0x10,*(void **)&pCVar12->field_0x10,
                     *(int *)((int)&pCVar12->field_0x8 + 4) << 2);
              *(uint *)(*(int *)&pCVar3->field_0x10 + *(int *)((int)&pCVar12->field_0x8 + 4) * 4) =
                   uVar9;
              CInstruction::Initialize(param_1[local_c],pCVar3);
              uVar9 = extraout_ECX_02;
              goto LAB_10185aa7;
            }
            uVar11 = extraout_ECX_01;
          }
        }
      }
      else {
        pCVar3 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
        if (pCVar3 == (CInstruction *)0x0) {
          return -0x7ff8fff2;
        }
        pCVar3 = (CInstruction *)CInstruction::CInstruction(pCVar3);
        if (pCVar3 == (CInstruction *)0x0) {
          return -0x7ff8fff2;
        }
        uVar10 = *(uint *)(pCVar12->pad_0x0 + 4) / uVar9;
        lVar4 = CInstruction::Initialize
                          (pCVar3,(uVar9 + 1 ^ *(uint *)pCVar12->pad_0x0) & 0xfffff ^
                                  *(uint *)pCVar12->pad_0x0,*(uint *)(pCVar12->pad_0x0 + 4) + uVar10
                           ,*(int *)((int)&pCVar12->field_0x8 + 4) + 1,0);
        uVar11 = extraout_ECX_03;
        if (-1 < lVar4) {
          lVar4 = CInstruction::Instance(pCVar3,param_1[local_c]);
          uVar11 = extraout_ECX_04;
          if (-1 < lVar4) {
            local_34 = 0;
            if (uVar10 != 0) {
              local_1c = 0;
              sVar7 = uVar9 * 4;
              local_28 = 0;
              local_24 = 0;
              iVar1 = sVar7 + 4;
              local_10 = sVar7;
              do {
                local_14 = 1;
                iVar8 = local_24 * 4;
                if (1 < uVar9) {
                  iVar2 = *(int *)((int)&this->field_0x10 + 4);
                  local_14 = 1;
                  uVar11 = local_14;
                  do {
                    if (*(int *)(*(int *)(iVar2 + *(int *)(*(int *)&pCVar12->field_0x8 +
                                                          (local_24 + uVar11) * 4) * 4) + 0x10) !=
                        *(int *)(*(int *)(iVar2 + *(int *)(iVar8 + *(int *)&pCVar12->field_0x8) * 4)
                                + 0x10)) {
                      local_14 = 0;
                    }
                    uVar11 = uVar11 + 1;
                  } while (uVar11 < uVar9);
                  pCVar12 = local_30;
                }
                memcpy((void *)(*(int *)&pCVar3->field_0x8 + local_1c),
                       (void *)(*(int *)&pCVar12->field_0x8 + iVar8),sVar7);
                if (local_14 == 0) {
                  iVar8 = *(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                  *(int *)(local_28 + *(int *)&pCVar3->field_0x8) * 4);
                  uVar6 = *(uint *)(iVar8 + 0xc);
                  uVar5 = CBaseProgram::AddArgument
                                    ((CBaseProgram *)this,*(uint *)(iVar8 + 4),uVar6,2,
                                     (double)((ulonglong)unaff_EDI << 0x20));
                  uVar11 = extraout_ECX_05;
                  if (uVar5 == 0xffffffff) goto LAB_1018580e;
                  *(uint *)(local_10 + *(int *)&pCVar3->field_0x8) = uVar5;
                  if (*(int *)(iVar8 + 4) == *(int *)&this->field_0x88) {
                    lVar4 = UpPropZ(this,param_1,local_c,uVar6);
                    uVar11 = extraout_ECX_06;
                    if (lVar4 < 0) goto LAB_1018580e;
                  }
                }
                else {
                  *(undefined4 *)(local_10 + *(int *)&pCVar3->field_0x8) =
                       *(undefined4 *)(iVar8 + *(int *)&pCVar12->field_0x8);
                }
                uVar6 = CBaseProgram::AddArgument
                                  ((CBaseProgram *)this,*(uint *)&this->field_0x88,param_3,2,
                                   (double)((ulonglong)unaff_EDI << 0x20));
                uVar11 = extraout_ECX_07;
                if (uVar6 == 0xffffffff) goto LAB_1018580e;
                memcpy(*(void **)&pCVar3->field_0x10,*(void **)&pCVar12->field_0x10,
                       *(int *)((int)&pCVar12->field_0x8 + 4) << 2);
                local_28 = local_28 + iVar1;
                local_10 = local_10 + iVar1;
                *(uint *)(*(int *)&pCVar3->field_0x10 + *(int *)((int)&pCVar12->field_0x8 + 4) * 4)
                     = uVar6;
                local_1c = local_1c + iVar1;
                local_34 = local_34 + 1;
                local_24 = local_24 + uVar9;
              } while (local_34 < uVar10);
            }
            CInstruction::Initialize(param_1[local_c],pCVar3);
            uVar9 = extraout_ECX_08;
LAB_10185aa7:
            CInstruction::_scalar_deleting_destructor_(pCVar3,uVar9);
            return 0;
          }
        }
      }
LAB_1018580e:
      CInstruction::_scalar_deleting_destructor_(pCVar3,uVar11);
      return extraout_EDX;
    }
  }
  CProgram::Error((CProgram *)this_00,(CNode *)this,0,(char *)0x12d7,
                  "internal error: uppropagation failed");
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::InitZs
// Address: 10185aea   Size: 117 bytes
// Mangled: ?InitZs@CPSLegacyProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::InitZs(void) */

long __thiscall D3DXShader::CPSLegacyProgram::InitZs(CPSLegacyProgram *this)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (*(int *)((int)&this->field_0x48 + 4) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)&this->field_0x230 + uVar5 * 4);
      if (puVar1 != (uint *)0x0) {
        uVar3 = *puVar1 & 0xfff00000;
        if ((((uVar3 == 0x60500000) || (uVar3 == 0x60000000)) &&
            (iVar2 = *(int *)(*(int *)((int)&this->field_0x10 + 4) +
                             *(int *)(puVar1[2] + (*puVar1 & 0xfffff) * 4) * 4),
            *(int *)(iVar2 + 4) == *(int *)&this->field_0x88)) &&
           (lVar4 = UpPropZ(this,*(CInstruction ***)(this->pad_0x228 + 4),
                            *(uint *)&this->field_0x220,*(uint *)(iVar2 + 0xc)), lVar4 < 0)) {
          return lVar4;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)&this->field_0x48 + 4));
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::AllocateRegisters
// Address: 10185b65   Size: 5441 bytes
// Mangled: ?AllocateRegisters@CPSLegacyProgram@D3DXShader@@IAEJHH@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::AllocateRegisters(int,int) */

long __thiscall
D3DXShader::CPSLegacyProgram::AllocateRegisters(CPSLegacyProgram *this,int param_1,int param_2)

{
  ulong *puVar1;
  undefined1 *puVar2;
  CArgument *pCVar3;
  int iVar4;
  uint *puVar5;
  CInstruction *pCVar6;
  undefined1 *puVar7;
  long lVar8;
  int iVar9;
  uint uVar10;
  CProgram *extraout_ECX;
  CProgram *pCVar11;
  int extraout_ECX_00;
  int *piVar12;
  CProgram *pCVar13;
  uint uVar14;
  CProgram *pCVar15;
  CD3DXNEW *unaff_ESI;
  undefined1 *puVar16;
  uint unaff_EDI;
  CProgram *pCVar17;
  undefined4 *puVar18;
  char *pcVar19;
  char *pcVar20;
  int local_244;
  CPSLegacyProgram *local_240;
  CProgram *local_23c;
  CProgram *local_238;
  CProgram *local_234;
  CProgram *local_230;
  CProgram *local_22c;
  CProgram *local_228;
  undefined1 *local_224;
  CProgram *local_220;
  CProgram *local_21c;
  CProgram *local_218;
  CProgram *local_214;
  CProgram *local_210;
  CProgram *local_20c;
  CProgram *local_208;
  CProgram *local_204;
  CProgram *local_200;
  undefined1 local_1fc [96];
  CProgram local_19c;
  uint local_9c [7];
  uint auStack_80 [18];
  uint local_38 [6];
  uint local_20 [6];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_20 + 7);
  local_230 = (CProgram *)0x0;
  local_240 = this;
  memset(local_1fc,0,0x60);
  puVar5 = local_38;
  for (iVar9 = 6; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  memset(local_9c,0,0x60);
  local_214 = (CProgram *)((int)&this->field_0x10 + 4);
  puVar5 = local_20;
  for (iVar9 = 6; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  uVar10 = 0;
  if (*(int *)&this->field_0x8 != 0) {
    do {
      iVar9 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar10 * 4);
      if (*(int *)(iVar9 + 4) == *(int *)&this->field_0x88) {
        *(undefined4 *)(iVar9 + 0xc) = 0xffffffff;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(uint *)&this->field_0x8);
  }
  if ((*(int *)(this->pad_0x228 + 4) != 0) &&
     (local_200 = (CProgram *)0x0, *(int *)&this->field_0x220 != 0)) {
    local_22c = local_210;
    do {
      pCVar17 = local_200;
      pCVar11 = *(CProgram **)(*(int *)(this->pad_0x228 + 4) + (int)local_200 * 4);
      if (pCVar11 != (CProgram *)0x0) {
        uVar10 = (uint)pCVar11->vftable & 0xfff00000;
        if ((uVar10 != 0) && (uVar10 != 0x11000000)) {
          if (((uVar10 == 0x60000000) ||
              (((uVar10 == 0x60500000 || (uVar10 == 0x60a00000)) || (uVar10 == 0x72e00000)))) ||
             (((uVar10 == 0x60700000 || (uVar10 == 0x60f00000)) || (uVar10 == 0x72100000)))) {
            local_20c = (CProgram *)0x0;
            local_218 = (CProgram *)0x0;
            local_204 = (CProgram *)0x0;
            FindConsumers(this,*(CInstruction ***)&this->field_0x230,0,
                          *(uint *)((int)&this->field_0x220 + 4),*(uint **)&pCVar11->field_0x10,
                          *(uint *)((int)&pCVar11->field_0x8 + 4),(uint *)&local_19c.field_0x80,
                          (uint *)&local_204);
            do {
              pCVar11 = local_204;
              FindConsumerWriters(this,*(CInstruction ***)(this->pad_0x228 + 4),
                                  *(uint *)&this->field_0x220,(uint *)&local_19c.field_0x80,
                                  (uint *)&local_204);
              FindConsumerWriters(this,*(CInstruction ***)&this->field_0x230,
                                  *(uint *)((int)&this->field_0x220 + 4),
                                  (uint *)&local_19c.field_0x80,(uint *)&local_204);
            } while (pCVar11 != local_204);
            iVar9 = *(int *)(this->pad_0x228 + 4);
            local_208 = (CProgram *)0x0;
            if (*(int *)(*(int *)(iVar9 + (int)pCVar17 * 4) + 0xc) != 0) {
              local_210 = (CProgram *)((int)&pCVar17->vftable + 1);
              local_220 = (CProgram *)((int)pCVar17 << 2);
              local_230 = pCVar17;
              do {
                pCVar3 = (&local_214->vftable->_vector_deleting_destructor_)
                         [*(int *)(*(int *)(*(int *)(iVar9 + (int)pCVar17 * 4) + 0x10) +
                                  (int)local_208 * 4)];
                *(CProgram **)((int)&pCVar3->field_0x8 + 4) = local_200;
                pCVar11 = (CProgram *)
                          RegReassign(this,*(CInstruction ***)(this->pad_0x228 + 4),(uint)local_210,
                                      *(uint *)&this->field_0x220,
                                      *(uint *)(*(int *)&(*(CInstruction ***)(this->pad_0x228 + 4))
                                                         [(int)local_200]->field_0x10 +
                                               (int)local_208 * 4),pCVar3,(int *)&local_224);
                pCVar17 = (CProgram *)
                          RegReassign(this,*(CInstruction ***)&this->field_0x230,0,
                                      *(uint *)((int)&this->field_0x220 + 4),
                                      *(uint *)(*(int *)(*(int *)(*(int *)(this->pad_0x228 + 4) +
                                                                 (int)local_200 * 4) + 0x10) +
                                               (int)local_208 * 4),pCVar3,(int *)&local_224);
                if (local_20c < pCVar17) {
                  local_20c = pCVar17;
                }
                if (local_224 != (undefined1 *)0x0) {
                  pCVar11 = (CProgram *)0xffffffff;
                }
                if (local_218 < pCVar11) {
                  local_218 = pCVar11;
                }
                iVar4 = (int)local_220->pad_0x40 + *(int *)&pCVar3->field_0x10 + -0x40;
                local_9c[iVar4] = (uint)pCVar17;
                iVar9 = *(int *)(this->pad_0x228 + 4);
                *(CProgram **)(local_1fc + iVar4 * 4) = pCVar11;
                local_208 = (CProgram *)((int)&local_208->vftable + 1);
                pCVar17 = local_200;
              } while (local_208 < *(CProgram **)(*(int *)(iVar9 + (int)local_200 * 4) + 0xc));
            }
            local_38[(int)local_230] = (uint)local_218;
            local_20[(int)local_230] = (uint)local_20c;
            local_21c = (CProgram *)0x0;
            if (local_204 != (CProgram *)0x0) {
              local_230 = pCVar17;
              do {
                uVar10 = local_9c[(int)&local_21c[-1].field_0xc8];
                pCVar3 = (&local_214->vftable->_vector_deleting_destructor_)[uVar10];
                *(CProgram **)((int)&pCVar3->field_0x8 + 4) = pCVar17;
                pCVar11 = (CProgram *)
                          RegReassign(this,*(CInstruction ***)&this->field_0x230,0,
                                      *(uint *)((int)&this->field_0x220 + 4),uVar10,pCVar3,
                                      (int *)&local_224);
                if (local_20c < pCVar11) {
                  local_20c = pCVar11;
                }
                local_9c[*(int *)&pCVar3->field_0x10 + (int)pCVar17 * 4] = (uint)pCVar11;
                local_21c = (CProgram *)((int)&local_21c->vftable + 1);
              } while (local_21c < local_204);
            }
            local_20[(int)local_230] = (uint)local_20c;
          }
          else {
            local_21c = (CProgram *)0x0;
            local_208 = (CProgram *)0x0;
            uVar10 = *(uint *)((int)&pCVar11->field_0x8 + 4);
            if (uVar10 != 0) {
              local_210 = (CProgram *)local_214->vftable;
              piVar12 = *(int **)&pCVar11->field_0x10;
              uVar14 = uVar10;
              do {
                if (*(int *)(*(int *)((int)local_210->pad_0x40 + *piVar12 * 4 + -0x40) + 0xc) == -1)
                {
                  local_21c = (CProgram *)0x1;
                }
                else {
                  local_208 = (CProgram *)0x1;
                }
                piVar12 = piVar12 + 1;
                uVar14 = uVar14 - 1;
              } while (uVar14 != 0);
              this = local_240;
              if (local_208 != (CProgram *)0x0) {
                if (local_21c == (CProgram *)0x0) goto LAB_10186262;
                pcVar19 = (char *)0x12c8;
                goto LAB_10186537;
              }
            }
            local_204 = (CProgram *)0x0;
            FindConsumers(this,*(CInstruction ***)(this->pad_0x228 + 4),
                          (uint)((int)&local_200->vftable + 1),*(uint *)&this->field_0x220,
                          *(uint **)&pCVar11->field_0x10,uVar10,(uint *)&local_19c.field_0x80,
                          (uint *)&local_204);
            iVar9 = *(int *)(*(int *)(this->pad_0x228 + 4) + (int)pCVar17 * 4);
            FindConsumers(this,*(CInstruction ***)&this->field_0x230,0,
                          *(uint *)((int)&this->field_0x220 + 4),*(uint **)(iVar9 + 0x10),
                          *(uint *)(iVar9 + 0xc),(uint *)&local_19c.field_0x80,(uint *)&local_204);
            do {
              pCVar11 = local_204;
              FindConsumerWriters(this,*(CInstruction ***)(this->pad_0x228 + 4),
                                  *(uint *)&this->field_0x220,(uint *)&local_19c.field_0x80,
                                  (uint *)&local_204);
              FindConsumerWriters(this,*(CInstruction ***)&this->field_0x230,
                                  *(uint *)((int)&this->field_0x220 + 4),
                                  (uint *)&local_19c.field_0x80,(uint *)&local_204);
            } while (pCVar11 != local_204);
            local_208 = (CProgram *)0x0;
            iVar9 = *(int *)(*(int *)(this->pad_0x228 + 4) + (int)pCVar17 * 4);
            if ((*(int *)(iVar9 + 0xc) == 1) &&
               (local_208 = (&local_214->vftable->_vector_deleting_destructor_)
                            [**(int **)(iVar9 + 0x10)], *(int *)&local_208->field_0x10 != 4)) {
              local_208 = (CProgram *)0x0;
            }
            local_218 = (CProgram *)local_1fc;
            local_20c = (CProgram *)0x0;
            do {
              pCVar15 = local_20c;
              iVar9 = *(int *)(*(int *)(this->pad_0x228 + 4) + (int)pCVar17 * 4);
              lVar8 = NoTexClobber(this,(uint)local_20c,*(CInstruction ***)&this->field_0x230,
                                   *(uint *)((int)&this->field_0x220 + 4),*(uint **)(iVar9 + 0x10),
                                   *(uint *)(iVar9 + 0xc));
              if (lVar8 < 0) goto LAB_1018701b;
              pCVar11 = extraout_ECX;
              if (lVar8 != 1) {
                if (local_208 == (CProgram *)0x0) {
                  if ((CProgram *)local_38[(int)pCVar15] <= pCVar17) goto LAB_10185eb6;
                }
                else {
                  pCVar11 = (CProgram *)0x0;
                  pCVar13 = local_218;
                  do {
                    if ((CProgram *)pCVar13->vftable <= pCVar17) {
                      local_22c = pCVar11;
                      goto LAB_10185e7d;
                    }
                    pCVar11 = (CProgram *)((int)&pCVar11->vftable + 1);
                    pCVar13 = (CProgram *)&pCVar13->field_0x4;
                  } while (pCVar11 < (CProgram *)0x3);
LAB_10185e7d:
                  if (pCVar11 != (CProgram *)0x3) goto LAB_10185eb3;
                }
              }
              local_218 = (CProgram *)&local_218->field_0x10;
              pCVar15 = (CProgram *)((int)&pCVar15->vftable + 1);
              local_20c = pCVar15;
            } while (pCVar15 < (CProgram *)0x6);
            if (local_208 != (CProgram *)0x0) {
LAB_10185eb3:
              *(CProgram **)&local_208->field_0x10 = local_22c;
            }
LAB_10185eb6:
            pCVar13 = local_20c;
            if (pCVar15 == (CProgram *)0x6) {
              if ((param_1 != 0) || (param_2 != 0)) goto LAB_1018701b;
              iVar9 = *(int *)(*(int *)(this->pad_0x228 + 4) + (int)pCVar17 * 4);
              goto LAB_1018708a;
            }
            local_208 = (CProgram *)0x0;
            local_21c = (CProgram *)0x0;
            local_234 = (CProgram *)0x0;
            if (local_204 != (CProgram *)0x0) {
              local_23c = (CProgram *)((int)pCVar15 << 2);
              local_210 = (CProgram *)((int)&pCVar17->vftable + 1);
              local_230 = pCVar15;
              do {
                uVar10 = local_9c[(int)&local_234[-1].field_0xc8];
                local_218 = (&local_214->vftable->_vector_deleting_destructor_)[uVar10];
                *(CProgram **)((int)&local_218->field_0x8 + 4) = pCVar13;
                local_220 = (CProgram *)
                            RegReassign(this,*(CInstruction ***)(this->pad_0x228 + 4),
                                        (uint)local_210,*(uint *)&this->field_0x220,uVar10,
                                        (CArgument *)local_218,(int *)&local_224);
                local_228 = (CProgram *)
                            RegReassign(this,*(CInstruction ***)&this->field_0x230,0,
                                        *(uint *)((int)&this->field_0x220 + 4),uVar10,
                                        (CArgument *)local_218,(int *)&local_224);
                if (local_21c < local_228) {
                  local_21c = local_228;
                }
                if ((local_21c == (CProgram *)0x0) && (local_224 == (undefined1 *)0x0)) {
                  pCVar11 = local_220;
                }
                else {
                  pCVar11 = (CProgram *)0xffffffff;
                }
                if (local_208 < pCVar11) {
                  local_208 = pCVar11;
                }
                iVar9 = (int)local_23c->pad_0x40 + *(int *)&local_218->field_0x10 + -0x40;
                *(CProgram **)(local_1fc + iVar9 * 4) = pCVar11;
                local_9c[iVar9] = (uint)local_228;
                local_234 = (CProgram *)((int)&local_234->vftable + 1);
              } while (local_234 < local_204);
              pCVar15 = local_20c;
              pCVar17 = local_200;
            }
            local_38[(int)pCVar15] = (uint)local_208;
            local_20[(int)pCVar15] = (uint)local_21c;
            FixUpOrigins(this);
          }
        }
      }
LAB_10186262:
      local_200 = (CProgram *)((int)&pCVar17->vftable + 1);
    } while (local_200 < *(CProgram **)&this->field_0x220);
  }
  if ((*(int *)&this->field_0x230 != 0) &&
     (local_228 = (CProgram *)0x0, *(int *)((int)&this->field_0x220 + 4) != 0)) {
    do {
      local_218 = *(CProgram **)(*(int *)&this->field_0x230 + (int)local_228 * 4);
      if (local_218 != (CProgram *)0x0) {
        uVar10 = (uint)local_218->vftable & 0xfff00000;
        if ((uVar10 != 0) && (uVar10 != 0x11000000)) {
          if (((uVar10 == 0x60000000) ||
              (((uVar10 == 0x60500000 || (uVar10 == 0x60a00000)) || (uVar10 == 0x60f00000)))) ||
             (((((uVar10 == 0x72e00000 || (uVar10 == 0x60700000)) || (uVar10 == 0x72300000)) ||
               ((uVar10 == 0x72500000 || (uVar10 == 0x72100000)))) ||
              ((uVar10 == 0x72600000 ||
               ((((uVar10 == 0x72700000 || (uVar10 == 0x72800000)) || (uVar10 == 0x72a00000)) ||
                ((uVar10 == 0x72900000 || (uVar10 == 0x72b00000)))))))))) {
            iVar9 = *(int *)&this->field_0x230;
            uVar10 = 0;
            local_220 = (CProgram *)0x0;
            if (*(int *)(*(int *)(iVar9 + (int)local_228 * 4) + 0xc) != 0) {
              local_238 = (CProgram *)((int)&local_228->vftable + 1);
              do {
                pCVar11 = local_228;
                local_210 = *(CProgram **)
                             (*(int *)((int)&this->field_0x10 + 4) +
                             *(int *)(*(int *)(*(int *)(iVar9 + (int)local_228 * 4) + 0x10) +
                                     (int)local_220 * 4) * 4);
                if (*(short *)&this->field_0xc8 == 0x104) {
                  local_230 = local_228;
                }
                else {
                  local_230 = (CProgram *)((int)&local_228->vftable + 2);
                }
                *(CProgram **)((int)&((CArgument *)local_210)->field_0x8 + 4) = local_230;
                uVar14 = RegReassign(this,*(CInstruction ***)&this->field_0x230,
                                     (uint)((int)&local_228->vftable + 1),
                                     *(uint *)((int)&this->field_0x220 + 4),
                                     *(uint *)(*(int *)&(*(CInstruction ***)&this->field_0x230)
                                                        [(int)local_228]->field_0x10 +
                                              (int)local_220 * 4),(CArgument *)local_210,
                                     (int *)&local_224);
                if (uVar10 < uVar14) {
                  uVar10 = uVar14;
                }
                local_200 = (CProgram *)0x0;
                local_9c[*(int *)&local_210->field_0x10 + (int)local_230 * 4] = uVar14;
                pCVar6 = (*(CInstruction ***)&this->field_0x230)[(int)pCVar11];
                FindConsumers(this,*(CInstruction ***)&this->field_0x230,
                              (uint)((int)&pCVar11->vftable + 1),
                              *(uint *)((int)&this->field_0x220 + 4),*(uint **)&pCVar6->field_0x10,
                              *(uint *)((int)&pCVar6->field_0x8 + 4),(uint *)&local_19c.field_0x80,
                              (uint *)&local_200);
                do {
                  pCVar11 = local_200;
                  FindConsumerWriters(this,*(CInstruction ***)(this->pad_0x228 + 4),
                                      *(uint *)&this->field_0x220,(uint *)&local_19c.field_0x80,
                                      (uint *)&local_200);
                  FindConsumerWriters(this,*(CInstruction ***)&this->field_0x230,
                                      *(uint *)((int)&this->field_0x220 + 4),
                                      (uint *)&local_19c.field_0x80,(uint *)&local_200);
                } while (pCVar11 != local_200);
                local_210 = (CProgram *)0x0;
                if (local_200 != (CProgram *)0x0) {
                  do {
                    uVar14 = local_9c[(int)&local_210[-1].field_0xc8];
                    pCVar3 = *(CArgument **)(*(int *)((int)&this->field_0x10 + 4) + uVar14 * 4);
                    *(CProgram **)((int)&pCVar3->field_0x8 + 4) = local_230;
                    uVar14 = RegReassign(this,*(CInstruction ***)&this->field_0x230,(uint)local_238,
                                         *(uint *)((int)&this->field_0x220 + 4),uVar14,pCVar3,
                                         (int *)&local_224);
                    if (uVar10 < uVar14) {
                      uVar10 = uVar14;
                    }
                    local_9c[*(int *)&pCVar3->field_0x10 + (int)local_230 * 4] = uVar14;
                    local_210 = (CProgram *)((int)&local_210->vftable + 1);
                  } while (local_210 < local_200);
                }
                FixUpOrigins(this);
                iVar9 = *(int *)&this->field_0x230;
                local_220 = (CProgram *)((int)&local_220->vftable + 1);
              } while (local_220 < *(CProgram **)(*(int *)(iVar9 + (int)local_228 * 4) + 0xc));
            }
            if (local_20[(int)local_230] < uVar10) {
              local_20[(int)local_230] = uVar10;
            }
          }
          else if ((uVar10 != 0x72200000) && (uVar10 != 0x72400000)) {
            if (*(short *)&this->field_0xc8 == 0x101) {
              local_21c = (CProgram *)((uint)local_218->vftable & 0xfffff);
              local_200 = (CProgram *)0x0;
              local_20c = (CProgram *)(*(uint *)&local_218->field_0x4 / (uint)local_21c);
              pCVar11 = (CProgram *)0x0;
              if (local_20c == (CProgram *)0x0) goto LAB_101864cc;
              local_210 = *(CProgram **)&local_218->field_0x8;
              local_220 = *(CProgram **)((int)&this->field_0x10 + 4);
              local_214 = (CProgram *)((int)local_21c * 4);
              pCVar17 = local_220;
              local_208 = local_210;
              do {
                iVar9 = *(int *)((int)pCVar17->pad_0x40 + (int)local_208->vftable * 4 + -0x40);
                pCVar17 = (CProgram *)0x0;
                if (pCVar11 != (CProgram *)0x0) {
                  local_22c = (CProgram *)((int)local_21c * 4);
                  pCVar15 = local_210;
                  do {
                    local_234 = *(CProgram **)
                                 ((int)local_220->pad_0x40 + (int)pCVar15->vftable * 4 + -0x40);
                    if (((*(int *)(iVar9 + 4) == *(int *)&local_234->field_0x4) &&
                        (*(int *)(iVar9 + 8) == *(int *)&local_234->field_0x8)) &&
                       (*(int *)(iVar9 + 0xc) == *(int *)((int)&local_234->field_0x8 + 4))) break;
                    pCVar15 = (CProgram *)
                              ((int)local_22c->pad_0x40 + (int)pCVar15->pad_0x40 + -0x80);
                    pCVar17 = (CProgram *)((int)&pCVar17->vftable + 1);
                  } while (pCVar17 < pCVar11);
                  this = local_240;
                }
                if (((pCVar11 == pCVar17) && (*(int *)(iVar9 + 4) == *(int *)&this->field_0x88)) &&
                   (1 < *(uint *)(iVar9 + 0xc))) {
                  local_200 = (CProgram *)((int)&local_200->vftable + 1);
                }
                local_208 = (CProgram *)
                            ((int)local_214->pad_0x40 + (int)local_208->pad_0x40 + -0x80);
                pCVar11 = (CProgram *)((int)&pCVar11->vftable + 1);
                pCVar17 = *(CProgram **)((int)&this->field_0x10 + 4);
              } while (pCVar11 < local_20c);
              if (local_200 < (CProgram *)0x3) goto LAB_101864cc;
              if ((param_1 != 0) || (param_2 != 0)) goto LAB_1018701b;
LAB_10187081:
              iVar9 = *(int *)&this->field_0x230;
LAB_10187087:
              iVar9 = *(int *)(iVar9 + (int)local_228 * 4);
LAB_1018708a:
              pcVar20 = "program too complex: out of temporary registers";
              pcVar19 = (char *)0x11a9;
              uVar10 = *(uint *)(iVar9 + 0x3c);
            }
            else {
LAB_101864cc:
              uVar10 = *(uint *)((int)&local_218->field_0x8 + 4);
              local_21c = (CProgram *)0x0;
              local_208 = (CProgram *)0x0;
              if (uVar10 == 0) {
LAB_10186552:
                local_200 = (CProgram *)0x0;
                FindConsumers(this,*(CInstruction ***)&this->field_0x230,
                              (uint)((int)&local_228->vftable + 1),
                              *(uint *)((int)&this->field_0x220 + 4),
                              *(uint **)&local_218->field_0x10,uVar10,(uint *)&local_19c,
                              (uint *)&local_200);
                do {
                  pCVar11 = local_200;
                  FindConsumerWriters(this,*(CInstruction ***)(this->pad_0x228 + 4),
                                      *(uint *)&this->field_0x220,(uint *)&local_19c,
                                      (uint *)&local_200);
                  FindConsumerWriters(this,*(CInstruction ***)&this->field_0x230,
                                      *(uint *)((int)&this->field_0x220 + 4),(uint *)&local_19c,
                                      (uint *)&local_200);
                  pCVar15 = local_200;
                  pCVar17 = local_228;
                } while (pCVar11 != local_200);
                local_208 = local_200;
                local_20c = (CProgram *)0xffffffff;
                local_214 = (CProgram *)0xffffffff;
                uVar10 = *(uint *)&this->field_0xc8 & 0xffff;
                if (((uVar10 == 0x102) || (uVar10 == 0x103)) &&
                   (piVar12 = *(int **)(*(int *)&this->field_0x230 + (int)local_228 * 4),
                   *piVar12 == 0x50000004)) {
                  piVar12 = (int *)piVar12[2];
                  iVar9 = *(int *)((int)&this->field_0x10 + 4);
                  iVar4 = *(int *)(iVar9 + *piVar12 * 4);
                  if (*(int *)(iVar4 + 4) == *(int *)&this->field_0x88) {
                    local_20c = *(CProgram **)(iVar4 + 0xc);
                  }
                  iVar9 = *(int *)(iVar9 + piVar12[4] * 4);
                  if (*(int *)(iVar9 + 4) == *(int *)&this->field_0x88) {
                    local_214 = *(CProgram **)(iVar9 + 0xc);
                  }
                }
                local_200 = (CProgram *)0x0;
                if (pCVar15 == (CProgram *)0x0) {
LAB_1018675a:
                  if (*(int *)((int)&this->field_0x448 + 4) == 0) goto LAB_10186768;
                  pCVar13 = (CProgram *)0x1;
                }
                else {
                  local_210 = (CProgram *)((int)&local_228->vftable + 1);
                  local_234 = &local_19c;
                  pCVar11 = pCVar15;
                  do {
                    if (local_210 < *(CProgram **)((int)&this->field_0x220 + 4)) {
                      local_218 = (CProgram *)
                                  (*(int *)((int)&this->field_0x220 + 4) - (int)local_210);
                      local_21c = (CProgram *)(*(int *)&this->field_0x230 + (int)local_210 * 4);
                      do {
                        puVar5 = *(uint **)local_21c;
                        if (((puVar5 != (uint *)0x0) && ((*puVar5 & 0xfff00000) == 0x70f00000)) &&
                           (uVar10 = *puVar5 & 0xfffff, uVar10 != 0)) {
                          piVar12 = (int *)puVar5[2];
                          do {
                            if (((CProgram_vtbl *)*piVar12 == local_234->vftable) ||
                               (*(CProgram_vtbl **)
                                 (*(int *)(*(int *)((int)&this->field_0x10 + 4) + *piVar12 * 4) +
                                 0x38) == local_234->vftable)) {
                              local_200 = (CProgram *)0x1;
                            }
                            piVar12 = piVar12 + 1;
                            uVar10 = uVar10 - 1;
                          } while (uVar10 != 0);
                        }
                        local_21c = (CProgram *)((int)local_21c + 4);
                        local_218 = (CProgram *)((int)local_218 + -1);
                      } while (local_218 != (CProgram *)0x0);
                    }
                    local_234 = (CProgram *)&local_234->field_0x4;
                    pCVar11 = (CProgram *)((int)&pCVar11[-1].field_0xe0 + 7);
                  } while (pCVar11 != (CProgram *)0x0);
                  local_22c = (CProgram *)0x0;
                  if (local_200 == (CProgram *)0x0) goto LAB_1018675a;
LAB_10186768:
                  pCVar13 = (CProgram *)0x0;
                }
                uVar10 = **(uint **)(*(int *)&this->field_0x230 + (int)local_228 * 4);
                if (((((uVar10 & 0xfffff) == 1) && ((uVar10 & 0xfff00000) != 0x50000000)) &&
                    (pCVar15 == (CProgram *)0x1)) &&
                   ((*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                      (int)local_19c.vftable * 4) + 0x10) == 3 &&
                    (pCVar13 != (CProgram *)0x0)))) {
                  puVar5 = local_9c + (int)pCVar13 * 4 + 3;
                  local_218 = pCVar13;
                  do {
                    if ((local_228 < (CProgram *)local_20[(int)local_218]) &&
                       ((CProgram *)*puVar5 <= local_228)) break;
                    local_218 = (CProgram *)((int)&local_218->vftable + 1);
                    puVar5 = puVar5 + 4;
                  } while (local_218 < (CProgram *)0x6);
                  pCVar11 = (CProgram *)0x3;
                  if (local_218 == (CProgram *)0x6) goto LAB_101867da;
                }
                else {
LAB_101867da:
                  local_218 = pCVar13;
                  do {
                    if ((((CProgram *)local_20[(int)local_218] <= local_228) &&
                        (local_218 != local_20c)) && (local_218 != local_214)) break;
                    local_218 = (CProgram *)((int)&local_218->vftable + 1);
                  } while (local_218 < (CProgram *)0x6);
                  pCVar11 = local_20c;
                }
                pCVar15 = local_218;
                if (local_218 != (CProgram *)0x0) {
                  if ((pCVar13 == (CProgram *)0x0) && (*(int *)((int)&this->field_0x448 + 4) != 0))
                  {
                    if ((param_1 == 0) && (param_2 == 0)) {
                      iVar9 = *(int *)(this->pad_0x228 + 4);
                      goto LAB_10187087;
                    }
                    goto LAB_1018701b;
                  }
                  if (local_218 == (CProgram *)0x6) {
                    pCVar11 = *(CProgram **)&this->field_0xc8;
                    if (((((uint)pCVar11 & 0xffff) == 0x104) && (param_2 == 0)) ||
                       (((uint)pCVar11 & 0xffff) != 0x104)) goto LAB_10187081;
                    goto LAB_1018701b;
                  }
                }
                local_220 = (CProgram *)0x0;
                pCVar6 = (*(CInstruction ***)&this->field_0x230)[(int)local_228];
                if ((((*(uint *)pCVar6->pad_0x0 & 0xfff00000) == 0x50000000) &&
                    (*(ushort *)&this->field_0xc8 < 0x104)) &&
                   (*(int *)((int)&pCVar6->field_0x8 + 4) == 1)) {
                  AnalizeArgUse(this,*(CInstruction ***)&this->field_0x230,
                                (uint)((int)&local_228->vftable + 1),
                                *(uint *)((int)&this->field_0x220 + 4),*(uint **)&pCVar6->field_0x10
                                ,*(uint *)((int)&pCVar6->field_0x8 + 4),(uint *)&local_23c,
                                &local_244,(int *)&local_238);
                  if (local_244 != 0) {
                    local_23c = (CProgram *)&DAT_00000004;
                  }
                  if (local_23c < (CProgram *)&DAT_00000004) {
                    local_23c = (CProgram *)0x3;
                  }
                  if ((CProgram *)&DAT_00000004 < local_23c) {
                    local_23c = (CProgram *)&DAT_00000004;
                  }
                  local_234 = local_23c;
                  pCVar6 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
                  if (((pCVar6 == (CInstruction *)0x0) ||
                      (local_204 = (CProgram *)CInstruction::CInstruction(pCVar6),
                      local_204 == (CProgram *)0x0)) ||
                     ((puVar1 = *(ulong **)(*(int *)&this->field_0x230 + (int)pCVar17 * 4),
                      lVar8 = CInstruction::Initialize
                                        ((CInstruction *)local_204,*puVar1,puVar1[1],(uint)local_234
                                         ,0), lVar8 < 0 ||
                      (lVar8 = CInstruction::Instance
                                         ((CInstruction *)local_204,
                                          *(CInstruction **)
                                           (*(int *)&this->field_0x230 + (int)pCVar17 * 4)),
                      lVar8 < 0)))) goto LAB_1018701b;
                  memcpy(*(void **)(extraout_ECX_00 + 8),
                         *(void **)(*(int *)(*(int *)&this->field_0x230 + (int)pCVar17 * 4) + 8),
                         *(int *)(extraout_ECX_00 + 4) << 2);
                  iVar9 = *(int *)&this->field_0x230;
                  iVar4 = *(int *)(iVar9 + (int)local_228 * 4);
                  local_21c = *(CProgram **)(iVar4 + 0xc);
                  memcpy(local_38 + 2,*(void **)(iVar4 + 0x10),(int)local_21c << 2);
                  *(CProgram **)(iVar9 + (int)local_228 * 4) = local_204;
                  uVar10 = CBaseProgram::AddInstruction
                                     ((CBaseProgram *)this,(CInstruction *)local_204);
                  if ((int)uVar10 < 0) goto LAB_1018701b;
                  puVar16 = (undefined1 *)0x0;
                  local_210 = (CProgram *)0x0;
                  if (local_21c != (CProgram *)0x0) {
                    puVar7 = (undefined1 *)((int)&local_228->vftable + 1);
                    pCVar11 = local_21c;
                    do {
                      pCVar17 = (CProgram *)local_38[(int)((int)&local_210->vftable + 2)];
                      local_22c = (CProgram *)0x0;
                      local_238 = pCVar17;
                      if (*(int *)&this->field_0x8 != 0) {
                        do {
                          local_200 = *(CProgram **)
                                       (*(int *)((int)&this->field_0x10 + 4) + (int)local_22c * 4);
                          if ((local_22c == pCVar17) ||
                             (*(CProgram **)&local_200->field_0x38 == pCVar17)) {
                            local_214 = (CProgram *)0x0;
                            if (local_234 != (CProgram *)0x0) {
                              do {
                                uVar10 = CBaseProgram::AddArgument
                                                   ((CBaseProgram *)this,*(uint *)&this->field_0x88,
                                                    (uint)pCVar15,(uint)local_214,
                                                    (double)((ulonglong)unaff_EDI << 0x20));
                                *(uint *)(*(int *)&local_204->field_0x10 + (int)local_214 * 4) =
                                     uVar10;
                                iVar9 = *(int *)(*(int *)&local_204->field_0x10 + (int)local_214 * 4
                                                );
                                if (iVar9 == -1) goto LAB_1018701b;
                                local_214 = (CProgram *)((int)&local_214->vftable + 1);
                                iVar9 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + iVar9 * 4);
                                *(undefined4 *)(iVar9 + 0x48) =
                                     *(undefined4 *)((int)local_200->pad_0x40 + 8);
                                *(undefined4 *)(iVar9 + 0x54) =
                                     *(undefined4 *)((int)local_200->pad_0x40 + 0x14);
                                *(undefined4 *)(iVar9 + 0x58) =
                                     *(undefined4 *)((int)local_200->pad_0x40 + 0x18);
                                *(undefined4 *)(iVar9 + 0x3c) =
                                     *(undefined4 *)((int)&local_200->field_0x38 + 4);
                              } while (local_214 < local_234);
                            }
                            local_224 = puVar7;
                            if (puVar7 < *(undefined1 **)((int)&this->field_0x220 + 4)) {
                              do {
                                local_20c = *(CProgram **)
                                             (*(int *)&this->field_0x230 + (int)local_224 * 4);
                                if (local_20c != (CProgram *)0x0) {
                                  if (local_20c->vftable != (CProgram_vtbl *)0x0) {
                                    uVar10 = (uint)local_20c->vftable & 0xfffff;
                                    local_214 = (CProgram *)0x0;
                                    pCVar11 = (CProgram *)(*(uint *)&local_20c->field_0x4 / uVar10);
                                    if (pCVar11 != (CProgram *)0x0) {
                                      local_200 = (CProgram *)0x0;
                                      do {
                                        if (uVar10 < 3) {
                                          if (uVar10 == 1) {
                                            if (*(CProgram **)
                                                 (*(int *)&local_20c->field_0x8 + (int)local_214 * 4
                                                 ) != local_22c) goto LAB_10186b58;
                                            puVar18 = *(undefined4 **)&local_204->field_0x10;
                                            if (local_234 == (CProgram *)&DAT_00000004) {
                                              puVar18 = puVar18 + 3;
                                            }
                                            *(undefined4 *)
                                             (*(int *)&local_20c->field_0x8 + (int)local_214 * 4) =
                                                 *puVar18;
                                            if (puVar16 < local_224) {
                                              puVar16 = local_224;
                                            }
                                          }
                                          else {
                                            uVar14 = 0;
                                            if (uVar10 != 0) {
                                              pCVar17 = local_200;
                                              do {
                                                if (*(CProgram **)
                                                     ((int)pCVar17->pad_0x40 +
                                                     *(int *)&local_20c->field_0x8 + -0x40) ==
                                                    local_22c) {
                                                  if (puVar16 < local_224) {
                                                    puVar16 = local_224;
                                                  }
                                                  *(undefined4 *)
                                                   ((int)pCVar17->pad_0x40 +
                                                   *(int *)&local_20c->field_0x8 + -0x40) =
                                                       *(undefined4 *)
                                                        (*(int *)&local_204->field_0x10 + uVar14 * 4
                                                        );
                                                }
                                                uVar14 = uVar14 + 1;
                                                pCVar17 = (CProgram *)&pCVar17->field_0x4;
                                              } while (uVar14 < uVar10);
                                              goto LAB_10186b58;
                                            }
                                          }
                                        }
                                        else {
                                          uVar14 = 0;
                                          pCVar17 = local_200;
                                          do {
                                            if (*(CProgram **)
                                                 ((int)pCVar17->pad_0x40 +
                                                 *(int *)&local_20c->field_0x8 + -0x40) == local_22c
                                               ) {
                                              if (puVar16 < local_224) {
                                                puVar16 = local_224;
                                              }
                                              *(undefined4 *)
                                               ((int)pCVar17->pad_0x40 +
                                               *(int *)&local_20c->field_0x8 + -0x40) =
                                                   *(undefined4 *)
                                                    (*(int *)&local_204->field_0x10 + uVar14 * 4);
                                            }
                                            uVar14 = uVar14 + 1;
                                            pCVar17 = (CProgram *)&pCVar17->field_0x4;
                                          } while (uVar14 < uVar10);
LAB_10186b58:
                                        }
                                        local_200 = (CProgram *)
                                                    ((int)local_200->pad_0x40 + uVar10 * 4 + -0x40);
                                        local_214 = (CProgram *)((int)&local_214->vftable + 1);
                                        this = local_240;
                                      } while (local_214 < pCVar11);
                                    }
                                  }
                                }
                                local_224 = local_224 + 1;
                              } while (local_224 < *(undefined1 **)((int)&this->field_0x220 + 4));
                              pCVar15 = local_218;
                            }
                            local_220 = (CProgram *)0x1;
                            pCVar17 = local_238;
                          }
                          local_22c = (CProgram *)((int)&local_22c->vftable + 1);
                        } while (local_22c < *(CProgram **)&this->field_0x8);
                        pCVar11 = local_21c;
                      }
                      local_210 = (CProgram *)((int)&local_210->vftable + 1);
                    } while (local_210 < pCVar11);
                  }
                  puVar7 = puVar16;
                  if (puVar16 <= (undefined1 *)local_20[(int)pCVar15]) {
                    puVar7 = (undefined1 *)local_20[(int)pCVar15];
                  }
                  local_20[(int)pCVar15] = (uint)puVar7;
                  puVar7 = puVar16;
                  if (puVar16 <= (undefined1 *)local_9c[(int)pCVar15 * 4]) {
                    puVar7 = (undefined1 *)local_9c[(int)pCVar15 * 4];
                  }
                  puVar2 = (undefined1 *)local_9c[(int)pCVar15 * 4 + 1];
                  local_9c[(int)pCVar15 * 4] = (uint)puVar7;
                  puVar7 = puVar16;
                  if (puVar16 <= puVar2) {
                    puVar7 = (undefined1 *)local_9c[(int)pCVar15 * 4 + 1];
                  }
                  local_9c[(int)pCVar15 * 4 + 1] = (uint)puVar7;
                  puVar7 = puVar16;
                  if (puVar16 <= (undefined1 *)local_9c[(int)pCVar15 * 4 + 2]) {
                    puVar7 = (undefined1 *)local_9c[(int)pCVar15 * 4 + 2];
                  }
                  local_9c[(int)pCVar15 * 4 + 2] = (uint)puVar7;
                  if (puVar16 <= (undefined1 *)local_9c[(int)pCVar15 * 4 + 3]) {
                    puVar16 = (undefined1 *)local_9c[(int)pCVar15 * 4 + 3];
                  }
                  local_9c[(int)pCVar15 * 4 + 3] = (uint)puVar16;
                  if (local_220 != (CProgram *)0x0) goto LAB_10186fe0;
                }
                local_210 = (CProgram *)0x0;
                if (local_208 == (CProgram *)0x0) {
                  **(undefined4 **)(*(int *)&this->field_0x230 + (int)local_228 * 4) = 0;
                }
                else {
                  local_220 = (CProgram *)0x0;
                  if (local_208 != (CProgram *)0x0) {
                    local_238 = (CProgram *)((int)&local_228->vftable + 1);
                    do {
                      uVar10 = *(uint *)(local_19c.pad_0x40 + (int)local_220 * 4 + -0x40);
                      pCVar3 = *(CArgument **)(*(int *)((int)&this->field_0x10 + 4) + uVar10 * 4);
                      *(CProgram **)((int)&pCVar3->field_0x8 + 4) = pCVar15;
                      pCVar11 = (CProgram *)
                                RegReassign(this,*(CInstruction ***)&this->field_0x230,
                                            (uint)local_238,*(uint *)((int)&this->field_0x220 + 4),
                                            uVar10,pCVar3,(int *)&local_224);
                      if (local_210 < pCVar11) {
                        local_210 = pCVar11;
                      }
                      local_9c[*(int *)&pCVar3->field_0x10 + (int)pCVar15 * 4] = (uint)pCVar11;
                      local_220 = (CProgram *)((int)&local_220->vftable + 1);
                    } while (local_220 < local_208);
                  }
                  pCVar11 = local_210;
                  if (local_210 <= (CProgram *)local_20[(int)pCVar15]) {
                    pCVar11 = (CProgram *)local_20[(int)pCVar15];
                  }
                  local_20[(int)pCVar15] = (uint)pCVar11;
                  FixUpOrigins(this);
                }
                goto LAB_10186fe0;
              }
              pCVar11 = *(CProgram **)&local_218->field_0x10;
              uVar14 = uVar10;
              do {
                if (*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *(int *)pCVar11 * 4) +
                            0xc) == -1) {
                  local_208 = (CProgram *)0x1;
                }
                else {
                  local_21c = (CProgram *)0x1;
                }
                pCVar11 = (CProgram *)((int)pCVar11 + 4);
                uVar14 = uVar14 - 1;
              } while (uVar14 != 0);
              if (local_21c == (CProgram *)0x0) goto LAB_10186552;
              if (local_208 == (CProgram *)0x0) goto LAB_10186fe0;
              pcVar19 = (char *)0x12c9;
LAB_10186537:
              pcVar20 = "internal error: unvectorized register found";
              uVar10 = 0;
            }
            CProgram::Error(pCVar11,(CNode *)this,uVar10,pcVar19,pcVar20);
            goto LAB_1018701b;
          }
        }
      }
LAB_10186fe0:
      local_228 = (CProgram *)((int)&local_228->vftable + 1);
    } while (local_228 < *(CProgram **)((int)&this->field_0x220 + 4));
  }
  if (((*(int *)(this->pad_0x228 + 4) != 0) && (*(short *)&this->field_0xc8 == 0x104)) &&
     (param_1 == 0)) {
    InitZs(this);
  }
LAB_1018701b:
  lVar8 = __security_check_cookie(local_8 ^ (uint)(local_20 + 7));
  return lVar8;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::MatchPhase1
// Address: 101870ac   Size: 552 bytes
// Mangled: ?MatchPhase1@CPSLegacyProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::MatchPhase1(void) */

long __thiscall D3DXShader::CPSLegacyProgram::MatchPhase1(CPSLegacyProgram *this)

{
  int iVar1;
  CInstruction *pCVar2;
  bool bVar3;
  uint uVar4;
  CProgram *pCVar5;
  long lVar6;
  uint uVar7;
  CProgram *this_00;
  CProgram *extraout_ECX;
  CProgram *extraout_ECX_00;
  CProgram *extraout_ECX_01;
  CProgram *extraout_ECX_02;
  uint uVar8;
  uint uVar9;
  CInstruction *local_28 [8];
  CInstruction *local_8;
  
  local_8 = (CInstruction *)(___security_cookie ^ (uint)(local_28 + 9));
  bVar3 = false;
  if (*(int *)((int)&this->field_0x48 + 4) != 4) goto LAB_101872c5;
  local_28[4] = (CInstruction *)0x0;
  uVar9 = 0;
  local_28[5] = (CInstruction *)0x0;
  local_28[6] = (CInstruction *)0x0;
  local_28[7] = (CInstruction *)0x0;
  uVar8 = 0;
  local_28[0] = (CInstruction *)0x0;
  local_28[1] = (CInstruction *)0x0;
  local_28[2] = (CInstruction *)0x0;
  local_28[3] = (CInstruction *)0x0;
  do {
    iVar1 = *(int *)&this->field_0x230;
    pCVar2 = *(CInstruction **)(iVar1 + uVar8 * 4);
    if ((pCVar2 != (CInstruction *)0x0) && (*(int *)pCVar2->pad_0x0 != 0)) {
      uVar4 = *(uint *)pCVar2->pad_0x0 & 0xfff00000;
      if (uVar4 == 0x72100000) {
        local_28[uVar8 + 4] = pCVar2;
        *(undefined4 *)(iVar1 + uVar8 * 4) = 0;
      }
      else {
        uVar7 = 0;
        if (uVar4 != 0x11000000) {
          uVar7 = *(uint *)pCVar2->pad_0x0 & 0xfffff;
        }
        if (*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                             *(int *)(*(int *)&pCVar2->field_0x8 + uVar7 * 4) * 4) + 4) ==
            *(int *)&this->field_0x88) {
          local_28[uVar9] = pCVar2;
          uVar9 = uVar9 + 1;
        }
        else {
          local_28[uVar8 + 4] = pCVar2;
        }
        *(undefined4 *)(*(int *)&this->field_0x230 + uVar8 * 4) = 0;
      }
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < *(uint *)((int)&this->field_0x48 + 4));
  uVar8 = 0;
  if (*(int *)((int)&this->field_0x48 + 4) != 0) {
    do {
      iVar1 = *(int *)(this->pad_0x228 + 4);
      pCVar2 = *(CInstruction **)(iVar1 + uVar8 * 4);
      if (((pCVar2 != (CInstruction *)0x0) && (*(uint *)pCVar2->pad_0x0 != 0)) &&
         (this_00 = (CProgram *)(*(uint *)pCVar2->pad_0x0 & 0xfff00000),
         this_00 != (CProgram *)0x72100000)) {
        if (local_28[uVar8 + 4] != (CInstruction *)0x0) goto LAB_1018729f;
        local_28[uVar8 + 4] = pCVar2;
        *(undefined4 *)(iVar1 + uVar8 * 4) = 0;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)((int)&this->field_0x48 + 4));
  }
  if (((*(ushort *)&this->field_0xc8 < 0x102) ||
      (lVar6 = Match3xM(this,local_28,uVar9,local_28 + 4,1), this_00 = extraout_ECX, -1 < lVar6)) &&
     ((lVar6 = Match3xM(this,local_28,uVar9,local_28 + 4,2), this_00 = extraout_ECX_00, -1 < lVar6
      && ((lVar6 = Match3xM(this,local_28,uVar9,local_28 + 4,3), this_00 = extraout_ECX_01,
          -1 < lVar6 &&
          (pCVar5 = (CProgram *)MatchDep(this,local_28,uVar9,local_28 + 4),
          this_00 = extraout_ECX_02, -1 < (int)pCVar5)))))) {
    uVar9 = 0;
    uVar8 = 0;
    this_00 = pCVar5;
    if (*(int *)((int)&this->field_0x48 + 4) != 0) {
      do {
        pCVar5 = (CProgram *)local_28[uVar9];
        if (pCVar5 != (CProgram *)0x0) {
          this_00 = (CProgram *)0x80004005;
          CProgram::Error(pCVar5,(CNode *)this,*(uint *)((int)&pCVar5->field_0x38 + 4),
                          (char *)0x11ab,"cannot map this dependent texture read to ps_1_%i",
                          (uint)*(byte *)&this->field_0xc8);
          bVar3 = true;
        }
        uVar8 = *(uint *)((int)&this->field_0x48 + 4);
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar8);
      if (this_00 == (CProgram *)0x80004005) goto LAB_1018729f;
    }
    uVar9 = 0;
    if (uVar8 != 0) {
      do {
        *(CInstruction **)(*(int *)&this->field_0x230 + uVar9 * 4) = local_28[uVar9 + 4];
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(uint *)((int)&this->field_0x48 + 4));
    }
    BasePrivate::Delete(*(void **)(this->pad_0x228 + 4));
    *(undefined4 *)(this->pad_0x228 + 4) = 0;
    *(undefined4 *)&this->field_0x220 = 0;
  }
  else {
LAB_1018729f:
    if (!bVar3) {
      CProgram::Error(this_00,(CNode *)this,0,(char *)0x11ab,
                      "shader cannot compile to a ps_1_%i shader because this model can\'t match all the dependent texture read(s) this shader requires"
                      ,(uint)*(byte *)&this->field_0xc8);
    }
  }
LAB_101872c5:
  lVar6 = __security_check_cookie((uint)local_8 ^ (uint)(local_28 + 9));
  return lVar6;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::InstSearch
// Address: 101872da   Size: 297 bytes
// Mangled: ?InstSearch@CPSLegacyProgram@D3DXShader@@IAEPAVCInstruction@2@PAPAV32@IPAIIH@Z
// ==========================================================================
/* protected: class D3DXShader::CInstruction * __thiscall
   D3DXShader::CPSLegacyProgram::InstSearch(class D3DXShader::CInstruction * *,unsigned int,unsigned
   int *,unsigned int,int) */

CInstruction * __thiscall
D3DXShader::CPSLegacyProgram::InstSearch
          (CPSLegacyProgram *this,CInstruction **param_1,uint param_2,uint *param_3,uint param_4,
          int param_5)

{
  CInstruction *pCVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  uint local_20;
  uint local_8;
  
  local_20 = 0;
  if (param_2 != 0) {
    do {
      pCVar1 = param_1[local_20];
      if ((pCVar1 != (CInstruction *)0x0) &&
         (uVar2 = *(uint *)((int)&pCVar1->field_0x8 + 4), param_4 <= uVar2)) {
        bVar6 = true;
        local_8 = 0;
        bVar7 = true;
        if (param_4 == 0) {
          return pCVar1;
        }
        do {
          uVar3 = param_3[local_8];
          iVar4 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar3 * 4);
          if (param_5 == 0) {
            uVar8 = 0;
            if (uVar2 != 0) {
              iVar5 = *(int *)&pCVar1->field_0x10;
              do {
                uVar9 = *(uint *)(iVar5 + uVar8 * 4);
                bVar6 = bVar7;
                if (uVar9 == uVar3) {
                  if (*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar3 * 4) + 0x3c) ==
                      0) break;
                  uVar9 = *(uint *)(iVar5 + uVar8 * 4);
                }
                if (((uVar9 == *(uint *)(iVar4 + 0x38)) &&
                    (*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                      *(int *)(iVar5 + uVar8 * 4) * 4) + 0x3c) == 0)) ||
                   (uVar8 = uVar8 + 1, uVar2 <= uVar8)) break;
              } while( true );
            }
            bVar7 = bVar6;
            if (uVar8 == uVar2) {
              bVar6 = false;
              bVar7 = bVar6;
            }
          }
          else {
            uVar8 = 0;
            if (uVar2 != 0) {
              do {
                uVar9 = *(uint *)(*(int *)&pCVar1->field_0x10 + uVar8 * 4);
                if ((uVar9 == uVar3) || (uVar9 == *(uint *)(iVar4 + 0x38))) break;
                uVar8 = uVar8 + 1;
              } while (uVar8 < uVar2);
            }
            if (uVar8 == uVar2) {
              bVar6 = false;
              bVar7 = bVar6;
            }
          }
          local_8 = local_8 + 1;
        } while (local_8 < param_4);
        if (bVar6) {
          return pCVar1;
        }
      }
      local_20 = local_20 + 1;
    } while (local_20 < param_2);
  }
  return (CInstruction *)0x0;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::FindTex
// Address: 10187409   Size: 399 bytes
// Mangled: ?FindTex@CPSLegacyProgram@D3DXShader@@IAEJPAPAVCInstruction@2@IPAV32@PAI20HH@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::FindTex(class D3DXShader::CInstruction *
   *,unsigned int,class D3DXShader::CInstruction *,unsigned int *,unsigned int *,class
   D3DXShader::CInstruction * *,int,int) */

long __thiscall
D3DXShader::CPSLegacyProgram::FindTex
          (CPSLegacyProgram *this,CInstruction **param_1,uint param_2,CInstruction *param_3,
          uint *param_4,uint *param_5,CInstruction **param_6,int param_7,int param_8)

{
  bool bVar1;
  uint uVar2;
  CInstruction *pCVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint local_10;
  uint local_c;
  
  uVar8 = *(uint *)param_3->pad_0x0;
  *param_6 = (CInstruction *)0x0;
  uVar8 = uVar8 & 0xfffff;
  *param_5 = 0;
  *param_4 = 0;
  if (uVar8 == 0) {
    return -0x7fffbffb;
  }
  uVar2 = *(uint *)(param_3->pad_0x0 + 4) / uVar8;
  if ((param_8 == 0) && (local_10 = 0, uVar2 != 0)) {
    iVar7 = 0;
    do {
      uVar6 = 0;
      if (uVar8 != 0) {
        piVar4 = (int *)(*(int *)&param_3->field_0x8 + iVar7);
        do {
          if (*(uint *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *piVar4 * 4) + 0x10) !=
              uVar6) {
            return 1;
          }
          uVar6 = uVar6 + 1;
          piVar4 = piVar4 + 1;
        } while (uVar6 < uVar8);
      }
      local_10 = local_10 + 1;
      iVar7 = iVar7 + uVar8 * 4;
    } while (local_10 < uVar2);
  }
  else if (uVar2 == 0) {
    return 0;
  }
  bVar1 = false;
  uVar6 = 0;
  local_c = 0;
  do {
    pCVar3 = InstSearch(this,param_1,param_2,(uint *)(*(int *)&param_3->field_0x8 + local_c * 4),
                        uVar8,param_7);
    if (pCVar3 != (CInstruction *)0x0) {
      uVar5 = *(uint *)pCVar3->pad_0x0 & 0xfff00000;
      if (param_7 == 0) {
        if (uVar5 == 0x72100000) goto LAB_10187521;
      }
      else if ((((uVar5 == 0x60000000) || (uVar5 == 0x60500000)) || (uVar5 == 0x60a00000)) ||
              (uVar5 == 0x60f00000)) {
LAB_10187521:
        if (bVar1) {
          *param_5 = 0;
          *param_4 = 0;
          *param_6 = (CInstruction *)0x0;
          return 1;
        }
        bVar1 = true;
        *param_6 = pCVar3;
        *param_5 = local_c;
        if (param_7 == 0) {
          iVar7 = **(int **)&pCVar3->field_0x8;
        }
        else {
          iVar7 = *(int *)(*(int *)&pCVar3->field_0x8 + (*(uint *)pCVar3->pad_0x0 & 0xfffff) * 4);
        }
        *param_4 = (uint)*(byte *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + iVar7 * 4) + 0x6d
                                  );
      }
    }
    uVar6 = uVar6 + 1;
    local_c = local_c + uVar8;
    if (uVar2 <= uVar6) {
      return 0;
    }
  } while( true );
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::MatchDep
// Address: 1018759e   Size: 1258 bytes
// Mangled: ?MatchDep@CPSLegacyProgram@D3DXShader@@IAEJPAPAVCInstruction@2@I0@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::MatchDep(class D3DXShader::CInstruction
   * *,unsigned int,class D3DXShader::CInstruction * *) */

long __thiscall
D3DXShader::CPSLegacyProgram::MatchDep
          (CPSLegacyProgram *this,CInstruction **param_1,uint param_2,CInstruction **param_3)

{
  CInstruction **ppCVar1;
  CProgram *pCVar2;
  int iVar3;
  CArgument *pCVar4;
  CInstruction *pCVar5;
  uint uVar6;
  CInstruction *pCVar7;
  long lVar8;
  int iVar9;
  CPSLegacyProgram *extraout_ECX;
  CPSLegacyProgram *extraout_ECX_00;
  CPSLegacyProgram *extraout_ECX_01;
  CPSLegacyProgram *extraout_ECX_02;
  CPSLegacyProgram *extraout_ECX_03;
  ulong uVar10;
  CPSLegacyProgram *extraout_ECX_04;
  CPSLegacyProgram *extraout_ECX_05;
  CPSLegacyProgram *extraout_ECX_06;
  CPSLegacyProgram *extraout_ECX_07;
  uint extraout_EDX;
  CD3DXNEW *unaff_ESI;
  int *piVar11;
  uint unaff_EDI;
  CPSLegacyProgram *pCVar12;
  CPSLegacyProgram *this_00;
  char *pcVar13;
  int local_48 [4];
  CInstruction *local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  CArgument *local_28;
  CInstruction *local_24;
  CInstruction *local_20;
  CInstruction *local_1c;
  uint local_18;
  CPSLegacyProgram *local_14;
  CInstruction *local_10;
  CInstruction *local_c;
  uint local_8;
  
  local_2c = 0;
  pCVar12 = this;
  local_14 = this;
  if (param_2 != 0) {
    do {
      local_1c = (CInstruction *)0x0;
      local_24 = (CInstruction *)0x0;
      pCVar5 = *param_1;
      if (pCVar5 != (CInstruction *)0x0) {
        local_c = (CInstruction *)(*(uint *)pCVar5->pad_0x0 & 0xfffff);
        FindTex(pCVar12,param_3,4,pCVar5,&local_8,&local_18,&local_10,1,1);
        if (local_10 == (CInstruction *)0x0) {
          if (local_c == (CInstruction *)&DAT_00000002) {
            uVar6 = *(uint *)&pCVar12->field_0x220;
            iVar9 = *(int *)&(*param_1)->field_0x8;
            ppCVar1 = *(CInstruction ***)(local_14->pad_0x228 + 4);
            local_1c = InstSearch(local_14,ppCVar1,uVar6,(uint *)(iVar9 + 8),1,0);
            pCVar12 = local_14;
            pCVar5 = InstSearch(local_14,ppCVar1,uVar6,(uint *)(iVar9 + 0xc),1,0);
            local_24 = pCVar5;
            if ((((local_1c != (CInstruction *)0x0) && (pCVar5 != (CInstruction *)0x0)) &&
                (FindTex(pCVar12,param_3,4,local_1c,&local_8,&local_18,&local_20,1,1),
                local_20 != (CInstruction *)0x0)) &&
               (FindTex(pCVar12,param_3,4,pCVar5,&local_8,&local_18,&local_10,1,1),
               local_20 == local_10)) goto LAB_101876e6;
          }
        }
        else if (local_c != (CInstruction *)&DAT_00000002) {
LAB_101876e6:
          this_00 = local_14;
          if (local_10 != (CInstruction *)0x0) {
            if (local_c == (CInstruction *)0x3) {
              pCVar5 = *param_1;
              uVar6 = *(uint *)pCVar5->pad_0x0 & 0xfff00000;
              if ((uVar6 == 0x60f00000) || (uVar6 == 0x60a00000)) {
                local_18 = 0;
                piVar11 = (int *)(*(int *)&pCVar5->field_0x8 + 0xc);
                iVar9 = *(int *)((int)&pCVar12->field_0x10 + 4);
                local_1c = (CInstruction *)0x1;
                do {
                  pCVar2 = *(CProgram **)(iVar9 + *piVar11 * 4);
                  pCVar7 = (CInstruction *)0x0;
                  if (*(uint *)&pCVar2->field_0x10 == local_18) {
                    pCVar7 = local_1c;
                  }
                  pCVar12 = local_14;
                  local_1c = pCVar7;
                  if ((*(int *)((int)&pCVar2->field_0x38 + 4) != 0) &&
                     (*(int *)((int)&pCVar2->field_0x38 + 4) != 0x60000)) {
                    pcVar13 = 
                    "cannot match to texreg2rgb instruction because can only have input modifier _bx2"
                    ;
                    uVar6 = *(uint *)((int)&pCVar5->field_0x38 + 4);
                    param_1 = (CInstruction **)pCVar2;
                    goto LAB_10187a32;
                  }
                  piVar11 = piVar11 + 1;
                  iVar9 = *(int *)((int)&local_14->field_0x10 + 4);
                  local_18 = local_18 + 1;
                } while (local_18 < 3);
                if (pCVar7 != (CInstruction *)0x0) {
                  pCVar2 = *(CProgram **)&local_14->field_0xc8;
                  if ((ushort)pCVar2 < 0x102) {
                    CProgram::Error(pCVar2,(CNode *)local_14,*(uint *)((int)&pCVar5->field_0x38 + 4)
                                    ,(char *)0x11b8,
                                    "expression can only be map to texreg2rgb, but this instruction is not supported on 1_%i"
                                    ,(uint)pCVar2 & 0xff);
                    return -0x7fffbffb;
                  }
                  pCVar5 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
                  this = extraout_ECX;
                  if (pCVar5 == (CInstruction *)0x0) goto LAB_10187a68;
                  pCVar5 = (CInstruction *)CInstruction::CInstruction(pCVar5);
                  this = extraout_ECX_00;
                  if (pCVar5 != (CInstruction *)0x0) {
                    lVar8 = CInstruction::Initialize(pCVar5,0x72600003,6,4,0);
                    this = extraout_ECX_01;
                    if (-1 < lVar8) goto LAB_1018788f;
                    goto LAB_101876cd;
                  }
LAB_10187a6a:
                  uVar6 = 0x8007000e;
                  goto LAB_101876c9;
                }
              }
            }
            else if ((local_c == (CInstruction *)&DAT_00000002) &&
                    ((*(uint *)(*param_1)->pad_0x0 & 0xfff00000) == 0x60500000)) {
              local_48[3] = 0;
              local_48[2] = 3;
              local_48[0] = 1;
              local_30 = 1;
              local_48[1] = 2;
              uVar6 = 0;
              local_18 = 1;
              do {
                pCVar5 = local_1c;
                if (uVar6 != 0) {
                  pCVar5 = local_24;
                }
                local_28 = *(CArgument **)
                            (*(int *)((int)&pCVar12->field_0x10 + 4) +
                            **(int **)&pCVar5->field_0x8 * 4);
                if (*(int *)&local_28->field_0x10 != local_48[uVar6 + 2]) {
                  local_18 = 0;
                }
                if (*(int *)&local_28->field_0x10 != local_48[uVar6]) {
                  local_30 = 0;
                }
                if (*(int *)((int)&local_28->field_0x38 + 4) != 0) {
                  pcVar13 = 
                  "cannot match to texreg2ar or texreg2gb instruction because cannot have input modifiers"
                  ;
                  uVar6 = *(uint *)((int)&(*param_1)->field_0x38 + 4);
LAB_10187a32:
                  CProgram::Error((CProgram *)param_1,(CNode *)pCVar12,uVar6,(char *)0x11b7,pcVar13)
                  ;
                  return -0x7fffbffb;
                }
                uVar6 = uVar6 + 1;
              } while (uVar6 < 2);
              if ((local_18 != 0) || (local_30 != 0)) {
                pCVar5 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
                this = extraout_ECX_02;
                if (pCVar5 == (CInstruction *)0x0) {
LAB_10187a68:
                  pCVar5 = (CInstruction *)0x0;
                  goto LAB_10187a6a;
                }
                pCVar5 = (CInstruction *)CInstruction::CInstruction(pCVar5);
                this = extraout_ECX_03;
                if (pCVar5 == (CInstruction *)0x0) goto LAB_10187a6a;
                uVar10 = 0x72700002;
                if (local_30 != 0) {
                  uVar10 = 0x72800002;
                }
                lVar8 = CInstruction::Initialize(pCVar5,uVar10,4,4,0);
                this_00 = pCVar12;
                if (lVar8 < 0) {
                  this = extraout_ECX_04;
                  goto LAB_101876cd;
                }
LAB_1018788f:
                uVar6 = 0;
                pCVar7 = *param_1;
                do {
                  *(undefined4 *)(uVar6 + *(int *)&pCVar5->field_0x10) =
                       *(undefined4 *)(uVar6 + *(int *)&pCVar7->field_0x10);
                  uVar6 = uVar6 + 4;
                } while (uVar6 < 0x10);
                iVar9 = *(int *)((int)&this_00->field_0x10 + 4);
                iVar3 = *(int *)(iVar9 + **(int **)&pCVar7->field_0x8 * 4);
                local_28 = *(CArgument **)(iVar9 + *(int *)(*(int *)&local_10->field_0x8 + 0xc) * 4)
                ;
                this = *(CPSLegacyProgram **)(iVar3 + 4);
                if ((*(uint *)(*(int *)(*(int *)&this_00->field_0x10 + (int)this * 4) + 4) & 0x800)
                    == 0) {
                  for (local_18 = local_8; local_18 < 4; local_18 = local_18 + 1) {
                    if (param_3[local_18] == (CInstruction *)0x0) goto LAB_10187913;
                    this = (CPSLegacyProgram *)param_3;
                  }
                  if (local_18 == 4) goto LAB_101878ea;
LAB_10187913:
                  *(uint *)(iVar3 + 0xc) = local_18;
                }
                else {
                  local_18 = *(uint *)(iVar3 + 0xc);
                  if ((3 < local_18) ||
                     (this = (CPSLegacyProgram *)param_3, param_3[local_18] != (CInstruction *)0x0))
                  {
LAB_101878ea:
                    uVar6 = 0x80004005;
                    goto LAB_101876c9;
                  }
                }
                local_30 = CBaseProgram::AddArgument
                                     ((CBaseProgram *)this_00,*(uint *)&this_00->field_0x80,local_18
                                      ,0,(double)((ulonglong)unaff_EDI << 0x20));
                this = extraout_ECX_05;
                if (local_30 == 0xffffffff) goto LAB_10187a6a;
                pCVar4 = *(CArgument **)(*(int *)((int)&this_00->field_0x10 + 4) + local_30 * 4);
                CArgument::Initialize(pCVar4,local_28);
                *(uint *)((int)&pCVar4->field_0x8 + 4) = local_18;
                *(uint *)((int)&pCVar4->field_0x68 + 4) = local_18 << 8 | 3;
                local_24 = (CInstruction *)0x0;
                if (local_c != (CInstruction *)0x0) {
                  local_38 = (CInstruction *)((int)local_c << 2);
                  local_1c = local_38;
                  do {
                    pCVar7 = local_38;
                    local_34 = CBaseProgram::AddArgument
                                         ((CBaseProgram *)this_00,*(uint *)&this_00->field_0x80,
                                          local_8,(uint)local_24,
                                          (double)((ulonglong)unaff_EDI << 0x20));
                    this = extraout_ECX_06;
                    if (local_34 == 0xffffffff) goto LAB_10187a6a;
                    iVar9 = *(int *)((int)&this_00->field_0x10 + 4);
                    pCVar4 = *(CArgument **)(iVar9 + local_34 * 4);
                    iVar9 = *(int *)(iVar9 + *(int *)(pCVar7->pad_0x0 +
                                                     *(int *)&(*param_1)->field_0x8) * 4);
                    CArgument::Initialize(pCVar4,local_28);
                    *(CInstruction **)&pCVar4->field_0x10 = local_24;
                    *(uint *)((int)&pCVar4->field_0x8 + 4) = local_8;
                    *(undefined4 *)((int)&pCVar4->field_0x38 + 4) = *(undefined4 *)(iVar9 + 0x3c);
                    *(uint *)(*(int *)&pCVar5->field_0x8 + (int)local_24 * 4) = local_30;
                    local_24 = (CInstruction *)(local_24->pad_0x0 + 1);
                    *(uint *)(local_1c->pad_0x0 + *(int *)&pCVar5->field_0x8) = local_34;
                    local_1c = (CInstruction *)(local_1c->pad_0x0 + 4);
                    this_00 = local_14;
                  } while (local_24 < local_c);
                }
                param_3[local_18] = pCVar5;
                uVar6 = CBaseProgram::AddInstruction((CBaseProgram *)this_00,pCVar5);
                this = extraout_ECX_07;
                if ((int)uVar6 < 0) goto LAB_101876c9;
                *param_1 = (CInstruction *)0x0;
                pCVar12 = this_00;
              }
            }
          }
        }
      }
      this = (CPSLegacyProgram *)(param_1 + 1);
      local_2c = local_2c + 1;
      param_1 = (CInstruction **)this;
    } while (local_2c < param_2);
  }
  pCVar5 = (CInstruction *)0x0;
  uVar6 = 0;
LAB_101876c9:
  if (pCVar5 != (CInstruction *)0x0) {
LAB_101876cd:
    CInstruction::_scalar_deleting_destructor_(pCVar5,(uint)this);
    uVar6 = extraout_EDX;
  }
  return uVar6;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::Match3xM
// Address: 10187a8e   Size: 1726 bytes
// Mangled: ?Match3xM@CPSLegacyProgram@D3DXShader@@IAEJPAPAVCInstruction@2@I0I@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::Match3xM(class D3DXShader::CInstruction
   * *,unsigned int,class D3DXShader::CInstruction * *,unsigned int) */

long __thiscall
D3DXShader::CPSLegacyProgram::Match3xM
          (CPSLegacyProgram *this,CInstruction **param_1,uint param_2,CInstruction **param_3,
          uint param_4)

{
  CInstruction **ppCVar1;
  int iVar2;
  CArgument *this_00;
  CArgument *this_01;
  undefined4 uVar3;
  uint uVar4;
  CInstruction *pCVar5;
  CProgram *pCVar6;
  long lVar7;
  char *pcVar8;
  uint uVar9;
  uint *puVar10;
  CProgram *pCVar11;
  CProgram *pCVar12;
  void *pvVar13;
  ulong uVar14;
  CProgram *pCVar15;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  CPSLegacyProgram *pCVar16;
  CPSLegacyProgram *pCVar17;
  ulong uVar18;
  char *pcVar19;
  uint local_94;
  CInstruction *local_8c;
  CProgram *local_88;
  int local_84;
  void *local_80;
  uint *local_7c;
  CProgram *local_78;
  CPSLegacyProgram *local_74;
  CProgram *local_70;
  uint *local_6c;
  CProgram *local_68;
  CProgram *local_64;
  CProgram *local_60;
  CInstruction *local_5c [3];
  uint local_50 [9];
  uint local_2c;
  uint local_20 [7];
  
  local_20[6] = ___security_cookie ^ (uint)(local_50 + 0x13);
  local_64 = (CProgram *)param_1;
  local_20[3] = 0;
  local_78 = (CProgram *)param_4;
  local_8c = (CInstruction *)0x0;
  local_94 = 0;
  local_20[4] = 0;
  local_20[5] = 0;
  local_74 = this;
  if (param_2 != 0) {
    pCVar11 = (CProgram *)(param_4 - 1);
    do {
      pCVar17 = local_74;
      pCVar15 = (CProgram *)0x0;
      local_64 = (CProgram *)param_1;
      if (((CProgram *)param_1)->vftable != (CProgram_vtbl *)0x0) {
        pvVar13 = ((CProgram *)param_1)->vftable->_vector_deleting_destructor_;
        pCVar12 = (CProgram *)((uint)pvVar13 & 0xfffff);
        uVar9 = (uint)pvVar13 & 0xfff00000;
        pCVar6 = pCVar12;
        if (uVar9 == 0x60000000) {
          pCVar6 = (CProgram *)0x1;
        }
        if ((pCVar6 == (CProgram *)param_4) && (uVar9 != 0x11000000)) {
          local_68 = pCVar15;
          if ((CProgram *)param_4 != (CProgram *)0x0) {
            local_6c = (uint *)((int)((CProgram *)param_1)->vftable->GenerateCode + (int)pCVar12 * 4
                               );
            local_60 = pCVar15;
            do {
              local_70 = (CProgram *)
                         InstSearch(pCVar17,*(CInstruction ***)(pCVar17->pad_0x228 + 4),
                                    *(uint *)&pCVar17->field_0x220,local_6c,1,0);
              local_50[(int)&local_60->field_0x6] = (uint)local_70;
              if ((local_70 == (CProgram *)0x0) ||
                 (local_70->vftable != (CProgram_vtbl *)0x50000003)) {
                local_68 = (CProgram *)0x1;
              }
              else {
                ppCVar1 = local_5c + (int)local_60;
                FindTex(pCVar17,*(CInstruction ***)(pCVar17->pad_0x228 + 4),
                        *(uint *)&pCVar17->field_0x220,(CInstruction *)local_70,
                        local_50 + (int)((int)&local_60->field_0x8 + 4),local_50 + (int)local_60,
                        ppCVar1,0,0);
                local_7c = local_50 + (int)((int)&local_60->field_0x8 + 1);
                FindTex(pCVar17,param_3,4,(CInstruction *)local_70,local_7c,
                        local_50 + (int)((int)&local_60->vftable + 3),&local_8c,1,0);
                if (((*ppCVar1 == (CInstruction *)0x0) || (*local_7c != local_2c)) ||
                   (local_8c == (CInstruction *)0x0)) {
                  local_68 = (CProgram *)0x1;
                }
                param_4 = (uint)local_78;
              }
              local_60 = (CProgram *)((int)&local_60->vftable + 1);
              local_6c = local_6c + 1;
            } while (local_60 < param_4);
            if (local_68 != (CProgram *)0x0) goto LAB_10188096;
          }
          pCVar16 = pCVar17;
          local_60 = pCVar15;
          if ((CProgram *)param_4 != (CProgram *)0x0) {
            do {
              pCVar17 = local_74;
              local_6c = *(uint **)((int)&pCVar16->field_0x48 + 4);
              pCVar6 = local_60;
              if (local_6c < *(uint **)((int)&pCVar16->field_0x220 + 4)) {
                local_7c = (uint *)(*(int *)&pCVar16->field_0x230 + (int)local_6c * 4);
                do {
                  local_70 = (CProgram *)*local_7c;
                  if (((local_70 != (CProgram *)0x0) &&
                      (param_4 = (uint)local_78, local_64->vftable != (CProgram_vtbl *)0x0)) &&
                     (local_70->vftable != (CProgram_vtbl *)0x0)) {
                    pvVar13 = (void *)((uint)local_64->vftable->_vector_deleting_destructor_ &
                                      0xfffff);
                    local_80 = local_64->vftable->GetVertexDeclaration;
                    if (local_64->vftable->_vector_deleting_destructor_ == (void *)0x72d00003) {
                      local_80 = (void *)0x6;
                    }
                    if (pvVar13 < local_80) {
                      local_88 = *(CProgram **)&local_70->field_0x4;
                      do {
                        local_68 = pCVar15;
                        if (*(int *)&local_70->field_0x4 != 0) {
                          local_84 = *(int *)((int)local_64->vftable->GenerateCode +
                                             (int)pvVar13 * 4);
                          do {
                            iVar2 = *(int *)(*(int *)&local_70->field_0x8 + (int)local_68 * 4);
                            if ((iVar2 == local_84) ||
                               (*(int *)(*(int *)(*(int *)((int)&local_74->field_0x10 + 4) +
                                                 iVar2 * 4) + 0x38) == local_84)) {
                              pcVar19 = 
                              "unable to match texm because computed texcoord is used in shader";
                              pcVar8 = (char *)0x11ac;
                              uVar9 = *(uint *)((int)&local_70->field_0x38 + 4);
                              goto LAB_101880ed;
                            }
                            local_68 = (CProgram *)((int)&local_68->vftable + 1);
                          } while (local_68 < local_88);
                        }
                        pvVar13 = (void *)((int)pvVar13 + 1);
                        pCVar16 = local_74;
                      } while (pvVar13 < local_80);
                    }
                  }
                  local_6c = (uint *)((int)local_6c + 1);
                  local_7c = local_7c + 1;
                } while (local_6c < *(uint **)((int)&pCVar16->field_0x220 + 4));
              }
              if ((local_60 != (CProgram *)0x0) &&
                 ((local_50[(int)((int)&local_60->field_0x8 + 3)] <= local_2c ||
                  (local_50[(int)((int)&local_60->field_0x8 + 4)] !=
                   local_50[(int)((int)&local_60->field_0x8 + 3)] + 1)))) {
                uVar9 = (uint)*(byte *)&pCVar16->field_0xc8;
                pcVar8 = 
                "unable to match texm* because source inputs are not in appropriate texture coordinates. See ps_1_% assembly reference for more information"
                ;
                pcVar19 = (char *)0x11ad;
                pCVar11 = local_60;
                goto LAB_10188110;
              }
              if (*(int *)(*(int *)(*(int *)((int)&pCVar16->field_0x10 + 4) +
                                   *(int *)(*(int *)(local_50[(int)&local_60->field_0x6] + 8) +
                                           local_50[(int)local_60] * 4) * 4) + 0x3c) != 0) {
                pcVar19 = 
                "cannot match to texm* because texm* cannot have source modifiers on input texcoord"
                ;
                pcVar8 = (char *)0x11ae;
                goto LAB_1018813d;
              }
              pCVar6 = *(CProgram **)((int)&local_74->field_0x10 + 4);
              iVar2 = *(int *)((int)pCVar6->pad_0x40 +
                              *(int *)(*(int *)(local_50[(int)&local_60->field_0x6] + 8) +
                                      local_50[(int)((int)&local_60->vftable + 3)] * 4) * 4 + -0x40)
              ;
              if ((*(int *)(iVar2 + 0x3c) != 0) && (*(int *)(iVar2 + 0x3c) != 0x60000)) {
                pcVar19 = 
                "cannot match to texm* because texm* can only have bx2 modifier on input texload";
                pcVar8 = (char *)0x11af;
                goto LAB_1018813d;
              }
              pCVar5 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
              if (pCVar5 == (CInstruction *)0x0) {
                pCVar6 = pCVar15;
              }
              else {
                pCVar6 = (CProgram *)CInstruction::CInstruction(pCVar5);
              }
              local_50[(int)((int)&local_60->field_0x8 + 7)] = (uint)pCVar6;
              if (pCVar6 == (CProgram *)0x0) goto LAB_101880b6;
              if (local_60 == (CProgram *)((int)&((CProgram *)(param_4 + -0xe8))->field_0xe0 + 7)) {
                pvVar13 = local_64->vftable->_vector_deleting_destructor_;
                if (pvVar13 == (void *)0x72d00003) {
                  if ((CProgram *)param_4 != (CProgram *)0x3) goto LAB_101880b6;
                  pCVar12 = (CProgram *)&DAT_00000004;
                  uVar9 = 9;
                  uVar18 = 0x72a00003;
                }
                else if (pvVar13 == (void *)0x72c00003) {
                  if ((CProgram *)param_4 != (CProgram *)0x3) goto LAB_101880b6;
                  pCVar12 = (CProgram *)&DAT_00000004;
                  uVar9 = 6;
                  uVar18 = 0x72900003;
                }
                else {
                  pCVar12 = (CProgram *)&DAT_00000004;
                  uVar9 = 6;
                  if ((CProgram *)param_4 != (CProgram *)0x1) {
                    uVar18 = 0x72300003;
                    uVar14 = 0x72500003;
                    goto LAB_10187e30;
                  }
                  uVar18 = 0x72b00003;
                }
              }
              else {
                uVar18 = 0x72200003;
                uVar14 = 0x72400003;
                pCVar12 = pCVar15;
LAB_10187e30:
                uVar9 = 6;
                if ((CProgram *)param_4 == (CProgram *)0x3) {
                  uVar18 = uVar14;
                }
              }
              lVar7 = CInstruction::Initialize((CInstruction *)pCVar6,uVar18,uVar9,(uint)pCVar12,0);
              if (lVar7 < 0) goto LAB_101880b6;
              local_60 = (CProgram *)((int)&local_60->vftable + 1);
              pCVar16 = pCVar17;
            } while (local_60 < param_4);
          }
          local_68 = pCVar15;
          if ((CProgram *)param_4 != (CProgram *)0x0) {
            do {
              local_84 = 0;
              local_88 = (CProgram *)local_5c[(int)local_68];
              local_7c = (uint *)local_50[(int)&local_68->field_0x6];
              local_70 = (CProgram *)(local_50[(int)((int)&local_68->vftable + 3)] << 2);
              puVar10 = (uint *)local_50[(int)((int)&local_68->field_0x8 + 7)];
              local_80 = (void *)(local_50[(int)local_68] << 2);
              local_60 = (CProgram *)0xc;
              local_6c = puVar10;
              do {
                *(undefined4 *)(((int)local_60 - 0xcU) + puVar10[2]) =
                     *(undefined4 *)((int)local_80 + local_7c[2]);
                *(undefined4 *)((int)local_60 + local_6c[2]) =
                     *(undefined4 *)((int)local_70 + local_7c[2]);
                iVar2 = *(int *)((int)&pCVar17->field_0x10 + 4);
                this_00 = *(CArgument **)
                           (iVar2 + *(int *)(((int)local_60 - 0xcU) + local_6c[2]) * 4);
                iVar2 = *(int *)(iVar2 + *(int *)((int)local_60 + local_6c[2]) * 4);
                uVar9 = CBaseProgram::AddArgument
                                  ((CBaseProgram *)pCVar17,*(uint *)&pCVar17->field_0x80,0,0,
                                   (double)((ulonglong)unaff_EDI << 0x20));
                this_01 = *(CArgument **)(*(int *)((int)&pCVar17->field_0x10 + 4) + uVar9 * 4);
                *(uint *)((int)local_60 + local_6c[2]) = uVar9;
                CArgument::Initialize
                          (this_00,*(CArgument **)
                                    (*(int *)((int)&local_74->field_0x10 + 4) +
                                    *(int *)(((int)local_60 - 0xcU) + *(int *)&local_88->field_0x8)
                                    * 4));
                uVar3 = *(undefined4 *)(iVar2 + 0x3c);
                CArgument::Initialize
                          (this_01,*(CArgument **)
                                    (*(int *)((int)&local_74->field_0x10 + 4) +
                                    *(int *)(*(int *)&local_8c->field_0x8 +
                                            (*(uint *)local_8c->pad_0x0 & 0xfffff) * 4) * 4));
                *(int *)&this_01->field_0x10 = local_84;
                *(undefined4 *)((int)&this_01->field_0x38 + 4) = uVar3;
                if ((local_64->vftable->_vector_deleting_destructor_ == (void *)0x72d00003) &&
                   (local_68 == pCVar11)) {
                  *(undefined4 *)((int)local_60 + 0xcU + local_6c[2]) =
                       *(undefined4 *)((int)local_60 + 0xcU + (int)local_64->vftable->GenerateCode);
                }
                local_84 = local_84 + 1;
                local_60 = (CProgram *)((int)local_60 + 4);
                puVar10 = (uint *)local_50[(int)((int)&local_68->field_0x8 + 7)];
                local_80 = (void *)((int)local_80 + 4);
                local_70 = (CProgram *)((int)local_70 + 4);
                pCVar17 = local_74;
              } while (local_60 < &DAT_00000018);
              local_68 = (CProgram *)((int)&local_68->vftable + 1);
            } while (local_68 < local_78);
          }
          pCVar17 = local_74;
          param_4 = (uint)local_78;
          pCVar15 = (CProgram *)0x0;
          uVar9 = local_50[(int)((int)&pCVar11->field_0x8 + 7)];
          pCVar6 = pCVar15;
          do {
            *(undefined4 *)((int)pCVar6->pad_0x40 + *(int *)(uVar9 + 0x10) + -0x40) =
                 *(undefined4 *)((int)pCVar6->pad_0x40 + (int)local_64->vftable->Reschedule + -0x40)
            ;
            pCVar6 = (CProgram *)&pCVar6->field_0x4;
          } while (pCVar6 < (undefined1 *)0x10);
          pCVar6 = pCVar15;
          if (local_78 != (CProgram *)0x0) {
            do {
              if (param_3[local_50[(int)((int)&pCVar6->field_0x8 + 4)]] != (CInstruction *)0x0)
              goto LAB_101880f6;
              pCVar6 = (CProgram *)((int)&pCVar6->vftable + 1);
            } while (pCVar6 < local_78);
          }
          iVar2 = *(int *)(*(int *)((int)&local_74->field_0x10 + 4) +
                          *(int *)local_64->vftable->GenerateCode * 4);
          uVar4 = *(uint *)(*(int *)(*(int *)&local_74->field_0x10 +
                                    (int)*(CProgram **)(iVar2 + 4) * 4) + 4);
          if (-1 < (char)uVar4) {
            pcVar19 = "internal error: unexpected argument type";
            pcVar8 = (char *)0x12cc;
            pCVar6 = *(CProgram **)(iVar2 + 4);
LAB_1018813d:
            uVar9 = 0;
LAB_101880ed:
            CProgram::Error(pCVar6,(CNode *)local_74,uVar9,pcVar8,pcVar19);
LAB_101880f6:
            pCVar15 = (CProgram *)0x0;
            goto LAB_101880b6;
          }
          uVar9 = local_50[(int)((int)&local_78->field_0x8 + 3)];
          if ((uVar4 & 0x840) == 0) {
            *(uint *)(iVar2 + 0xc) = uVar9;
          }
          else if (uVar9 != *(uint *)(iVar2 + 0xc)) {
            pcVar8 = "cannot bind sampler to sampler array, sampler must be bound to %i";
            if ((uVar4 & 0x800) != 0) {
              pcVar8 = "cannot bind sampler to user specified stage, sampler must be bound to %i";
            }
            pcVar19 = (char *)0x11a3;
            pCVar15 = local_64->vftable[1].GetArgumentName;
            pCVar11 = local_64;
            pCVar16 = local_74;
LAB_10188110:
            CProgram::Error(pCVar11,(CNode *)pCVar16,(uint)pCVar15,pcVar19,pcVar8,uVar9);
            goto LAB_101880f6;
          }
          local_70 = (CProgram *)0x0;
          if (local_78 != (CProgram *)0x0) {
            do {
              pCVar5 = (CInstruction *)local_50[(int)((int)&local_70->field_0x8 + 7)];
              param_3[local_50[(int)((int)&local_70->field_0x8 + 4)]] = pCVar5;
              uVar9 = CBaseProgram::AddInstruction((CBaseProgram *)pCVar17,pCVar5);
              if ((int)uVar9 < 0) goto LAB_101880b6;
              local_50[(int)((int)&local_70->field_0x8 + 7)] = 0;
              local_70 = (CProgram *)((int)&local_70->vftable + 1);
              local_64->vftable = (CProgram_vtbl *)0x0;
            } while (local_70 < param_4);
          }
        }
      }
LAB_10188096:
      local_94 = local_94 + 1;
      param_1 = (CInstruction **)&local_64->field_0x4;
      local_64 = (CProgram *)param_1;
    } while (local_94 < param_2);
  }
  pCVar15 = (CProgram *)0x0;
LAB_101880b6:
  do {
    pCVar5 = (CInstruction *)local_50[(int)((int)&pCVar15->field_0x8 + 7)];
    if (pCVar5 != (CInstruction *)0x0) {
      CInstruction::_scalar_deleting_destructor_(pCVar5,(uint)pCVar5);
    }
    pCVar15 = (CProgram *)((int)&pCVar15->vftable + 1);
  } while (pCVar15 < (CProgram *)0x3);
  lVar7 = __security_check_cookie(local_20[6] ^ (uint)(local_50 + 0x13));
  return lVar7;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::ValidateOutput
// Address: 10188160   Size: 467 bytes
// Mangled: ?ValidateOutput@CPSLegacyProgram@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CPSLegacyProgram::ValidateOutput(void) */

long __thiscall D3DXShader::CPSLegacyProgram::ValidateOutput(CPSLegacyProgram *this)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  CProgram *extraout_ECX;
  CProgram *extraout_ECX_00;
  CProgram *this_00;
  undefined4 *puVar8;
  uint uVar9;
  uint local_24;
  int local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  local_18[0] = 0;
  bVar3 = false;
  bVar4 = false;
  local_18[1] = 0;
  *(undefined4 *)&this->field_0x218 = 0;
  *(undefined4 *)((int)&this->field_0x218 + 4) = 0;
  local_18[2] = 0;
  local_24 = 0;
  local_18[3] = 0;
  puVar8 = (undefined4 *)&this->field_0x1f8;
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
  uVar9 = 0;
  this_00 = (CProgram *)0x0;
  uVar5 = 0;
  if (*(int *)&this->field_0x8 != 0) {
    do {
      iVar7 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar9 * 4);
      this_00 = *(CProgram **)(iVar7 + 4);
      iVar2 = *(int *)(*(int *)&this->field_0x10 + (int)this_00 * 4);
      if ((*(int *)(iVar7 + 8) != -1) && (!bVar3)) {
        CProgram::Error(this_00,(CNode *)this,*(uint *)(iVar7 + 0x60),(char *)0x119f,
                        "relative addressing not supported in ps_1_x");
        bVar3 = true;
        this_00 = extraout_ECX;
      }
      uVar5 = *(uint *)(iVar2 + 4);
      if ((uVar5 & 0x20) == 0) {
        if ((uVar5 & 0x210) == 0x10) {
          this_00 = (CProgram *)(uint)*(byte *)(iVar7 + 0x6d);
          if (*(char *)(iVar7 + 0x6c) == '\x01') {
            if ((this_00 < (CProgram *)&DAT_00000002) &&
               (uVar5 = *(int *)(iVar7 + 0x10) + 1,
               *(uint *)(this->pad_0x200 + (int)this_00 * 4 + 0x18) < uVar5)) {
              *(uint *)(this->pad_0x200 + (int)this_00 * 4 + 0x18) = uVar5;
            }
          }
          else if (((*(char *)(iVar7 + 0x6c) == '\x03') && (this_00 < (CProgram *)0x8)) &&
                  (uVar5 = *(int *)(iVar7 + 0x10) + 1,
                  *(uint *)(this->pad_0x110 + (int)this_00 * 4 + 0xe8) < uVar5)) {
            *(uint *)(this->pad_0x110 + (int)this_00 * 4 + 0xe8) = uVar5;
          }
        }
      }
      else {
        bVar1 = *(byte *)(iVar7 + 0x6d);
        this_00 = (CProgram *)CONCAT31((int3)((uint)this_00 >> 8),bVar1);
        if (3 < bVar1) break;
        if (*(char *)(iVar7 + 0x6c) == '\x01') {
          if (bVar1 == 0) {
            local_18[*(int *)(iVar7 + 0x10)] = 1;
            local_24 = *(uint *)(iVar7 + 0x60);
          }
        }
        else if (((*(char *)(iVar7 + 0x6c) == '\x02') && (bVar1 == 0)) &&
                ((*(int *)(iVar7 + 0x10) != 0 && (!bVar4)))) {
          CProgram::Error(this_00,(CNode *)this,*(uint *)(iVar7 + 0x60),(char *)0x11b0,
                          "DEPTH must be a scalar");
          bVar4 = true;
          this_00 = extraout_ECX_00;
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)&this->field_0x8);
    uVar5 = local_24;
  }
  if ((byte)((~-(local_18[0] == 0) & 1U) + (~-(local_18[2] == 0) & 1U) +
            (~-(local_18[1] == 0) & 1U) + (~-(local_18[3] == 0) & 1U)) != '\x04') {
    CProgram::Error(this_00,(CNode *)this,uVar5,(char *)0x11b2,
                    "pixel shader must minimally write all four components of COLOR0");
  }
  lVar6 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar6;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::EmitPhase
// Address: 10188339   Size: 856 bytes
// Mangled: ?EmitPhase@CPSLegacyProgram@D3DXShader@@IAEJPAPAVCInstruction@2@I@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::EmitPhase(class D3DXShader::CInstruction
   * *,unsigned int) */

long __thiscall
D3DXShader::CPSLegacyProgram::EmitPhase(CPSLegacyProgram *this,CInstruction **param_1,uint param_2)

{
  CInstruction *pCVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  ulong uVar9;
  CProgram *this_00;
  uint local_10;
  
  local_10 = 0;
  if (param_2 != 0) {
    do {
      *(uint *)(this->pad_0xd0 + 0x2c) = local_10;
      pCVar1 = param_1[local_10];
      *(CInstruction **)&this->field_0x100 = pCVar1;
      if (pCVar1 != (CInstruction *)0x0) {
        iVar5 = *(int *)((int)&pCVar1->field_0x38 + 4);
        if ((iVar5 != 0) && (*(int *)(iVar5 + 4) == 0xd)) {
          *(int *)((int)&this->field_0x100 + 4) = iVar5 + 0x30;
        }
        uVar7 = *(uint *)pCVar1->pad_0x0;
        if (uVar7 != 0) {
          this_00 = (CProgram *)**(undefined4 **)&pCVar1->field_0x8;
          if (*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + (int)this_00 * 4) + 8) != -1)
          {
            CProgram::Error(this_00,(CNode *)this,*(uint *)((int)&pCVar1->field_0x38 + 4),
                            (char *)0x119f,"relative addressing not allowed for pixel shaders");
            return -0x7fffbffb;
          }
          uVar4 = uVar7 & 0xfff00000;
          if (uVar4 < 0x70300001) {
            if (uVar4 == 0x70300000) {
LAB_10188569:
              iVar5 = CShaderProgram::EmitMAD((CShaderProgram *)this);
            }
            else if (uVar4 < 0x50000001) {
              if (uVar4 == 0x50000000) {
                uVar7 = uVar7 & 0xfffff;
                if (uVar7 == 2) goto LAB_10188651;
                if ((uVar7 == 4) && (*(short *)&this->field_0xc8 == 0x101)) {
LAB_10188477:
                  iVar5 = EmitDP4(this);
                }
                else {
                  uVar4 = *(uint *)&this->field_0xc8 & 0xffff;
                  if (((uVar4 == 0x102) || (uVar4 == 0x103)) && (uVar7 == 4)) {
                    iVar5 = *(int *)((int)&this->field_0x10 + 4);
                    iVar2 = *(int *)(iVar5 + **(int **)&pCVar1->field_0x10 * 4);
                    iVar3 = *(int *)(iVar5 + **(int **)&pCVar1->field_0x8 * 4);
                    iVar5 = *(int *)(iVar5 + (*(int **)&pCVar1->field_0x8)[4] * 4);
                    iVar6 = *(int *)(iVar2 + 4);
                    if (iVar6 == *(int *)((int)&this->field_0x80 + 4)) {
                      if (((*(int *)(iVar3 + 4) == *(int *)&this->field_0x88) &&
                          (*(int *)(iVar3 + 0xc) == 0)) ||
                         ((*(int *)(iVar5 + 4) == *(int *)&this->field_0x88 &&
                          (*(int *)(iVar5 + 0xc) == 0)))) {
                        bVar8 = *(char *)(iVar2 + 0x6c) == '\x01';
                        goto LAB_101884e8;
                      }
                    }
                    else {
                      if (*(int *)(iVar3 + 4) == iVar6) {
                        if (*(int *)(iVar3 + 0xc) == *(int *)(iVar2 + 0xc)) goto LAB_10188477;
                        iVar6 = *(int *)(iVar2 + 4);
                      }
                      if (*(int *)(iVar5 + 4) == iVar6) {
                        bVar8 = *(int *)(iVar5 + 0xc) == *(int *)(iVar2 + 0xc);
LAB_101884e8:
                        if (bVar8) goto LAB_10188477;
                      }
                    }
                  }
                  iVar5 = CShaderProgram::EmitDOT((CShaderProgram *)this);
                }
              }
              else {
                if (uVar4 == 0) goto LAB_10188638;
                if (uVar4 == 0x10000000) {
                  iVar5 = CShaderProgram::EmitMOV((CShaderProgram *)this);
                }
                else if (uVar4 == 0x10100000) {
                  iVar5 = CShaderProgram::EmitNEG((CShaderProgram *)this);
                }
                else if (uVar4 == 0x11000000) {
                  iVar5 = CShaderProgram::EmitCLIP((CShaderProgram *)this);
                }
                else {
                  if (uVar4 == 0x20400000) {
                    uVar9 = 2;
                  }
                  else if (uVar4 == 0x20500000) {
                    uVar9 = 5;
                  }
                  else {
                    if (uVar4 != 0x30000000) goto LAB_10188651;
                    if (*(short *)&this->field_0xc8 != 0x104) {
                      iVar5 = -0x7fffbfff;
                      goto LAB_10188626;
                    }
                    uVar9 = 0x58;
                  }
LAB_10188428:
                  iVar5 = CShaderProgram::EmitInstSimple((CShaderProgram *)this,uVar9,(int)this_00);
                }
              }
            }
            else if ((uVar4 == 0x60000000) || (uVar4 == 0x60500000)) {
LAB_1018855d:
              iVar5 = EmitTEXLDD(this);
            }
            else if (uVar4 == 0x60700000) {
              iVar5 = EmitTEXLDPT(this);
            }
            else {
              if ((uVar4 == 0x60a00000) || (uVar4 == 0x60f00000)) goto LAB_1018855d;
              if (uVar4 != 0x70100000) goto LAB_10188651;
              iVar5 = CShaderProgram::EmitLRP((CShaderProgram *)this);
            }
          }
          else {
            if (uVar4 < 0x72600001) {
              if (uVar4 == 0x72600000) {
                uVar9 = 0x52;
              }
              else {
                if (uVar4 == 0x70400000) goto LAB_10188569;
                if (uVar4 == 0x70f00000) {
                  this_00 = (CProgram *)0x72600000;
                  uVar9 = 0x50;
                  goto LAB_10188428;
                }
                if (uVar4 == 0x72100000) {
                  iVar5 = EmitTEXCRD(this);
                  goto LAB_10188626;
                }
                if (uVar4 == 0x72200000) {
                  uVar9 = 0x47;
                }
                else if (uVar4 == 0x72300000) {
                  uVar9 = 0x48;
                }
                else if (uVar4 == 0x72400000) {
                  uVar9 = 0x49;
                }
                else {
                  if (uVar4 != 0x72500000) goto LAB_10188651;
                  uVar9 = 0x4a;
                }
              }
            }
            else if (uVar4 == 0x72700000) {
              uVar9 = 0x45;
            }
            else if (uVar4 == 0x72800000) {
              uVar9 = 0x46;
            }
            else if (uVar4 == 0x72900000) {
              uVar9 = 0x4d;
            }
            else if (uVar4 == 0x72a00000) {
              uVar9 = 0x4c;
            }
            else {
              if (uVar4 != 0x72b00000) {
                if (uVar4 != 0x72e00000) goto LAB_10188651;
                iVar5 = EmitTEXLDPR(this);
                goto LAB_10188626;
              }
              uVar9 = 0x53;
            }
            iVar5 = EmitSpecialTex(this,uVar9);
          }
LAB_10188626:
          if (iVar5 == -0x7fffbfff) {
LAB_10188651:
            CProgram::Error(*(CProgram **)&this->field_0x100,(CNode *)this,
                            *(uint *)((int)&(*(CProgram **)&this->field_0x100)->field_0x38 + 4),
                            (char *)0x11b4,"cannot map expression to pixel shader instruction set");
            return -0x7fffbfff;
          }
          if (iVar5 < 0) {
            return iVar5;
          }
        }
      }
LAB_10188638:
      local_10 = local_10 + 1;
    } while (local_10 < param_2);
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::EmitDP4
// Address: 10188697   Size: 359 bytes
// Mangled: ?EmitDP4@CPSLegacyProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::EmitDP4(void) */

long __thiscall D3DXShader::CPSLegacyProgram::EmitDP4(CPSLegacyProgram *this)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  CProgram *this_00;
  undefined4 *puVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  ulong extraout_ECX;
  uint *puVar8;
  undefined4 *puVar9;
  uint unaff_EDI;
  undefined4 *puVar10;
  uint local_40;
  uint local_38 [4];
  uint local_28 [4];
  uint local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  uVar6 = 0;
  iVar1 = *(int *)&this->field_0x100;
  puVar2 = *(uint **)(iVar1 + 0x10);
  uVar3 = *(uint *)(iVar1 + 0xc);
  do {
    *(undefined4 *)((int)local_38 + uVar6) = *(undefined4 *)(*(int *)(iVar1 + 8) + 0xc);
    *(undefined4 *)((int)local_28 + uVar6) = *(undefined4 *)(*(int *)(iVar1 + 8) + 0x1c);
    uVar6 = uVar6 + 4;
  } while (uVar6 < 0x10);
  this_00 = *(CProgram **)(*(int *)((int)&this->field_0x10 + 4) + *puVar2 * 4);
  if (*(int *)&this_00->field_0x4 == *(int *)((int)&this->field_0x80 + 4)) {
    if (*(int *)(this_00->pad_0x40 + 0x2c) != 1) {
      CProgram::Error(this_00,(CNode *)this,*(uint *)(iVar1 + 0x3c),(char *)0x12cd,
                      "internal error: unexpected output register");
      goto LAB_101887ef;
    }
    if (uVar3 != 0) {
      uVar6 = uVar3;
      do {
        *(undefined4 *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *puVar2 * 4) + 0xc) = 0;
        *(undefined4 *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *puVar2 * 4) + 4) =
             *(undefined4 *)&this->field_0x88;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
  }
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  local_18[3] = 0;
  if (uVar3 != 0) {
    puVar8 = puVar2;
    local_40 = uVar3;
    do {
      uVar6 = CBaseProgram::AddArgument
                        ((CBaseProgram *)this,0,0,0,(double)((ulonglong)unaff_EDI << 0x20));
      iVar1 = *(int *)((int)&this->field_0x10 + 4);
      *(uint *)(((int)local_18 - (int)puVar2) + (int)puVar8) = uVar6;
      puVar4 = *(undefined4 **)(iVar1 + uVar6 * 4);
      puVar9 = *(undefined4 **)(iVar1 + *puVar8 * 4);
      puVar10 = puVar4;
      for (iVar7 = 0x20; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      puVar8 = puVar8 + 1;
      local_40 = local_40 - 1;
      puVar4[0xf] = 0;
    } while (local_40 != 0);
  }
  puVar8 = *(uint **)(*(int *)&this->field_0x100 + 8);
  lVar5 = CShaderProgram::EmitInstComplex
                    ((CShaderProgram *)this,8,local_18,uVar3,puVar8,puVar8 + 4,(uint *)0x0,2,
                     (ulong)puVar8,0,(ulong)puVar8,0);
  if (-1 < lVar5) {
    CShaderProgram::EmitInstComplex
              ((CShaderProgram *)this,4,puVar2,uVar3,local_38,local_28,local_18,uVar3,extraout_ECX,0
               ,extraout_ECX,0);
  }
LAB_101887ef:
  lVar5 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar5;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::EmitSpecialTex
// Address: 10188804   Size: 405 bytes
// Mangled: ?EmitSpecialTex@CPSLegacyProgram@D3DXShader@@IAEJK@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::EmitSpecialTex(unsigned long) */

long __thiscall D3DXShader::CPSLegacyProgram::EmitSpecialTex(CPSLegacyProgram *this,ulong param_1)

{
  int *piVar1;
  CNodeVariable *pCVar2;
  int *piVar3;
  int *piVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint *puVar11;
  uint *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  puVar12 = *(uint **)&this->field_0x100;
  piVar1 = (int *)puVar12[2];
  uVar8 = *puVar12 & 0xfffff;
  piVar3 = piVar1 + uVar8;
  if (uVar8 == puVar12[1]) {
    piVar3 = (int *)0x0;
  }
  piVar4 = (int *)(-(uint)(uVar8 * 2 < puVar12[1]) & (uint)(piVar1 + uVar8 * 2));
  lVar5 = CShaderProgram::EmitInst((CShaderProgram *)this,param_1);
  if (-1 < lVar5) {
    uVar14 = 0;
    uVar13 = 0xf0000;
    local_8 = (uint)*(byte *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *piVar1 * 4) + 0x6d);
    uVar7 = local_8 | 0xb0000000;
    pCVar2 = this->vftable->EmitDest;
    local_c = uVar7;
    CNodeVariable::Print(pCVar2);
    lVar5 = (*(code *)pCVar2)(uVar7,uVar13,uVar14);
    if (-1 < lVar5) {
      if (piVar3 != (int *)0x0) {
        pCVar2 = this->vftable->SrcRegister;
        puVar12 = &local_8;
        puVar11 = &local_c;
        uVar13 = *(undefined4 *)(*(int *)((int)&this->field_0x10 + 4) + *piVar3 * 4);
        CNodeVariable::Print(pCVar2);
        iVar6 = (*(code *)pCVar2)(uVar13,puVar11,puVar12);
        if (iVar6 < 0) {
          return iVar6;
        }
        pCVar2 = this->vftable->SrcSwizzle;
        puVar10 = &local_10;
        uVar13 = 0xf0000;
        uVar7 = uVar8;
        CNodeVariable::Print(pCVar2);
        iVar6 = (*(code *)pCVar2)(piVar3,uVar7,uVar13,puVar10);
        if (iVar6 < 0) {
          return iVar6;
        }
        pCVar2 = this->vftable->EmitSrc;
        uVar7 = local_c;
        uVar13 = local_10;
        uVar9 = local_8;
        CNodeVariable::Print(pCVar2);
        iVar6 = (*(code *)pCVar2)(uVar7,uVar13,uVar9);
        if (iVar6 < 0) {
          return iVar6;
        }
      }
      if (piVar4 != (int *)0x0) {
        pCVar2 = this->vftable->SrcRegister;
        puVar12 = &local_8;
        puVar11 = &local_c;
        uVar13 = *(undefined4 *)(*(int *)((int)&this->field_0x10 + 4) + *piVar4 * 4);
        CNodeVariable::Print(pCVar2);
        iVar6 = (*(code *)pCVar2)(uVar13,puVar11,puVar12);
        if (iVar6 < 0) {
          return iVar6;
        }
        pCVar2 = this->vftable->SrcSwizzle;
        puVar10 = &local_10;
        uVar13 = 0xf0000;
        CNodeVariable::Print(pCVar2);
        iVar6 = (*(code *)pCVar2)(piVar4,uVar8,uVar13,puVar10);
        if (iVar6 < 0) {
          return iVar6;
        }
        pCVar2 = this->vftable->EmitSrc;
        uVar8 = local_c;
        uVar7 = local_8;
        CNodeVariable::Print(pCVar2);
        iVar6 = (*(code *)pCVar2)(uVar8,local_10,uVar7);
        if (iVar6 < 0) {
          return iVar6;
        }
      }
      pCVar2 = this->vftable->EmitSize_0x60;
      CNodeVariable::Print(pCVar2);
      lVar5 = (*(code *)pCVar2)();
      if ((-1 < lVar5) && (lVar5 = CShaderProgram::ValidateInst((CShaderProgram *)this), -1 < lVar5)
         ) {
        lVar5 = 0;
      }
    }
  }
  return lVar5;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::EmitTEXLDPR
// Address: 1018899f   Size: 288 bytes
// Mangled: ?EmitTEXLDPR@CPSLegacyProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::EmitTEXLDPR(void) */

long __thiscall D3DXShader::CPSLegacyProgram::EmitTEXLDPR(CPSLegacyProgram *this)

{
  CNodeVariable *pCVar1;
  long lVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint local_14;
  undefined4 local_10;
  int *local_c;
  undefined4 local_8;
  
  uVar3 = **(uint **)&this->field_0x100 & 0xfffff;
  lVar2 = CShaderProgram::EmitInst((CShaderProgram *)this,0x42);
  if (-1 < lVar2) {
    uVar10 = 0;
    uVar9 = 0;
    pCVar1 = this->vftable->DestRegister;
    puVar8 = &local_8;
    uVar5 = *(undefined4 *)
             (*(int *)((int)&this->field_0x10 + 4) +
             **(int **)(*(int *)&this->field_0x100 + 0x10) * 4);
    CNodeVariable::Print(pCVar1);
    lVar2 = (*(code *)pCVar1)(uVar5,puVar8,uVar9,uVar10);
    if (-1 < lVar2) {
      uVar10 = 0;
      uVar9 = 0xf0000;
      pCVar1 = this->vftable->EmitDest;
      uVar5 = local_8;
      CNodeVariable::Print(pCVar1);
      lVar2 = (*(code *)pCVar1)(uVar5,uVar9,uVar10);
      if (-1 < lVar2) {
        local_c = (int *)(*(int *)(*(int *)&this->field_0x100 + 8) + uVar3 * 4);
        pCVar1 = this->vftable->SrcRegister;
        puVar8 = &local_10;
        puVar7 = &local_8;
        uVar5 = *(undefined4 *)(*(int *)((int)&this->field_0x10 + 4) + *local_c * 4);
        CNodeVariable::Print(pCVar1);
        lVar2 = (*(code *)pCVar1)(uVar5,puVar7,puVar8);
        if (-1 < lVar2) {
          pCVar1 = this->vftable->SrcSwizzle;
          puVar6 = &local_14;
          uVar5 = 0xf0000;
          piVar4 = local_c;
          CNodeVariable::Print(pCVar1);
          lVar2 = (*(code *)pCVar1)(piVar4,uVar3,uVar5,puVar6);
          if (-1 < lVar2) {
            pCVar1 = this->vftable->EmitSrc;
            uVar3 = local_14 | 0x9000000;
            CNodeVariable::Print(pCVar1);
            lVar2 = (*(code *)pCVar1)(local_8,uVar3,local_10);
            if (-1 < lVar2) {
              pCVar1 = this->vftable->EmitSize_0x60;
              CNodeVariable::Print(pCVar1);
              lVar2 = (*(code *)pCVar1)();
              if ((-1 < lVar2) &&
                 (lVar2 = CShaderProgram::ValidateInst((CShaderProgram *)this), -1 < lVar2)) {
                lVar2 = 0;
              }
            }
          }
        }
      }
    }
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::EmitTEXLDPT
// Address: 10188ac5   Size: 284 bytes
// Mangled: ?EmitTEXLDPT@CPSLegacyProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::EmitTEXLDPT(void) */

long __thiscall D3DXShader::CPSLegacyProgram::EmitTEXLDPT(CPSLegacyProgram *this)

{
  CNodeVariable *pCVar1;
  long lVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 local_14 [4];
  undefined4 local_10;
  int *local_c;
  undefined4 local_8;
  
  uVar3 = **(uint **)&this->field_0x100 & 0xfffff;
  lVar2 = CShaderProgram::EmitInst((CShaderProgram *)this,0x42);
  if (-1 < lVar2) {
    uVar10 = 0;
    uVar9 = 0;
    pCVar1 = this->vftable->DestRegister;
    puVar8 = &local_8;
    uVar5 = *(undefined4 *)
             (*(int *)((int)&this->field_0x10 + 4) +
             **(int **)(*(int *)&this->field_0x100 + 0x10) * 4);
    CNodeVariable::Print(pCVar1);
    lVar2 = (*(code *)pCVar1)(uVar5,puVar8,uVar9,uVar10);
    if (-1 < lVar2) {
      uVar10 = 0;
      uVar9 = 0xf0000;
      pCVar1 = this->vftable->EmitDest;
      uVar5 = local_8;
      CNodeVariable::Print(pCVar1);
      lVar2 = (*(code *)pCVar1)(uVar5,uVar9,uVar10);
      if (-1 < lVar2) {
        local_c = (int *)(*(int *)(*(int *)&this->field_0x100 + 8) + uVar3 * 4);
        pCVar1 = this->vftable->SrcRegister;
        puVar8 = &local_10;
        puVar7 = &local_8;
        uVar5 = *(undefined4 *)(*(int *)((int)&this->field_0x10 + 4) + *local_c * 4);
        CNodeVariable::Print(pCVar1);
        lVar2 = (*(code *)pCVar1)(uVar5,puVar7,puVar8);
        if (-1 < lVar2) {
          pCVar1 = this->vftable->SrcSwizzle;
          puVar6 = local_14;
          uVar5 = 0xf0000;
          piVar4 = local_c;
          CNodeVariable::Print(pCVar1);
          lVar2 = (*(code *)pCVar1)(piVar4,uVar3,uVar5,puVar6);
          if (-1 < lVar2) {
            uVar5 = 0xaf40000;
            pCVar1 = this->vftable->EmitSrc;
            CNodeVariable::Print(pCVar1);
            lVar2 = (*(code *)pCVar1)(local_8,uVar5,local_10);
            if (-1 < lVar2) {
              pCVar1 = this->vftable->EmitSize_0x60;
              CNodeVariable::Print(pCVar1);
              lVar2 = (*(code *)pCVar1)();
              if ((-1 < lVar2) &&
                 (lVar2 = CShaderProgram::ValidateInst((CShaderProgram *)this), -1 < lVar2)) {
                lVar2 = 0;
              }
            }
          }
        }
      }
    }
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::EmitTEXLDD
// Address: 10188be7   Size: 369 bytes
// Mangled: ?EmitTEXLDD@CPSLegacyProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::EmitTEXLDD(void) */

long __thiscall D3DXShader::CPSLegacyProgram::EmitTEXLDD(CPSLegacyProgram *this)

{
  long lVar1;
  int iVar2;
  CNodeVariable *pCVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_14;
  undefined4 local_10;
  int *local_c;
  undefined4 local_8;
  
  local_c = (int *)(**(uint **)&this->field_0x100 & 0xfffff);
  if (*(short *)&this->field_0xc8 == 0x104) {
    lVar1 = CShaderProgram::EmitInst((CShaderProgram *)this,0x42);
    if (lVar1 < 0) {
      return lVar1;
    }
    uVar10 = 0;
    uVar9 = 0;
    pCVar3 = this->vftable->DestRegister;
    puVar7 = &local_8;
    uVar6 = *(undefined4 *)
             (*(int *)((int)&this->field_0x10 + 4) +
             **(int **)(*(int *)&this->field_0x100 + 0x10) * 4);
    CNodeVariable::Print(pCVar3);
    iVar2 = (*(code *)pCVar3)(uVar6,puVar7,uVar9,uVar10);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar10 = 0;
    uVar9 = 0xf0000;
    pCVar3 = this->vftable->EmitDest;
    uVar6 = local_8;
    CNodeVariable::Print(pCVar3);
    iVar2 = (*(code *)pCVar3)(uVar6,uVar9,uVar10);
    piVar5 = local_c;
    if (iVar2 < 0) {
      return iVar2;
    }
    local_c = (int *)(*(int *)(*(int *)&this->field_0x100 + 8) + (int)local_c * 4);
    pCVar3 = this->vftable->SrcRegister;
    puVar7 = &local_10;
    puVar8 = &local_8;
    uVar6 = *(undefined4 *)(*(int *)((int)&this->field_0x10 + 4) + *local_c * 4);
    CNodeVariable::Print(pCVar3);
    iVar2 = (*(code *)pCVar3)(uVar6,puVar8,puVar7);
    if (iVar2 < 0) {
      return iVar2;
    }
    pCVar3 = this->vftable->SrcSwizzle;
    puVar7 = &local_14;
    uVar6 = 0xf0000;
    piVar4 = local_c;
    CNodeVariable::Print(pCVar3);
    iVar2 = (*(code *)pCVar3)(piVar4,piVar5,uVar6,puVar7);
    if (iVar2 < 0) {
      return iVar2;
    }
    pCVar3 = this->vftable->EmitSrc;
    uVar6 = local_14;
    uVar9 = local_10;
  }
  else {
    lVar1 = CShaderProgram::EmitInst((CShaderProgram *)this,0x42);
    if (lVar1 < 0) {
      return lVar1;
    }
    uVar10 = 0;
    uVar9 = 0;
    pCVar3 = this->vftable->DestRegister;
    puVar7 = &local_8;
    uVar6 = *(undefined4 *)
             (*(int *)((int)&this->field_0x10 + 4) +
             **(int **)(*(int *)&this->field_0x100 + 0x10) * 4);
    CNodeVariable::Print(pCVar3);
    iVar2 = (*(code *)pCVar3)(uVar6,puVar7,uVar9,uVar10);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar9 = 0;
    uVar6 = 0xf0000;
    pCVar3 = this->vftable->EmitDest;
  }
  CNodeVariable::Print(pCVar3);
  lVar1 = (*(code *)pCVar3)(local_8,uVar6,uVar9);
  if (-1 < lVar1) {
    pCVar3 = this->vftable->EmitSize_0x60;
    CNodeVariable::Print(pCVar3);
    lVar1 = (*(code *)pCVar3)();
    if ((-1 < lVar1) && (lVar1 = CShaderProgram::ValidateInst((CShaderProgram *)this), -1 < lVar1))
    {
      lVar1 = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::EmitTEXCRD
// Address: 10188d5e   Size: 438 bytes
// Mangled: ?EmitTEXCRD@CPSLegacyProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::EmitTEXCRD(void) */

long __thiscall D3DXShader::CPSLegacyProgram::EmitTEXCRD(CPSLegacyProgram *this)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  CNodeVariable *pCVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined1 local_1c [4];
  undefined4 local_18;
  undefined4 local_14;
  int *local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar3 = **(uint **)&this->field_0x100 & 0xfffff;
  local_10 = *(int **)(*(int *)((int)&this->field_0x10 + 4) +
                      *(int *)(*(uint **)&this->field_0x100)[4] * 4);
  if (*(short *)&this->field_0xc8 == 0x104) {
    lVar1 = CShaderProgram::EmitInst((CShaderProgram *)this,0x40);
    if (lVar1 < 0) {
      return lVar1;
    }
    pCVar4 = this->vftable->DestRegister;
    puVar8 = &local_c;
    uVar12 = 0;
    puVar7 = &local_8;
    piVar5 = local_10;
    CNodeVariable::Print(pCVar4);
    iVar2 = (*(code *)pCVar4)(piVar5,puVar7,uVar12,puVar8);
    if (iVar2 < 0) {
      return iVar2;
    }
    pCVar4 = this->vftable->DestMask;
    puVar8 = &local_14;
    uVar12 = *(undefined4 *)(*(int *)&this->field_0x100 + 0x10);
    uVar11 = uVar3;
    CNodeVariable::Print(pCVar4);
    iVar2 = (*(code *)pCVar4)(uVar12,uVar11,puVar8,local_c);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar10 = 0;
    uVar9 = 0x70000;
    pCVar4 = this->vftable->EmitDest;
    uVar12 = local_8;
    CNodeVariable::Print(pCVar4);
    iVar2 = (*(code *)pCVar4)(uVar12,uVar9,uVar10);
    if (iVar2 < 0) {
      return iVar2;
    }
    local_10 = *(int **)(*(int *)&this->field_0x100 + 8);
    pCVar4 = this->vftable->SrcRegister;
    puVar8 = &local_18;
    puVar7 = &local_8;
    uVar12 = *(undefined4 *)(*(int *)((int)&this->field_0x10 + 4) + *local_10 * 4);
    CNodeVariable::Print(pCVar4);
    iVar2 = (*(code *)pCVar4)(uVar12,puVar7,puVar8);
    if (iVar2 < 0) {
      return iVar2;
    }
    pCVar4 = this->vftable->SrcSwizzle;
    puVar6 = local_1c;
    piVar5 = local_10;
    CNodeVariable::Print(pCVar4);
    iVar2 = (*(code *)pCVar4)(piVar5,uVar3,local_14,puVar6);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar9 = 0xe40000;
    pCVar4 = this->vftable->EmitSrc;
    uVar12 = local_18;
  }
  else {
    lVar1 = CShaderProgram::EmitInst((CShaderProgram *)this,0x40);
    if (lVar1 < 0) {
      return lVar1;
    }
    pCVar4 = this->vftable->DestRegister;
    puVar8 = &local_c;
    uVar12 = 0;
    puVar7 = &local_8;
    piVar5 = local_10;
    CNodeVariable::Print(pCVar4);
    iVar2 = (*(code *)pCVar4)(piVar5,puVar7,uVar12,puVar8);
    if (iVar2 < 0) {
      return iVar2;
    }
    pCVar4 = this->vftable->DestMask;
    puVar8 = &local_14;
    uVar12 = *(undefined4 *)(*(int *)&this->field_0x100 + 0x10);
    CNodeVariable::Print(pCVar4);
    iVar2 = (*(code *)pCVar4)(uVar12,uVar3,puVar8,local_c);
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar12 = 0;
    uVar9 = 0xf0000;
    pCVar4 = this->vftable->EmitDest;
  }
  CNodeVariable::Print(pCVar4);
  lVar1 = (*(code *)pCVar4)(local_8,uVar9,uVar12);
  if (-1 < lVar1) {
    pCVar4 = this->vftable->EmitSize_0x60;
    CNodeVariable::Print(pCVar4);
    lVar1 = (*(code *)pCVar4)();
    if ((-1 < lVar1) && (lVar1 = CShaderProgram::ValidateInst((CShaderProgram *)this), -1 < lVar1))
    {
      lVar1 = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::CoIssue
// Address: 10188f20   Size: 33 bytes
// Mangled: ?CoIssue@CPSLegacyProgram@D3DXShader@@MAEKK@Z
// ==========================================================================
/* protected: virtual unsigned long __thiscall D3DXShader::CPSLegacyProgram::CoIssue(unsigned long)
    */

ulong __thiscall D3DXShader::CPSLegacyProgram::CoIssue(CPSLegacyProgram *this,ulong param_1)

{
  if (*(int *)(*(int *)&this->field_0x100 + 0x24) == 1) {
    param_1 = param_1 | 0x40000000;
  }
  return param_1;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::EmitInstructions
// Address: 10188f50   Size: 100 bytes
// Mangled: ?EmitInstructions@CPSLegacyProgram@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CPSLegacyProgram::EmitInstructions(void) */

long __thiscall D3DXShader::CPSLegacyProgram::EmitInstructions(CPSLegacyProgram *this)

{
  long lVar1;
  
  if ((*(CInstruction ***)(this->pad_0x228 + 4) != (CInstruction **)0x0) &&
     (*(uint *)&this->field_0x220 != 0)) {
    if (*(short *)&this->field_0xc8 != 0x104) {
      return -0x7fffbffb;
    }
    EmitPhase(this,*(CInstruction ***)(this->pad_0x228 + 4),*(uint *)&this->field_0x220);
    lVar1 = CShaderProgram::EmitInst((CShaderProgram *)this,0xfffd);
    if (lVar1 < 0) {
      return lVar1;
    }
    lVar1 = CShaderProgram::ValidateInst((CShaderProgram *)this);
    if (lVar1 < 0) {
      return lVar1;
    }
  }
  lVar1 = EmitPhase(this,*(CInstruction ***)&this->field_0x230,
                    *(uint *)((int)&this->field_0x220 + 4));
  return lVar1;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::EmitVersion
// Address: 10188fc0   Size: 38 bytes
// Mangled: ?EmitVersion@CPSLegacyProgram@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CPSLegacyProgram::EmitVersion(void) */

long __thiscall D3DXShader::CPSLegacyProgram::EmitVersion(CPSLegacyProgram *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = CShaderProgram::Emit((CShaderProgram *)this,*(ulong *)&this->field_0xc8);
  if (-1 < lVar1) {
    lVar2 = CShaderProgram::ValidateInst((CShaderProgram *)this);
    lVar1 = 0;
    if (lVar2 < 0) {
      lVar1 = lVar2;
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::EmitDCL
// Address: 10188ff0   Size: 69 bytes
// Mangled: ?EmitDCL@CPSLegacyProgram@D3DXShader@@MAEJPAVCArgument@2@PAK@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CPSLegacyProgram::EmitDCL(class
   D3DXShader::CArgument *,unsigned long *) */

long __thiscall
D3DXShader::CPSLegacyProgram::EmitDCL(CPSLegacyProgram *this,CArgument *param_1,ulong *param_2)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = *(char *)((int)&param_1->field_0x68 + 4);
  uVar2 = (uint)*(byte *)((int)&param_1->field_0x68 + 5);
  if (cVar1 == '\x01') {
    if (uVar2 < *(uint *)&this->field_0x28) goto LAB_1018902c;
  }
  else if (cVar1 == '\x03') {
    if (uVar2 < *(uint *)((int)&this->field_0x38 + 4)) {
      uVar2 = uVar2 + 2;
LAB_1018902c:
      *param_2 = uVar2;
      return 0;
    }
  }
  else if (cVar1 == '\x05') {
    uVar2 = 0xc;
    goto LAB_1018902c;
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::FindInput
// Address: 10189040   Size: 69 bytes
// Mangled: ?FindInput@CPSLegacyProgram@D3DXShader@@MAEJPAVCArgument@2@AAK1@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CPSLegacyProgram::FindInput(class
   D3DXShader::CArgument *,unsigned long &,unsigned long &) */

long __thiscall
D3DXShader::CPSLegacyProgram::FindInput
          (CPSLegacyProgram *this,CArgument *param_1,ulong *param_2,ulong *param_3)

{
  uint uVar1;
  char cVar2;
  ulong uVar3;
  uint uVar4;
  
  cVar2 = *(char *)((int)&param_1->field_0x68 + 4);
  uVar3 = 1;
  uVar4 = (uint)*(byte *)((int)&param_1->field_0x68 + 5);
  *param_2 = uVar4;
  if (cVar2 == '\x01') {
    uVar1 = *(uint *)&this->field_0x28;
  }
  else {
    uVar3 = 3;
    if (cVar2 != '\x03') {
      return -0x7fffbffb;
    }
    uVar1 = *(uint *)((int)&this->field_0x38 + 4);
  }
  if (uVar4 < uVar1) {
    *param_3 = uVar3;
    return 0;
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::IndexSemantic
// Address: 10189090   Size: 1225 bytes
// Mangled: ?IndexSemantic@CPSLegacyProgram@D3DXShader@@UAEJPAVCArgument@2@H@Z
// ==========================================================================
/* public: virtual long __thiscall D3DXShader::CPSLegacyProgram::IndexSemantic(class
   D3DXShader::CArgument *,int) */

long __thiscall
D3DXShader::CPSLegacyProgram::IndexSemantic(CPSLegacyProgram *this,CArgument *param_1,int param_2)

{
  undefined4 uVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  CPSLegacyProgram *pCVar6;
  CProgram *pCVar7;
  uint uVar8;
  CPSLegacyProgram *this_00;
  char *pcVar9;
  uint unaff_ESI;
  bool bVar10;
  char *pcVar11;
  char *pcVar12;
  CProgram *local_2c;
  char local_28 [32];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_28 + 0x24);
  bVar2 = false;
  local_2c = (CProgram *)0x0;
  pcVar12 = *(char **)(*(int *)&param_1->field_0x68 + 0x18);
  lVar3 = StringCchCopyA(pcVar12,unaff_ESI,pcVar12);
  if (lVar3 < 0) goto LAB_101891ae;
  pcVar9 = local_28;
  while ((local_28[0] != '\0' && (iVar4 = __o_isalpha(), iVar4 != 0))) {
    pcVar9 = pcVar9 + 1;
    local_28[0] = *pcVar9;
  }
  if (*pcVar9 == '\0') {
    iVar4 = 0;
  }
  else {
    iVar4 = atoi();
  }
  if (*pcVar9 != '\0') {
    *pcVar9 = '\0';
    do {
      pcVar9 = pcVar9 + 1;
      if (*pcVar9 == '\0') break;
      iVar5 = __o_isdigit();
    } while (iVar5 != 0);
  }
  if (*pcVar9 == '\0') {
    pcVar9 = (char *)(iVar4 + (*(uint *)&param_1->field_0x70 >> 2));
  }
  else {
    pcVar9 = (char *)0xffffffff;
  }
  uVar8 = *(uint *)((int)&param_1->field_0x68 + 4);
  if (uVar8 == 0xffffffff) {
    pCVar6 = (CPSLegacyProgram *)CBaseProgram::GetArgumentType((CBaseProgram *)this,param_1);
    uVar8 = *(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(param_1->pad_0x0 + 4) * 4) + 4);
    if ((uVar8 & 0x210) == 0x10) {
      iVar4 = __stricmp(local_28,"color");
      if (iVar4 == 0) {
        pCVar7 = (CProgram *)0x1;
        local_2c = (CProgram *)0x1;
        if (param_2 == 0) {
          pcVar11 = *(char **)&this->field_0x28;
        }
        else {
          pcVar11 = &DAT_00000002;
        }
LAB_1018920e:
        bVar10 = pcVar11 <= pcVar9;
      }
      else {
        iVar4 = __stricmp(local_28,"texcoord");
        if (iVar4 == 0) {
          pCVar7 = (CProgram *)0x3;
          local_2c = (CProgram *)0x3;
          if (param_2 == 0) {
            pcVar11 = *(char **)((int)&this->field_0x38 + 4);
          }
          else {
            pcVar11 = (char *)0x8;
          }
          goto LAB_1018920e;
        }
        iVar4 = __stricmp(local_28,"position");
        if (((iVar4 == 0) || (iVar4 = __stricmp(local_28,&s_fog), iVar4 == 0)) ||
           (iVar4 = __stricmp(local_28,"psize"), iVar4 == 0)) {
          bVar10 = pcVar9 != (char *)0x0;
          pCVar7 = (CProgram *)&DAT_00000004;
LAB_101892ea:
          local_2c = pCVar7;
        }
        else {
          iVar4 = __stricmp(local_28,"diffuse");
          if (iVar4 == 0) {
            bVar10 = pcVar9 != (char *)0x0;
            pCVar7 = (CProgram *)0x1;
            local_2c = (CProgram *)0x1;
            bVar2 = true;
            if (pcVar9 == (char *)0x0) {
              pcVar9 = (char *)0x0;
            }
          }
          else {
            iVar4 = __stricmp(local_28,"specular");
            if (iVar4 != 0) {
              pCVar7 = (CProgram *)0x0;
              bVar10 = true;
              goto LAB_101892ea;
            }
            bVar10 = pcVar9 != (char *)0x0;
            pCVar7 = (CProgram *)0x1;
            local_2c = (CProgram *)0x1;
            bVar2 = true;
            if (pcVar9 == (char *)0x0) {
              pcVar9 = (char *)0x1;
            }
          }
        }
      }
      if ((param_2 == 0) || (*(int *)&param_1->field_0x10 == 0)) {
        if (bVar10) {
          CProgram::Error((CProgram *)this,(CNode *)this,*(uint *)&param_1->field_0x68,
                          (char *)0x1196,"invalid %s semantic \'%s\'",pCVar6,pcVar12);
        }
        else if (bVar2) {
          CProgram::Warning((CProgram *)this,(CNode *)this,*(uint *)&param_1->field_0x68,
                            (char *)0x1261,
                            "%s semantic \'%s\' has been deprecated; use \'%s%d\' instead",pCVar6,
                            pcVar12,(&PTR_s_UNKNOWN_1000f328)[(int)pCVar7],pcVar9);
        }
      }
      if (((local_2c == (CProgram *)&DAT_00000004) || (bVar10)) &&
         ((*(int *)&this->field_0x448 == 0 && (param_2 == 0)))) {
        *(undefined4 *)&this->field_0x448 = 1;
        CProgram::Error(local_2c,(CNode *)this,*(uint *)&param_1->field_0x68,(char *)0x1196,
                        "invalid reference to %s semantic \'%s\'",pCVar6,pcVar12);
      }
      goto LAB_10189395;
    }
    if ((uVar8 & 0x20) == 0) goto LAB_1018918f;
    iVar4 = __stricmp(local_28,"color");
    if (iVar4 != 0) {
      iVar4 = __stricmp(local_28,"depth");
      if (iVar4 == 0) {
        local_2c = (CProgram *)&DAT_00000004;
      }
      else {
        local_2c = (CProgram *)0x0;
      }
LAB_1018947f:
      if ((param_2 == 0) || (*(int *)&param_1->field_0x10 == 0)) {
        CProgram::Error(local_2c,(CNode *)this,*(uint *)&param_1->field_0x68,(char *)0x1196,
                        "invalid %s semantic \'%s\'",pCVar6,pcVar12);
      }
      if (local_2c != (CProgram *)&DAT_00000004) goto LAB_10189395;
      if (param_2 == 0) {
        pcVar11 = "%s semantic \'%s\' not yet implemented in ps_1_x";
        uVar8 = *(uint *)&param_1->field_0x68;
        this_00 = this;
        goto LAB_10189181;
      }
      goto LAB_1018918f;
    }
    pCVar7 = (CProgram *)0x1;
    local_2c = (CProgram *)0x1;
    if (*(char **)&this->field_0x48 <= pcVar9) goto LAB_1018947f;
LAB_10189433:
    *(uint *)param_1->pad_0x0 = *(uint *)param_1->pad_0x0 | 0x114;
    param_1->field_0x20 = 0;
    param_1->field_0x28 = 0x3ff0000000000000;
    local_2c = pCVar7;
  }
  else {
    local_2c = (CProgram *)(uVar8 & 0xff);
    pcVar9 = (char *)(uint)*(byte *)((int)&param_1->field_0x68 + 5);
    if (local_2c == (CProgram *)&DAT_00000004) {
      if ((*(int *)&this->field_0x448 == 0) && (param_2 == 0)) {
        pCVar6 = (CPSLegacyProgram *)local_28;
        pcVar11 = "invalid reference to input semantic \'%s%d\'";
        *(undefined4 *)&this->field_0x448 = 1;
        uVar8 = *(uint *)&param_1->field_0x68;
        this_00 = pCVar6;
        pcVar12 = pcVar9;
LAB_10189181:
        CProgram::Error((CProgram *)this_00,(CNode *)this,uVar8,(char *)0x1196,pcVar11,pCVar6,
                        pcVar12);
      }
    }
    else {
LAB_10189395:
      if (local_2c == (CProgram *)0x3) {
        if (((&DAT_00000002 < pcVar9 + -1) || (*(int *)&param_1->field_0x10 != 3)) ||
           (0x103 < *(ushort *)&this->field_0xc8)) {
          if (((*(char **)((int)&this->field_0x38 + 4) <= pcVar9) && (param_2 == 0)) &&
             (*(int *)&this->field_0x448 == 0)) {
            uVar1 = *(undefined4 *)((int)&this->field_0x38 + 4);
            *(undefined4 *)&this->field_0x448 = 1;
            CProgram::Error((CProgram *)0x3,(CNode *)this,*(uint *)&param_1->field_0x68,
                            (char *)0x1196,
                            "\'texcoord\' reference exceeds valid range for this shader model (max: %i)"
                            ,uVar1);
          }
        }
        else {
          uVar8 = *(uint *)(this->pad_0x410 + 0x2c);
          if (uVar8 == 0xffffffff) {
            uVar8 = CBaseProgram::AddPool((CBaseProgram *)this,"spec",0x51,0xffffffff,3);
            *(uint *)(this->pad_0x410 + 0x2c) = uVar8;
            if (uVar8 == 0xffffffff) goto LAB_101891ae;
          }
          *(undefined4 *)((int)&param_1->field_0x8 + 4) = 0;
          *(uint *)(param_1->pad_0x0 + 4) = uVar8;
          local_2c = (CProgram *)&DAT_00000005;
          *(char **)&param_1->field_0x10 = pcVar9 + -1;
        }
      }
      else {
        pCVar7 = local_2c;
        if (local_2c == (CProgram *)0x1) goto LAB_10189433;
      }
    }
  }
LAB_1018918f:
  *(uint *)((int)&param_1->field_0x68 + 4) = (int)pcVar9 << 8 | (uint)local_2c;
LAB_101891ae:
  lVar3 = __security_check_cookie(local_8 ^ (uint)(local_28 + 0x24));
  return lVar3;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::FindOutput
// Address: 10189560   Size: 92 bytes
// Mangled: ?FindOutput@CPSLegacyProgram@D3DXShader@@MAEJPAVCArgument@2@AAK1PAH@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CPSLegacyProgram::FindOutput(class
   D3DXShader::CArgument *,unsigned long &,unsigned long &,int *) */

long __thiscall
D3DXShader::CPSLegacyProgram::FindOutput
          (CPSLegacyProgram *this,CArgument *param_1,ulong *param_2,ulong *param_3,int *param_4)

{
  char cVar1;
  uint uVar2;
  
  cVar1 = *(char *)((int)&param_1->field_0x68 + 4);
  uVar2 = (uint)*(byte *)((int)&param_1->field_0x68 + 5);
  *param_2 = uVar2;
  if (cVar1 == '\x01') {
    if (uVar2 != 0) {
      return -0x7fffbffb;
    }
    *param_3 = 0;
    if (param_4 != (int *)0x0) {
      *param_4 = 0;
    }
  }
  else {
    if (cVar1 != '\x02') {
      return -0x7fffbffb;
    }
    if (uVar2 != 0) {
      return -0x7fffbffb;
    }
    *param_3 = 9;
    if (param_4 != (int *)0x0) {
      *param_4 = 1;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::ViolatesPortConstraints
// Address: 101895d0   Size: 772 bytes
// Mangled: ?ViolatesPortConstraints@CPSLegacyProgram@D3DXShader@@MAEHPAVCInstruction@2@PAI@Z
// ==========================================================================
/* protected: virtual int __thiscall D3DXShader::CPSLegacyProgram::ViolatesPortConstraints(class
   D3DXShader::CInstruction *,unsigned int *) */

int __thiscall
D3DXShader::CPSLegacyProgram::ViolatesPortConstraints
          (CPSLegacyProgram *this,CInstruction *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int *local_b8;
  uint local_a8;
  uint auStack_98 [18];
  uint auStack_50 [18];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(auStack_50 + 0x13);
  if (param_1 != (CInstruction *)0x0) {
    uVar7 = *(uint *)param_1->pad_0x0 & 0xfff00000;
    if ((uVar7 != 0) && (uVar7 != 0x20700000)) {
      uVar10 = *(uint *)param_1->pad_0x0 & 0xfffff;
      uVar7 = *(uint *)(param_1->pad_0x0 + 4) / uVar10;
      if (1 < uVar7) {
        local_a8 = 0;
        iVar9 = *(int *)&this->field_0x80;
        uVar1 = *(uint *)&this->field_0x88;
        iVar2 = *(int *)((int)&this->field_0x78 + 4);
        auStack_50[iVar9] = 0;
        auStack_50[uVar1] = 0;
        auStack_50[iVar2] = 0;
        iVar2 = *(int *)(this->pad_0x90 + 4);
        auStack_98[iVar9] = 2;
        uVar14 = 0;
        auStack_98[uVar1] = 3;
        iVar9 = *(int *)((int)&this->field_0x78 + 4);
        auStack_50[iVar2] = 0;
        auStack_98[iVar9] = 2;
        iVar9 = *(int *)&this->field_0x10;
        auStack_98[iVar2] = 1;
        piVar3 = *(int **)&param_1->field_0x8;
        iVar2 = *(int *)((int)&this->field_0x10 + 4);
        iVar12 = iVar2;
        local_b8 = piVar3;
        do {
          iVar12 = *(int *)(iVar12 + *local_b8 * 4);
          uVar8 = *(uint *)(iVar12 + 4);
          iVar4 = *(int *)(*(int *)&this->field_0x10 + uVar8 * 4);
          uVar13 = 0;
          if (uVar14 != 0) {
            piVar11 = piVar3;
            do {
              iVar5 = *(int *)(iVar2 + *piVar11 * 4);
              if ((((*(int *)(iVar12 + 4) == *(int *)(iVar5 + 4)) &&
                   (*(int *)(iVar12 + 8) == *(int *)(iVar5 + 8))) &&
                  (*(int *)(iVar12 + 0xc) == *(int *)(iVar5 + 0xc))) &&
                 ((((*(uint *)(iVar4 + 4) & 0x100) == 0 ||
                   ((*(uint *)(*(int *)(iVar9 + *(int *)(iVar5 + 4) * 4) + 4) & 0x100) == 0)) ||
                  (*(double *)(iVar12 + 0x20) == *(double *)(iVar5 + 0x20))))) break;
              piVar11 = piVar11 + uVar10;
              uVar13 = uVar13 + 1;
            } while (uVar13 < uVar14);
          }
          if (uVar13 == uVar14) {
            uVar13 = *(uint *)&this->field_0x80;
            if (uVar8 == uVar13) {
              if (*(char *)(iVar12 + 0x6c) == '\x03') {
                if (((*(short *)&this->field_0xc8 == 0x101) &&
                    (local_a8 = local_a8 + 1, 2 < local_a8)) && (param_2 == (uint *)0x0)) break;
                uVar13 = *(uint *)&this->field_0x88;
              }
            }
            else if ((*(uint *)(iVar4 + 4) & 0x280) == 0x200) {
              uVar13 = *(uint *)((int)&this->field_0x78 + 4);
            }
            else {
              uVar13 = uVar8;
              if ((*(byte *)(iVar4 + 4) & 0x80) != 0) {
                uVar13 = *(uint *)(this->pad_0x90 + 4);
              }
            }
            if (((*(int *)(iVar12 + 0x48) != -1) && (uVar8 == uVar1)) &&
               (*(short *)&this->field_0xc8 == 0x101)) {
              puVar6 = *(uint **)(*(int *)&this->field_0x18 + *(int *)(iVar12 + 0x48) * 4);
              if ((puVar6 != (uint *)0x0) &&
                 ((((uVar8 = *puVar6 & 0xfff00000, uVar8 == 0x60f00000 || (uVar8 == 0x60500000)) ||
                   ((uVar8 == 0x60a00000 || (uVar8 == 0x60000000)))) &&
                  ((local_a8 = local_a8 + 1, 2 < local_a8 && (param_2 == (uint *)0x0)))))) break;
              uVar13 = *(uint *)&this->field_0x88;
            }
            if ((uVar13 < 0x12) &&
               (auStack_50[uVar13] = auStack_50[uVar13] + 1, auStack_98[uVar13] < auStack_50[uVar13]
               )) {
              if (param_2 != (uint *)0x0) {
                *param_2 = uVar14;
              }
              break;
            }
          }
          uVar14 = uVar14 + 1;
          local_b8 = local_b8 + uVar10;
          if (uVar7 <= uVar14) break;
          iVar12 = *(int *)((int)&this->field_0x10 + 4);
        } while( true );
      }
    }
  }
  iVar9 = __security_check_cookie(local_8 ^ (uint)(auStack_50 + 0x13));
  return iVar9;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::MarkCoIssues
// Address: 101898da   Size: 744 bytes
// Mangled: ?MarkCoIssues@CPSLegacyProgram@D3DXShader@@IAEJPAPAVCInstruction@2@IIPAI@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSLegacyProgram::MarkCoIssues(class
   D3DXShader::CInstruction * *,unsigned int,unsigned int,unsigned int *) */

long __thiscall
D3DXShader::CPSLegacyProgram::MarkCoIssues
          (CPSLegacyProgram *this,CInstruction **param_1,uint param_2,uint param_3,uint *param_4)

{
  CNodeVariable *this_00;
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  CInstruction *pCVar8;
  CInstruction *pCVar9;
  int local_20;
  uint local_1c;
  CInstruction *local_10;
  CInstruction *local_c;
  
  if (param_4 != (uint *)0x0) {
    *param_4 = 0;
  }
  if (param_3 != 0) {
    uVar7 = param_2;
    if (param_4 == (uint *)0x0) {
      for (; uVar7 < param_3; uVar7 = uVar7 + 1) {
        if (param_1[uVar7] != (CInstruction *)0x0) {
          *(undefined4 *)((int)&param_1[uVar7]->field_0x20 + 4) = 0;
        }
      }
    }
    while (param_2 < param_3 - 1) {
      pCVar8 = param_1[param_2];
      uVar7 = param_2;
      if (pCVar8 != (CInstruction *)0x0) {
        local_c = (CInstruction *)0x0;
        if (param_4 != (uint *)0x0) {
          *param_4 = *param_4 + 1;
        }
        do {
          if (param_3 - 1 <= param_2) break;
          param_2 = param_2 + 1;
          local_c = param_1[param_2];
        } while (local_c == (CInstruction *)0x0);
        uVar7 = param_2 - 1;
        bVar3 = false;
        if (local_c != (CInstruction *)0x0) {
          bVar1 = false;
          if (param_4 == (uint *)0x0) {
            *(undefined4 *)((int)&pCVar8->field_0x20 + 4) = 0;
            *(undefined4 *)((int)&local_c->field_0x20 + 4) = 0;
          }
          uVar4 = *(uint *)pCVar8->pad_0x0 & 0xfffff;
          if (uVar4 == 1) {
            if ((*(uint *)local_c->pad_0x0 & 0xfffff) < 4) {
              bVar1 = true;
              local_10 = local_c;
              local_c = pCVar8;
            }
            else {
LAB_101899af:
              local_10 = pCVar8;
              if ((*(uint *)local_c->pad_0x0 & 0xfffff) != 1) goto LAB_10189b9f;
            }
            if (*(short *)&this->field_0xc8 != 0x104) {
              this_00 = this->vftable->ViolatesPortConstraintsCoIssue;
              pCVar8 = local_10;
              pCVar9 = local_c;
              CNodeVariable::Print(this_00);
              iVar5 = (*(code *)this_00)(pCVar8,pCVar9);
              if (iVar5 != 0) goto LAB_10189b9f;
            }
            uVar4 = *(uint *)local_10->pad_0x0 & 0xfff00000;
            if ((((((uVar4 != 0x72100000) && (uVar4 != 0x72000000)) && (uVar4 != 0x72e00000)) &&
                 (((uVar4 != 0x60700000 && (uVar4 != 0x60500000)) &&
                  ((uVar4 != 0x60a00000 &&
                   ((uVar4 != 0x60000000 &&
                    ((*(uint *)local_10->pad_0x0 & 0xfff00000) != 0x60f00000)))))))) &&
                ((*(uint *)local_10->pad_0x0 & 0xfff00000) != 0x11000000)) &&
               ((*(uint *)local_10->pad_0x0 & 0xfff00000) != 0)) {
              local_20 = *(int *)((int)&local_10->field_0x8 + 4);
              bVar2 = false;
              if (local_20 != 0) {
                piVar6 = *(int **)&local_10->field_0x10;
                do {
                  if (*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *piVar6 * 4) + 0x10)
                      == 3) {
                    bVar3 = true;
                  }
                  uVar4 = 0;
                  if (*(uint *)(local_c->pad_0x0 + 4) != 0) {
                    do {
                      iVar5 = *(int *)(*(int *)&local_c->field_0x8 + uVar4 * 4);
                      if ((*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + iVar5 * 4) +
                                   0x38) == *piVar6) || (iVar5 == *piVar6)) {
                        bVar2 = true;
                      }
                      uVar4 = uVar4 + 1;
                    } while (uVar4 < *(uint *)(local_c->pad_0x0 + 4));
                  }
                  piVar6 = piVar6 + 1;
                  local_20 = local_20 + -1;
                } while (local_20 != 0);
              }
              local_1c = 0;
              if (*(int *)((int)&local_c->field_0x8 + 4) != 0) {
                do {
                  uVar4 = 0;
                  if (*(uint *)(local_10->pad_0x0 + 4) != 0) {
                    iVar5 = *(int *)(*(int *)&local_c->field_0x10 + local_1c * 4);
                    do {
                      if ((*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                            *(int *)(*(int *)&local_10->field_0x8 + uVar4 * 4) * 4)
                                   + 0x38) == iVar5) ||
                         (*(int *)(*(int *)&local_10->field_0x8 + uVar4 * 4) == iVar5)) {
                        bVar2 = true;
                      }
                      uVar4 = uVar4 + 1;
                    } while (uVar4 < *(uint *)(local_10->pad_0x0 + 4));
                  }
                  local_1c = local_1c + 1;
                } while (local_1c < *(uint *)((int)&local_c->field_0x8 + 4));
              }
              if ((((!bVar2) && (!bVar3)) &&
                  (*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                    **(int **)&local_c->field_0x10 * 4) + 0x10) == 3)) &&
                 (uVar7 = param_2, param_4 == (uint *)0x0)) {
                if (bVar1) {
                  *(undefined4 *)((int)&local_10->field_0x20 + 4) = 1;
                }
                else {
                  *(undefined4 *)((int)&local_c->field_0x20 + 4) = 1;
                }
              }
            }
          }
          else if (uVar4 != 4) goto LAB_101899af;
        }
      }
LAB_10189b9f:
      param_2 = uVar7 + 1;
    }
    if ((param_2 != param_3) && (param_4 != (uint *)0x0)) {
      *param_4 = *param_4 + 1;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::ViolatesPortConstraintsCoIssue
// Address: 10189bd0   Size: 742 bytes
// Mangled: ?ViolatesPortConstraintsCoIssue@CPSLegacyProgram@D3DXShader@@MAEHPAVCInstruction@2@0@Z
// ==========================================================================
/* protected: virtual int __thiscall
   D3DXShader::CPSLegacyProgram::ViolatesPortConstraintsCoIssue(class D3DXShader::CInstruction
   *,class D3DXShader::CInstruction *) */

int __thiscall
D3DXShader::CPSLegacyProgram::ViolatesPortConstraintsCoIssue
          (CPSLegacyProgram *this,CInstruction *param_1,CInstruction *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  int local_c4;
  uint local_bc;
  int local_b4;
  int local_ac;
  int local_a8;
  uint local_a0;
  uint local_9c;
  uint auStack_98 [18];
  uint auStack_50 [18];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(auStack_50 + 0x13);
  if ((param_1 != (CInstruction *)0x0) && ((*(uint *)param_1->pad_0x0 & 0xfff00000) != 0)) {
    uVar10 = *(uint *)param_1->pad_0x0 & 0xfffff;
    uVar1 = *(uint *)(param_1->pad_0x0 + 4) / uVar10;
    iVar4 = *(int *)&this->field_0x80;
    uVar11 = *(uint *)param_2->pad_0x0 & 0xfffff;
    iVar7 = *(int *)&this->field_0x88;
    local_a0 = 0;
    auStack_50[iVar4] = 0;
    auStack_50[iVar7] = 0;
    local_bc = 0;
    iVar8 = *(int *)((int)&this->field_0x78 + 4);
    auStack_98[iVar4] = 2;
    auStack_98[iVar7] = 5;
    local_9c = 0;
    auStack_50[iVar8] = 0;
    auStack_98[iVar8] = 3;
    uVar6 = *(uint *)(param_2->pad_0x0 + 4) / uVar11 + uVar1;
    if (uVar6 != 0) {
      iVar4 = *(int *)&this->field_0x10;
      local_b4 = 0;
      iVar7 = uVar10 * 4;
      iVar8 = uVar11 * uVar1 * -4;
      local_c4 = iVar8;
      do {
        if (local_9c < uVar1) {
          iVar2 = *(int *)(*(int *)&param_1->field_0x8 + local_b4);
        }
        else {
          iVar2 = *(int *)(local_c4 + *(int *)&param_2->field_0x8);
        }
        iVar5 = *(int *)((int)&this->field_0x10 + 4);
        iVar2 = *(int *)(iVar5 + iVar2 * 4);
        uVar10 = 0;
        if (local_9c != 0) {
          local_ac = 0;
          local_a8 = iVar8;
          do {
            if (uVar10 < uVar1) {
              iVar3 = *(int *)&param_1->field_0x8;
              iVar9 = local_ac;
            }
            else {
              iVar5 = *(int *)((int)&this->field_0x10 + 4);
              iVar3 = *(int *)&param_2->field_0x8;
              iVar9 = local_a8;
            }
            iVar3 = *(int *)(iVar5 + *(int *)(iVar9 + iVar3) * 4);
            if (((*(int *)(iVar2 + 4) == *(int *)(iVar3 + 4)) &&
                (*(int *)(iVar2 + 8) == *(int *)(iVar3 + 8))) &&
               (*(int *)(iVar2 + 0xc) == *(int *)(iVar3 + 0xc))) break;
            uVar10 = uVar10 + 1;
            local_a8 = local_a8 + uVar11 * 4;
            local_ac = local_ac + iVar7;
          } while (uVar10 < local_9c);
        }
        if (uVar10 == local_9c) {
          iVar5 = *(int *)(iVar2 + 4);
          iVar3 = *(int *)&this->field_0x88;
          if (((iVar5 == iVar3) && (1 < *(uint *)(iVar2 + 0xc))) &&
             (local_a0 = local_a0 + 1, 3 < local_a0)) break;
          iVar9 = *(int *)&this->field_0x80;
          if (iVar5 == iVar9) {
            if (((*(char *)(iVar2 + 0x6c) == '\x03') &&
                (iVar9 = iVar3, *(short *)&this->field_0xc8 == 0x101)) &&
               (local_a0 = local_a0 + 1, 3 < local_a0)) break;
            auStack_50[iVar9] = auStack_50[iVar9] + 1;
            bVar12 = auStack_50[iVar9] < auStack_98[iVar9];
            bVar13 = auStack_50[iVar9] == auStack_98[iVar9];
          }
          else {
            uVar10 = *(uint *)(*(int *)(iVar4 + *(int *)(iVar2 + 4) * 4) + 4);
            if ((char)uVar10 < '\0') break;
            if ((uVar10 & 0x280) == 0x200) {
              local_bc = local_bc + 1;
              bVar12 = local_bc < 3;
              bVar13 = local_bc == 3;
            }
            else {
              auStack_50[iVar5] = auStack_50[iVar5] + 1;
              bVar12 = auStack_50[iVar5] < auStack_98[iVar5];
              bVar13 = auStack_50[iVar5] == auStack_98[iVar5];
            }
          }
          if (!bVar12 && !bVar13) break;
        }
        local_9c = local_9c + 1;
        local_c4 = local_c4 + uVar11 * 4;
        local_b4 = local_b4 + iVar7;
      } while (local_9c < uVar6);
    }
  }
  iVar4 = __security_check_cookie(local_8 ^ (uint)(auStack_50 + 0x13));
  return iVar4;
}

// ==========================================================================
// D3DXShader::CPSLegacyProgram::SrcSwizzle
// Address: 10189ed0   Size: 399 bytes
// Mangled: ?SrcSwizzle@CPSLegacyProgram@D3DXShader@@MAEJPAIIKPAK@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CPSLegacyProgram::SrcSwizzle(unsigned int
   *,unsigned int,unsigned long,unsigned long *) */

long __thiscall
D3DXShader::CPSLegacyProgram::SrcSwizzle
          (CPSLegacyProgram *this,uint *param_1,uint param_2,ulong param_3,ulong *param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  byte bVar6;
  CPSLegacyProgram *this_00;
  CPSLegacyProgram *extraout_ECX;
  CPSLegacyProgram *this_01;
  CPSLegacyProgram *this_02;
  uint **ppuVar7;
  uint uVar8;
  uint local_28 [8];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_28 + 9);
  if ((param_3 & 0x10000) != 0) {
    local_28[4] = 0;
  }
  uVar3 = (uint)((param_3 & 0x10000) != 0);
  if ((param_3 & 0x20000) != 0) {
    local_28[uVar3 + 4] = 1;
    uVar3 = uVar3 + 1;
  }
  if ((param_3 & 0x40000) != 0) {
    local_28[uVar3 + 4] = 2;
    uVar3 = uVar3 + 1;
  }
  if ((param_3 & 0x80000) != 0) {
    local_28[uVar3 + 4] = 3;
    uVar3 = uVar3 + 1;
  }
  if (uVar3 < param_2) {
    param_2 = uVar3;
  }
  local_28[0] = 0xffffffff;
  uVar3 = 0;
  local_28[1] = 0xffffffff;
  local_28[2] = 0xffffffff;
  local_28[3] = 0xffffffff;
  if (param_2 != 0) {
    iVar4 = *(int *)((int)&this->field_0x10 + 4);
    do {
      puVar1 = param_1 + uVar3;
      iVar2 = uVar3 + 4;
      uVar3 = uVar3 + 1;
      local_28[local_28[iVar2]] = *(uint *)(*(int *)(iVar4 + *puVar1 * 4) + 0x10);
    } while (uVar3 < param_2);
  }
  this_00 = (CPSLegacyProgram *)0x0;
  uVar3 = 0x10;
  if (*(short *)&this->field_0xc8 == 0x104) {
    uVar8 = 0;
    ppuVar7 = &g_LegacySwizzle;
    do {
      iVar4 = ValidSwizzle(this_00,local_28,(uint *)ppuVar7);
      if (iVar4 != 0) {
        ppuVar7 = &g_LegacySwizzle + uVar8 * 4;
        if (ppuVar7 != (uint **)0x0) goto LAB_1018a032;
        break;
      }
      uVar8 = uVar8 + 1;
      ppuVar7 = ppuVar7 + 4;
      this_00 = extraout_ECX;
    } while (uVar8 < 5);
    CProgram::Error((CProgram *)this,(CNode *)this,*(uint *)(*(int *)&this->field_0x100 + 0x3c),
                    (char *)0x11b5,"cannot map swizzle to ps_1_4");
  }
  else {
    ppuVar7 = (uint **)&DAT_101d5518;
    iVar4 = ValidSwizzle((CPSLegacyProgram *)0x0,local_28,&DAT_101d5518);
    if (iVar4 == 0) {
      ppuVar7 = (uint **)&DAT_101d5528;
      iVar4 = ValidSwizzle(this_01,local_28,&DAT_101d5528);
      if (((iVar4 == 0) && (iVar4 = ValidSwizzle(this_02,local_28,&DAT_101d5508), iVar4 != 0)) &&
         ((param_3 & 0xf0000) == 0x80000)) {
        ppuVar7 = (uint **)&DAT_101d5508;
      }
    }
LAB_1018a032:
    uVar8 = 0;
    do {
      puVar1 = *ppuVar7;
      bVar6 = (byte)uVar3;
      ppuVar7 = ppuVar7 + 1;
      uVar3 = uVar3 + 2;
      uVar8 = uVar8 | (int)puVar1 << (bVar6 & 0x1f);
    } while (uVar3 < 0x18);
    *param_4 = uVar8;
  }
  lVar5 = __security_check_cookie(local_8 ^ (uint)(local_28 + 9));
  return lVar5;
}

