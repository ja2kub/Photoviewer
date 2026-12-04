// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CPSProgram
#include "../types.h"

// ==========================================================================
// D3DXShader::CPSProgram::`scalar_deleting_destructor'
// Address: 1018a070   Size: 40 bytes
// Mangled: ??_GCPSProgram@D3DXShader@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall D3DXShader::CPSProgram::`scalar deleting destructor'(unsigned
   int) */

void * __thiscall
D3DXShader::CPSProgram::_scalar_deleting_destructor_(CPSProgram *this,uint param_1)

{
  this->vftable = (CPSProgram_vtbl *)&_vftable_;
  CShaderProgram::~CShaderProgram((CShaderProgram *)this);
  if ((param_1 & 1) != 0) {
    BasePrivate::Delete(this);
  }
  return this;
}

// ==========================================================================
// D3DXShader::CPSProgram::GenerateCode
// Address: 1018a0a0   Size: 42 bytes
// Mangled: ?GenerateCode@CPSProgram@D3DXShader@@UAEJPAPAUID3DXBuffer@@@Z
// ==========================================================================
/* public: virtual long __thiscall D3DXShader::CPSProgram::GenerateCode(struct ID3DXBuffer * *) */

long __thiscall D3DXShader::CPSProgram::GenerateCode(CPSProgram *this,ID3DXBuffer **param_1)

{
  long lVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)&this->field_0x1f8;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)&this->field_0x218 = 0;
  *(undefined4 *)((int)&this->field_0x218 + 4) = 0;
  lVar1 = CShaderProgram::GenerateCode((CShaderProgram *)this,param_1);
  return lVar1;
}

// ==========================================================================
// D3DXShader::CPSProgram::InitCaps
// Address: 1018a0d0   Size: 266 bytes
// Mangled: ?InitCaps@CPSProgram@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CPSProgram::InitCaps(void) */

long __thiscall D3DXShader::CPSProgram::InitCaps(CPSProgram *this)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)&this->field_0xc8;
  *(int *)&this->field_0x108 = iVar1;
  uVar4 = 0x20;
  if (iVar1 == -0xfe00) {
    uVar4 = 0xc;
    *(undefined4 *)((int)&this->field_0x28 + 4) = 0xc;
LAB_1018a17a:
    uVar3 = *(uint *)&this->field_0x70;
    uVar2 = *(uint *)(this->pad_0x68 + 4) | 0x4000002;
    *(uint *)&this->field_0x70 = uVar3 | 8;
    uVar3 = uVar3 | 10;
  }
  else {
    if (iVar1 == -0xfdfe) {
      uVar3 = *(uint *)&this->field_0x70;
      uVar2 = *(uint *)(this->pad_0x68 + 4) | 0x48000000;
      uVar4 = 0x16;
      *(undefined4 *)((int)&this->field_0x28 + 4) = 0x16;
      uVar3 = uVar3 | 0x11;
      *(undefined4 *)&this->field_0xc8 = 0xffff0201;
    }
    else {
      if (iVar1 == -0xfdfd) {
        *(undefined4 *)((int)&this->field_0x28 + 4) = 0x20;
        *(undefined4 *)&this->field_0xc8 = 0xffff0201;
        goto LAB_1018a17a;
      }
      if (iVar1 != -0xfd01) {
        CProgram::Error((CProgram *)this,(CNode *)this,0,(char *)0x0,
                        "internal error: no profile exists for this pixel shader version");
        return -0x7fffbffb;
      }
      uVar3 = *(uint *)&this->field_0x70;
      uVar2 = *(uint *)(this->pad_0x68 + 4) | 0x40000000;
      *(undefined4 *)((int)&this->field_0x28 + 4) = 0x20;
      uVar3 = uVar3 | 0x10;
      *(undefined4 *)&this->field_0x60 = 0x800;
    }
    *(uint *)&this->field_0x70 = uVar3;
    uVar3 = uVar3 & 0xffffffdf;
  }
  *(uint *)(this->pad_0x68 + 4) = uVar2;
  *(uint *)&this->field_0x70 = uVar3;
  *(undefined4 *)&this->field_0x28 = 2;
  *(undefined4 *)(this->pad_0x40 + 4) = 10;
  *(undefined4 *)&this->field_0x38 = 0x2000;
  *(undefined4 *)&this->field_0x48 = 4;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0x10;
  *(uint *)(this->pad_0x68 + 4) = uVar2 | 0x2001a1;
  *(undefined4 *)((int)&this->field_0x60 + 4) = 1;
  *(undefined4 *)&this->field_0x1d0 = uVar4;
  return 0;
}

// ==========================================================================
// D3DXShader::CPSProgram::Translate
// Address: 1018a1e0   Size: 1125 bytes
// Mangled: ?Translate@CPSProgram@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CPSProgram::Translate(void) */

long __thiscall D3DXShader::CPSProgram::Translate(CPSProgram *this)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int extraout_ECX;
  uint *puVar4;
  long lVar5;
  bool bVar6;
  uint local_c;
  
  lVar5 = -0x7fffbffb;
  puVar4 = (uint *)((int)&this->field_0x8 + 4);
  if ((*(byte *)((int)&this->field_0xc8 + 4) & 4) != 0) {
    CProgram::IdentityRemap((CProgram *)this);
    local_c = 0;
    if (*puVar4 != 0) {
      do {
        iVar3 = *(int *)&this->field_0x18;
        *(uint *)(this->pad_0xd0 + 0x2c) = local_c;
        puVar1 = *(uint **)(iVar3 + local_c * 4);
        *(uint **)&this->field_0x100 = puVar1;
        if ((*puVar1 & 0xfff00000) == 0x10000000) {
          CShaderProgram::RemapSamplerMove((CShaderProgram *)this);
        }
        local_c = local_c + 1;
      } while (local_c < *puVar4);
    }
    CProgram::RemapArguments((CProgram *)this);
    if ((*(byte *)((int)&this->field_0xc8 + 4) & 4) != 0) goto LAB_1018a5bb;
  }
  local_c = 0;
  uVar2 = 0;
  if (*puVar4 != 0) {
    do {
      iVar3 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = local_c;
      puVar1 = *(uint **)(iVar3 + local_c * 4);
      *(uint **)&this->field_0x100 = puVar1;
      uVar2 = *puVar1 & 0xfff00000;
      if (uVar2 == 0x10100000) {
        lVar5 = CShaderProgram::MatchNEG((CShaderProgram *)this,1);
LAB_1018a2b9:
        if (lVar5 < 0) {
          return lVar5;
        }
      }
      else {
        if (((uVar2 == 0x20000000) || (uVar2 == 0x20100000)) || (uVar2 == 0x30000000)) {
          lVar5 = CShaderProgram::MatchSatModifier((CShaderProgram *)this);
          CShaderProgram::Reset((CShaderProgram *)this);
          goto LAB_1018a2b9;
        }
        lVar5 = 1;
      }
      uVar2 = *puVar4;
      local_c = local_c + 1;
    } while (local_c < uVar2);
  }
  local_c = 0;
  if (uVar2 != 0) {
    do {
      iVar3 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = local_c;
      puVar4 = *(uint **)(iVar3 + local_c * 4);
      *(uint **)&this->field_0x100 = puVar4;
      if ((*puVar4 & 0xfff00000) == 0x30000000) {
        if (lVar5 < 0) {
          return lVar5;
        }
        lVar5 = CShaderProgram::MatchMinMax
                          ((CShaderProgram *)this,(CInstruction **)0x0,(CInstruction **)0x0,
                           (uint *)0x0);
        if (lVar5 < 0) {
          return lVar5;
        }
        lVar5 = CShaderProgram::MatchMinMax2
                          ((CShaderProgram *)this,(CInstruction **)0x0,(CInstruction **)0x0,
                           (uint *)0x0);
        if (lVar5 < 0) {
          return lVar5;
        }
      }
      else {
        lVar5 = 1;
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)((int)&this->field_0x8 + 4));
  }
  puVar4 = (uint *)((int)&this->field_0x8 + 4);
  lVar5 = CProgram::RemoveDeadCode((CProgram *)this);
  if (lVar5 < 0) {
    return lVar5;
  }
  CShaderProgram::Reset((CShaderProgram *)this);
  local_c = 0;
  uVar2 = 0;
  if (*puVar4 != 0) {
    do {
      iVar3 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = local_c;
      puVar1 = *(uint **)(iVar3 + local_c * 4);
      *(uint **)&this->field_0x100 = puVar1;
      uVar2 = *puVar1 & 0xfff00000;
      if ((uVar2 == 0x20000000) || (uVar2 == 0x70b00000)) {
        lVar5 = CShaderProgram::MatchSatModifier((CShaderProgram *)this);
        CShaderProgram::Reset((CShaderProgram *)this);
        if (lVar5 < 0) {
          return lVar5;
        }
      }
      uVar2 = *puVar4;
      local_c = local_c + 1;
    } while (local_c < uVar2);
  }
  local_c = 0;
  if (uVar2 != 0) {
    do {
      iVar3 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = local_c;
      puVar4 = *(uint **)(iVar3 + local_c * 4);
      *(uint **)&this->field_0x100 = puVar4;
      uVar2 = *puVar4 & 0xfff00000;
      if (uVar2 == 0x10500000) {
        iVar3 = CShaderProgram::MatchPOW((CShaderProgram *)this);
LAB_1018a44c:
        bVar6 = iVar3 < 0;
LAB_1018a450:
        if (bVar6) {
          return iVar3;
        }
      }
      else {
        if (uVar2 == 0x10f00000) {
          iVar3 = CShaderProgram::MatchIF((CShaderProgram *)this);
          goto LAB_1018a44c;
        }
        if (uVar2 == 0x20400000) {
          lVar5 = CShaderProgram::MatchDP2Add((CShaderProgram *)this);
          bVar6 = lVar5 < 0;
          iVar3 = 0;
          if (lVar5 != 0) {
            iVar3 = CShaderProgram::MatchComplexMad((CShaderProgram *)this,extraout_ECX);
            goto LAB_1018a44c;
          }
          goto LAB_1018a450;
        }
        if (uVar2 == 0x20500000) {
          iVar3 = CShaderProgram::MatchRepeatedNRM((CShaderProgram *)this);
          goto LAB_1018a44c;
        }
        if (uVar2 == 0x30000000) {
          lVar5 = CShaderProgram::MatchABS((CShaderProgram *)this);
          bVar6 = lVar5 < 0;
          iVar3 = 0;
          if (lVar5 == 0) goto LAB_1018a450;
          iVar3 = CShaderProgram::MatchABS2((CShaderProgram *)this);
          goto LAB_1018a44c;
        }
      }
      local_c = local_c + 1;
    } while (local_c < *(uint *)((int)&this->field_0x8 + 4));
  }
  puVar4 = (uint *)((int)&this->field_0x8 + 4);
  lVar5 = CProgram::RemoveDeadCode((CProgram *)this);
  if (lVar5 < 0) {
    return lVar5;
  }
  CShaderProgram::Reset((CShaderProgram *)this);
  local_c = 0;
  if (*puVar4 != 0) {
    do {
      iVar3 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = local_c;
      puVar1 = *(uint **)(iVar3 + local_c * 4);
      *(uint **)&this->field_0x100 = puVar1;
      uVar2 = *puVar1 & 0xfff00000;
      if (uVar2 == 0x20500000) {
        iVar3 = CShaderProgram::MatchNRM((CShaderProgram *)this);
LAB_1018a4ec:
        if (iVar3 < 0) {
          return iVar3;
        }
      }
      else {
        if (uVar2 == 0x50000000) {
          iVar3 = CShaderProgram::ConvertDP2((CShaderProgram *)this);
          goto LAB_1018a4ec;
        }
        if (uVar2 == 0x70300000) {
          iVar3 = CShaderProgram::MatchLRP2((CShaderProgram *)this,0);
          goto LAB_1018a4ec;
        }
        if ((uVar2 == 0x73500000) || (uVar2 == 0x73600000)) {
          iVar3 = CShaderProgram::MatchNEEQ((CShaderProgram *)this);
          goto LAB_1018a4ec;
        }
      }
      local_c = local_c + 1;
    } while (local_c < *puVar4);
  }
  puVar4 = (uint *)((int)&this->field_0x8 + 4);
  CShaderProgram::Reset((CShaderProgram *)this);
  uVar2 = 0;
  if (*puVar4 != 0) {
    do {
      iVar3 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = uVar2;
      puVar1 = *(uint **)(iVar3 + uVar2 * 4);
      *(uint **)&this->field_0x100 = puVar1;
      if ((*puVar1 & 0xfff00000) == 0x70300000) {
        CShaderProgram::MatchLRP((CShaderProgram *)this);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *puVar4);
  }
  puVar4 = (uint *)((int)&this->field_0x8 + 4);
  CShaderProgram::Reset((CShaderProgram *)this);
  local_c = 0;
  if (*puVar4 != 0) {
    do {
      iVar3 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = local_c;
      puVar1 = *(uint **)(iVar3 + local_c * 4);
      *(uint **)&this->field_0x100 = puVar1;
      uVar2 = *puVar1 & 0xfff00000;
      if (uVar2 == 0x70300000) {
        iVar3 = CShaderProgram::MatchLRP2((CShaderProgram *)this,0);
LAB_1018a5a1:
        if (iVar3 < 0) {
          return iVar3;
        }
      }
      else if ((((uVar2 == 0x73500000) || (uVar2 == 0x73600000)) || (uVar2 == 0x73700000)) ||
              (uVar2 == 0x73800000)) {
        iVar3 = CShaderProgram::MatchIFCOND((CShaderProgram *)this);
        goto LAB_1018a5a1;
      }
      local_c = local_c + 1;
    } while (local_c < *puVar4);
  }
LAB_1018a5bb:
  puVar4 = (uint *)((int)&this->field_0x8 + 4);
  local_c = 0;
  if (*puVar4 != 0) {
    do {
      iVar3 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = local_c;
      puVar1 = *(uint **)(iVar3 + local_c * 4);
      *(uint **)&this->field_0x100 = puVar1;
      if (((*puVar1 & 0xfff00000) == 0x50300000) &&
         (lVar5 = CShaderProgram::MatchSINCOS((CShaderProgram *)this), lVar5 < 0)) {
        return lVar5;
      }
      local_c = local_c + 1;
    } while (local_c < *puVar4);
  }
  lVar5 = CProgram::RemoveDeadCode((CProgram *)this);
  if (((-1 < lVar5) && (lVar5 = CProgram::RemoveDuplicateArguments((CProgram *)this), -1 < lVar5))
     && ((lVar5 = CProgram::CompactInstructions((CProgram *)this), -1 < lVar5 &&
         (lVar5 = CProgram::CompactArguments((CProgram *)this), -1 < lVar5)))) {
    CShaderProgram::Reset((CShaderProgram *)this);
    lVar5 = 0;
  }
  return lVar5;
}

// ==========================================================================
// D3DXShader::CPSProgram::Constrain
// Address: 1018a650   Size: 130 bytes
// Mangled: ?Constrain@CPSProgram@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CPSProgram::Constrain(void) */

long __thiscall D3DXShader::CPSProgram::Constrain(CPSProgram *this)

{
  uint uVar1;
  uint *puVar2;
  long lVar3;
  uint uVar4;
  
  lVar3 = CShaderProgram::ConstrainPorts((CShaderProgram *)this);
  if (-1 < lVar3) {
    CShaderProgram::Reset((CShaderProgram *)this);
    uVar1 = *(uint *)((int)&this->field_0x8 + 4);
    uVar4 = 0;
    if (uVar1 != 0) {
      do {
        puVar2 = *(uint **)(*(int *)&this->field_0x18 + uVar4 * 4);
        *(uint **)&this->field_0x100 = puVar2;
        *(uint *)(this->pad_0xd0 + 0x2c) = uVar4;
        if (((*puVar2 & 0xfff00000) != 0) && (lVar3 = Unswizzle(this), lVar3 < 0)) {
          return lVar3;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar1);
    }
    lVar3 = CProgram::RemoveDeadCode((CProgram *)this);
    if (((-1 < lVar3) && (lVar3 = CProgram::CompactArguments((CProgram *)this), -1 < lVar3)) &&
       (lVar3 = CProgram::CompactInstructions((CProgram *)this), -1 < lVar3)) {
      CShaderProgram::Reset((CShaderProgram *)this);
      lVar3 = 0;
    }
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader::CPSProgram::PatternMatch
// Address: 1018a6e0   Size: 447 bytes
// Mangled: ?PatternMatch@CPSProgram@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CPSProgram::PatternMatch(void) */

long __thiscall D3DXShader::CPSProgram::PatternMatch(CPSProgram *this)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  uint unaff_EDI;
  uint *local_14;
  
  local_14 = (uint *)0x0;
  *(undefined4 *)&this->field_0x220 = 0xffffffff;
  *(undefined4 *)((int)&this->field_0x220 + 4) = 0xffffffff;
  if (*(int *)((int)&this->field_0x8 + 4) != 0) {
    do {
      uVar4 = *(uint *)&this->field_0x18;
      *(uint **)(this->pad_0xd0 + 0x2c) = local_14;
      *(undefined4 *)&this->field_0x100 = *(undefined4 *)(uVar4 + (int)local_14 * 4);
      puVar1 = *(uint **)(uVar4 + (int)local_14 * 4);
      *(uint **)&this->field_0x100 = puVar1;
      uVar3 = *puVar1 & 0xfff00000;
      if (((uVar3 == 0x20300000) || (uVar3 == 0x20200000)) && (*(int *)&this->field_0x220 == -1)) {
        uVar4 = CBaseProgram::AddPool((CBaseProgram *)this,"c",0x311,1,uVar4);
        uVar3 = CBaseProgram::AddArgument
                          ((CBaseProgram *)this,uVar4,0,0,(double)((ulonglong)unaff_EDI << 0x20));
        *(uint *)&this->field_0x220 = uVar3;
        uVar4 = CBaseProgram::AddArgument
                          ((CBaseProgram *)this,uVar4,0,1,(double)CONCAT44(unaff_EDI,0x3ff00000));
        *(uint *)((int)&this->field_0x220 + 4) = uVar4;
      }
      local_14 = (uint *)((int)local_14 + 1);
    } while (local_14 < *(uint *)((int)&this->field_0x8 + 4));
  }
  local_14 = (uint *)((int)&this->field_0x8 + 4);
  lVar6 = 0;
  CShaderProgram::Reset((CShaderProgram *)this);
  if (((*(byte *)((int)&this->field_0xc8 + 4) & 4) == 0) &&
     (uVar4 = 0, *(int *)((int)&this->field_0x8 + 4) != 0)) {
    do {
      *(uint *)(this->pad_0xd0 + 0x2c) = uVar4;
      puVar1 = *(uint **)(*(int *)&this->field_0x18 + uVar4 * 4);
      *(uint **)&this->field_0x100 = puVar1;
      uVar3 = *puVar1;
      uVar5 = uVar3 & 0xfff00000;
      if (((uVar5 == 0x10300000) || ((uVar5 == 0x10500000 || (uVar5 == 0x10600000)))) ||
         (uVar5 == 0x10700000)) {
LAB_1018a836:
        lVar6 = CShaderProgram::MatchRepMov((CShaderProgram *)this);
LAB_1018a83f:
        if (lVar6 < 0) {
          return lVar6;
        }
      }
      else {
        if (uVar5 == 0x50000000) {
          if (2 < (uVar3 & 0xfffff)) goto LAB_1018a836;
          goto LAB_1018a83f;
        }
        lVar6 = 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *local_14);
  }
  CShaderProgram::Reset((CShaderProgram *)this);
  uVar4 = 0;
  if (*(int *)&this->field_0x8 != 0) {
    do {
      iVar2 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar4 * 4);
      if ((((*(int *)(iVar2 + 0x54) == -1) &&
           ((*(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar2 + 4) * 4) + 4) & 0x100)
            != 0)) && (*(uint *)((int)&this->field_0x220 + 4) != uVar4)) &&
         (*(uint *)&this->field_0x220 != uVar4)) {
        *(undefined4 *)(iVar2 + 4) = *(undefined4 *)((int)&this->field_0x70 + 4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)&this->field_0x8);
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CPSProgram::IsDPNoSwizzle
// Address: 1018a8b0   Size: 218 bytes
// Mangled: ?IsDPNoSwizzle@CPSProgram@D3DXShader@@MAEHPAVCInstruction@2@@Z
// ==========================================================================
/* protected: virtual int __thiscall D3DXShader::CPSProgram::IsDPNoSwizzle(class
   D3DXShader::CInstruction *) */

int __thiscall D3DXShader::CPSProgram::IsDPNoSwizzle(CPSProgram *this,CInstruction *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  CPSLegacyProgram *this_00;
  CPSLegacyProgram *extraout_ECX;
  uint uVar5;
  uint uVar6;
  uint local_24;
  uint **local_20;
  int local_1c;
  uint local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  uVar6 = *(uint *)param_1->pad_0x0 & 0xfffff;
  if (uVar6 != 0) {
    uVar2 = *(uint *)(param_1->pad_0x0 + 4) / uVar6;
    local_24 = 0;
    if (uVar2 != 0) {
      iVar4 = *(int *)(this->pad_0x68 + 4);
      local_1c = 0;
      do {
        local_18[0] = 0xffffffff;
        uVar5 = 0;
        local_18[1] = 0xffffffff;
        local_18[2] = 0xffffffff;
        local_18[3] = 0xffffffff;
        this_00 = (CPSLegacyProgram *)param_1;
        if (uVar6 != 0) {
          this_00 = (CPSLegacyProgram *)(*(int *)&param_1->field_0x8 + local_1c);
          iVar3 = *(int *)((int)&this->field_0x10 + 4);
          do {
            iVar1 = *(int *)this_00;
            this_00 = (CPSLegacyProgram *)((int)this_00 + 4);
            local_18[uVar5] = *(uint *)(*(int *)(iVar3 + iVar1 * 4) + 0x10);
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar6);
        }
        if (iVar4 << 0x1e < 0) {
          uVar5 = 0;
          local_20 = &g_Swizzle;
          do {
            iVar3 = CPSLegacyProgram::ValidSwizzle(this_00,local_18,(uint *)local_20);
            if (iVar3 != 0) goto LAB_1018a95b;
            uVar5 = uVar5 + 1;
            local_20 = local_20 + 4;
            this_00 = extraout_ECX;
          } while (uVar5 < 8);
          if (uVar5 == 8) break;
        }
LAB_1018a95b:
        local_24 = local_24 + 1;
        local_1c = local_1c + uVar6 * 4;
      } while (local_24 < uVar2);
    }
  }
  iVar4 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return iVar4;
}

// ==========================================================================
// D3DXShader::CPSProgram::DestMask
// Address: 1018a990   Size: 368 bytes
// Mangled: ?DestMask@CPSProgram@D3DXShader@@MAEJPAIIPAKH@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CPSProgram::DestMask(unsigned int *,unsigned
   int,unsigned long *,int) */

long __thiscall
D3DXShader::CPSProgram::DestMask
          (CPSProgram *this,uint *param_1,uint param_2,ulong *param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint local_c;
  uint local_8;
  
  if (param_4 == 0) {
    local_c = 0;
    local_8 = (*(uint *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + *param_1 * 4) + 0x3c) &
              0x200) << 0xb;
    if (param_2 != 0) {
      do {
        uVar2 = 0;
        iVar3 = *(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + (int)param_1[local_c] * 4)
                        + 0x10);
        if (iVar3 == 0) {
          uVar2 = 0x10000;
        }
        else if (iVar3 == 1) {
          uVar2 = 0x20000;
        }
        else if (iVar3 == 2) {
          uVar2 = 0x40000;
        }
        else if (iVar3 == 3) {
          uVar2 = 0x80000;
        }
        if ((local_8 & uVar2) != 0) {
          CProgram::Error((CProgram *)param_1[local_c],(CNode *)this,
                          *(uint *)(*(int *)&this->field_0x100 + 0x3c),(char *)0x12d5,
                          "internal error: overlapping output writes");
        }
        local_8 = local_8 | uVar2;
        local_c = local_c + 1;
      } while (local_c < param_2);
    }
  }
  else {
    local_8 = 0xf0000;
  }
  if ((*(byte *)((int)&this->field_0xc8 + 4) & 0x20) == 0) {
    local_c = 0;
    uVar2 = 0;
    if (param_2 != 0) {
      do {
        puVar1 = *(uint **)(*(int *)((int)&this->field_0x10 + 4) + param_1[local_c] * 4);
        if (((*puVar1 & 0x2000000) == 0) &&
           (((uVar2 = local_c,
             (*(byte *)(*(int *)(*(int *)&this->field_0x10 + puVar1[1] * 4) + 4) & 1) == 0 ||
             (puVar1[0x12] == 0xffffffff)) || (puVar1[0x15] != 0xffffffff)))) break;
        uVar2 = local_c + 1;
        local_c = uVar2;
      } while (uVar2 < param_2);
    }
    if (uVar2 != param_2) goto LAB_1018aab6;
  }
  local_8 = local_8 | 0x200000;
LAB_1018aab6:
  uVar2 = 0;
  if ((((*(byte *)((int)&this->field_0xc8 + 4) & 1) != 0) && (*(int *)(this->pad_0x120 + 4) != 0))
     && (param_2 != 0)) {
    do {
      puVar1 = param_1 + uVar2;
      iVar3 = *(int *)&this->field_0x128 * 6 + uVar2;
      uVar2 = uVar2 + 1;
      *(uint *)(*(int *)(this->pad_0x120 + 4) + -0x10 + iVar3 * 4) = *puVar1;
    } while (uVar2 < param_2);
  }
  *param_3 = local_8;
  return 0;
}

// ==========================================================================
// D3DXShader::CPSProgram::ValidateOutput
// Address: 1018ab10   Size: 678 bytes
// Mangled: ?ValidateOutput@CPSProgram@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CPSProgram::ValidateOutput(void) */

long __thiscall D3DXShader::CPSProgram::ValidateOutput(CPSProgram *this)

{
  CNodeVariable *pCVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  CProgram *this_00;
  undefined4 *puVar9;
  char cVar10;
  undefined4 uVar11;
  CProgram *local_60;
  uint local_58 [21];
  
  local_58[0x14] = ___security_cookie ^ (uint)(local_58 + 0x15);
  if (*(int *)&this->field_0x158 == 0) {
    bVar2 = false;
    memset(local_58,0,0x40);
    *(undefined4 *)&this->field_0x218 = 0;
    *(undefined4 *)((int)&this->field_0x218 + 4) = 0;
    local_58[0x10] = 0;
    local_58[0x11] = 0;
    local_58[0x12] = 0;
    local_58[0x13] = 0;
    puVar9 = (undefined4 *)&this->field_0x1f8;
    for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
    }
    local_60 = (CProgram *)0x0;
    if (*(int *)&this->field_0x8 != 0) {
      do {
        iVar8 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + (int)local_60 * 4);
        uVar5 = *(uint *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar8 + 4) * 4) + 4);
        if ((uVar5 & 0x20) == 0) {
          if ((uVar5 & 0x210) == 0x10) {
            uVar11 = *(undefined4 *)(iVar8 + 0x6c);
            pCVar1 = this->vftable->SemanticType;
            CNodeVariable::Print(pCVar1);
            iVar4 = (*(code *)pCVar1)(uVar11);
            uVar11 = *(undefined4 *)(iVar8 + 0x6c);
            pCVar1 = this->vftable->SemanticIndex;
            CNodeVariable::Print(pCVar1);
            uVar5 = (*(code *)pCVar1)(uVar11);
            if (iVar4 == 6) {
              if ((uVar5 < 8) &&
                 (uVar6 = *(int *)(iVar8 + 0x10) + 1,
                 *(uint *)(this->pad_0x200 + uVar5 * 4 + -8) < uVar6)) {
                *(uint *)(this->pad_0x200 + uVar5 * 4 + -8) = uVar6;
              }
            }
            else if (((iVar4 == 0xb) && (uVar5 < 2)) &&
                    (uVar6 = *(int *)(iVar8 + 0x10) + 1,
                    *(uint *)(this->pad_0x200 + uVar5 * 4 + 0x18) < uVar6)) {
              *(uint *)(this->pad_0x200 + uVar5 * 4 + 0x18) = uVar6;
            }
          }
        }
        else {
          uVar11 = *(undefined4 *)(iVar8 + 0x6c);
          pCVar1 = this->vftable->SemanticType;
          CNodeVariable::Print(pCVar1);
          iVar4 = (*(code *)pCVar1)(uVar11);
          uVar11 = *(undefined4 *)(iVar8 + 0x6c);
          pCVar1 = this->vftable->SemanticIndex;
          CNodeVariable::Print(pCVar1);
          uVar5 = (*(code *)pCVar1)(uVar11);
          if (iVar4 == 0xb) {
            if (uVar5 < 4) {
              local_58[*(int *)(iVar8 + 0x10) + uVar5 * 4] = 1;
              local_58[uVar5 + 0x10] = *(uint *)(iVar8 + 0x60);
            }
          }
          else if ((((iVar4 == 0xd) && (uVar5 == 0)) && (*(int *)(iVar8 + 0x10) != 0)) && (!bVar2))
          {
            CProgram::Error((CProgram *)0x0,(CNode *)this,*(uint *)(iVar8 + 0x60),(char *)0x11b0,
                            "DEPTH must be a scalar");
            bVar2 = true;
          }
        }
        local_60 = (CProgram *)((int)local_60 + 1);
      } while (local_60 < *(uint *)&this->field_0x8);
    }
    this_00 = (CProgram *)0x0;
    bVar2 = true;
    local_60 = (CProgram *)0x0;
    bVar3 = true;
    uVar5 = 0;
    do {
      cVar10 = (~-((float *)local_58[uVar5 * 4] == (float *)0x0) & 1U) +
               (~-(local_58[uVar5 * 4 + 2] == 0) & 1U) +
               (~-(local_58[uVar5 * 4 + 1] == 0) & 1U) + (~-(local_58[uVar5 * 4 + 3] == 0) & 1U);
      if (cVar10 == '\0') {
        if (uVar5 == 0) {
          CProgram::Error(this_00,(CNode *)this,local_58[0x10],(char *)0x11b2,
                          "pixel shader must minimally write all four components of COLOR0");
          bVar2 = bVar3;
        }
        this_00 = (CProgram *)0x1;
        local_60 = (CProgram *)0x1;
      }
      else {
        if (cVar10 != '\x04') {
          CProgram::Error(this_00,(CNode *)this,local_58[uVar5 + 0x10],(char *)0x11b1,
                          "COLOR%d must be a four-component vector",uVar5);
          this_00 = local_60;
          bVar2 = bVar3;
        }
        bVar3 = bVar2;
        if (this_00 != (CProgram *)0x0) {
          bVar2 = false;
          bVar3 = bVar2;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 4);
    if (!bVar2) {
      CProgram::Error(this_00,(CNode *)this,0,(char *)0x11ba,
                      "COLOR outputs must be contiguous from COLOR0 to COLORn");
    }
  }
  lVar7 = __security_check_cookie(local_58[0x14] ^ (uint)(local_58 + 0x15));
  return lVar7;
}

// ==========================================================================
// D3DXShader::CPSProgram::EmitInstructions
// Address: 1018adc0   Size: 2236 bytes
// Mangled: ?EmitInstructions@CPSProgram@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CPSProgram::EmitInstructions(void) */

long __thiscall D3DXShader::CPSProgram::EmitInstructions(CPSProgram *this)

{
  CNodeVariable *pCVar1;
  CInstruction *this_00;
  CProgram *pCVar2;
  uint *puVar3;
  int iVar4;
  CInstruction *pCVar5;
  long lVar6;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  uint extraout_ECX_04;
  uint extraout_ECX_05;
  uint extraout_ECX_06;
  CProgram *extraout_ECX_07;
  CProgram *extraout_ECX_08;
  CProgram *extraout_ECX_09;
  CProgram *extraout_ECX_10;
  CProgram *extraout_ECX_11;
  CProgram *extraout_ECX_12;
  CProgram *extraout_ECX_13;
  CProgram *extraout_ECX_14;
  CProgram *extraout_ECX_15;
  CProgram *extraout_ECX_16;
  CProgram *extraout_ECX_17;
  CProgram *extraout_ECX_18;
  CProgram *extraout_ECX_19;
  CProgram *extraout_ECX_20;
  CProgram *extraout_ECX_21;
  CProgram *extraout_ECX_22;
  CProgram *extraout_ECX_23;
  CProgram *extraout_ECX_24;
  CProgram *extraout_ECX_25;
  CProgram *extraout_ECX_26;
  CProgram *extraout_ECX_27;
  CProgram *extraout_ECX_28;
  CProgram *extraout_ECX_29;
  CProgram *extraout_ECX_30;
  CProgram *extraout_ECX_31;
  CProgram *extraout_ECX_32;
  CProgram *this_01;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  CD3DXNEW *unaff_ESI;
  uint uVar10;
  int iVar11;
  uint unaff_EDI;
  bool bVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  ulong uVar17;
  undefined4 uVar18;
  uint local_38;
  CProgram *local_30;
  uint local_2c;
  undefined4 local_28 [8];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_28 + 9);
  uVar10 = 0;
  uVar8 = 0;
  uVar7 = *(uint *)((int)&this->field_0x8 + 4);
  if (uVar7 != 0) {
    do {
      iVar4 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = uVar8;
      *(undefined4 *)&this->field_0x100 = *(undefined4 *)(iVar4 + uVar8 * 4);
      CShaderProgram::SortInstruction((CShaderProgram *)this);
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)((int)&this->field_0x8 + 4));
    local_38 = 0;
    do {
      iVar4 = *(int *)&this->field_0x18;
      *(uint *)(this->pad_0xd0 + 0x2c) = local_38;
      pCVar5 = *(CInstruction **)(iVar4 + local_38 * 4);
      *(CInstruction **)&this->field_0x100 = pCVar5;
      uVar10 = *(uint *)pCVar5->pad_0x0 & 0xfff00000;
      if (((((((uVar10 == 0x60500000) || (uVar10 == 0x60f00000)) || (uVar10 == 0x60a00000)) ||
            ((uVar10 == 0x60200000 || (uVar10 == 0x60700000)))) || (uVar10 == 0x60c00000)) ||
          (((uVar10 == 0x61100000 || (uVar10 == 0x60300000)) ||
           ((uVar10 == 0x60800000 ||
            (((uVar10 == 0x60d00000 || (uVar10 == 0x61200000)) || (uVar10 == 0x60000000)))))))) ||
         (uVar10 == 0x11000000)) {
        uVar9 = *(uint *)pCVar5->pad_0x0 & 0xfffff;
        uVar8 = 0;
        if (uVar10 != 0x11000000) {
          uVar8 = uVar9;
        }
        local_2c = 0;
        if (uVar9 != 0) {
          while ((iVar4 = *(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                  *(int *)(*(int *)(*(int *)&this->field_0x100 + 8) +
                                          (uVar8 + local_2c) * 4) * 4),
                 *(uint *)(iVar4 + 0x10) == local_2c && ((*(uint *)(iVar4 + 0x3c) & 0x1f0000) == 0))
                ) {
            if (*(int *)(iVar4 + 4) == *(int *)&this->field_0x80) {
              uVar13 = *(undefined4 *)(iVar4 + 0x6c);
              pCVar1 = this->vftable->SemanticType;
              CNodeVariable::Print(pCVar1);
              iVar4 = (*(code *)pCVar1)(uVar13);
              bVar12 = iVar4 == 6;
            }
            else {
              bVar12 = *(int *)(iVar4 + 4) == *(int *)&this->field_0x88;
            }
            if ((!bVar12) || (local_2c = local_2c + 1, uVar9 <= local_2c)) break;
          }
        }
        if (((**(uint **)&this->field_0x100 & 0xfff00000) == 0x60000000) && (uVar9 == 1)) {
          uVar18 = 0;
          uVar16 = 0;
          uVar15 = 4;
          pCVar1 = this->vftable->TempRegister;
          puVar14 = local_28 + 4;
          uVar13 = *(undefined4 *)(this->pad_0xd0 + 0x2c);
          CNodeVariable::Print(pCVar1);
          iVar4 = (*(code *)pCVar1)(uVar13,puVar14,uVar15,uVar16,uVar18);
          if (((iVar4 < 0) ||
              (pCVar5 = CInstruction::operator_new(unaff_EDI,unaff_ESI),
              pCVar5 == (CInstruction *)0x0)) ||
             (pCVar5 = (CInstruction *)CInstruction::CInstruction(pCVar5),
             pCVar5 == (CInstruction *)0x0)) goto LAB_1018b66d;
          lVar6 = CInstruction::Initialize(pCVar5,0x10000002,2,2,0);
          uVar10 = extraout_ECX;
          if (-1 < lVar6) {
            lVar6 = CInstruction::Instance(pCVar5,*(CInstruction **)&this->field_0x100);
            uVar10 = extraout_ECX_00;
            if (-1 < lVar6) {
              **(undefined4 **)&pCVar5->field_0x8 =
                   *(undefined4 *)(*(int *)(*(int *)&this->field_0x100 + 8) + 4);
              *(undefined4 *)(*(int *)&pCVar5->field_0x8 + 4) =
                   *(undefined4 *)(*(int *)(*(int *)&this->field_0x100 + 8) + 4);
              **(undefined4 **)&pCVar5->field_0x10 = local_28[4];
              *(undefined4 *)(*(int *)&pCVar5->field_0x10 + 4) = local_28[5];
              uVar8 = CBaseProgram::AddInstruction((CBaseProgram *)this,pCVar5);
              uVar10 = extraout_ECX_01;
              if (-1 < (int)uVar8) {
                pCVar5 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
                if ((pCVar5 == (CInstruction *)0x0) ||
                   (pCVar5 = (CInstruction *)CInstruction::CInstruction(pCVar5),
                   pCVar5 == (CInstruction *)0x0)) goto LAB_1018b66d;
                lVar6 = CInstruction::Initialize
                                  (pCVar5,0x60500002,4,*(uint *)(*(int *)&this->field_0x100 + 0xc),0
                                  );
                uVar10 = extraout_ECX_02;
                if (-1 < lVar6) {
                  lVar6 = CInstruction::Instance(pCVar5,*(CInstruction **)&this->field_0x100);
                  uVar10 = extraout_ECX_03;
                  if (-1 < lVar6) {
                    uVar10 = 8;
                    do {
                      *(undefined4 *)(*(int *)&pCVar5->field_0x8 + -8 + uVar10) =
                           **(undefined4 **)(*(int *)&this->field_0x100 + 8);
                      *(undefined4 *)(uVar10 + *(int *)&pCVar5->field_0x8) =
                           *(undefined4 *)((int)local_28 + uVar10 + 8);
                      uVar10 = uVar10 + 4;
                    } while (uVar10 < 0x10);
                    memcpy(*(void **)&pCVar5->field_0x10,
                           *(void **)(*(int *)&this->field_0x100 + 0x10),
                           *(int *)(*(int *)&this->field_0x100 + 0xc) << 2);
                    this_00 = *(CInstruction **)&this->field_0x100;
                    if (this_00 != (CInstruction *)0x0) {
                      CInstruction::_scalar_deleting_destructor_(this_00,(uint)this_00);
                    }
                    *(CInstruction **)(*(int *)&this->field_0x18 + local_38 * 4) = pCVar5;
                    *(CInstruction **)&this->field_0x100 = pCVar5;
                    goto LAB_1018b1a9;
                  }
                }
              }
            }
          }
        }
        else {
          if (local_2c == uVar9) {
LAB_1018b1a9:
            pCVar5 = *(CInstruction **)&this->field_0x100;
            goto LAB_1018b1af;
          }
          uVar18 = 0;
          uVar16 = 0;
          uVar15 = 4;
          pCVar1 = this->vftable->TempRegister;
          puVar14 = local_28;
          uVar13 = *(undefined4 *)(this->pad_0xd0 + 0x2c);
          CNodeVariable::Print(pCVar1);
          iVar4 = (*(code *)pCVar1)(uVar13,puVar14,uVar15,uVar16,uVar18);
          if (((iVar4 < 0) ||
              (pCVar5 = CInstruction::operator_new(unaff_EDI,unaff_ESI),
              pCVar5 == (CInstruction *)0x0)) ||
             (pCVar5 = (CInstruction *)CInstruction::CInstruction(pCVar5),
             pCVar5 == (CInstruction *)0x0)) goto LAB_1018b66d;
          lVar6 = CInstruction::Initialize(pCVar5,uVar9 | 0x10000000,uVar9,uVar9,0);
          uVar10 = extraout_ECX_04;
          if (-1 < lVar6) {
            lVar6 = CInstruction::Instance(pCVar5,*(CInstruction **)&this->field_0x100);
            uVar10 = extraout_ECX_05;
            if (-1 < lVar6) {
              local_2c = 0;
              if (uVar9 != 0) {
                do {
                  iVar11 = uVar8 + local_2c;
                  *(undefined4 *)(*(int *)&pCVar5->field_0x8 + local_2c * 4) =
                       *(undefined4 *)(*(int *)(*(int *)&this->field_0x100 + 8) + iVar11 * 4);
                  *(undefined4 *)(*(int *)&pCVar5->field_0x10 + local_2c * 4) = local_28[local_2c];
                  iVar4 = local_2c * 4;
                  local_2c = local_2c + 1;
                  *(undefined4 *)(*(int *)(*(int *)&this->field_0x100 + 8) + iVar11 * 4) =
                       *(undefined4 *)(*(int *)&pCVar5->field_0x10 + iVar4);
                } while (local_2c < uVar9);
              }
              uVar8 = CBaseProgram::AddInstruction((CBaseProgram *)this,pCVar5);
              uVar10 = extraout_ECX_06;
              if (-1 < (int)uVar8) goto LAB_1018b1a9;
            }
          }
        }
        CInstruction::_scalar_deleting_destructor_(pCVar5,uVar10);
        goto LAB_1018b66d;
      }
LAB_1018b1af:
      uVar10 = CBaseProgram::CopyInstruction((CBaseProgram *)this,pCVar5);
      if ((int)uVar10 < 0) goto LAB_1018b66d;
      **(undefined4 **)&this->field_0x100 = 0;
      local_38 = local_38 + 1;
    } while (local_38 < uVar7);
  }
  CShaderProgram::Reset((CShaderProgram *)this);
  pCVar2 = *(CProgram **)((int)&this->field_0x8 + 4);
  local_30 = (CProgram *)0x0;
  if (pCVar2 != (CProgram *)0x0) {
    do {
      iVar4 = *(int *)&this->field_0x18;
      *(CProgram **)(this->pad_0xd0 + 0x2c) = local_30;
      puVar3 = *(uint **)(iVar4 + (int)local_30 * 4);
      *(uint **)&this->field_0x100 = puVar3;
      uVar7 = puVar3[0xf];
      if ((uVar7 != 0) && (*(int *)(uVar7 + 4) == 0xd)) {
        *(uint *)((int)&this->field_0x100 + 4) = uVar7 + 0x30;
      }
      uVar7 = *puVar3 & 0xfff00000;
      this_01 = local_30;
      if (((uVar7 != 0) && (puVar3[1] != 0)) &&
         (this_01 = *(CProgram **)puVar3[2],
         *(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + (int)this_01 * 4) + 8) != -1)) {
        CProgram::Error(this_01,(CNode *)this,puVar3[0xf],(char *)0x119f,
                        "relative addressing not allowed for pixel shaders");
        break;
      }
      if (uVar7 < 0x60500001) {
        if (uVar7 == 0x60500000) {
LAB_1018b536:
          uVar10 = CShaderProgram::EmitTEX((CShaderProgram *)this);
          this_01 = extraout_ECX_25;
        }
        else if (uVar7 < 0x20100001) {
          if (uVar7 == 0x20100000) goto LAB_1018b5f3;
          if (uVar7 < 0x10600001) {
            if (uVar7 == 0x10600000) {
              uVar10 = CShaderProgram::EmitLOG((CShaderProgram *)this);
              this_01 = extraout_ECX_12;
            }
            else if (uVar7 != 0) {
              if (uVar7 == 0x10000000) {
                uVar10 = CShaderProgram::EmitMOV((CShaderProgram *)this);
                this_01 = extraout_ECX_11;
              }
              else if (uVar7 == 0x10100000) {
                uVar10 = CShaderProgram::EmitNEG((CShaderProgram *)this);
                this_01 = extraout_ECX_10;
              }
              else if (uVar7 == 0x10300000) {
                uVar10 = CShaderProgram::EmitRCP((CShaderProgram *)this);
                this_01 = extraout_ECX_09;
              }
              else {
                if (uVar7 == 0x10400000) {
                  uVar17 = 0x13;
                  goto LAB_1018b2dd;
                }
                if (uVar7 != 0x10500000) goto LAB_1018b64f;
                uVar10 = CShaderProgram::EmitEXP((CShaderProgram *)this);
                this_01 = extraout_ECX_07;
              }
            }
          }
          else if (uVar7 == 0x10700000) {
            uVar10 = CShaderProgram::EmitRSQ((CShaderProgram *)this);
            this_01 = extraout_ECX_15;
          }
          else if (uVar7 == 0x10d00000) {
            if ((*(byte *)&this->field_0x70 & 0x10) != 0) {
              uVar17 = 0x5b;
              goto LAB_1018b2dd;
            }
LAB_1018b385:
            uVar10 = 0x80004001;
          }
          else if (uVar7 == 0x10e00000) {
            if ((*(byte *)&this->field_0x70 & 0x10) == 0) goto LAB_1018b385;
            uVar17 = 0x5c;
LAB_1018b2dd:
            uVar10 = CShaderProgram::EmitInstSimple((CShaderProgram *)this,uVar17,(int)this_01);
            this_01 = extraout_ECX_08;
          }
          else {
            if (uVar7 == 0x10f00000) goto LAB_1018b5e1;
            if (uVar7 != 0x11000000) {
              if (uVar7 != 0x20000000) goto LAB_1018b64f;
              goto LAB_1018b351;
            }
            uVar10 = CShaderProgram::EmitCLIP((CShaderProgram *)this);
            this_01 = extraout_ECX_14;
          }
        }
        else if (uVar7 < 0x50000001) {
          if (uVar7 == 0x50000000) {
            uVar10 = CShaderProgram::EmitDOT((CShaderProgram *)this);
            this_01 = extraout_ECX_19;
          }
          else if (uVar7 == 0x20200000) {
            uVar10 = PSEmitLT(this);
            this_01 = extraout_ECX_18;
          }
          else {
            if (uVar7 != 0x20300000) {
              if (uVar7 == 0x20400000) {
                uVar17 = 2;
              }
              else if (uVar7 == 0x20500000) {
                uVar17 = 5;
              }
              else {
                if (uVar7 == 0x20700000) {
                  uVar10 = CShaderProgram::EmitENDIF((CShaderProgram *)this);
                  this_01 = extraout_ECX_16;
                  goto LAB_1018b5fc;
                }
                if (uVar7 != 0x30000000) goto LAB_1018b64f;
                uVar17 = 0x58;
              }
              goto LAB_1018b2dd;
            }
            uVar10 = PSEmitGE(this);
            this_01 = extraout_ECX_17;
          }
        }
        else {
          if (uVar7 != 0x50300000) {
            if (uVar7 != 0x60000000) {
              if (uVar7 == 0x60100000) goto LAB_1018b4da;
              if (uVar7 == 0x60200000) goto LAB_1018b52a;
              if (uVar7 == 0x60300000) goto LAB_1018b51e;
              if (uVar7 != 0x60400000) goto LAB_1018b64f;
              goto LAB_1018b466;
            }
            goto LAB_1018b536;
          }
          uVar10 = CShaderProgram::EmitSINCOS((CShaderProgram *)this);
          this_01 = extraout_ECX_21;
        }
      }
      else {
        if (0x61300000 < uVar7) {
          if (uVar7 < 0x70b00001) {
            if (uVar7 == 0x70b00000) {
LAB_1018b351:
              uVar10 = PSEmitMin(this);
              this_01 = extraout_ECX_13;
            }
            else {
              if (uVar7 == 0x70000000) {
                uVar17 = 0x23;
                goto LAB_1018b2dd;
              }
              if (uVar7 == 0x70100000) {
                uVar10 = CShaderProgram::EmitLRP((CShaderProgram *)this);
                this_01 = extraout_ECX_29;
              }
              else if (uVar7 == 0x70200000) {
                uVar10 = CShaderProgram::EmitNRM((CShaderProgram *)this);
                this_01 = extraout_ECX_28;
              }
              else if ((uVar7 == 0x70300000) || (uVar7 == 0x70400000)) {
                uVar10 = CShaderProgram::EmitMAD((CShaderProgram *)this);
                this_01 = extraout_ECX_27;
              }
              else {
                if (uVar7 != 0x70800000) goto LAB_1018b64f;
                uVar10 = CShaderProgram::EmitDP2ADD((CShaderProgram *)this);
                this_01 = extraout_ECX_26;
              }
            }
            goto LAB_1018b5fc;
          }
          if (uVar7 == 0x70c00000) {
LAB_1018b5f3:
            uVar10 = PSEmitMax(this);
            this_01 = extraout_ECX_32;
            goto LAB_1018b5fc;
          }
          if (uVar7 == 0x70d00000) {
            uVar10 = CShaderProgram::EmitPOW((CShaderProgram *)this);
            this_01 = extraout_ECX_31;
            goto LAB_1018b5fc;
          }
          if (((uVar7 == 0x73500000) || (uVar7 == 0x73600000)) ||
             ((uVar7 == 0x73700000 || (uVar7 == 0x73800000)))) {
LAB_1018b5e1:
            uVar10 = CShaderProgram::EmitIF((CShaderProgram *)this);
            this_01 = extraout_ECX_30;
            goto LAB_1018b5fc;
          }
LAB_1018b64f:
          CProgram::Error(this_01,(CNode *)this,*(uint *)(*(int *)&this->field_0x100 + 0x3c),
                          (char *)0x11b4,"cannot map expression to pixel shader instruction set");
          break;
        }
        if (uVar7 == 0x61300000) {
LAB_1018b466:
          if ((*(byte *)&this->field_0x70 & 0x20) != 0) {
            uVar10 = CShaderProgram::EmitTEXLOD((CShaderProgram *)this);
            this_01 = extraout_ECX_20;
            goto LAB_1018b5fc;
          }
          CProgram::Error(this_01,(CNode *)this,puVar3[0xf],(char *)0x11b4,
                          "texlod not supported on this target");
          break;
        }
        if (uVar7 < 0x60c00001) {
          if (uVar7 == 0x60c00000) {
LAB_1018b52a:
            uVar10 = CShaderProgram::EmitTEXProj((CShaderProgram *)this);
            this_01 = extraout_ECX_24;
          }
          else {
            if (uVar7 != 0x60600000) {
              if (uVar7 == 0x60700000) goto LAB_1018b52a;
              if (uVar7 == 0x60800000) goto LAB_1018b51e;
              if (uVar7 == 0x60900000) goto LAB_1018b466;
              if (uVar7 == 0x60a00000) goto LAB_1018b536;
              if (uVar7 != 0x60b00000) goto LAB_1018b64f;
            }
LAB_1018b4da:
            uVar10 = CShaderProgram::EmitTEXDD((CShaderProgram *)this);
            this_01 = extraout_ECX_22;
          }
        }
        else {
          if (uVar7 != 0x60d00000) {
            if (uVar7 == 0x60e00000) goto LAB_1018b466;
            if (uVar7 == 0x60f00000) goto LAB_1018b536;
            if (uVar7 == 0x61000000) goto LAB_1018b4da;
            if (uVar7 == 0x61100000) goto LAB_1018b52a;
            if (uVar7 != 0x61200000) goto LAB_1018b64f;
          }
LAB_1018b51e:
          uVar10 = CShaderProgram::EmitTEXBias((CShaderProgram *)this);
          this_01 = extraout_ECX_23;
        }
      }
LAB_1018b5fc:
      if (uVar10 == 0x80004001) goto LAB_1018b64f;
      local_30 = (CProgram *)((int)&local_30->vftable + 1);
    } while (local_30 < pCVar2);
  }
LAB_1018b66d:
  lVar6 = __security_check_cookie(local_8 ^ (uint)(local_28 + 9));
  return lVar6;
}

// ==========================================================================
// D3DXShader::CPSProgram::PSEmitGE
// Address: 1018b682   Size: 248 bytes
// Mangled: ?PSEmitGE@CPSProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSProgram::PSEmitGE(void) */

long __thiscall D3DXShader::CPSProgram::PSEmitGE(CPSProgram *this)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  CNodeVariable *this_00;
  uint uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  ulong extraout_ECX;
  uint uVar9;
  ulong extraout_ECX_00;
  uint uVar10;
  undefined4 uVar11;
  uint *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint local_48 [4];
  uint local_38 [4];
  uint local_28 [4];
  uint local_18 [4];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_18 + 5);
  uVar15 = 0;
  uVar14 = 0;
  uVar13 = 4;
  puVar12 = *(uint **)&this->field_0x100;
  puVar1 = (uint *)puVar12[4];
  uVar8 = *puVar12 & 0xfffff;
  uVar2 = puVar12[3];
  puVar3 = (uint *)puVar12[2];
  this_00 = this->vftable->TempRegister;
  puVar12 = local_28;
  uVar11 = *(undefined4 *)(this->pad_0xd0 + 0x2c);
  CNodeVariable::Print(this_00);
  iVar5 = (*(code *)this_00)(uVar11,puVar12,uVar13,uVar14,uVar15);
  if (-1 < iVar5) {
    uVar4 = *(uint *)&this->field_0x220;
    uVar10 = 0;
    uVar6 = *(uint *)((int)&this->field_0x220 + 4);
    uVar9 = extraout_ECX;
    do {
      local_38[uVar10] = uVar4;
      local_48[uVar10] = uVar6;
      if (uVar10 < uVar2) {
        uVar9 = puVar1[uVar10];
        local_18[uVar10] =
             local_28[*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar9 * 4) + 0x10)];
        uVar6 = *(uint *)((int)&this->field_0x220 + 4);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < 4);
    CShaderProgram::EmitInstComplex
              ((CShaderProgram *)this,2,local_18,uVar2,puVar3,puVar3 + uVar8,(uint *)0x0,uVar8,uVar9
               ,0x1000000,uVar9,0);
    CShaderProgram::EmitInstComplex
              ((CShaderProgram *)this,0x58,puVar1,uVar2,local_18,local_48,local_38,uVar8,
               extraout_ECX_00,0,extraout_ECX_00,0);
  }
  lVar7 = __security_check_cookie(local_8 ^ (uint)(local_18 + 5));
  return lVar7;
}

// ==========================================================================
// D3DXShader::CPSProgram::PSEmitLT
// Address: 1018b780   Size: 248 bytes
// Mangled: ?PSEmitLT@CPSProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSProgram::PSEmitLT(void) */

long __thiscall D3DXShader::CPSProgram::PSEmitLT(CPSProgram *this)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  CNodeVariable *this_00;
  uint uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  ulong extraout_ECX;
  uint uVar9;
  ulong extraout_ECX_00;
  uint uVar10;
  undefined4 uVar11;
  uint *puVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint local_48 [4];
  uint local_38 [4];
  uint local_28 [4];
  uint local_18 [4];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_18 + 5);
  uVar15 = 0;
  uVar14 = 0;
  uVar13 = 4;
  puVar12 = *(uint **)&this->field_0x100;
  puVar1 = (uint *)puVar12[4];
  uVar8 = *puVar12 & 0xfffff;
  uVar2 = puVar12[3];
  puVar3 = (uint *)puVar12[2];
  this_00 = this->vftable->TempRegister;
  puVar12 = local_28;
  uVar11 = *(undefined4 *)(this->pad_0xd0 + 0x2c);
  CNodeVariable::Print(this_00);
  iVar5 = (*(code *)this_00)(uVar11,puVar12,uVar13,uVar14,uVar15);
  if (-1 < iVar5) {
    uVar4 = *(uint *)&this->field_0x220;
    uVar10 = 0;
    uVar6 = *(uint *)((int)&this->field_0x220 + 4);
    uVar9 = extraout_ECX;
    do {
      local_48[uVar10] = uVar4;
      local_38[uVar10] = uVar6;
      if (uVar10 < uVar2) {
        uVar9 = puVar1[uVar10];
        local_18[uVar10] =
             local_28[*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar9 * 4) + 0x10)];
        uVar6 = *(uint *)((int)&this->field_0x220 + 4);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < 4);
    CShaderProgram::EmitInstComplex
              ((CShaderProgram *)this,2,local_18,uVar2,puVar3,puVar3 + uVar8,(uint *)0x0,uVar8,uVar9
               ,0x1000000,uVar9,0);
    CShaderProgram::EmitInstComplex
              ((CShaderProgram *)this,0x58,puVar1,uVar2,local_18,local_48,local_38,uVar8,
               extraout_ECX_00,0,extraout_ECX_00,0);
  }
  lVar7 = __security_check_cookie(local_8 ^ (uint)(local_18 + 5));
  return lVar7;
}

// ==========================================================================
// D3DXShader::CPSProgram::PSEmitMax
// Address: 1018b87e   Size: 309 bytes
// Mangled: ?PSEmitMax@CPSProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSProgram::PSEmitMax(void) */

long __thiscall D3DXShader::CPSProgram::PSEmitMax(CPSProgram *this)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  CNodeVariable *this_00;
  int iVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  ulong extraout_ECX;
  ulong uVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  uint local_28 [4];
  uint local_18 [4];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_18 + 5);
  puVar1 = *(uint **)&this->field_0x100;
  puVar12 = (uint *)puVar1[2];
  uVar8 = *puVar1 & 0xfffff;
  puVar2 = (uint *)puVar1[4];
  uVar3 = puVar1[3];
  puVar1 = puVar12 + uVar8;
  iVar6 = *(int *)((int)&this->field_0x10 + 4);
  iVar4 = *(int *)(iVar6 + *puVar2 * 4);
  iVar5 = *(int *)(iVar6 + *puVar12 * 4);
  uVar9 = *(ulong *)(iVar6 + *puVar1 * 4);
  iVar6 = *(int *)(iVar4 + 4);
  if (iVar6 == *(int *)(iVar5 + 4)) {
    if (*(int *)(iVar4 + 0xc) != *(int *)(iVar5 + 0xc)) {
      iVar6 = *(int *)(iVar4 + 4);
      goto LAB_1018b8e9;
    }
LAB_1018b8fe:
    uVar17 = 0;
    uVar16 = 0;
    uVar15 = 4;
    this_00 = this->vftable->TempRegister;
    puVar11 = local_28;
    uVar14 = *(undefined4 *)(this->pad_0xd0 + 0x2c);
    CNodeVariable::Print(this_00);
    iVar6 = (*(code *)this_00)(uVar14,puVar11,uVar15,uVar16,uVar17);
    if (iVar6 < 0) goto LAB_1018b9a4;
    uVar9 = 0;
    if (uVar3 != 0) {
      iVar6 = *(int *)((int)&this->field_0x10 + 4);
      do {
        local_18[uVar9] = local_28[*(int *)(*(int *)(iVar6 + puVar2[uVar9] * 4) + 0x10)];
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar3);
    }
    CShaderProgram::EmitInstComplex
              ((CShaderProgram *)this,2,local_18,uVar3,puVar12,puVar1,(uint *)0x0,uVar8,uVar9,
               0x1000000,uVar9,0);
    uVar10 = 0x58;
    puVar11 = local_18;
    puVar13 = puVar1;
    uVar9 = extraout_ECX;
  }
  else {
LAB_1018b8e9:
    if ((iVar6 == *(int *)(uVar9 + 4)) && (*(int *)(iVar4 + 0xc) == *(int *)(uVar9 + 0xc)))
    goto LAB_1018b8fe;
    puVar13 = (uint *)0x0;
    uVar10 = 0xb;
    puVar11 = puVar12;
    puVar12 = puVar1;
  }
  CShaderProgram::EmitInstComplex
            ((CShaderProgram *)this,uVar10,puVar2,uVar3,puVar11,puVar12,puVar13,uVar8,uVar9,0,uVar9,
             0);
LAB_1018b9a4:
  lVar7 = __security_check_cookie(local_8 ^ (uint)(local_18 + 5));
  return lVar7;
}

// ==========================================================================
// D3DXShader::CPSProgram::PSEmitMin
// Address: 1018b9b9   Size: 309 bytes
// Mangled: ?PSEmitMin@CPSProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSProgram::PSEmitMin(void) */

long __thiscall D3DXShader::CPSProgram::PSEmitMin(CPSProgram *this)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  CNodeVariable *this_00;
  int iVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  ulong extraout_ECX;
  ulong uVar11;
  uint *puVar12;
  uint *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  uint local_28 [4];
  uint local_18 [4];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_18 + 5);
  puVar1 = *(uint **)&this->field_0x100;
  puVar2 = (uint *)puVar1[2];
  uVar9 = *puVar1 & 0xfffff;
  puVar3 = (uint *)puVar1[4];
  uVar4 = puVar1[3];
  puVar1 = puVar2 + uVar9;
  iVar7 = *(int *)((int)&this->field_0x10 + 4);
  iVar5 = *(int *)(iVar7 + *puVar3 * 4);
  iVar6 = *(int *)(iVar7 + *puVar2 * 4);
  uVar10 = *(ulong *)(iVar7 + *puVar1 * 4);
  iVar7 = *(int *)(iVar5 + 4);
  if (iVar7 == *(int *)(iVar6 + 4)) {
    if (*(int *)(iVar5 + 0xc) != *(int *)(iVar6 + 0xc)) {
      iVar7 = *(int *)(iVar5 + 4);
      goto LAB_1018ba24;
    }
LAB_1018ba39:
    uVar17 = 0;
    uVar16 = 0;
    uVar15 = 4;
    this_00 = this->vftable->TempRegister;
    puVar12 = local_28;
    uVar14 = *(undefined4 *)(this->pad_0xd0 + 0x2c);
    CNodeVariable::Print(this_00);
    iVar7 = (*(code *)this_00)(uVar14,puVar12,uVar15,uVar16,uVar17);
    if (iVar7 < 0) goto LAB_1018badf;
    uVar10 = 0;
    if (uVar4 != 0) {
      iVar7 = *(int *)((int)&this->field_0x10 + 4);
      do {
        local_18[uVar10] = local_28[*(int *)(*(int *)(iVar7 + puVar3[uVar10] * 4) + 0x10)];
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar4);
    }
    CShaderProgram::EmitInstComplex
              ((CShaderProgram *)this,2,local_18,uVar4,puVar2,puVar1,(uint *)0x0,uVar9,uVar10,
               0x1000000,uVar10,0);
    uVar11 = 0x58;
    puVar12 = local_18;
    puVar13 = puVar2;
    uVar10 = extraout_ECX;
  }
  else {
LAB_1018ba24:
    if ((iVar7 == *(int *)(uVar10 + 4)) && (*(int *)(iVar5 + 0xc) == *(int *)(uVar10 + 0xc)))
    goto LAB_1018ba39;
    puVar13 = (uint *)0x0;
    uVar11 = 10;
    puVar12 = puVar2;
  }
  CShaderProgram::EmitInstComplex
            ((CShaderProgram *)this,uVar11,puVar3,uVar4,puVar12,puVar1,puVar13,uVar9,uVar10,0,uVar10
             ,0);
LAB_1018badf:
  lVar8 = __security_check_cookie(local_8 ^ (uint)(local_18 + 5));
  return lVar8;
}

// ==========================================================================
// D3DXShader::CPSProgram::EmitSize
// Address: 1018bb00   Size: 32 bytes
// Mangled: ?EmitSize@CPSProgram@D3DXShader@@MAEJXZ
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CPSProgram::EmitSize(void) */

long __thiscall D3DXShader::CPSProgram::EmitSize(CPSProgram *this)

{
  uint *puVar1;
  
  puVar1 = (uint *)(*(int *)((int)&this->field_0x108 + 4) + *(int *)&this->field_0x118 * 4);
  *puVar1 = *puVar1 | ((*(int *)&this->field_0x110 - *(int *)&this->field_0x118) + -1) * 0x1000000;
  return 0;
}

// ==========================================================================
// D3DXShader::CPSProgram::EmitObjectDCL
// Address: 1018bb30   Size: 210 bytes
// Mangled: ?EmitObjectDCL@CPSProgram@D3DXShader@@MAEJPAVCArgument@2@@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CPSProgram::EmitObjectDCL(class
   D3DXShader::CArgument *) */

long __thiscall D3DXShader::CPSProgram::EmitObjectDCL(CPSProgram *this,CArgument *param_1)

{
  CNodeVariable *this_00;
  long lVar1;
  uint uVar2;
  long lVar3;
  CProgram *this_01;
  undefined4 uVar4;
  undefined4 uVar5;
  ulong uVar6;
  
  if ((*(int *)&this->field_0x158 == 0) && ((*(uint *)param_1->pad_0x0 & 0x10000000) == 0)) {
    lVar1 = CShaderProgram::EmitInst((CShaderProgram *)this,0x200001f);
    if (-1 < lVar1) {
      if (*(int *)((int)&param_1->field_0x38 + 4) == 0x200000) {
        uVar6 = 0x90000000;
      }
      else if (*(int *)((int)&param_1->field_0x38 + 4) == 0x400000) {
        uVar6 = 0xa0000000;
      }
      else {
        if (*(int *)((int)&param_1->field_0x38 + 4) != 0x800000) {
          CProgram::Error(this_01,(CNode *)this,0,(char *)0x12ce,
                          "internal error: unexpected Alias on texture declaration");
          return -0x7fffbffb;
        }
        uVar6 = 0x98000000;
      }
      lVar1 = CShaderProgram::Emit((CShaderProgram *)this,uVar6);
      if (-1 < lVar1) {
        uVar5 = 0;
        uVar4 = 0xf0000;
        this_00 = this->vftable->EmitDest;
        uVar2 = *(uint *)((int)&param_1->field_0x8 + 4) & 0x7ff | 0xa0000800;
        CNodeVariable::Print(this_00);
        lVar1 = (*(code *)this_00)(uVar2,uVar4,uVar5);
        if (-1 < lVar1) {
          lVar3 = CShaderProgram::ValidateInst((CShaderProgram *)this);
          lVar1 = 0;
          if (lVar3 < 0) {
            lVar1 = lVar3;
          }
        }
      }
    }
  }
  else {
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader::CPSProgram::EmitDCL
// Address: 1018bc10   Size: 835 bytes
// Mangled: ?EmitDCL@CPSProgram@D3DXShader@@MAEJPAVCArgument@2@PAK@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CPSProgram::EmitDCL(class D3DXShader::CArgument
   *,unsigned long *) */

long __thiscall D3DXShader::CPSProgram::EmitDCL(CPSProgram *this,CArgument *param_1,ulong *param_2)

{
  char cVar1;
  CNodeVariable *pCVar2;
  int iVar3;
  uint uVar4;
  D3DX_SEMANTIC *pDVar5;
  long lVar6;
  char *pcVar7;
  uint *puVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  CArgument **ppCVar14;
  undefined4 uVar15;
  CD3DXNEW *pCVar16;
  CArgument *local_3c;
  ulong local_38;
  uint local_34;
  uint local_30;
  uint *local_2c;
  char local_28 [16];
  uint local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  local_2c = param_2;
  local_3c = param_1;
  pCVar16 = *(CD3DXNEW **)((int)&param_1->field_0x68 + 4);
  pCVar2 = this->vftable->SemanticType;
  CNodeVariable::Print(pCVar2);
  local_38 = (*(code *)pCVar2)();
  uVar12 = *(uint *)((int)&param_1->field_0x68 + 4);
  pCVar2 = this->vftable->SemanticIndex;
  CNodeVariable::Print(pCVar2);
  uVar4 = (*(code *)pCVar2)();
  if (*(int *)&this->field_0x158 == 0) {
    if (local_38 == 0xb) {
      if (*(uint *)&this->field_0x28 <= uVar4) goto LAB_1018bf42;
      *local_2c = uVar4;
      uVar12 = *(uint *)(this->pad_0x200 + uVar4 * 4 + 0x18);
      local_30 = 1;
    }
    else {
      if ((local_38 != 6) || (7 < uVar4)) goto LAB_1018bf42;
      *local_2c = uVar4 + 2;
      uVar12 = *(uint *)(this->pad_0x200 + uVar4 * 4 + -8);
      local_30 = 3;
    }
    uVar11 = 0;
    puVar8 = (uint *)0x0;
    local_2c = (uint *)0x0;
    if (uVar12 != 0) {
      do {
        if (uVar11 == 0) {
          puVar8 = (uint *)((uint)puVar8 | 0x10000);
        }
        else if (uVar11 == 1) {
          puVar8 = (uint *)((uint)puVar8 | 0x20000);
        }
        else if (uVar11 == 2) {
          puVar8 = (uint *)((uint)puVar8 | 0x40000);
        }
        else if (uVar11 == 3) {
          puVar8 = (uint *)((uint)puVar8 | 0x80000);
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar12);
      param_1 = local_3c;
      local_2c = puVar8;
    }
    if ((local_30 != 1) &&
       (((*(byte *)((int)&this->field_0xc8 + 4) & 0x20) != 0 ||
        ((local_38 == 6 && ((*(uint *)param_1->pad_0x0 & 0x2000000) != 0)))))) {
      local_2c = (uint *)((uint)local_2c | 0x200000);
    }
    local_34 = *(uint *)param_1->pad_0x0 >> 2 & 0x400000;
    lVar6 = CShaderProgram::EmitInst((CShaderProgram *)this,0x200001f);
    if ((-1 < lVar6) &&
       (lVar6 = CShaderProgram::Emit((CShaderProgram *)this,0x80000000), -1 < lVar6)) {
      if ((*(byte *)((int)&this->field_0xc8 + 4) & 1) != 0) {
        local_18[0] = 0xffffffff;
        uVar12 = 0;
        local_18[1] = 0xffffffff;
        local_18[2] = 0xffffffff;
        local_18[3] = 0xffffffff;
        if (*(int *)&this->field_0x8 != 0) {
          piVar13 = *(int **)((int)&this->field_0x10 + 4);
          iVar10 = *(int *)(local_3c->pad_0x0 + 4);
          do {
            iVar3 = *piVar13;
            if (iVar10 == *(int *)(iVar3 + 4)) {
              if ((*(int *)&local_3c->field_0x8 == *(int *)(iVar3 + 8)) &&
                 (*(int *)((int)&local_3c->field_0x8 + 4) == *(int *)(iVar3 + 0xc))) {
                local_18[*(int *)(iVar3 + 0x10)] = uVar12;
              }
              iVar10 = *(int *)(local_3c->pad_0x0 + 4);
            }
            uVar12 = uVar12 + 1;
            piVar13 = piVar13 + 1;
          } while (uVar12 < *(uint *)&this->field_0x8);
        }
        local_38 = 0;
        iVar10 = 0;
        uVar12 = 0;
        do {
          if (local_18[uVar12] != 0xffffffff) {
            local_18[iVar10] = local_18[uVar12];
            iVar10 = iVar10 + 1;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < 4);
        uVar15 = 1;
        pCVar2 = this->vftable->DestMask;
        ppCVar14 = &local_3c;
        puVar8 = local_18;
        CNodeVariable::Print(pCVar2);
        iVar10 = (*(code *)pCVar2)(puVar8,iVar10,ppCVar14,uVar15);
        if (iVar10 < 0) goto LAB_1018bf42;
      }
      uVar15 = 0;
      pCVar2 = this->vftable->EmitDest;
      uVar12 = (local_30 | 0xfffffff8) << 0x1c | uVar4 & 0x7ff | local_34;
      puVar8 = local_2c;
      CNodeVariable::Print(pCVar2);
      iVar10 = (*(code *)pCVar2)(uVar12,puVar8,uVar15);
      if (-1 < iVar10) {
        CShaderProgram::ValidateInst((CShaderProgram *)this);
      }
    }
    goto LAB_1018bf42;
  }
  if (*(int *)((int)&param_1->field_0x68 + 4) == -1) goto LAB_1018bf42;
  if (local_38 != 0xffff) {
    pDVar5 = CShaderProgram::FindSemantic((CShaderProgram *)this,local_38);
    StringCbPrintfA(local_28,0x20,"v_%s%d",*(undefined4 *)pDVar5,uVar4);
    local_18[3] = local_18[3] & 0xffffff;
    lVar6 = CFragmentRegisterAllocator::AddElement
                      ((CFragmentRegisterAllocator *)((int)&this->field_0x1d0 + 4),local_28,
                       *(uint *)((int)&param_1->field_0x8 + 4),1);
    if (lVar6 < 0) goto LAB_1018bf42;
    *(int *)&this->field_0x1f0 = *(int *)&this->field_0x1f0 + 1;
    if (((((*(byte *)((int)&this->field_0xc8 + 4) & 1) != 0) &&
         (iVar10 = *(int *)&param_1->field_0x60, iVar10 != 0)) && (*(int *)(iVar10 + 4) == 6)) &&
       (local_30 = *(uint *)(iVar10 + 0x14), *(int *)(local_30 + 4) == 3)) {
      pcVar9 = *(char **)(local_30 + 0x18);
      pcVar7 = pcVar9 + 1;
      do {
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      local_3c = (CArgument *)(pcVar9 + (3 - (int)pcVar7));
      pcVar7 = operator_new(uVar12,pCVar16);
      if (pcVar7 == (char *)0x0) goto LAB_1018bf42;
      StringCbPrintfA(pcVar7,(uint)local_3c,"n_%s",*(undefined4 *)(local_30 + 0x18));
      local_30 = CFragmentRegisterAllocator::AddElement
                           ((CFragmentRegisterAllocator *)((int)&this->field_0x1d0 + 4),pcVar7,
                            *(uint *)((int)&param_1->field_0x8 + 4),1);
      BasePrivate::Delete(pcVar7);
      if ((int)local_30 < 0) goto LAB_1018bf42;
      *(int *)&this->field_0x1f0 = *(int *)&this->field_0x1f0 + 1;
    }
  }
  if (local_2c != (uint *)0x0) {
    *local_2c = *(uint *)((int)&param_1->field_0x68 + 4);
  }
LAB_1018bf42:
  lVar6 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar6;
}

// ==========================================================================
// D3DXShader::CPSProgram::FindInput
// Address: 1018bf60   Size: 142 bytes
// Mangled: ?FindInput@CPSProgram@D3DXShader@@MAEJPAVCArgument@2@AAK1@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CPSProgram::FindInput(class D3DXShader::CArgument
   *,unsigned long &,unsigned long &) */

long __thiscall
D3DXShader::CPSProgram::FindInput(CPSProgram *this,CArgument *param_1,ulong *param_2,ulong *param_3)

{
  CNodeVariable *pCVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)((int)&param_1->field_0x68 + 4);
  pCVar1 = this->vftable->SemanticType;
  CNodeVariable::Print(pCVar1);
  iVar2 = (*(code *)pCVar1)(uVar4);
  uVar4 = *(undefined4 *)((int)&param_1->field_0x68 + 4);
  pCVar1 = this->vftable->SemanticIndex;
  CNodeVariable::Print(pCVar1);
  uVar3 = (*(code *)pCVar1)(uVar4);
  *param_2 = uVar3;
  if (iVar2 == 0xb) {
    if (*(uint *)&this->field_0x28 <= uVar3) {
      return -0x7fffbffb;
    }
    *param_3 = 1;
  }
  else if (iVar2 == 6) {
    if (7 < uVar3) {
      return -0x7fffbffb;
    }
    *param_3 = 3;
  }
  else {
    if (iVar2 != 0xffff) {
      return -0x7fffbffb;
    }
    *param_3 = 0;
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CPSProgram::FindOutput
// Address: 1018c000   Size: 150 bytes
// Mangled: ?FindOutput@CPSProgram@D3DXShader@@MAEJPAVCArgument@2@AAK1PAH@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CPSProgram::FindOutput(class D3DXShader::CArgument
   *,unsigned long &,unsigned long &,int *) */

long __thiscall
D3DXShader::CPSProgram::FindOutput
          (CPSProgram *this,CArgument *param_1,ulong *param_2,ulong *param_3,int *param_4)

{
  CNodeVariable *pCVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)((int)&param_1->field_0x68 + 4);
  pCVar1 = this->vftable->SemanticType;
  CNodeVariable::Print(pCVar1);
  iVar2 = (*(code *)pCVar1)(uVar4);
  uVar4 = *(undefined4 *)((int)&param_1->field_0x68 + 4);
  pCVar1 = this->vftable->SemanticIndex;
  CNodeVariable::Print(pCVar1);
  uVar3 = (*(code *)pCVar1)(uVar4);
  *param_2 = uVar3;
  if (iVar2 == 0xb) {
    if (3 < uVar3) {
      return -0x7fffbffb;
    }
    *param_3 = 8;
  }
  else {
    if (iVar2 != 0xd) {
      if (iVar2 != 0xffff) {
        return -0x7fffbffb;
      }
      iVar2 = 0;
      *param_3 = 0;
      goto LAB_1018c080;
    }
    if (uVar3 != 0) {
      return -0x7fffbffb;
    }
    *param_3 = 9;
  }
  iVar2 = 1;
LAB_1018c080:
  if (param_4 != (int *)0x0) {
    *param_4 = iVar2;
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CPSProgram::ViolatesPortConstraints
// Address: 1018c0a0   Size: 608 bytes
// Mangled: ?ViolatesPortConstraints@CPSProgram@D3DXShader@@MAEHPAVCInstruction@2@PAI@Z
// ==========================================================================
/* protected: virtual int __thiscall D3DXShader::CPSProgram::ViolatesPortConstraints(class
   D3DXShader::CInstruction *,unsigned int *) */

int __thiscall
D3DXShader::CPSProgram::ViolatesPortConstraints
          (CPSProgram *this,CInstruction *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  CNodeVariable *this_00;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int local_b8;
  uint local_b0;
  uint local_a0;
  uint auStack_98 [18];
  uint auStack_50 [18];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(auStack_50 + 0x13);
  if (param_1 != (CInstruction *)0x0) {
    uVar3 = *(uint *)param_1->pad_0x0 & 0xfff00000;
    if ((uVar3 != 0) && (uVar3 != 0x20700000)) {
      uVar9 = *(uint *)param_1->pad_0x0 & 0xfffff;
      uVar3 = *(uint *)(param_1->pad_0x0 + 4) / uVar9;
      if (1 < uVar3) {
        iVar5 = *(int *)&this->field_0x80;
        iVar1 = *(int *)&this->field_0x88;
        iVar4 = *(int *)(this->pad_0x78 + 4);
        local_b0 = 0;
        auStack_50[iVar5] = 0;
        auStack_50[iVar1] = 0;
        auStack_50[iVar4] = 0;
        iVar2 = *(int *)(this->pad_0x90 + 4);
        auStack_98[iVar5] = 1;
        auStack_98[iVar1] = 3;
        auStack_50[iVar2] = 0;
        auStack_98[iVar4] = 1;
        auStack_98[iVar2] = 1;
        local_a0 = 0;
        local_b8 = 0;
        do {
          iVar5 = *(int *)(*(int *)((int)&this->field_0x10 + 4) +
                          *(int *)(local_b8 + *(int *)&param_1->field_0x8) * 4);
          iVar1 = *(int *)(*(int *)&this->field_0x10 + *(int *)(iVar5 + 4) * 4);
          uVar6 = *(uint *)(iVar1 + 4);
          if ((uVar6 & 0x280) == 0x200) {
            uVar6 = *(uint *)(this->pad_0x78 + 4);
          }
          else if ((char)uVar6 < '\0') {
            uVar6 = *(uint *)(this->pad_0x90 + 4);
          }
          else {
            if ((uVar6 & 0x210) == 0x10) {
              this_00 = this->vftable->SemanticType;
              uVar10 = *(undefined4 *)(iVar5 + 0x6c);
              CNodeVariable::Print(this_00);
              iVar4 = (*(code *)this_00)(uVar10);
              if (iVar4 != 0xffff) {
                uVar6 = *(uint *)&this->field_0x80;
                goto LAB_1018c20a;
              }
            }
            uVar6 = *(uint *)&this->field_0x88;
          }
LAB_1018c20a:
          uVar8 = 0;
          if (local_a0 != 0) {
            piVar7 = *(int **)&param_1->field_0x8;
            do {
              iVar4 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + *piVar7 * 4);
              if (((*(int *)(iVar5 + 4) == *(int *)(iVar4 + 4)) &&
                  (*(int *)(iVar5 + 8) == *(int *)(iVar4 + 8))) &&
                 (*(int *)(iVar5 + 0xc) == *(int *)(iVar4 + 0xc))) break;
              piVar7 = piVar7 + uVar9;
              uVar8 = uVar8 + 1;
            } while (uVar8 < local_a0);
          }
          if ((((uVar8 == local_a0) && (uVar6 < 0x12)) &&
              (auStack_50[uVar6] = auStack_50[uVar6] + 1, auStack_98[uVar6] < auStack_50[uVar6])) ||
             (((*(uint *)(iVar1 + 4) & 0x200) != 0 && (local_b0 = local_b0 + 1, 2 < local_b0)))) {
            if (param_2 != (uint *)0x0) {
              *param_2 = local_a0;
            }
            break;
          }
          local_a0 = local_a0 + 1;
          local_b8 = local_b8 + uVar9 * 4;
        } while (local_a0 < uVar3);
      }
    }
  }
  iVar5 = __security_check_cookie(local_8 ^ (uint)(auStack_50 + 0x13));
  return iVar5;
}

// ==========================================================================
// D3DXShader::CPSProgram::RemapInput
// Address: 1018c36f   Size: 535 bytes
// Mangled: ?RemapInput@CPSProgram@D3DXShader@@IAEJAAPAVCInstruction@2@II@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSProgram::RemapInput(class D3DXShader::CInstruction *
   &,unsigned int,unsigned int) */

long __thiscall
D3DXShader::CPSProgram::RemapInput
          (CPSProgram *this,CInstruction **param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  CNodeVariable *this_00;
  int iVar3;
  CInstruction *pCVar4;
  long lVar5;
  int *piVar6;
  CD3DXNEW *unaff_ESI;
  uint uVar7;
  uint unaff_EDI;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int local_2c;
  undefined4 local_28 [4];
  int local_18 [5];
  
  local_18[4] = ___security_cookie ^ (uint)(local_18 + 5);
  uVar7 = 0;
  if (param_3 != 0) {
    piVar6 = *(int **)(*(int *)&this->field_0x100 + 8);
    iVar1 = *(int *)((int)&this->field_0x10 + 4);
    iVar3 = *(int *)(iVar1 + **(int **)(*(int *)&this->field_0x100 + 0x10) * 4);
    do {
      iVar2 = *(int *)(iVar1 + *piVar6 * 4);
      if ((*(int *)(iVar3 + 4) == *(int *)(iVar2 + 4)) &&
         (*(int *)(iVar3 + 0xc) == *(int *)(iVar2 + 0xc))) break;
      piVar6 = piVar6 + param_2;
      uVar7 = uVar7 + 1;
    } while (uVar7 < param_3);
  }
  if (uVar7 != param_3) {
    iVar1 = *(int *)(*(int *)&this->field_0x100 + 8) + param_2 * uVar7 * 4;
    local_18[0] = -1;
    local_18[1] = -1;
    local_18[2] = -1;
    local_18[3] = -1;
    uVar7 = 0;
    if (param_2 != 0) {
      iVar3 = *(int *)((int)&this->field_0x10 + 4);
      do {
        iVar2 = *(int *)(iVar1 + uVar7 * 4);
        uVar7 = uVar7 + 1;
        local_18[*(int *)(*(int *)(iVar3 + iVar2 * 4) + 0x10)] = iVar2;
      } while (uVar7 < param_2);
    }
    uVar7 = 0;
    this_00 = this->vftable->TempRegister;
    uVar13 = 0;
    puVar10 = local_28;
    uVar12 = 0;
    uVar11 = 4;
    uVar9 = *(undefined4 *)(this->pad_0xd0 + 0x2c);
    uVar8 = (~-(uint)(local_18[0] == -1) & 1) + (~-(uint)(local_18[2] == -1) & 1) +
            (~-(uint)(local_18[1] == -1) & 1) + (~-(uint)(local_18[3] == -1) & 1);
    CNodeVariable::Print(this_00);
    iVar3 = (*(code *)this_00)(uVar9,puVar10,uVar11,uVar12,uVar13);
    if (-1 < iVar3) {
      pCVar4 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
      if (pCVar4 == (CInstruction *)0x0) {
        *param_1 = (CInstruction *)0x0;
      }
      else {
        pCVar4 = (CInstruction *)CInstruction::CInstruction(pCVar4);
        *param_1 = pCVar4;
        if (((pCVar4 != (CInstruction *)0x0) &&
            (lVar5 = CInstruction::Initialize(pCVar4,uVar8 | 0x10000000,uVar8,uVar8,0), -1 < lVar5))
           && (lVar5 = CInstruction::Instance(*param_1,*(CInstruction **)&this->field_0x100),
              -1 < lVar5)) {
          local_2c = 0;
          uVar8 = 0;
          do {
            if (*(int *)((int)local_18 + uVar8) != -1) {
              *(undefined4 *)(local_2c + *(int *)&(*param_1)->field_0x10) =
                   *(undefined4 *)((int)local_28 + uVar8);
              *(undefined4 *)(local_2c + *(int *)&(*param_1)->field_0x8) =
                   *(undefined4 *)((int)local_18 + uVar8);
              local_2c = local_2c + 4;
            }
            uVar8 = uVar8 + 4;
          } while (uVar8 < 0x10);
          if (param_2 != 0) {
            do {
              *(undefined4 *)(iVar1 + uVar7 * 4) =
                   local_28[*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                             *(int *)(iVar1 + uVar7 * 4) * 4) + 0x10)];
              uVar7 = uVar7 + 1;
            } while (uVar7 < param_2);
          }
        }
      }
    }
  }
  lVar5 = __security_check_cookie(local_18[4] ^ (uint)(local_18 + 5));
  return lVar5;
}

// ==========================================================================
// D3DXShader::CPSProgram::RemapOutputMov
// Address: 1018c58c   Size: 356 bytes
// Mangled: ?RemapOutputMov@CPSProgram@D3DXShader@@IAEJAAPAVCInstruction@2@I@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSProgram::RemapOutputMov(class D3DXShader::CInstruction
   * &,unsigned int) */

long __thiscall
D3DXShader::CPSProgram::RemapOutputMov(CPSProgram *this,CInstruction **param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  CInstruction *pCVar4;
  long lVar5;
  CInstruction **extraout_EDX;
  CInstruction **ppCVar6;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  uint uVar7;
  uint local_24;
  uint auStack_18 [4];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(auStack_18 + 5);
  uVar7 = 0;
  uVar2 = 0;
  local_24 = 0;
  if (*(int *)&this->field_0x8 != 0) {
    local_24 = 0;
    do {
      iVar1 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar2 * 4);
      if ((*(int *)&this->field_0x88 == *(int *)(iVar1 + 4)) &&
         (uVar3 = *(uint *)(iVar1 + 0xc), local_24 <= uVar3)) {
        local_24 = uVar3 + 1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)&this->field_0x8);
  }
  uVar2 = 0;
  do {
    uVar3 = CBaseProgram::AddArgument
                      ((CBaseProgram *)this,*(uint *)&this->field_0x88,local_24,uVar2,
                       (double)((ulonglong)unaff_EDI << 0x20));
    auStack_18[uVar2] = uVar3;
    if (uVar3 == 0xffffffff) goto LAB_1018c6df;
    uVar2 = uVar2 + 1;
  } while (uVar2 < 4);
  pCVar4 = CInstruction::operator_new(unaff_EDI,unaff_ESI);
  if (pCVar4 == (CInstruction *)0x0) {
    *param_1 = (CInstruction *)0x0;
  }
  else {
    pCVar4 = (CInstruction *)CInstruction::CInstruction(pCVar4);
    *param_1 = pCVar4;
    if (pCVar4 != (CInstruction *)0x0) {
      lVar5 = CInstruction::Initialize(pCVar4,param_2 & 0xfffff | 0x10000000,param_2,param_2,0);
      pCVar4 = *param_1;
      if (-1 < lVar5) {
        lVar5 = CInstruction::Instance(pCVar4,*(CInstruction **)&this->field_0x100);
        if (-1 < lVar5) {
          ppCVar6 = extraout_EDX;
          if (param_2 != 0) {
            do {
              uVar2 = auStack_18[uVar7];
              *(uint *)(*(int *)&(*ppCVar6)->field_0x8 + uVar7 * 4) = uVar2;
              *(undefined4 *)(*(int *)&(*param_1)->field_0x10 + uVar7 * 4) =
                   *(undefined4 *)(*(int *)(*(int *)&this->field_0x100 + 0x10) + uVar7 * 4);
              *(uint *)(*(int *)(*(int *)&this->field_0x100 + 0x10) + uVar7 * 4) = uVar2;
              uVar7 = uVar7 + 1;
              ppCVar6 = param_1;
            } while (uVar7 < param_2);
          }
          goto LAB_1018c6df;
        }
        pCVar4 = *extraout_EDX;
      }
      if (pCVar4 != (CInstruction *)0x0) {
        CInstruction::_scalar_deleting_destructor_(pCVar4,(uint)pCVar4);
      }
    }
  }
LAB_1018c6df:
  lVar5 = __security_check_cookie(local_8 ^ (uint)(auStack_18 + 5));
  return lVar5;
}

// ==========================================================================
// D3DXShader::CPSProgram::Unswizzle
// Address: 1018c6f6   Size: 3772 bytes
// Mangled: ?Unswizzle@CPSProgram@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPSProgram::Unswizzle(void) */

long __thiscall D3DXShader::CPSProgram::Unswizzle(CPSProgram *this)

{
  int iVar1;
  CNodeVariable *this_00;
  uint *puVar2;
  CPSLegacyProgram_vtbl **ppCVar3;
  CProgram *this_01;
  bool bVar4;
  CPSLegacyProgram *pCVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  CInstruction *pCVar9;
  uint uVar10;
  uint uVar11;
  CPSLegacyProgram *this_02;
  CPSLegacyProgram *extraout_ECX;
  CPSLegacyProgram *extraout_ECX_00;
  CPSLegacyProgram *extraout_ECX_01;
  CPSLegacyProgram *extraout_ECX_02;
  CPSLegacyProgram *extraout_ECX_03;
  CPSLegacyProgram *extraout_ECX_04;
  CPSLegacyProgram *extraout_ECX_05;
  CPSLegacyProgram *extraout_ECX_06;
  CPSLegacyProgram *extraout_ECX_07;
  CPSLegacyProgram *extraout_ECX_08;
  CPSLegacyProgram *extraout_ECX_09;
  CPSLegacyProgram *extraout_ECX_10;
  CPSLegacyProgram *extraout_ECX_11;
  CPSLegacyProgram *extraout_ECX_12;
  CPSLegacyProgram *extraout_ECX_13;
  CPSLegacyProgram *extraout_ECX_14;
  CPSLegacyProgram *extraout_ECX_15;
  CPSLegacyProgram *extraout_ECX_16;
  CPSLegacyProgram *extraout_ECX_17;
  CPSLegacyProgram *extraout_ECX_18;
  CPSLegacyProgram *extraout_ECX_19;
  CPSLegacyProgram *extraout_ECX_20;
  CPSLegacyProgram *extraout_ECX_21;
  CPSLegacyProgram *extraout_ECX_22;
  CPSLegacyProgram *extraout_ECX_23;
  CPSLegacyProgram *extraout_ECX_24;
  CPSLegacyProgram *extraout_ECX_25;
  CPSLegacyProgram *extraout_ECX_26;
  CPSLegacyProgram *extraout_ECX_27;
  CPSLegacyProgram *extraout_ECX_28;
  CPSLegacyProgram *extraout_ECX_29;
  CPSLegacyProgram *extraout_ECX_30;
  int *piVar12;
  int *piVar13;
  CD3DXNEW *unaff_ESI;
  CPSLegacyProgram *pCVar14;
  uint **ppuVar15;
  uint *unaff_EDI;
  CPSLegacyProgram *pCVar16;
  CPSLegacyProgram *pCVar17;
  CPSLegacyProgram *pCVar18;
  CInstruction *pCVar19;
  undefined4 uVar20;
  CPSLegacyProgram *local_e4;
  CInstruction *local_d4;
  CPSLegacyProgram *local_d0;
  CPSLegacyProgram *local_cc;
  CPSLegacyProgram *local_c8;
  CPSLegacyProgram *local_c4;
  CPSLegacyProgram *local_c0;
  CPSLegacyProgram *local_bc;
  CPSLegacyProgram *local_b8;
  CPSLegacyProgram *local_b4;
  CInstruction *local_b0;
  CPSLegacyProgram_vtbl *local_ac [16];
  uint local_6c [4];
  uint local_5c [9];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint local_2c [9];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_2c + 10);
  pCVar9 = *(CInstruction **)&this->field_0x100;
  local_b4 = (CPSLegacyProgram *)0x0;
  local_c4 = (CPSLegacyProgram *)0x0;
  local_b0 = (CInstruction *)0x0;
  local_d4 = (CInstruction *)0x0;
  uVar11 = *(uint *)pCVar9->pad_0x0 & 0xfff00000;
  if (uVar11 == 0) goto LAB_1018cde6;
  pCVar14 = (CPSLegacyProgram *)(*(uint *)pCVar9->pad_0x0 & 0xfffff);
  pCVar5 = (CPSLegacyProgram *)(*(uint *)(pCVar9->pad_0x0 + 4) / (uint)pCVar14);
  bVar4 = true;
  if (((uVar11 != 0x50000000) && (uVar11 != 0x50200000)) && (uVar11 != 0x70800000)) {
    bVar4 = false;
  }
  local_c0 = (CPSLegacyProgram *)0x0;
  local_c8 = pCVar5;
  if (((uVar11 == 0x60500000) || (uVar11 == 0x60a00000)) ||
     ((uVar11 == 0x60f00000 || (uVar11 == 0x11000000)))) {
LAB_1018d58c:
    uVar11 = CBaseProgram::CopyInstruction((CBaseProgram *)this,pCVar9);
    pCVar17 = extraout_ECX_30;
    pCVar5 = local_b4;
    if (-1 < (int)uVar11) {
      **(undefined4 **)&this->field_0x100 = 0;
    }
LAB_1018cdc6:
    pCVar9 = local_b0;
  }
  else {
    if (bVar4) {
      if ((uVar11 == 0x50200000) || (uVar11 == 0x70800000)) goto LAB_1018d58c;
      this_01 = *(CProgram **)((int)&this->field_0x10 + 4);
      if (*(int *)(*(int *)(this_01->pad_0x40 + **(int **)&pCVar9->field_0x10 * 4 + -0x40) + 4) ==
          *(int *)((int)&this->field_0x80 + 4)) {
        CProgram::Error(this_01,(CNode *)this,*(uint *)((int)&pCVar9->field_0x38 + 4),(char *)0x12d1
                        ,"internal error: write to output with instruction other than mov");
        pCVar17 = extraout_ECX_17;
        goto LAB_1018cdc0;
      }
      local_c0 = (CPSLegacyProgram *)0x0;
      pCVar19 = pCVar9;
      if (pCVar5 != (CPSLegacyProgram *)0x0) {
        local_b8 = (CPSLegacyProgram *)local_ac;
        local_c4 = (CPSLegacyProgram *)0x0;
LAB_1018d1c5:
        local_b8->vftable = (CPSLegacyProgram_vtbl *)0xffffffff;
        *(undefined4 *)&local_b8->field_0x4 = 0xffffffff;
        *(undefined4 *)&local_b8->field_0x8 = 0xffffffff;
        *(undefined4 *)((int)&local_b8->field_0x8 + 4) = 0xffffffff;
        pCVar17 = (CPSLegacyProgram *)0x0;
        pCVar19 = *(CInstruction **)&this->field_0x100;
        if (pCVar14 != (CPSLegacyProgram *)0x0) {
          piVar12 = (int *)((int)local_c4->pad_0x20 +
                           *(int *)&(*(CInstruction **)&this->field_0x100)->field_0x8 + -0x20);
          pCVar17 = local_b8;
          pCVar5 = pCVar14;
          do {
            iVar8 = *piVar12;
            piVar12 = piVar12 + 1;
            pCVar17->vftable =
                 *(CPSLegacyProgram_vtbl **)(*(int *)(this_01->pad_0x40 + iVar8 * 4 + -0x40) + 0x10)
            ;
            pCVar17 = (CPSLegacyProgram *)&pCVar17->field_0x4;
            pCVar5 = (CPSLegacyProgram *)((int)&pCVar5[-1].field_0x480 + 7);
          } while (pCVar5 != (CPSLegacyProgram *)0x0);
          pCVar5 = local_c8;
          pCVar19 = pCVar9;
          local_d0 = local_b8;
        }
        local_bc = (CPSLegacyProgram *)0x0;
        local_cc = (CPSLegacyProgram *)&g_Swizzle;
        do {
          iVar8 = CPSLegacyProgram::ValidSwizzle(pCVar17,(uint *)local_b8,(uint *)local_cc);
          if (iVar8 != 0) goto LAB_1018d26d;
          pCVar17 = (CPSLegacyProgram *)&local_bc->field_0x10;
          local_cc = (CPSLegacyProgram *)((int)local_cc + 0x10);
          local_bc = pCVar17;
        } while (pCVar17 < (undefined8 *)0x80);
        if ((this->pad_0x68[4] & 2) == 0) goto LAB_1018d56b;
        lVar7 = RemapInput(this,&local_d4,(uint)pCVar14,(uint)pCVar5);
        if (lVar7 < 0) {
          pCVar17 = extraout_ECX_18;
          pCVar9 = local_d4;
          pCVar5 = local_b4;
          goto LAB_1018cdcc;
        }
        local_b0 = local_d4;
        if (local_d4 != (CInstruction *)0x0) {
          uVar11 = CBaseProgram::AddInstruction((CBaseProgram *)this,local_d4);
          pCVar17 = extraout_ECX_19;
          if ((int)uVar11 < 0) goto LAB_1018cdc0;
          local_b0 = (CInstruction *)0x0;
        }
        pCVar9 = CInstruction::operator_new((uint)unaff_EDI,unaff_ESI);
        pCVar17 = extraout_ECX_20;
        if (pCVar9 == (CInstruction *)0x0) goto LAB_1018cdc0;
        local_b8 = (CPSLegacyProgram *)CInstruction::CInstruction(pCVar9);
        pCVar17 = (CPSLegacyProgram *)0x0;
        if (local_b8 == (CPSLegacyProgram *)0x0) goto LAB_1018cdc0;
        iVar8 = *(int *)&this->field_0x8;
        uVar11 = 0;
        if (iVar8 != 0) {
          piVar12 = *(int **)((int)&this->field_0x10 + 4);
          do {
            if (((byte)*(undefined4 *)
                        (*(int *)(*(int *)&this->field_0x10 + *(int *)(*piVar12 + 4) * 4) + 4) & 3)
                == 3) {
              uVar10 = *(int *)(*piVar12 + 0xc) + 1;
              if (uVar11 < uVar10) {
                uVar11 = uVar10;
              }
            }
            piVar12 = piVar12 + 1;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
        lVar7 = CInstruction::Initialize((CInstruction *)local_b8,0x20500001,2,1,0);
        pCVar17 = extraout_ECX_21;
        if (lVar7 < 0) goto LAB_1018cdc0;
        lVar7 = CInstruction::Instance
                          ((CInstruction *)local_b8,*(CInstruction **)&this->field_0x100);
        pCVar17 = extraout_ECX_22;
        if (lVar7 < 0) goto LAB_1018cdc0;
        uVar10 = uVar11 + 1;
        local_e4 = (CPSLegacyProgram *)
                   CBaseProgram::AddArgument
                             ((CBaseProgram *)this,*(uint *)&this->field_0x88,uVar11,0,
                              (double)(ZEXT48(unaff_EDI) << 0x20));
        pCVar17 = local_e4;
        if (local_e4 == (CPSLegacyProgram *)0xffffffff) goto LAB_1018cdc0;
        **(undefined4 **)&local_b8->field_0x10 = local_e4;
        **(undefined4 **)&local_b8->field_0x8 = **(undefined4 **)(*(int *)&this->field_0x100 + 8);
        *(undefined4 *)(*(int *)&local_b8->field_0x8 + 4) =
             *(undefined4 *)(*(int *)(*(int *)&this->field_0x100 + 8) + (int)pCVar14 * 4);
        uVar11 = CBaseProgram::AddInstruction((CBaseProgram *)this,(CInstruction *)local_b8);
        pCVar17 = extraout_ECX_23;
        if ((int)uVar11 < 0) goto LAB_1018cdc0;
        local_b8 = (CPSLegacyProgram *)0x1;
        pCVar17 = extraout_ECX_23;
        if (pCVar14 < (CPSLegacyProgram *)&DAT_00000002) goto LAB_1018d57c;
        local_d4 = (CInstruction *)((int)pCVar14 * 4 + 4);
        while( true ) {
          pCVar9 = CInstruction::operator_new((uint)unaff_EDI,unaff_ESI);
          pCVar17 = extraout_ECX_24;
          if (pCVar9 == (CInstruction *)0x0) break;
          local_c4 = (CPSLegacyProgram *)CInstruction::CInstruction(pCVar9);
          pCVar17 = extraout_ECX_25;
          if (local_c4 == (CPSLegacyProgram *)0x0) break;
          lVar7 = CInstruction::Initialize((CInstruction *)local_c4,0x70300001,3,1,0);
          pCVar17 = extraout_ECX_26;
          if (lVar7 < 0) break;
          lVar7 = CInstruction::Instance
                            ((CInstruction *)local_c4,*(CInstruction **)&this->field_0x100);
          pCVar17 = extraout_ECX_27;
          if (lVar7 < 0) break;
          **(undefined4 **)&extraout_ECX_27->field_0x8 =
               *(undefined4 *)(*(int *)(*(int *)&this->field_0x100 + 8) + (int)local_b8 * 4);
          *(undefined4 *)(*(int *)&extraout_ECX_27->field_0x8 + 4) =
               *(undefined4 *)(local_d4->pad_0x0 + *(int *)(*(int *)&this->field_0x100 + 8));
          *(CPSLegacyProgram **)(*(int *)&extraout_ECX_27->field_0x8 + 8) = local_e4;
          if (local_b8 == (CPSLegacyProgram *)((int)&pCVar14[-1].field_0x480 + 7)) {
            **(undefined4 **)&extraout_ECX_27->field_0x10 =
                 **(undefined4 **)(*(int *)&this->field_0x100 + 0x10);
            pCVar5 = extraout_ECX_27;
          }
          else {
            pCVar17 = (CPSLegacyProgram *)
                      CBaseProgram::AddArgument
                                ((CBaseProgram *)this,*(uint *)&this->field_0x88,uVar10,0,
                                 (double)(ZEXT48(unaff_EDI) << 0x20));
            if (pCVar17 == (CPSLegacyProgram *)0xffffffff) break;
            **(undefined4 **)&local_c4->field_0x10 = pCVar17;
            pCVar5 = local_c4;
            uVar10 = uVar10 + 1;
            local_e4 = pCVar17;
          }
          uVar11 = CBaseProgram::AddInstruction((CBaseProgram *)this,(CInstruction *)pCVar5);
          pCVar17 = extraout_ECX_28;
          if ((int)uVar11 < 0) break;
          local_d4 = (CInstruction *)(local_d4->pad_0x0 + 4);
          local_b8 = (CPSLegacyProgram *)((int)&local_b8->vftable + 1);
          pCVar17 = extraout_ECX_28;
          if (pCVar14 <= local_b8) goto LAB_1018d57c;
        }
        goto LAB_1018cdc0;
      }
LAB_1018d56b:
      uVar11 = CBaseProgram::CopyInstruction((CBaseProgram *)this,pCVar19);
      pCVar17 = extraout_ECX_29;
      if ((int)uVar11 < 0) goto LAB_1018cdc0;
      goto LAB_1018d57c;
    }
    local_bc = (CPSLegacyProgram *)0x0;
    pCVar19 = pCVar9;
    if (pCVar5 != (CPSLegacyProgram *)0x0) {
      local_d4 = (CInstruction *)0x0;
      local_b8 = (CPSLegacyProgram *)local_ac;
      do {
        local_b8->vftable = (CPSLegacyProgram_vtbl *)0xffffffff;
        *(CPSLegacyProgram_vtbl **)((int)local_b8 + 4) = (CPSLegacyProgram_vtbl *)0xffffffff;
        *(CPSLegacyProgram_vtbl **)((int)local_b8 + 8) = (CPSLegacyProgram_vtbl *)0xffffffff;
        *(CPSLegacyProgram_vtbl **)((int)local_b8 + 0xc) = (CPSLegacyProgram_vtbl *)0xffffffff;
        pCVar19 = *(CInstruction **)&this->field_0x100;
        if (pCVar14 != (CPSLegacyProgram *)0x0) {
          iVar8 = *(int *)((int)&this->field_0x10 + 4);
          piVar12 = (int *)(local_d4->pad_0x0 + *(int *)&pCVar19->field_0x8);
          piVar13 = *(int **)&pCVar19->field_0x10;
          local_cc = pCVar14;
          do {
            iVar6 = *piVar12;
            piVar12 = piVar12 + 1;
            iVar1 = *piVar13;
            piVar13 = piVar13 + 1;
            local_cc = (CPSLegacyProgram *)((int)&local_cc[-1].field_0x480 + 7);
            local_ac[*(int *)(*(int *)(iVar8 + iVar1 * 4) + 0x10) + (int)local_bc * 4] =
                 *(CPSLegacyProgram_vtbl **)(*(int *)(iVar8 + iVar6 * 4) + 0x10);
          } while (local_cc != (CPSLegacyProgram *)0x0);
          local_cc = (CPSLegacyProgram *)0x0;
          pCVar19 = pCVar9;
        }
        local_b8 = (CPSLegacyProgram *)((int)local_b8 + 0x10);
        local_bc = (CPSLegacyProgram *)((int)&local_bc->vftable + 1);
        local_d4 = (CInstruction *)(local_d4->pad_0x0 + (int)pCVar14 * 4);
      } while (local_bc < pCVar5);
    }
    iVar8 = *(int *)((int)&this->field_0x10 + 4);
    local_d0 = *(CPSLegacyProgram **)(iVar8 + **(int **)&pCVar19->field_0x10 * 4);
    if ((*(byte *)(*(int *)(*(int *)&this->field_0x10 + *(int *)&local_d0->field_0x4 * 4) + 4) &
        0x20) == 0) {
      pCVar17 = (CPSLegacyProgram *)0x0;
      if (pCVar5 != (CPSLegacyProgram *)0x0) {
        local_c4 = (CPSLegacyProgram *)local_ac;
        do {
          local_bc = (CPSLegacyProgram *)0x0;
          local_cc = (CPSLegacyProgram *)&g_Swizzle;
          while (iVar8 = CPSLegacyProgram::ValidSwizzle(local_c4,(uint *)local_c4,(uint *)local_cc),
                iVar8 == 0) {
            local_bc = (CPSLegacyProgram *)&local_bc->field_0x10;
            local_cc = (CPSLegacyProgram *)((int)local_cc + 0x10);
            if ((undefined8 *)0x7f < local_bc) {
              local_c0 = (CPSLegacyProgram *)0x1;
              goto LAB_1018caac;
            }
          }
          pCVar17 = (CPSLegacyProgram *)((int)&pCVar17->vftable + 1);
          local_c4 = (CPSLegacyProgram *)&local_c4->field_0x10;
        } while (pCVar17 < pCVar5);
      }
LAB_1018caac:
      pCVar16 = local_c0;
      puVar2 = *(uint **)&this->field_0x100;
      if (((*puVar2 & 0xfff00000) == 0x10d00000) || ((*puVar2 & 0xfff00000) == 0x10e00000)) {
        local_d0 = (CPSLegacyProgram *)puVar2[1];
        bVar4 = false;
        if (local_d0 == (CPSLegacyProgram *)0x0) goto LAB_1018cc85;
        piVar12 = (int *)puVar2[2];
        pCVar5 = local_d0;
        do {
          iVar8 = *piVar12;
          piVar12 = piVar12 + 1;
          if ((*(uint *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) + iVar8 * 4) + 0x3c) &
              0x1f0000) != 0) {
            bVar4 = true;
          }
          pCVar5 = (CPSLegacyProgram *)((int)&pCVar5[-1].field_0x480 + 7);
        } while (pCVar5 != (CPSLegacyProgram *)0x0);
        pCVar5 = local_c8;
        if (!bVar4) goto LAB_1018cc85;
        uVar11 = 0;
        local_cc = (CPSLegacyProgram *)0x0;
        if (*(int *)&this->field_0x8 != 0) {
          do {
            iVar8 = *(int *)(*(int *)((int)&this->field_0x10 + 4) + uVar11 * 4);
            if ((*(int *)&this->field_0x88 == *(int *)(iVar8 + 4)) &&
               (ppCVar3 = *(CPSLegacyProgram_vtbl ***)(iVar8 + 0xc), local_cc <= ppCVar3)) {
              local_cc = (CPSLegacyProgram *)((int)ppCVar3 + 1);
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < *(uint *)&this->field_0x8);
        }
        local_bc = (CPSLegacyProgram *)0x0;
        do {
          uVar11 = CBaseProgram::AddArgument
                             ((CBaseProgram *)this,*(uint *)&this->field_0x88,(uint)local_cc,
                              (uint)local_bc,(double)(ZEXT48(unaff_EDI) << 0x20));
          local_6c[(int)local_bc] = uVar11;
          pCVar17 = local_bc;
          if (uVar11 == 0xffffffff) goto LAB_1018cdc0;
          local_bc = (CPSLegacyProgram *)((int)&local_bc->vftable + 1);
        } while (local_bc < (CPSLegacyProgram *)&DAT_00000004);
        pCVar9 = CInstruction::operator_new((uint)unaff_EDI,unaff_ESI);
        if (pCVar9 == (CInstruction *)0x0) {
          local_b0 = (CInstruction *)0x0;
          pCVar17 = extraout_ECX_03;
        }
        else {
          local_b0 = (CInstruction *)CInstruction::CInstruction(pCVar9);
          pCVar17 = extraout_ECX_04;
          if (local_b0 != (CInstruction *)0x0) {
            uVar11 = *(uint *)(*(int *)&this->field_0x100 + 4);
            lVar7 = CInstruction::Initialize
                              (local_b0,uVar11 & 0xfffff | 0x10000000,uVar11,
                               *(uint *)(*(int *)&this->field_0x100 + 0xc),0);
            pCVar17 = extraout_ECX_05;
            if (-1 < lVar7) {
              lVar7 = CInstruction::Instance(local_b0,*(CInstruction **)&this->field_0x100);
              pCVar17 = extraout_ECX_06;
              if (-1 < lVar7) {
                memcpy(*(void **)&extraout_ECX_06->field_0x10,local_6c,
                       *(int *)(*(int *)&this->field_0x100 + 0xc) << 2);
                memcpy(*(void **)&local_b0->field_0x8,*(void **)(*(int *)&this->field_0x100 + 8),
                       *(int *)(*(int *)&this->field_0x100 + 4) << 2);
                memcpy(*(void **)(*(int *)&this->field_0x100 + 8),local_6c,
                       *(int *)(*(int *)&this->field_0x100 + 4) << 2);
                uVar11 = CBaseProgram::AddInstruction((CBaseProgram *)this,local_b0);
                pCVar17 = extraout_ECX_07;
                if (-1 < (int)uVar11) {
                  local_b0 = (CInstruction *)0x0;
                  goto LAB_1018cc85;
                }
              }
            }
          }
        }
        goto LAB_1018cdc0;
      }
LAB_1018cc85:
      if ((pCVar16 == (CPSLegacyProgram *)0x0) || ((this->pad_0x68[4] & 2) == 0)) {
        pCVar19 = *(CInstruction **)&this->field_0x100;
        goto LAB_1018d56b;
      }
      pCVar16 = (CPSLegacyProgram *)0x0;
      local_d4 = (CInstruction *)0x0;
      local_c0 = (CPSLegacyProgram *)0x0;
      if (pCVar14 == (CPSLegacyProgram *)&DAT_00000004) {
        local_bc = (CPSLegacyProgram *)0x0;
        do {
          local_5c[0] = 0;
          local_5c[1] = 0;
          local_5c[2] = 0;
          local_5c[3] = 0;
          local_5c[4] = 0xffffffff;
          local_5c[5] = 0xffffffff;
          local_5c[6] = 0xffffffff;
          local_5c[7] = 0xffffffff;
          local_5c[(int)local_bc] = 0xffffffff;
          pCVar17 = (CPSLegacyProgram *)0x0;
          local_5c[(int)&local_bc->field_0x4] = 0;
          pCVar16 = (CPSLegacyProgram *)0x0;
          if (pCVar5 == (CPSLegacyProgram *)0x0) goto LAB_1018cef5;
          do {
            iVar8 = IsValidSwizzle(unaff_EDI,(uint *)unaff_ESI);
            pCVar18 = (CPSLegacyProgram *)0x1;
            if (iVar8 == 0) {
              pCVar17 = pCVar18;
            }
            pCVar5 = (CPSLegacyProgram *)((int)&pCVar5[-1].field_0x480 + 7);
          } while (pCVar5 != (CPSLegacyProgram *)0x0);
          pCVar16 = local_c8;
          if (pCVar17 == (CPSLegacyProgram *)0x0) goto LAB_1018cef5;
          local_bc = (CPSLegacyProgram *)((int)&local_bc->vftable + 1);
          pCVar5 = local_c8;
        } while (local_bc < (CPSLegacyProgram *)&DAT_00000004);
        local_b8 = (CPSLegacyProgram *)0x0;
        pCVar17 = (CPSLegacyProgram *)0x0;
        do {
          if (pCVar18 == (CPSLegacyProgram *)0x0) break;
          local_c4 = (CPSLegacyProgram *)0x0;
          pCVar5 = local_b8;
          pCVar16 = local_c8;
          do {
            if (local_c4 != pCVar5) {
              local_5c[0] = 0;
              local_5c[1] = 0;
              local_5c[2] = 0;
              local_5c[3] = 0;
              local_5c[4] = 0xffffffff;
              local_5c[5] = 0xffffffff;
              local_5c[6] = 0xffffffff;
              local_5c[7] = 0xffffffff;
              local_5c[(int)pCVar5] = 0xffffffff;
              pCVar18 = (CPSLegacyProgram *)0x0;
              local_5c[(int)local_c4] = 0xffffffff;
              local_5c[(int)&pCVar5->field_0x4] = 0;
              local_5c[(int)&local_c4->field_0x4] = 0;
              local_cc = (CPSLegacyProgram *)0x0;
              local_bc = pCVar16;
              do {
                iVar8 = IsValidSwizzle(unaff_EDI,(uint *)unaff_ESI);
                iVar6 = IsValidSwizzle(unaff_EDI,(uint *)unaff_ESI);
                if (iVar8 == 0) {
                  local_cc = (CPSLegacyProgram *)0x1;
LAB_1018cdfa:
                  pCVar18 = (CPSLegacyProgram *)0x1;
                }
                else if (iVar6 == 0) goto LAB_1018cdfa;
                pCVar17 = (CPSLegacyProgram *)0x1;
                local_bc = (CPSLegacyProgram *)((int)&local_bc[-1].field_0x480 + 7);
              } while (local_bc != (CPSLegacyProgram *)0x0);
              pCVar5 = local_b8;
              local_bc = pCVar18;
              if (pCVar18 == (CPSLegacyProgram *)0x0) {
                local_c0 = (CPSLegacyProgram *)0x1;
                break;
              }
              if (local_cc == (CPSLegacyProgram *)0x0) {
                local_5c[8] = local_5c[0];
                uStack_38 = local_5c[1];
                uStack_34 = local_5c[2];
                uStack_30 = local_5c[3];
                local_2c[0] = 0xffffffff;
                local_2c[1] = 0xffffffff;
                local_2c[2] = 0xffffffff;
                local_2c[3] = 0xffffffff;
                local_2c[4] = 0xffffffff;
                local_2c[5] = 0xffffffff;
                local_2c[6] = 0xffffffff;
                local_2c[7] = 0xffffffff;
                local_2c[(int)local_b8] = 0;
                local_2c[(int)&local_c4->field_0x4] = 0;
                local_d4 = (CInstruction *)0x1;
              }
              pCVar17 = local_c0;
              pCVar16 = local_c8;
            }
            local_c4 = (CPSLegacyProgram *)((int)&local_c4->vftable + 1);
          } while (local_c4 < (CPSLegacyProgram *)&DAT_00000004);
          local_b8 = (CPSLegacyProgram *)((int)&pCVar5->vftable + 1);
        } while (local_b8 < (CPSLegacyProgram *)&DAT_00000004);
        pCVar5 = local_c8;
        pCVar16 = local_c8;
        if (pCVar17 == (CPSLegacyProgram *)0x0) {
          if (local_d4 == (CInstruction *)0x0) goto LAB_1018d0b2;
          pCVar16 = (CPSLegacyProgram *)0x1;
          lVar7 = CShaderProgram::BuildInstruction
                            ((CShaderProgram *)this,local_5c + 8,(uint)local_c8,4);
          pCVar17 = extraout_ECX_09;
          if (-1 < lVar7) {
            lVar7 = CShaderProgram::BuildInstruction((CShaderProgram *)this,local_2c,(uint)pCVar5,4)
            ;
            pCVar17 = extraout_ECX_10;
            if (-1 < lVar7) {
              uVar11 = 4;
              puVar2 = local_2c;
              goto LAB_1018d095;
            }
          }
        }
        else {
LAB_1018cef5:
          lVar7 = CShaderProgram::BuildInstruction((CShaderProgram *)this,local_5c,(uint)pCVar16,4);
          pCVar17 = extraout_ECX_11;
          if (-1 < lVar7) {
            lVar7 = CShaderProgram::BuildInstruction
                              ((CShaderProgram *)this,local_5c + 4,(uint)pCVar16,4);
            pCVar17 = extraout_ECX_12;
            if (-1 < lVar7) goto LAB_1018d110;
          }
        }
      }
      else if (pCVar14 == (CPSLegacyProgram *)0x3) {
        pCVar17 = (CPSLegacyProgram *)0x0;
        pCVar18 = (CPSLegacyProgram *)0xffffffff;
        do {
          local_d0 = pCVar17;
          if (local_ac[(int)pCVar17] != (CPSLegacyProgram_vtbl *)0xffffffff) {
            local_d0 = pCVar18;
          }
          pCVar17 = (CPSLegacyProgram *)((int)&pCVar17->vftable + 1);
          pCVar18 = local_d0;
        } while (pCVar17 < (CPSLegacyProgram *)&DAT_00000004);
        if (local_d0 != (CPSLegacyProgram *)0xffffffff) {
          local_c8 = (CPSLegacyProgram *)0x0;
          do {
            pCVar17 = local_d0;
            if (pCVar16 != (CPSLegacyProgram *)0x0) goto LAB_1018d078;
            local_b8 = (CPSLegacyProgram *)0x0;
            pCVar18 = local_c8;
            do {
              if (pCVar16 != (CPSLegacyProgram *)0x0) break;
              if (local_b8 != pCVar18) {
                if (local_b8 != pCVar17) {
                  if (pCVar18 != pCVar17) {
                    local_5c[0] = 0xffffffff;
                    local_5c[1] = 0xffffffff;
                    local_5c[2] = 0xffffffff;
                    local_5c[3] = 0xffffffff;
                    local_5c[4] = 0;
                    local_5c[5] = 0;
                    local_5c[6] = 0;
                    local_5c[7] = 0;
                    bVar4 = false;
                    local_bc = (CPSLegacyProgram *)0x0;
                    local_5c[(int)local_c8] = 0;
                    local_5c[(int)local_b8] = 0;
                    local_5c[(int)&local_c8->field_0x4] = 0xffffffff;
                    local_5c[(int)&local_b8->field_0x4] = 0xffffffff;
                    local_5c[(int)&pCVar17->field_0x4] = 0xffffffff;
                    if (pCVar5 != (CPSLegacyProgram *)0x0) {
                      local_cc = (CPSLegacyProgram *)local_ac;
                      do {
                        if (bVar4) goto LAB_1018d048;
                        iVar8 = IsValidSwizzle(unaff_EDI,(uint *)unaff_ESI);
                        if (iVar8 == 0) {
                          bVar4 = true;
                        }
                        local_bc = (CPSLegacyProgram *)((int)&local_bc->vftable + 1);
                        local_cc = (CPSLegacyProgram *)((int)local_cc + 0x10);
                      } while (local_bc < pCVar5);
                      if (bVar4) {
LAB_1018d048:
                        pCVar18 = local_c8;
                        pCVar16 = local_c0;
                        goto LAB_1018d04e;
                      }
                    }
                    local_c0 = (CPSLegacyProgram *)0x1;
                    pCVar18 = local_c8;
                    pCVar16 = (CPSLegacyProgram *)0x1;
                  }
                }
              }
LAB_1018d04e:
              local_b8 = (CPSLegacyProgram *)((int)&local_b8->vftable + 1);
            } while (local_b8 < (CPSLegacyProgram *)&DAT_00000004);
            local_c8 = (CPSLegacyProgram *)((int)&pCVar18->vftable + 1);
          } while (local_c8 < (CPSLegacyProgram *)&DAT_00000004);
          if (pCVar16 == (CPSLegacyProgram *)0x0) goto LAB_1018d0b2;
LAB_1018d078:
          lVar7 = CShaderProgram::BuildInstruction((CShaderProgram *)this,local_5c,(uint)pCVar5,3);
          pCVar17 = extraout_ECX_13;
          if (-1 < lVar7) {
            uVar11 = 3;
            puVar2 = local_5c;
LAB_1018d095:
            lVar7 = CShaderProgram::BuildInstruction
                              ((CShaderProgram *)this,puVar2 + 4,(uint)pCVar5,uVar11);
            pCVar17 = extraout_ECX_14;
            if (-1 < lVar7) {
              if (pCVar16 != (CPSLegacyProgram *)0x0) goto LAB_1018d110;
              goto LAB_1018d0b2;
            }
          }
        }
      }
      else {
LAB_1018d0b2:
        local_bc = (CPSLegacyProgram *)0x0;
        if (pCVar14 != (CPSLegacyProgram *)0x0) {
          do {
            local_5c[0] = 0xffffffff;
            local_5c[1] = 0xffffffff;
            local_5c[2] = 0xffffffff;
            local_5c[3] = 0xffffffff;
            local_5c[*(int *)(*(int *)(*(int *)((int)&this->field_0x10 + 4) +
                                      *(int *)(*(int *)(*(int *)&this->field_0x100 + 0x10) +
                                              (int)local_bc * 4) * 4) + 0x10)] = 0;
            lVar7 = CShaderProgram::BuildInstruction
                              ((CShaderProgram *)this,local_5c,(uint)pCVar5,(uint)pCVar14);
            pCVar17 = extraout_ECX_15;
            if (lVar7 < 0) goto LAB_1018cdc0;
            local_bc = (CPSLegacyProgram *)((int)&local_bc->vftable + 1);
          } while (local_bc < pCVar14);
        }
LAB_1018d110:
        pCVar17 = (CPSLegacyProgram *)0x0;
        if (local_b4 != (CPSLegacyProgram *)0x0) {
          uVar11 = CBaseProgram::AddInstruction((CBaseProgram *)this,(CInstruction *)local_b4);
          pCVar17 = extraout_ECX_16;
          if ((int)uVar11 < 0) goto LAB_1018cdc0;
          local_b4 = (CPSLegacyProgram *)0x0;
          pCVar17 = extraout_ECX_16;
        }
LAB_1018d57c:
        **(undefined4 **)&this->field_0x100 = 0;
      }
LAB_1018cdc0:
      pCVar5 = local_b4;
      goto LAB_1018cdc6;
    }
    iVar8 = *(int *)(iVar8 + **(int **)&pCVar19->field_0x8 * 4);
    this_00 = this->vftable->SemanticType;
    uVar20 = *(undefined4 *)(local_d0->pad_0x58 + 0x14);
    CNodeVariable::Print(this_00);
    local_d0 = (CPSLegacyProgram *)(*(code *)this_00)(uVar20);
    pCVar5 = local_c8;
    if (local_d0 == (CPSLegacyProgram *)&DAT_0000ffff) goto LAB_1018caac;
    if (local_d0 == (CPSLegacyProgram *)0xb) {
      iVar6 = CPSLegacyProgram::ValidSwizzle(this_02,(uint *)local_ac,(uint *)&DAT_101d5578);
      local_c0 = (CPSLegacyProgram *)(uint)(iVar6 == 0);
LAB_1018c949:
      if (local_c0 == (CPSLegacyProgram *)0x0) goto LAB_1018c953;
LAB_1018c95c:
      lVar7 = RemapOutputMov(this,(CInstruction **)&local_c4,(uint)pCVar14);
      if (lVar7 < 0) {
        pCVar17 = extraout_ECX_00;
        pCVar5 = local_c4;
        goto LAB_1018cdc6;
      }
      local_b4 = local_c4;
    }
    else {
      if (local_d0 == (CPSLegacyProgram *)0xd) {
        ppuVar15 = &g_Swizzle;
        uVar11 = 0;
        pCVar5 = this_02;
        do {
          iVar6 = CPSLegacyProgram::ValidSwizzle(pCVar5,(uint *)local_ac,(uint *)ppuVar15);
          if (iVar6 != 0) {
            local_c0 = (CPSLegacyProgram *)0x0;
            goto LAB_1018c949;
          }
          uVar11 = uVar11 + 0x10;
          ppuVar15 = ppuVar15 + 4;
          pCVar5 = extraout_ECX;
        } while (uVar11 < 0x40);
        local_c0 = (CPSLegacyProgram *)0x1;
        goto LAB_1018c949;
      }
LAB_1018c953:
      if ((*(uint *)(iVar8 + 0x3c) & 0x1f0000) != 0) goto LAB_1018c95c;
    }
    local_5c[0] = 0;
    local_5c[1] = 0;
    local_5c[2] = 0;
    local_5c[3] = 0;
    iVar8 = IsValidSwizzle(unaff_EDI,(uint *)unaff_ESI);
    if ((iVar8 == 0) &&
       ((pCVar5 = local_c8, local_d0 != (CPSLegacyProgram *)0xd ||
        (local_ac[0] != (CPSLegacyProgram_vtbl *)0x0)))) goto LAB_1018caac;
    lVar7 = CShaderProgram::BuildInstruction
                      ((CShaderProgram *)this,local_5c,(uint)local_c8,(uint)pCVar14);
    pCVar5 = local_b4;
    pCVar17 = extraout_ECX_01;
    if ((lVar7 < 0) ||
       (**(undefined4 **)&this->field_0x100 = 0, local_b4 == (CPSLegacyProgram *)0x0))
    goto LAB_1018cdc6;
    uVar11 = CBaseProgram::AddInstruction((CBaseProgram *)this,(CInstruction *)local_b4);
    pCVar17 = extraout_ECX_02;
    pCVar9 = local_b0;
    if (-1 < (int)uVar11) {
      pCVar5 = (CPSLegacyProgram *)0x0;
    }
  }
LAB_1018cdcc:
  if (pCVar5 != (CPSLegacyProgram *)0x0) {
    CInstruction::_scalar_deleting_destructor_((CInstruction *)pCVar5,(uint)pCVar17);
    pCVar17 = extraout_ECX_08;
  }
  if (pCVar9 != (CInstruction *)0x0) {
    CInstruction::_scalar_deleting_destructor_(pCVar9,(uint)pCVar17);
  }
LAB_1018cde6:
  lVar7 = __security_check_cookie(local_8 ^ (uint)(local_2c + 10));
  return lVar7;
LAB_1018d26d:
  local_c0 = (CPSLegacyProgram *)((int)&local_c0->vftable + 1);
  local_b8 = (CPSLegacyProgram *)&local_b8->field_0x10;
  local_c4 = (CPSLegacyProgram *)((int)local_c4->pad_0x20 + (int)pCVar14 * 4 + -0x20);
  if (pCVar5 <= local_c0) goto LAB_1018d56b;
  goto LAB_1018d1c5;
}

// ==========================================================================
// D3DXShader::CPSProgram::SrcSwizzle
// Address: 1018d5c0   Size: 439 bytes
// Mangled: ?SrcSwizzle@CPSProgram@D3DXShader@@MAEJPAIIKPAK@Z
// ==========================================================================
/* protected: virtual long __thiscall D3DXShader::CPSProgram::SrcSwizzle(unsigned int *,unsigned
   int,unsigned long,unsigned long *) */

long __thiscall
D3DXShader::CPSProgram::SrcSwizzle
          (CPSProgram *this,uint *param_1,uint param_2,ulong param_3,ulong *param_4)

{
  int iVar1;
  uint *puVar2;
  CPSLegacyProgram *pCVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  byte bVar7;
  CPSLegacyProgram *extraout_ECX;
  uint uVar8;
  uint uVar9;
  uint **ppuVar10;
  uint uVar11;
  uint **local_2c;
  uint *local_28 [8];
  uint *local_8;
  
  local_8 = (uint *)(___security_cookie ^ (uint)(local_28 + 9));
  iVar5 = *(int *)((int)&this->field_0x10 + 4);
  iVar1 = *(int *)(iVar5 + *param_1 * 4);
  if ((*(byte *)(*(int *)(*(int *)&this->field_0x10 + *(int *)(iVar1 + 4) * 4) + 4) & 0x80) != 0) {
    *param_4 = 0xe40000;
    goto LAB_1018d767;
  }
  if ((param_3 & 0x10000) != 0) {
    local_28[4] = (uint *)0;
  }
  pCVar3 = (CPSLegacyProgram *)(uint)((param_3 & 0x10000) != 0);
  if ((param_3 & 0x20000) != 0) {
    local_28[(int)&pCVar3->field_0x4] = (uint *)0x1;
    pCVar3 = (CPSLegacyProgram *)((int)&pCVar3->vftable + 1);
  }
  if ((param_3 & 0x40000) != 0) {
    local_28[(int)&pCVar3->field_0x4] = (uint *)0x2;
    pCVar3 = (CPSLegacyProgram *)((int)&pCVar3->vftable + 1);
  }
  if ((param_3 & 0x80000) != 0) {
    local_28[(int)&pCVar3->field_0x4] = (uint *)0x3;
    pCVar3 = (CPSLegacyProgram *)((int)&pCVar3->vftable + 1);
  }
  if (pCVar3 < param_2) {
    param_2 = (uint)pCVar3;
  }
  iVar4 = *(int *)(this->pad_0x68 + 4) << 0x1e;
  if (iVar4 < 0) {
    local_28[0] = (uint *)0xffffffff;
LAB_1018d6bc:
    local_28[1] = local_28[0];
    local_28[2] = local_28[0];
    local_28[3] = local_28[0];
    if ((CPSLegacyProgram *)param_2 != (CPSLegacyProgram *)0x0) goto LAB_1018d6c9;
  }
  else {
    param_3 = 0;
    if ((CPSLegacyProgram *)param_2 == (CPSLegacyProgram *)0x0) {
LAB_1018d6b9:
      local_28[0] = *(uint **)(iVar1 + 0x10);
      goto LAB_1018d6bc;
    }
    do {
      if (*(int *)(iVar1 + 0x10) != *(int *)(*(int *)(iVar5 + param_1[param_3] * 4) + 0x10)) break;
      param_3 = (int)&((CPSLegacyProgram *)param_3)->vftable + 1;
    } while (param_3 < param_2);
    if (param_2 <= param_3) goto LAB_1018d6b9;
    local_28[0] = (uint *)0x0;
    local_28[1] = (uint *)0x1;
    local_28[2] = (uint *)0x2;
    local_28[3] = (uint *)0x3;
LAB_1018d6c9:
    pCVar3 = (CPSLegacyProgram *)0x0;
    do {
      puVar2 = param_1 + (int)pCVar3;
      param_3 = (ulong)local_28[(int)&pCVar3->field_0x4];
      pCVar3 = (CPSLegacyProgram *)((int)&pCVar3->vftable + 1);
      local_28[param_3] = *(uint **)(*(int *)(iVar5 + *puVar2 * 4) + 0x10);
    } while (pCVar3 < param_2);
  }
  uVar8 = 0;
  uVar11 = 0x10;
  if (iVar4 < 0) {
    local_2c = &g_Swizzle;
    uVar9 = uVar8;
    do {
      iVar5 = CPSLegacyProgram::ValidSwizzle
                        ((CPSLegacyProgram *)param_3,(uint *)local_28,(uint *)local_2c);
      if (iVar5 != 0) {
        ppuVar10 = &g_Swizzle + uVar9 * 4;
        if (ppuVar10 != (uint **)0x0) goto LAB_1018d74c;
        break;
      }
      uVar9 = uVar9 + 1;
      local_2c = local_2c + 4;
      param_3 = (ulong)extraout_ECX;
    } while (uVar9 < 8);
    CProgram::Error((CProgram *)this,(CNode *)this,*(uint *)(*(int *)&this->field_0x100 + 0x3c),
                    (char *)0x12d2,"internal error: invalid swizzle found");
  }
  else {
    ppuVar10 = local_28;
LAB_1018d74c:
    do {
      puVar2 = *ppuVar10;
      bVar7 = (byte)uVar11;
      ppuVar10 = ppuVar10 + 1;
      uVar11 = uVar11 + 2;
      uVar8 = uVar8 | (int)puVar2 << (bVar7 & 0x1f);
    } while (uVar11 < 0x18);
    *param_4 = uVar8;
  }
LAB_1018d767:
  lVar6 = __security_check_cookie((uint)local_8 ^ (uint)(local_28 + 9));
  return lVar6;
}

