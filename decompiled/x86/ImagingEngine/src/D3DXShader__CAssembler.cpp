// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CAssembler
#include "../types.h"

// ==========================================================================
// D3DXShader::CAssembler::CAssembler
// Address: 1015d815   Size: 28 bytes
// Mangled: ??0CAssembler@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader::CAssembler::CAssembler(void) */

CAssembler * __thiscall D3DXShader::CAssembler::CAssembler(CAssembler *this)

{
  *(undefined4 *)this->pad_0x0 = 0;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x30 + 4) = 0;
  *(undefined4 *)&this->field_0x58 = 0;
  *(undefined4 *)((int)&this->field_0x58 + 4) = 0;
  *(undefined4 *)&this->field_0x60 = 0;
  *(undefined4 *)&this->field_0x78 = 0;
  return this;
}

// ==========================================================================
// D3DXShader::CAssembler::~CAssembler
// Address: 1015d837   Size: 68 bytes
// Mangled: ??1CAssembler@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader::CAssembler::~CAssembler(void) */

void __thiscall D3DXShader::CAssembler::~CAssembler(CAssembler *this)

{
  CNodeVariable *this_00;
  CFragmentInfo *this_01;
  int *piVar1;
  
  piVar1 = *(int **)&this->field_0x8;
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 8);
    CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar1);
    *(undefined4 *)&this->field_0x8 = 0;
  }
  BasePrivate::Delete(*(void **)&this->field_0x58);
  this_01 = *(CFragmentInfo **)&this->field_0x78;
  if (this_01 != (CFragmentInfo *)0x0) {
    CFragmentInfo::~CFragmentInfo(this_01);
    BasePrivate::Delete(this_01);
  }
  return;
}

// ==========================================================================
// D3DXShader::CAssembler::Assemble
// Address: 1015d881   Size: 1260 bytes
// Mangled: ?Assemble@CAssembler@D3DXShader@@QAEJPAVCPreProcessor@2@KPAVCFragmentConstants@2@PAPAUID3DXBuffer@@@Z
// ==========================================================================
/* public: long __thiscall D3DXShader::CAssembler::Assemble(class D3DXShader::CPreProcessor
   *,unsigned long,class D3DXShader::CFragmentConstants *,struct ID3DXBuffer * *) */

long __thiscall
D3DXShader::CAssembler::Assemble
          (CAssembler *this,CPreProcessor *param_1,ulong param_2,CFragmentConstants *param_3,
          ID3DXBuffer **param_4)

{
  char **ppcVar1;
  undefined8 *puVar2;
  void *pvVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  CFragmentInfo *pCVar8;
  HMODULE hModule;
  CNodeVariable *pCVar9;
  int *piVar10;
  CTErrors *extraout_ECX;
  CTErrors *extraout_ECX_00;
  CTErrors *pCVar11;
  CTErrors *extraout_ECX_01;
  CTErrors *extraout_ECX_02;
  uint *puVar12;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  code *pcVar13;
  char *pcVar14;
  CAssembler *pCVar15;
  char *pcVar16;
  undefined4 uVar17;
  undefined4 local_10;
  undefined4 local_c;
  
  if (((param_2 & 0xffffff3c) != 0) || (param_4 == (ID3DXBuffer **)0x0)) {
    return -0x7789f794;
  }
  pvVar3 = *(void **)&this->field_0x58;
  *param_4 = (ID3DXBuffer *)0x0;
  BasePrivate::Delete(pvVar3);
  pCVar8 = *(CFragmentInfo **)&this->field_0x78;
  if (pCVar8 != (CFragmentInfo *)0x0) {
    CFragmentInfo::~CFragmentInfo(pCVar8);
    BasePrivate::Delete(pCVar8);
  }
  ppcVar1 = (char **)((int)&this->field_0x68 + 4);
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  *(undefined4 *)&this->field_0x38 = 0xffffffff;
  *(CPreProcessor **)(this->pad_0x0 + 4) = param_1;
  *(undefined8 **)this->pad_0x0 = &param_1->field_0x18;
  *(undefined4 *)((int)&this->field_0x30 + 4) = 0;
  *(undefined4 *)&this->field_0x58 = 0;
  *(undefined4 *)((int)&this->field_0x58 + 4) = 0;
  *(undefined4 *)&this->field_0x60 = 0;
  *(undefined4 *)((int)&this->field_0x60 + 4) = 0;
  *(undefined4 *)&this->field_0x68 = 0;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
  *(undefined4 *)&this->field_0x50 = 0;
  *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
  *(ulong *)((int)&this->field_0x38 + 4) = param_2;
  *ppcVar1 = (char *)0x0;
  *(undefined4 *)&this->field_0x70 = 0;
  *(undefined4 *)((int)&this->field_0x70 + 4) = 0;
  *(undefined4 *)&this->field_0x78 = 0;
  s_pAsm = this;
  if (*(int *)(*(int *)((int)&param_1->field_0x268 + 4) + 0x18) == 0) {
    CPreProcessor::GetBufferPointer(param_1,ppcVar1,(uint *)&this->field_0x70);
  }
  lVar5 = CPreProcessor::Begin(*(CPreProcessor **)(this->pad_0x0 + 4),2);
  if (lVar5 < 0) {
    return lVar5;
  }
  Token(this);
  puVar2 = &this->field_0x10;
  if (*(int *)puVar2 == 9) {
    iVar6 = _D3DXGetTargetDescByName_12(*(byte **)&this->field_0x18,1,&local_10);
    pCVar11 = extraout_ECX_00;
    if (-1 < iVar6) {
      *(undefined4 *)puVar2 = 0;
      *(undefined4 *)&this->field_0x18 = local_c;
      goto LAB_1015d968;
    }
LAB_1015d995:
    pcVar16 = "shader version expected";
    pcVar14 = (char *)0x7d1;
LAB_1015d99f:
    CTErrors::Error(pCVar11,*(D3DXTOKEN **)this->pad_0x0,(uint)puVar2,pcVar14,pcVar16);
    goto LAB_1015d9aa;
  }
  pCVar11 = extraout_ECX;
  if (*(int *)puVar2 != 0) goto LAB_1015d995;
LAB_1015d968:
  uVar7 = *(uint *)&this->field_0x18;
  if (uVar7 == 0xfffe0100) {
    CTErrors::Warning((CTErrors *)0xffff0201,*(D3DXTOKEN **)this->pad_0x0,(uint)puVar2,(char *)0x7df
                      ,"vs_1_0 is no longer supported; using vs_1_1");
    uVar7 = 0xfffe0101;
LAB_1015d9fe:
    *(uint *)&this->field_0x18 = uVar7;
  }
  else {
    if (uVar7 == 0xffff0100) {
      CTErrors::Warning((CTErrors *)0xffff0201,*(D3DXTOKEN **)this->pad_0x0,(uint)puVar2,
                        (char *)0x7df,"ps_1_0 is no longer supported; using ps_1_1");
      uVar7 = 0xffff0101;
      goto LAB_1015d9fe;
    }
    if (uVar7 == 0xffff0202) {
      *(undefined4 *)&this->field_0x18 = 0xffff0201;
      uVar7 = 0xffff0201;
    }
  }
  if ((((param_2 & 0x40) != 0) && ((uVar7 & 0xffff0000) == 0xfffe0000)) ||
     (((char)param_2 < '\0' && ((uVar7 & 0xffff0000) == 0xffff0000)))) {
    puVar12 = (uint *)((int)&this->field_0x38 + 4);
    *puVar12 = *puVar12 | 1;
  }
  pCVar11 = (CTErrors *)0xffff0102;
  if (uVar7 < 0xffff0103) {
    if (uVar7 == 0xffff0102) {
      *(undefined4 *)&this->field_0x38 = 7;
    }
    else if (uVar7 == 0xfffe0101) {
      *(undefined4 *)&this->field_0x38 = 0;
    }
    else if (uVar7 == 0xfffe0200) {
      *(undefined4 *)&this->field_0x38 = 1;
    }
    else if (uVar7 == 0xfffe0201) {
      *(undefined4 *)&this->field_0x38 = 2;
    }
    else if (uVar7 == 0xfffe02ff) {
      *(undefined4 *)&this->field_0x38 = 3;
    }
    else if (uVar7 == 0xfffe0300) {
      *(undefined4 *)&this->field_0x38 = 4;
    }
    else if (uVar7 == 0xfffe03ff) {
      *(undefined4 *)&this->field_0x38 = 5;
    }
    else {
      if (uVar7 != 0xffff0101) goto LAB_1015db06;
      *(undefined4 *)&this->field_0x38 = 6;
    }
  }
  else if (uVar7 == 0xffff0103) {
    *(undefined4 *)&this->field_0x38 = 8;
  }
  else if (uVar7 == 0xffff0104) {
    *(undefined4 *)&this->field_0x38 = 9;
  }
  else if (uVar7 == 0xffff0200) {
    *(undefined4 *)&this->field_0x38 = 10;
  }
  else if (uVar7 == 0xffff0201) {
    *(undefined4 *)&this->field_0x38 = 0xb;
  }
  else if (uVar7 == 0xffff02ff) {
    *(undefined4 *)&this->field_0x38 = 0xc;
  }
  else if (uVar7 == 0xffff0300) {
    *(undefined4 *)&this->field_0x38 = 0xd;
  }
  else {
    if (uVar7 != 0xffff03ff) {
LAB_1015db06:
      pcVar16 = "unrecognized shader version";
      pcVar14 = (char *)0x7d2;
      goto LAB_1015d99f;
    }
    *(undefined4 *)&this->field_0x38 = 0xe;
  }
  if (param_3 != (CFragmentConstants *)0x0) {
    puVar12 = (uint *)((int)&this->field_0x38 + 4);
    *puVar12 = *puVar12 | 2;
    *(CFragmentConstants **)((int)&this->field_0x78 + 4) = param_3;
    pCVar8 = operator_new(unaff_EDI,unaff_ESI);
    if (pCVar8 == (CFragmentInfo *)0x0) {
      iVar6 = 0;
      pCVar11 = extraout_ECX_01;
    }
    else {
      iVar6 = CFragmentInfo::CFragmentInfo(pCVar8,*(int *)&this->field_0x38);
      pCVar11 = extraout_ECX_02;
    }
    *(int *)&this->field_0x78 = iVar6;
    if (iVar6 == 0) {
      return -0x7ff8fff2;
    }
    if (*(uint *)&this->field_0x38 < 6) {
      uVar7 = *(byte *)((int)&this->field_0x18 + 1) | 0x7ffe00;
    }
    else {
      if (4 < *(uint *)&this->field_0x38 - 10) {
        CTErrors::Error(pCVar11,*(D3DXTOKEN **)this->pad_0x0,(uint)puVar2,(char *)0x7d1,
                        "only vs_1_1, vs_2_0, vs_2_x, vs_2_sw, ps_2_0, ps_2_x, and ps_2_sw are supported for assembly fragments"
                       );
        goto LAB_1015dbd5;
      }
      uVar7 = *(byte *)((int)&this->field_0x18 + 1) | 0x7fff00;
    }
    *(uint *)&this->field_0x18 = uVar7 << 8 | (uint)*(byte *)&this->field_0x18;
  }
LAB_1015dbd5:
  if (((*(byte *)((int)&this->field_0x38 + 4) & 2) == 0) &&
     (((hModule = GetModuleHandleA("d3d9.dll"), hModule != (HMODULE)0x0 ||
       (hModule = LoadLibraryA("d3d9.dll"), hModule != (HMODULE)0x0)) &&
      (pCVar9 = (CNodeVariable *)GetProcAddress(hModule,"Direct3DShaderValidatorCreate9"),
      pCVar9 != (CNodeVariable *)0x0)))) {
    CNodeVariable::Print(pCVar9);
    piVar10 = (int *)(*(code *)pCVar9)();
    *(int **)&this->field_0x8 = piVar10;
    if (piVar10 == (int *)0x0) goto LAB_1015dc3e;
    uVar17 = 0;
    pcVar13 = ValidationError;
    pCVar9 = *(CNodeVariable **)(*piVar10 + 0xc);
    pCVar15 = this;
    CNodeVariable::Print(pCVar9);
    iVar6 = (*(code *)pCVar9)(piVar10,pcVar13,pCVar15,uVar17);
    if (-1 < iVar6) goto LAB_1015dc3e;
  }
  else {
LAB_1015dc3e:
    iVar6 = Emit(this,*(ulong *)&this->field_0x18);
    if ((-1 < iVar6) && (iVar6 = Validate(this,(D3DXTOKEN *)&this->field_0x10), -1 < iVar6)) {
      if (*(int *)((int)&this->field_0x48 + 4) == 0) {
        iVar6 = d3dxasm_parse();
        if (iVar6 != 0) {
          *(undefined4 *)((int)&this->field_0x48 + 4) = 1;
        }
        if (*(int *)((int)&this->field_0x48 + 4) == 0) {
          uVar7 = *(uint *)((int)&this->field_0x68 + 4);
          if (uVar7 != 0) {
            puVar12 = *(uint **)(*(int *)(this->pad_0x0 + 4) + 0x268);
            while ((uint *)puVar12[0x1b] != (uint *)0x0) {
              puVar12 = (uint *)puVar12[0x1b];
            }
            uVar4 = *puVar12;
            if ((uVar7 < uVar4) && (uVar4 < *(int *)&this->field_0x70 + uVar7)) {
              *(uint *)&this->field_0x70 = uVar4 - uVar7;
            }
          }
          if ((((*(int *)&this->field_0x78 == 0) || (iVar6 = EmitFragmentInfo(this), -1 < iVar6)) &&
              (((*(byte *)((int)&this->field_0x38 + 4) & 1) == 0 ||
               (iVar6 = EmitDebugInfo(this), -1 < iVar6)))) && (iVar6 = Assure(this,1), -1 < iVar6))
          {
            *(undefined4 *)(*(int *)&this->field_0x58 + *(int *)((int)&this->field_0x58 + 4) * 4) =
                 0xffff;
            piVar10 = (int *)((int)&this->field_0x58 + 4);
            *piVar10 = *piVar10 + 1;
            iVar6 = Validate(this,(D3DXTOKEN *)&this->field_0x10);
            if (-1 < iVar6) {
              piVar10 = *(int **)&this->field_0x8;
              if (piVar10 != (int *)0x0) {
                pCVar9 = *(CNodeVariable **)(*piVar10 + 0x14);
                CNodeVariable::Print(pCVar9);
                iVar6 = (*(code *)pCVar9)(piVar10);
                if (iVar6 < 0) goto LAB_1015d9af;
              }
              if (*(int *)(*(int *)this->pad_0x0 + 8) != 0) goto LAB_1015d9aa;
              iVar6 = GetShaderCode(this,param_4);
              if (-1 < iVar6) {
                iVar6 = 0;
                goto LAB_1015d9b6;
              }
            }
          }
          goto LAB_1015d9af;
        }
      }
LAB_1015d9aa:
      iVar6 = -0x7789f4a7;
    }
  }
LAB_1015d9af:
  *(undefined4 *)((int)&this->field_0x48 + 4) = 1;
LAB_1015d9b6:
  piVar10 = *(int **)&this->field_0x8;
  if (piVar10 != (int *)0x0) {
    pCVar9 = *(CNodeVariable **)(*piVar10 + 8);
    CNodeVariable::Print(pCVar9);
    (*(code *)pCVar9)(piVar10);
    *(undefined4 *)&this->field_0x8 = 0;
  }
  CPreProcessor::End(*(CPreProcessor **)(this->pad_0x0 + 4));
  return iVar6;
}

// ==========================================================================
// D3DXShader::CAssembler::Token
// Address: 1015dd73   Size: 229 bytes
// Mangled: ?Token@CAssembler@D3DXShader@@IAEHXZ
// ==========================================================================
/* protected: int __thiscall D3DXShader::CAssembler::Token(void) */

int __thiscall D3DXShader::CAssembler::Token(CAssembler *this)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
switchD_1015ddac_caseD_c:
  lVar1 = CPreProcessor::GetToken
                    (*(CPreProcessor **)(this->pad_0x0 + 4),(D3DXTOKEN *)&this->field_0x10);
  if (lVar1 < 0) {
    *(undefined4 *)((int)&this->field_0x48 + 4) = 1;
    *(undefined4 *)&this->field_0x50 = 1;
    return -1;
  }
  switch(*(undefined4 *)&this->field_0x10) {
  default:
    return 0x110;
  case 1:
    if (*(char *)((int)&this->field_0x18 + 1) == '\0') {
      return (int)*(char *)&this->field_0x18;
    }
    return 0x110;
  case 2:
  case 3:
  case 4:
    return 0x10e;
  case 5:
  case 6:
  case 7:
  case 8:
    return 0x10f;
  case 9:
    iVar2 = *(int *)&this->field_0x18;
    iVar3 = 0;
    iVar4 = 0;
    do {
      if (*(char *)(iVar2 + iVar4) != "entrypoint"[iVar4]) {
        iVar4 = 0;
        do {
          if (*(char *)(iVar2 + iVar4) != (&s_true)[iVar4]) {
            do {
              if (*(char *)(iVar2 + iVar3) != "false"[iVar3]) {
                if (*(int *)&this->field_0x38 == -1) {
                  return 0x10d;
                }
                iVar2 = DecodeOpcode(this,(D3DXTOKEN *)&this->field_0x10);
                return iVar2;
              }
              iVar3 = iVar3 + 1;
            } while (iVar3 != 6);
            return 0x112;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 != 5);
        return 0x111;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0xb);
    return 0x101;
  case 0xc:
    goto switchD_1015ddac_caseD_c;
  case 0xd:
    return -1;
  }
}

// ==========================================================================
// D3DXShader::CAssembler::Production
// Address: 1015de8f   Size: 1387 bytes
// Mangled: ?Production@CAssembler@D3DXShader@@IAEXII@Z
// ==========================================================================
/* protected: void __thiscall D3DXShader::CAssembler::Production(unsigned int,unsigned int) */

void __thiscall D3DXShader::CAssembler::Production(CAssembler *this,uint param_1,uint param_2)

{
  uint uVar1;
  CAssembler *this_00;
  CNodeAsmRegister *this_01;
  CNodeAsmInstruction *this_02;
  CNodeToken *pCVar2;
  CAssembler *pCVar3;
  CNodeList *this_03;
  int iVar4;
  CTErrors *extraout_ECX;
  CTErrors *extraout_ECX_00;
  CTErrors *this_04;
  CNode *unaff_ESI;
  CNode *unaff_EDI;
  undefined4 *puVar5;
  double dVar6;
  ulong uVar7;
  char *pcVar8;
  CAssembler *pCVar9;
  char *pcVar10;
  CAssembler *pCVar11;
  CAssembler *local_48 [16];
  CAssembler *local_8;
  
  this_00 = s_pAsm;
  local_8 = (CAssembler *)(___security_cookie ^ (uint)(local_48 + 0x11));
  if (*(int *)&s_pAsm->field_0x50 != 0) goto LAB_1015e3eb;
  pCVar11 = local_48[0];
  uVar1 = param_2;
  while( true ) {
    uVar1 = uVar1 - 1;
    local_48[0] = pCVar11;
    if ((int)uVar1 < 0) break;
    iVar4 = *(int *)((int)&this_00->field_0x30 + 4);
    if (iVar4 == 0) {
      CTErrors::Error((CTErrors *)param_2,*(D3DXTOKEN **)this_00->pad_0x0,(uint)&this_00->field_0x10
                      ,(char *)0x0,"internal error: stack underflow");
      *(undefined4 *)((int)&this_00->field_0x48 + 4) = 1;
      goto LAB_1015e3eb;
    }
    local_48[uVar1] = *(CAssembler **)(iVar4 + 8);
    *(undefined4 *)((int)&this_00->field_0x30 + 4) = *(undefined4 *)(iVar4 + 0xc);
    *(undefined4 *)(iVar4 + 8) = 0;
    *(undefined4 *)(iVar4 + 0xc) = 0;
    pCVar11 = local_48[0];
  }
  pCVar3 = (CAssembler *)0x0;
  pCVar9 = this_00;
  switch(param_1) {
  case 0:
  case 6:
    goto switchD_1015df01_caseD_0;
  case 1:
  case 2:
  case 4:
  case 5:
  case 10:
  case 0x17:
  case 0x19:
  case 0x1d:
  case 0x23:
  case 0x29:
  case 0x2a:
  case 0x2f:
  case 0x30:
    pCVar3 = pCVar11;
    break;
  case 3:
    pCVar3 = (CAssembler *)CNode::Append(unaff_ESI,unaff_EDI);
    break;
  case 7:
    if (*(int *)((int)&this_00->field_0x70 + 4) == 0) {
      *(undefined4 *)((int)&this_00->field_0x70 + 4) = *(undefined4 *)&pCVar11->field_0x18;
    }
    goto switchD_1015df01_caseD_0;
  case 8:
    goto LAB_1015df5b;
  case 9:
    if (3 < *(int *)&this_00->field_0x38 - 6U) {
      pcVar10 = "instruction coissue is not supported in this shader version";
      pcVar8 = (char *)0x7eb;
      pCVar3 = pCVar11;
      pCVar9 = pCVar11;
      goto LAB_1015df8c;
    }
    *(undefined4 *)((int)&pCVar11->field_0x50 + 4) = 1;
LAB_1015df5b:
    EmitInstruction(this_00,(CNode *)pCVar11);
    pCVar3 = pCVar11;
    break;
  case 0xb:
    iVar4 = *(int *)&this_00->field_0x38;
    if (((iVar4 < 2) || (5 < iVar4)) && (3 < iVar4 - 0xbU)) {
      pcVar10 = "instruction predication is not supported in this shader version";
      pcVar8 = (char *)0x7ec;
      pCVar3 = local_48[1];
      pCVar9 = local_48[1];
      goto LAB_1015df8c;
    }
    *(CAssembler **)&local_48[1]->field_0x40 = pCVar11;
    pCVar3 = local_48[1];
    break;
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
    local_48[0] = (CAssembler *)0x0;
    if (1 < param_2) {
      *(CAssembler **)((int)&pCVar11->field_0x38 + 4) = local_48[1];
      local_48[1] = (CAssembler *)0x0;
    }
    iVar4 = 2;
    pCVar3 = pCVar11;
    if (2 < (int)param_2) {
      puVar5 = (undefined4 *)((int)&pCVar11->field_0x40 + 4);
      do {
        pCVar9 = local_48[iVar4];
        local_48[iVar4] = (CAssembler *)0x0;
        iVar4 = iVar4 + 1;
        *puVar5 = pCVar9;
        puVar5 = puVar5 + 1;
      } while (iVar4 < (int)param_2);
LAB_1015e007:
      local_48[0] = (CAssembler *)0x0;
      pCVar3 = pCVar11;
    }
    break;
  case 0x15:
  case 0x16:
    local_48[0] = (CAssembler *)0x0;
    iVar4 = 1;
    pCVar3 = pCVar11;
    if (1 < (int)param_2) {
      puVar5 = (undefined4 *)((int)&pCVar11->field_0x40 + 4);
      do {
        pCVar9 = local_48[iVar4];
        local_48[iVar4] = (CAssembler *)0x0;
        iVar4 = iVar4 + 1;
        *puVar5 = pCVar9;
        puVar5 = puVar5 + 1;
      } while (iVar4 < (int)param_2);
      goto LAB_1015e007;
    }
    break;
  case 0x18:
    if (*(int *)((int)&pCVar11->field_0x18 + 4) == 0) {
      uVar7 = DecodeMask(this_00,(D3DXTOKEN *)&local_48[1]->field_0x10);
      *(ulong *)pCVar11->pad_0x20 = uVar7;
      pCVar3 = pCVar11;
    }
    else {
      CTErrors::Error((CTErrors *)param_2,*(D3DXTOKEN **)this_00->pad_0x0,(uint)&this_00->field_0x10
                      ,(char *)0x7e6,"scalar registers cannot be masked");
      *(undefined4 *)((int)&this_00->field_0x48 + 4) = 1;
      *(undefined4 *)pCVar11->pad_0x20 = 0xf0000;
      pCVar3 = pCVar11;
    }
    break;
  case 0x1a:
    if (*(int *)((int)&pCVar11->field_0x10 + 4) != 0) {
      pcVar10 = "not cannot be used with other modifiers";
      pcVar8 = (char *)0x7e2;
      pCVar3 = pCVar11;
      goto LAB_1015df8c;
    }
    *(undefined4 *)((int)&pCVar11->field_0x10 + 4) = 0xd000000;
    pCVar3 = pCVar11;
    break;
  case 0x1b:
    iVar4 = *(int *)((int)&pCVar11->field_0x10 + 4);
    if (iVar4 == 0) {
      *(undefined4 *)((int)&pCVar11->field_0x10 + 4) = 0x1000000;
      pCVar3 = pCVar11;
    }
    else if (iVar4 == 0x2000000) {
      *(undefined4 *)((int)&pCVar11->field_0x10 + 4) = 0x3000000;
      pCVar3 = pCVar11;
    }
    else if (iVar4 == 0x4000000) {
      *(undefined4 *)((int)&pCVar11->field_0x10 + 4) = 0x5000000;
      pCVar3 = pCVar11;
    }
    else if (iVar4 == 0x7000000) {
      *(undefined4 *)((int)&pCVar11->field_0x10 + 4) = 0x8000000;
      pCVar3 = pCVar11;
    }
    else {
      if ((iVar4 == 0x9000000) || (iVar4 == 0xa000000)) {
        pcVar10 = "negate and divide modifiers cannot be combined";
        pcVar8 = (char *)0x7db;
        pCVar3 = pCVar11;
        goto LAB_1015df8c;
      }
      pCVar3 = pCVar11;
      if (iVar4 == 0xb000000) {
        *(undefined4 *)((int)&pCVar11->field_0x10 + 4) = 0xc000000;
      }
    }
    break;
  case 0x1c:
    if (*(int *)&pCVar11->field_0x18 == 1) {
      if (*(int *)&this_00->field_0x38 - 6U < 4) {
        if (*(int *)((int)&local_48[1]->field_0x10 + 4) == 0) {
          *(undefined4 *)((int)&local_48[1]->field_0x10 + 4) = 0x6000000;
          pCVar3 = local_48[1];
          break;
        }
        pcVar10 = "complement cannot be used with other modifiers";
        pcVar8 = (char *)0x7dc;
        pCVar3 = local_48[1];
      }
      else {
        pcVar10 = "complement is not supported in this shader version";
        pcVar8 = (char *)0x7ed;
        pCVar3 = local_48[1];
      }
    }
    else {
      pcVar10 = "invalid complement expression";
      pcVar8 = (char *)0x7da;
      pCVar3 = local_48[1];
    }
LAB_1015df8c:
    CTErrors::Error((CTErrors *)param_2,*(D3DXTOKEN **)this_00->pad_0x0,(uint)&pCVar9->field_0x10,
                    pcVar8,pcVar10);
    *(undefined4 *)((int)&this_00->field_0x48 + 4) = 1;
    break;
  case 0x1e:
    if (*(int *)((int)&pCVar11->field_0x18 + 4) == 0) {
      uVar7 = DecodeSwizzle(this_00,(D3DXTOKEN *)&local_48[1]->field_0x10);
      *(ulong *)(pCVar11->pad_0x20 + 4) = uVar7;
      pCVar3 = pCVar11;
    }
    else {
      CTErrors::Error((CTErrors *)param_2,*(D3DXTOKEN **)this_00->pad_0x0,(uint)&this_00->field_0x10
                      ,(char *)0x7e6,"scalar registers cannot be swizzled");
      *(undefined4 *)((int)&this_00->field_0x48 + 4) = 1;
      *(undefined4 *)(pCVar11->pad_0x20 + 4) = 0xe40000;
      pCVar3 = pCVar11;
    }
    break;
  case 0x21:
    pCVar9 = (CAssembler *)0x0;
    goto LAB_1015e1c0;
  case 0x22:
    pCVar9 = local_48[1];
LAB_1015e1c0:
    pCVar3 = (CAssembler *)DecodeRegister(this_00,(D3DXTOKEN *)&pCVar11->field_0x10,(CNode *)pCVar9)
    ;
    goto LAB_1015e392;
  case 0x24:
    *(int *)&pCVar11->field_0x18 = *(int *)&pCVar11->field_0x18 + *(int *)&local_48[1]->field_0x18;
    if (*(int *)(pCVar11->pad_0x20 + 8) == 0) {
      *(undefined4 *)(pCVar11->pad_0x20 + 8) = *(undefined4 *)(local_48[1]->pad_0x20 + 8);
      *(undefined4 *)(local_48[1]->pad_0x20 + 8) = 0;
      pCVar3 = pCVar11;
    }
    else {
      pCVar3 = pCVar11;
      if (*(int *)(local_48[1]->pad_0x20 + 8) != 0) {
        pcVar10 = "only one address register reference allowed in a relative address expression";
        pcVar8 = (char *)0x7d9;
        param_2 = (uint)local_48[1];
        goto LAB_1015df8c;
      }
    }
    break;
  case 0x25:
    this_01 = (CNodeAsmRegister *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x2c,0x10);
    if (this_01 == (CNodeAsmRegister *)0x0) goto LAB_1015e390;
    uVar7 = 0;
    pCVar11 = local_48[0];
LAB_1015e22f:
    pCVar3 = (CAssembler *)CNodeAsmRegister::CNodeAsmRegister(this_01,0,0,uVar7,0,(CNode *)pCVar11);
    goto LAB_1015e392;
  case 0x26:
    this_01 = (CNodeAsmRegister *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x2c,0x10);
    if (this_01 != (CNodeAsmRegister *)0x0) {
      uVar7 = *(ulong *)&local_48[0]->field_0x18;
      pCVar11 = (CAssembler *)0x0;
      goto LAB_1015e22f;
    }
    goto LAB_1015e390;
  case 0x27:
    pCVar2 = (CNodeToken *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x30,0x10);
    if (pCVar2 == (CNodeToken *)0x0) {
      pCVar3 = (CAssembler *)0x0;
    }
    else {
      pCVar3 = (CAssembler *)CNodeToken::CNodeToken(pCVar2,(D3DXTOKEN *)&this_00->field_0x10);
    }
    NonNull(this_00,(CNode *)pCVar3);
    *(undefined4 *)&pCVar3->field_0x10 = 2;
    *(undefined4 *)&pCVar3->field_0x18 = 1;
    break;
  case 0x28:
    pCVar2 = (CNodeToken *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x30,0x10);
    if (pCVar2 == (CNodeToken *)0x0) {
      pCVar3 = (CAssembler *)0x0;
    }
    else {
      pCVar3 = (CAssembler *)CNodeToken::CNodeToken(pCVar2,(D3DXTOKEN *)&this_00->field_0x10);
    }
    NonNull(this_00,(CNode *)pCVar3);
    *(undefined4 *)&pCVar3->field_0x18 = 0;
    *(undefined4 *)&pCVar3->field_0x10 = 2;
    break;
  case 0x2b:
    *(int *)&pCVar11->field_0x18 = -*(int *)&pCVar11->field_0x18;
    pCVar3 = pCVar11;
    break;
  case 0x2c:
  case 0x2d:
    *(undefined4 *)&pCVar11->field_0x10 = 5;
    dVar6 = (double)*(int *)&pCVar11->field_0x18 +
            (double)(&__xmm_41f00000000000000000000000000000)
                    [-(*(int *)&pCVar11->field_0x18 >> 0x1f)];
    goto LAB_1015e307;
  case 0x2e:
    *(undefined4 *)&pCVar11->field_0x10 = 5;
    dVar6 = (double)*(int *)&pCVar11->field_0x18 +
            (double)(&__xmm_41f00000000000000000000000000000)
                    [-(*(int *)&pCVar11->field_0x18 >> 0x1f)];
    goto LAB_1015e332;
  case 0x31:
    dVar6 = (double)pCVar11->field_0x18;
LAB_1015e332:
    dVar6 = -dVar6;
LAB_1015e307:
    pCVar11->field_0x18 = dVar6;
    pCVar3 = pCVar11;
    break;
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
    this_02 = (CNodeAsmInstruction *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x60,0x10);
    if (this_02 != (CNodeAsmInstruction *)0x0) {
      pCVar3 = (CAssembler *)
               CNodeAsmInstruction::CNodeAsmInstruction
                         (this_02,(D3DXTOKEN *)&this_00->field_0x10,*(ulong *)&this_00->field_0x40,
                          *(ulong *)((int)&this_00->field_0x40 + 4),*(ulong *)&this_00->field_0x48);
      goto LAB_1015e392;
    }
    goto LAB_1015e390;
  case 0x3d:
  case 0x3e:
  case 0x3f:
    pCVar2 = (CNodeToken *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x30,0x10);
    if (pCVar2 != (CNodeToken *)0x0) {
      pCVar3 = (CAssembler *)CNodeToken::CNodeToken(pCVar2,(D3DXTOKEN *)&this_00->field_0x10);
      goto LAB_1015e392;
    }
LAB_1015e390:
    pCVar3 = (CAssembler *)0x0;
LAB_1015e392:
    NonNull(this_00,(CNode *)pCVar3);
  }
switchD_1015df01_caseD_1f:
  if (*(int *)&this_00->field_0x50 == 0) {
    this_03 = (CNodeList *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
    this_04 = extraout_ECX;
    if (this_03 != (CNodeList *)0x0) {
      iVar4 = CNodeList::CNodeList
                        (this_03,(CNode *)pCVar3,*(CNode **)((int)&this_00->field_0x30 + 4),"Stack")
      ;
      this_04 = extraout_ECX_00;
      if (iVar4 != 0) {
        *(int *)((int)&this_00->field_0x30 + 4) = iVar4;
        goto LAB_1015e3eb;
      }
    }
    CTErrors::Error(this_04,*(D3DXTOKEN **)this_00->pad_0x0,(uint)&this_00->field_0x10,(char *)0x0,
                    "internal error: out of memory");
    *(undefined4 *)&this_00->field_0x50 = 1;
    *(undefined4 *)((int)&this_00->field_0x48 + 4) = 1;
  }
LAB_1015e3eb:
  __security_check_cookie((uint)local_8 ^ (uint)(local_48 + 0x11));
  return;
switchD_1015df01_caseD_0:
  pCVar3 = (CAssembler *)0x0;
  goto switchD_1015df01_caseD_1f;
}

// ==========================================================================
// D3DXShader::CAssembler::Error
// Address: 1015e4b1   Size: 211 bytes
// Mangled: ?Error@CAssembler@D3DXShader@@IAAXPBDZZ
// ==========================================================================
/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* protected: void __cdecl D3DXShader::CAssembler::Error(char const *,...) */

void __thiscall D3DXShader::CAssembler::Error(CAssembler *this,char *param_1,...)

{
  D3DXTOKEN *pDVar1;
  uint uVar2;
  int iVar3;
  CTErrors *this_00;
  CTErrors *extraout_ECX;
  CTErrors *this_01;
  CTErrors *extraout_ECX_00;
  char *unaff_ESI;
  char *unaff_EDI;
  char *in_stack_00000008;
  undefined1 uStack0000000c;
  char *pcVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined1 local_100c [4095];
  undefined1 local_d;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_100c + 0x1008);
  iVar3 = 0;
  param_1[0x4c] = '\x01';
  param_1[0x4d] = '\0';
  param_1[0x4e] = '\0';
  param_1[0x4f] = '\0';
  do {
    if (in_stack_00000008[iVar3] != "syntax error"[iVar3]) {
      uVar2 = -(uint)((byte)in_stack_00000008[iVar3] < (byte)"syntax error"[iVar3]) | 1;
      goto LAB_1015e4f7;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0xd);
  uVar2 = 0;
LAB_1015e4f7:
  pDVar1 = (D3DXTOKEN *)(param_1 + 0x10);
  if (uVar2 == 0) {
    CTErrors::SyntaxError(*(CTErrors **)param_1,2000,pDVar1);
    if (*(int *)pDVar1 != 9) goto LAB_1015e575;
    this_01 = this_00;
    if (*(int *)(param_1 + 0x54) == 0x7e7) {
      CTErrors::Error(this_00,*(D3DXTOKEN **)param_1,(uint)pDVar1,(char *)0x7e7,
                      "\'%s\' is not a valid instruction in this shader version",
                      *(undefined4 *)(param_1 + 0x18));
      this_01 = extraout_ECX;
    }
    if (*(int *)(param_1 + 0x54) != 0x7e8) goto LAB_1015e575;
    puVar6 = *(undefined1 **)(param_1 + 0x18);
    pcVar5 = "invalid instruction modifiers \'%s\'";
    pcVar4 = (char *)0x7e8;
  }
  else {
    StringCbVPrintfA(in_stack_00000008,(uint)&uStack0000000c,unaff_EDI,unaff_ESI);
    puVar6 = local_100c;
    local_d = 0;
    pcVar5 = "%s";
    pcVar4 = (char *)0x0;
    this_01 = extraout_ECX_00;
  }
  CTErrors::Error(this_01,*(D3DXTOKEN **)param_1,(uint)pDVar1,pcVar4,pcVar5,puVar6);
LAB_1015e575:
  __security_check_cookie(local_8 ^ (uint)(local_100c + 0x1008));
  return;
}

// ==========================================================================
// D3DXShader::CAssembler::ValidationError
// Address: 1015e590   Size: 112 bytes
// Mangled: ?ValidationError@CAssembler@D3DXShader@@KGJPBDIKI0PAX@Z
// ==========================================================================
/* protected: static long __stdcall D3DXShader::CAssembler::ValidationError(char const *,unsigned
   int,unsigned long,unsigned int,char const *,void *) */

long D3DXShader::CAssembler::ValidationError
               (char *param_1,uint param_2,ulong param_3,uint param_4,char *param_5,void *param_6)

{
  uint uVar1;
  CTErrors *in_ECX;
  
  uVar1 = param_3 & 0xffff;
  if (uVar1 == 1) {
LAB_1015e5d9:
    CTErrors::Warning(in_ECX,*(D3DXTOKEN **)param_6,*(uint *)((int)param_6 + 0x30),
                      (char *)(param_4 + 5000),"%s",param_5);
  }
  else {
    if (uVar1 != 2) {
      if (uVar1 == 5) goto LAB_1015e5d9;
      if (uVar1 != 6) {
        return 0;
      }
    }
    CTErrors::Error(in_ECX,*(D3DXTOKEN **)param_6,*(uint *)((int)param_6 + 0x30),
                    (char *)(param_4 + 5000),"%s",param_5);
    *(undefined4 *)((int)param_6 + 0x4c) = 1;
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CAssembler::NonNull
// Address: 1015e606   Size: 58 bytes
// Mangled: ?NonNull@CAssembler@D3DXShader@@IAEPAVCNode@2@PAV32@@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CAssembler::NonNull(class
   D3DXShader::CNode *) */

CNode * __thiscall D3DXShader::CAssembler::NonNull(CAssembler *this,CNode *param_1)

{
  if (param_1 == (CNode *)0x0) {
    if (*(int *)((int)&this->field_0x48 + 4) == 0) {
      CTErrors::Error((CTErrors *)this,*(D3DXTOKEN **)this->pad_0x0,(uint)&this->field_0x10,
                      (char *)0x0,"internal error: production failed");
      *(undefined4 *)((int)&this->field_0x48 + 4) = 1;
    }
    *(undefined4 *)&this->field_0x50 = 1;
    param_1 = (CNode *)0x0;
  }
  return param_1;
}

// ==========================================================================
// D3DXShader::CAssembler::DecodeOpcode
// Address: 1015e646   Size: 3004 bytes
// Mangled: ?DecodeOpcode@CAssembler@D3DXShader@@IAEHPAUD3DXTOKEN@2@@Z
// ==========================================================================
/* protected: int __thiscall D3DXShader::CAssembler::DecodeOpcode(struct D3DXShader::D3DXTOKEN *) */

int __thiscall D3DXShader::CAssembler::DecodeOpcode(CAssembler *this,D3DXTOKEN *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  byte bVar10;
  byte bVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  byte *pbVar15;
  int iVar16;
  char cVar17;
  int iVar18;
  char *pcVar19;
  uint uVar20;
  bool bVar21;
  int local_50;
  char *local_44;
  uint local_28;
  uint local_24;
  int local_1c;
  byte local_18 [16];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_44 = *(char **)(param_1 + 8);
  iVar18 = 0;
  *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
  bVar9 = false;
  bVar6 = false;
  cVar17 = *local_44;
  local_24 = 0;
  local_28 = 0;
  bVar21 = true;
  bVar4 = false;
  bVar3 = false;
  bVar1 = false;
  bVar2 = false;
  bVar7 = false;
  bVar8 = false;
  local_1c = 0x10d;
  local_50 = 0;
  bVar5 = false;
  pcVar19 = local_44;
  if (cVar17 != '\0') {
LAB_1015e6aa:
    if (cVar17 != '_') goto code_r0x1015e6af;
    goto LAB_1015e6b6;
  }
  goto LAB_1015f1d9;
code_r0x1015e6af:
  pcVar19 = pcVar19 + 1;
  cVar17 = *pcVar19;
  if (cVar17 != '\0') goto LAB_1015e6aa;
LAB_1015e6b6:
  uVar20 = (int)pcVar19 - (int)local_44;
  if (0xf < uVar20) goto LAB_1015f1f1;
  memcpy(local_18,local_44,uVar20);
  local_18[uVar20] = 0;
  local_44 = pcVar19;
  if (*pcVar19 != '\0') {
    local_44 = pcVar19 + 1;
  }
  if (!bVar21) {
    if (bVar1) {
      iVar16 = 0;
      do {
        if (local_18[iVar16] != (&s_sat)[iVar16]) goto LAB_1015e957;
        iVar16 = iVar16 + 1;
      } while (iVar16 != 4);
      local_24 = local_24 | 0x100000;
      bVar3 = false;
      bVar1 = false;
    }
    else {
LAB_1015e957:
      if (bVar2) {
        iVar16 = 0;
        do {
          if (local_18[iVar16] != "centroid"[iVar16]) goto LAB_1015e986;
          iVar16 = iVar16 + 1;
        } while (iVar16 != 9);
        local_24 = local_24 | 0x400000;
        bVar2 = false;
      }
      else {
LAB_1015e986:
        if (!bVar3) {
          if (bVar4) {
            if (((local_18[0] == 0x32) && (local_18[1] == 'd')) && (local_18[2] == '\0')) {
              uVar20 = 0x10000000;
            }
            else {
              iVar16 = 0;
              do {
                if (local_18[iVar16] != (&s_cube)[iVar16]) {
                  iVar16 = 0;
                  goto LAB_1015eaae;
                }
                iVar16 = iVar16 + 1;
              } while (iVar16 != 5);
              uVar20 = 0x18000000;
            }
            goto LAB_1015eac6;
          }
          goto LAB_1015eadf;
        }
        if (((local_18[0] == 0x78) && (local_18[1] == '8')) && (local_18[2] == '\0')) {
          local_24 = 0x3000000;
        }
        else if (((local_18[0] == 0x78) && (local_18[1] == '4')) && (local_18[2] == '\0')) {
          local_24 = 0x2000000;
        }
        else if (((local_18[0] == 0x78) && (local_18[1] == '2')) && (local_18[2] == '\0')) {
          local_24 = 0x1000000;
        }
        else if (((local_18[0] == 100) && (local_18[1] == '2')) && (local_18[2] == '\0')) {
          local_24 = 0xf000000;
        }
        else if (((local_18[0] == 100) && (local_18[1] == '4')) && (local_18[2] == '\0')) {
          local_24 = 0xe000000;
        }
        else {
          if (((local_18[0] != 100) || (local_18[1] != '8')) || (local_18[2] != '\0'))
          goto LAB_1015f1f1;
          local_24 = 0xd000000;
        }
        bVar3 = false;
      }
    }
    goto LAB_1015f152;
  }
  iVar18 = 0;
  uVar20 = 0;
  do {
    pbVar15 = *(byte **)((int)&PTR_s_nop_1000dc90 + uVar20);
    pbVar12 = local_18;
    do {
      bVar10 = *pbVar12;
      bVar21 = bVar10 < *pbVar15;
      if (bVar10 != *pbVar15) {
LAB_1015e71d:
        uVar13 = -(uint)bVar21 | 1;
        goto LAB_1015e724;
      }
      if (bVar10 == 0) break;
      bVar10 = pbVar12[1];
      bVar21 = bVar10 < pbVar15[1];
      if (bVar10 != pbVar15[1]) goto LAB_1015e71d;
      pbVar12 = pbVar12 + 2;
      pbVar15 = pbVar15 + 2;
    } while (bVar10 != 0);
    uVar13 = 0;
LAB_1015e724:
    if (uVar13 == 0) break;
    uVar20 = uVar20 + 0x44;
    iVar18 = iVar18 + 1;
  } while (uVar20 < 0x1650);
  if (iVar18 == 0x54) goto LAB_1015f1f1;
  uVar20 = *(uint *)&this->field_0x38;
  uVar13 = *(uint *)(&DAT_1000dc98 + (iVar18 * 0x11 + uVar20) * 4);
  if (uVar13 < 0xfffffffb) {
    if (uVar13 == 0xfffffffa) {
      local_1c = 0x10c;
    }
    else if (uVar13 == 0) {
      local_1c = 0x102;
    }
    else if (uVar13 == 1) {
      local_1c = 0x103;
    }
    else if (uVar13 == 2) {
      local_1c = 0x104;
    }
    else if (uVar13 == 3) {
      local_1c = 0x105;
    }
    else if (uVar13 == 4) {
      local_1c = 0x106;
    }
    else if (uVar13 == 5) {
      local_1c = 0x107;
    }
  }
  else if (uVar13 == 0xfffffffb) {
    local_1c = 0x10b;
  }
  else if (uVar13 == 0xfffffffc) {
    local_1c = 0x10a;
  }
  else if (uVar13 == 0xfffffffd) {
    local_1c = 0x108;
  }
  else if (uVar13 == 0xfffffffe) {
    local_1c = 0x109;
  }
  else if (uVar13 == 0xffffffff) {
    *(undefined4 *)((int)&this->field_0x50 + 4) = 0x7e7;
    goto LAB_1015f1f1;
  }
  bVar21 = false;
  iVar18 = (&DAT_1000dc94)[iVar18 * 0x11];
  if ((int)uVar20 < 6) {
    if ((int)uVar20 < 4) goto LAB_1015e807;
LAB_1015e80f:
    if (local_1c - 0x103U < 5) {
      if (iVar18 != 0x1f) {
        bVar1 = true;
      }
    }
  }
  else {
    if (((int)uVar20 < 10) && (local_1c - 0x103U < 5)) {
      bVar3 = true;
    }
LAB_1015e807:
    if (uVar20 - 6 < 9) goto LAB_1015e80f;
  }
  if ((int)uVar20 < 10) {
    if (((int)uVar20 < 4) || (5 < (int)uVar20)) goto LAB_1015e8a1;
LAB_1015e8a9:
    if (iVar18 == 0x1f) {
      bVar5 = true;
    }
  }
  else {
    if ((int)uVar20 < 0xf) {
      if (iVar18 == 0x1f) {
        bVar2 = true;
      }
      if (local_1c - 0x103U < 5) {
        bVar6 = true;
      }
    }
LAB_1015e8a1:
    if (uVar20 - 10 < 5) goto LAB_1015e8a9;
  }
  if ((uVar20 - 0xd < 2) && (iVar18 == 0x1f)) {
    bVar7 = true;
  }
  if ((uVar20 < 6) && (iVar18 == 0x1f)) {
    bVar8 = true;
  }
  else if (((iVar18 == 0x28) || (iVar18 == 0x2c)) || (iVar18 == 0x5e)) {
    bVar9 = true;
  }
  *(undefined4 *)((int)&this->field_0x50 + 4) = 0x7e8;
  local_50 = iVar18;
  bVar4 = bVar5;
LAB_1015f14f:
  bVar5 = bVar4;
  goto LAB_1015f152;
  while (iVar16 = iVar16 + 1, iVar16 != 7) {
LAB_1015eaae:
    if (local_18[iVar16] != "volume"[iVar16]) {
      uVar20 = 0;
      goto LAB_1015eac6;
    }
  }
  uVar20 = 0x20000000;
LAB_1015eac6:
  local_28 = local_28 | uVar20;
  bVar4 = false;
  bVar5 = false;
  if (uVar20 == 0) {
LAB_1015eadf:
    if (((!bVar6) || (local_18[0] != 0x70)) || ((local_18[1] != 'p' || (local_18[2] != '\0')))) {
      if (bVar7) {
        pbVar12 = local_18;
        bVar10 = local_18[0];
        while ((bVar10 != 0 && (iVar16 = __o_isalpha(), iVar16 != 0))) {
          pbVar12 = pbVar12 + 1;
          bVar10 = *pbVar12;
        }
        if (*pbVar12 == 0) {
          uVar20 = 0;
        }
        else {
          uVar20 = atoi();
          if (0xf < uVar20) goto LAB_1015ebb2;
        }
        bVar10 = *pbVar12;
        bVar11 = 0;
        pbVar15 = pbVar12;
        if (bVar10 == 0) goto LAB_1015eb6a;
        *pbVar12 = 0;
        do {
          pbVar15 = pbVar15 + 1;
          bVar11 = *pbVar15;
LAB_1015eb6a:
        } while ((bVar11 != 0) && (iVar18 = __o_isdigit(), iVar18 != 0));
        iVar18 = local_50;
        if (*pbVar15 == 0) {
          iVar16 = 0;
          do {
            if (local_18[iVar16] != "position"[iVar16]) {
              uVar13 = -(uint)(local_18[iVar16] < (byte)"position"[iVar16]) | 1;
              goto LAB_1015eb9c;
            }
            iVar16 = iVar16 + 1;
          } while (iVar16 != 9);
          uVar13 = 0;
LAB_1015eb9c:
          if (uVar13 == 0) {
            uVar13 = 0;
            if (uVar20 == 0) goto LAB_1015ebaa;
          }
          else {
            iVar16 = 0;
            do {
              uVar13 = 1;
              if (local_18[iVar16] != "blendweight"[iVar16]) {
                uVar14 = -(uint)(local_18[iVar16] < (byte)"blendweight"[iVar16]) | 1;
                goto LAB_1015ebec;
              }
              iVar16 = iVar16 + 1;
            } while (iVar16 != 0xc);
            uVar14 = 0;
LAB_1015ebec:
            if (uVar14 != 0) {
              iVar16 = 0;
              do {
                if (local_18[iVar16] != "blendindices"[iVar16]) {
                  uVar13 = -(uint)(local_18[iVar16] < (byte)"blendindices"[iVar16]) | 1;
                  goto LAB_1015ec1b;
                }
                iVar16 = iVar16 + 1;
              } while (iVar16 != 0xd);
              uVar13 = 0;
LAB_1015ec1b:
              if (uVar13 == 0) {
                uVar13 = 2;
              }
              else {
                iVar16 = 0;
                do {
                  if (local_18[iVar16] != "normal"[iVar16]) {
                    uVar13 = -(uint)(local_18[iVar16] < (byte)"normal"[iVar16]) | 1;
                    goto LAB_1015ec4a;
                  }
                  iVar16 = iVar16 + 1;
                } while (iVar16 != 7);
                uVar13 = 0;
LAB_1015ec4a:
                if (uVar13 == 0) {
                  uVar13 = 3;
                }
                else {
                  iVar16 = 0;
                  do {
                    if (local_18[iVar16] != "psize"[iVar16]) {
                      uVar13 = -(uint)(local_18[iVar16] < (byte)"psize"[iVar16]) | 1;
                      goto LAB_1015ec79;
                    }
                    iVar16 = iVar16 + 1;
                  } while (iVar16 != 6);
                  uVar13 = 0;
LAB_1015ec79:
                  if (uVar13 == 0) {
                    uVar13 = 4;
                  }
                  else {
                    iVar16 = 0;
                    do {
                      if (local_18[iVar16] != "texcoord"[iVar16]) {
                        uVar13 = -(uint)(local_18[iVar16] < (byte)"texcoord"[iVar16]) | 1;
                        goto LAB_1015eca8;
                      }
                      iVar16 = iVar16 + 1;
                    } while (iVar16 != 9);
                    uVar13 = 0;
LAB_1015eca8:
                    if (uVar13 == 0) {
                      uVar13 = 5;
                    }
                    else {
                      iVar16 = 0;
                      do {
                        if (local_18[iVar16] != "tangent"[iVar16]) {
                          uVar13 = -(uint)(local_18[iVar16] < (byte)"tangent"[iVar16]) | 1;
                          goto LAB_1015ecd7;
                        }
                        iVar16 = iVar16 + 1;
                      } while (iVar16 != 8);
                      uVar13 = 0;
LAB_1015ecd7:
                      if (uVar13 == 0) {
                        uVar13 = 6;
                      }
                      else {
                        iVar16 = 0;
                        do {
                          if (local_18[iVar16] != "binormal"[iVar16]) {
                            uVar13 = -(uint)(local_18[iVar16] < (byte)"binormal"[iVar16]) | 1;
                            goto LAB_1015ed06;
                          }
                          iVar16 = iVar16 + 1;
                        } while (iVar16 != 9);
                        uVar13 = 0;
LAB_1015ed06:
                        if (uVar13 == 0) {
                          uVar13 = 7;
                        }
                        else {
                          iVar16 = 0;
                          do {
                            if (local_18[iVar16] != "tessfactor"[iVar16]) {
                              uVar13 = -(uint)(local_18[iVar16] < (byte)"tessfactor"[iVar16]) | 1;
                              goto LAB_1015ed35;
                            }
                            iVar16 = iVar16 + 1;
                          } while (iVar16 != 0xb);
                          uVar13 = 0;
LAB_1015ed35:
                          if (uVar13 == 0) {
                            uVar13 = 8;
                          }
                          else {
                            iVar16 = 0;
                            do {
                              if (local_18[iVar16] != "positiont"[iVar16]) {
                                uVar13 = -(uint)(local_18[iVar16] < (byte)"positiont"[iVar16]) | 1;
                                goto LAB_1015ed64;
                              }
                              iVar16 = iVar16 + 1;
                            } while (iVar16 != 10);
                            uVar13 = 0;
LAB_1015ed64:
                            if (uVar13 == 0) {
                              uVar13 = 9;
                            }
                            else {
                              iVar16 = 0;
                              do {
                                if (local_18[iVar16] != "color"[iVar16]) {
                                  uVar13 = -(uint)(local_18[iVar16] < (byte)"color"[iVar16]) | 1;
                                  goto LAB_1015ed93;
                                }
                                iVar16 = iVar16 + 1;
                              } while (iVar16 != 6);
                              uVar13 = 0;
LAB_1015ed93:
                              if (uVar13 == 0) {
                                uVar13 = 10;
                              }
                              else {
                                iVar16 = 0;
                                do {
                                  if (local_18[iVar16] != (&s_fog)[iVar16]) {
                                    uVar13 = -(uint)(local_18[iVar16] < (byte)(&s_fog)[iVar16]) | 1;
                                    goto LAB_1015edc2;
                                  }
                                  iVar16 = iVar16 + 1;
                                } while (iVar16 != 4);
                                uVar13 = 0;
LAB_1015edc2:
                                if (uVar13 == 0) {
                                  uVar13 = 0xb;
                                }
                                else {
                                  iVar16 = 0;
                                  do {
                                    if (local_18[iVar16] != "depth"[iVar16]) {
                                      uVar13 = -(uint)(local_18[iVar16] < (byte)"depth"[iVar16]) | 1
                                      ;
                                      goto LAB_1015edee;
                                    }
                                    iVar16 = iVar16 + 1;
                                  } while (iVar16 != 6);
                                  uVar13 = 0;
LAB_1015edee:
                                  if (uVar13 == 0) {
                                    uVar13 = 0xc;
                                  }
                                  else {
                                    iVar16 = 0;
                                    do {
                                      if (local_18[iVar16] != "sample"[iVar16]) {
                                        uVar13 = -(uint)(local_18[iVar16] < (byte)"sample"[iVar16])
                                                 | 1;
                                        goto LAB_1015ee1a;
                                      }
                                      iVar16 = iVar16 + 1;
                                    } while (iVar16 != 7);
                                    uVar13 = 0;
LAB_1015ee1a:
                                    if (uVar13 != 0) goto LAB_1015ebaa;
                                    uVar13 = 0xd;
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
          bVar7 = false;
          local_28 = local_28 | (uVar20 & 0xf) << 0x10 | uVar13;
          bVar4 = false;
          bVar5 = false;
          goto LAB_1015f152;
        }
LAB_1015ebaa:
        *pbVar12 = bVar10;
      }
LAB_1015ebb2:
      if (bVar8) {
        pbVar12 = local_18;
        bVar10 = local_18[0];
        while ((bVar10 != 0 && (iVar16 = __o_isalpha(), iVar16 != 0))) {
          pbVar12 = pbVar12 + 1;
          bVar10 = *pbVar12;
        }
        if (*pbVar12 == 0) {
          uVar20 = 0;
        }
        else {
          uVar20 = atoi();
          if (0xf < uVar20) goto LAB_1015f1f1;
        }
        if (*pbVar12 != 0) {
          *pbVar12 = 0;
          do {
            pbVar12 = pbVar12 + 1;
            if (*pbVar12 == 0) break;
            iVar16 = __o_isdigit();
          } while (iVar16 != 0);
        }
        if (*pbVar12 != 0) goto LAB_1015f1f1;
        iVar16 = 0;
        do {
          if (local_18[iVar16] != "position"[iVar16]) {
            iVar16 = 0;
            goto LAB_1015eec7;
          }
          iVar16 = iVar16 + 1;
        } while (iVar16 != 9);
        local_28 = 0;
        goto LAB_1015f06d;
      }
      if (!bVar9) goto LAB_1015f1f1;
      if (((local_18[0] == 0x67) && (local_18[1] == 't')) && (local_18[2] == '\0')) {
        local_28 = 1;
      }
      else if (((local_18[0] == 0x65) && (local_18[1] == 'q')) && (local_18[2] == '\0')) {
        local_28 = 2;
      }
      else if (((local_18[0] == 0x67) && (local_18[1] == 'e')) && (local_18[2] == '\0')) {
        local_28 = 3;
      }
      else if (((local_18[0] == 0x6c) && (local_18[1] == 't')) && (local_18[2] == '\0')) {
        local_28 = 4;
      }
      else if (((local_18[0] == 0x6e) && (local_18[1] == 'e')) && (local_18[2] == '\0')) {
        local_28 = 5;
      }
      else {
        if (((local_18[0] != 0x6c) || (local_18[1] != 'e')) || (local_18[2] != '\0'))
        goto LAB_1015f1f1;
        local_28 = 6;
      }
      bVar9 = false;
      bVar4 = bVar5;
      goto LAB_1015f14f;
    }
    bVar6 = false;
    local_24 = local_24 | 0x200000;
  }
  else {
    bVar7 = false;
    bVar8 = false;
  }
  goto LAB_1015f152;
  while (iVar16 = iVar16 + 1, iVar16 != 0xc) {
LAB_1015eec7:
    if (local_18[iVar16] != "blendweight"[iVar16]) {
      iVar16 = 0;
      goto LAB_1015eee8;
    }
  }
  local_28 = 1;
  goto LAB_1015f06d;
  while (iVar16 = iVar16 + 1, iVar16 != 0xd) {
LAB_1015eee8:
    if (local_18[iVar16] != "blendindices"[iVar16]) {
      iVar16 = 0;
      goto LAB_1015ef08;
    }
  }
  local_28 = 2;
  goto LAB_1015f06d;
  while (iVar16 = iVar16 + 1, iVar16 != 7) {
LAB_1015ef08:
    if (local_18[iVar16] != "normal"[iVar16]) {
      iVar16 = 0;
      local_28 = 6;
      goto LAB_1015ef26;
    }
  }
  local_28 = 3;
  goto LAB_1015f06d;
  while (iVar16 = iVar16 + 1, iVar16 != 6) {
LAB_1015ef26:
    if (local_18[iVar16] != "psize"[iVar16]) {
      iVar16 = 0;
      goto LAB_1015ef48;
    }
  }
  local_28 = 4;
  goto LAB_1015f06d;
  while (iVar16 = iVar16 + 1, iVar16 != 9) {
LAB_1015ef48:
    if (local_18[iVar16] != "texcoord"[iVar16]) {
      iVar16 = 0;
      goto LAB_1015ef6b;
    }
  }
  local_28 = 5;
  goto LAB_1015f06d;
  while (iVar16 = iVar16 + 1, iVar16 != 8) {
LAB_1015ef6b:
    if (local_18[iVar16] != "tangent"[iVar16]) {
      iVar16 = 0;
      goto LAB_1015ef8e;
    }
  }
  goto LAB_1015f06d;
  while (iVar16 = iVar16 + 1, iVar16 != 9) {
LAB_1015ef8e:
    if (local_18[iVar16] != "binormal"[iVar16]) {
      iVar16 = 0;
      goto LAB_1015efb1;
    }
  }
  local_28 = 7;
  goto LAB_1015f06d;
  while (iVar16 = iVar16 + 1, iVar16 != 0xb) {
LAB_1015efb1:
    if (local_18[iVar16] != "tessfactor"[iVar16]) {
      iVar16 = 0;
      goto LAB_1015efd4;
    }
  }
  local_28 = 8;
  goto LAB_1015f06d;
  while (iVar16 = iVar16 + 1, iVar16 != 10) {
LAB_1015efd4:
    if (local_18[iVar16] != "positiont"[iVar16]) {
      iVar16 = 0;
      goto LAB_1015eff4;
    }
  }
  local_28 = 9;
  goto LAB_1015f06d;
  while (iVar16 = iVar16 + 1, iVar16 != 6) {
LAB_1015eff4:
    if (local_18[iVar16] != "color"[iVar16]) {
      iVar16 = 0;
      goto LAB_1015f013;
    }
  }
  local_28 = 10;
  goto LAB_1015f06d;
  while (iVar16 = iVar16 + 1, iVar16 != 4) {
LAB_1015f013:
    if (local_18[iVar16] != (&s_fog)[iVar16]) {
      iVar16 = 0;
      goto LAB_1015f033;
    }
  }
  local_28 = 0xb;
  goto LAB_1015f06d;
  while (iVar16 = iVar16 + 1, iVar16 != 6) {
LAB_1015f033:
    if (local_18[iVar16] != "depth"[iVar16]) {
      iVar16 = 0;
      goto LAB_1015f057;
    }
  }
  local_28 = 0xc;
  goto LAB_1015f06d;
  while (iVar16 = iVar16 + 1, iVar16 != 7) {
LAB_1015f057:
    if (local_18[iVar16] != "sample"[iVar16]) goto LAB_1015f1f1;
  }
  local_28 = 0xd;
LAB_1015f06d:
  local_28 = (uVar20 & 0xf) << 0x10 | local_28;
  bVar8 = false;
  bVar4 = false;
  bVar5 = false;
LAB_1015f152:
  cVar17 = *local_44;
  if (cVar17 != '\0') {
    pcVar19 = local_44;
    goto LAB_1015e6aa;
  }
  if (iVar18 == 0x28) {
    if (!bVar9) {
      if (*(int *)(&DAT_1000dc50 + *(int *)&this->field_0x38 * 4) == -1) goto LAB_1015f1f1;
      iVar18 = 0x29;
    }
  }
  else if (iVar18 == 0x2c) {
    if (!bVar9) {
      if (*(int *)(&DAT_1000dc08 + *(int *)&this->field_0x38 * 4) == -1) goto LAB_1015f1f1;
      iVar18 = 0x2d;
    }
  }
  else if ((iVar18 == 0x5e) && (bVar9)) goto LAB_1015f1f1;
  if (!bVar8) {
LAB_1015f1d9:
    *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
    *(uint *)((int)&this->field_0x40 + 4) = local_24;
    *(uint *)&this->field_0x48 = local_28;
    *(int *)&this->field_0x40 = iVar18;
  }
LAB_1015f1f1:
  iVar18 = __security_check_cookie(local_8 ^ (uint)(local_18 + 0x14));
  return iVar18;
}

// ==========================================================================
// D3DXShader::CAssembler::DecodeRegister
// Address: 1015f208   Size: 1409 bytes
// Mangled: ?DecodeRegister@CAssembler@D3DXShader@@IAEPAVCNode@2@PAUD3DXTOKEN@2@PAV32@@Z
// ==========================================================================
/* protected: class D3DXShader::CNode * __thiscall D3DXShader::CAssembler::DecodeRegister(struct
   D3DXShader::D3DXTOKEN *,class D3DXShader::CNode *) */

CNode * __thiscall
D3DXShader::CAssembler::DecodeRegister(CAssembler *this,D3DXTOKEN *param_1,CNode *param_2)

{
  bool bVar1;
  CAlloc *this_00;
  char cVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  CNodeAsmRegister *pCVar7;
  int iVar8;
  CNode *pCVar9;
  CTErrors *pCVar10;
  byte *pbVar11;
  CTErrors *this_01;
  ulong uVar12;
  byte *pbVar13;
  uint uVar14;
  CAssembler *pCVar15;
  bool bVar16;
  char *pcVar17;
  int local_50;
  CTErrors *local_48;
  ulong local_40;
  CTErrors *local_3c;
  int local_38;
  D3DXTOKEN *local_34;
  int local_30;
  CAssembler *local_2c;
  ulong local_28;
  CNode *local_24;
  ulong local_20;
  ulong local_1c;
  byte local_18 [16];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_24 = param_2;
  local_30 = 1;
  this_01 = *(CTErrors **)(param_1 + 8);
  local_28 = 0;
  uVar12 = 0;
  local_40 = 0;
  cVar2 = this_01->pad_0x0[0];
  local_34 = param_1;
  local_20 = 0;
  local_50 = 0;
  local_38 = 0;
  bVar1 = false;
  uVar14 = 0;
  local_1c = 0;
  pCVar10 = this_01;
  local_48 = this_01;
  local_2c = this;
  if (cVar2 != '\0') {
LAB_1015f264:
    if (cVar2 != '_') {
      pCVar10 = (CTErrors *)(pCVar10->pad_0x0 + 1);
      cVar2 = pCVar10->pad_0x0[0];
      if (cVar2 != '\0') goto LAB_1015f264;
    }
    uVar4 = (int)pCVar10 - (int)local_48;
    local_3c = pCVar10;
    if (0xf < uVar4) goto LAB_1015f5fe;
    memcpy(local_18,local_48,uVar4);
    local_18[uVar4] = 0;
    if (local_3c->pad_0x0[0] != '\0') {
      local_3c = (CTErrors *)(local_3c->pad_0x0 + 1);
    }
    local_48 = local_3c;
    if (local_30 == 0) {
      if (local_38 != 0) {
        iVar8 = 0;
        do {
          if (local_18[iVar8] != (&s_bias)[iVar8]) {
            iVar8 = 0;
            goto LAB_1015f4c3;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 != 5);
        local_40 = 0x2000000;
        goto LAB_1015f565;
      }
LAB_1015f570:
      if (!bVar1) goto LAB_1015f5fe;
      iVar8 = 0;
      do {
        if (local_18[iVar8] != (&s_abs)[iVar8]) goto LAB_1015f5fe;
        iVar8 = iVar8 + 1;
      } while (iVar8 != 4);
      bVar1 = false;
      local_28 = 0xb000000;
      local_40 = 0xb000000;
      goto LAB_1015f5a3;
    }
    pbVar13 = local_18;
    bVar3 = local_18[0];
    while ((bVar3 != 0 && (iVar8 = __o_isalpha(), iVar8 != 0))) {
      pbVar13 = pbVar13 + 1;
      bVar3 = *pbVar13;
    }
    if (*pbVar13 == 0) {
      uVar14 = 0xffffffff;
    }
    else {
      uVar14 = atoi();
    }
    local_1c = uVar14;
    if (*pbVar13 != 0) {
      *pbVar13 = 0;
      do {
        pbVar13 = pbVar13 + 1;
        if (*pbVar13 == 0) break;
        iVar8 = __o_isdigit();
      } while (iVar8 != 0);
    }
    if (*pbVar13 == 0) {
      local_30 = 0;
      uVar4 = 0;
      do {
        pbVar11 = *(byte **)((int)&PTR_s_v_1000d618 + uVar4);
        pbVar13 = local_18;
        do {
          bVar3 = *pbVar13;
          bVar16 = bVar3 < *pbVar11;
          if (bVar3 != *pbVar11) {
LAB_1015f338:
            uVar5 = -(uint)bVar16 | 1;
            goto LAB_1015f33d;
          }
          if (bVar3 == 0) break;
          bVar3 = pbVar13[1];
          bVar16 = bVar3 < pbVar11[1];
          if (bVar3 != pbVar11[1]) goto LAB_1015f338;
          pbVar13 = pbVar13 + 2;
          pbVar11 = pbVar11 + 2;
        } while (bVar3 != 0);
        uVar5 = 0;
LAB_1015f33d:
        if (uVar5 == 0) break;
        local_30 = local_30 + 1;
        uVar4 = uVar4 + 0x48;
      } while (uVar4 < 0x5e8);
      if (local_30 != 0x15) {
        uVar4 = *(uint *)(&DAT_1000d620 + (local_30 * 0x12 + *(int *)&local_2c->field_0x38) * 4);
        if (uVar4 != 0xffffffff) {
          if ((int)uVar4 < 0) {
            if (uVar14 == 0xffffffff) {
              if (local_24 == (CNode *)0x0) goto LAB_1015f5fe;
              uVar14 = *(uint *)(local_24 + 0x18);
LAB_1015f395:
              local_1c = uVar14;
            }
            else if (local_24 != (CNode *)0x0) {
              uVar14 = uVar14 + *(int *)(local_24 + 0x18);
              goto LAB_1015f395;
            }
            uVar4 = -uVar4;
          }
          else if (local_24 != (CNode *)0x0) goto LAB_1015f5fe;
          if (uVar14 == 0xffffffff) {
            if (uVar4 == 0) {
              uVar14 = 0;
              local_1c = 0;
              goto LAB_1015f3c9;
            }
          }
          else if (((local_24 != (CNode *)0x0) && (*(int *)(local_24 + 0x28) != 0)) ||
                  (uVar14 < uVar4)) {
LAB_1015f3c9:
            local_20 = *(ulong *)(&DAT_1000d61c + local_30 * 0x48);
            local_50 = *(int *)(&DAT_1000d65c + local_30 * 0x48);
            if (local_20 == 2) {
              uVar4 = uVar14 & 0x1fff;
              if (0x7ff < uVar4) {
                if (uVar4 < 0x1000) {
                  local_20 = 0xb;
                }
                else {
                  local_20 = 0xd - (uVar4 < 0x1800);
                }
              }
              uVar14 = uVar14 & 0x7ff;
LAB_1015f44b:
              local_1c = uVar14;
            }
            else {
              if (local_20 == 0xfffffffd) {
                local_20 = 4;
LAB_1015f41b:
                uVar14 = 0;
                goto LAB_1015f44b;
              }
              if (local_20 == 0xfffffffc) {
                local_20 = 4;
                uVar14 = 2;
                goto LAB_1015f44b;
              }
              if (local_20 == 0xfffffffb) {
                local_20 = 4;
LAB_1015f445:
                uVar14 = 1;
                goto LAB_1015f44b;
              }
              if (local_20 == 0xfffffffa) {
                local_20 = 0x11;
                goto LAB_1015f41b;
              }
              if (local_20 == 0xfffffff9) {
                local_20 = 0x11;
                goto LAB_1015f445;
              }
            }
            local_30 = 0;
            iVar8 = *(int *)&local_2c->field_0x38;
            if (iVar8 - 6U < 4) {
              local_38 = 1;
            }
            uVar12 = local_20;
            if (((3 < iVar8) && (iVar8 < 6)) || (iVar8 - 0xdU < 2)) {
              bVar1 = true;
            }
            goto LAB_1015f5a3;
          }
        }
      }
    }
LAB_1015f5fe:
    pCVar9 = local_24;
    pCVar15 = local_2c;
    if (*(CFragmentInfo **)&local_2c->field_0x78 != (CFragmentInfo *)0x0) {
      lVar6 = CFragmentInfo::GetRegisterInfo
                        (*(CFragmentInfo **)&local_2c->field_0x78,*(CTErrors **)local_2c->pad_0x0,
                         *(CFragmentConstants **)((int)&local_2c->field_0x78 + 4),local_34,
                         (char *)this_01,local_24,&local_20,&local_40,&local_1c);
      if (lVar6 < 0) goto LAB_1015f711;
      pCVar7 = (CNodeAsmRegister *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x2c,0x10);
      if (((pCVar7 != (CNodeAsmRegister *)0x0) &&
          (iVar8 = CNodeAsmRegister::CNodeAsmRegister
                             (pCVar7,local_20,local_40,local_1c,local_50,(CNode *)0x0), iVar8 != 0))
         && (pCVar9 != (CNode *)0x0)) {
        *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(pCVar9 + 0x28);
        *(undefined4 *)(pCVar9 + 0x28) = 0;
      }
      goto LAB_1015f778;
    }
    if (local_24 == (CNode *)0x0) {
      pcVar17 = "invalid register \'%s\'";
    }
    else {
      if (*(int *)(local_24 + 0x28) == 0) {
        CTErrors::Error((CTErrors *)0x0,*(D3DXTOKEN **)local_2c->pad_0x0,(uint)local_34,
                        (char *)0x7d5,"invalid register \'%s[%u]\'",this_01,
                        *(undefined4 *)(local_24 + 0x18));
        goto LAB_1015f711;
      }
      if (*(int *)(*(int *)(local_24 + 0x28) + 0x10) == -1) goto LAB_1015f711;
      pcVar17 = "invalid register \'%s[...]\'";
    }
    CTErrors::Error((CTErrors *)0x0,*(D3DXTOKEN **)local_2c->pad_0x0,(uint)local_34,(char *)0x7d5,
                    pcVar17,this_01);
    goto LAB_1015f711;
  }
LAB_1015f5b3:
  pCVar15 = local_2c;
  if (*(int *)&local_2c->field_0x78 == 0) {
LAB_1015f73d:
    pCVar7 = (CNodeAsmRegister *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x2c,0x10);
    if (((pCVar7 != (CNodeAsmRegister *)0x0) &&
        (iVar8 = CNodeAsmRegister::CNodeAsmRegister
                           (pCVar7,uVar12,local_28,uVar14,local_50,(CNode *)0x0), iVar8 != 0)) &&
       (local_24 != (CNode *)0x0)) {
      *(undefined4 *)(iVar8 + 0x28) = *(undefined4 *)(local_24 + 0x28);
      *(undefined4 *)(local_24 + 0x28) = 0;
    }
  }
  else {
    if (*(int *)(*(int *)&local_2c->field_0x78 + 0xb0) == 0) {
      if ((((((uVar12 == 3) || (uVar12 == 5)) || (uVar12 == 6)) || ((uVar12 == 8 || (uVar12 == 9))))
          || ((uVar12 == 4 || ((uVar12 == 0xf || (uVar12 == 0x12)))))) || (uVar12 == 0x13))
      goto LAB_1015f73d;
      pcVar17 = "temporary and constant registers are not allowed in assembly fragments";
    }
    else {
      if ((((uVar12 == 3) || (uVar12 == 0xf)) || (uVar12 == 0x12)) || (uVar12 == 0x13))
      goto LAB_1015f73d;
      pcVar17 = 
      "temporary, constant, and output registers are not allowed in vs_3_0 assembly fragments";
    }
    CTErrors::Error(this_01,*(D3DXTOKEN **)local_2c->pad_0x0,(uint)local_34,(char *)0x7d5,pcVar17);
LAB_1015f711:
    this_00 = CNode::s_pAlloc;
    *(undefined4 *)((int)&pCVar15->field_0x48 + 4) = 1;
    pCVar7 = (CNodeAsmRegister *)D3DXCore::CAlloc::Alloc(this_00,0x2c,0x10);
    if (pCVar7 != (CNodeAsmRegister *)0x0) {
      CNodeAsmRegister::CNodeAsmRegister(pCVar7,0xffffffff,0,0,0,(CNode *)0x0);
    }
  }
LAB_1015f778:
  pCVar9 = (CNode *)__security_check_cookie(local_8 ^ (uint)(local_18 + 0x14));
  return pCVar9;
  while (iVar8 = iVar8 + 1, iVar8 != 4) {
LAB_1015f4c3:
    if (local_18[iVar8] != (&s_bx2)[iVar8]) {
      if (((local_18[0] == 0x78) && (local_18[1] == '2')) && (local_18[2] == '\0')) {
        local_40 = 0x7000000;
        goto LAB_1015f565;
      }
      if ((((local_18[0] == 100) && (local_18[1] == 'z')) && (local_18[2] == '\0')) ||
         (((local_18[0] == 100 && (local_18[1] == 'b')) && (local_18[2] == '\0')))) {
        local_40 = 0x9000000;
        goto LAB_1015f565;
      }
      if ((((local_18[0] != 100) || (local_18[1] != 'w')) || (local_18[2] != '\0')) &&
         (((local_18[0] != 100 || (local_18[1] != 'a')) || (local_18[2] != '\0'))))
      goto LAB_1015f570;
      local_40 = 0xa000000;
      goto LAB_1015f565;
    }
  }
  local_40 = 0x4000000;
LAB_1015f565:
  local_38 = 0;
  local_28 = local_40;
LAB_1015f5a3:
  cVar2 = local_3c->pad_0x0[0];
  pCVar10 = local_3c;
  if (cVar2 == '\0') goto code_r0x1015f5b0;
  goto LAB_1015f264;
code_r0x1015f5b0:
  this_01 = local_3c;
  goto LAB_1015f5b3;
}

// ==========================================================================
// D3DXShader::CAssembler::DecodeMask
// Address: 1015f78f   Size: 200 bytes
// Mangled: ?DecodeMask@CAssembler@D3DXShader@@IAEKPAUD3DXTOKEN@2@@Z
// ==========================================================================
/* protected: unsigned long __thiscall D3DXShader::CAssembler::DecodeMask(struct
   D3DXShader::D3DXTOKEN *) */

ulong __thiscall D3DXShader::CAssembler::DecodeMask(CAssembler *this,D3DXTOKEN *param_1)

{
  byte *pbVar1;
  uint uVar2;
  char cVar3;
  CTErrors *this_00;
  CTErrors *pCVar4;
  byte *pbVar5;
  uint local_c;
  CTErrors *local_8;
  
  local_c = 0;
  local_8 = (CTErrors *)0x0;
  pbVar1 = *(byte **)(param_1 + 8);
  if ((pbVar1 == (byte *)0x0) ||
     (this_00 = (CTErrors *)CONCAT31((int3)((uint)this >> 8),*pbVar1), *pbVar1 == 0)) {
    local_c = 0xf0000;
  }
  else {
    pbVar5 = pbVar1;
    do {
      cVar3 = (char)this_00;
      if (cVar3 < 'x') {
        if ((cVar3 == 'w') || (cVar3 == 'a')) {
          pCVar4 = (CTErrors *)0x3;
          uVar2 = 0x80000;
        }
        else {
          if (cVar3 != 'b') {
            if (cVar3 == 'g') goto LAB_1015f820;
            if (cVar3 != 'r') goto LAB_1015f82a;
            goto LAB_1015f7db;
          }
LAB_1015f816:
          pCVar4 = (CTErrors *)&DAT_00000002;
          uVar2 = 0x40000;
        }
      }
      else if (cVar3 == 'x') {
LAB_1015f7db:
        pCVar4 = (CTErrors *)0x0;
        uVar2 = 0x10000;
      }
      else {
        if (cVar3 != 'y') {
          if (cVar3 != 'z') goto LAB_1015f82a;
          goto LAB_1015f816;
        }
LAB_1015f820:
        uVar2 = 0x20000;
        pCVar4 = (CTErrors *)0x1;
      }
      local_c = uVar2 | local_c;
      if ((pbVar5 != pbVar1) && (this_00 = pCVar4, pCVar4 <= local_8)) {
LAB_1015f82a:
        CTErrors::Error(this_00,*(D3DXTOKEN **)this->pad_0x0,(uint)param_1,(char *)0x7d3,
                        "invalid mask \'%s\'",pbVar1);
        *(undefined4 *)((int)&this->field_0x48 + 4) = 1;
        return 0;
      }
      pbVar5 = pbVar5 + 1;
      this_00 = (CTErrors *)(uint)*pbVar5;
      local_8 = pCVar4;
    } while (*pbVar5 != 0);
  }
  return local_c;
}

// ==========================================================================
// D3DXShader::CAssembler::DecodeSwizzle
// Address: 1015f85d   Size: 184 bytes
// Mangled: ?DecodeSwizzle@CAssembler@D3DXShader@@IAEKPAUD3DXTOKEN@2@@Z
// ==========================================================================
/* protected: unsigned long __thiscall D3DXShader::CAssembler::DecodeSwizzle(struct
   D3DXShader::D3DXTOKEN *) */

ulong __thiscall D3DXShader::CAssembler::DecodeSwizzle(CAssembler *this,D3DXTOKEN *param_1)

{
  char cVar1;
  char *pcVar2;
  byte bVar3;
  CTErrors *this_00;
  int iVar4;
  ulong uVar5;
  char *pcVar6;
  
  iVar4 = 0;
  uVar5 = 0;
  pcVar2 = *(char **)(param_1 + 8);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
    uVar5 = 0xe40000;
  }
  else {
    this_00 = (CTErrors *)0x10;
    pcVar6 = pcVar2;
    do {
      cVar1 = *pcVar6;
      if (cVar1 != '\0') {
        if (cVar1 < 'x') {
          if ((cVar1 != 'w') && (cVar1 != 'a')) {
            if (cVar1 == 'b') goto LAB_1015f8fb;
            if (cVar1 == 'g') goto LAB_1015f900;
            if (cVar1 == 'r') goto LAB_1015f8ac;
            goto LAB_1015f8c2;
          }
          iVar4 = 3;
        }
        else if (cVar1 == 'x') {
LAB_1015f8ac:
          iVar4 = 0;
        }
        else if (cVar1 == 'y') {
LAB_1015f900:
          iVar4 = 1;
        }
        else {
          if (cVar1 != 'z') goto LAB_1015f8c2;
LAB_1015f8fb:
          iVar4 = 2;
        }
        pcVar6 = pcVar6 + 1;
      }
      bVar3 = (byte)this_00;
      this_00 = (CTErrors *)(this_00->pad_0x0 + 2);
      uVar5 = uVar5 | iVar4 << (bVar3 & 0x1f);
    } while (this_00 < (CTErrors *)&DAT_00000018);
    if (*pcVar6 != '\0') {
LAB_1015f8c2:
      CTErrors::Error(this_00,*(D3DXTOKEN **)this->pad_0x0,(uint)param_1,(char *)0x7d4,
                      "invalid swizzle \'%s\'",pcVar2);
      *(undefined4 *)((int)&this->field_0x48 + 4) = 1;
      uVar5 = 0;
    }
  }
  return uVar5;
}

// ==========================================================================
// D3DXShader::CAssembler::Validate
// Address: 1015f91b   Size: 97 bytes
// Mangled: ?Validate@CAssembler@D3DXShader@@IAEJPAUD3DXTOKEN@2@@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CAssembler::Validate(struct D3DXShader::D3DXTOKEN *) */

long __thiscall D3DXShader::CAssembler::Validate(CAssembler *this,D3DXTOKEN *param_1)

{
  uint uVar1;
  CNodeVariable *this_00;
  long lVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  
  piVar4 = *(int **)&this->field_0x8;
  if ((piVar4 == (int *)0x0) ||
     (uVar1 = *(uint *)((int)&this->field_0x58 + 4), uVar1 <= *(uint *)((int)&this->field_0x60 + 4))
     ) {
    lVar2 = 0;
  }
  else {
    iVar3 = uVar1 - *(int *)((int)&this->field_0x60 + 4);
    *(D3DXTOKEN **)&this->field_0x30 = param_1;
    this_00 = *(CNodeVariable **)(*piVar4 + 0x10);
    iVar7 = *(int *)&this->field_0x58 + *(int *)((int)&this->field_0x60 + 4) * 4;
    uVar6 = *(undefined4 *)(param_1 + 0x14);
    uVar5 = *(undefined4 *)(param_1 + 0x10);
    CNodeVariable::Print(this_00);
    lVar2 = (*(code *)this_00)(piVar4,uVar5,uVar6,iVar7,iVar3);
    if (lVar2 < 0) {
      *(undefined4 *)((int)&this->field_0x48 + 4) = 1;
      *(undefined4 *)&this->field_0x50 = 1;
    }
    *(undefined4 *)((int)&this->field_0x60 + 4) = *(undefined4 *)((int)&this->field_0x58 + 4);
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader::CAssembler::Assure
// Address: 1015f982   Size: 118 bytes
// Mangled: ?Assure@CAssembler@D3DXShader@@IAEJI@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CAssembler::Assure(unsigned int) */

long __thiscall D3DXShader::CAssembler::Assure(CAssembler *this,uint param_1)

{
  uint uVar1;
  void *pvVar2;
  CD3DXNEW *unaff_ESI;
  uint uVar3;
  uint unaff_EDI;
  
  uVar1 = param_1 + *(int *)((int)&this->field_0x58 + 4);
  uVar3 = *(uint *)&this->field_0x60;
  if (uVar3 < uVar1) {
    if (uVar3 != 0) goto LAB_1015f9a5;
    for (uVar3 = 0x100; uVar3 < uVar1; uVar3 = uVar3 * 2) {
LAB_1015f9a5:
    }
    pvVar2 = operator_new(unaff_EDI,unaff_ESI);
    if (pvVar2 == (void *)0x0) {
      return -0x7ff8fff2;
    }
    memcpy(pvVar2,*(void **)&this->field_0x58,*(int *)((int)&this->field_0x58 + 4) << 2);
    BasePrivate::Delete(*(void **)&this->field_0x58);
    *(void **)&this->field_0x58 = pvVar2;
    *(uint *)&this->field_0x60 = uVar3;
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CAssembler::Emit
// Address: 1015f9fe   Size: 41 bytes
// Mangled: ?Emit@CAssembler@D3DXShader@@IAEJK@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CAssembler::Emit(unsigned long) */

long __thiscall D3DXShader::CAssembler::Emit(CAssembler *this,ulong param_1)

{
  int *piVar1;
  long lVar2;
  
  lVar2 = Assure(this,1);
  if (-1 < lVar2) {
    *(ulong *)(*(int *)&this->field_0x58 + *(int *)((int)&this->field_0x58 + 4) * 4) = param_1;
    piVar1 = (int *)((int)&this->field_0x58 + 4);
    *piVar1 = *piVar1 + 1;
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader::CAssembler::EmitInstruction
// Address: 1015fa2d   Size: 1977 bytes
// Mangled: ?EmitInstruction@CAssembler@D3DXShader@@IAEJPAVCNode@2@@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CAssembler::EmitInstruction(class D3DXShader::CNode *) */

long __thiscall D3DXShader::CAssembler::EmitInstruction(CAssembler *this,CNode *param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  int iVar3;
  CTErrors *this_00;
  int iVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  CTErrors *pCVar8;
  CTErrors *extraout_ECX;
  CTErrors *extraout_ECX_00;
  CTErrors *extraout_ECX_01;
  CTErrors *pCVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  CNode *pCVar13;
  bool bVar14;
  char *pcVar15;
  char *pcVar16;
  CTErrors *local_14;
  CTErrors *local_10;
  CTErrors *local_c;
  uint local_8;
  
  local_c = (CTErrors *)0x0;
  *(int *)(param_1 + 0x58) = *(int *)((int)&this->field_0x58 + 4) << 2;
  iVar3 = *(int *)(param_1 + 0x30);
  uVar6 = (uint)(iVar3 == 0x1f);
  pCVar8 = (CTErrors *)(uVar6 + 1);
  if (*(int *)&this->field_0x78 != 0) {
    if ((((iVar3 == 0x1a) || (iVar3 == 0x19)) || (iVar3 == 0x1c)) || (iVar3 == 0x1e)) {
      pcVar16 = "call, callnz, label, and ret instructions are not allowed in assembly fragments";
      pcVar15 = (char *)0x7e9;
LAB_1015faac:
      CTErrors::Error(pCVar8,*(D3DXTOKEN **)this->pad_0x0,(uint)(param_1 + 0x10),pcVar15,pcVar16);
      return -0x7fffbffb;
    }
    if ((((iVar3 == 0x14) || (iVar3 == 0x15)) ||
        ((iVar3 == 0x16 || ((iVar3 == 0x17 || (iVar3 == 0x18)))))) &&
       ((*(int *)(param_1 + 0x48) != 0 && (*(int *)(*(int *)(param_1 + 0x48) + 0x10) == 0)))) {
      pcVar16 = "Matrices cannot be specified in temp registers with the fragment linker";
      pcVar15 = (char *)0x7ea;
      goto LAB_1015faac;
    }
  }
  iVar3 = *(int *)(param_1 + 0x3c);
  local_10 = (CTErrors *)0x1;
  if ((iVar3 == 0) || (*(int *)(iVar3 + 4) != 0x13)) {
    pCVar9 = pCVar8;
  }
  else {
    local_c = (CTErrors *)(uint)(*(int *)(iVar3 + 0x10) == -1);
    if (*(int *)(iVar3 + 0x14) != 0) {
      CTErrors::Error(pCVar8,*(D3DXTOKEN **)this->pad_0x0,(uint)(param_1 + 0x10),(char *)0x7de,
                      "source modifiers are not allowed on destination parameters");
      *(undefined4 *)((int)&this->field_0x48 + 4) = 1;
    }
    iVar3 = *(int *)(iVar3 + 0x28);
    pCVar8 = (CTErrors *)(param_1 + 0x10);
    if (iVar3 != 0) {
      if (*(int *)&this->field_0x38 - 4U < 2) {
        if (*(int *)(iVar3 + 0x10) == -1) {
          local_c = (CTErrors *)0x1;
        }
        if (*(int *)(iVar3 + 0x28) != 0) {
          CTErrors::Error(pCVar8,*(D3DXTOKEN **)this->pad_0x0,(uint)pCVar8,(char *)0x7d9,
                          "only one address register reference is allowed in a relative address expression"
                         );
          *(undefined4 *)((int)&this->field_0x48 + 4) = 1;
          pCVar8 = extraout_ECX;
        }
        pCVar9 = (CTErrors *)(uVar6 + 3);
        goto LAB_1015fb94;
      }
      CTErrors::Error(pCVar8,*(D3DXTOKEN **)this->pad_0x0,(uint)pCVar8,(char *)0x7d8,
                      "relative addressing of destination parameters is not supported in this shader version"
                     );
      *(undefined4 *)((int)&this->field_0x48 + 4) = 1;
      pCVar8 = extraout_ECX_00;
    }
    pCVar9 = (CTErrors *)(uVar6 + 2);
  }
LAB_1015fb94:
  if ((*(int *)(param_1 + 0x40) != 0) && (*(int *)(*(int *)(param_1 + 0x40) + 4) == 0x13)) {
    iVar3 = *(int *)&this->field_0x38;
    if (((-1 < iVar3) && (iVar3 < 2)) || (iVar3 - 6U < 5)) {
      CTErrors::Error(pCVar8,*(D3DXTOKEN **)this->pad_0x0,(uint)(param_1 + 0x10),(char *)0x7e5,
                      "predicates are not supported in this shader version");
      *(undefined4 *)((int)&this->field_0x48 + 4) = 1;
    }
    iVar3 = *(int *)(param_1 + 0x40);
    pCVar9 = (CTErrors *)(pCVar9->pad_0x0 + 1);
    if (*(int *)(iVar3 + 0x10) == -1) {
      local_c = local_10;
    }
    pCVar8 = local_c;
    if ((*(int *)(iVar3 + 0x14) != 0) && (*(int *)(iVar3 + 0x14) != 0xd000000)) {
      CTErrors::Error(local_c,*(D3DXTOKEN **)this->pad_0x0,(uint)(param_1 + 0x10),(char *)0x7e3,
                      "source modifiers are not allowed on predicates");
      *(undefined4 *)((int)&this->field_0x48 + 4) = 1;
      pCVar8 = extraout_ECX_01;
    }
    if (*(int *)(iVar3 + 0x28) != 0) {
      CTErrors::Error(pCVar8,*(D3DXTOKEN **)this->pad_0x0,(uint)(param_1 + 0x10),(char *)0x7e4,
                      "relative addressing of predicates is not supported in this shader version");
      *(undefined4 *)((int)&this->field_0x48 + 4) = 1;
    }
  }
  local_8 = 0;
  local_14 = (CTErrors *)(param_1 + 0x44);
  do {
    iVar3 = *(int *)local_14;
    pCVar8 = pCVar9;
    if (iVar3 == 0) break;
    pCVar8 = (CTErrors *)(pCVar9->pad_0x0 + 1);
    if (((*(int *)(param_1 + 0x30) != 0x51) && (*(int *)(param_1 + 0x30) != 0x30)) &&
       (*(int *)(param_1 + 0x30) != 0x2f)) {
      if (*(int *)(iVar3 + 0x10) == -1) {
        local_c = local_10;
      }
      this_00 = *(CTErrors **)(iVar3 + 0x28);
      if (this_00 != (CTErrors *)0x0) {
        if (*(int *)this_00->pad_0x10 == -1) {
          local_c = local_10;
        }
        if (*(int *)&this_00[1].field_0x8 != 0) {
          CTErrors::Error(this_00,*(D3DXTOKEN **)this->pad_0x0,(uint)(param_1 + 0x10),(char *)0x7d9,
                          "only one address register reference is allowed in a relative address expression"
                         );
          *(undefined4 *)((int)&this->field_0x48 + 4) = 1;
        }
        if (*(int *)&this->field_0x38 != 0) {
          pCVar8 = (CTErrors *)(pCVar9->pad_0x0 + 2);
        }
      }
    }
    local_14 = (CTErrors *)((int)local_14 + 4);
    local_8 = local_8 + 1;
    pCVar9 = pCVar8;
  } while (local_8 < 4);
  lVar5 = Assure(this,(uint)pCVar8);
  if (lVar5 < 0) {
    return lVar5;
  }
  iVar3 = *(int *)((int)&this->field_0x58 + 4);
  local_8 = *(uint *)(param_1 + 0x30);
  if ((local_8 != 3) ||
     (((iVar7 = *(int *)&this->field_0x38, iVar7 < 0 || (5 < iVar7)) && (4 < iVar7 - 10U))))
  goto LAB_1015fde1;
  pCVar9 = *(CTErrors **)(param_1 + 0x48);
  uVar10 = 0x7000000;
  local_8 = 2;
  uVar6 = *(uint *)(pCVar9->pad_0x10 + 4);
  if (uVar6 < 0x7000001) {
    if (uVar6 == 0x7000000) {
      *(undefined4 *)(pCVar9->pad_0x10 + 4) = 0x8000000;
      goto LAB_1015fde1;
    }
    if (uVar6 == 0) {
      *(undefined4 *)(pCVar9->pad_0x10 + 4) = 0x1000000;
      goto LAB_1015fde1;
    }
    if (uVar6 == 0x1000000) {
      *(undefined4 *)(pCVar9->pad_0x10 + 4) = 0;
      goto LAB_1015fde1;
    }
    uVar10 = 0x2000000;
    if (uVar6 == 0x2000000) {
      *(undefined4 *)(pCVar9->pad_0x10 + 4) = 0x3000000;
      goto LAB_1015fde1;
    }
    if (uVar6 != 0x3000000) {
      uVar10 = 0x4000000;
      if (uVar6 == 0x4000000) {
        *(undefined4 *)(pCVar9->pad_0x10 + 4) = 0x5000000;
        goto LAB_1015fde1;
      }
      if (uVar6 != 0x5000000) {
        bVar14 = uVar6 == 0x6000000;
        goto LAB_1015fd56;
      }
    }
  }
  else if (uVar6 != 0x8000000) {
    if ((uVar6 != 0x9000000) && (uVar6 != 0xa000000)) {
      uVar10 = 0xb000000;
      if (uVar6 == 0xb000000) {
        *(undefined4 *)(pCVar9->pad_0x10 + 4) = 0xc000000;
        goto LAB_1015fde1;
      }
      if (uVar6 == 0xc000000) goto LAB_1015fddb;
      bVar14 = uVar6 == 0xd000000;
LAB_1015fd56:
      if (!bVar14) goto LAB_1015fde1;
    }
    CTErrors::Error(pCVar9,*(D3DXTOKEN **)this->pad_0x0,(uint)(param_1 + 0x10),(char *)0x7dd,
                    "source modifiers incompatible with SUB instruction");
    *(undefined4 *)((int)&this->field_0x48 + 4) = 1;
    goto LAB_1015fde1;
  }
LAB_1015fddb:
  *(undefined4 *)(pCVar9->pad_0x10 + 4) = uVar10;
LAB_1015fde1:
  uVar6 = local_8 | 0x40000000;
  if (*(int *)(param_1 + 0x54) == 0) {
    uVar6 = local_8;
  }
  uVar11 = uVar6 | 0x10000000;
  if (*(int *)(param_1 + 0x40) == 0) {
    uVar11 = uVar6;
  }
  iVar7 = *(int *)&this->field_0x38;
  if (((0 < iVar7) && (iVar7 < 6)) || ((9 < iVar7 && (iVar7 < 0xf)))) {
    uVar11 = (int)((int)&pCVar8[-1].field_0x18 + 7) * 0x1000000 | uVar11;
  }
  if (((*(int *)(param_1 + 0x30) == 0x29) || (*(int *)(param_1 + 0x30) == 0x2d)) ||
     (*(int *)(param_1 + 0x30) == 0x5e)) {
    uVar11 = uVar11 | (*(uint *)(param_1 + 0x38) & 7) << 0x10;
  }
  pCVar9 = *(CTErrors **)((int)&this->field_0x58 + 4);
  *(uint *)(*(int *)&this->field_0x58 + (int)pCVar9 * 4) = uVar11;
  iVar12 = *(int *)((int)&this->field_0x58 + 4) + 1;
  *(int *)((int)&this->field_0x58 + 4) = iVar12;
  iVar7 = *(int *)(param_1 + 0x30);
  if (iVar7 == 0x1f) {
    pCVar9 = (CTErrors *)(*(uint *)(param_1 + 0x38) | 0x80000000);
    *(CTErrors **)(*(int *)&this->field_0x58 + iVar12 * 4) = pCVar9;
    iVar12 = *(int *)((int)&this->field_0x58 + 4) + 1;
    *(int *)((int)&this->field_0x58 + 4) = iVar12;
    iVar7 = *(int *)(param_1 + 0x30);
  }
  iVar4 = *(int *)(param_1 + 0x3c);
  if ((iVar4 != 0) && (*(int *)(iVar4 + 4) == 0x13)) {
    if ((*(int *)&this->field_0x38 == 0) && (*(int *)(iVar4 + 0x20) == 0xf0000)) {
      if ((iVar7 == 0x15) || (iVar7 == 0x17)) {
        *(undefined4 *)(iVar4 + 0x20) = 0x70000;
      }
      else if (iVar7 == 0x18) {
        *(undefined4 *)(iVar4 + 0x20) = 0x30000;
      }
    }
    uVar11 = ((*(uint *)(iVar4 + 0x10) | 0xfffffff8) << 0x14 | *(uint *)(iVar4 + 0x10) & 0x18) << 8
             | *(uint *)(param_1 + 0x34) & 0xff00000 | *(uint *)(iVar4 + 0x18) & 0x7ff |
             *(uint *)(iVar4 + 0x20) & 0xf0000;
    uVar6 = uVar11 | 0x2000;
    if (*(int *)(iVar4 + 0x28) == 0) {
      uVar6 = uVar11;
    }
    pCVar9 = *(CTErrors **)((int)&this->field_0x58 + 4);
    *(uint *)(*(int *)&this->field_0x58 + (int)pCVar9 * 4) = uVar6;
    iVar12 = *(int *)((int)&this->field_0x58 + 4) + 1;
    *(int *)((int)&this->field_0x58 + 4) = iVar12;
    iVar7 = *(int *)(iVar4 + 0x28);
    if (iVar7 != 0) {
      pCVar9 = (CTErrors *)
               (((*(uint *)(iVar7 + 0x10) | 0xfffffff8) << 0x14 | *(uint *)(iVar7 + 0x10) & 0x18) <<
                8 | *(uint *)(iVar7 + 0x14) & 0xf000000 | *(uint *)(iVar7 + 0x18) & 0x7ff |
               *(uint *)(iVar7 + 0x24) & 0xff0000);
      *(CTErrors **)(*(int *)&this->field_0x58 + iVar12 * 4) = pCVar9;
      iVar12 = *(int *)((int)&this->field_0x58 + 4) + 1;
      *(int *)((int)&this->field_0x58 + 4) = iVar12;
    }
  }
  iVar7 = *(int *)(param_1 + 0x40);
  if ((iVar7 != 0) && (*(int *)(iVar7 + 4) == 0x13)) {
    iVar4 = *(int *)(param_1 + 0x40);
    pCVar9 = (CTErrors *)
             (((*(uint *)(iVar7 + 0x10) | 0xfffffff8) << 0x14 | *(uint *)(iVar7 + 0x10) & 0x18) << 8
              | *(uint *)(iVar4 + 0x14) & 0xf000000 | *(uint *)(iVar4 + 0x18) & 0x7ff |
             *(uint *)(iVar4 + 0x24) & 0xff0000);
    *(CTErrors **)(*(int *)&this->field_0x58 + iVar12 * 4) = pCVar9;
    iVar12 = *(int *)((int)&this->field_0x58 + 4) + 1;
    *(int *)((int)&this->field_0x58 + 4) = iVar12;
  }
  if (*(int *)(param_1 + 0x30) == 0x51) {
    local_14 = (CTErrors *)0x0;
    pCVar13 = param_1 + 0x44;
    do {
      pCVar9 = *(CTErrors **)pCVar13;
      if (pCVar9 == (CTErrors *)0x0) break;
      iVar7 = *(int *)pCVar9->pad_0x10;
      if ((((iVar7 == 5) || (iVar7 == 6)) || (iVar7 == 7)) || (iVar7 == 8)) {
        puVar1 = &pCVar9->field_0x18;
        pCVar9 = *(CTErrors **)&this->field_0x58;
        *(float *)(pCVar9->pad_0x0 + iVar12 * 4) = (float)(double)*puVar1;
      }
      piVar2 = (int *)((int)&this->field_0x58 + 4);
      *piVar2 = *piVar2 + 1;
      pCVar13 = pCVar13 + 4;
      iVar12 = *(int *)((int)&this->field_0x58 + 4);
      local_14 = (CTErrors *)((int)local_14 + 1);
    } while (local_14 < 4);
  }
  else {
    local_10 = (CTErrors *)(param_1 + 0x44);
    if (*(int *)(param_1 + 0x30) == 0x30) {
      local_14 = (CTErrors *)0x0;
      do {
        iVar7 = *(int *)local_10;
        pCVar9 = local_14;
        if (iVar7 == 0) break;
        if ((*(int *)(iVar7 + 0x10) == 2) || (*(int *)(iVar7 + 0x10) == 4)) {
          *(undefined4 *)(*(int *)&this->field_0x58 + iVar12 * 4) = *(undefined4 *)(iVar7 + 0x18);
        }
        piVar2 = (int *)((int)&this->field_0x58 + 4);
        *piVar2 = *piVar2 + 1;
        pCVar9 = (CTErrors *)(local_14->pad_0x0 + 1);
        iVar12 = *(int *)((int)&this->field_0x58 + 4);
        local_10 = (CTErrors *)((int)local_10 + 4);
        local_14 = pCVar9;
      } while (pCVar9 < (CTErrors *)&DAT_00000004);
    }
    else if (*(int *)(param_1 + 0x30) == 0x2f) {
      pCVar9 = (CTErrors *)(uint)(*(int *)(*(int *)local_10 + 0x18) != 0);
      *(CTErrors **)(*(int *)&this->field_0x58 + iVar12 * 4) = pCVar9;
      piVar2 = (int *)((int)&this->field_0x58 + 4);
      *piVar2 = *piVar2 + 1;
    }
    else {
      local_14 = (CTErrors *)0x0;
      do {
        iVar7 = *(int *)local_10;
        if (iVar7 == 0) break;
        if (((*(int *)&this->field_0x38 == 0) && (*(int *)(iVar7 + 0x24) == 0xe40000)) &&
           (((iVar12 = *(int *)(param_1 + 0x30), iVar12 == 6 ||
             (((iVar12 == 7 || (iVar12 == 0xe)) || (iVar12 == 0x4e)))) ||
            ((iVar12 == 0xf || (iVar12 == 0x4f)))))) {
          *(undefined4 *)(iVar7 + 0x24) = 0xff0000;
        }
        uVar11 = ((*(uint *)(iVar7 + 0x10) | 0xfffffff8) << 0x14 | *(uint *)(iVar7 + 0x10) & 0x18)
                 << 8 | *(uint *)(iVar7 + 0x14) & 0xf000000 | *(uint *)(iVar7 + 0x18) & 0x7ff |
                 *(uint *)(iVar7 + 0x24) & 0xff0000;
        uVar6 = uVar11 | 0x2000;
        if (*(int *)(iVar7 + 0x28) == 0) {
          uVar6 = uVar11;
        }
        *(uint *)(*(int *)&this->field_0x58 + *(int *)((int)&this->field_0x58 + 4) * 4) = uVar6;
        iVar12 = *(int *)((int)&this->field_0x58 + 4) + 1;
        *(int *)((int)&this->field_0x58 + 4) = iVar12;
        iVar7 = *(int *)(iVar7 + 0x28);
        if (iVar7 != 0) {
          uVar6 = *(uint *)(iVar7 + 0x10);
          if (*(int *)&this->field_0x38 == 0) {
            if (((uVar6 != 3) || (*(int *)(iVar7 + 0x14) != 0)) ||
               ((*(int *)(iVar7 + 0x18) != 0 || (*(int *)(iVar7 + 0x24) != 0)))) {
              CTErrors::Error((CTErrors *)0x0,*(D3DXTOKEN **)this->pad_0x0,(uint)(param_1 + 0x10),
                              (char *)0x7d7,
                              "only a0.x is allowed as a relative address register in vs_1_1");
              *(undefined4 *)((int)&this->field_0x48 + 4) = 1;
            }
          }
          else {
            *(uint *)(*(int *)&this->field_0x58 + iVar12 * 4) =
                 ((uVar6 | 0xfffffff8) << 0x14 | uVar6 & 0x18) << 8 |
                 *(uint *)(iVar7 + 0x14) & 0xf000000 | *(uint *)(iVar7 + 0x18) & 0x7ff |
                 *(uint *)(iVar7 + 0x24) & 0xff0000;
            piVar2 = (int *)((int)&this->field_0x58 + 4);
            *piVar2 = *piVar2 + 1;
          }
        }
        pCVar9 = (CTErrors *)(local_14->pad_0x0 + 1);
        local_10 = (CTErrors *)((int)local_10 + 4);
        local_14 = pCVar9;
      } while (pCVar9 < (CTErrors *)&DAT_00000004);
    }
  }
  if (*(undefined1 **)((int)&this->field_0x58 + 4) != pCVar8->pad_0x0 + iVar3) {
    CTErrors::Error(pCVar9,*(D3DXTOKEN **)this->pad_0x0,(uint)(param_1 + 0x10),(char *)0x0,
                    "internal error: instruction size mismatch");
    *(undefined4 *)((int)&this->field_0x48 + 4) = 1;
  }
  if (local_c == (CTErrors *)0x0) {
    lVar5 = Validate(this,(D3DXTOKEN *)(param_1 + 0x10));
    if (lVar5 < 0) {
      *(undefined4 *)&this->field_0x50 = 1;
    }
  }
  else {
    *(undefined4 *)((int)&this->field_0x60 + 4) = *(undefined4 *)((int)&this->field_0x58 + 4);
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CAssembler::EmitFragmentInfo
// Address: 1016029e   Size: 667 bytes
// Mangled: ?EmitFragmentInfo@CAssembler@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CAssembler::EmitFragmentInfo(void) */

long __thiscall D3DXShader::CAssembler::EmitFragmentInfo(CAssembler *this)

{
  int *piVar1;
  undefined4 uVar2;
  CRegisterEntryNode **ppCVar3;
  long lVar4;
  CTErrors *this_00;
  int iVar5;
  uint uVar6;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  undefined1 local_44 [16];
  _D3DXSHADER_CONSTANTINFO *local_34;
  uint local_30;
  CRegisterEntryNode **local_2c;
  _D3DXSHADER_CONSTANTINFO *local_28;
  undefined4 local_24;
  ulong local_20 [2];
  uint local_18;
  ulong local_14;
  uint local_10;
  undefined4 local_c;
  ulong local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_20 + 7);
  local_44._0_4_ = 0x464e4946;
  local_44._12_4_ = local_44 + 8;
  local_44._4_4_ = 0;
  iVar5 = *(int *)&this->field_0x78;
  local_44._8_4_ = 0;
  local_2c = (CRegisterEntryNode **)0x0;
  local_28 = (_D3DXSHADER_CONSTANTINFO *)0x0;
  if ((*(int *)(iVar5 + 0xac) + *(int *)(iVar5 + 0xa8) + *(int *)(iVar5 + 0xa4) +
       *(int *)(iVar5 + 0xa0) + *(int *)(iVar5 + 0x9c) != 0) &&
     (ppCVar3 = operator_new(unaff_EDI,unaff_ESI), local_2c = ppCVar3,
     ppCVar3 != (CRegisterEntryNode **)0x0)) {
    CFragmentRegisterAllocator::GetElements
              (*(CFragmentRegisterAllocator **)&this->field_0x78,ppCVar3);
    iVar5 = *(int *)(*(int *)&this->field_0x78 + 0xac);
    CFragmentRegisterAllocator::GetElements
              ((CFragmentRegisterAllocator *)(*(int *)&this->field_0x78 + 0x70),ppCVar3 + iVar5);
    iVar5 = iVar5 + *(int *)(*(int *)&this->field_0x78 + 0xa8);
    CFragmentRegisterAllocator::GetElements
              ((CFragmentRegisterAllocator *)(*(int *)&this->field_0x78 + 0x1c),ppCVar3 + iVar5);
    iVar5 = iVar5 + *(int *)(*(int *)&this->field_0x78 + 0x9c);
    CFragmentRegisterAllocator::GetElements
              ((CFragmentRegisterAllocator *)(*(int *)&this->field_0x78 + 0x38),ppCVar3 + iVar5);
    iVar5 = iVar5 + *(int *)(*(int *)&this->field_0x78 + 0xa0);
    CFragmentRegisterAllocator::GetElements
              ((CFragmentRegisterAllocator *)(*(int *)&this->field_0x78 + 0x54),ppCVar3 + iVar5);
    uVar6 = iVar5 + *(int *)(*(int *)&this->field_0x78 + 0xa4);
    qsort();
    local_28 = operator_new(unaff_EDI,unaff_ESI);
    if (local_28 != (_D3DXSHADER_CONSTANTINFO *)0x0) {
      local_10 = *(uint *)((int)&this->field_0x38 + 4) | 4;
      local_24 = 0x1c;
      local_20[0] = 0;
      local_14 = 0;
      local_c = 0;
      local_20[1] = 0;
      local_18 = uVar6;
      lVar4 = CCommentBlock::Add((CCommentBlock *)local_44,&local_24,0x1c,1,(ulong *)0x0);
      if (-1 < lVar4) {
        memset(local_28,0,uVar6 * 0x14);
        lVar4 = CCommentBlock::Add((CCommentBlock *)local_44,local_28,uVar6 * 0x14,1,&local_14);
        if (-1 < lVar4) {
          local_30 = 0;
          if (uVar6 != 0) {
            local_34 = local_28;
            do {
              lVar4 = CFragmentConstants::AddRegister
                                (*(CFragmentConstants **)((int)&this->field_0x78 + 4),
                                 (CCommentBlock *)local_44,local_34,
                                 *(char **)local_2c[local_30]->pad_0x0,
                                 *(uint *)(local_2c[local_30]->pad_0x0 + 4),
                                 **(ulong **)&this->field_0x58);
              if (lVar4 < 0) goto LAB_1016050c;
              local_30 = local_30 + 1;
              local_34 = local_34 + 0x14;
            } while (local_30 < uVar6);
          }
          lVar4 = CCommentBlock::Add((CCommentBlock *)local_44,
                                     "Microsoft (R) D3DX9 Shader Assembler 4.08.01.0612",0xffffffff,
                                     5,local_20);
          if (-1 < lVar4) {
            uVar6 = (local_44._4_4_ + 3 >> 2) + 2;
            if (uVar6 < 0x8001) {
              lVar4 = Assure(this,uVar6);
              if (-1 < lVar4) {
                memmove((void *)(*(int *)&this->field_0x58 + 4 + uVar6 * 4),
                        (void *)(*(int *)&this->field_0x58 + 4),
                        *(int *)((int)&this->field_0x58 + 4) * 4 - 4);
                lVar4 = CCommentBlock::WriteComment
                                  ((CCommentBlock *)local_44,
                                   (ulong *)(*(int *)&this->field_0x58 + 4),uVar6);
                if (-1 < lVar4) {
                  piVar1 = (int *)((int)&this->field_0x58 + 4);
                  *piVar1 = *piVar1 + uVar6;
                  uVar2 = *(undefined4 *)((int)&this->field_0x58 + 4);
                  *(uint *)&this->field_0x68 = *(int *)&this->field_0x68 + uVar6;
                  *(undefined4 *)((int)&this->field_0x60 + 4) = uVar2;
                }
              }
            }
            else {
              CTErrors::Error(this_00,*(D3DXTOKEN **)this->pad_0x0,(uint)&this->field_0x10,
                              (char *)0x7ef,"fragment info exceeds maximum comment size");
            }
          }
        }
      }
    }
  }
LAB_1016050c:
  BasePrivate::Delete(local_2c);
  BasePrivate::Delete(local_28);
  CCommentBlock::~CCommentBlock((CCommentBlock *)local_44);
  lVar4 = __security_check_cookie(local_8 ^ (uint)(local_20 + 7));
  return lVar4;
}

// ==========================================================================
// D3DXShader::CAssembler::EmitDebugInfo
// Address: 1016053f   Size: 824 bytes
// Mangled: ?EmitDebugInfo@CAssembler@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CAssembler::EmitDebugInfo(void) */

long __thiscall D3DXShader::CAssembler::EmitDebugInfo(CAssembler *this)

{
  undefined4 uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  size_t sVar5;
  CTErrors *this_00;
  int *piVar6;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  ulong *puVar7;
  int iVar8;
  uint uVar9;
  ulong local_54;
  undefined2 *local_50;
  CAssembler *local_4c;
  undefined1 local_48 [16];
  void *local_38;
  void *local_34;
  ulong local_30 [3];
  uint local_24;
  ulong local_20;
  uint local_1c;
  ulong local_18 [3];
  ulong local_c;
  ulong local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_18 + 5);
  local_48._0_4_ = 0x47554244;
  local_48._12_4_ = local_48 + 8;
  puVar7 = local_30;
  for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  local_48._4_4_ = 0;
  local_48._8_4_ = 0;
  local_34 = (void *)0x0;
  local_38 = (void *)0x0;
  local_4c = this;
  local_30[0] = 0x28;
  lVar2 = CCommentBlock::Add((CCommentBlock *)local_48,local_30,0x28,1,(ulong *)0x0);
  if (lVar2 < 0) goto LAB_1016084a;
  iVar4 = *(int *)((int)&this->field_0x30 + 4);
  if (iVar4 != 0) {
LAB_101605aa:
    iVar8 = *(int *)(iVar4 + 8);
    if ((iVar8 == 0) || (*(int *)(iVar8 + 4) != 0x12)) goto LAB_101605b7;
    iVar4 = iVar8;
    do {
      local_1c = local_1c + 1;
      iVar4 = *(int *)(iVar4 + 0xc);
    } while (iVar4 != 0);
    goto LAB_101605d7;
  }
LAB_101605d4:
  iVar8 = 0;
LAB_101605d7:
  if (local_1c != 0) {
    local_34 = operator_new(unaff_EDI,unaff_ESI);
    if (local_34 == (void *)0x0) goto LAB_1016084a;
    memset(local_34,0,local_1c << 2);
    local_38 = operator_new(unaff_EDI,unaff_ESI);
    if (local_38 == (void *)0x0) goto LAB_1016084a;
    sVar5 = local_1c << 3;
    memset(local_38,0,sVar5);
    if (iVar8 != 0) {
      local_50 = (undefined2 *)((int)local_38 + local_1c * 8 + -6);
      do {
        *local_50 = 0xffff;
        local_50[-1] = *(undefined2 *)(iVar8 + 0x24);
        *(undefined4 *)(local_50 + 1) = *(undefined4 *)(iVar8 + 0x58);
        if (*(int *)(iVar8 + 0x20) != 0) {
          lVar2 = CCommentBlock::Add((CCommentBlock *)local_48,*(void **)(iVar8 + 0x20),0xffffffff,7
                                     ,&local_54);
          if (lVar2 < 0) goto LAB_1016084a;
          uVar3 = 0;
          if (local_24 != 0) {
            do {
              if (*(ulong *)((int)local_34 + uVar3 * 4) == local_54) break;
              uVar3 = uVar3 + 1;
            } while (uVar3 < local_24);
            this = local_4c;
          }
          if (uVar3 == local_24) {
            *(ulong *)((int)local_34 + local_24 * 4) = local_54;
            local_24 = local_24 + 1;
            this = local_4c;
          }
          *local_50 = (short)uVar3;
        }
        iVar8 = *(int *)(iVar8 + 0xc);
        local_50 = local_50 + -4;
      } while (iVar8 != 0);
    }
    if (((local_24 != 0) &&
        (lVar2 = CCommentBlock::Add((CCommentBlock *)local_48,local_34,local_24 << 2,1,&local_20),
        lVar2 < 0)) ||
       (lVar2 = CCommentBlock::Add((CCommentBlock *)local_48,local_38,sVar5,1,local_18), lVar2 < 0))
    goto LAB_1016084a;
  }
  if ((((*(int *)((int)&this->field_0x70 + 4) == 0) ||
       (lVar2 = CCommentBlock::Add((CCommentBlock *)local_48,*(void **)((int)&this->field_0x70 + 4),
                                   0xffffffff,7,&local_c), -1 < lVar2)) &&
      ((*(int *)((int)&this->field_0x68 + 4) == 0 ||
       ((lVar2 = CCommentBlock::Add((CCommentBlock *)local_48,*(void **)((int)&this->field_0x68 + 4)
                                    ,*(uint *)&this->field_0x70,5,local_30 + 2), -1 < lVar2 &&
        (lVar2 = CCommentBlock::Add((CCommentBlock *)local_48,"",1,5,(ulong *)0x0), -1 < lVar2))))))
     && (lVar2 = CCommentBlock::Add((CCommentBlock *)local_48,
                                    "Microsoft (R) D3DX9 Shader Assembler 4.08.01.0612",0xffffffff,5
                                    ,local_30 + 1), -1 < lVar2)) {
    uVar3 = local_48._4_4_ + 3 >> 2;
    uVar9 = uVar3 + 2;
    if (uVar9 < 0x8001) {
      lVar2 = Assure(this,uVar9);
      if (-1 < lVar2) {
        memmove((void *)(*(int *)&this->field_0x58 + (uVar3 + 3) * 4),
                (void *)(*(int *)&this->field_0x58 + 4),*(int *)((int)&this->field_0x58 + 4) * 4 - 4
               );
        uVar3 = 0;
        if (local_1c != 0) {
          piVar6 = (int *)((int)local_38 + 4);
          do {
            *piVar6 = *piVar6 + (*(int *)&this->field_0x68 + uVar9) * 4;
            uVar3 = uVar3 + 1;
            piVar6 = piVar6 + 2;
          } while (uVar3 < local_1c);
        }
        lVar2 = CCommentBlock::WriteComment
                          ((CCommentBlock *)local_48,(ulong *)(*(int *)&this->field_0x58 + 4),uVar9)
        ;
        if (-1 < lVar2) {
          piVar6 = (int *)((int)&this->field_0x58 + 4);
          *piVar6 = *piVar6 + uVar9;
          uVar1 = *(undefined4 *)((int)&this->field_0x58 + 4);
          *(uint *)&this->field_0x68 = *(int *)&this->field_0x68 + uVar9;
          *(undefined4 *)((int)&this->field_0x60 + 4) = uVar1;
        }
      }
    }
    else {
      CTErrors::Warning(this_00,*(D3DXTOKEN **)this->pad_0x0,(uint)&this->field_0x10,(char *)0x7ee,
                        "debug info exceeds maximum comment size; no debug info emitted");
    }
  }
LAB_1016084a:
  BasePrivate::Delete(local_34);
  BasePrivate::Delete(local_38);
  CCommentBlock::~CCommentBlock((CCommentBlock *)local_48);
  lVar2 = __security_check_cookie(local_8 ^ (uint)(local_18 + 5));
  return lVar2;
LAB_101605b7:
  iVar4 = *(int *)(iVar4 + 0xc);
  if (iVar4 == 0) goto LAB_101605d4;
  goto LAB_101605aa;
}

// ==========================================================================
// D3DXShader::CAssembler::GetShaderCode
// Address: 1016087d   Size: 91 bytes
// Mangled: ?GetShaderCode@CAssembler@D3DXShader@@IAEJPAPAUID3DXBuffer@@@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CAssembler::GetShaderCode(struct ID3DXBuffer * *) */

long __thiscall D3DXShader::CAssembler::GetShaderCode(CAssembler *this,ID3DXBuffer **param_1)

{
  CNodeVariable *pCVar1;
  long lVar2;
  undefined4 uVar3;
  void *pvVar4;
  ulong unaff_EBX;
  CAssembler *pCVar5;
  size_t sVar6;
  CAssembler *pCVar7;
  
  pCVar7 = this;
  lVar2 = D3DXCore::CBuffer::Create(unaff_EBX,(CBuffer **)this);
  if (-1 < lVar2) {
    pCVar1 = *(CNodeVariable **)(*(int *)pCVar7->pad_0x0 + 0x10);
    pCVar5 = pCVar7;
    CNodeVariable::Print(pCVar1);
    uVar3 = (*(code *)pCVar1)(pCVar5);
    sVar6 = *(size_t *)&this->field_0x58;
    pCVar1 = *(CNodeVariable **)(*(int *)pCVar7->pad_0x0 + 0xc);
    pCVar5 = pCVar7;
    CNodeVariable::Print(pCVar1);
    pvVar4 = (void *)(*(code *)pCVar1)(pCVar5,sVar6,uVar3);
    memcpy(pvVar4,pCVar5,sVar6);
    *param_1 = (ID3DXBuffer *)pCVar7;
    lVar2 = 0;
  }
  return lVar2;
}

