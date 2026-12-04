// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXEffects::Compiler::CEffectCompiler
#include "../types.h"

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetType
// Address: 1011f0fb   Size: 723 bytes
// Mangled: ?GetType@CEffectCompiler@Compiler@D3DXEffects@@AAEJPAVCNode@D3DXShader@@PAW4_D3DXPARAMETER_TYPE@@PAI2222@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects::Compiler::CEffectCompiler::GetType(class D3DXShader::CNode
   *,enum _D3DXPARAMETER_TYPE *,unsigned int *,unsigned int *,unsigned int *,unsigned int *,unsigned
   int *) */

long __thiscall
D3DXEffects::Compiler::CEffectCompiler::GetType
          (CEffectCompiler *this,CNode *param_1,_D3DXPARAMETER_TYPE *param_2,uint *param_3,
          uint *param_4,uint *param_5,uint *param_6,uint *param_7)

{
  int iVar1;
  long lVar2;
  CTErrors *this_00;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  _D3DXPARAMETER_TYPE local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  this_00 = (CTErrors *)0x0;
  if (param_1 == (CNode *)0x0) {
    return -0x7fffbffb;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 1) {
    *param_6 = 0;
    *param_7 = 0;
    while( true ) {
      if (*(int *)(param_1 + 4) != 1) {
        return -0x7fffbffb;
      }
      iVar1 = *(int *)(param_1 + 8);
      if (iVar1 == 0) {
        return -0x7fffbffb;
      }
      if (*(int *)(iVar1 + 4) != 6) {
        return -0x7fffbffb;
      }
      if (*(int *)(iVar1 + 0x10) != 1) {
        return -0x7fffbffb;
      }
      iVar1 = *(int *)(iVar1 + 0x18);
      if (iVar1 == 0) {
        return -0x7fffbffb;
      }
      if (*(int *)(iVar1 + 4) != 0xb) {
        return -0x7fffbffb;
      }
      if (*(int *)(iVar1 + 0x20) == 0) {
        return -0x7fffbffb;
      }
      lVar2 = GetType(this,*(CNode **)(iVar1 + 0x20),&local_1c,&local_18,&local_14,&local_10,
                      &local_c,&local_8);
      if (lVar2 < 0) break;
      param_1 = *(CNode **)(param_1 + 0xc);
      *param_7 = *param_7 + local_8;
      *param_6 = *param_6 + 1;
      if (param_1 == (CNode *)0x0) {
        *param_2 = 0;
        *param_3 = 0;
        *param_4 = 0;
        *param_5 = 0;
        return lVar2;
      }
    }
    return lVar2;
  }
  if (iVar1 == 8) {
    if (*(int *)(param_1 + 0x10) == 0) {
      return -0x7fffbffb;
    }
    lVar2 = GetType(this,*(CNode **)(param_1 + 0x10),param_2,param_3,param_4,param_5,param_6,param_7
                   );
    if (lVar2 < 0) {
      return lVar2;
    }
    uVar4 = *param_5;
    if (uVar4 == 0) {
      uVar4 = 1;
    }
    *param_5 = *(int *)(param_1 + 0x14) * uVar4;
    *param_7 = *param_7 * *(int *)(param_1 + 0x14);
    return lVar2;
  }
  if (iVar1 != 9) {
    pcVar5 = "ID3DXEffectCompiler: Unexpected node encountered when trying to determine type";
    goto LAB_1011f13b;
  }
  uVar4 = 1;
  *param_5 = 0;
  *param_6 = 0;
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 == 0) {
LAB_1011f18c:
    uVar3 = uVar4;
  }
  else if (iVar1 == 1) {
    uVar4 = *(uint *)(param_1 + 0x18);
    uVar3 = *(uint *)(param_1 + 0x1c);
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 != 3) {
        pcVar5 = "ID3DXEffectCompiler: Unexpected template type";
        goto LAB_1011f13b;
      }
      goto LAB_1011f18c;
    }
    uVar4 = *(uint *)(param_1 + 0x1c);
    uVar3 = *(uint *)(param_1 + 0x18);
  }
  *param_3 = uVar3;
  *param_4 = uVar4;
  switch(*(undefined4 *)(param_1 + 0x14)) {
  case 0:
    *param_2 = 1;
    break;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 0xd:
    *param_2 = 2;
    break;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
    *param_2 = 3;
    break;
  case 0xe:
    *param_2 = 4;
    *param_7 = 4;
    goto LAB_1011f2a9;
  case 0xf:
    *param_2 = 5;
    break;
  case 0x10:
    *param_2 = 6;
    break;
  case 0x11:
    *param_2 = 7;
    break;
  case 0x12:
    *param_2 = 8;
    break;
  case 0x13:
    *param_2 = 9;
    break;
  case 0x14:
    *param_2 = 10;
    goto LAB_1011f238;
  case 0x15:
    *param_2 = 0xb;
    goto LAB_1011f238;
  case 0x16:
    *param_2 = 0xc;
    goto LAB_1011f238;
  case 0x17:
    *param_2 = 0xd;
    goto LAB_1011f238;
  case 0x18:
    *param_2 = 0xe;
    goto LAB_1011f238;
  case 0x19:
    *param_2 = 0xf;
    break;
  case 0x1a:
    *param_2 = 0x10;
    break;
  case 0x1b:
    *param_2 = 0x11;
    break;
  case 0x1c:
    *param_2 = 0x12;
    break;
  case 0x1d:
    *param_2 = 0xf30000;
LAB_1011f238:
    *param_7 = 0;
    goto LAB_1011f2a9;
  default:
    pcVar5 = "ID3DXEffectCompiler: Unexpected component type";
    this_00 = (CTErrors *)param_4;
LAB_1011f13b:
    D3DXShader::CTErrors::Error(this_00,(D3DXTOKEN *)&this->field_0x28,0,(char *)0x0,pcVar5);
    return -0x7fffbffb;
  }
  *param_7 = 4;
LAB_1011f2a9:
  *param_7 = *param_3 * *param_4 * *param_7;
  return 0;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::CEffectCompiler
// Address: 1011f56f   Size: 110 bytes
// Mangled: ??0CEffectCompiler@Compiler@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::Compiler::CEffectCompiler::CEffectCompiler(void) */

CEffectCompiler * __thiscall
D3DXEffects::Compiler::CEffectCompiler::CEffectCompiler(CEffectCompiler *this)

{
  this->vftable = (CEffectCompiler_vtbl *)&_vftable_;
  D3DXShader::CPreProcessor::CPreProcessor((CPreProcessor *)&this->field_0x10);
  *(undefined4 *)&this->field_0x8 = 1;
  *(undefined4 *)(this->pad_0x30 + 0x28c) = 0;
  *(undefined4 *)&this->field_0x2c0 = 0;
  *(undefined4 *)((int)&this->field_0x2c0 + 4) = 0;
  *(undefined4 *)&this->field_0x2c8 = 0;
  *(undefined4 *)((int)&this->field_0x2c8 + 4) = 0;
  *(undefined4 *)&this->field_0x318 = 0;
  *(undefined4 *)&this->field_0x340 = 0;
  *(undefined4 *)((int)&this->field_0x340 + 4) = 0;
  *(undefined4 *)&this->field_0x348 = 0;
  *(undefined4 *)((int)&this->field_0x348 + 4) = 0;
  *(undefined4 *)&this->field_0x350 = 0;
  *(undefined4 *)((int)&this->field_0x330 + 4) = 0;
  *(undefined4 *)((int)&this->field_0x338 + 4) = 0;
  return this;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::~CEffectCompiler
// Address: 1011f5e3   Size: 225 bytes
// Mangled: ??1CEffectCompiler@Compiler@D3DXEffects@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXEffects::Compiler::CEffectCompiler::~CEffectCompiler(void) */

void __thiscall D3DXEffects::Compiler::CEffectCompiler::~CEffectCompiler(CEffectCompiler *this)

{
  CTechnique *this_00;
  CVariable *this_01;
  CFunction *this_02;
  CAssignment *this_03;
  CStateBlock *this_04;
  void *pvVar1;
  
  this_00 = *(CTechnique **)&this->field_0x340;
  this->vftable = (CEffectCompiler_vtbl *)&_vftable_;
  *(undefined4 *)&this->field_0x318 = 0;
  if (this_00 != (CTechnique *)0x0) {
    CTechnique::~CTechnique(this_00);
    BasePrivate::Delete(this_00);
  }
  this_01 = *(CVariable **)((int)&this->field_0x340 + 4);
  *(undefined4 *)&this->field_0x340 = 0;
  if (this_01 != (CVariable *)0x0) {
    CVariable::~CVariable(this_01);
    BasePrivate::Delete(this_01);
  }
  this_02 = *(CFunction **)&this->field_0x348;
  *(undefined4 *)((int)&this->field_0x340 + 4) = 0;
  if (this_02 != (CFunction *)0x0) {
    CFunction::~CFunction(this_02);
    BasePrivate::Delete(this_02);
  }
  this_03 = *(CAssignment **)((int)&this->field_0x348 + 4);
  *(undefined4 *)&this->field_0x348 = 0;
  if (this_03 != (CAssignment *)0x0) {
    CAssignment::~CAssignment(this_03);
    BasePrivate::Delete(this_03);
  }
  this_04 = *(CStateBlock **)&this->field_0x350;
  *(undefined4 *)((int)&this->field_0x348 + 4) = 0;
  if (this_04 != (CStateBlock *)0x0) {
    CStateBlock::~CStateBlock(this_04);
    BasePrivate::Delete(this_04);
  }
  pvVar1 = *(void **)((int)&this->field_0x330 + 4);
  *(undefined4 *)&this->field_0x350 = 0;
  BasePrivate::Delete(pvVar1);
  *(undefined4 *)((int)&this->field_0x330 + 4) = 0;
  BasePrivate::Delete(*(void **)((int)&this->field_0x338 + 4));
  *(undefined4 *)((int)&this->field_0x338 + 4) = 0;
  D3DXShader::CPreProcessor::~CPreProcessor((CPreProcessor *)&this->field_0x10);
  return;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::Release
// Address: 1011f6d0   Size: 42 bytes
// Mangled: ?Release@CEffectCompiler@Compiler@D3DXEffects@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall D3DXEffects::Compiler::CEffectCompiler::Release(void) */

ulong D3DXEffects::Compiler::CEffectCompiler::Release(CEffectCompiler *this)

{
  ulong uVar1;
  
  uVar1 = *(int *)&this->field_0x8 - 1;
  *(ulong *)&this->field_0x8 = uVar1;
  if (uVar1 == 0) {
    ~CEffectCompiler(this);
    BasePrivate::Delete(this);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::QueryInterface
// Address: 1011f700   Size: 97 bytes
// Mangled: ?QueryInterface@CEffectCompiler@Compiler@D3DXEffects@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::QueryInterface(struct
   _GUID const &,void * *) */

long D3DXEffects::Compiler::CEffectCompiler::QueryInterface
               (CEffectCompiler *this,_GUID *param_2,void **param_3)

{
  CNodeVariable *this_00;
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0;
  *param_3 = (void *)0x0;
  do {
    if (*(int *)(param_2->Data4 + iVar2 * 4 + -8) != (&_IID_ID3DXEffectCompiler)[iVar2])
    goto LAB_1011f72e;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
LAB_1011f73c:
  *param_3 = this;
  this_00 = this->vftable->AddRef;
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(this);
  return 0;
LAB_1011f72e:
  do {
    if (*(int *)(param_2->Data4 + iVar1 * 4 + -8) != (&_IID_IUnknown)[iVar1]) {
      return -0x7fffbffe;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  goto LAB_1011f73c;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::SetLiteral
// Address: 1011f770   Size: 158 bytes
// Mangled: ?SetLiteral@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDH@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::SetLiteral(char const
   *,int) */

long D3DXEffects::Compiler::CEffectCompiler::SetLiteral
               (CEffectCompiler *this,char *param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  CHandle *pCVar3;
  long lVar4;
  
  lVar4 = 0;
  pCVar3 = FindParameter(this,param_2);
  if (pCVar3 == (CHandle *)0x0) {
    lVar4 = -0x7789f794;
  }
  else {
    iVar2 = *(int *)(pCVar3->pad_0x0 + 4);
    if (param_3 == 0) {
      if ((*(uint *)(*(int *)(iVar2 + 0x2c) + 0x1c) & 8) != 0) {
        puVar1 = (uint *)(*(int *)(iVar2 + 0x44) + *(int *)((int)&this->field_0x330 + 4));
        *puVar1 = *puVar1 | 1;
      }
      puVar1 = (uint *)(*(int *)(*(int *)(pCVar3->pad_0x0 + 4) + 0x2c) + 0x1c);
      *puVar1 = *puVar1 & 0xffffff7f;
      puVar1 = (uint *)(*(int *)(*(int *)(pCVar3->pad_0x0 + 4) + 0x44) +
                       *(int *)((int)&this->field_0x330 + 4));
      *puVar1 = *puVar1 & 0xfffffffd;
    }
    else {
      if ((*(uint *)(*(int *)(iVar2 + 0x2c) + 0x1c) & 8) != 0) {
        puVar1 = (uint *)(*(int *)(iVar2 + 0x44) + *(int *)((int)&this->field_0x330 + 4));
        *puVar1 = *puVar1 & 0xfffffffe;
      }
      puVar1 = (uint *)(*(int *)(*(int *)(pCVar3->pad_0x0 + 4) + 0x2c) + 0x1c);
      *puVar1 = *puVar1 | 0x80;
      puVar1 = (uint *)(*(int *)(*(int *)(pCVar3->pad_0x0 + 4) + 0x44) +
                       *(int *)((int)&this->field_0x330 + 4));
      *puVar1 = *puVar1 | 2;
    }
  }
  return lVar4;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetLiteral
// Address: 1011f820   Size: 63 bytes
// Mangled: ?GetLiteral@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPAH@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::GetLiteral(char const
   *,int *) */

long D3DXEffects::Compiler::CEffectCompiler::GetLiteral
               (CEffectCompiler *this,char *param_2,int *param_3)

{
  CHandle *pCVar1;
  
  if ((param_3 == (int *)0x0) || (pCVar1 = FindParameter(this,param_2), pCVar1 == (CHandle *)0x0)) {
    return -0x7fffbffb;
  }
  *param_3 = *(uint *)(*(int *)(*(int *)(pCVar1->pad_0x0 + 4) + 0x2c) + 0x1c) >> 7 & 1;
  return 0;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::Initialize
// Address: 1011fbde   Size: 1560 bytes
// Mangled: ?Initialize@CEffectCompiler@Compiler@D3DXEffects@@QAEJPAVCNode@D3DXShader@@@Z
// ==========================================================================
/* public: long __thiscall D3DXEffects::Compiler::CEffectCompiler::Initialize(class
   D3DXShader::CNode *) */

long __thiscall
D3DXEffects::Compiler::CEffectCompiler::Initialize(CEffectCompiler *this,CNode *param_1)

{
  CNodeDecl *pCVar1;
  CStateBlock *this_00;
  undefined4 uVar2;
  CData *pCVar3;
  CData *pCVar4;
  long lVar5;
  int iVar6;
  void *pvVar7;
  CData *extraout_ECX;
  CData *extraout_ECX_00;
  CData *extraout_ECX_01;
  CData *extraout_ECX_02;
  CData *extraout_ECX_03;
  CData *extraout_ECX_04;
  CData *extraout_ECX_05;
  CData *extraout_ECX_06;
  CData *extraout_ECX_07;
  CData *extraout_ECX_08;
  CData *extraout_ECX_09;
  CData *extraout_ECX_10;
  CData *extraout_ECX_11;
  int iVar8;
  int iVar9;
  CData *extraout_ECX_12;
  CData *extraout_ECX_13;
  CData *extraout_ECX_14;
  CData *extraout_ECX_15;
  CTErrors *extraout_ECX_16;
  CTErrors *extraout_ECX_17;
  CTErrors *this_01;
  CData *extraout_ECX_18;
  CTErrors *extraout_ECX_19;
  CTErrors *extraout_ECX_20;
  CData *pCVar10;
  CData *this_02;
  CVariable *unaff_ESI;
  uchar *unaff_EDI;
  char *pcVar11;
  uchar local_28 [4];
  int local_24;
  CData *local_20;
  CData *local_1c;
  CData *local_18;
  CData *local_14;
  int local_10;
  CData *local_c;
  CData *local_8;
  
  this_02 = (CData *)0x0;
  local_10 = 0;
  local_c = (CData *)0x0;
  local_14 = (CData *)0x0;
  local_8 = (CData *)0x0;
  local_28[0] = '\0';
  local_28[1] = '\0';
  local_28[2] = '\0';
  local_28[3] = '\0';
  pCVar3 = operator_new((uint)unaff_EDI,(CD3DXNEW *)unaff_ESI);
  pCVar4 = extraout_ECX;
  if (pCVar3 == (CData *)0x0) {
LAB_1012017e:
    lVar5 = -0x7ff8fff2;
  }
  else {
    this_02 = (CData *)CData::CData(pCVar3);
    pCVar4 = extraout_ECX_00;
    if (this_02 == (CData *)0x0) goto LAB_1012017e;
    pCVar4 = operator_new((uint)unaff_EDI,(CD3DXNEW *)unaff_ESI);
    if (pCVar4 == (CData *)0x0) {
      local_8 = (CData *)0x0;
      pCVar4 = extraout_ECX_01;
      goto LAB_1012017e;
    }
    local_18 = (CData *)CData::CData(pCVar4);
    pCVar4 = extraout_ECX_02;
    local_8 = local_18;
    if (local_18 == (CData *)0x0) goto LAB_1012017e;
    pCVar4 = operator_new((uint)unaff_EDI,(CD3DXNEW *)unaff_ESI);
    if (pCVar4 == (CData *)0x0) {
      local_c = (CData *)0x0;
      local_8 = local_18;
      pCVar4 = extraout_ECX_03;
      goto LAB_1012017e;
    }
    pCVar4 = (CData *)CData::CData(pCVar4);
    local_8 = local_18;
    local_20 = pCVar4;
    local_c = pCVar4;
    if (pCVar4 == (CData *)0x0) goto LAB_1012017e;
    pCVar4 = operator_new((uint)unaff_EDI,(CD3DXNEW *)unaff_ESI);
    if (pCVar4 == (CData *)0x0) {
      local_14 = (CData *)0x0;
      local_8 = local_18;
      local_c = local_20;
      pCVar4 = extraout_ECX_04;
      goto LAB_1012017e;
    }
    local_1c = (CData *)CData::CData(pCVar4);
    local_8 = local_18;
    local_c = local_20;
    pCVar4 = (CData *)0x0;
    local_14 = local_1c;
    if (local_1c == (CData *)0x0) goto LAB_1012017e;
    lVar5 = CData::AddData(local_18,local_28,4,(CData **)0x0);
    local_14 = local_1c;
    local_8 = local_18;
    local_c = local_20;
    pCVar4 = local_20;
    if (-1 < lVar5) {
      if ((param_1 == (CNode *)0x0) || (*(int *)(param_1 + 4) != 4)) {
        lVar5 = -0x7fffbffb;
      }
      else {
        *(undefined4 *)&this->field_0x328 = 1;
        *(undefined4 *)&this->field_0x4 = 0;
        *(undefined4 *)&this->field_0x320 = 0;
        *(undefined4 *)((int)&this->field_0x318 + 4) = 0;
        *(undefined4 *)((int)&this->field_0x320 + 4) = 0;
        *(undefined4 *)((int)&this->field_0x328 + 4) = 0;
        pCVar3 = *(CData **)(param_1 + 0x1c);
        if (pCVar3 != (CData *)0x0) {
          pCVar4 = local_18;
          pCVar10 = local_20;
          local_18 = pCVar3;
          do {
            if ((*(int *)(local_18->pad_0x0 + 4) != 1) ||
               (pCVar1 = *(CNodeDecl **)&local_18->field_0x8, pCVar1 == (CNodeDecl *)0x0)) {
LAB_1011fdcb:
              D3DXShader::CTErrors::Error
                        ((CTErrors *)pCVar4,(D3DXTOKEN *)&this->field_0x28,0,(char *)0x0,
                         "ID3DXEffectCompiler: There was an unexpected error in the parse tree");
              pCVar4 = extraout_ECX_05;
LAB_1011fde0:
              lVar5 = -0x7fffbffb;
              goto LAB_10120183;
            }
            if (*(int *)&pCVar1->field_0x4 != 0xc) {
              if (*(int *)&pCVar1->field_0x4 != 6) goto LAB_1011fdcb;
              iVar6 = *(int *)&pCVar1->field_0x10;
              if (iVar6 == 0) goto LAB_1011fdb3;
              if (iVar6 == 1) {
                iVar6 = InitializeParameter(this,pCVar1,pCVar10,pCVar4);
              }
              else if (iVar6 == 2) {
                iVar6 = InitializeFunction(this,pCVar1);
              }
              else {
                if (iVar6 != 3) goto LAB_1011fde0;
                iVar6 = InitializeTechnique(this,pCVar1,local_14,pCVar4);
              }
              if ((iVar6 < 0) && (-1 < local_10)) {
                local_10 = iVar6;
              }
              pCVar4 = local_8;
              pCVar10 = local_c;
            }
LAB_1011fdb3:
            local_18 = *(CData **)((int)&local_18->field_0x8 + 4);
          } while (local_18 != (CData *)0x0);
          pCVar3 = local_18;
          if (local_10 < 0) {
            lVar5 = local_10;
            goto LAB_10120183;
          }
        }
        local_18 = pCVar3;
        this_00 = *(CStateBlock **)&this->field_0x350;
        if (this_00 != (CStateBlock *)0x0) {
          CStateBlock::~CStateBlock(this_00);
          BasePrivate::Delete(this_00);
        }
        *(undefined4 *)&this->field_0x350 = 0;
        lVar5 = CData::AddData(this_02,(uchar *)&this->field_0x320,4,(CData **)0x0);
        pCVar4 = extraout_ECX_06;
        if (-1 < lVar5) {
          lVar5 = CData::AddData(this_02,(uchar *)((int)&this->field_0x318 + 4),4,(CData **)0x0);
          pCVar4 = extraout_ECX_07;
          if (-1 < lVar5) {
            lVar5 = CData::AddData(this_02,(uchar *)((int)&this->field_0x328 + 4),4,(CData **)0x0);
            pCVar4 = extraout_ECX_08;
            if (-1 < lVar5) {
              lVar5 = CData::AddData(this_02,(uchar *)&this->field_0x328,4,(CData **)0x0);
              pCVar10 = local_c;
              pCVar3 = local_14;
              pCVar4 = extraout_ECX_09;
              if (-1 < lVar5) {
                local_c = (CData *)0x0;
                *(undefined4 *)((int)&pCVar10->field_0x8 + 4) = *(undefined4 *)&this_02->field_0x10;
                *(CData **)(*(int *)&this_02->field_0x10 + 8) = pCVar10;
                uVar2 = *(undefined4 *)&pCVar10->field_0x10;
                *(undefined4 *)&this_02->field_0x10 = uVar2;
                local_14 = (CData *)0x0;
                *(undefined4 *)((int)&pCVar3->field_0x8 + 4) = uVar2;
                *(CData **)(*(int *)&this_02->field_0x10 + 8) = pCVar3;
                *(undefined4 *)&this_02->field_0x10 = *(undefined4 *)&pCVar3->field_0x10;
                *(undefined4 *)&this->field_0x330 = 0;
                *(undefined4 *)&this->field_0x338 = 0;
                lVar5 = CData::Serialize(this_02,(uchar *)0x0,(ulong *)&this->field_0x330);
                pCVar4 = extraout_ECX_10;
                if (-1 < lVar5) {
                  lVar5 = CData::Serialize(local_8,(uchar *)0x0,(ulong *)&this->field_0x338);
                  pCVar4 = extraout_ECX_11;
                  if (-1 < lVar5) {
                    for (iVar6 = *(int *)((int)&this->field_0x340 + 4); iVar6 != 0;
                        iVar6 = *(int *)(iVar6 + 0x34)) {
                      iVar8 = *(int *)(iVar6 + 0x30);
                      *(undefined4 *)(iVar6 + 0x40) = *(undefined4 *)(*(int *)(iVar6 + 0x40) + 0x18)
                      ;
                      *(undefined4 *)(iVar6 + 0x3c) = *(undefined4 *)(*(int *)(iVar6 + 0x3c) + 0x18)
                      ;
                      *(undefined4 *)(iVar6 + 0x44) = *(undefined4 *)(*(int *)(iVar6 + 0x44) + 0x18)
                      ;
                      for (; iVar8 != 0; iVar8 = *(int *)(iVar8 + 0x34)) {
                        *(undefined4 *)(iVar8 + 0x40) =
                             *(undefined4 *)(*(int *)(iVar8 + 0x40) + 0x18);
                        uVar2 = *(undefined4 *)(*(int *)(iVar8 + 0x3c) + 0x18);
                        *(undefined4 *)(iVar8 + 0x44) = 0;
                        *(undefined4 *)(iVar8 + 0x3c) = uVar2;
                      }
                    }
                    for (iVar6 = *(int *)&this->field_0x340; iVar6 != 0;
                        iVar6 = *(int *)(iVar6 + 0x34)) {
                      for (iVar8 = *(int *)(iVar6 + 0x30); iVar8 != 0;
                          iVar8 = *(int *)(iVar8 + 0x34)) {
                        *(undefined4 *)(iVar8 + 0x40) =
                             *(undefined4 *)(*(int *)(iVar8 + 0x40) + 0x18);
                        uVar2 = *(undefined4 *)(*(int *)(iVar8 + 0x3c) + 0x18);
                        *(undefined4 *)(iVar8 + 0x44) = 0;
                        *(undefined4 *)(iVar8 + 0x3c) = uVar2;
                      }
                      for (iVar8 = *(int *)(iVar6 + 0x2c); iVar8 != 0;
                          iVar8 = *(int *)(iVar8 + 0x2c)) {
                        for (iVar9 = *(int *)(iVar8 + 0x28); iVar9 != 0;
                            iVar9 = *(int *)(iVar9 + 0x34)) {
                          *(undefined4 *)(iVar9 + 0x40) =
                               *(undefined4 *)(*(int *)(iVar9 + 0x40) + 0x18);
                          uVar2 = *(undefined4 *)(*(int *)(iVar9 + 0x3c) + 0x18);
                          *(undefined4 *)(iVar9 + 0x44) = 0;
                          *(undefined4 *)(iVar9 + 0x3c) = uVar2;
                        }
                      }
                    }
                    for (iVar6 = *(int *)((int)&this->field_0x348 + 4); iVar6 != 0;
                        iVar6 = *(int *)(iVar6 + 0x18)) {
                      *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(*(int *)(iVar6 + 0x20) + 0x18)
                      ;
                      *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(*(int *)(iVar6 + 0x1c) + 0x18)
                      ;
                    }
                    pvVar7 = operator_new((uint)unaff_EDI,(CD3DXNEW *)unaff_ESI);
                    *(void **)((int)&this->field_0x330 + 4) = pvVar7;
                    pCVar4 = extraout_ECX_12;
                    if (pvVar7 != (void *)0x0) {
                      pvVar7 = operator_new((uint)unaff_EDI,(CD3DXNEW *)unaff_ESI);
                      *(void **)((int)&this->field_0x338 + 4) = pvVar7;
                      pCVar4 = extraout_ECX_13;
                      if (pvVar7 != (void *)0x0) {
                        lVar5 = CData::Serialize(this_02,*(uchar **)((int)&this->field_0x330 + 4),
                                                 (ulong *)0x0);
                        pCVar4 = extraout_ECX_14;
                        if (-1 < lVar5) {
                          lVar5 = CData::Serialize(local_8,*(uchar **)((int)&this->field_0x338 + 4),
                                                   (ulong *)0x0);
                          pCVar4 = extraout_ECX_15;
                          if (-1 < lVar5) {
                            local_20 = *(CData **)((int)&this->field_0x340 + 4);
LAB_10120064:
                            if (local_20 != (CData *)0x0) {
                              lVar5 = InitializeHandle(unaff_EDI,unaff_ESI);
                              if (-1 < lVar5) goto code_r0x10120031;
                              pcVar11 = 
                              "ID3DXEffectCompiler: There was an error initializing parameter handles"
                              ;
                              this_01 = extraout_ECX_16;
LAB_10120082:
                              D3DXShader::CTErrors::Error
                                        (this_01,(D3DXTOKEN *)&this->field_0x28,0,(char *)0x0,
                                         pcVar11);
                              pCVar4 = extraout_ECX_18;
                              goto LAB_10120183;
                            }
                            for (local_20 = *(CData **)&this->field_0x340; local_20 != (CData *)0x0;
                                local_20 = *(CData **)((int)&local_20[1].field_0x10 + 4)) {
                              local_24 = *(int *)&local_20[1].field_0x10;
                              if (local_24 != 0) {
                                do {
                                  lVar5 = InitializeHandle(unaff_EDI,unaff_ESI);
                                  if (lVar5 < 0) {
                                    pcVar11 = 
                                    "ID3DXEffectCompiler: There was an error initializing technique annotation handles"
                                    ;
                                    this_01 = extraout_ECX_19;
                                    goto LAB_10120082;
                                  }
                                  local_24 = *(int *)(local_24 + 0x34);
                                } while (local_24 != 0);
                              }
                              local_1c = *(CData **)((int)&local_20[1].field_0x8 + 4);
                              if (local_1c != (CData *)0x0) {
                                do {
                                  local_24 = *(int *)&local_1c[1].field_0x8;
                                  if (local_24 != 0) {
                                    do {
                                      lVar5 = InitializeHandle(unaff_EDI,unaff_ESI);
                                      if (lVar5 < 0) {
                                        pcVar11 = 
                                        "ID3DXEffectCompiler: There was an error initializing pass annotation handles"
                                        ;
                                        this_01 = extraout_ECX_20;
                                        goto LAB_10120082;
                                      }
                                      local_24 = *(int *)(local_24 + 0x34);
                                    } while (local_24 != 0);
                                  }
                                  local_1c = *(CData **)((int)&local_1c[1].field_0x8 + 4);
                                } while (local_1c != (CData *)0x0);
                              }
                            }
                            *(CNode **)&this->field_0x318 = param_1;
                            local_c = (CData *)0x0;
                            local_14 = (CData *)0x0;
                            pCVar4 = (CData *)param_1;
                            if (-1 < lVar5) goto LAB_101201c4;
                          }
                        }
                        goto LAB_10120183;
                      }
                    }
                    goto LAB_1012017e;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_10120183:
  D3DXShader::CTErrors::Error
            ((CTErrors *)pCVar4,(D3DXTOKEN *)&this->field_0x28,0,(char *)0x0,
             "ID3DXEffectCompiler: There was an error initializing the compiler");
  pCVar4 = local_c;
  if (local_c != (CData *)0x0) {
    CData::~CData(local_c);
    BasePrivate::Delete(pCVar4);
  }
  pCVar4 = local_14;
  if (local_14 != (CData *)0x0) {
    CData::~CData(local_14);
    BasePrivate::Delete(pCVar4);
  }
LAB_101201c4:
  if (this_02 != (CData *)0x0) {
    CData::~CData(this_02);
    BasePrivate::Delete(this_02);
  }
  pCVar4 = local_8;
  if (local_8 != (CData *)0x0) {
    CData::~CData(local_8);
    BasePrivate::Delete(pCVar4);
  }
  return lVar5;
code_r0x10120031:
  local_24 = *(int *)&local_20[1].field_0x10;
  if (local_24 != 0) {
    do {
      lVar5 = InitializeHandle(unaff_EDI,unaff_ESI);
      if (lVar5 < 0) {
        pcVar11 = 
        "ID3DXEffectCompiler: There was an error initializing parameter annotation handles";
        this_01 = extraout_ECX_17;
        goto LAB_10120082;
      }
      local_24 = *(int *)(local_24 + 0x34);
    } while (local_24 != 0);
  }
  local_20 = *(CData **)((int)&local_20[1].field_0x10 + 4);
  goto LAB_10120064;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::InitializeFunction
// Address: 101201fc   Size: 167 bytes
// Mangled: ?InitializeFunction@CEffectCompiler@Compiler@D3DXEffects@@AAEJPAVCNodeDecl@D3DXShader@@@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects::Compiler::CEffectCompiler::InitializeFunction(class
   D3DXShader::CNodeDecl *) */

long __thiscall
D3DXEffects::Compiler::CEffectCompiler::InitializeFunction(CEffectCompiler *this,CNodeDecl *param_1)

{
  int *piVar1;
  int iVar2;
  CFunction *this_00;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  long lVar3;
  
  lVar3 = 0;
  this_00 = operator_new(unaff_EDI,unaff_ESI);
  if (this_00 == (CFunction *)0x0) {
    lVar3 = -0x7ff8fff2;
  }
  else {
    *(undefined4 *)(this_00->pad_0x0 + 0x10) = 0xffffffff;
    *(undefined4 *)(this_00->pad_0x0 + 0x1c) = 0;
    *(undefined4 *)(this_00->pad_0x0 + 8) = 0;
    *(undefined4 *)(this_00->pad_0x0 + 0xc) = 0;
    *(undefined4 *)(this_00->pad_0x0 + 0x20) = 0;
    *(undefined4 *)(this_00->pad_0x0 + 0x24) = 0;
    *(CFunction **)(this_00->pad_0x0 + 4) = this_00;
    *(undefined4 *)this_00->pad_0x0 = 2;
    *(undefined4 *)&this_00->field_0x28 = 0;
    if ((((*(int *)&param_1->field_0x18 == 0) || (*(int *)(*(int *)&param_1->field_0x18 + 4) != 10))
        || (iVar2 = *(int *)((int)&param_1->field_0x10 + 4), iVar2 == 0)) ||
       (((*(int *)(iVar2 + 4) != 3 || (*(int *)(iVar2 + 0x10) != 9)) ||
        (*(int *)(iVar2 + 0x18) == 0)))) {
      lVar3 = -0x7fffbffb;
      CFunction::~CFunction(this_00);
      BasePrivate::Delete(this_00);
    }
    else {
      *(int *)(this_00->pad_0x0 + 0x20) = *(int *)(iVar2 + 0x18);
      *(undefined4 *)(this_00->pad_0x0 + 0x24) = *(undefined4 *)&param_1->field_0x18;
      *(undefined4 *)&this_00->field_0x28 = *(undefined4 *)&this->field_0x348;
      piVar1 = (int *)((int)&this->field_0x320 + 4);
      *piVar1 = *piVar1 + 1;
      *(CFunction **)&this->field_0x348 = this_00;
    }
  }
  return lVar3;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::InitializeRefs
// Address: 101202a9   Size: 227 bytes
// Mangled: ?InitializeRefs@CEffectCompiler@Compiler@D3DXEffects@@AAEJPAVCNode@D3DXShader@@PAPAE@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects::Compiler::CEffectCompiler::InitializeRefs(class
   D3DXShader::CNode *,unsigned char * *) */

long __thiscall
D3DXEffects::Compiler::CEffectCompiler::InitializeRefs
          (CEffectCompiler *this,CNode *param_1,uchar **param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  
  lVar5 = 0;
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 1) {
    do {
      lVar5 = InitializeRefs(this,*(CNode **)(*(int *)(*(int *)(param_1 + 8) + 0x18) + 0x20),param_2
                            );
      if (lVar5 < 0) {
        return lVar5;
      }
      param_1 = *(CNode **)(param_1 + 0xc);
    } while (param_1 != (CNode *)0x0);
    return lVar5;
  }
  if (iVar3 == 8) {
    uVar4 = 0;
    if (*(int *)(param_1 + 0x14) == 0) {
      return 0;
    }
    do {
      lVar5 = InitializeRefs(this,*(CNode **)(param_1 + 0x10),param_2);
      if (lVar5 < 0) {
        return lVar5;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0x14));
    return lVar5;
  }
  if (iVar3 == 9) {
    iVar3 = *(int *)(param_1 + 0x10);
    if (((iVar3 == 0) || (iVar3 == 1)) || (iVar3 == 2)) {
      iVar3 = *(int *)(param_1 + 0x1c) * *(int *)(param_1 + 0x18);
    }
    else {
      if (iVar3 != 3) goto switchD_10120301_default;
      iVar3 = 1;
    }
    switch(*(undefined4 *)(param_1 + 0x14)) {
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x1d:
      iVar2 = 0;
      break;
    case 0x19:
    case 0x1a:
      piVar1 = (int *)((int)&this->field_0x328 + 4);
      *piVar1 = *piVar1 + 1;
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
      iVar2 = *(int *)&this->field_0x328;
      *(int *)&this->field_0x328 = iVar2 + 1;
      *(int *)*param_2 = iVar2;
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0x1b:
    case 0x1c:
      iVar2 = 4;
      break;
    default:
      goto switchD_10120301_default;
    }
    *param_2 = *param_2 + iVar2 * iVar3;
  }
  else {
switchD_10120301_default:
    lVar5 = -0x7fffbffb;
  }
  return lVar5;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::InitializeParameter
// Address: 101203c1   Size: 2224 bytes
// Mangled: ?InitializeParameter@CEffectCompiler@Compiler@D3DXEffects@@AAEJPAVCNodeDecl@D3DXShader@@PAVCData@23@1@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects::Compiler::CEffectCompiler::InitializeParameter(class
   D3DXShader::CNodeDecl *,class D3DXEffects::Compiler::CData *,class D3DXEffects::Compiler::CData
   *) */

long __thiscall
D3DXEffects::Compiler::CEffectCompiler::InitializeParameter
          (CEffectCompiler *this,CNodeDecl *param_1,CData *param_2,CData *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  CNodeDecl *this_00;
  CEffectCompiler *pCVar3;
  CData *pCVar4;
  CVariable *pCVar5;
  int *piVar6;
  CData **ppCVar7;
  CData *this_01;
  long lVar8;
  CTErrors *this_02;
  CData **extraout_ECX;
  CData *pCVar9;
  CD3DXNEW *unaff_ESI;
  int iVar10;
  uint unaff_EDI;
  CData *pCVar11;
  undefined1 local_88 [40];
  CVariable *local_60;
  uint local_5c;
  CData *local_58;
  int local_54;
  CData *local_50;
  char *local_4c;
  int local_48;
  CData *local_44;
  uint local_40;
  CData *local_3c;
  int local_38;
  int local_34;
  CData *local_30;
  CEffectCompiler *local_2c;
  CData *local_28;
  CData *local_24;
  CData *local_20;
  CVariable *local_1c;
  CData *local_18;
  CVariable *local_14;
  CVariable *local_10;
  CVariable *local_c;
  CData *local_8;
  
  pCVar11 = (CData *)0x0;
  iVar10 = 0;
  local_48 = 0;
  local_50 = (CData *)0x0;
  pCVar9 = (CData *)0x0;
  local_3c = (CData *)0x0;
  local_c = (CVariable *)0x0;
  local_8 = (CData *)0x0;
  local_10 = (CVariable *)0x0;
  local_2c = this;
  pCVar4 = operator_new(unaff_EDI,unaff_ESI);
  if (pCVar4 == (CData *)0x0) {
LAB_10120c5c:
    iVar10 = -0x7ff8fff2;
LAB_10120c61:
    if (local_8 == (CData *)0x0) goto LAB_101205dd;
  }
  else {
    pCVar11 = (CData *)CData::CData(pCVar4);
    local_18 = pCVar11;
    if (pCVar11 == (CData *)0x0) goto LAB_10120c5c;
    pCVar9 = operator_new(unaff_EDI,unaff_ESI);
    if (pCVar9 == (CData *)0x0) {
      pCVar9 = (CData *)0x0;
      goto LAB_10120c5c;
    }
    pCVar9 = (CData *)CData::CData(pCVar9);
    local_24 = pCVar9;
    if (pCVar9 == (CData *)0x0) goto LAB_10120c5c;
    pCVar4 = operator_new(unaff_EDI,unaff_ESI);
    if (pCVar4 == (CData *)0x0) {
      local_c = (CVariable *)0x0;
      goto LAB_10120c5c;
    }
    local_1c = (CVariable *)CData::CData(pCVar4);
    local_c = local_1c;
    if (local_1c == (CVariable *)0x0) goto LAB_10120c5c;
    pCVar4 = operator_new(unaff_EDI,unaff_ESI);
    if (pCVar4 == (CData *)0x0) {
      local_8 = (CData *)0x0;
      local_c = local_1c;
      goto LAB_10120c5c;
    }
    local_20 = (CData *)CData::CData(pCVar4);
    local_c = local_1c;
    local_8 = local_20;
    if (local_20 == (CData *)0x0) goto LAB_10120c5c;
    pCVar5 = operator_new(unaff_EDI,unaff_ESI);
    if (pCVar5 == (CVariable *)0x0) {
      local_10 = (CVariable *)0x0;
      local_c = local_1c;
      local_8 = local_20;
      goto LAB_10120c5c;
    }
    local_14 = (CVariable *)CVariable::CVariable(pCVar5);
    pCVar3 = local_2c;
    local_8 = local_20;
    local_c = local_1c;
    local_10 = local_14;
    if (local_14 == (CVariable *)0x0) goto LAB_10120c5c;
    local_34 = *(int *)&param_1->field_0x18;
    if ((((local_34 != 0) && (*(int *)(local_34 + 4) == 0xb)) &&
        (local_38 = *(int *)((int)&param_1->field_0x10 + 4), local_38 != 0)) &&
       (*(int *)(local_38 + 4) == 3)) {
      if ((*(uint *)(local_34 + 0x1c) & 2) != 0) goto LAB_101205ce;
      piVar6 = (int *)(local_38 + 0x10);
      if ((*piVar6 != 9) || (local_54 = *(int *)(local_38 + 0x18), local_54 == 0)) {
LAB_101205b4:
        iVar10 = -0x7fffbffb;
        goto LAB_101205bc;
      }
      local_4c = (char *)0x0;
      local_5c = (*(uint *)(local_34 + 0x1c) >> 3 & 0x10 | *(uint *)(local_34 + 0x1c) & 8) >> 3;
      iVar10 = *(int *)(local_34 + 0x2c);
      if (iVar10 != 0) {
        if ((*(int *)(iVar10 + 4) != 3) || (*(int *)(iVar10 + 0x10) != 9)) goto LAB_101205b4;
        local_4c = *(char **)(iVar10 + 0x18);
      }
      iVar10 = GetType(local_2c,*(CNode **)(local_34 + 0x20),(_D3DXPARAMETER_TYPE *)&local_30,
                       (uint *)&local_c,(uint *)&local_10,(uint *)&local_44,&local_40,
                       (uint *)&local_28);
      pCVar11 = local_18;
      pCVar9 = local_24;
      pCVar4 = local_30;
      if (iVar10 < 0) {
        D3DXShader::CTErrors::Error
                  ((CTErrors *)&pCVar3->field_0x28,(D3DXTOKEN *)&pCVar3->field_0x28,(uint)piVar6,
                   (char *)0x0,"ID3DXEffectCompiler: There was a problem getting variable type");
LAB_101205a8:
        pCVar9 = local_24;
        pCVar11 = local_18;
        goto LAB_101205bc;
      }
      if ((local_30 == (CData *)0x12) || (local_30 == (CData *)&DAT_00000011)) goto LAB_101205a8;
      if (local_30 == (CData *)0xf30000) {
        local_c = local_1c;
        local_8 = local_20;
        local_10 = local_14;
        iVar2 = *(int *)(local_34 + 0x28);
        if (iVar2 != 0) {
          if ((((*(int *)(iVar2 + 0x1c) != 0) || (iVar2 = *(int *)(iVar2 + 0x20), iVar2 == 0)) ||
              (*(int *)(iVar2 + 4) != 1)) ||
             ((local_30 = *(CData **)(iVar2 + 8), local_30 == (CData *)0x0 ||
              (*(int *)(local_30->pad_0x0 + 4) != 0xe)))) goto LAB_101205b4;
          piVar6 = operator_new(unaff_EDI,unaff_ESI);
          local_c = local_1c;
          local_8 = local_20;
          local_10 = local_14;
          pCVar9 = local_24;
          if (piVar6 == (int *)0x0) {
            iVar10 = -0x7ff8fff2;
          }
          else {
            piVar6[1] = 0;
            piVar6[2] = 0;
            *piVar6 = local_54;
            piVar6[1] = *(int *)&local_30->field_0x18;
            piVar6[2] = *(int *)&local_2c->field_0x350;
            *(int **)&local_2c->field_0x350 = piVar6;
          }
        }
        goto LAB_101205ce;
      }
      iVar10 = InitializeType(local_2c,*(CNode **)(local_34 + 0x20),(D3DXTOKEN *)(local_38 + 0x10),
                              local_4c,0,param_3,local_24,&local_58,0);
      pCVar11 = local_18;
      if (iVar10 < 0) {
        D3DXShader::CTErrors::Error
                  (this_02,(D3DXTOKEN *)&local_2c->field_0x28,local_38 + 0x10,(char *)0x0,
                   "ID3DXEffectCompiler: Error initializing variable type");
LAB_1012076d:
        pCVar11 = local_18;
        goto LAB_101205bc;
      }
      if (((pCVar4 == (CData *)0xa) || (pCVar4 == (CData *)0xb)) ||
         ((pCVar4 == (CData *)0xc || ((pCVar4 == (CData *)0xd || (pCVar4 == (CData *)0xe)))))) {
        iVar10 = *(int *)(local_34 + 0x28);
        pCVar4 = local_20;
        if (iVar10 == 0) {
          local_40 = 0;
          local_28 = (CData *)0x0;
          local_30 = local_44;
          if (local_44 == (CData *)0x0) {
            local_30 = (CData *)0x1;
          }
          local_c = local_1c;
          local_10 = local_14;
          if (local_30 != (CData *)0x0) {
            local_8 = local_20;
            do {
              ppCVar7 = &local_3c;
              if (local_28 != (CData *)0x0) {
                ppCVar7 = (CData **)0x0;
              }
              iVar10 = CData::AddData(local_8,(uchar *)&local_40,4,ppCVar7);
              if (iVar10 < 0) goto LAB_101205ce;
              local_28 = (CData *)(local_28->pad_0x0 + 1);
            } while (local_28 < local_30);
            pCVar4 = local_8;
            goto LAB_10120a5f;
          }
        }
        else {
          if ((((*(int *)(iVar10 + 0x1c) != 0) ||
               (local_24 = *(CData **)(iVar10 + 0x20), local_24 == (CData *)0x0)) ||
              (*(int *)(local_24->pad_0x0 + 4) != 1)) ||
             ((*(int *)&local_24->field_0x8 == 0 ||
              (*(int *)(*(int *)&local_24->field_0x8 + 4) != 0xe)))) {
            iVar10 = -0x7fffbffb;
            goto LAB_1012076d;
          }
          local_30 = local_44;
          if (local_44 == (CData *)0x0) {
            local_30 = (CData *)0x1;
          }
          local_28 = (CData *)0x0;
          local_8 = local_20;
          local_10 = local_14;
          local_c = local_1c;
          do {
            if (local_30 <= local_28) goto LAB_10120a5f;
            local_88._8_4_ = 0;
            local_1c = (CVariable *)local_88;
            local_88._36_4_ = 0;
            local_60 = (CVariable *)0x0;
            local_14 = *(CVariable **)(*(int *)&local_24->field_0x8 + 0x18);
            if (local_14 != (CVariable *)0x0) {
              do {
                iVar10 = InitializeAssignmentInfo
                                   (local_2c,(CNode *)local_14,(CAssignmentInfo **)&local_1c,0x100);
                if (iVar10 < 0) goto LAB_101209d9;
                local_14 = *(CVariable **)((int)&local_14->field_0x8 + 4);
              } while (local_14 != (CVariable *)0x0);
            }
            local_40 = 0;
            if (local_60 != (CVariable *)0x0) {
              local_14 = local_60;
              do {
                iVar10 = InitializeAssignment
                                   (local_2c,(CAssignmentInfo *)local_14,0xffffffff,
                                    *(ulong *)&local_2c->field_0x320,(ulong)local_28,&local_40,
                                    (CData *)local_c,param_3,0x100);
                if (iVar10 < 0) goto LAB_101209d9;
                local_14 = *(CVariable **)local_14->pad_0x28;
              } while (local_14 != (CVariable *)0x0);
            }
            ppCVar7 = &local_3c;
            if (local_28 != (CData *)0x0) {
              ppCVar7 = (CData **)0x0;
            }
            iVar10 = CData::AddData(local_8,(uchar *)&local_40,4,ppCVar7);
            pCVar4 = local_8;
            if (iVar10 < 0) {
LAB_101209d9:
              CAssignmentInfo::~CAssignmentInfo((CAssignmentInfo *)local_88);
              goto LAB_101205ce;
            }
            *(undefined4 *)((int)&local_c->field_0x8 + 4) = *(undefined4 *)&local_8->field_0x10;
            *(CVariable **)(*(int *)&local_8->field_0x10 + 8) = local_c;
            *(undefined4 *)&local_8->field_0x10 = *(undefined4 *)&local_c->field_0x10;
            this_01 = operator_new(unaff_EDI,unaff_ESI);
            if (this_01 == (CData *)0x0) {
              local_c = (CVariable *)0x0;
LAB_101209d4:
              iVar10 = -0x7ff8fff2;
              goto LAB_101209d9;
            }
            local_14 = (CVariable *)CData::CData(this_01);
            local_c = local_14;
            if (local_14 == (CVariable *)0x0) goto LAB_101209d4;
            CAssignmentInfo::~CAssignmentInfo((CAssignmentInfo *)local_88);
            local_28 = (CData *)(local_28->pad_0x0 + 1);
            local_24 = *(CData **)((int)&local_24->field_0x8 + 4);
            local_c = local_14;
          } while (local_24 != (CData *)0x0);
LAB_10120a5f:
        }
        local_8 = (CData *)0x0;
        *(undefined4 *)((int)&pCVar4->field_0x8 + 4) = *(undefined4 *)&param_3->field_0x10;
        *(CData **)(*(int *)&param_3->field_0x10 + 8) = pCVar4;
        *(undefined4 *)&param_3->field_0x10 = *(undefined4 *)&pCVar4->field_0x10;
        if ((local_44 != (CData *)0x0) && (local_44 < local_28)) {
          D3DXShader::CTErrors::Error
                    ((CTErrors *)param_3,(D3DXTOKEN *)&local_2c->field_0x28,local_38 + 0x10,
                     (char *)0x0,"ID3DXEffectCompiler: There was a problem in the parse tree");
          iVar10 = -0x7fffbffb;
          goto LAB_101205dd;
        }
        piVar6 = (int *)((int)&local_2c->field_0x328 + 4);
        *piVar6 = (int)(local_28->pad_0x0 + *piVar6);
      }
      else {
        pCVar11 = operator_new(unaff_EDI,unaff_ESI);
        local_50 = pCVar11;
        if (pCVar11 == (CData *)0x0) {
          iVar10 = -0x7ff8fff2;
          goto LAB_1012076d;
        }
        memset(pCVar11,0,(size_t)local_28);
        local_30 = pCVar11;
        iVar10 = InitializeRefs(local_2c,*(CNode **)(local_34 + 0x20),(uchar **)&local_30);
        pCVar11 = local_18;
        local_c = local_1c;
        local_8 = local_20;
        local_10 = local_14;
        if (iVar10 < 0) goto LAB_101205ce;
        iVar10 = CData::AddData(param_3,(uchar *)local_50,(ulong)local_28,&local_3c);
        if (iVar10 < 0) goto LAB_101205bc;
        local_c = local_1c;
        local_8 = local_20;
        local_10 = local_14;
      }
      *(undefined4 *)local_10->pad_0x28 = 0;
      iVar10 = *(int *)((int)&param_1->field_0x18 + 4);
      if (iVar10 == 0) {
LAB_10120b3f:
        *(undefined4 *)((int)&pCVar9->field_0x8 + 4) = *(undefined4 *)&param_3->field_0x10;
        *(CData **)(*(int *)&param_3->field_0x10 + 8) = pCVar9;
        puVar1 = &pCVar9->field_0x10;
        pCVar9 = (CData *)0x0;
        *(undefined4 *)&param_3->field_0x10 = *(undefined4 *)puVar1;
        iVar10 = CData::AddReference(param_2,local_58,(CData **)param_3);
        if (((-1 < iVar10) &&
            (iVar10 = CData::AddReference(param_2,local_3c,extraout_ECX), -1 < iVar10)) &&
           (iVar10 = CData::AddData(param_2,(uchar *)&local_5c,4,&local_30), -1 < iVar10)) {
          iVar10 = CData::AddData(param_2,local_10->pad_0x28,4,(CData **)0x0);
          pCVar5 = local_10;
          if (-1 < iVar10) {
            iVar10 = 0;
            *(undefined4 *)((int)&pCVar11->field_0x8 + 4) = *(undefined4 *)&param_2->field_0x10;
            *(CData **)(*(int *)&param_2->field_0x10 + 8) = pCVar11;
            puVar1 = &pCVar11->field_0x10;
            pCVar11 = (CData *)0x0;
            *(undefined4 *)&param_2->field_0x10 = *(undefined4 *)puVar1;
            local_10 = (CVariable *)0x0;
            *(int *)&pCVar5->field_0x20 = local_54;
            *(char **)((int)&pCVar5->field_0x20 + 4) = local_4c;
            *(CData **)&pCVar5->field_0x40 = local_58;
            *(CData **)((int)&pCVar5->field_0x38 + 4) = local_3c;
            *(CData **)((int)&pCVar5->field_0x40 + 4) = local_30;
            *(int *)((int)pCVar5->pad_0x28 + 4) = local_34;
            *(undefined4 *)((int)&pCVar5->field_0x30 + 4) =
                 *(undefined4 *)((int)&local_2c->field_0x340 + 4);
            *(int *)&pCVar5->field_0x38 = *(int *)((int)&param_1->field_0x10 + 4) + 0x10;
            *(int *)&local_2c->field_0x320 = *(int *)&local_2c->field_0x320 + 1;
            *(CVariable **)((int)&local_2c->field_0x340 + 4) = pCVar5;
          }
        }
      }
      else {
        do {
          if (((*(int *)(iVar10 + 4) != 1) ||
              (this_00 = *(CNodeDecl **)(iVar10 + 8), this_00 == (CNodeDecl *)0x0)) ||
             (*(int *)&this_00->field_0x4 != 6)) {
LAB_10120b35:
            iVar10 = -0x7fffbffb;
            goto LAB_10120c61;
          }
          if (*(int *)&this_00->field_0x10 != 1) {
            D3DXShader::CTErrors::Error
                      ((CTErrors *)this_00,(D3DXTOKEN *)&local_2c->field_0x28,local_38 + 0x10,
                       (char *)0x0,"ID3DXEffectCompiler: There was a problem getting annotations");
            goto LAB_10120b35;
          }
          lVar8 = InitializeAnnotation
                            (local_2c,this_00,pCVar11,param_3,(CVariable **)&local_10->field_0x30);
          if ((lVar8 < 0) && (-1 < local_48)) {
            local_48 = lVar8;
          }
          *(int *)local_10->pad_0x28 = *(int *)local_10->pad_0x28 + 1;
          iVar10 = *(int *)(iVar10 + 0xc);
        } while (iVar10 != 0);
        if (-1 < local_48) goto LAB_10120b3f;
        iVar10 = local_48;
      }
      goto LAB_10120c61;
    }
    iVar10 = -0x7fffbffb;
LAB_101205bc:
    local_8 = local_20;
    local_10 = local_14;
    local_c = local_1c;
  }
LAB_101205ce:
  CData::~CData(local_8);
  BasePrivate::Delete(local_8);
LAB_101205dd:
  if (local_c != (CVariable *)0x0) {
    CData::~CData((CData *)local_c);
    BasePrivate::Delete(local_c);
  }
  if (pCVar11 != (CData *)0x0) {
    CData::~CData(pCVar11);
    BasePrivate::Delete(pCVar11);
  }
  if (pCVar9 != (CData *)0x0) {
    CData::~CData(pCVar9);
    BasePrivate::Delete(pCVar9);
  }
  pCVar5 = local_10;
  if (local_10 != (CVariable *)0x0) {
    CVariable::~CVariable(local_10);
    BasePrivate::Delete(pCVar5);
  }
  BasePrivate::Delete(local_50);
  return iVar10;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::InitializeAnnotation
// Address: 10120c77   Size: 605 bytes
// Mangled: ?InitializeAnnotation@CEffectCompiler@Compiler@D3DXEffects@@AAEJPAVCNodeDecl@D3DXShader@@PAVCData@23@1PAPAVCVariable@23@@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects::Compiler::CEffectCompiler::InitializeAnnotation(class
   D3DXShader::CNodeDecl *,class D3DXEffects::Compiler::CData *,class D3DXEffects::Compiler::CData
   *,class D3DXEffects::Compiler::CVariable * *) */

long __thiscall
D3DXEffects::Compiler::CEffectCompiler::InitializeAnnotation
          (CEffectCompiler *this,CNodeDecl *param_1,CData *param_2,CData *param_3,
          CVariable **param_4)

{
  int iVar1;
  CData *pCVar2;
  CData *pCVar3;
  int *piVar4;
  CVariable *pCVar5;
  CTErrors *this_00;
  CTErrors *this_01;
  CTErrors *extraout_ECX;
  CData **extraout_ECX_00;
  CD3DXNEW *unaff_ESI;
  long lVar6;
  uint unaff_EDI;
  D3DXTOKEN *pDVar7;
  char *pcVar8;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  CData *local_20;
  CData *local_1c;
  int local_18;
  int local_14;
  CData *local_10;
  size_t local_c;
  CEffectCompiler *local_8;
  
  lVar6 = 0;
  local_10 = (CData *)0x0;
  local_8 = this;
  pCVar2 = operator_new(unaff_EDI,unaff_ESI);
  if ((pCVar2 == (CData *)0x0) || (pCVar2 = (CData *)CData::CData(pCVar2), pCVar2 == (CData *)0x0))
  {
LAB_10120ebc:
    lVar6 = -0x7ff8fff2;
    goto LAB_10120ec1;
  }
  local_14 = *(int *)&param_1->field_0x18;
  if ((local_14 == 0) ||
     (((*(int *)(local_14 + 4) != 0xb ||
       (local_18 = *(int *)((int)&param_1->field_0x10 + 4), local_18 == 0)) ||
      (*(int *)(local_18 + 4) != 3)))) {
LAB_10120d7c:
    lVar6 = -0x7fffbffb;
  }
  else if ((*(uint *)(local_14 + 0x1c) & 2) == 0) {
    piVar4 = (int *)(local_18 + 0x10);
    if (((*piVar4 != 9) || (local_24 = *(int *)(local_18 + 0x18), local_24 == 0)) ||
       (*(int *)(local_14 + 0x20) == 0)) goto LAB_10120d7c;
    lVar6 = GetType(local_8,*(CNode **)(local_14 + 0x20),(_D3DXPARAMETER_TYPE *)&local_20,&local_34,
                    &local_30,&local_2c,&local_28,&local_c);
    if (lVar6 < 0) {
      pcVar8 = "ID3DXEffectCompiler: There was a problem getting variable type";
      this_01 = (CTErrors *)&local_8->field_0x28;
      pDVar7 = (D3DXTOKEN *)this_01;
LAB_10120d40:
      D3DXShader::CTErrors::Error(this_01,pDVar7,(uint)piVar4,(char *)0x0,pcVar8);
    }
    else {
      if (((local_20 != (CData *)0x0) && (local_20 != (CData *)&DAT_00000004)) &&
         ((local_20 != (CData *)0x3 &&
          ((local_20 != (CData *)0x1 && (local_20 != (CData *)&DAT_00000002)))))) {
        D3DXShader::CTErrors::Error
                  (this_00,(D3DXTOKEN *)&local_8->field_0x28,(uint)piVar4,(char *)0x0,
                   "ID3DXEffectCompiler: Only numeric types and strings are allowed as annotations")
        ;
        goto LAB_10120d7c;
      }
      pCVar3 = operator_new(unaff_EDI,unaff_ESI);
      local_10 = pCVar3;
      if (pCVar3 == (CData *)0x0) {
        lVar6 = -0x7ff8fff2;
      }
      else {
        memset(pCVar3,0,local_c);
        local_20 = pCVar3;
        lVar6 = InitializeRefs(local_8,*(CNode **)(local_14 + 0x20),(uchar **)&local_20);
        if (-1 < lVar6) {
          lVar6 = CData::AddData(param_3,(uchar *)local_10,local_c,&local_20);
          iVar1 = local_14;
          if (-1 < lVar6) {
            lVar6 = InitializeType(local_8,*(CNode **)(local_14 + 0x20),
                                   (D3DXTOKEN *)(local_18 + 0x10),(char *)0x0,0,param_3,pCVar2,
                                   &local_1c,0);
            if (-1 < lVar6) {
              *(undefined4 *)((int)&pCVar2->field_0x8 + 4) = *(undefined4 *)&param_3->field_0x10;
              *(CData **)(*(int *)&param_3->field_0x10 + 8) = pCVar2;
              *(undefined4 *)&param_3->field_0x10 = *(undefined4 *)&pCVar2->field_0x10;
              lVar6 = CData::AddReference(param_2,local_1c,(CData **)param_3);
              pCVar2 = local_20;
              if ((lVar6 < 0) ||
                 (lVar6 = CData::AddReference(param_2,local_20,extraout_ECX_00), lVar6 < 0))
              goto LAB_10120ec1;
              pCVar5 = operator_new(unaff_EDI,unaff_ESI);
              if ((pCVar5 != (CVariable *)0x0) &&
                 (pCVar5 = (CVariable *)CVariable::CVariable(pCVar5), pCVar5 != (CVariable *)0x0)) {
                *(int *)&pCVar5->field_0x20 = local_24;
                *(undefined4 *)((int)&pCVar5->field_0x20 + 4) = 0;
                *(undefined4 *)pCVar5->pad_0x28 = 0;
                *(CData **)&pCVar5->field_0x40 = local_1c;
                *(undefined4 *)((int)&pCVar5->field_0x40 + 4) = 0;
                *(CData **)((int)&pCVar5->field_0x38 + 4) = pCVar2;
                *(int *)(pCVar5->pad_0x28 + 4) = iVar1;
                *(CVariable **)((int)&pCVar5->field_0x30 + 4) = *param_4;
                *(int *)&pCVar5->field_0x38 = *(int *)((int)&param_1->field_0x10 + 4) + 0x10;
                *param_4 = pCVar5;
                goto LAB_10120ec1;
              }
              goto LAB_10120ebc;
            }
            pcVar8 = "ID3DXEffectCompiler: Error initializing annotation type";
            piVar4 = (int *)(local_18 + 0x10);
            pDVar7 = (D3DXTOKEN *)&local_8->field_0x28;
            this_01 = extraout_ECX;
            goto LAB_10120d40;
          }
        }
      }
    }
  }
  CData::~CData(pCVar2);
  BasePrivate::Delete(pCVar2);
LAB_10120ec1:
  BasePrivate::Delete(local_10);
  return lVar6;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::InitializeType
// Address: 10120eda   Size: 1163 bytes
// Mangled: ?InitializeType@CEffectCompiler@Compiler@D3DXEffects@@AAEJPAVCNode@D3DXShader@@PAUD3DXTOKEN@5@PBDKPAVCData@23@3PAPAV723@H@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects::Compiler::CEffectCompiler::InitializeType(class
   D3DXShader::CNode *,struct D3DXShader::D3DXTOKEN *,char const *,unsigned long,class
   D3DXEffects::Compiler::CData *,class D3DXEffects::Compiler::CData *,class
   D3DXEffects::Compiler::CData * *,int) */

long __thiscall
D3DXEffects::Compiler::CEffectCompiler::InitializeType
          (CEffectCompiler *this,CNode *param_1,D3DXTOKEN *param_2,char *param_3,ulong param_4,
          CData *param_5,CData *param_6,CData **param_7,int param_8)

{
  int iVar1;
  int iVar2;
  CData *this_00;
  CData *pCVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  CEffectCompiler *pCVar7;
  CData **extraout_ECX;
  CData **extraout_ECX_00;
  CData **extraout_ECX_01;
  CData **extraout_ECX_02;
  bool bVar8;
  char *pcVar9;
  CEffectCompiler *local_18;
  CEffectCompiler *local_14;
  CData *local_10;
  CData *local_c;
  CEffectCompiler *local_8;
  
  this_00 = param_5;
  pCVar7 = (CEffectCompiler *)0x0;
  iVar6 = *(int *)(param_1 + 4);
  local_18 = (CEffectCompiler *)0x0;
  local_14 = (CEffectCompiler *)&DAT_00000005;
  local_10 = (CData *)0x0;
  local_8 = this;
  if (iVar6 == 1) {
    lVar5 = CData::AddData(param_5,(uchar *)&local_18,4,param_7);
    if (lVar5 < 0) {
      return lVar5;
    }
    lVar5 = CData::AddData(this_00,(uchar *)&local_14,4,(CData **)0x0);
    pCVar3 = param_6;
    if (lVar5 < 0) {
      return lVar5;
    }
    local_14 = (CEffectCompiler *)param_1;
    local_18 = (CEffectCompiler *)0x0;
    do {
      param_1 = *(CNode **)(param_1 + 0xc);
      local_18 = (CEffectCompiler *)((int)&local_18->vftable + 1);
    } while (param_1 != (CNode *)0x0);
    if ((param_2 == (D3DXTOKEN *)0x0) || (param_6 == (CData *)0x0)) {
      iVar6 = CData::AddData(this_00,(uchar *)&local_10,4,(CData **)0x0);
    }
    else {
      lVar5 = CData::AddString(param_6,*(char **)(param_2 + 8),&local_c);
      if (lVar5 < 0) {
        return lVar5;
      }
      iVar6 = CData::AddReference(this_00,local_c,extraout_ECX_01);
    }
    if (iVar6 < 0) {
      return iVar6;
    }
    if ((param_3 == (char *)0x0) || (pCVar3 == (CData *)0x0)) {
      iVar6 = CData::AddData(this_00,(uchar *)&local_10,4,(CData **)0x0);
    }
    else {
      lVar5 = CData::AddString(pCVar3,param_3,&local_10);
      if (lVar5 < 0) {
        return lVar5;
      }
      iVar6 = CData::AddReference(this_00,local_10,extraout_ECX_02);
    }
    if (iVar6 < 0) {
      return iVar6;
    }
    lVar5 = CData::AddData(this_00,(uchar *)&param_4,4,(CData **)0x0);
    if (lVar5 < 0) {
      return lVar5;
    }
    lVar5 = CData::AddData(this_00,(uchar *)&local_18,4,(CData **)0x0);
    pCVar7 = local_14;
    if (lVar5 < 0) {
      return lVar5;
    }
    while( true ) {
      if (pCVar7 == (CEffectCompiler *)0x0) {
        return lVar5;
      }
      if (*(int *)&pCVar7->field_0x4 != 1) {
        return -0x7fffbffb;
      }
      iVar6 = *(int *)&pCVar7->field_0x8;
      if (iVar6 == 0) {
        return -0x7fffbffb;
      }
      if (*(int *)(iVar6 + 4) != 6) {
        return -0x7fffbffb;
      }
      iVar1 = *(int *)(iVar6 + 0x14);
      if (iVar1 == 0) {
        return -0x7fffbffb;
      }
      if (*(int *)(iVar1 + 4) != 3) {
        return -0x7fffbffb;
      }
      if (*(int *)(iVar1 + 0x10) != 9) {
        return -0x7fffbffb;
      }
      if (*(int *)(iVar1 + 0x18) == 0) break;
      if (*(int *)(iVar6 + 0x10) != 1) {
        return -0x7fffbffb;
      }
      iVar6 = *(int *)(iVar6 + 0x18);
      if (iVar6 == 0) {
        return -0x7fffbffb;
      }
      if (*(int *)(iVar6 + 4) != 0xb) {
        return -0x7fffbffb;
      }
      if (*(CNode **)(iVar6 + 0x20) == (CNode *)0x0) {
        return -0x7fffbffb;
      }
      iVar2 = *(int *)(iVar6 + 0x2c);
      pcVar9 = (char *)0x0;
      if (iVar2 != 0) {
        if (*(int *)(iVar2 + 4) != 3) {
          return -0x7fffbffb;
        }
        if (*(int *)(iVar2 + 0x10) != 9) {
          return -0x7fffbffb;
        }
        pcVar9 = *(char **)(iVar2 + 0x18);
      }
      lVar5 = InitializeType(local_8,*(CNode **)(iVar6 + 0x20),(D3DXTOKEN *)(iVar1 + 0x10),pcVar9,0,
                             param_5,param_6,(CData **)0x0,1);
      if (lVar5 < 0) {
        return lVar5;
      }
      pCVar7 = *(CEffectCompiler **)((int)&pCVar7->field_0x8 + 4);
    }
    return -0x7fffbffb;
  }
  if (iVar6 == 8) {
    uVar4 = param_4;
    if (param_4 == 0) {
      uVar4 = 1;
    }
    lVar5 = InitializeType(this,*(CNode **)(param_1 + 0x10),param_2,param_3,
                           uVar4 * *(int *)(param_1 + 0x14),param_5,param_6,param_7,0);
    return lVar5;
  }
  if (iVar6 != 9) {
    return -0x7fffbffb;
  }
  iVar6 = *(int *)(param_1 + 0x10);
  local_8 = (CEffectCompiler *)0x1;
  if (iVar6 != 0) {
    if (iVar6 == 1) {
      local_c = (CData *)0x1;
      local_18 = *(CEffectCompiler **)(param_1 + 0x18);
      pCVar7 = *(CEffectCompiler **)(param_1 + 0x1c);
      goto LAB_10120f7d;
    }
    if (iVar6 == 2) {
      local_c = (CData *)&DAT_00000002;
      local_18 = *(CEffectCompiler **)(param_1 + 0x1c);
      pCVar7 = *(CEffectCompiler **)(param_1 + 0x18);
      goto LAB_10120f7d;
    }
    if (iVar6 != 3) {
      return -0x7fffbffb;
    }
    if (param_8 == 0) {
      local_c = (CData *)&DAT_00000004;
      local_18 = (CEffectCompiler *)0x0;
      goto LAB_10120f7d;
    }
    pcVar9 = "ID3DXEffectCompiler: Only numeric types are allowed inside structures";
    local_8 = this;
    goto LAB_10120f3a;
  }
  local_c = (CData *)0x0;
  local_18 = local_8;
  pCVar7 = local_8;
LAB_10120f7d:
  switch(*(undefined4 *)(param_1 + 0x14)) {
  case 0:
    goto switchD_10120f92_caseD_0;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 0xd:
    local_8 = (CEffectCompiler *)&DAT_00000002;
    break;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
    local_8 = (CEffectCompiler *)0x3;
    break;
  case 0xe:
    local_8 = (CEffectCompiler *)&DAT_00000004;
    goto switchD_10120f92_caseD_0;
  case 0xf:
    local_8 = (CEffectCompiler *)&DAT_00000005;
    break;
  case 0x10:
    local_8 = (CEffectCompiler *)0x6;
    break;
  case 0x11:
    local_8 = (CEffectCompiler *)0x7;
    break;
  case 0x12:
    local_8 = (CEffectCompiler *)0x8;
    break;
  case 0x13:
    local_8 = (CEffectCompiler *)0x9;
    break;
  case 0x14:
    local_8 = (CEffectCompiler *)0xa;
    break;
  case 0x15:
    local_8 = (CEffectCompiler *)0xb;
    break;
  case 0x16:
    local_8 = (CEffectCompiler *)0xc;
    break;
  case 0x17:
    local_8 = (CEffectCompiler *)0xd;
    break;
  case 0x18:
    local_8 = (CEffectCompiler *)0xe;
    break;
  case 0x19:
    local_8 = (CEffectCompiler *)0xf;
    break;
  case 0x1a:
    local_8 = (CEffectCompiler *)0x10;
    break;
  case 0x1b:
    local_8 = (CEffectCompiler *)&DAT_00000011;
    break;
  case 0x1c:
    local_8 = (CEffectCompiler *)0x12;
    break;
  case 0x1d:
    local_8 = (CEffectCompiler *)0xf30000;
    goto switchD_10120f92_caseD_0;
  default:
    goto LAB_10120f4e;
  }
switchD_10120f92_caseD_0:
  local_14 = pCVar7;
  if (local_8 < (CEffectCompiler *)0xc) {
    if ((((local_8 == (CEffectCompiler *)0xb) || (local_8 == (CEffectCompiler *)0x0)) ||
        ((local_8 == (CEffectCompiler *)0x1 ||
         ((local_8 == (CEffectCompiler *)&DAT_00000002 || (local_8 == (CEffectCompiler *)0x3))))))
       || (local_8 == (CEffectCompiler *)&DAT_00000004)) goto LAB_10121036;
    bVar8 = local_8 == (CEffectCompiler *)0xa;
  }
  else {
    if ((((local_8 == (CEffectCompiler *)0xc) || (local_8 == (CEffectCompiler *)0xd)) ||
        (local_8 == (CEffectCompiler *)0xe)) || (local_8 == (CEffectCompiler *)0xf))
    goto LAB_10121036;
    bVar8 = local_8 == (CEffectCompiler *)0x10;
  }
  if ((!bVar8) && (param_4 != 0)) {
    pcVar9 = "ID3DXEffectCompiler: Arrays must be either numeric, structure, string or shader";
LAB_10120f3a:
    D3DXShader::CTErrors::Error
              ((CTErrors *)pCVar7,(D3DXTOKEN *)&this->field_0x28,(uint)param_2,(char *)0x0,pcVar9);
LAB_10120f4e:
    return -0x7fffbffb;
  }
LAB_10121036:
  lVar5 = CData::AddData(param_5,(uchar *)&local_8,4,param_7);
  if ((-1 < lVar5) &&
     (lVar5 = CData::AddData(this_00,(uchar *)&local_c,4,(CData **)0x0), pCVar3 = param_6,
     -1 < lVar5)) {
    if ((param_2 == (D3DXTOKEN *)0x0) || (param_6 == (CData *)0x0)) {
      lVar5 = CData::AddData(this_00,(uchar *)&local_10,4,(CData **)0x0);
    }
    else {
      lVar5 = CData::AddString(param_6,*(char **)(param_2 + 8),&local_c);
      if (lVar5 < 0) {
        return lVar5;
      }
      lVar5 = CData::AddReference(this_00,local_c,extraout_ECX);
    }
    if (-1 < lVar5) {
      if ((param_3 == (char *)0x0) || (pCVar3 == (CData *)0x0)) {
        lVar5 = CData::AddData(this_00,(uchar *)&local_10,4,(CData **)0x0);
      }
      else {
        lVar5 = CData::AddString(pCVar3,param_3,&local_10);
        if (lVar5 < 0) {
          return lVar5;
        }
        lVar5 = CData::AddReference(this_00,local_10,extraout_ECX_00);
      }
      if ((((-1 < lVar5) &&
           (lVar5 = CData::AddData(this_00,(uchar *)&param_4,4,(CData **)0x0), -1 < lVar5)) &&
          ((local_8 == (CEffectCompiler *)0x1 ||
           ((local_8 == (CEffectCompiler *)&DAT_00000002 || (local_8 == (CEffectCompiler *)0x3))))))
         && (lVar5 = CData::AddData(this_00,(uchar *)&local_14,4,(CData **)0x0), -1 < lVar5)) {
        lVar5 = CData::AddData(this_00,(uchar *)&local_18,4,(CData **)0x0);
      }
    }
  }
  return lVar5;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::InitializeTechnique
// Address: 101213d6   Size: 745 bytes
// Mangled: ?InitializeTechnique@CEffectCompiler@Compiler@D3DXEffects@@AAEJPAVCNodeDecl@D3DXShader@@PAVCData@23@1@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects::Compiler::CEffectCompiler::InitializeTechnique(class
   D3DXShader::CNodeDecl *,class D3DXEffects::Compiler::CData *,class D3DXEffects::Compiler::CData
   *) */

long __thiscall
D3DXEffects::Compiler::CEffectCompiler::InitializeTechnique
          (CEffectCompiler *this,CNodeDecl *param_1,CData *param_2,CData *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  CData *pCVar5;
  CNodeDecl *pCVar6;
  CTechnique *this_00;
  long lVar7;
  CData **extraout_ECX;
  ulong uVar8;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  int iVar9;
  char *pcVar10;
  CData *local_18;
  char *local_14;
  CEffectCompiler *local_10;
  CNodeDecl *local_c;
  CData *local_8;
  
  iVar9 = 0;
  local_8 = (CData *)0x0;
  local_10 = this;
  pCVar5 = operator_new(unaff_EDI,unaff_ESI);
  if (pCVar5 == (CData *)0x0) {
    pCVar6 = (CNodeDecl *)0x0;
  }
  else {
    pCVar6 = (CNodeDecl *)CData::CData(pCVar5);
    if (pCVar6 != (CNodeDecl *)0x0) {
      local_c = pCVar6;
      pCVar5 = operator_new(unaff_EDI,unaff_ESI);
      if (pCVar5 == (CData *)0x0) {
        local_8 = (CData *)0x0;
      }
      else {
        local_8 = (CData *)CData::CData(pCVar5);
        if (local_8 != (CData *)0x0) {
          this_00 = operator_new(unaff_EDI,unaff_ESI);
          if (this_00 != (CTechnique *)0x0) {
            *(undefined4 *)(this_00->pad_0x0 + 0x10) = 0xffffffff;
            *(undefined4 *)(this_00->pad_0x0 + 0x1c) = 0;
            *(undefined4 *)(this_00->pad_0x0 + 8) = 0;
            *(undefined4 *)(this_00->pad_0x0 + 0xc) = 0;
            *(undefined4 *)(this_00->pad_0x0 + 0x20) = 0;
            *(CTechnique **)(this_00->pad_0x0 + 4) = this_00;
            *(undefined4 *)this_00->pad_0x0 = 0;
            *(undefined4 *)&this_00->field_0x30 = 0;
            *(undefined4 *)(this_00->pad_0x0 + 0x2c) = 0;
            *(undefined4 *)((int)&this_00->field_0x30 + 4) = 0;
            iVar3 = *(int *)((int)&param_1->field_0x10 + 4);
            local_14 = (char *)0x0;
            if (iVar3 == 0) {
LAB_1012148c:
              piVar1 = (int *)(this_00->pad_0x0 + 0x24);
              *piVar1 = 0;
              local_18 = *(CData **)((int)&param_1->field_0x18 + 4);
              if (local_18 != (CData *)0x0) {
                do {
                  if (((*(int *)(local_18->pad_0x0 + 4) != 1) ||
                      (pCVar6 = *(CNodeDecl **)&local_18->field_0x8, pCVar6 == (CNodeDecl *)0x0)) ||
                     (*(int *)&pCVar6->field_0x4 != 6)) goto LAB_1012157a;
                  if (*(int *)&pCVar6->field_0x10 != 1) {
                    pcVar10 = "ID3DXEffectCompiler: There was a problem getting annotations";
                    pCVar6 = local_c;
                    goto LAB_10121569;
                  }
                  lVar7 = InitializeAnnotation
                                    (local_10,pCVar6,(CData *)local_c,param_3,
                                     (CVariable **)&this_00->field_0x30);
                  if ((lVar7 < 0) && (-1 < iVar9)) {
                    iVar9 = lVar7;
                  }
                  *piVar1 = *piVar1 + 1;
                  local_18 = *(CData **)((int)&local_18->field_0x8 + 4);
                } while (local_18 != (CData *)0x0);
              }
              uVar8 = 0;
              *(undefined4 *)(this_00->pad_0x0 + 0x28) = 0;
              local_18 = *(CData **)&param_1->field_0x18;
LAB_101215c8:
              if (local_18 == (CData *)0x0) {
                piVar2 = (int *)((int)&local_10->field_0x328 + 4);
                *piVar2 = *piVar2 + uVar8;
                if (((-1 < iVar9) &&
                    (iVar9 = CData::AddString(param_3,local_14,&local_18), -1 < iVar9)) &&
                   ((iVar9 = CData::AddReference(param_2,local_18,extraout_ECX), -1 < iVar9 &&
                    ((iVar9 = CData::AddData(param_2,(uchar *)piVar1,4,(CData **)0x0), -1 < iVar9 &&
                     (iVar9 = CData::AddData(param_2,this_00->pad_0x0 + 0x28,4,(CData **)0x0),
                     -1 < iVar9)))))) {
                  *(undefined4 *)((int)&local_c->field_0x8 + 4) =
                       *(undefined4 *)&param_2->field_0x10;
                  *(CNodeDecl **)(*(int *)&param_2->field_0x10 + 8) = local_c;
                  uVar4 = *(undefined4 *)&local_c->field_0x10;
                  *(undefined4 *)&param_2->field_0x10 = uVar4;
                  *(undefined4 *)((int)&local_8->field_0x8 + 4) = uVar4;
                  *(CData **)(*(int *)&param_2->field_0x10 + 8) = local_8;
                  *(undefined4 *)&param_2->field_0x10 = *(undefined4 *)&local_8->field_0x10;
                  *(char **)(this_00->pad_0x0 + 0x20) = local_14;
                  *(undefined4 *)((int)&this_00->field_0x30 + 4) =
                       *(undefined4 *)&local_10->field_0x340;
                  piVar1 = (int *)((int)&local_10->field_0x318 + 4);
                  *piVar1 = *piVar1 + 1;
                  *(CTechnique **)&local_10->field_0x340 = this_00;
                  return 0;
                }
              }
              else {
                if (((*(int *)(local_18->pad_0x0 + 4) == 1) &&
                    (pCVar6 = *(CNodeDecl **)&local_18->field_0x8, pCVar6 != (CNodeDecl *)0x0)) &&
                   (*(int *)&pCVar6->field_0x4 == 6)) {
                  if (*(int *)&pCVar6->field_0x10 == 4) goto code_r0x1012159e;
                  pcVar10 = "ID3DXEffectCompiler: Only pass allowed within a technique";
LAB_10121569:
                  D3DXShader::CTErrors::Error
                            ((CTErrors *)pCVar6,(D3DXTOKEN *)&local_10->field_0x28,0,(char *)0x0,
                             pcVar10);
                }
LAB_1012157a:
                iVar9 = -0x7fffbffb;
              }
              goto LAB_1012151d;
            }
            if ((*(int *)(iVar3 + 4) == 3) && (*(int *)(iVar3 + 0x10) == 9)) {
              local_14 = *(char **)(iVar3 + 0x18);
              goto LAB_1012148c;
            }
            iVar9 = -0x7fffbffb;
LAB_1012151d:
            pCVar5 = local_8;
            CTechnique::~CTechnique(this_00);
            BasePrivate::Delete(this_00);
            goto LAB_10121532;
          }
          pCVar6 = local_c;
        }
      }
    }
  }
  iVar9 = -0x7ff8fff2;
  pCVar5 = local_8;
  local_c = pCVar6;
LAB_10121532:
  if (local_c != (CNodeDecl *)0x0) {
    CData::~CData((CData *)local_c);
    BasePrivate::Delete(local_c);
  }
  if (pCVar5 != (CData *)0x0) {
    CData::~CData(pCVar5);
    BasePrivate::Delete(pCVar5);
  }
  return iVar9;
code_r0x1012159e:
  lVar7 = InitializePass(local_10,pCVar6,uVar8,local_8,param_3,(CPass **)(this_00->pad_0x0 + 0x2c));
  if ((lVar7 < 0) && (-1 < iVar9)) {
    iVar9 = lVar7;
  }
  uVar8 = *(int *)(this_00->pad_0x0 + 0x28) + 1;
  *(ulong *)(this_00->pad_0x0 + 0x28) = uVar8;
  local_18 = *(CData **)((int)&local_18->field_0x8 + 4);
  goto LAB_101215c8;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::InitializePass
// Address: 101216c5   Size: 808 bytes
// Mangled: ?InitializePass@CEffectCompiler@Compiler@D3DXEffects@@AAEJPAVCNodeDecl@D3DXShader@@KPAVCData@23@1PAPAVCPass@23@@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects::Compiler::CEffectCompiler::InitializePass(class
   D3DXShader::CNodeDecl *,unsigned long,class D3DXEffects::Compiler::CData *,class
   D3DXEffects::Compiler::CData *,class D3DXEffects::Compiler::CPass * *) */

long __thiscall
D3DXEffects::Compiler::CEffectCompiler::InitializePass
          (CEffectCompiler *this,CNodeDecl *param_1,ulong param_2,CData *param_3,CData *param_4,
          CPass **param_5)

{
  int iVar1;
  CNodeDecl *this_00;
  undefined4 uVar2;
  CData *pCVar3;
  CData *this_01;
  CPass *this_02;
  long lVar4;
  CData **extraout_ECX;
  CData *this_03;
  CD3DXNEW *unaff_ESI;
  int iVar5;
  uint unaff_EDI;
  undefined1 local_54 [40];
  CAssignmentInfo *local_2c;
  CData *local_28;
  CPass *local_24;
  ulong local_20;
  int *local_1c;
  CAssignmentInfo *local_18;
  char *local_14;
  CAssignmentInfo *local_10;
  CEffectCompiler *local_c;
  CData *local_8;
  
  iVar5 = 0;
  local_54._8_4_ = 0;
  this_03 = (CData *)0x0;
  local_54._36_4_ = 0;
  local_2c = (CAssignmentInfo *)0x0;
  local_c = this;
  pCVar3 = operator_new(unaff_EDI,unaff_ESI);
  if (pCVar3 == (CData *)0x0) {
    pCVar3 = (CData *)0x0;
LAB_1012198d:
    iVar5 = -0x7ff8fff2;
    local_8 = pCVar3;
  }
  else {
    pCVar3 = (CData *)CData::CData(pCVar3);
    if (pCVar3 == (CData *)0x0) goto LAB_1012198d;
    local_8 = pCVar3;
    this_01 = operator_new(unaff_EDI,unaff_ESI);
    if ((this_01 == (CData *)0x0) ||
       (this_03 = (CData *)CData::CData(this_01), this_03 == (CData *)0x0)) goto LAB_1012198d;
    this_02 = operator_new(unaff_EDI,unaff_ESI);
    if (this_02 == (CPass *)0x0) {
      pCVar3 = local_8;
      goto LAB_1012198d;
    }
    *(undefined4 *)(this_02->pad_0x0 + 0x10) = 0xffffffff;
    *(undefined4 *)(this_02->pad_0x0 + 0x1c) = 0;
    *(undefined4 *)(this_02->pad_0x0 + 8) = 0;
    *(undefined4 *)(this_02->pad_0x0 + 0xc) = 0;
    *(undefined4 *)(this_02->pad_0x0 + 0x20) = 0;
    *(CPass **)(this_02->pad_0x0 + 4) = this_02;
    *(undefined4 *)this_02->pad_0x0 = 1;
    *(undefined4 *)&this_02->field_0x28 = 0;
    *(undefined4 *)((int)&this_02->field_0x28 + 4) = 0;
    iVar1 = *(int *)((int)&param_1->field_0x10 + 4);
    local_14 = (char *)0x0;
    if (iVar1 == 0) {
LAB_10121783:
      local_1c = (int *)(this_02->pad_0x0 + 0x24);
      *local_1c = 0;
      local_10 = *(CAssignmentInfo **)((int)&param_1->field_0x18 + 4);
      if (local_10 != (CAssignmentInfo *)0x0) {
        do {
          if (((*(int *)(local_10->pad_0x0 + 4) != 1) ||
              (this_00 = *(CNodeDecl **)(local_10->pad_0x0 + 8), this_00 == (CNodeDecl *)0x0)) ||
             (*(int *)&this_00->field_0x4 != 6)) {
LAB_1012185e:
            iVar5 = -0x7fffbffb;
            goto LAB_1012199b;
          }
          if (*(int *)&this_00->field_0x10 != 1) {
            D3DXShader::CTErrors::Error
                      ((CTErrors *)this_00,(D3DXTOKEN *)&local_c->field_0x28,0,(char *)0x0,
                       "ID3DXEffectCompiler: There was a problem getting annotations");
            goto LAB_1012185e;
          }
          lVar4 = InitializeAnnotation
                            (local_c,this_00,this_03,param_4,(CVariable **)&this_02->field_0x28);
          if ((lVar4 < 0) && (-1 < iVar5)) {
            iVar5 = lVar4;
          }
          *local_1c = *local_1c + 1;
          local_10 = *(CAssignmentInfo **)(local_10->pad_0x0 + 0xc);
        } while (local_10 != (CAssignmentInfo *)0x0);
      }
      local_10 = *(CAssignmentInfo **)&param_1->field_0x18;
      local_18 = (CAssignmentInfo *)local_54;
      if (local_10 != (CAssignmentInfo *)0x0) {
        do {
          lVar4 = InitializeAssignmentInfo(local_c,(CNode *)local_10,&local_18,0xffffffff);
          if ((lVar4 < 0) && (-1 < iVar5)) {
            iVar5 = lVar4;
          }
          local_10 = *(CAssignmentInfo **)((int)local_10 + 0xc);
        } while (local_10 != (CAssignmentInfo *)0x0);
      }
      local_10 = (CAssignmentInfo *)0x0;
      if (-1 < iVar5) {
        local_20 = 0;
        local_10 = local_2c;
        if (local_2c != (CAssignmentInfo *)0x0) {
          do {
            local_18 = local_10;
            lVar4 = InitializeAssignment
                              (local_c,local_10,*(ulong *)((int)&local_c->field_0x318 + 4),param_2,
                               0xffffffff,&local_20,local_8,param_4,0xffffffff);
            if ((lVar4 < 0) && (-1 < iVar5)) {
              iVar5 = lVar4;
            }
            if (-1 < lVar4) {
              local_18 = local_10;
            }
            local_10 = *(CAssignmentInfo **)&local_18->field_0x28;
            local_28 = this_03;
            local_24 = this_02;
          } while (*(CAssignmentInfo **)&local_18->field_0x28 != (CAssignmentInfo *)0x0);
          local_18 = (CAssignmentInfo *)0x0;
          if (iVar5 < 0) {
            local_10 = local_18;
            goto LAB_1012199b;
          }
        }
        local_10 = (CAssignmentInfo *)0x0;
        iVar5 = CData::AddString(param_4,local_14,&local_28);
        if ((((-1 < iVar5) &&
             (iVar5 = CData::AddReference(param_3,local_28,extraout_ECX), -1 < iVar5)) &&
            (iVar5 = CData::AddData(param_3,(uchar *)local_1c,4,(CData **)0x0), -1 < iVar5)) &&
           (iVar5 = CData::AddData(param_3,(uchar *)&local_20,4,(CData **)0x0), -1 < iVar5)) {
          iVar5 = 0;
          *(undefined4 *)((int)&this_03->field_0x8 + 4) = *(undefined4 *)&param_3->field_0x10;
          *(CData **)(*(int *)&param_3->field_0x10 + 8) = this_03;
          uVar2 = *(undefined4 *)&this_03->field_0x10;
          *(undefined4 *)&param_3->field_0x10 = uVar2;
          *(undefined4 *)((int)&local_8->field_0x8 + 4) = uVar2;
          *(CData **)(*(int *)&param_3->field_0x10 + 8) = local_8;
          *(undefined4 *)&param_3->field_0x10 = *(undefined4 *)&local_8->field_0x10;
          *(char **)(this_02->pad_0x0 + 0x20) = local_14;
          *(CPass **)((int)&this_02->field_0x28 + 4) = *param_5;
          *param_5 = this_02;
          goto LAB_101219d6;
        }
      }
    }
    else {
      if ((*(int *)(iVar1 + 4) == 3) && (*(int *)(iVar1 + 0x10) == 9)) {
        local_14 = *(char **)(iVar1 + 0x18);
        goto LAB_10121783;
      }
      iVar5 = -0x7fffbffb;
    }
LAB_1012199b:
    CPass::~CPass(this_02);
    BasePrivate::Delete(this_02);
  }
  if (local_8 != (CData *)0x0) {
    CData::~CData(local_8);
    BasePrivate::Delete(local_8);
  }
  if (this_03 != (CData *)0x0) {
    CData::~CData(this_03);
    BasePrivate::Delete(this_03);
  }
LAB_101219d6:
  CAssignmentInfo::~CAssignmentInfo((CAssignmentInfo *)local_54);
  return iVar5;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::InitializeAssignmentInfo
// Address: 101219f3   Size: 903 bytes
// Mangled: ?InitializeAssignmentInfo@CEffectCompiler@Compiler@D3DXEffects@@AAEJPAVCNode@D3DXShader@@PAPAVCAssignmentInfo@23@K@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects::Compiler::CEffectCompiler::InitializeAssignmentInfo(class
   D3DXShader::CNode *,class D3DXEffects::Compiler::CAssignmentInfo * *,unsigned long) */

long __thiscall
D3DXEffects::Compiler::CEffectCompiler::InitializeAssignmentInfo
          (CEffectCompiler *this,CNode *param_1,CAssignmentInfo **param_2,ulong param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  CAssignmentInfo *pCVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  undefined4 *puVar8;
  CAssignmentInfo *pCVar9;
  CTErrors *extraout_ECX;
  CTErrors *pCVar10;
  uint uVar11;
  byte *pbVar12;
  CTErrors *pCVar13;
  CEffectCompiler *this_00;
  CNode *pCVar14;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  undefined **ppuVar15;
  undefined *puVar16;
  bool bVar17;
  D3DXTOKEN *pDVar18;
  char *pcVar19;
  uint local_34;
  CTErrors *local_30;
  undefined **local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  D3DXTOKEN *local_1c;
  _D3DXPARAMETER_TYPE local_18;
  int local_14;
  CEffectCompiler *local_10;
  CTErrors *local_c;
  byte local_5;
  
  ppuVar15 = &g_lvGeneral;
  if (param_3 != 0xffffffff) {
    ppuVar15 = &g_lvSampler;
  }
  local_c = (CTErrors *)0x0;
  local_14 = *(int *)(param_1 + 8);
  iVar1 = *(int *)(local_14 + 0x10);
  puVar5 = *ppuVar15;
  local_2c = ppuVar15;
  local_10 = this;
  if (puVar5 != (undefined *)0x0) {
    pCVar13 = (CTErrors *)0x0;
    do {
      iVar6 = __stricmp(puVar5,*(undefined4 *)(iVar1 + 0x18));
      if (iVar6 == 0) break;
      pCVar13 = (CTErrors *)(pCVar13->pad_0x0 + 1);
      puVar5 = ppuVar15[(int)pCVar13 * 8];
    } while (puVar5 != (undefined *)0x0);
    local_c = pCVar13;
  }
  local_28 = (int)local_c * 0x20;
  puVar5 = ppuVar15[(int)local_c * 8];
  pCVar13 = local_c;
  if (puVar5 == (undefined *)0x0) {
    puVar5 = *(undefined **)(iVar1 + 0x18);
    pcVar19 = "ID3DXEffectCompiler: Unrecognized state \'%s\'";
LAB_10121a6e:
    D3DXShader::CTErrors::Error
              (pCVar13,(D3DXTOKEN *)&local_10->field_0x28,iVar1 + 0x10,(char *)0x0,pcVar19,puVar5);
    return -0x7fffbffb;
  }
  puVar16 = (undefined *)0x0;
  puVar2 = local_2c[(int)local_c * 8 + 5];
  if (*(int *)(local_14 + 0x14) == 0) {
    if (puVar2 != (undefined *)0x1) {
      pcVar19 = "ID3DXEffectCompiler: Index is required for state \'%s\'";
      goto LAB_10121a6e;
    }
  }
  else {
    if (puVar2 == (undefined *)0x1) {
      pcVar19 = "ID3DXEffectCompiler: State \'%s\' is not indexed";
      goto LAB_10121a6e;
    }
    puVar16 = *(undefined **)(*(int *)(local_14 + 0x14) + 0x18);
    if ((puVar2 != (undefined *)0x0) && (puVar2 <= puVar16)) {
      D3DXShader::CTErrors::Error
                (local_c,(D3DXTOKEN *)&local_10->field_0x28,iVar1 + 0x10,(char *)0x0,
                 "ID3DXEffectCompiler: Max index for effect state \'%s\' is %d",puVar5,puVar2 + -1);
      return -0x7fffbffb;
    }
  }
  puVar5 = puVar16;
  if (param_3 != 0xffffffff) {
    pcVar19 = "ZENABLE";
    local_c = (CTErrors *)0x0;
    pCVar13 = (CTErrors *)0x0;
    do {
      iVar6 = __stricmp(pcVar19,*(undefined4 *)(iVar1 + 0x18));
      if (iVar6 == 0) break;
      pCVar13 = (CTErrors *)(pCVar13->pad_0x0 + 1);
      pcVar19 = (&g_lvGeneral)[(int)pCVar13 * 8];
    } while (pcVar19 != (char *)0x0);
    puVar5 = (undefined *)param_3;
    local_c = pCVar13;
  }
  this_00 = local_10;
  pCVar13 = (CTErrors *)((int)local_c * 0x20);
  if (*(int *)((int)&pCVar13[0x8003f7].field_0x18 + 4) == 0x105) {
    if ((((puVar5 < (undefined *)0x10) || (puVar5 == (undefined *)0x101)) ||
        (puVar5 == (undefined *)0x102)) ||
       ((puVar5 == (undefined *)0x103 || (puVar5 == (undefined *)0x104)))) {
      if (*(int *)pCVar13[0x8003f8].pad_0x0 == 0x300000d) {
        pcVar19 = 
        "ID3DXEffectCompiler: DMAPOFFSET sampler state can only be used with D3DDMAPSAMPLER (i.e. sampler index 256)"
        ;
        pDVar18 = (D3DXTOKEN *)(iVar1 + 0x10);
        goto LAB_10121b8d;
      }
    }
    else if (puVar5 != (undefined *)0x100) {
      pcVar19 = "ID3DXEffectCompiler: Invalid sampler index %d";
      goto LAB_10121a6e;
    }
  }
  local_30 = (CTErrors *)&pCVar13[0x8003f7].field_0x8;
  local_1c = (D3DXTOKEN *)(iVar1 + 0x10);
  lVar7 = GetRType(local_10,*(CNode **)(local_14 + 0x18),(LValue *)local_30,&local_18,&local_20,
                   &local_24,&local_28,(uint *)&local_2c,&local_34,local_1c);
  if (lVar7 < 0) {
    return lVar7;
  }
  lVar7 = TypeCheck(this_00,(LValue *)local_30,local_18,local_20,local_24,local_28,(uint)local_2c,
                    local_1c);
  if (lVar7 < 0) {
    return lVar7;
  }
  if ((((local_18 != 10) && (local_18 != 0xb)) &&
      ((local_18 != 0xc && (((local_18 != 0xd && (local_18 != 0xe)) && (local_18 != 0xf30000))))))
     || (iVar1 = *(int *)(local_14 + 0x18), *(int *)(iVar1 + 4) != 0xd)) {
LAB_10121d13:
    pCVar9 = operator_new(unaff_EDI,unaff_ESI);
    if (pCVar9 == (CAssignmentInfo *)0x0) {
      return -0x7ff8fff2;
    }
    uVar3 = *(undefined4 *)(local_14 + 0x18);
    *(undefined4 *)&pCVar9->field_0x28 = 0;
    *(CTErrors **)pCVar9->pad_0x0 = local_c;
    *(_D3DXPARAMETER_TYPE *)((int)pCVar9->pad_0x0 + 0xc) = local_18;
    *(uint *)((int)pCVar9->pad_0x0 + 0x10) = local_20;
    *(uint *)((int)pCVar9->pad_0x0 + 0x14) = local_24;
    *(uint *)((int)pCVar9->pad_0x0 + 0x18) = local_28;
    *(undefined ***)((int)pCVar9->pad_0x0 + 0x1c) = local_2c;
    *(undefined4 *)((int)pCVar9->pad_0x0 + 8) = uVar3;
    *(uint *)((int)pCVar9->pad_0x0 + 0x20) = local_34;
    *(D3DXTOKEN **)((int)pCVar9->pad_0x0 + 0x24) = local_1c;
    pCVar4 = *param_2;
    *(undefined **)((int)pCVar9->pad_0x0 + 4) = puVar5;
    *param_2 = pCVar9;
    *(CAssignmentInfo **)&pCVar4->field_0x28 = pCVar9;
    return lVar7;
  }
  pCVar13 = extraout_ECX;
  if (((*(int *)(iVar1 + 0x1c) == 0) &&
      (pCVar13 = *(CTErrors **)(iVar1 + 0x20), pCVar13 != (CTErrors *)0x0)) &&
     ((*(int *)(pCVar13->pad_0x0 + 4) == 1 &&
      ((pCVar13 = *(CTErrors **)&pCVar13->field_0x8, pCVar13 != (CTErrors *)0x0 &&
       (*(int *)(pCVar13->pad_0x0 + 4) == 0xe)))))) {
    if (*(int *)pCVar13->pad_0x10 != 6) {
      pCVar14 = *(CNode **)&pCVar13->field_0x18;
LAB_10121ce3:
      if (pCVar14 == (CNode *)0x0) {
        return lVar7;
      }
      if (local_18 == 0xf30000) {
        puVar5 = (undefined *)0xffffffff;
      }
      do {
        lVar7 = InitializeAssignmentInfo(local_10,pCVar14,param_2,(ulong)puVar5);
        if (lVar7 < 0) {
          return lVar7;
        }
        pCVar14 = *(CNode **)(pCVar14 + 0xc);
      } while (pCVar14 != (CNode *)0x0);
      return lVar7;
    }
    if (local_18 != 0xf30000) goto LAB_10121d13;
    puVar8 = *(undefined4 **)&this_00->field_0x350;
    if (puVar8 != (undefined4 *)0x0) {
      pCVar13 = *(CTErrors **)&pCVar13[1].field_0x8;
      do {
        pbVar12 = (byte *)*puVar8;
        pCVar10 = pCVar13;
        do {
          local_5 = pCVar10->pad_0x0[0];
          bVar17 = local_5 < *pbVar12;
          if (local_5 != *pbVar12) {
LAB_10121cb6:
            uVar11 = -(uint)bVar17 | 1;
            goto LAB_10121cbb;
          }
          if (local_5 == 0) break;
          local_5 = pCVar10->pad_0x0[1];
          bVar17 = local_5 < pbVar12[1];
          if (local_5 != pbVar12[1]) goto LAB_10121cb6;
          pCVar10 = (CTErrors *)(pCVar10->pad_0x0 + 2);
          pbVar12 = pbVar12 + 2;
        } while (local_5 != 0);
        uVar11 = 0;
LAB_10121cbb:
        local_30 = pCVar13;
        if (uVar11 == 0) {
          pCVar14 = (CNode *)puVar8[1];
          goto LAB_10121ce3;
        }
        puVar8 = (undefined4 *)puVar8[2];
        this_00 = local_10;
      } while (puVar8 != (undefined4 *)0x0);
    }
  }
  pcVar19 = 
  "ID3DXEffectCompiler: Unsupported sampler or stateblock expression (static usage not supported).";
  pDVar18 = local_1c;
LAB_10121b8d:
  D3DXShader::CTErrors::Error
            (pCVar13,(D3DXTOKEN *)&this_00->field_0x28,(uint)pDVar18,(char *)0x0,pcVar19);
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::InitializeAssignment
// Address: 10121d80   Size: 3042 bytes
// Mangled: ?InitializeAssignment@CEffectCompiler@Compiler@D3DXEffects@@AAEJPAVCAssignmentInfo@23@KKKPAKPAVCData@23@2K@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects::Compiler::CEffectCompiler::InitializeAssignment(class
   D3DXEffects::Compiler::CAssignmentInfo *,unsigned long,unsigned long,unsigned long,unsigned long
   *,class D3DXEffects::Compiler::CData *,class D3DXEffects::Compiler::CData *,unsigned long) */

long __thiscall
D3DXEffects::Compiler::CEffectCompiler::InitializeAssignment
          (CEffectCompiler *this,CAssignmentInfo *param_1,ulong param_2,ulong param_3,ulong param_4,
          ulong *param_5,CData *param_6,CData *param_7,ulong param_8)

{
  int iVar1;
  CAssignment *pCVar2;
  CTErrors *pCVar3;
  CTErrors *pCVar4;
  int *piVar5;
  long lVar6;
  int **ppiVar7;
  CTErrors *pCVar8;
  CTErrors *extraout_ECX;
  CTErrors *this_00;
  CData **extraout_ECX_00;
  CData **extraout_ECX_01;
  CData **extraout_ECX_02;
  CD3DXNEW *unaff_ESI;
  int *piVar9;
  int iVar10;
  uint uVar11;
  uint unaff_EDI;
  float fVar12;
  longlong lVar13;
  char *pcVar14;
  int *piVar15;
  undefined *puVar16;
  undefined4 uVar17;
  int *piVar18;
  undefined4 local_60;
  undefined4 local_5c;
  int *local_58;
  int local_54;
  int local_50;
  int *local_4c;
  undefined4 local_48;
  uint local_44;
  int *local_40;
  int *local_3c;
  uint local_38;
  int *local_34;
  CAssignment *local_30;
  int *local_2c;
  uint local_28;
  CData *local_24;
  CTErrors *local_20;
  CTErrors *local_1c;
  CData *local_18;
  CTErrors *local_14;
  int *local_10;
  CEffectCompiler *local_c;
  int **local_8;
  
  piVar9 = (int *)0x0;
  local_18 = (CData *)0x0;
  local_8 = (int **)0x0;
  local_30 = (CAssignment *)0x0;
  local_10 = (int *)0x0;
  local_50 = 0;
  piVar15 = *(int **)&param_1->field_0x28;
  local_58 = (int *)0x0;
  local_c = this;
  if (piVar15 != (int *)0x0) {
    iVar10 = *(int *)param_1->pad_0x0;
    do {
      if (iVar10 == *piVar15) {
        if (param_8 != 0xffffffff) goto LAB_10121e49;
        if (*(int *)(param_1->pad_0x0 + 4) == piVar15[1]) goto LAB_10121e49;
        iVar10 = *(int *)param_1->pad_0x0;
      }
      piVar15 = (int *)piVar15[10];
    } while (piVar15 != (int *)0x0);
  }
  local_60 = *(undefined4 *)(param_1->pad_0x0 + 4);
  local_1c = *(CTErrors **)(param_1->pad_0x0 + 8);
  local_20 = *(CTErrors **)param_1->pad_0x0;
  local_38 = *(uint *)(param_1->pad_0x0 + 0xc);
  local_48 = *(undefined4 *)(param_1->pad_0x0 + 0x10);
  local_4c = *(int **)(param_1->pad_0x0 + 0x14);
  local_5c = *(undefined4 *)(param_1->pad_0x0 + 0x18);
  piVar15 = *(int **)(param_1->pad_0x0 + 0x20);
  local_44 = 2;
  local_34 = piVar15;
  local_28 = local_38;
  local_14 = local_20;
  if (*(int *)(local_1c->pad_0x0 + 4) == 1) {
    iVar10 = *(int *)&local_1c->field_0x8;
    if (iVar10 != 0) {
      if (*(int *)(iVar10 + 4) == 3) {
        iVar1 = *(int *)(iVar10 + 0x10);
        if ((((iVar1 == 5) || (iVar1 == 6)) || (iVar1 == 7)) || (iVar1 == 8)) {
          local_58 = (int *)(float)*(double *)(iVar10 + 0x18);
          ppiVar7 = &local_58;
        }
        else {
          local_34 = (int *)0x0;
          local_2c = (int *)0x0;
          pCVar8 = local_20;
          while( true ) {
            local_3c = local_2c;
            local_40 = local_2c;
            if (local_1c == (CTErrors *)0x0) break;
            if (*(int *)(local_1c->pad_0x0 + 4) != 1) goto LAB_10121e41;
            piVar15 = *(int **)&local_1c->field_0x8;
            local_3c = piVar15;
            if ((piVar15 == (int *)0x0) || (piVar15[1] != 3)) goto LAB_10121e41;
            iVar10 = piVar15[4];
            if ((iVar10 != 2) && ((iVar10 != 3 && (iVar10 != 4)))) {
              if (iVar10 == 9) {
                piVar18 = (int *)piVar15[6];
                local_34 = piVar18;
                if (piVar18 != (int *)0x0) {
                  local_54 = (int)pCVar8 * 0x20;
                  piVar5 = (int *)(&PTR_g_rvZB_10007f04)[(int)pCVar8 * 8];
                  local_40 = piVar5;
                  if (piVar5 == (int *)0x0) {
                    puVar16 = (&g_lvGeneral)[(int)pCVar8 * 8];
                  }
                  else {
                    local_34 = (int *)0x0;
                    if (*piVar5 != 0) {
                      iVar10 = 0;
                      do {
                        iVar10 = __stricmp(*(undefined4 *)(iVar10 + (int)piVar5),piVar15[6]);
                        if (iVar10 == 0) break;
                        local_34 = (int *)((int)local_34 + 1);
                        piVar5 = (int *)(&PTR_g_rvZB_10007f04)[(int)pCVar8 * 8];
                        iVar10 = (int)local_34 * 8;
                      } while (piVar5[(int)local_34 * 2] != 0);
                      pCVar8 = local_14;
                      piVar9 = local_58;
                    }
                    piVar15 = (int *)(&PTR_g_rvZB_10007f04)[(int)pCVar8 * 8];
                    if (piVar15[(int)local_34 * 2] != 0) {
                      uVar11 = piVar15[(int)local_34 * 2 + 1];
                      pCVar8 = local_14;
                      goto LAB_10122462;
                    }
                    piVar18 = (int *)local_3c[6];
                    pCVar8 = (CTErrors *)((int)local_14 * 0x20);
                    puVar16 = *(undefined **)&pCVar8[0x8003f7].field_0x8;
                    local_3c = piVar15;
                  }
                  D3DXShader::CTErrors::Error
                            (pCVar8,(D3DXTOKEN *)&local_c->field_0x28,
                             *(uint *)(param_1->pad_0x0 + 0x24),(char *)0x0,
                             "ID3DXEffectCompiler: State \'%s\' does not accept \'%s\' as a value",
                             puVar16,piVar18);
                }
                goto LAB_10121e41;
              }
              pCVar8 = (CTErrors *)((int)pCVar8 * 0x20);
              uVar17 = *(undefined4 *)&pCVar8[0x8003f7].field_0x8;
              pcVar14 = "ID3DXEffectCompiler: State \'%s\' accepts only dwords and ids";
              goto LAB_10121e2d;
            }
            uVar11 = piVar15[6];
LAB_10122462:
            local_2c = (int *)(uVar11 | (uint)local_2c);
            local_1c = *(CTErrors **)((int)&local_1c->field_0x8 + 4);
          }
          pCVar8 = (CTErrors *)((int)pCVar8 * 0x20);
          iVar10 = *(int *)pCVar8[0x8003f8].pad_0x0;
          local_34 = local_2c;
          if (iVar10 == 0x5000000) {
            if (local_2c == (int *)0x0) {
              pcVar14 = "ID3DXEffectCompiler: FVFs must not evaluate to NULL";
LAB_101221d0:
              D3DXShader::CTErrors::Error
                        (pCVar8,(D3DXTOKEN *)&local_c->field_0x28,*(uint *)(param_1->pad_0x0 + 0x24)
                         ,(char *)0x0,pcVar14);
              goto LAB_10121e41;
            }
          }
          else if (iVar10 == 0x9000000) {
LAB_10122579:
            if (local_2c != (int *)0x0) {
              uVar17 = *(undefined4 *)&pCVar8[0x8003f7].field_0x8;
              pcVar14 = 
              "ID3DXEffectCompiler: Dword expressions for state \'%s\' must be evaluate to NULL";
              goto LAB_10121e2d;
            }
          }
          else if (iVar10 == 0xa000000) {
            if (local_2c != (int *)0x0) {
              local_14 = (CTErrors *)0x0;
              iVar10 = 0;
              do {
                if (*(int *)((int)&DAT_10007f00 + iVar10) == 0x5000000) break;
                local_14 = (CTErrors *)(local_14->pad_0x0 + 1);
                iVar10 = (int)local_14 * 0x20;
              } while ((&g_lvGeneral)[(int)local_14 * 8] != (undefined *)0x0);
              local_50 = 1;
              local_20 = local_14;
            }
          }
          else {
            if (iVar10 == 0xb000000) goto LAB_10122579;
            if ((iVar10 == 0xe000000) || (iVar10 == 0xf000000)) goto LAB_10121e49;
          }
          ppiVar7 = &local_40;
        }
        piVar9 = (int *)CData::AddData(param_7,(uchar *)ppiVar7,4,&local_18);
        if ((int)piVar9 < 0) goto LAB_10121e49;
      }
      else if (*(int *)(iVar10 + 4) == 0xd) {
        local_8 = operator_new(unaff_EDI,unaff_ESI);
        if (local_8 == (int **)0x0) goto LAB_10121ed1;
        memset(local_8,0,(size_t)piVar15);
        pCVar3 = local_14;
        local_3c = *(int **)(param_1->pad_0x0 + 8);
        if (local_3c != (int *)0x0) {
          local_1c = (CTErrors *)0x0;
          pCVar8 = extraout_ECX;
          do {
            if (local_3c[1] != 1) goto LAB_10121e41;
            pCVar4 = (CTErrors *)local_3c[2];
            if (pCVar4 == (CTErrors *)0x0) goto LAB_10121e41;
            if (*(int *)(pCVar4->pad_0x0 + 4) != 0xd) goto LAB_10121e41;
            local_2c = (int *)0x0;
            if (*(int *)((int)&pCVar4->field_0x18 + 4) == 5) {
              pCVar8 = *(CTErrors **)pCVar4[1].pad_0x0;
              if ((pCVar8 != (CTErrors *)0x0) && (*(int *)(pCVar8->pad_0x0 + 4) == 0xd)) {
                local_2c = (int *)0x1;
                while( true ) {
                  pCVar4 = pCVar8;
                  pCVar8 = pCVar4;
                  if (((*(int *)((int)&pCVar4->field_0x18 + 4) != 0) ||
                      (pCVar8 = *(CTErrors **)pCVar4[1].pad_0x0, pCVar8 == (CTErrors *)0x0)) ||
                     (*(int *)(pCVar8->pad_0x0 + 4) != 1)) break;
                  pCVar8 = *(CTErrors **)&pCVar8->field_0x8;
                  if ((pCVar8 == (CTErrors *)0x0) || (*(int *)(pCVar8->pad_0x0 + 4) != 0xd)) break;
                }
              }
            }
            if ((((*(int *)((int)&pCVar4->field_0x18 + 4) != 0) ||
                 ((iVar10 = *(int *)pCVar4[1].pad_0x0, iVar10 == 0 || (*(int *)(iVar10 + 4) != 1))))
                || (iVar10 = *(int *)(iVar10 + 8), iVar10 == 0)) ||
               ((*(int *)(iVar10 + 4) != 0xe ||
                (pCVar8 = *(CTErrors **)(iVar10 + 0x10), pCVar8 == (CTErrors *)0x6)))) {
              pcVar14 = 
              "ID3DXEffectCompiler: Initializer list elements cannot be complex expressions or variables"
              ;
              goto LAB_101221d0;
            }
            iVar1 = *(int *)(&DAT_10007eec + (int)pCVar3 * 0x20);
            if (iVar1 == 1) {
              if (((pCVar8 == (CTErrors *)0x0) || (pCVar8 == (CTErrors *)0x1)) ||
                 (pCVar8 == (CTErrors *)&DAT_00000002)) {
                uVar11 = (uint)(*(int *)(iVar10 + 0x18) != 0);
              }
              else {
                if (pCVar8 != (CTErrors *)0x3) {
LAB_101221e9:
                  pCVar8 = (CTErrors *)((int)&pCVar8[-1].field_0x18 + 5);
                  pcVar14 = "ID3DXEffectCompiler: Unexpected error";
                  goto LAB_101221d0;
                }
                if (*(double *)(iVar10 + 0x18) == 0.0) {
                  uVar11 = 0;
                }
                else {
                  uVar11 = 1;
                }
              }
LAB_10122177:
              *(uint *)(local_1c->pad_0x0 + (int)local_8) = uVar11;
            }
            else if (iVar1 == 2) {
              if (pCVar8 == (CTErrors *)0x0) {
                uVar11 = (uint)(*(int *)(iVar10 + 0x18) != 0);
              }
              else if ((pCVar8 == (CTErrors *)0x1) || (pCVar8 == (CTErrors *)&DAT_00000002)) {
                uVar11 = *(uint *)(iVar10 + 0x18);
              }
              else {
                if (pCVar8 != (CTErrors *)0x3) goto LAB_101221e9;
                lVar13 = __dtol3();
                uVar11 = (uint)lVar13;
              }
              *(uint *)(local_1c->pad_0x0 + (int)local_8) = uVar11;
              if (local_2c != (int *)0x0) {
                uVar11 = -uVar11;
                goto LAB_10122177;
              }
            }
            else {
              if ((iVar1 != 3) && (iVar1 != 0xf20000)) {
                pcVar14 = "ID3DXEffectCompiler: Error in type checking";
                goto LAB_101221d0;
              }
              if (pCVar8 == (CTErrors *)0x0) {
                uVar11 = (uint)(*(int *)(iVar10 + 0x18) != 0);
LAB_101220cc:
                fVar12 = (float)(int)uVar11;
              }
              else {
                if (pCVar8 == (CTErrors *)0x1) {
                  uVar11 = *(uint *)(iVar10 + 0x18);
                  goto LAB_101220cc;
                }
                if (pCVar8 == (CTErrors *)&DAT_00000002) {
                  fVar12 = (float)((double)*(int *)(iVar10 + 0x18) +
                                  (double)(&__xmm_41f00000000000000000000000000000)
                                          [-(*(int *)(iVar10 + 0x18) >> 0x1f)]);
                }
                else {
                  if (pCVar8 != (CTErrors *)0x3) goto LAB_101221e9;
                  fVar12 = (float)*(double *)(iVar10 + 0x18);
                }
              }
              *(float *)(local_1c->pad_0x0 + (int)local_8) = fVar12;
              if (local_2c != (int *)0x0) {
                *(float *)(local_1c->pad_0x0 + (int)local_8) = -fVar12;
              }
            }
            pCVar8 = (CTErrors *)(local_1c->pad_0x0 + 4);
            local_3c = (int *)local_3c[3];
            local_1c = pCVar8;
          } while (local_3c != (int *)0x0);
        }
        if (*(int *)(&DAT_10007eec + (int)pCVar3 * 0x20) == 0xf20000) {
          iVar10 = 0xff;
          local_4c = local_8[1];
          if ((float)*local_8 < 1.0) {
            if (0.0 < (float)*local_8) {
              lVar13 = __ftol3();
              local_2c = (int *)lVar13;
            }
            else {
              local_2c = (int *)0x0;
            }
          }
          else {
            local_2c = (int *)0xff;
          }
          if ((float)local_4c < 1.0) {
            if (0.0 < (float)local_4c) {
              lVar13 = __ftol3();
              local_28 = (uint)lVar13;
            }
            else {
              local_28 = 0;
            }
          }
          else {
            local_28 = 0xff;
          }
          if ((float)local_8[2] < 1.0) {
            if (0.0 < (float)local_8[2]) {
              lVar13 = __ftol3();
              local_1c = (CTErrors *)lVar13;
            }
            else {
              local_1c = (CTErrors *)0x0;
            }
          }
          else {
            local_1c = (CTErrors *)0xff;
          }
          if ((float)local_8[3] < 1.0) {
            if (0.0 < (float)local_8[3]) {
              lVar13 = __ftol3();
              iVar10 = (int)lVar13;
            }
            else {
              iVar10 = 0;
            }
          }
          uVar11 = (iVar10 << 8 | (uint)local_2c) << 8 | local_28;
          local_38 = local_44;
          local_28 = local_44;
          local_40 = (int *)(uVar11 << 8 | (uint)local_1c);
          local_48 = 1;
          local_4c = (int *)0x1;
          ppiVar7 = &local_40;
          piVar15 = (int *)&DAT_00000004;
        }
        else {
          ppiVar7 = local_8;
          piVar15 = local_34;
        }
        piVar9 = (int *)CData::AddData(param_7,(uchar *)ppiVar7,(ulong)piVar15,&local_18);
        if ((int)piVar9 < 0) goto LAB_10121e49;
        BasePrivate::Delete(local_8);
        local_8 = (int **)0x0;
      }
LAB_10122326:
      switch(local_38) {
      case 0:
        lVar6 = InitializeType(local_c,*(CNode **)(*(int *)(param_1->pad_0x0 + 8) + 0x10),
                               (D3DXTOKEN *)0x0,(char *)0x0,0,param_7,(CData *)0x0,&local_24,0);
        if (lVar6 < 0) {
          D3DXShader::CTErrors::Error
                    (this_00,(D3DXTOKEN *)&local_c->field_0x28,*(uint *)(param_1->pad_0x0 + 0x24),
                     (char *)0x0,"ID3DXEffectCompiler: Error initializing assignment type");
        }
        else {
LAB_10122680:
          piVar9 = (int *)CData::AddData(param_6,(uchar *)&local_20,4,(CData **)0x0);
          if ((((-1 < (int)piVar9) &&
               (piVar9 = (int *)CData::AddData(param_6,(uchar *)&local_60,4,(CData **)0x0),
               -1 < (int)piVar9)) &&
              (piVar9 = (int *)CData::AddReference(param_6,local_24,extraout_ECX_00),
              -1 < (int)piVar9)) &&
             (piVar9 = (int *)CData::AddReference(param_6,local_18,extraout_ECX_01),
             -1 < (int)piVar9)) {
            if (local_30 != (CAssignment *)0x0) {
              *(CData **)local_30[1].pad_0x0 = local_24;
              *(CData **)((int)&local_30->field_0x18 + 4) = local_18;
              *(undefined4 *)&local_30->field_0x18 = *(undefined4 *)((int)&local_c->field_0x348 + 4)
              ;
              *(CAssignment **)((int)&local_c->field_0x348 + 4) = local_30;
              local_30 = (CAssignment *)0x0;
            }
            *param_5 = *param_5 + 1;
            if (local_50 == 0) goto LAB_10121e49;
            local_60 = 4;
            local_28 = 0x10;
            piVar9 = (int *)CData::AddData(param_7,(uchar *)&local_28,4,&local_24);
            if (((-1 < (int)piVar9) &&
                (piVar9 = (int *)CData::AddData(param_7,(uchar *)&local_60,4,(CData **)0x0),
                -1 < (int)piVar9)) &&
               ((piVar9 = (int *)CData::AddData(param_7,(uchar *)&local_10,4,(CData **)0x0),
                -1 < (int)piVar9 &&
                ((piVar9 = (int *)CData::AddData(param_7,(uchar *)&local_10,4,(CData **)0x0),
                 -1 < (int)piVar9 &&
                 (piVar9 = (int *)CData::AddData(param_7,(uchar *)&local_10,4,(CData **)0x0),
                 -1 < (int)piVar9)))))) {
              local_20 = (CTErrors *)0x0;
              iVar10 = 0;
              do {
                if (*(int *)((int)&DAT_10007f00 + iVar10) == 0xa000000) break;
                local_20 = (CTErrors *)(local_20->pad_0x0 + 1);
                iVar10 = (int)local_20 * 0x20;
              } while ((&g_lvGeneral)[(int)local_20 * 8] != (undefined *)0x0);
              piVar9 = (int *)CData::AddData(param_6,(uchar *)&local_20,4,(CData **)0x0);
              if ((((-1 < (int)piVar9) &&
                   (piVar9 = (int *)CData::AddData(param_6,(uchar *)&local_10,4,(CData **)0x0),
                   -1 < (int)piVar9)) &&
                  (piVar9 = (int *)CData::AddReference(param_6,local_24,extraout_ECX_02),
                  -1 < (int)piVar9)) &&
                 (piVar9 = (int *)CData::AddData(param_6,(uchar *)&local_10,4,(CData **)0x0),
                 -1 < (int)piVar9)) {
                *param_5 = *param_5 + 1;
              }
            }
          }
        }
        break;
      case 1:
      case 2:
      case 3:
        uVar11 = (&DAT_10007f00)[(int)local_14 * 8];
        if (uVar11 < 0xd000001) {
          if ((uVar11 != 0xd000000) && (uVar11 != 0xc000000)) {
            iVar10 = uVar11 + 0xf3ffffff;
            goto LAB_10122864;
          }
LAB_10122888:
          local_38 = 3;
        }
        else {
          iVar10 = uVar11 + 0xf2ffffff;
LAB_10122864:
          if (((iVar10 == 0) || (iVar10 == 1)) ||
             ((iVar10 == 2 || (((iVar10 == 3 || (iVar10 == 0xffff)) || (iVar10 == 0x1ffff))))))
          goto LAB_10122888;
          local_38 = local_44;
        }
        piVar9 = (int *)CData::AddData(param_7,(uchar *)&local_28,4,&local_24);
        if ((((-1 < (int)piVar9) &&
             (piVar9 = (int *)CData::AddData(param_7,(uchar *)&local_38,4,(CData **)0x0),
             -1 < (int)piVar9)) &&
            ((piVar9 = (int *)CData::AddData(param_7,(uchar *)&local_10,4,(CData **)0x0),
             -1 < (int)piVar9 &&
             ((piVar9 = (int *)CData::AddData(param_7,(uchar *)&local_10,4,(CData **)0x0),
              -1 < (int)piVar9 &&
              (piVar9 = (int *)CData::AddData(param_7,(uchar *)&local_5c,4,(CData **)0x0),
              -1 < (int)piVar9)))))) &&
           (piVar9 = (int *)CData::AddData(param_7,(uchar *)&local_48,4,(CData **)0x0),
           -1 < (int)piVar9)) {
          ppiVar7 = &local_4c;
LAB_1012266a:
          piVar9 = (int *)CData::AddData(param_7,(uchar *)ppiVar7,4,(CData **)0x0);
          if (-1 < (int)piVar9) goto LAB_10122680;
        }
        break;
      default:
        D3DXShader::CTErrors::Error
                  (local_14,(D3DXTOKEN *)&local_c->field_0x28,*(uint *)(param_1->pad_0x0 + 0x24),
                   (char *)0x0,
                   "ID3DXEffectCompiler: Internal error initializing assignment - missing type case"
                  );
        piVar9 = (int *)0x80004005;
        break;
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
        local_38 = 4;
        piVar9 = (int *)CData::AddData(param_7,(uchar *)&local_28,4,&local_24);
        if ((((-1 < (int)piVar9) &&
             (piVar9 = (int *)CData::AddData(param_7,(uchar *)&local_38,4,(CData **)0x0),
             -1 < (int)piVar9)) &&
            (piVar9 = (int *)CData::AddData(param_7,(uchar *)&local_10,4,(CData **)0x0),
            -1 < (int)piVar9)) &&
           (piVar9 = (int *)CData::AddData(param_7,(uchar *)&local_10,4,(CData **)0x0),
           -1 < (int)piVar9)) {
          ppiVar7 = &local_10;
          goto LAB_1012266a;
        }
      }
      pCVar2 = local_30;
      if (local_30 != (CAssignment *)0x0) {
        CAssignment::~CAssignment(local_30);
        BasePrivate::Delete(pCVar2);
      }
      goto LAB_10121e49;
    }
  }
  else if (*(int *)(local_1c->pad_0x0 + 4) == 0xd) {
    if ((int)local_38 < 0xf30001) {
      if (local_38 != 0xf30000) {
        switch(local_38) {
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
          break;
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
          piVar15 = (int *)&DAT_00000004;
          ppiVar7 = &local_10;
          goto LAB_10121eef;
        case 0xf:
        case 0x10:
          piVar15 = (int *)((int)&this->field_0x328 + 4);
          *piVar15 = *piVar15 + 1;
          break;
        default:
          goto switchD_10121e7a_default;
        }
        piVar9 = (int *)CData::AddData(param_7,(uchar *)&this->field_0x328,4,&local_18);
        if ((int)piVar9 < 0) goto LAB_10121e49;
        *(int *)&local_c->field_0x328 = *(int *)&local_c->field_0x328 + 1;
      }
    }
    else {
switchD_10121e7a_default:
      local_8 = operator_new(unaff_EDI,unaff_ESI);
      if (local_8 == (int **)0x0) {
LAB_10121ed1:
        piVar9 = (int *)0x8007000e;
        goto LAB_10121e49;
      }
      memset(local_8,0,(size_t)piVar15);
      ppiVar7 = local_8;
LAB_10121eef:
      piVar9 = (int *)CData::AddData(param_7,(uchar *)ppiVar7,(ulong)piVar15,&local_18);
      if ((int)piVar9 < 0) goto LAB_10121e49;
    }
    local_30 = operator_new(unaff_EDI,unaff_ESI);
    if (local_30 != (CAssignment *)0x0) {
      *(undefined4 *)((int)&local_30->field_0x18 + 4) = 0;
      *(undefined4 *)local_30[1].pad_0x0 = 0;
      *(undefined4 *)&local_30->field_0x18 = 0;
      *(ulong *)((int)local_30->pad_0x0 + 4) = param_2;
      *(ulong *)((int)local_30->pad_0x0 + 8) = param_3;
      *(ulong *)((int)local_30->pad_0x0 + 0xc) = param_4;
      *(CTErrors **)local_30->pad_0x0 = local_14;
      *(ulong *)((int)local_30->pad_0x0 + 0x10) = *param_5;
      *(CTErrors **)((int)local_30->pad_0x0 + 0x14) = local_1c;
      goto LAB_10122326;
    }
  }
  else {
    pCVar8 = (CTErrors *)((int)local_20 * 0x20);
    uVar17 = *(undefined4 *)&pCVar8[0x8003f7].field_0x8;
    pcVar14 = "ID3DXEffectCompiler: State \'%s\' was assigned an unsupported value";
LAB_10121e2d:
    D3DXShader::CTErrors::Error
              (pCVar8,(D3DXTOKEN *)&local_c->field_0x28,*(uint *)(param_1->pad_0x0 + 0x24),
               (char *)0x0,pcVar14,uVar17);
  }
LAB_10121e41:
  piVar9 = (int *)0x80004005;
LAB_10121e49:
  BasePrivate::Delete(local_8);
  return (long)piVar9;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetRType
// Address: 101229a3   Size: 448 bytes
// Mangled: ?GetRType@CEffectCompiler@Compiler@D3DXEffects@@AAEJPAVCNode@D3DXShader@@PBULValue@@PAW4_D3DXPARAMETER_TYPE@@PAI3333PAUD3DXTOKEN@5@@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects::Compiler::CEffectCompiler::GetRType(class D3DXShader::CNode
   *,struct LValue const *,enum _D3DXPARAMETER_TYPE *,unsigned int *,unsigned int *,unsigned int
   *,unsigned int *,unsigned int *,struct D3DXShader::D3DXTOKEN *) */

long __thiscall
D3DXEffects::Compiler::CEffectCompiler::GetRType
          (CEffectCompiler *this,CNode *param_1,LValue *param_2,_D3DXPARAMETER_TYPE *param_3,
          uint *param_4,uint *param_5,uint *param_6,uint *param_7,uint *param_8,D3DXTOKEN *param_9)

{
  int iVar1;
  long lVar2;
  CTErrors *extraout_ECX;
  CTErrors *this_00;
  CEffectCompiler *this_01;
  CTErrors *extraout_ECX_00;
  char *pcVar3;
  _D3DXPARAMETER_TYPE _Var4;
  uint local_8;
  
  if (*(int *)(param_1 + 4) == 1) {
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 == 0) {
      return -0x7fffbffb;
    }
    this_01 = *(CEffectCompiler **)(iVar1 + 4);
    if (this_01 == (CEffectCompiler *)0x3) {
      iVar1 = *(int *)(iVar1 + 0x10);
      if ((((iVar1 == 5) || (iVar1 == 6)) || (iVar1 == 7)) || (iVar1 == 8)) {
        *param_3 = 3;
      }
      else {
        *param_3 = 2;
      }
      *param_4 = 1;
      *param_5 = 1;
      *param_6 = 0;
      *param_7 = 0;
      *param_8 = 4;
      return 0;
    }
    if (this_01 != (CEffectCompiler *)0xd) goto LAB_10122a28;
    local_8 = 0;
    while( true ) {
      if (*(int *)(param_1 + 4) != 1) {
        return -0x7fffbffb;
      }
      iVar1 = *(int *)(param_1 + 8);
      if (iVar1 == 0) {
        return -0x7fffbffb;
      }
      if (*(int *)(iVar1 + 4) != 0xd) {
        return -0x7fffbffb;
      }
      if (*(int *)(iVar1 + 0x10) == 0) {
        return -0x7fffbffb;
      }
      lVar2 = GetType(this,*(CNode **)(iVar1 + 0x10),param_3,param_4,param_5,param_6,param_7,param_8
                     );
      if (lVar2 < 0) {
        return lVar2;
      }
      if (((((*param_3 != 3) && (*param_3 != 2)) && (*param_3 != 1)) ||
          ((*param_5 != 1 || (*param_4 != 1)))) || ((*param_6 != 0 || (*param_7 != 0)))) break;
      param_1 = *(CNode **)(param_1 + 0xc);
      local_8 = local_8 + 1;
      if (param_1 == (CNode *)0x0) {
        if ((*(int *)(param_2 + 4) == 3) || (*(int *)(param_2 + 4) == 0xf20000)) {
          _Var4 = 3;
        }
        else {
          _Var4 = 2;
        }
        *param_3 = _Var4;
        *param_4 = local_8;
        *param_5 = 1;
        *param_6 = 0;
        *param_7 = 0;
        *param_8 = local_8 * 4;
        return lVar2;
      }
    }
    pcVar3 = "ID3DXEffectCompiler: Initializers must be numeric scalars";
    this_00 = extraout_ECX_00;
  }
  else {
    this_01 = this;
    if (*(int *)(param_1 + 4) != 0xd) {
LAB_10122a28:
      D3DXShader::CTErrors::Error
                ((CTErrors *)this_01,(D3DXTOKEN *)&this->field_0x28,(uint)param_9,(char *)0x0,
                 "ID3DXEffectCompiler: State \'%s\' was assigned an unsupported value",
                 *(undefined4 *)param_2);
      return -0x7fffbffb;
    }
    lVar2 = GetType(this,*(CNode **)(param_1 + 0x10),param_3,param_4,param_5,param_6,param_7,param_8
                   );
    if (lVar2 < 0) {
      return lVar2;
    }
    if (*param_3 != 0) {
      return lVar2;
    }
    pcVar3 = "ID3DXEffectCompiler: Assignment cannot be a structure";
    this_00 = extraout_ECX;
  }
  D3DXShader::CTErrors::Error
            (this_00,(D3DXTOKEN *)&this->field_0x28,(uint)param_9,(char *)0x0,pcVar3);
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::TypeCheck
// Address: 10122b69   Size: 756 bytes
// Mangled: ?TypeCheck@CEffectCompiler@Compiler@D3DXEffects@@AAEJPBULValue@@W4_D3DXPARAMETER_TYPE@@IIIIPAUD3DXTOKEN@D3DXShader@@@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects::Compiler::CEffectCompiler::TypeCheck(struct LValue const
   *,enum _D3DXPARAMETER_TYPE,unsigned int,unsigned int,unsigned int,unsigned int,struct
   D3DXShader::D3DXTOKEN *) */

long __thiscall
D3DXEffects::Compiler::CEffectCompiler::TypeCheck
          (CEffectCompiler *this,LValue *param_1,_D3DXPARAMETER_TYPE param_2,uint param_3,
          uint param_4,uint param_5,uint param_6,D3DXTOKEN *param_7)

{
  _D3DXPARAMETER_TYPE _Var1;
  uint uVar2;
  CEffectCompiler *this_00;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  _Var1 = *(_D3DXPARAMETER_TYPE *)(param_1 + 4);
  if ((int)_Var1 < 0xb) {
    if (_Var1 != 10) {
      this_00 = (CEffectCompiler *)0x1;
      if ((_Var1 == 1) || (_Var1 == 2)) goto LAB_10122ccf;
      if (_Var1 != 3) {
        if (_Var1 != 5) goto LAB_10122d89;
        if ((param_5 == 0) && (param_6 == 0)) {
          if ((param_3 == 1) && (param_4 == 1)) {
            if (param_2 == 5) {
              return 0;
            }
            if (param_2 == 6) {
              return 0;
            }
            if (param_2 == 7) {
              return 0;
            }
            if (param_2 == 8) {
              return 0;
            }
            if (param_2 == 9) {
              return 0;
            }
            this_00 = (CEffectCompiler *)param_2;
            if (param_2 == 2) {
              return 0;
            }
          }
          uVar5 = *(undefined4 *)param_1;
          pcVar4 = "ID3DXEffectCompiler: State \'%s\' was not assigned a texture type";
          goto LAB_10122e42;
        }
        goto LAB_10122e3b;
      }
      uVar2 = *(uint *)(param_1 + 0x18);
      if (uVar2 < 0xd000001) {
        if ((uVar2 == 0xd000000) || (uVar2 == 0xc000000)) goto LAB_10122ccf;
        iVar3 = uVar2 + 0xf3ffffff;
      }
      else {
        iVar3 = uVar2 + 0xf2ffffff;
      }
      if (((((iVar3 == 0) || (iVar3 == 1)) || (iVar3 == 2)) || ((iVar3 == 3 || (iVar3 == 0xffff))))
         || ((iVar3 == 0x1ffff || (*(int *)(param_1 + 0xc) != 1)))) {
LAB_10122ccf:
        if (param_6 != 0) {
          return 0;
        }
      }
      else {
        iVar3 = *(int *)(param_1 + 0x10);
        if (iVar3 != 1) {
          if ((iVar3 == 3) || (iVar3 == 4)) {
            if (((param_4 == 1) && (((param_3 == 3 || (param_3 == 4)) && (param_5 == 0)))) &&
               (param_6 == 0)) goto LAB_10122cd8;
            if (((param_2 != 2) || (param_3 != 1)) || (param_4 != 1)) {
              uVar5 = *(undefined4 *)param_1;
              pcVar4 = 
              "ID3DXEffectCompiler: State \'%s\' must be assigned a 3-vector or a 4-vector or a uint scalar"
              ;
              goto LAB_10122e42;
            }
          }
          goto LAB_10122ccf;
        }
        if (((param_3 != 1) || (param_4 != 1)) || ((param_5 != 0 || (param_6 != 0)))) {
          uVar5 = *(undefined4 *)param_1;
          pcVar4 = "ID3DXEffectCompiler: State \'%s\' must be assigned a scalar";
          goto LAB_10122e42;
        }
      }
LAB_10122cd8:
      if (param_2 == 3) {
        return 0;
      }
      if (param_2 == 2) {
        return 0;
      }
      if (param_2 == 1) {
        return 0;
      }
      uVar5 = *(undefined4 *)param_1;
      pcVar4 = "ID3DXEffectCompiler: State \'%s\' must be assigned a numeric value";
      goto LAB_10122e42;
    }
    this_00 = this;
    if ((param_5 == 0) && (param_6 == 0)) {
      this_00 = (CEffectCompiler *)0x1;
      if ((param_3 == 1) && (param_4 == 1)) {
        if (param_2 == 10) {
          return 0;
        }
        if (param_2 == 0xb) {
          return 0;
        }
        if (param_2 == 0xc) {
          return 0;
        }
        if (param_2 == 0xd) {
          return 0;
        }
        if (param_2 == 0xe) {
          return 0;
        }
        this_00 = (CEffectCompiler *)param_2;
        if (param_2 == 2) {
          return 0;
        }
      }
      uVar5 = *(undefined4 *)param_1;
      pcVar4 = "ID3DXEffectCompiler: State \'%s\' was not assigned a sampler type";
      goto LAB_10122e42;
    }
  }
  else if ((_Var1 == 0xf) || (_Var1 == 0x10)) {
    this_00 = (CEffectCompiler *)0x0;
    if ((param_5 == 0) && (param_6 == 0)) {
      this_00 = (CEffectCompiler *)0x1;
      if (((_Var1 == param_2) && (param_3 == 1)) && (param_4 == 1)) {
        return 0;
      }
      if (((param_2 == 2) && (param_3 == 1)) && (param_4 == 1)) {
        return 0;
      }
      uVar5 = *(undefined4 *)param_1;
      pcVar4 = "ID3DXEffectCompiler: State \'%s\' was assigned an incompatible type";
      goto LAB_10122e42;
    }
  }
  else {
    if (_Var1 == 0xf20000) {
      this_00 = (CEffectCompiler *)0x1;
      if (param_2 == 3) {
        if (param_3 != 4) {
LAB_10122df3:
          if (param_3 != 1) goto LAB_10122dfd;
        }
        if (param_4 == 1) {
          return 0;
        }
      }
      else if ((param_2 == 2) || (param_2 == 1)) goto LAB_10122df3;
LAB_10122dfd:
      uVar5 = *(undefined4 *)param_1;
      pcVar4 = 
      "ID3DXEffectCompiler: State \'%s\' must be assigned a numeric scalar or a 4-float vector";
      goto LAB_10122e42;
    }
    this_00 = (CEffectCompiler *)(_Var1 - 0xf30000);
    if (this_00 != (CEffectCompiler *)0x0) {
LAB_10122d89:
      uVar5 = *(undefined4 *)param_1;
      pcVar4 = "ID3DXEffectCompiler: Unexpected value type of state \'%s\' (internal error)";
      goto LAB_10122e42;
    }
    if ((param_5 == 0) && (param_6 == 0)) {
      this_00 = (CEffectCompiler *)0x1;
      if ((param_3 == 1) && (param_4 == 1)) {
        if (param_2 == 0xf30000) {
          return 0;
        }
        if (param_2 == 2) {
          return 0;
        }
      }
      uVar5 = *(undefined4 *)param_1;
      pcVar4 = "ID3DXEffectCompiler: State \'%s\' was not assigned a stateblock type";
      goto LAB_10122e42;
    }
  }
LAB_10122e3b:
  uVar5 = *(undefined4 *)param_1;
  pcVar4 = "ID3DXEffectCompiler: State \'%s\' cannot be assigned an array or structure";
LAB_10122e42:
  D3DXShader::CTErrors::Error
            ((CTErrors *)this_00,(D3DXTOKEN *)&this->field_0x28,(uint)param_7,(char *)0x0,pcVar4,
             uVar5);
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::FindValue
// Address: 10122e63   Size: 328 bytes
// Mangled: ?FindValue@CEffectCompiler@Compiler@D3DXEffects@@AAEPAVCHandle@23@PBDK@Z
// ==========================================================================
/* private: class D3DXEffects::Compiler::CHandle * __thiscall
   D3DXEffects::Compiler::CEffectCompiler::FindValue(char const *,unsigned long) */

CHandle * __thiscall
D3DXEffects::Compiler::CEffectCompiler::FindValue(CEffectCompiler *this,char *param_1,ulong param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  byte *pbVar6;
  int iVar7;
  CHandle *pCVar8;
  byte *pbVar9;
  
  if ((char *)((uint)param_1 & 0xffff) == param_1) {
    return (CHandle *)0x0;
  }
  if ((int)param_1 < 1) {
    if (*(int *)((CHandle *)~(uint)param_1)->pad_0x0 == 3) {
      return (CHandle *)~(uint)param_1;
    }
    return (CHandle *)0x0;
  }
  pCVar8 = *(CHandle **)((int)&this->field_0x340 + 4);
  if (pCVar8 == (CHandle *)0x0) {
    return (CHandle *)0x0;
  }
  iVar7 = *(int *)((int)&this->field_0x338 + 4);
  do {
    iVar3 = *(int *)(*(int *)(pCVar8->pad_0x0 + 4) + 0x40) + *(int *)pCVar8[1].pad_0x0 + iVar7;
    iVar1 = *(int *)(iVar3 + 8);
    if (*(int *)(iVar1 + iVar7) != 0) {
      pbVar6 = (byte *)(iVar7 + 4 + iVar1);
      if (pbVar6 != (byte *)0x0) {
        bVar2 = *param_1;
        uVar4 = (uint)bVar2;
        pbVar9 = (byte *)param_1;
        if (bVar2 == *pbVar6) {
          uVar4 = (uint)bVar2 << 8;
          do {
            bVar2 = (byte)(uVar4 >> 8);
            uVar4 = (uint)bVar2;
            if (bVar2 == 0) break;
            pbVar9 = pbVar9 + 1;
            pbVar6 = pbVar6 + 1;
            bVar2 = *pbVar9;
            uVar4 = (uint)CONCAT11(bVar2,bVar2);
          } while (bVar2 == *pbVar6);
        }
        bVar2 = (byte)uVar4;
        if (bVar2 == *pbVar6) {
          return pCVar8;
        }
        if (*pbVar6 == 0) {
          if (bVar2 == 0x2e) {
            pbVar9 = pbVar9 + 1;
            pcVar5 = (char *)~(uint)pCVar8;
            goto LAB_10122f9b;
          }
          if (bVar2 == 0x40) {
            pcVar5 = GetAnnotationByNameEx(this,(char *)~(uint)pCVar8,(char *)(pbVar9 + 1),param_2);
            goto LAB_10122f82;
          }
          if (bVar2 == 0x5b) {
            pbVar9 = pbVar9 + 1;
            if (9 < (byte)(*pbVar9 - 0x30)) {
              return (CHandle *)0x0;
            }
            uVar4 = atoi();
            if (*(uint *)(iVar3 + 0x10) <= uVar4) {
              return (CHandle *)0x0;
            }
            bVar2 = *pbVar9;
            if ('/' < (char)bVar2) break;
            goto LAB_10122f3d;
          }
        }
      }
      iVar7 = *(int *)((int)&this->field_0x338 + 4);
    }
    pCVar8 = *(CHandle **)(pCVar8[2].pad_0x0 + 4);
    if (pCVar8 == (CHandle *)0x0) {
      return (CHandle *)0x0;
    }
  } while( true );
  while( true ) {
    pbVar9 = pbVar9 + 1;
    bVar2 = *pbVar9;
    if ((char)bVar2 < '0') break;
    if (0x39 < bVar2) break;
  }
LAB_10122f3d:
  if ((bVar2 == 0x5d) &&
     (pcVar5 = GetParameterElementEx(this,(char *)~(uint)pCVar8,uVar4,param_2),
     pcVar5 != (char *)0x0)) {
    if (pbVar9[1] == 0) {
      return (CHandle *)~(uint)pcVar5;
    }
    if (pbVar9[1] == 0x2e) {
      pbVar9 = pbVar9 + 2;
LAB_10122f9b:
      pcVar5 = GetParameterByNameEx(this,pcVar5,(char *)pbVar9,param_2);
LAB_10122f82:
      if (pcVar5 != (char *)0x0) {
        return (CHandle *)~(uint)pcVar5;
      }
    }
  }
  return (CHandle *)0x0;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::FindParameter
// Address: 10122fb1   Size: 121 bytes
// Mangled: ?FindParameter@CEffectCompiler@Compiler@D3DXEffects@@AAEPAVCHandle@23@PBD@Z
// ==========================================================================
/* private: class D3DXEffects::Compiler::CHandle * __thiscall
   D3DXEffects::Compiler::CEffectCompiler::FindParameter(char const *) */

CHandle * __thiscall
D3DXEffects::Compiler::CEffectCompiler::FindParameter(CEffectCompiler *this,char *param_1)

{
  byte bVar1;
  CHandle *pCVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  bool bVar6;
  
  if ((int)param_1 < 1) {
    pCVar2 = (CHandle *)~(uint)param_1;
    if ((((*(int *)pCVar2->pad_0x0 == 3) && (*(int *)pCVar2[1].pad_0x0 == 0)) &&
        (*(int *)&pCVar2->field_0x10 == -1)) &&
       (*(int *)(*(int *)(pCVar2->pad_0x0 + 4) + 0x44) != 0)) {
      return pCVar2;
    }
  }
  else {
    for (pCVar2 = *(CHandle **)((int)&this->field_0x340 + 4); pCVar2 != (CHandle *)0x0;
        pCVar2 = *(CHandle **)(pCVar2[2].pad_0x0 + 4)) {
      pbVar3 = *(byte **)&pCVar2[1].field_0x8;
      if (pbVar3 != (byte *)0x0) {
        pbVar5 = (byte *)param_1;
        do {
          bVar1 = *pbVar5;
          bVar6 = bVar1 < *pbVar3;
          if (bVar1 != *pbVar3) {
LAB_10123014:
            uVar4 = -(uint)bVar6 | 1;
            goto LAB_10123019;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar5[1];
          bVar6 = bVar1 < pbVar3[1];
          if (bVar1 != pbVar3[1]) goto LAB_10123014;
          pbVar5 = pbVar5 + 2;
          pbVar3 = pbVar3 + 2;
        } while (bVar1 != 0);
        uVar4 = 0;
LAB_10123019:
        if (uVar4 == 0) {
          return pCVar2;
        }
      }
    }
  }
  return (CHandle *)0x0;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::FindFunction
// Address: 10123030   Size: 99 bytes
// Mangled: ?FindFunction@CEffectCompiler@Compiler@D3DXEffects@@AAEPAVCFunction@23@PBD@Z
// ==========================================================================
/* private: class D3DXEffects::Compiler::CFunction * __thiscall
   D3DXEffects::Compiler::CEffectCompiler::FindFunction(char const *) */

CFunction * __thiscall
D3DXEffects::Compiler::CEffectCompiler::FindFunction(CEffectCompiler *this,char *param_1)

{
  byte bVar1;
  CFunction *pCVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  bool bVar6;
  
  if ((int)param_1 < 1) {
    if (*(int *)~(uint)param_1 == 2) {
      return (CFunction *)((int *)~(uint)param_1)[1];
    }
  }
  else {
    for (pCVar2 = *(CFunction **)&this->field_0x348; pCVar2 != (CFunction *)0x0;
        pCVar2 = *(CFunction **)&pCVar2->field_0x28) {
      pbVar3 = *(byte **)(pCVar2->pad_0x0 + 0x20);
      if (pbVar3 != (byte *)0x0) {
        pbVar5 = (byte *)param_1;
        do {
          bVar1 = *pbVar5;
          bVar6 = bVar1 < *pbVar3;
          if (bVar1 != *pbVar3) {
LAB_1012307b:
            uVar4 = -(uint)bVar6 | 1;
            goto LAB_10123080;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar5[1];
          bVar6 = bVar1 < pbVar3[1];
          if (bVar1 != pbVar3[1]) goto LAB_1012307b;
          pbVar5 = pbVar5 + 2;
          pbVar3 = pbVar3 + 2;
        } while (bVar1 != 0);
        uVar4 = 0;
LAB_10123080:
        if (uVar4 == 0) {
          return pCVar2;
        }
      }
    }
  }
  return (CFunction *)0x0;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::FindTechnique
// Address: 10123099   Size: 103 bytes
// Mangled: ?FindTechnique@CEffectCompiler@Compiler@D3DXEffects@@AAEPAVCTechnique@23@PBD@Z
// ==========================================================================
/* private: class D3DXEffects::Compiler::CTechnique * __thiscall
   D3DXEffects::Compiler::CEffectCompiler::FindTechnique(char const *) */

CTechnique * __thiscall
D3DXEffects::Compiler::CEffectCompiler::FindTechnique(CEffectCompiler *this,char *param_1)

{
  byte bVar1;
  CTechnique *pCVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  bool bVar6;
  
  if ((int)param_1 < 1) {
    if (*(int *)~(uint)param_1 == 0) {
      return (CTechnique *)((int *)~(uint)param_1)[1];
    }
  }
  else {
    for (pCVar2 = *(CTechnique **)&this->field_0x340; pCVar2 != (CTechnique *)0x0;
        pCVar2 = *(CTechnique **)((int)&pCVar2->field_0x30 + 4)) {
      pbVar3 = *(byte **)(pCVar2->pad_0x0 + 0x20);
      if (pbVar3 != (byte *)0x0) {
        pbVar5 = (byte *)param_1;
        do {
          bVar1 = *pbVar5;
          bVar6 = bVar1 < *pbVar3;
          if (bVar1 != *pbVar3) {
LAB_101230e4:
            uVar4 = -(uint)bVar6 | 1;
            goto LAB_101230e9;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar5[1];
          bVar6 = bVar1 < pbVar3[1];
          if (bVar1 != pbVar3[1]) goto LAB_101230e4;
          pbVar5 = pbVar5 + 2;
          pbVar3 = pbVar3 + 2;
        } while (bVar1 != 0);
        uVar4 = 0;
LAB_101230e9:
        if (uVar4 == 0) {
          return pCVar2;
        }
      }
    }
  }
  return (CTechnique *)0x0;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::FindPass
// Address: 10123106   Size: 30 bytes
// Mangled: ?FindPass@CEffectCompiler@Compiler@D3DXEffects@@AAEPAVCPass@23@PBD@Z
// ==========================================================================
/* private: class D3DXEffects::Compiler::CPass * __thiscall
   D3DXEffects::Compiler::CEffectCompiler::FindPass(char const *) */

CPass * __thiscall
D3DXEffects::Compiler::CEffectCompiler::FindPass(CEffectCompiler *this,char *param_1)

{
  CPass *pCVar1;
  
  if (((int)param_1 < 1) && (*(int *)~(uint)param_1 == 1)) {
    pCVar1 = (CPass *)((int *)~(uint)param_1)[1];
  }
  else {
    pCVar1 = (CPass *)0x0;
  }
  return pCVar1;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::CompileShader
// Address: 10123130   Size: 380 bytes
// Mangled: ?CompileShader@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBD0KPAPAUID3DXBuffer@@1PAPAUID3DXConstantTable@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::CompileShader(char const
   *,char const *,unsigned long,struct ID3DXBuffer * *,struct ID3DXBuffer * *,struct
   ID3DXConstantTable * *) */

long D3DXEffects::Compiler::CEffectCompiler::CompileShader
               (CEffectCompiler *this,char *param_2,char *param_3,ulong param_4,
               ID3DXBuffer **param_5,ID3DXBuffer **param_6,ID3DXConstantTable **param_7)

{
  CNodeVariable *pCVar1;
  ulong *puVar2;
  int extraout_ECX;
  ID3DXConstantTable *pIVar3;
  ID3DXConstantTable *pIVar4;
  undefined8 *this_00;
  ID3DXBuffer *pIVar5;
  ID3DXBuffer *local_d4;
  CTErrors *local_d0;
  long local_cc;
  ID3DXConstantTable *local_c8;
  CFunction *local_c4;
  CCompiler local_c0;
  
  this_00 = &this->field_0x10;
  D3DXShader::CPreProcessor::EnterCriticalSection((CPreProcessor *)this_00);
  pIVar3 = (ID3DXConstantTable *)0x0;
  local_c8 = (ID3DXConstantTable *)0x0;
  local_d4 = (ID3DXBuffer *)0x0;
  D3DXShader::CCompiler::CCompiler(&local_c0);
  if (param_7 != (ID3DXConstantTable **)0x0) {
    *param_7 = (ID3DXConstantTable *)0x0;
  }
  if (param_5 != (ID3DXBuffer **)0x0) {
    *param_5 = (ID3DXBuffer *)0x0;
  }
  local_c4 = FindFunction(this,param_2);
  local_d0 = (CTErrors *)&this->field_0x28;
  pIVar4 = pIVar3;
  pIVar5 = (ID3DXBuffer *)0x0;
  if (local_c4 == (CFunction *)0x0) {
    local_cc = -0x7789f794;
  }
  else {
    local_cc = D3DXShader::CTErrors::Clear(local_d0);
    if ((-1 < local_cc) &&
       (local_cc = D3DXShader::CCompiler::Compile
                             (&local_c0,(CPreProcessor *)this_00,*(CNode **)&this->field_0x318,
                              *(char **)(local_c4->pad_0x0 + 0x20),extraout_ECX,param_3,
                              param_4 | 0x100,&local_d4,(ID3DXConstantTable **)extraout_ECX),
       pIVar5 = local_d4, -1 < local_cc)) {
      if (*(int *)this->pad_0x30 == 0) {
        pCVar1 = *(CNodeVariable **)(*(int *)local_d4 + 0xc);
        D3DXShader::CNodeVariable::Print(pCVar1);
        puVar2 = (ulong *)(*(code *)pCVar1)(pIVar5);
        local_cc = _D3DXGetShaderConstantTable_8(puVar2,&local_c8);
        pIVar4 = local_c8;
        pIVar5 = local_d4;
        if (-1 < local_cc) {
          if (param_5 != (ID3DXBuffer **)0x0) {
            *param_5 = local_d4;
            local_d4 = (ID3DXBuffer *)0x0;
          }
          pIVar5 = local_d4;
          if (param_7 != (ID3DXConstantTable **)0x0) {
            *param_7 = local_c8;
            pIVar4 = pIVar3;
          }
        }
      }
      else {
        local_cc = -0x7789f4a7;
      }
    }
  }
  if (param_6 != (ID3DXBuffer **)0x0) {
    D3DXShader::CTErrors::GetErrorBuffer(local_d0,param_6);
  }
  if (pIVar5 != (ID3DXBuffer *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)pIVar5 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar5);
  }
  if (pIVar4 != (ID3DXConstantTable *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)pIVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar4);
  }
  D3DXShader::CCompiler::~CCompiler(&local_c0);
  D3DXShader::CPreProcessor::LeaveCriticalSection((CPreProcessor *)this_00);
  return local_cc;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::CompileVariable
// Address: 101232b2   Size: 776 bytes
// Mangled: ?CompileVariable@CEffectCompiler@Compiler@D3DXEffects@@AAEJPAVCVariable@23@PAVCData@23@PAKK@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects::Compiler::CEffectCompiler::CompileVariable(class
   D3DXEffects::Compiler::CVariable *,class D3DXEffects::Compiler::CData *,unsigned long *,unsigned
   long) */

long __thiscall
D3DXEffects::Compiler::CEffectCompiler::CompileVariable
          (CEffectCompiler *this,CVariable *param_1,CData *param_2,ulong *param_3,ulong param_4)

{
  int iVar1;
  CTErrors *this_00;
  CNodeVariable *pCVar2;
  float fVar3;
  CTErrors *this_01;
  float *pfVar4;
  long lVar5;
  int *piVar6;
  CCompiler local_dc;
  int local_20;
  CEffectCompiler *local_1c;
  int local_18;
  float local_14;
  ulong local_10;
  CNode *local_c;
  int *local_8;
  
  lVar5 = 0;
  local_8 = (int *)0x0;
  local_1c = this;
  D3DXShader::CCompiler::CCompiler(&local_dc);
  local_18 = *(int *)(*(int *)(param_1->pad_0x28 + 4) + 0x28);
  if (local_18 == 0) goto LAB_1012358a;
  if (*(int *)(local_18 + 4) != 0xd) {
    lVar5 = -0x7fffbffb;
    goto LAB_1012358a;
  }
  if (*(int *)(local_18 + 0x1c) == 0) {
    while (((iVar1 = *(int *)(local_18 + 0x20), iVar1 != 0 && (*(int *)(iVar1 + 4) == 1)) &&
           (iVar1 = *(int *)(iVar1 + 8), iVar1 != 0))) {
      if ((*(int *)(iVar1 + 4) != 0xd) || (local_18 = iVar1, *(int *)(iVar1 + 0x1c) != 0)) break;
    }
    if ((((*(int *)(local_18 + 0x1c) != 0) ||
         ((local_20 = *(int *)(local_18 + 0x20), local_20 == 0 || (*(int *)(local_20 + 4) != 1))))
        || (*(int *)(local_20 + 8) == 0)) || (*(int *)(*(int *)(local_20 + 8) + 4) != 0xe))
    goto LAB_1012356a;
    pfVar4 = (float *)(*(int *)((int)&this->field_0x338 + 4) +
                      *(int *)((int)&param_1->field_0x38 + 4));
    do {
      if (((*(int *)(local_20 + 4) != 1) ||
          (this_00 = *(CTErrors **)(local_20 + 8), this_00 == (CTErrors *)0x0)) ||
         (*(int *)(this_00->pad_0x0 + 4) != 0xe)) goto LAB_1012356a;
      iVar1 = *(int *)this_00->pad_0x10;
      if (iVar1 == 0) {
        fVar3 = (float)(uint)(*(int *)&this_00->field_0x18 != 0);
LAB_10123538:
        *pfVar4 = fVar3;
LAB_1012353a:
        pfVar4 = pfVar4 + 1;
      }
      else {
        if ((iVar1 == 1) || (iVar1 == 2)) {
          fVar3 = *(float *)&this_00->field_0x18;
          goto LAB_10123538;
        }
        if (iVar1 == 3) {
          *pfVar4 = (float)(double)this_00->field_0x18;
          goto LAB_1012353a;
        }
        if (iVar1 != 4) {
          if (iVar1 != 5) {
            D3DXShader::CTErrors::Error
                      (this_00,(D3DXTOKEN *)&this->field_0x28,local_18 + 0x30,(char *)0x0,
                       "ID3DXEffectCompiler::CompileEffect: Unrecognized value type");
            goto LAB_1012356a;
          }
          local_14 = *pfVar4;
          local_c = *(CNode **)&this_00->field_0x18;
          local_10 = *(ulong *)((int)&this_00->field_0x18 + 4);
          lVar5 = CData::AddData(param_2,(uchar *)&local_14,4,(CData **)0x0);
          if (((-1 < lVar5) &&
              (lVar5 = CData::AddData(param_2,(uchar *)&local_10,4,(CData **)0x0), -1 < lVar5)) &&
             (lVar5 = CData::AddData(param_2,(uchar *)local_c,local_10,(CData **)0x0), -1 < lVar5))
          {
            *param_3 = *param_3 + 1;
            goto LAB_1012353a;
          }
          break;
        }
        local_c = *(CNode **)&this_00->field_0x18;
        if (((local_c != (CNode *)0x0) && (*(int *)(local_c + 4) == 0xd)) &&
           (*(int *)(local_c + 0x1c) == 0x1b)) {
          if (local_8 != (int *)0x0) {
            pCVar2 = *(CNodeVariable **)(*local_8 + 8);
            piVar6 = local_8;
            D3DXShader::CNodeVariable::Print(pCVar2);
            (*(code *)pCVar2)(piVar6);
            local_8 = (int *)0x0;
            this = local_1c;
          }
          lVar5 = D3DXShader::CCompiler::CompileExpression
                            (&local_dc,(CPreProcessor *)&this->field_0x10,
                             *(CNode **)&this->field_0x318,local_c,(char *)&local_8,param_4,
                             (ID3DXBuffer **)&local_8,(ID3DXConstantTable **)0x0);
          if (lVar5 < 0) {
            D3DXShader::CTErrors::Error
                      (this_01,(D3DXTOKEN *)&this->field_0x28,local_18 + 0x30,(char *)0x0,
                       "ID3DXEffectCompiler::CompileEffect: There was an error compiling HLL shader parameter"
                      );
          }
          else {
            if (local_8 == (int *)0x0) {
              local_c = (CNode *)0x0;
              local_10 = 0;
            }
            else {
              pCVar2 = *(CNodeVariable **)(*local_8 + 0xc);
              piVar6 = local_8;
              D3DXShader::CNodeVariable::Print(pCVar2);
              local_c = (CNode *)(*(code *)pCVar2)(piVar6);
              pCVar2 = *(CNodeVariable **)(*local_8 + 0x10);
              piVar6 = local_8;
              D3DXShader::CNodeVariable::Print(pCVar2);
              local_10 = (*(code *)pCVar2)(piVar6);
              this = local_1c;
            }
            local_14 = *pfVar4;
            lVar5 = CData::AddData(param_2,(uchar *)&local_14,4,(CData **)0x0);
            if (((-1 < lVar5) &&
                (lVar5 = CData::AddData(param_2,(uchar *)&local_10,4,(CData **)0x0), -1 < lVar5)) &&
               (lVar5 = CData::AddData(param_2,(uchar *)local_c,local_10,(CData **)0x0), -1 < lVar5)
               ) {
              *param_3 = *param_3 + 1;
              goto LAB_1012353a;
            }
          }
          break;
        }
      }
      local_20 = *(int *)(local_20 + 0xc);
    } while (local_20 != 0);
  }
  else {
LAB_1012356a:
    lVar5 = -0x7fffbffb;
  }
  if (local_8 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*local_8 + 8);
    piVar6 = local_8;
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(piVar6);
    local_8 = (int *)0x0;
  }
LAB_1012358a:
  D3DXShader::CCompiler::~CCompiler(&local_dc);
  return lVar5;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::CompileEffect
// Address: 101235c0   Size: 2265 bytes
// Mangled: ?CompileEffect@CEffectCompiler@Compiler@D3DXEffects@@UAGJKPAPAUID3DXBuffer@@0@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::CompileEffect(unsigned
   long,struct ID3DXBuffer * *,struct ID3DXBuffer * *) */

long D3DXEffects::Compiler::CEffectCompiler::CompileEffect
               (CEffectCompiler *this,ulong param_2,ID3DXBuffer **param_3,ID3DXBuffer **param_4)

{
  undefined8 *this_00;
  undefined8 *this_01;
  char *pcVar1;
  char cVar2;
  uint uVar3;
  CNodeVariable *pCVar4;
  CData *pCVar5;
  char *pcVar6;
  int iVar7;
  uint *puVar8;
  undefined4 uVar9;
  void *pvVar10;
  long lVar11;
  undefined4 *puVar12;
  CTErrors *extraout_ECX;
  CTErrors *extraout_ECX_00;
  CTErrors *extraout_ECX_01;
  CTErrors *extraout_ECX_02;
  CTErrors *extraout_ECX_03;
  CTErrors *extraout_ECX_04;
  CTErrors *extraout_ECX_05;
  CTErrors *extraout_ECX_06;
  CTErrors *extraout_ECX_07;
  CTErrors *extraout_ECX_08;
  char *pcVar13;
  CTErrors *extraout_ECX_09;
  CTErrors *pCVar14;
  CTErrors *extraout_ECX_10;
  CTErrors *extraout_ECX_11;
  CTErrors *extraout_ECX_12;
  CTErrors *extraout_ECX_13;
  CTErrors *extraout_ECX_14;
  CTErrors *extraout_ECX_15;
  CTErrors *extraout_ECX_16;
  CTErrors *extraout_ECX_17;
  char *pcVar15;
  int *piVar16;
  CNode *pCVar17;
  CD3DXNEW *unaff_ESI;
  char *unaff_EDI;
  ulong *puVar18;
  longlong lVar19;
  CEffectCompiler *pCVar20;
  CVariable *pCVar21;
  ID3DXBuffer *pIVar22;
  undefined1 auStack_12c [4];
  CEffectCompiler *local_128;
  CVariable *local_124;
  ID3DXBuffer *local_120;
  CData *local_11c;
  CVariable *local_118;
  uint local_114;
  CNode *local_110;
  int *local_10c;
  ulong local_108;
  ID3DXBuffer *local_104;
  uchar *local_100;
  ID3DXBuffer *local_fc;
  CNode *pCStack_f8;
  ID3DXBuffer **local_f4;
  CNode *pCStack_f0;
  ID3DXBuffer **local_ec;
  CCompiler local_e8;
  char local_2c [32];
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_12c;
  local_128 = this;
  local_f4 = param_3;
  local_ec = param_4;
  this_00 = &this->field_0x10;
  D3DXShader::CPreProcessor::EnterCriticalSection((CPreProcessor *)this_00);
  local_11c = (CData *)0x0;
  local_120 = (ID3DXBuffer *)0x0;
  local_104 = (ID3DXBuffer *)0x0;
  local_fc = (ID3DXBuffer *)0x0;
  local_100 = (uchar *)0x0;
  if (param_3 != (ID3DXBuffer **)0x0) {
    *param_3 = (ID3DXBuffer *)0x0;
  }
  this_01 = &this->field_0x28;
  if (*(int *)((int)&this->field_0x318 + 4) == 0) {
    D3DXShader::CTErrors::Error
              ((CTErrors *)this_01,(D3DXTOKEN *)this_01,0,(char *)0x0,
               "ID3DXEffectCompiler: There were no techniques");
    pCVar14 = extraout_ECX;
  }
  else {
    lVar11 = D3DXShader::CTErrors::Clear((CTErrors *)this_01);
    pCVar14 = extraout_ECX_00;
    if (-1 < lVar11) {
      pCVar5 = operator_new((uint)unaff_EDI,unaff_ESI);
      if (pCVar5 == (CData *)0x0) {
        local_11c = (CData *)0x0;
        pCVar14 = extraout_ECX_01;
      }
      else {
        local_11c = (CData *)CData::CData(pCVar5);
        pCVar14 = extraout_ECX_02;
        if (local_11c != (CData *)0x0) {
          local_124 = *(CVariable **)((int)&this->field_0x340 + 4);
          local_108 = 0;
          if (local_124 != (CVariable *)0x0) {
            do {
              lVar11 = CompileVariable(this,local_124,local_11c,&local_108,param_2);
              pCVar14 = extraout_ECX_03;
              if (lVar11 < 0) goto LAB_10123c51;
              local_118 = *(CVariable **)&local_124->field_0x30;
              if (local_118 != (CVariable *)0x0) {
                do {
                  lVar11 = CompileVariable(this,local_118,local_11c,&local_108,param_2);
                  pCVar14 = extraout_ECX_04;
                  if (lVar11 < 0) goto LAB_10123c51;
                  local_118 = *(CVariable **)((int)&local_118->field_0x30 + 4);
                } while (local_118 != (CVariable *)0x0);
              }
              local_124 = *(CVariable **)((int)&local_124->field_0x30 + 4);
            } while (local_124 != (CVariable *)0x0);
          }
          for (local_124 = *(CVariable **)&this->field_0x340; local_124 != (CVariable *)0x0;
              local_124 = *(CVariable **)((int)&local_124->field_0x30 + 4)) {
            for (local_118 = *(CVariable **)&local_124->field_0x30; local_118 != (CVariable *)0x0;
                local_118 = *(CVariable **)((int)&local_118->field_0x30 + 4)) {
              lVar11 = CompileVariable(this,local_118,local_11c,&local_108,param_2);
              pCVar14 = extraout_ECX_05;
              if (lVar11 < 0) goto LAB_10123c51;
            }
            local_114 = *(uint *)(local_124->pad_0x28 + 4);
            if (local_114 != 0) {
              do {
                local_118 = *(CVariable **)(local_114 + 0x28);
                if (local_118 != (CVariable *)0x0) {
                  do {
                    lVar11 = CompileVariable(this,local_118,local_11c,&local_108,param_2);
                    pCVar14 = extraout_ECX_06;
                    if (lVar11 < 0) goto LAB_10123c51;
                    local_118 = *(CVariable **)((int)&local_118->field_0x30 + 4);
                  } while (local_118 != (CVariable *)0x0);
                }
                local_114 = *(uint *)(local_114 + 0x2c);
              } while (local_114 != 0);
            }
          }
          local_118 = (CVariable *)0x0;
          piVar16 = *(int **)((int)&this->field_0x348 + 4);
          while (local_10c = piVar16, piVar16 != (int *)0x0) {
            D3DXShader::CCompiler::CCompiler(&local_e8);
            local_110 = (CNode *)piVar16[5];
            if (((*(int *)(local_110 + 0x1c) == 0x17) || (*(int *)(local_110 + 0x1c) == 0x16)) &&
               (((&DAT_10007f00)[*piVar16 * 8] == 0xa000000 ||
                ((&DAT_10007f00)[*piVar16 * 8] == 0xb000000)))) {
              for (iVar7 = *(int *)(local_110 + 0x20);
                  (*(int *)(iVar7 + 4) == 0xd && (*(int *)(iVar7 + 0x1c) == 0));
                  iVar7 = *(int *)(iVar7 + 0x20)) {
              }
              pCVar14 = extraout_ECX_07;
              if (*(int *)(iVar7 + 4) == 1) {
                uVar3 = *(uint *)(iVar7 + 8);
                local_114 = uVar3;
                if (*(int *)(uVar3 + 0x10) == 6) {
                  for (pCVar14 = *(CTErrors **)(local_110 + 0x24);
                      (*(int *)(pCVar14->pad_0x0 + 4) == 0xd &&
                      (*(int *)((int)&pCVar14->field_0x18 + 4) == 0));
                      pCVar14 = *(CTErrors **)pCVar14[1].pad_0x0) {
                  }
                  if (*(int *)(pCVar14->pad_0x0 + 4) == 0xe) {
                    iVar7 = *(int *)pCVar14[1].pad_0x0;
                    if (((iVar7 == 2) || (iVar7 == 3)) || (iVar7 == 4)) {
                      uVar9 = *(undefined4 *)&pCVar14[1].field_0x8;
                    }
                    else {
                      if (((iVar7 != 5) && (iVar7 != 6)) && ((iVar7 != 7 && (iVar7 != 8)))) {
                        pcVar6 = 
                        "ID3DXEffectCompiler::CompileEffect: Shader arrays index was not float or int"
                        ;
                        goto LAB_10123d0b;
                      }
                      lVar19 = __dtol3();
                      uVar9 = (undefined4)lVar19;
                    }
                    StringCbPrintfA(local_2c,0x20,"%d",uVar9);
                    pcVar15 = *(char **)(uVar3 + 0x28);
                    pcVar6 = pcVar15 + 1;
                    do {
                      cVar2 = *pcVar15;
                      pcVar15 = pcVar15 + 1;
                    } while (cVar2 != '\0');
                    pcVar13 = local_2c;
                    do {
                      cVar2 = *pcVar13;
                      pcVar13 = pcVar13 + 1;
                    } while (cVar2 != '\0');
                    local_110 = (CNode *)(pcVar15 +
                                         (int)(pcVar13 + ((3 - (int)(local_2c + 1)) - (int)pcVar6)))
                    ;
                    lVar11 = D3DXCore::CBuffer::Create((ulong)unaff_EDI,(CBuffer **)unaff_ESI);
                    if (lVar11 < 0) goto LAB_10123c44;
                    uVar9 = *(undefined4 *)(local_114 + 0x28);
                    pCVar4 = *(CNodeVariable **)(*(int *)local_120 + 0xc);
                    pIVar22 = local_120;
                    D3DXShader::CNodeVariable::Print(pCVar4);
                    pcVar6 = (char *)(*(code *)pCVar4)(pIVar22);
                    StringCbPrintfA(pcVar6,(uint)local_110,"%s[%s]",uVar9,local_2c);
                    local_114 = 1;
                    goto LAB_10123af8;
                  }
                  if (*(int *)(*(CNode **)(local_110 + 0x24) + 4) == 0xd) {
                    lVar11 = D3DXShader::CCompiler::CompileExpression
                                       (&local_e8,(CPreProcessor *)&this->field_0x10,
                                        *(CNode **)&this->field_0x318,*(CNode **)(local_110 + 0x24),
                                        (char *)&local_120,param_2,&local_120,
                                        (ID3DXConstantTable **)&local_124);
                    pCVar14 = extraout_ECX_09;
                    if (lVar11 < 0) goto LAB_10123c29;
                    pcVar15 = *(char **)(local_114 + 0x28);
                    pcVar6 = pcVar15 + 1;
                    pcVar13 = pcVar15;
                    do {
                      cVar2 = *pcVar13;
                      pcVar13 = pcVar13 + 1;
                    } while (cVar2 != '\0');
                    pcVar1 = pcVar15 + 1;
                    do {
                      cVar2 = *pcVar15;
                      pcVar15 = pcVar15 + 1;
                    } while (cVar2 != '\0');
                    pCVar17 = (CNode *)((-(uint)(((uint)(pcVar15 + (1 - (int)pcVar1)) & 3) != 0) & 4
                                        ) + ((uint)(pcVar13 + (1 - (int)pcVar6)) & 0xfffffffc));
                    pCVar4 = *(CNodeVariable **)(*(int *)local_120 + 0x10);
                    pIVar22 = local_120;
                    local_110 = pCVar17;
                    D3DXShader::CNodeVariable::Print(pCVar4);
                    iVar7 = (*(code *)pCVar4)(pIVar22);
                    pCStack_f8 = pCVar17 + iVar7;
                    pCStack_f0 = pCStack_f8 + 4;
                    lVar11 = D3DXCore::CBuffer::Create((ulong)unaff_EDI,(CBuffer **)unaff_ESI);
                    if (-1 < lVar11) {
                      pCVar4 = *(CNodeVariable **)(*(int *)local_104 + 0xc);
                      pIVar22 = local_104;
                      D3DXShader::CNodeVariable::Print(pCVar4);
                      puVar8 = (uint *)(*(code *)pCVar4)();
                      memset(puVar8,0,(size_t)local_f4);
                      *puVar8 = local_114;
                      StringCchCopyA(*(char **)local_118->pad_0x28,(uint)pIVar22,unaff_EDI);
                      pCVar4 = *(CNodeVariable **)(*(int *)local_124->pad_0x0 + 0x10);
                      pCVar21 = local_124;
                      D3DXShader::CNodeVariable::Print(pCVar4);
                      uVar9 = (*(code *)pCVar4)(pCVar21);
                      pCVar4 = local_128->vftable->GetDesc;
                      pCVar20 = local_128;
                      D3DXShader::CNodeVariable::Print(pCVar4);
                      pvVar10 = (void *)(*(code *)pCVar4)(pCVar20,uVar9);
                      memcpy(local_110 + (int)(puVar8 + 1),pvVar10,(size_t)pIVar22);
                      if (local_124 != (CVariable *)0x0) {
                        pCVar4 = *(CNodeVariable **)(*(int *)local_124->pad_0x0 + 8);
                        pCVar21 = local_124;
                        D3DXShader::CNodeVariable::Print(pCVar4);
                        (*(code *)pCVar4)(pCVar21);
                        local_124 = (CVariable *)0x0;
                      }
                      if (local_120 != (ID3DXBuffer *)0x0) {
                        pCVar4 = *(CNodeVariable **)(*(int *)local_120 + 8);
                        pIVar22 = local_120;
                        D3DXShader::CNodeVariable::Print(pCVar4);
                        (*(code *)pCVar4)(pIVar22);
                      }
                      local_120 = local_104;
                      local_104 = (ID3DXBuffer *)0x0;
                      local_114 = 2;
                      goto LAB_10123af8;
                    }
                    goto LAB_10123c44;
                  }
                  pcVar6 = 
                  "ID3DXEffectCompiler::CompileEffect: Could not compile expression containing shader array"
                  ;
                }
                else {
                  pcVar6 = 
                  "ID3DXEffectCompiler::CompileEffect: Shader arrays must be a previously defined parameter"
                  ;
                }
LAB_10123d0b:
                pCVar17 = (CNode *)(uVar3 + 0x20);
              }
              else {
                pcVar6 = "ID3DXEffectCompiler::CompileEffect: Only 1-d shader arrays allowed";
                pCVar17 = local_110 + 0x30;
              }
              D3DXShader::CTErrors::Error
                        (pCVar14,(D3DXTOKEN *)&this->field_0x28,(uint)pCVar17,(char *)0x0,pcVar6);
LAB_10123c44:
              D3DXShader::CCompiler::~CCompiler(&local_e8);
              pCVar14 = extraout_ECX_10;
              goto LAB_10123c4d;
            }
            lVar11 = D3DXShader::CCompiler::CompileExpression
                               (&local_e8,(CPreProcessor *)&this->field_0x10,
                                *(CNode **)&this->field_0x318,local_110,(char *)extraout_ECX_07,
                                param_2,&local_120,(ID3DXConstantTable **)&local_124);
            pCVar14 = extraout_ECX_08;
            if (lVar11 < 0) {
LAB_10123c29:
              D3DXShader::CTErrors::Error
                        (pCVar14,(D3DXTOKEN *)&this->field_0x28,(uint)(local_110 + 0x30),(char *)0x0
                         ,
                         "ID3DXEffectCompiler::CompileEffect: There was an error compiling expression"
                        );
              goto LAB_10123c44;
            }
            local_114 = (uint)(local_124 == (CVariable *)0x1);
            if ((local_124 != (CVariable *)0x1) && (local_124 != (CVariable *)0x0)) {
              pCVar4 = *(CNodeVariable **)(*(int *)local_124->pad_0x0 + 8);
              pCVar21 = local_124;
              D3DXShader::CNodeVariable::Print(pCVar4);
              (*(code *)pCVar4)(pCVar21);
              local_124 = (CVariable *)0x0;
            }
LAB_10123af8:
            pCVar4 = *(CNodeVariable **)(*(int *)local_120 + 0xc);
            pIVar22 = local_120;
            D3DXShader::CNodeVariable::Print(pCVar4);
            local_fc = (ID3DXBuffer *)(*(code *)pCVar4)(pIVar22);
            pCVar4 = *(CNodeVariable **)(*(int *)local_124->pad_0x0 + 0x10);
            pCVar21 = local_124;
            D3DXShader::CNodeVariable::Print(pCVar4);
            local_110 = (CNode *)(*(code *)pCVar4)(pCVar21);
            pCVar5 = local_11c;
            lVar11 = CData::AddData(local_11c,(uchar *)(local_10c + 1),4,(CData **)0x0);
            if (((((lVar11 < 0) ||
                  (lVar11 = CData::AddData(pCVar5,(uchar *)(local_10c + 2),4,(CData **)0x0),
                  lVar11 < 0)) ||
                 (lVar11 = CData::AddData(pCVar5,(uchar *)(local_10c + 3),4,(CData **)0x0),
                 lVar11 < 0)) ||
                ((lVar11 = CData::AddData(pCVar5,(uchar *)(local_10c + 4),4,(CData **)0x0),
                 lVar11 < 0 ||
                 (lVar11 = CData::AddData(pCVar5,(uchar *)&local_114,4,(CData **)0x0), lVar11 < 0)))
                ) || ((lVar11 = CData::AddData(pCVar5,(uchar *)&local_110,4,(CData **)0x0),
                      lVar11 < 0 ||
                      (lVar11 = CData::AddData(pCVar5,(uchar *)pCStack_f8,(ulong)local_110,
                                               (CData **)0x0), lVar11 < 0)))) {
              D3DXShader::CCompiler::~CCompiler(&local_e8);
              local_100 = (uchar *)0x0;
              pCVar14 = extraout_ECX_11;
              if (lVar11 < 0) goto LAB_10123c4d;
              goto LAB_10123e72;
            }
            local_118 = (CVariable *)(local_118->pad_0x0 + 1);
            if (local_120 != (ID3DXBuffer *)0x0) {
              pCVar4 = *(CNodeVariable **)(*(int *)local_120 + 8);
              pIVar22 = local_120;
              D3DXShader::CNodeVariable::Print(pCVar4);
              (*(code *)pCVar4)(pIVar22);
              local_120 = (ID3DXBuffer *)0x0;
            }
            D3DXShader::CCompiler::~CCompiler(&local_e8);
            this = local_128;
            piVar16 = (int *)local_10c[6];
          }
          local_124 = (CVariable *)0x0;
          lVar11 = CData::Serialize(local_11c,(uchar *)0x0,(ulong *)&local_124);
          pCVar14 = extraout_ECX_12;
          if (-1 < lVar11) {
            local_100 = operator_new((uint)unaff_EDI,unaff_ESI);
            pCVar14 = extraout_ECX_13;
            if (local_100 == (uchar *)0x0) {
LAB_10123e72:
              this = local_128;
              if (*(int *)local_128->pad_0x30 == 0) goto LAB_10123c66;
              goto LAB_10123c51;
            }
            lVar11 = CData::Serialize(local_11c,local_100,(ulong *)0x0);
            pCVar14 = extraout_ECX_14;
            if (-1 < lVar11) {
              lVar11 = D3DXCore::CBuffer::Create((ulong)unaff_EDI,(CBuffer **)unaff_ESI);
              pCVar14 = extraout_ECX_15;
              if (-1 < lVar11) {
                pCVar4 = *(CNodeVariable **)(*(int *)local_fc + 0xc);
                pIVar22 = local_fc;
                D3DXShader::CNodeVariable::Print(pCVar4);
                puVar12 = (undefined4 *)(*(code *)pCVar4)(pIVar22);
                *puVar12 = &DAT_feff0901;
                puVar12[1] = *(undefined4 *)&local_128->field_0x338;
                memcpy(puVar12 + 2,*(void **)((int)&local_128->field_0x338 + 4),
                       *(size_t *)&local_128->field_0x338);
                pvVar10 = (void *)((int)(puVar12 + 2) + *(int *)&local_128->field_0x338);
                memcpy(pvVar10,*(void **)((int)&local_128->field_0x330 + 4),
                       *(size_t *)&local_128->field_0x330);
                puVar18 = (ulong *)((int)pvVar10 + *(int *)&local_128->field_0x330);
                *puVar18 = local_108;
                puVar18[1] = (ulong)local_118;
                memcpy(puVar18 + 2,local_100,(size_t)local_124);
                pCVar14 = extraout_ECX_16;
                if (local_f4 != (ID3DXBuffer **)0x0) {
                  *local_f4 = local_fc;
                  pCVar4 = *(CNodeVariable **)(*(int *)local_fc + 4);
                  pIVar22 = local_fc;
                  D3DXShader::CNodeVariable::Print(pCVar4);
                  (*(code *)pCVar4)(pIVar22);
                  pCVar14 = extraout_ECX_17;
                }
                goto LAB_10123e72;
              }
            }
          }
LAB_10123c4d:
          this = local_128;
        }
      }
    }
  }
LAB_10123c51:
  D3DXShader::CTErrors::Error
            (pCVar14,(D3DXTOKEN *)&this->field_0x28,0,(char *)0x0,
             "ID3DXEffectCompiler: Compilation failed");
LAB_10123c66:
  if (local_ec != (ID3DXBuffer **)0x0) {
    D3DXShader::CTErrors::GetErrorBuffer((CTErrors *)&this->field_0x28,local_ec);
  }
  BasePrivate::Delete(local_100);
  pCVar5 = local_11c;
  if (local_11c != (CData *)0x0) {
    CData::~CData(local_11c);
    BasePrivate::Delete(pCVar5);
  }
  if (local_fc != (ID3DXBuffer *)0x0) {
    pCVar4 = *(CNodeVariable **)(*(int *)local_fc + 8);
    pIVar22 = local_fc;
    D3DXShader::CNodeVariable::Print(pCVar4);
    (*(code *)pCVar4)(pIVar22);
  }
  if (local_120 != (ID3DXBuffer *)0x0) {
    pCVar4 = *(CNodeVariable **)(*(int *)local_120 + 8);
    pIVar22 = local_120;
    D3DXShader::CNodeVariable::Print(pCVar4);
    (*(code *)pCVar4)(pIVar22);
    local_120 = (ID3DXBuffer *)0x0;
  }
  if (local_104 != (ID3DXBuffer *)0x0) {
    pCVar4 = *(CNodeVariable **)(*(int *)local_104 + 8);
    pIVar22 = local_104;
    D3DXShader::CNodeVariable::Print(pCVar4);
    (*(code *)pCVar4)(pIVar22);
  }
  D3DXShader::CPreProcessor::LeaveCriticalSection((CPreProcessor *)this_00);
  lVar11 = __security_check_cookie(local_c ^ (uint)auStack_12c);
  return lVar11;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetDesc
// Address: 10123ea0   Size: 71 bytes
// Mangled: ?GetDesc@CEffectCompiler@Compiler@D3DXEffects@@UAGJPAU_D3DXEFFECT_DESC@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::GetDesc(struct
   _D3DXEFFECT_DESC *) */

long D3DXEffects::Compiler::CEffectCompiler::GetDesc
               (CEffectCompiler *this,_D3DXEFFECT_DESC *param_2)

{
  long lVar1;
  
  lVar1 = 0;
  if (param_2 == (_D3DXEFFECT_DESC *)0x0) {
    lVar1 = -0x7789f794;
  }
  else {
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)(param_2 + 4) = 0;
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)&this->field_0x320;
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)((int)&this->field_0x318 + 4);
    *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)((int)&this->field_0x320 + 4);
  }
  return lVar1;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetParameterDesc
// Address: 10123ef0   Size: 310 bytes
// Mangled: ?GetParameterDesc@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPAU_D3DXPARAMETER_DESC@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::GetParameterDesc(char
   const *,struct _D3DXPARAMETER_DESC *) */

long D3DXEffects::Compiler::CEffectCompiler::GetParameterDesc
               (CEffectCompiler *this,char *param_2,_D3DXPARAMETER_DESC *param_3)

{
  int iVar1;
  CHandle *pCVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if ((param_3 == (_D3DXPARAMETER_DESC *)0x0) ||
     (pCVar2 = FindValue(this,param_2,1), pCVar2 == (CHandle *)0x0)) {
    return -0x7789f794;
  }
  puVar5 = (undefined4 *)
           (*(int *)(*(int *)(pCVar2->pad_0x0 + 4) + 0x40) + *(int *)((int)&this->field_0x338 + 4) +
           *(int *)pCVar2[1].pad_0x0);
  memset(param_3,0,0x2c);
  iVar1 = *(int *)((int)&this->field_0x338 + 4);
  iVar4 = 0;
  if (*(int *)(puVar5[2] + iVar1) != 0) {
    iVar4 = iVar1 + 4 + puVar5[2];
  }
  *(int *)param_3 = iVar4;
  iVar1 = *(int *)((int)&this->field_0x338 + 4);
  iVar4 = 0;
  if (*(int *)(puVar5[3] + iVar1) != 0) {
    iVar4 = iVar1 + 4 + puVar5[3];
  }
  *(int *)(param_3 + 4) = iVar4;
  *(undefined4 *)(param_3 + 0x28) = *(undefined4 *)((int)&pCVar2->field_0x10 + 4);
  iVar1 = *(int *)(*(int *)(pCVar2->pad_0x0 + 4) + 0x44);
  if (iVar1 == 0) {
    uVar3 = 4;
  }
  else {
    uVar3 = *(undefined4 *)(iVar1 + *(int *)((int)&this->field_0x330 + 4));
  }
  *(undefined4 *)(param_3 + 0x24) = uVar3;
  *(undefined4 *)(param_3 + 0xc) = *puVar5;
  iVar1 = puVar5[1];
  *(int *)(param_3 + 8) = iVar1;
  if (*(int *)&pCVar2->field_0x10 == -1) {
    uVar3 = puVar5[4];
  }
  else {
    uVar3 = 0;
  }
  *(undefined4 *)(param_3 + 0x18) = uVar3;
  *(undefined4 *)(param_3 + 0x1c) = 0;
  if ((*(int *)pCVar2[1].pad_0x0 == 0) && (*(int *)&pCVar2->field_0x10 == -1)) {
    *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(*(int *)(pCVar2->pad_0x0 + 4) + 0x28);
  }
  if (iVar1 == 1) {
    *(undefined4 *)(param_3 + 0x20) = 0;
    *(undefined4 *)(param_3 + 0x10) = 1;
    *(undefined4 *)(param_3 + 0x14) = puVar5[5];
    return 0;
  }
  if (iVar1 == 4) {
    *(undefined4 *)(param_3 + 0x20) = 0;
  }
  else {
    if (iVar1 != 5) {
      *(undefined4 *)(param_3 + 0x20) = 0;
      *(undefined4 *)(param_3 + 0x10) = puVar5[5];
      *(undefined4 *)(param_3 + 0x14) = puVar5[6];
      return 0;
    }
    *(undefined4 *)(param_3 + 0x20) = puVar5[5];
  }
  *(undefined4 *)(param_3 + 0x10) = 0;
  *(undefined4 *)(param_3 + 0x14) = 0;
  return 0;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetFunctionDesc
// Address: 10124030   Size: 56 bytes
// Mangled: ?GetFunctionDesc@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPAU_D3DXFUNCTION_DESC@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::GetFunctionDesc(char const
   *,struct _D3DXFUNCTION_DESC *) */

long D3DXEffects::Compiler::CEffectCompiler::GetFunctionDesc
               (CEffectCompiler *this,char *param_2,_D3DXFUNCTION_DESC *param_3)

{
  CFunction *pCVar1;
  
  if ((param_3 == (_D3DXFUNCTION_DESC *)0x0) ||
     (pCVar1 = FindFunction(this,param_2), pCVar1 == (CFunction *)0x0)) {
    return -0x7789f794;
  }
  *(undefined4 *)param_3 = 0;
  *(undefined4 *)(param_3 + 4) = 0;
  *(undefined4 *)param_3 = *(undefined4 *)(pCVar1->pad_0x0 + 0x20);
  return 0;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetTechniqueDesc
// Address: 10124070   Size: 74 bytes
// Mangled: ?GetTechniqueDesc@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPAU_D3DXTECHNIQUE_DESC@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::GetTechniqueDesc(char
   const *,struct _D3DXTECHNIQUE_DESC *) */

long D3DXEffects::Compiler::CEffectCompiler::GetTechniqueDesc
               (CEffectCompiler *this,char *param_2,_D3DXTECHNIQUE_DESC *param_3)

{
  CTechnique *pCVar1;
  
  if ((param_3 == (_D3DXTECHNIQUE_DESC *)0x0) ||
     (pCVar1 = FindTechnique(this,param_2), pCVar1 == (CTechnique *)0x0)) {
    return -0x7789f794;
  }
  *(undefined4 *)param_3 = 0;
  *(undefined4 *)(param_3 + 4) = 0;
  *(undefined4 *)(param_3 + 8) = 0;
  *(undefined4 *)param_3 = *(undefined4 *)(pCVar1->pad_0x0 + 0x20);
  *(undefined4 *)(param_3 + 4) = *(undefined4 *)(pCVar1->pad_0x0 + 0x28);
  *(undefined4 *)(param_3 + 8) = *(undefined4 *)(pCVar1->pad_0x0 + 0x24);
  return 0;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetPassDesc
// Address: 101240c0   Size: 73 bytes
// Mangled: ?GetPassDesc@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPAU_D3DXPASS_DESC@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::GetPassDesc(char const
   *,struct _D3DXPASS_DESC *) */

long D3DXEffects::Compiler::CEffectCompiler::GetPassDesc
               (CEffectCompiler *this,char *param_2,_D3DXPASS_DESC *param_3)

{
  CPass *pCVar1;
  CEffectCompiler *in_ECX;
  long lVar2;
  long extraout_EDX;
  
  if (param_3 == (_D3DXPASS_DESC *)0x0) {
    lVar2 = -0x7789f794;
  }
  else {
    pCVar1 = FindPass(in_ECX,param_2);
    if (pCVar1 == (CPass *)0x0) {
      lVar2 = -0x7789f794;
    }
    else {
      *(undefined4 *)param_3 = 0;
      *(undefined4 *)(param_3 + 4) = 0;
      *(undefined4 *)(param_3 + 8) = 0;
      *(undefined4 *)(param_3 + 0xc) = 0;
      *(undefined4 *)param_3 = *(undefined4 *)(pCVar1->pad_0x0 + 0x20);
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(pCVar1->pad_0x0 + 0x24);
      lVar2 = extraout_EDX;
    }
  }
  return lVar2;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::CreateMemberHandles
// Address: 1012410f   Size: 293 bytes
// Mangled: ?CreateMemberHandles@CEffectCompiler@Compiler@D3DXEffects@@AAEJPAVCHandle@23@K@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects::Compiler::CEffectCompiler::CreateMemberHandles(class
   D3DXEffects::Compiler::CHandle *,unsigned long) */

long __thiscall
D3DXEffects::Compiler::CEffectCompiler::CreateMemberHandles
          (CEffectCompiler *this,CHandle *param_1,ulong param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  ulong *puVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  CD3DXNEW *unaff_ESI;
  ulong *unaff_EDI;
  int local_c;
  int local_8;
  
  local_8 = 0;
  if (*(int *)&param_1->field_0x8 != 0) {
    puVar1 = (undefined4 *)(*(int *)&param_1->field_0x8 + -4);
    _vector_destructor_iterator_
              ((void *)*puVar1,0x1011ec30,(uint)unaff_EDI,(_func_void_void_ptr *)unaff_ESI);
    BasePrivate::Delete(puVar1);
  }
  *(undefined4 *)&param_1->field_0x8 = 0;
  puVar4 = operator_new((uint)unaff_EDI,unaff_ESI);
  if (puVar4 == (ulong *)0x0) {
    *(undefined4 *)&param_1->field_0x8 = 0;
  }
  else {
    *puVar4 = param_2;
    _vector_constructor_iterator_
              ((void *)param_2,0x1011ec10,(uint)unaff_EDI,(_func_void_ptr_void_ptr *)unaff_ESI);
    *(ulong **)&param_1->field_0x8 = puVar4 + 1;
    if (puVar4 + 1 != (ulong *)0x0) {
      iVar2 = *(int *)param_1[1].pad_0x0;
      iVar3 = *(int *)(*(int *)(param_1->pad_0x0 + 4) + 0x40);
      local_c = *(int *)(param_1[1].pad_0x0 + 4);
      if (param_2 != 0) {
        iVar7 = 0;
        do {
          *(undefined4 *)(iVar7 + *(int *)&param_1->field_0x8) = 3;
          *(undefined4 *)(iVar7 + 4 + *(int *)&param_1->field_0x8) =
               *(undefined4 *)(param_1->pad_0x0 + 4);
          *(int *)(iVar7 + 0x18 + *(int *)&param_1->field_0x8) =
               (iVar2 + 0x18 + iVar3) - *(int *)(*(int *)(param_1->pad_0x0 + 4) + 0x40);
          uVar5 = GetTypeSize((uchar *)&local_8,unaff_EDI,(ulong *)unaff_ESI);
          *(ulong *)(iVar7 + 0x14 + *(int *)&param_1->field_0x8) = uVar5;
          *(int *)(iVar7 + 0x1c + *(int *)&param_1->field_0x8) = local_c;
          iVar6 = local_8;
          if (local_8 != 0) {
            do {
              local_c = *(int *)(local_c + 0xc);
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
          }
          iVar7 = iVar7 + 0x20;
          param_2 = param_2 - 1;
        } while (param_2 != 0);
      }
      return 0;
    }
  }
  return -0x7ff8fff2;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetParameter
// Address: 10124240   Size: 154 bytes
// Mangled: ?GetParameter@CEffectCompiler@Compiler@D3DXEffects@@UAGPBDPBDI@Z
// ==========================================================================
/* public: virtual char const * __stdcall D3DXEffects::Compiler::CEffectCompiler::GetParameter(char
   const *,unsigned int) */

char * D3DXEffects::Compiler::CEffectCompiler::GetParameter
                 (CEffectCompiler *this,char *param_2,uint param_3)

{
  uint uVar1;
  CHandle *pCVar2;
  long lVar3;
  int iVar4;
  
  if (param_2 == (char *)0x0) {
    if (param_3 < *(uint *)&this->field_0x320) {
      uVar1 = *(uint *)((int)&this->field_0x340 + 4);
      while (param_3 = param_3 + 1, param_3 < *(uint *)&this->field_0x320) {
        uVar1 = *(uint *)(uVar1 + 0x34);
      }
      return (char *)~uVar1;
    }
  }
  else {
    pCVar2 = FindValue(this,param_2,1);
    if (((((pCVar2 != (CHandle *)0x0) &&
          (iVar4 = *(int *)(*(int *)(pCVar2->pad_0x0 + 4) + 0x40) +
                   *(int *)((int)&this->field_0x338 + 4) + *(int *)pCVar2[1].pad_0x0,
          *(int *)(iVar4 + 4) == 5)) &&
         ((*(int *)&pCVar2->field_0x10 != -1 || (*(int *)(iVar4 + 0x10) == 0)))) &&
        (param_3 < *(uint *)(iVar4 + 0x14))) &&
       ((*(int *)&pCVar2->field_0x8 != 0 ||
        (lVar3 = CreateMemberHandles(this,pCVar2,*(ulong *)(iVar4 + 0x14)), -1 < lVar3)))) {
      return (char *)~(param_3 * 0x20 + *(int *)&pCVar2->field_0x8);
    }
  }
  return (char *)0x0;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetParameterBySemantic
// Address: 101242e0   Size: 329 bytes
// Mangled: ?GetParameterBySemantic@CEffectCompiler@Compiler@D3DXEffects@@UAGPBDPBD0@Z
// ==========================================================================
/* public: virtual char const * __stdcall
   D3DXEffects::Compiler::CEffectCompiler::GetParameterBySemantic(char const *,char const *) */

char * D3DXEffects::Compiler::CEffectCompiler::GetParameterBySemantic
                 (CEffectCompiler *this,char *param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  CHandle *pCVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  int local_8;
  
  if (param_2 == (char *)0x0) {
    uVar7 = *(uint *)((int)&this->field_0x340 + 4);
    if (uVar7 != 0) {
      do {
        iVar2 = *(int *)((int)&this->field_0x338 + 4);
        iVar1 = *(int *)(*(int *)(*(int *)(uVar7 + 4) + 0x40) + *(int *)(uVar7 + 0x18) + 0xc + iVar2
                        );
        pcVar3 = param_3;
        if ((*(int *)(iVar1 + iVar2) == 0) || (iVar2 = iVar1 + 4 + iVar2, iVar2 == 0)) {
LAB_10124337:
          if (pcVar3 == (char *)0x0) break;
        }
        else if (param_3 != (char *)0x0) {
          pcVar3 = (char *)__stricmp(iVar2,param_3);
          goto LAB_10124337;
        }
        uVar7 = *(uint *)(uVar7 + 0x34);
      } while (uVar7 != 0);
      if (uVar7 != 0) {
LAB_10124348:
        return (char *)~uVar7;
      }
    }
  }
  else {
    pCVar4 = FindValue(this,param_2,1);
    if ((((pCVar4 != (CHandle *)0x0) &&
         (iVar2 = *(int *)(*(int *)(pCVar4->pad_0x0 + 4) + 0x40) + *(int *)pCVar4[1].pad_0x0 +
                  *(int *)((int)&this->field_0x338 + 4), *(int *)(iVar2 + 4) == 5)) &&
        ((*(int *)&pCVar4->field_0x10 != -1 || (*(int *)(iVar2 + 0x10) == 0)))) &&
       ((uVar7 = *(uint *)(iVar2 + 0x14), *(int *)&pCVar4->field_0x8 != 0 ||
        (lVar5 = CreateMemberHandles(this,pCVar4,uVar7), -1 < lVar5)))) {
      uVar6 = 0;
      if (uVar7 != 0) {
        local_8 = 0;
        do {
          iVar2 = *(int *)((int)&this->field_0x338 + 4);
          iVar1 = *(int *)(*(int *)(*(int *)(*(int *)&pCVar4->field_0x8 + 4 + local_8) + 0x40) +
                           *(int *)(*(int *)&pCVar4->field_0x8 + 0x18 + local_8) + 0xc + iVar2);
          pcVar3 = param_3;
          if ((*(int *)(iVar1 + iVar2) == 0) || (iVar2 = iVar1 + 4 + iVar2, iVar2 == 0)) {
joined_r0x10124401:
            if (pcVar3 == (char *)0x0) break;
          }
          else if (param_3 != (char *)0x0) {
            pcVar3 = (char *)__stricmp(iVar2,param_3);
            goto joined_r0x10124401;
          }
          uVar6 = uVar6 + 1;
          local_8 = local_8 + 0x20;
        } while (uVar6 < uVar7);
      }
      if (uVar6 != uVar7) {
        uVar7 = uVar6 * 0x20 + *(int *)&pCVar4->field_0x8;
        goto LAB_10124348;
      }
    }
  }
  return (char *)0x0;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetParameterByName
// Address: 10124430   Size: 25 bytes
// Mangled: ?GetParameterByName@CEffectCompiler@Compiler@D3DXEffects@@UAGPBDPBD0@Z
// ==========================================================================
/* public: virtual char const * __stdcall
   D3DXEffects::Compiler::CEffectCompiler::GetParameterByName(char const *,char const *) */

char * D3DXEffects::Compiler::CEffectCompiler::GetParameterByName
                 (CEffectCompiler *this,char *param_2,char *param_3)

{
  char *pcVar1;
  
  pcVar1 = GetParameterByNameEx(this,param_2,param_3,0);
  return pcVar1;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetParameterByNameEx
// Address: 1012444f   Size: 514 bytes
// Mangled: ?GetParameterByNameEx@CEffectCompiler@Compiler@D3DXEffects@@AAEPBDPBD0K@Z
// ==========================================================================
/* private: char const * __thiscall
   D3DXEffects::Compiler::CEffectCompiler::GetParameterByNameEx(char const *,char const *,unsigned
   long) */

char * __thiscall
D3DXEffects::Compiler::CEffectCompiler::GetParameterByNameEx
          (CEffectCompiler *this,char *param_1,char *param_2,ulong param_3)

{
  ulong uVar1;
  int iVar2;
  byte bVar3;
  CHandle *pCVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  int local_10;
  byte *local_8;
  
  if (param_1 == (char *)0x0) {
LAB_10124604:
    if (((byte *)param_2 == (byte *)0x0) ||
       (pCVar4 = FindValue(this,param_2,param_3 + 1), pCVar4 == (CHandle *)0x0)) {
LAB_10124648:
      pcVar8 = (char *)0x0;
    }
    else {
      pcVar8 = (char *)~(uint)pCVar4;
    }
    return pcVar8;
  }
  local_8 = (byte *)param_2;
LAB_10124477:
  pCVar4 = FindValue(this,param_1,param_3 + 1);
  if (pCVar4 != (CHandle *)0x0) {
    if (local_8 == (byte *)0x0) {
      return (char *)~(uint)pCVar4;
    }
    iVar5 = *(int *)(*(int *)(pCVar4->pad_0x0 + 4) + 0x40) + *(int *)pCVar4[1].pad_0x0 +
            *(int *)((int)&this->field_0x338 + 4);
    if (((*(int *)(iVar5 + 4) == 5) &&
        ((*(int *)&pCVar4->field_0x10 != -1 || (*(int *)(iVar5 + 0x10) == 0)))) &&
       ((uVar1 = *(ulong *)(iVar5 + 0x14), *(int *)&pCVar4->field_0x8 != 0 ||
        (lVar6 = CreateMemberHandles(this,pCVar4,uVar1), -1 < lVar6)))) {
      uVar12 = 0;
      local_10 = 0;
      do {
        if (uVar1 <= uVar12) break;
        iVar5 = *(int *)((int)&this->field_0x338 + 4);
        iVar9 = *(int *)(*(int *)(*(int *)&pCVar4->field_0x8 + 4 + local_10) + 0x40) +
                *(int *)(*(int *)&pCVar4->field_0x8 + 0x18 + local_10) + iVar5;
        iVar2 = *(int *)(iVar9 + 8);
        if ((*(int *)(iVar2 + iVar5) != 0) &&
           (pbVar10 = (byte *)(iVar2 + 4 + iVar5), pbVar10 != (byte *)0x0)) {
          bVar3 = *local_8;
          uVar7 = (uint)bVar3;
          pbVar11 = local_8;
          if (bVar3 == *pbVar10) {
            uVar7 = (uint)bVar3 << 8;
            do {
              bVar3 = (byte)(uVar7 >> 8);
              uVar7 = (uint)bVar3;
              if (bVar3 == 0) break;
              pbVar11 = pbVar11 + 1;
              pbVar10 = pbVar10 + 1;
              bVar3 = *pbVar11;
              uVar7 = (uint)CONCAT11(bVar3,bVar3);
            } while (bVar3 == *pbVar10);
          }
          bVar3 = (byte)uVar7;
          if (bVar3 == *pbVar10) {
            return (char *)~(uVar12 * 0x20 + *(int *)&pCVar4->field_0x8);
          }
          if (*pbVar10 == 0) {
            if (bVar3 == 0x2e) {
              param_2 = (char *)(pbVar11 + 1);
              param_1 = (char *)~(uVar12 * 0x20 + *(int *)&pCVar4->field_0x8);
              local_8 = (byte *)param_2;
              if (param_1 == (char *)0x0) goto LAB_10124604;
              goto LAB_10124477;
            }
            if (bVar3 == 0x40) {
              pcVar8 = GetAnnotationByNameEx
                                 (this,(char *)~(uVar12 * 0x20 + *(int *)&pCVar4->field_0x8),
                                  (char *)(pbVar11 + 1),param_3);
              return pcVar8;
            }
            if (bVar3 == 0x5b) goto LAB_10124574;
          }
        }
        uVar12 = uVar12 + 1;
        local_10 = local_10 + 0x20;
      } while( true );
    }
  }
  goto LAB_10124648;
LAB_10124574:
  pbVar11 = pbVar11 + 1;
  if ((((char)*pbVar11 < '0') || ('9' < (char)*pbVar11)) ||
     (uVar7 = atoi(), *(uint *)(iVar9 + 0x10) <= uVar7)) goto LAB_10124648;
  bVar3 = *pbVar11;
  if ('/' < (char)bVar3) {
    do {
      if (0x39 < bVar3) break;
      pbVar11 = pbVar11 + 1;
      bVar3 = *pbVar11;
    } while ('/' < (char)bVar3);
  }
  if ((bVar3 != 0x5d) ||
     (param_1 = GetParameterElementEx
                          (this,(char *)~(uVar12 * 0x20 + *(int *)&pCVar4->field_0x8),uVar7,param_3)
     , param_1 == (char *)0x0)) goto LAB_10124648;
  if (pbVar11[1] == 0) {
    return param_1;
  }
  if (pbVar11[1] != 0x2e) goto LAB_10124648;
  local_8 = pbVar11 + 2;
  goto LAB_10124477;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetParameterElement
// Address: 10124660   Size: 25 bytes
// Mangled: ?GetParameterElement@CEffectCompiler@Compiler@D3DXEffects@@UAGPBDPBDI@Z
// ==========================================================================
/* public: virtual char const * __stdcall
   D3DXEffects::Compiler::CEffectCompiler::GetParameterElement(char const *,unsigned int) */

char * D3DXEffects::Compiler::CEffectCompiler::GetParameterElement
                 (CEffectCompiler *this,char *param_2,uint param_3)

{
  char *pcVar1;
  
  pcVar1 = GetParameterElementEx(this,param_2,param_3,0);
  return pcVar1;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetParameterElementEx
// Address: 1012467f   Size: 318 bytes
// Mangled: ?GetParameterElementEx@CEffectCompiler@Compiler@D3DXEffects@@AAEPBDPBDIK@Z
// ==========================================================================
/* private: char const * __thiscall
   D3DXEffects::Compiler::CEffectCompiler::GetParameterElementEx(char const *,unsigned int,unsigned
   long) */

char * __thiscall
D3DXEffects::Compiler::CEffectCompiler::GetParameterElementEx
          (CEffectCompiler *this,char *param_1,uint param_2,ulong param_3)

{
  CHandle *pCVar1;
  undefined4 *puVar2;
  ulong uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  CD3DXNEW *unaff_ESI;
  ulong *unaff_EDI;
  int local_8;
  
  if ((((param_1 != (char *)0x0) &&
       (pCVar1 = FindValue(this,param_1,param_3), pCVar1 != (CHandle *)0x0)) &&
      (*(int *)&pCVar1->field_0x10 == -1)) &&
     ((uVar4 = *(uint *)(*(int *)(*(int *)(pCVar1->pad_0x0 + 4) + 0x40) + *(int *)pCVar1[1].pad_0x0
                         + 0x10 + *(int *)((int)&this->field_0x338 + 4)), uVar4 != 0 &&
      (param_2 < uVar4)))) {
    puVar6 = (undefined4 *)0x0;
    for (puVar2 = *(undefined4 **)((int)&pCVar1->field_0x8 + 4); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[3]) {
      if (param_2 <= (uint)puVar2[4]) {
        if ((uint)puVar2[4] <= param_2) goto LAB_101247ae;
        break;
      }
      puVar6 = puVar2;
    }
    local_8 = 0;
    puVar2 = operator_new((uint)unaff_EDI,unaff_ESI);
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[4] = 0xffffffff;
      puVar2[1] = 0;
      puVar2[7] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      uVar3 = GetTypeSize((uchar *)&local_8,unaff_EDI,(ulong *)unaff_ESI);
      *puVar2 = 3;
      puVar2[1] = *(undefined4 *)(pCVar1->pad_0x0 + 4);
      puVar2[6] = *(undefined4 *)pCVar1[1].pad_0x0;
      puVar2[5] = uVar3 / uVar4;
      puVar2[4] = param_2;
      iVar5 = *(int *)(pCVar1[1].pad_0x0 + 4);
      puVar2[7] = iVar5;
      uVar4 = (local_8 * param_2) / uVar4;
      if (uVar4 != 0) {
        do {
          iVar5 = *(int *)(iVar5 + 0xc);
          puVar2[7] = iVar5;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
      if (puVar6 == (undefined4 *)0x0) {
        puVar2[3] = *(undefined4 *)((int)&pCVar1->field_0x8 + 4);
        *(undefined4 **)((int)&pCVar1->field_0x8 + 4) = puVar2;
      }
      else {
        puVar2[3] = puVar6[3];
        puVar6[3] = puVar2;
      }
LAB_101247ae:
      return (char *)~(uint)puVar2;
    }
  }
  return (char *)0x0;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetAnnotation
// Address: 101247d0   Size: 97 bytes
// Mangled: ?GetAnnotation@CEffectCompiler@Compiler@D3DXEffects@@UAGPBDPBDI@Z
// ==========================================================================
/* public: virtual char const * __stdcall D3DXEffects::Compiler::CEffectCompiler::GetAnnotation(char
   const *,unsigned int) */

char * D3DXEffects::Compiler::CEffectCompiler::GetAnnotation
                 (CEffectCompiler *this,char *param_2,uint param_3)

{
  CHandle *pCVar1;
  CTechnique *pCVar2;
  CPass *pCVar3;
  uint uVar4;
  CEffectCompiler *this_00;
  uint uVar5;
  
  if (param_2 == (char *)0x0) {
    return (char *)0x0;
  }
  pCVar1 = FindParameter(this,param_2);
  if (pCVar1 == (CHandle *)0x0) {
    pCVar2 = FindTechnique(this,param_2);
    if (pCVar2 == (CTechnique *)0x0) {
      pCVar3 = FindPass(this_00,param_2);
      if (pCVar3 == (CPass *)0x0) {
        return (char *)0x0;
      }
      uVar5 = *(uint *)(pCVar3->pad_0x0 + 0x24);
      uVar4 = *(uint *)&pCVar3->field_0x28;
      goto LAB_10124817;
    }
    uVar5 = *(uint *)(pCVar2->pad_0x0 + 0x24);
  }
  else {
    pCVar2 = *(CTechnique **)(pCVar1->pad_0x0 + 4);
    uVar5 = *(uint *)(pCVar2->pad_0x0 + 0x28);
  }
  uVar4 = *(uint *)&pCVar2->field_0x30;
LAB_10124817:
  if (uVar5 <= param_3) {
    return (char *)0x0;
  }
  while (param_3 = param_3 + 1, param_3 < uVar5) {
    uVar4 = *(uint *)(uVar4 + 0x34);
  }
  return (char *)~uVar4;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetAnnotationByName
// Address: 10124840   Size: 35 bytes
// Mangled: ?GetAnnotationByName@CEffectCompiler@Compiler@D3DXEffects@@UAGPBDPBD0@Z
// ==========================================================================
/* public: virtual char const * __stdcall
   D3DXEffects::Compiler::CEffectCompiler::GetAnnotationByName(char const *,char const *) */

char * D3DXEffects::Compiler::CEffectCompiler::GetAnnotationByName
                 (CEffectCompiler *this,char *param_2,char *param_3)

{
  char *pcVar1;
  
  if (param_2 == (char *)0x0) {
    pcVar1 = (char *)0x0;
  }
  else {
    pcVar1 = GetAnnotationByNameEx(this,param_2,param_3,0);
  }
  return pcVar1;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetAnnotationByNameEx
// Address: 10124869   Size: 328 bytes
// Mangled: ?GetAnnotationByNameEx@CEffectCompiler@Compiler@D3DXEffects@@AAEPBDPBD0K@Z
// ==========================================================================
/* private: char const * __thiscall
   D3DXEffects::Compiler::CEffectCompiler::GetAnnotationByNameEx(char const *,char const *,unsigned
   long) */

char * __thiscall
D3DXEffects::Compiler::CEffectCompiler::GetAnnotationByNameEx
          (CEffectCompiler *this,char *param_1,char *param_2,ulong param_3)

{
  char cVar1;
  int iVar2;
  CHandle *pCVar3;
  CTechnique *pCVar4;
  CPass *pCVar5;
  int iVar6;
  uint uVar7;
  CEffectCompiler *this_00;
  char *pcVar8;
  int iVar9;
  char cVar10;
  byte bVar11;
  uint uVar12;
  char *pcVar13;
  byte *pbVar14;
  bool bVar15;
  
  if (param_2 == (char *)0x0) {
    return (char *)0x0;
  }
  if (*param_2 == '\0') {
    return (char *)0x0;
  }
  pCVar3 = FindParameter(this,param_1);
  if (pCVar3 == (CHandle *)0x0) {
    pCVar4 = FindTechnique(this,param_1);
    if (pCVar4 == (CTechnique *)0x0) {
      pCVar5 = FindPass(this_00,param_1);
      if (pCVar5 == (CPass *)0x0) {
        return (char *)0x0;
      }
      uVar12 = *(uint *)&pCVar5->field_0x28;
      goto LAB_101248bc;
    }
  }
  else {
    pCVar4 = *(CTechnique **)(pCVar3->pad_0x0 + 4);
  }
  uVar12 = *(uint *)&pCVar4->field_0x30;
LAB_101248bc:
  if (uVar12 != 0) {
    iVar9 = *(int *)((int)&this->field_0x338 + 4);
    cVar1 = *param_2;
    do {
      iVar6 = *(int *)(*(int *)(uVar12 + 4) + 0x40) + *(int *)(uVar12 + 0x18) + iVar9;
      iVar2 = *(int *)(iVar6 + 8);
      if (*(int *)(iVar2 + iVar9) != 0) {
        pcVar8 = (char *)(iVar9 + 4 + iVar2);
        if (pcVar8 != (char *)0x0) {
          pcVar13 = param_2;
          cVar10 = cVar1;
          if (cVar1 == *pcVar8) {
            do {
              bVar15 = cVar10 == '\0';
              cVar10 = '\0';
              if (bVar15) break;
              pcVar13 = pcVar13 + 1;
              pcVar8 = pcVar8 + 1;
              cVar10 = *pcVar13;
            } while (cVar10 == *pcVar8);
          }
          if (cVar10 == *pcVar8) {
            return (char *)~uVar12;
          }
          if (*pcVar8 == '\0') {
            if (cVar10 == '.') {
              pbVar14 = (byte *)(pcVar13 + 1);
              pcVar8 = (char *)~uVar12;
              goto LAB_1012499f;
            }
            if (cVar10 == '[') {
              pbVar14 = (byte *)(pcVar13 + 1);
              if (9 < (byte)(*pbVar14 - 0x30)) {
                return (char *)0x0;
              }
              uVar7 = atoi();
              if (*(uint *)(iVar6 + 0x10) <= uVar7) {
                return (char *)0x0;
              }
              bVar11 = *pbVar14;
              if ('/' < (char)bVar11) goto LAB_10124952;
              goto LAB_10124963;
            }
          }
        }
        iVar9 = *(int *)((int)&this->field_0x338 + 4);
      }
      uVar12 = *(uint *)(uVar12 + 0x34);
    } while (uVar12 != 0);
  }
  return (char *)0x0;
  while( true ) {
    pbVar14 = pbVar14 + 1;
    bVar11 = *pbVar14;
    if ((char)bVar11 < '0') break;
LAB_10124952:
    if (0x39 < bVar11) break;
  }
LAB_10124963:
  if (bVar11 != 0x5d) {
    return (char *)0x0;
  }
  pcVar8 = GetParameterElementEx(this,(char *)~uVar12,uVar7,param_3);
  if (pcVar8 == (char *)0x0) {
    return (char *)0x0;
  }
  if (pbVar14[1] == 0) {
    return pcVar8;
  }
  if (pbVar14[1] != 0x2e) {
    return (char *)0x0;
  }
  pbVar14 = pbVar14 + 2;
LAB_1012499f:
  pcVar8 = GetParameterByNameEx(this,pcVar8,(char *)pbVar14,param_3);
  return pcVar8;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetTechnique
// Address: 101249c0   Size: 47 bytes
// Mangled: ?GetTechnique@CEffectCompiler@Compiler@D3DXEffects@@UAGPBDI@Z
// ==========================================================================
/* public: virtual char const * __stdcall
   D3DXEffects::Compiler::CEffectCompiler::GetTechnique(unsigned int) */

char * D3DXEffects::Compiler::CEffectCompiler::GetTechnique(CEffectCompiler *this,uint param_2)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  
  uVar1 = *(uint *)((int)&this->field_0x318 + 4);
  if (param_2 < uVar1) {
    uVar3 = *(uint *)&this->field_0x340;
    while (param_2 = param_2 + 1, param_2 < uVar1) {
      uVar3 = *(uint *)(uVar3 + 0x34);
    }
    pcVar2 = (char *)~uVar3;
  }
  else {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetTechniqueByName
// Address: 10124a00   Size: 30 bytes
// Mangled: ?GetTechniqueByName@CEffectCompiler@Compiler@D3DXEffects@@UAGPBDPBD@Z
// ==========================================================================
/* public: virtual char const * __stdcall
   D3DXEffects::Compiler::CEffectCompiler::GetTechniqueByName(char const *) */

char * D3DXEffects::Compiler::CEffectCompiler::GetTechniqueByName
                 (CEffectCompiler *this,char *param_2)

{
  CTechnique *pCVar1;
  
  pCVar1 = FindTechnique(this,param_2);
  return (char *)(-(uint)(pCVar1 != (CTechnique *)0x0) & ~(uint)pCVar1);
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetPass
// Address: 10124a30   Size: 48 bytes
// Mangled: ?GetPass@CEffectCompiler@Compiler@D3DXEffects@@UAGPBDPBDI@Z
// ==========================================================================
/* public: virtual char const * __stdcall D3DXEffects::Compiler::CEffectCompiler::GetPass(char const
   *,unsigned int) */

char * D3DXEffects::Compiler::CEffectCompiler::GetPass
                 (CEffectCompiler *this,char *param_2,uint param_3)

{
  undefined1 *puVar1;
  CTechnique *pCVar2;
  
  pCVar2 = FindTechnique(this,param_2);
  if ((pCVar2 == (CTechnique *)0x0) ||
     (puVar1 = pCVar2->pad_0x0, *(uint *)(puVar1 + 0x28) <= param_3)) {
    return (char *)0x0;
  }
  do {
    pCVar2 = *(CTechnique **)(pCVar2->pad_0x0 + 0x2c);
    param_3 = param_3 + 1;
  } while (param_3 < *(uint *)(puVar1 + 0x28));
  return (char *)~(uint)pCVar2;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetPassByName
// Address: 10124a70   Size: 98 bytes
// Mangled: ?GetPassByName@CEffectCompiler@Compiler@D3DXEffects@@UAGPBDPBD0@Z
// ==========================================================================
/* public: virtual char const * __stdcall D3DXEffects::Compiler::CEffectCompiler::GetPassByName(char
   const *,char const *) */

char * D3DXEffects::Compiler::CEffectCompiler::GetPassByName
                 (CEffectCompiler *this,char *param_2,char *param_3)

{
  byte bVar1;
  CTechnique *pCVar2;
  char *pcVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  
  pCVar2 = FindTechnique(this,param_2);
  if (pCVar2 == (CTechnique *)0x0) {
LAB_10124a85:
    pcVar3 = (char *)0x0;
  }
  else {
LAB_10124ac5:
    do {
      pCVar2 = *(CTechnique **)(pCVar2->pad_0x0 + 0x2c);
      if (pCVar2 == (CTechnique *)0x0) goto LAB_10124a85;
      pbVar4 = *(byte **)(pCVar2->pad_0x0 + 0x20);
      if (param_3 != (char *)0x0) {
        if (pbVar4 == (byte *)0x0) goto LAB_10124ac5;
        pbVar5 = (byte *)param_3;
        do {
          bVar1 = *pbVar5;
          bVar6 = bVar1 < *pbVar4;
          if (bVar1 != *pbVar4) {
LAB_10124abc:
            pbVar4 = (byte *)(-(uint)bVar6 | 1);
            goto LAB_10124ac1;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar5[1];
          bVar6 = bVar1 < pbVar4[1];
          if (bVar1 != pbVar4[1]) goto LAB_10124abc;
          pbVar5 = pbVar5 + 2;
          pbVar4 = pbVar4 + 2;
        } while (bVar1 != 0);
        pbVar4 = (byte *)0x0;
      }
LAB_10124ac1:
    } while (pbVar4 != (byte *)0x0);
    pcVar3 = (char *)~(uint)pCVar2;
  }
  return pcVar3;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetFunction
// Address: 10124ae0   Size: 47 bytes
// Mangled: ?GetFunction@CEffectCompiler@Compiler@D3DXEffects@@UAGPBDI@Z
// ==========================================================================
/* public: virtual char const * __stdcall
   D3DXEffects::Compiler::CEffectCompiler::GetFunction(unsigned int) */

char * D3DXEffects::Compiler::CEffectCompiler::GetFunction(CEffectCompiler *this,uint param_2)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  
  uVar1 = *(uint *)((int)&this->field_0x320 + 4);
  if (param_2 < uVar1) {
    uVar3 = *(uint *)&this->field_0x348;
    while (param_2 = param_2 + 1, param_2 < uVar1) {
      uVar3 = *(uint *)(uVar3 + 0x28);
    }
    pcVar2 = (char *)~uVar3;
  }
  else {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetFunctionByName
// Address: 10124b20   Size: 30 bytes
// Mangled: ?GetFunctionByName@CEffectCompiler@Compiler@D3DXEffects@@UAGPBDPBD@Z
// ==========================================================================
/* public: virtual char const * __stdcall
   D3DXEffects::Compiler::CEffectCompiler::GetFunctionByName(char const *) */

char * D3DXEffects::Compiler::CEffectCompiler::GetFunctionByName
                 (CEffectCompiler *this,char *param_2)

{
  CFunction *pCVar1;
  
  pCVar1 = FindFunction(this,param_2);
  return (char *)(-(uint)(pCVar1 != (CFunction *)0x0) & ~(uint)pCVar1);
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::_Set
// Address: 10125562   Size: 644 bytes
// Mangled: ?_Set@CEffectCompiler@Compiler@D3DXEffects@@AAEJPAPAUSType@3@PAPAVCNode@D3DXShader@@PAPAEH@Z
// ==========================================================================
/* private: long __thiscall D3DXEffects::Compiler::CEffectCompiler::_Set(struct D3DXEffects::SType *
   *,class D3DXShader::CNode * *,unsigned char * *,int) */

long __thiscall
D3DXEffects::Compiler::CEffectCompiler::_Set
          (CEffectCompiler *this,SType **param_1,CNode **param_2,uchar **param_3,int param_4)

{
  char cVar1;
  SType *pSVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  uchar *puVar7;
  int iVar8;
  uint uVar9;
  undefined8 *this_00;
  uint uVar10;
  char *local_c;
  
  pSVar2 = *param_1;
  uVar10 = 0;
  iVar8 = *(int *)(pSVar2 + 0x10);
  iVar3 = *(int *)pSVar2;
  if (iVar8 == 0) {
    iVar8 = 1;
  }
  if (param_4 != 0) {
    iVar8 = 1;
  }
  iVar4 = *(int *)(pSVar2 + 4);
  if ((((iVar4 != 0) && (iVar4 != 1)) && (iVar4 != 2)) && (iVar4 != 3)) {
    if (iVar4 != 4) {
      if (iVar4 != 5) {
        return -0x7fffbffb;
      }
      uVar10 = *(uint *)(pSVar2 + 0x14);
      lVar6 = 0;
      *param_1 = pSVar2 + 0x18;
      do {
        if (iVar8 == 0) {
          return lVar6;
        }
        *param_1 = pSVar2 + 0x18;
        uVar9 = 0;
        if (uVar10 != 0) {
          do {
            lVar6 = _Set(this,param_1,param_2,param_3,0);
            if (lVar6 < 0) {
              return lVar6;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar10);
        }
        iVar8 = iVar8 + -1;
      } while( true );
    }
    if (iVar8 != 0) {
      if (iVar3 == 4) {
        do {
          if (*param_2 == (CNode *)0x0) break;
          puVar7 = (uchar *)0x0;
          local_c = (char *)0x0;
          pcVar5 = *(char **)*param_3;
          if (pcVar5 != (char *)0x0) {
            this_00 = &this->field_0x10;
            D3DXShader::CPreProcessor::EnterCriticalSection((CPreProcessor *)this_00);
            local_c = pcVar5;
            do {
              cVar1 = *local_c;
              local_c = local_c + 1;
            } while (cVar1 != '\0');
            local_c = local_c + (1 - (int)(pcVar5 + 1));
            puVar7 = D3DXCore::CAlloc::Alloc(D3DXShader::CNode::s_pAlloc,(uint)local_c,1);
            if (puVar7 == (uchar *)0x0) {
              D3DXShader::CPreProcessor::LeaveCriticalSection((CPreProcessor *)this_00);
              return -0x7ff8fff2;
            }
            memcpy(puVar7,pcVar5,(size_t)local_c);
            D3DXShader::CPreProcessor::LeaveCriticalSection((CPreProcessor *)this_00);
          }
          *(uchar **)(*(int *)(*param_2 + 8) + 0x18) = puVar7;
          *(char **)(*(int *)(*param_2 + 8) + 0x1c) = local_c;
          *param_3 = *param_3 + 4;
          *param_2 = *(CNode **)(*param_2 + 0xc);
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      else {
        do {
          if (*param_2 == (CNode *)0x0) break;
          *param_3 = *param_3 + 4;
          *param_2 = *(CNode **)(*param_2 + 0xc);
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
    }
    *param_1 = *param_1 + 0x14;
    return 0;
  }
  uVar9 = *(int *)(pSVar2 + 0x18) * *(int *)(*param_1 + 0x14) * iVar8;
  if (iVar3 == 1) {
    uVar10 = 0;
    if (uVar9 != 0) {
      do {
        if (*param_2 == (CNode *)0x0) break;
        iVar8 = uVar10 * 4;
        uVar10 = uVar10 + 1;
        *(uint *)(*(int *)(*param_2 + 8) + 0x18) = (uint)(*(int *)(*param_3 + iVar8) != 0);
        *param_2 = *(CNode **)(*param_2 + 0xc);
      } while (uVar10 < uVar9);
    }
  }
  else {
    if (iVar3 == 2) {
      if (uVar9 != 0) {
        do {
          if (*param_2 == (CNode *)0x0) break;
          iVar8 = uVar10 * 4;
          uVar10 = uVar10 + 1;
          *(undefined4 *)(*(int *)(*param_2 + 8) + 0x18) = *(undefined4 *)(*param_3 + iVar8);
          *param_2 = *(CNode **)(*param_2 + 0xc);
        } while (uVar10 < uVar9);
      }
      *param_3 = *param_3 + uVar9 * 4;
      goto LAB_101257d9;
    }
    if (iVar3 != 3) {
      return -0x7fffbffb;
    }
    if (uVar9 != 0) {
      do {
        if (*param_2 == (CNode *)0x0) break;
        iVar8 = uVar10 * 4;
        uVar10 = uVar10 + 1;
        *(double *)(*(int *)(*param_2 + 8) + 0x18) = (double)*(float *)(*param_3 + iVar8);
        *param_2 = *(CNode **)(*param_2 + 0xc);
      } while (uVar10 < uVar9);
    }
  }
  *param_3 = *param_3 + uVar9 * 4;
LAB_101257d9:
  *param_1 = *param_1 + 0x1c;
  return 0;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::SetValue
// Address: 101257f0   Size: 133 bytes
// Mangled: ?SetValue@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPBXI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::SetValue(char const *,void
   const *,unsigned int) */

long D3DXEffects::Compiler::CEffectCompiler::SetValue
               (CEffectCompiler *this,char *param_2,void *param_3,uint param_4)

{
  long lVar1;
  CHandle *pCVar2;
  SType *local_10;
  CNode *local_c;
  uchar *local_8;
  
  if ((param_4 == 0) || (param_3 != (void *)0x0)) {
    pCVar2 = FindValue(this,param_2,1);
    if ((pCVar2 == (CHandle *)0x0) ||
       ((param_4 != 0xffffffff && (param_4 < *(uint *)((int)&pCVar2->field_0x10 + 4))))) {
      lVar1 = -0x7789f794;
    }
    else {
      local_c = *(CNode **)(pCVar2[1].pad_0x0 + 4);
      local_8 = param_3;
      local_10 = (SType *)(*(int *)(*(int *)(pCVar2->pad_0x0 + 4) + 0x40) +
                           *(int *)((int)&this->field_0x338 + 4) + *(int *)pCVar2[1].pad_0x0);
      lVar1 = _Set(this,&local_10,&local_c,&local_8,(uint)(*(int *)&pCVar2->field_0x10 != -1));
    }
  }
  else {
    lVar1 = -0x7789f794;
  }
  return lVar1;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetValue
// Address: 10125a70   Size: 129 bytes
// Mangled: ?GetValue@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPAXI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::GetValue(char const *,void
   *,unsigned int) */

long D3DXEffects::Compiler::CEffectCompiler::GetValue
               (CEffectCompiler *this,char *param_2,void *param_3,uint param_4)

{
  long lVar1;
  CHandle *pCVar2;
  uchar **unaff_EBX;
  int unaff_EDI;
  SType *local_8;
  
  if ((param_4 == 0) || (param_3 != (void *)0x0)) {
    pCVar2 = FindValue(this,param_2,1);
    if ((pCVar2 == (CHandle *)0x0) ||
       ((param_4 != 0xffffffff && (param_4 < *(uint *)((int)&pCVar2->field_0x10 + 4))))) {
      lVar1 = -0x7789f794;
    }
    else {
      local_8 = param_3;
      lVar1 = _Get(&local_8,(CNode **)(uint)(*(int *)&pCVar2->field_0x10 != -1),unaff_EBX,unaff_EDI)
      ;
    }
  }
  else {
    lVar1 = -0x7789f794;
  }
  return lVar1;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::SetMatrix
// Address: 10125b00   Size: 557 bytes
// Mangled: ?SetMatrix@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPBUD3DXMATRIX@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::SetMatrix(char const
   *,struct D3DXMATRIX const *) */

long D3DXEffects::Compiler::CEffectCompiler::SetMatrix
               (CEffectCompiler *this,char *param_2,D3DXMATRIX *param_3)

{
  uint uVar1;
  uint uVar2;
  CHandle *pCVar3;
  int iVar4;
  long lVar5;
  float unaff_ESI;
  uint uVar6;
  uint uVar7;
  CNode *unaff_EDI;
  uint uVar8;
  uint uVar9;
  int local_14;
  
  if (param_3 == (D3DXMATRIX *)0x0) {
    lVar5 = -0x7789f794;
  }
  else {
    local_14 = 1;
    pCVar3 = FindValue(this,param_2,1);
    if ((pCVar3 == (CHandle *)0x0) ||
       ((iVar4 = *(int *)(*(int *)(pCVar3->pad_0x0 + 4) + 0x40) +
                 *(int *)((int)&this->field_0x338 + 4) + *(int *)pCVar3[1].pad_0x0,
        *(int *)(iVar4 + 0x10) != 0 && (*(int *)&pCVar3->field_0x10 == -1)))) {
      lVar5 = -0x7789f794;
    }
    else if (*(int *)(iVar4 + 4) == 2) {
      uVar1 = *(uint *)(iVar4 + 0x14);
      lVar5 = 0;
      uVar2 = *(uint *)(iVar4 + 0x18);
      uVar6 = uVar1;
      if (4 < uVar1) {
        uVar6 = 4;
      }
      uVar9 = uVar2;
      if (4 < uVar2) {
        uVar9 = 4;
      }
      do {
        uVar8 = 0;
        if (uVar6 != 0) {
          do {
            uVar7 = 0;
            if (uVar9 != 0) {
              do {
                lVar5 = SetF(unaff_EDI,unaff_ESI);
                if (lVar5 < 0) {
                  return lVar5;
                }
                uVar7 = uVar7 + 1;
              } while (uVar7 < uVar9);
            }
            if (uVar7 < uVar2) {
              iVar4 = uVar2 - uVar7;
              do {
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar6);
        }
        if (uVar8 < uVar1) {
          iVar4 = uVar1 - uVar8;
          do {
            if (uVar2 != 0) {
              uVar8 = uVar2;
              do {
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
            }
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
    else if (*(int *)(iVar4 + 4) == 3) {
      uVar1 = *(uint *)(iVar4 + 0x14);
      lVar5 = 0;
      uVar2 = *(uint *)(iVar4 + 0x18);
      uVar6 = uVar1;
      if (4 < uVar1) {
        uVar6 = 4;
      }
      uVar9 = uVar2;
      if (4 < uVar2) {
        uVar9 = 4;
      }
      do {
        uVar8 = 0;
        if (uVar6 != 0) {
          do {
            uVar7 = 0;
            if (uVar9 != 0) {
              do {
                lVar5 = SetF(unaff_EDI,unaff_ESI);
                if (lVar5 < 0) {
                  return lVar5;
                }
                uVar7 = uVar7 + 1;
              } while (uVar7 < uVar9);
            }
            if (uVar7 < uVar2) {
              iVar4 = uVar2 - uVar7;
              do {
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar6);
        }
        if (uVar8 < uVar1) {
          iVar4 = uVar1 - uVar8;
          do {
            if (uVar2 != 0) {
              uVar8 = uVar2;
              do {
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
            }
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
    else {
      lVar5 = -0x7789f794;
    }
  }
  return lVar5;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetMatrix
// Address: 10125d40   Size: 543 bytes
// Mangled: ?GetMatrix@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPAUD3DXMATRIX@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::GetMatrix(char const
   *,struct D3DXMATRIX *) */

long D3DXEffects::Compiler::CEffectCompiler::GetMatrix
               (CEffectCompiler *this,char *param_2,D3DXMATRIX *param_3)

{
  uint uVar1;
  uint uVar2;
  CHandle *pCVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  CNode *unaff_EBX;
  uint uVar7;
  long lVar8;
  float *unaff_EDI;
  uint uVar9;
  int local_c;
  
  if (param_3 != (D3DXMATRIX *)0x0) {
    local_c = 1;
    pCVar3 = FindValue(this,param_2,1);
    if ((pCVar3 != (CHandle *)0x0) &&
       ((iVar4 = *(int *)(*(int *)(pCVar3->pad_0x0 + 4) + 0x40) +
                 *(int *)((int)&this->field_0x338 + 4) + *(int *)pCVar3[1].pad_0x0,
        *(int *)(iVar4 + 0x10) == 0 || (*(int *)&pCVar3->field_0x10 != -1)))) {
      if (*(int *)(iVar4 + 4) == 2) {
        lVar8 = 0;
        uVar1 = *(uint *)(iVar4 + 0x14);
        uVar2 = *(uint *)(iVar4 + 0x18);
        uVar5 = uVar1;
        if (4 < uVar1) {
          uVar5 = 4;
        }
        uVar6 = uVar2;
        if (4 < uVar2) {
          uVar6 = 4;
        }
        memset(param_3,0,0x40);
        do {
          uVar7 = 0;
          if (uVar5 != 0) {
            do {
              uVar9 = 0;
              if (uVar6 != 0) {
                do {
                  lVar8 = GetF(unaff_EBX,unaff_EDI);
                  if (lVar8 < 0) {
                    return lVar8;
                  }
                  uVar9 = uVar9 + 1;
                } while (uVar9 < uVar6);
              }
              if (uVar9 < uVar2) {
                iVar4 = uVar2 - uVar9;
                do {
                  iVar4 = iVar4 + -1;
                } while (iVar4 != 0);
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar5);
          }
          if (uVar7 < uVar1) {
            iVar4 = uVar1 - uVar7;
            do {
              if (uVar2 != 0) {
                uVar7 = uVar2;
                do {
                  uVar7 = uVar7 - 1;
                } while (uVar7 != 0);
              }
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
          }
          local_c = local_c + -1;
        } while (local_c != 0);
        return lVar8;
      }
      if (*(int *)(iVar4 + 4) != 3) {
        return -0x7789f794;
      }
      lVar8 = 0;
      uVar1 = *(uint *)(iVar4 + 0x14);
      uVar2 = *(uint *)(iVar4 + 0x18);
      uVar5 = uVar1;
      if (4 < uVar1) {
        uVar5 = 4;
      }
      uVar6 = uVar2;
      if (4 < uVar2) {
        uVar6 = 4;
      }
      memset(param_3,0,0x40);
      do {
        uVar7 = 0;
        if (uVar5 != 0) {
          do {
            uVar9 = 0;
            if (uVar6 != 0) {
              do {
                lVar8 = GetF(unaff_EBX,unaff_EDI);
                if (lVar8 < 0) {
                  return lVar8;
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 < uVar6);
            }
            if (uVar9 < uVar2) {
              iVar4 = uVar2 - uVar9;
              do {
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar5);
        }
        if (uVar7 < uVar1) {
          iVar4 = uVar1 - uVar7;
          do {
            if (uVar2 != 0) {
              uVar7 = uVar2;
              do {
                uVar7 = uVar7 - 1;
              } while (uVar7 != 0);
            }
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        local_c = local_c + -1;
      } while (local_c != 0);
      return lVar8;
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::SetMatrixTranspose
// Address: 10125f70   Size: 557 bytes
// Mangled: ?SetMatrixTranspose@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPBUD3DXMATRIX@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::SetMatrixTranspose(char
   const *,struct D3DXMATRIX const *) */

long D3DXEffects::Compiler::CEffectCompiler::SetMatrixTranspose
               (CEffectCompiler *this,char *param_2,D3DXMATRIX *param_3)

{
  uint uVar1;
  uint uVar2;
  CHandle *pCVar3;
  int iVar4;
  long lVar5;
  float unaff_ESI;
  uint uVar6;
  uint uVar7;
  CNode *unaff_EDI;
  uint uVar8;
  uint uVar9;
  int local_14;
  
  if (param_3 == (D3DXMATRIX *)0x0) {
    lVar5 = -0x7789f794;
  }
  else {
    local_14 = 1;
    pCVar3 = FindValue(this,param_2,1);
    if ((pCVar3 == (CHandle *)0x0) ||
       ((iVar4 = *(int *)(*(int *)(pCVar3->pad_0x0 + 4) + 0x40) +
                 *(int *)((int)&this->field_0x338 + 4) + *(int *)pCVar3[1].pad_0x0,
        *(int *)(iVar4 + 0x10) != 0 && (*(int *)&pCVar3->field_0x10 == -1)))) {
      lVar5 = -0x7789f794;
    }
    else if (*(int *)(iVar4 + 4) == 2) {
      uVar1 = *(uint *)(iVar4 + 0x14);
      lVar5 = 0;
      uVar2 = *(uint *)(iVar4 + 0x18);
      uVar6 = uVar1;
      if (4 < uVar1) {
        uVar6 = 4;
      }
      uVar9 = uVar2;
      if (4 < uVar2) {
        uVar9 = 4;
      }
      do {
        uVar8 = 0;
        if (uVar6 != 0) {
          do {
            uVar7 = 0;
            if (uVar9 != 0) {
              do {
                lVar5 = SetF(unaff_EDI,unaff_ESI);
                if (lVar5 < 0) {
                  return lVar5;
                }
                uVar7 = uVar7 + 1;
              } while (uVar7 < uVar9);
            }
            if (uVar7 < uVar2) {
              iVar4 = uVar2 - uVar7;
              do {
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar6);
        }
        if (uVar8 < uVar1) {
          iVar4 = uVar1 - uVar8;
          do {
            if (uVar2 != 0) {
              uVar8 = uVar2;
              do {
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
            }
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
    else if (*(int *)(iVar4 + 4) == 3) {
      uVar1 = *(uint *)(iVar4 + 0x14);
      lVar5 = 0;
      uVar2 = *(uint *)(iVar4 + 0x18);
      uVar6 = uVar1;
      if (4 < uVar1) {
        uVar6 = 4;
      }
      uVar9 = uVar2;
      if (4 < uVar2) {
        uVar9 = 4;
      }
      do {
        uVar8 = 0;
        if (uVar6 != 0) {
          do {
            uVar7 = 0;
            if (uVar9 != 0) {
              do {
                lVar5 = SetF(unaff_EDI,unaff_ESI);
                if (lVar5 < 0) {
                  return lVar5;
                }
                uVar7 = uVar7 + 1;
              } while (uVar7 < uVar9);
            }
            if (uVar7 < uVar2) {
              iVar4 = uVar2 - uVar7;
              do {
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar6);
        }
        if (uVar8 < uVar1) {
          iVar4 = uVar1 - uVar8;
          do {
            if (uVar2 != 0) {
              uVar8 = uVar2;
              do {
                uVar8 = uVar8 - 1;
              } while (uVar8 != 0);
            }
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
    else {
      lVar5 = -0x7789f794;
    }
  }
  return lVar5;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetMatrixTranspose
// Address: 101261b0   Size: 543 bytes
// Mangled: ?GetMatrixTranspose@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPAUD3DXMATRIX@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::GetMatrixTranspose(char
   const *,struct D3DXMATRIX *) */

long D3DXEffects::Compiler::CEffectCompiler::GetMatrixTranspose
               (CEffectCompiler *this,char *param_2,D3DXMATRIX *param_3)

{
  uint uVar1;
  uint uVar2;
  CHandle *pCVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  CNode *unaff_EBX;
  uint uVar7;
  long lVar8;
  float *unaff_EDI;
  uint uVar9;
  int local_c;
  
  if (param_3 != (D3DXMATRIX *)0x0) {
    local_c = 1;
    pCVar3 = FindValue(this,param_2,1);
    if ((pCVar3 != (CHandle *)0x0) &&
       ((iVar4 = *(int *)(*(int *)(pCVar3->pad_0x0 + 4) + 0x40) +
                 *(int *)((int)&this->field_0x338 + 4) + *(int *)pCVar3[1].pad_0x0,
        *(int *)(iVar4 + 0x10) == 0 || (*(int *)&pCVar3->field_0x10 != -1)))) {
      if (*(int *)(iVar4 + 4) == 2) {
        lVar8 = 0;
        uVar1 = *(uint *)(iVar4 + 0x14);
        uVar2 = *(uint *)(iVar4 + 0x18);
        uVar5 = uVar1;
        if (4 < uVar1) {
          uVar5 = 4;
        }
        uVar6 = uVar2;
        if (4 < uVar2) {
          uVar6 = 4;
        }
        memset(param_3,0,0x40);
        do {
          uVar7 = 0;
          if (uVar5 != 0) {
            do {
              uVar9 = 0;
              if (uVar6 != 0) {
                do {
                  lVar8 = GetF(unaff_EBX,unaff_EDI);
                  if (lVar8 < 0) {
                    return lVar8;
                  }
                  uVar9 = uVar9 + 1;
                } while (uVar9 < uVar6);
              }
              if (uVar9 < uVar2) {
                iVar4 = uVar2 - uVar9;
                do {
                  iVar4 = iVar4 + -1;
                } while (iVar4 != 0);
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar5);
          }
          if (uVar7 < uVar1) {
            iVar4 = uVar1 - uVar7;
            do {
              if (uVar2 != 0) {
                uVar7 = uVar2;
                do {
                  uVar7 = uVar7 - 1;
                } while (uVar7 != 0);
              }
              iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
          }
          local_c = local_c + -1;
        } while (local_c != 0);
        return lVar8;
      }
      if (*(int *)(iVar4 + 4) != 3) {
        return -0x7789f794;
      }
      lVar8 = 0;
      uVar1 = *(uint *)(iVar4 + 0x14);
      uVar2 = *(uint *)(iVar4 + 0x18);
      uVar5 = uVar1;
      if (4 < uVar1) {
        uVar5 = 4;
      }
      uVar6 = uVar2;
      if (4 < uVar2) {
        uVar6 = 4;
      }
      memset(param_3,0,0x40);
      do {
        uVar7 = 0;
        if (uVar5 != 0) {
          do {
            uVar9 = 0;
            if (uVar6 != 0) {
              do {
                lVar8 = GetF(unaff_EBX,unaff_EDI);
                if (lVar8 < 0) {
                  return lVar8;
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 < uVar6);
            }
            if (uVar9 < uVar2) {
              iVar4 = uVar2 - uVar9;
              do {
                iVar4 = iVar4 + -1;
              } while (iVar4 != 0);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar5);
        }
        if (uVar7 < uVar1) {
          iVar4 = uVar1 - uVar7;
          do {
            if (uVar2 != 0) {
              uVar7 = uVar2;
              do {
                uVar7 = uVar7 - 1;
              } while (uVar7 != 0);
            }
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        local_c = local_c + -1;
      } while (local_c != 0);
      return lVar8;
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::SetMatrixArray
// Address: 101263e0   Size: 133 bytes
// Mangled: ?SetMatrixArray@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPBUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::SetMatrixArray(char const
   *,struct D3DXMATRIX const *,unsigned int) */

long D3DXEffects::Compiler::CEffectCompiler::SetMatrixArray
               (CEffectCompiler *this,char *param_2,D3DXMATRIX *param_3,uint param_4)

{
  CHandle *pCVar1;
  long lVar2;
  int iVar3;
  D3DXMATRIX *unaff_EBX;
  uint unaff_ESI;
  
  if ((param_4 != 0) && (param_3 == (D3DXMATRIX *)0x0)) {
    return -0x7789f794;
  }
  pCVar1 = FindValue(this,param_2,1);
  if ((((pCVar1 != (CHandle *)0x0) &&
       (iVar3 = *(int *)(*(int *)(pCVar1->pad_0x0 + 4) + 0x40) +
                *(int *)((int)&this->field_0x338 + 4) + *(int *)pCVar1[1].pad_0x0,
       param_4 <= *(uint *)(iVar3 + 0x10))) && (*(int *)(iVar3 + 0x10) != 0)) &&
     (*(int *)&pCVar1->field_0x10 == -1)) {
    if (*(int *)(iVar3 + 4) == 2) {
      lVar2 = SetMat((SType *)param_3,(CNode *)param_4,unaff_EBX,unaff_ESI);
      return lVar2;
    }
    if (*(int *)(iVar3 + 4) == 3) {
      lVar2 = SetMatT((SType *)param_3,(CNode *)param_4,unaff_EBX,unaff_ESI);
      return lVar2;
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::SetMatrixTransposeArray
// Address: 10126470   Size: 133 bytes
// Mangled: ?SetMatrixTransposeArray@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPBUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __stdcall
   D3DXEffects::Compiler::CEffectCompiler::SetMatrixTransposeArray(char const *,struct D3DXMATRIX
   const *,unsigned int) */

long D3DXEffects::Compiler::CEffectCompiler::SetMatrixTransposeArray
               (CEffectCompiler *this,char *param_2,D3DXMATRIX *param_3,uint param_4)

{
  CHandle *pCVar1;
  long lVar2;
  int iVar3;
  D3DXMATRIX *unaff_EBX;
  uint unaff_ESI;
  
  if ((param_4 != 0) && (param_3 == (D3DXMATRIX *)0x0)) {
    return -0x7789f794;
  }
  pCVar1 = FindValue(this,param_2,1);
  if ((((pCVar1 != (CHandle *)0x0) &&
       (iVar3 = *(int *)(*(int *)(pCVar1->pad_0x0 + 4) + 0x40) +
                *(int *)((int)&this->field_0x338 + 4) + *(int *)pCVar1[1].pad_0x0,
       param_4 <= *(uint *)(iVar3 + 0x10))) && (*(int *)(iVar3 + 0x10) != 0)) &&
     (*(int *)&pCVar1->field_0x10 == -1)) {
    if (*(int *)(iVar3 + 4) == 2) {
      lVar2 = SetMatT((SType *)param_3,(CNode *)param_4,unaff_EBX,unaff_ESI);
      return lVar2;
    }
    if (*(int *)(iVar3 + 4) == 3) {
      lVar2 = SetMat((SType *)param_3,(CNode *)param_4,unaff_EBX,unaff_ESI);
      return lVar2;
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetMatrixArray
// Address: 10126500   Size: 134 bytes
// Mangled: ?GetMatrixArray@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPAUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::GetMatrixArray(char const
   *,struct D3DXMATRIX *,unsigned int) */

long D3DXEffects::Compiler::CEffectCompiler::GetMatrixArray
               (CEffectCompiler *this,char *param_2,D3DXMATRIX *param_3,uint param_4)

{
  long lVar1;
  CHandle *pCVar2;
  int iVar3;
  D3DXMATRIX *unaff_EBX;
  uint unaff_ESI;
  
  lVar1 = 0;
  if (param_4 != 0) {
    if (param_3 == (D3DXMATRIX *)0x0) {
      lVar1 = -0x7789f794;
    }
    else {
      pCVar2 = FindValue(this,param_2,1);
      if ((((pCVar2 != (CHandle *)0x0) &&
           (iVar3 = *(int *)(*(int *)(pCVar2->pad_0x0 + 4) + 0x40) +
                    *(int *)((int)&this->field_0x338 + 4) + *(int *)pCVar2[1].pad_0x0,
           param_4 <= *(uint *)(iVar3 + 0x10))) && (*(int *)(iVar3 + 0x10) != 0)) &&
         (*(int *)&pCVar2->field_0x10 == -1)) {
        if (*(int *)(iVar3 + 4) == 2) {
          lVar1 = GetMat((SType *)param_3,(CNode *)param_4,unaff_EBX,unaff_ESI);
          return lVar1;
        }
        if (*(int *)(iVar3 + 4) == 3) {
          lVar1 = GetMatT((SType *)param_3,(CNode *)param_4,unaff_EBX,unaff_ESI);
          return lVar1;
        }
      }
      lVar1 = -0x7789f794;
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetMatrixTransposeArray
// Address: 10126590   Size: 134 bytes
// Mangled: ?GetMatrixTransposeArray@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPAUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __stdcall
   D3DXEffects::Compiler::CEffectCompiler::GetMatrixTransposeArray(char const *,struct D3DXMATRIX
   *,unsigned int) */

long D3DXEffects::Compiler::CEffectCompiler::GetMatrixTransposeArray
               (CEffectCompiler *this,char *param_2,D3DXMATRIX *param_3,uint param_4)

{
  long lVar1;
  CHandle *pCVar2;
  int iVar3;
  D3DXMATRIX *unaff_EBX;
  uint unaff_ESI;
  
  lVar1 = 0;
  if (param_4 != 0) {
    if (param_3 == (D3DXMATRIX *)0x0) {
      lVar1 = -0x7789f794;
    }
    else {
      pCVar2 = FindValue(this,param_2,1);
      if ((((pCVar2 != (CHandle *)0x0) &&
           (iVar3 = *(int *)(*(int *)(pCVar2->pad_0x0 + 4) + 0x40) +
                    *(int *)((int)&this->field_0x338 + 4) + *(int *)pCVar2[1].pad_0x0,
           param_4 <= *(uint *)(iVar3 + 0x10))) && (*(int *)(iVar3 + 0x10) != 0)) &&
         (*(int *)&pCVar2->field_0x10 == -1)) {
        if (*(int *)(iVar3 + 4) == 2) {
          lVar1 = GetMatT((SType *)param_3,(CNode *)param_4,unaff_EBX,unaff_ESI);
          return lVar1;
        }
        if (*(int *)(iVar3 + 4) == 3) {
          lVar1 = GetMat((SType *)param_3,(CNode *)param_4,unaff_EBX,unaff_ESI);
          return lVar1;
        }
      }
      lVar1 = -0x7789f794;
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::SetMatrixPointerArray
// Address: 10126620   Size: 133 bytes
// Mangled: ?SetMatrixPointerArray@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPAPBUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::SetMatrixPointerArray(char
   const *,struct D3DXMATRIX const * *,unsigned int) */

long D3DXEffects::Compiler::CEffectCompiler::SetMatrixPointerArray
               (CEffectCompiler *this,char *param_2,D3DXMATRIX **param_3,uint param_4)

{
  CHandle *pCVar1;
  long lVar2;
  int iVar3;
  D3DXMATRIX **unaff_EBX;
  uint unaff_ESI;
  
  if ((param_4 != 0) && (param_3 == (D3DXMATRIX **)0x0)) {
    return -0x7789f794;
  }
  pCVar1 = FindValue(this,param_2,1);
  if ((((pCVar1 != (CHandle *)0x0) &&
       (iVar3 = *(int *)(*(int *)(pCVar1->pad_0x0 + 4) + 0x40) +
                *(int *)((int)&this->field_0x338 + 4) + *(int *)pCVar1[1].pad_0x0,
       param_4 <= *(uint *)(iVar3 + 0x10))) && (*(int *)(iVar3 + 0x10) != 0)) &&
     (*(int *)&pCVar1->field_0x10 == -1)) {
    if (*(int *)(iVar3 + 4) == 2) {
      lVar2 = SetMatPtr((SType *)param_3,(CNode *)param_4,unaff_EBX,unaff_ESI);
      return lVar2;
    }
    if (*(int *)(iVar3 + 4) == 3) {
      lVar2 = SetMatTPtr((SType *)param_3,(CNode *)param_4,unaff_EBX,unaff_ESI);
      return lVar2;
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::SetMatrixTransposePointerArray
// Address: 101266b0   Size: 133 bytes
// Mangled: ?SetMatrixTransposePointerArray@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPAPBUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __stdcall
   D3DXEffects::Compiler::CEffectCompiler::SetMatrixTransposePointerArray(char const *,struct
   D3DXMATRIX const * *,unsigned int) */

long D3DXEffects::Compiler::CEffectCompiler::SetMatrixTransposePointerArray
               (CEffectCompiler *this,char *param_2,D3DXMATRIX **param_3,uint param_4)

{
  CHandle *pCVar1;
  long lVar2;
  int iVar3;
  D3DXMATRIX **unaff_EBX;
  uint unaff_ESI;
  
  if ((param_4 != 0) && (param_3 == (D3DXMATRIX **)0x0)) {
    return -0x7789f794;
  }
  pCVar1 = FindValue(this,param_2,1);
  if ((((pCVar1 != (CHandle *)0x0) &&
       (iVar3 = *(int *)(*(int *)(pCVar1->pad_0x0 + 4) + 0x40) +
                *(int *)((int)&this->field_0x338 + 4) + *(int *)pCVar1[1].pad_0x0,
       param_4 <= *(uint *)(iVar3 + 0x10))) && (*(int *)(iVar3 + 0x10) != 0)) &&
     (*(int *)&pCVar1->field_0x10 == -1)) {
    if (*(int *)(iVar3 + 4) == 2) {
      lVar2 = SetMatTPtr((SType *)param_3,(CNode *)param_4,unaff_EBX,unaff_ESI);
      return lVar2;
    }
    if (*(int *)(iVar3 + 4) == 3) {
      lVar2 = SetMatPtr((SType *)param_3,(CNode *)param_4,unaff_EBX,unaff_ESI);
      return lVar2;
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetMatrixPointerArray
// Address: 10126740   Size: 134 bytes
// Mangled: ?GetMatrixPointerArray@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPAPAUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::GetMatrixPointerArray(char
   const *,struct D3DXMATRIX * *,unsigned int) */

long D3DXEffects::Compiler::CEffectCompiler::GetMatrixPointerArray
               (CEffectCompiler *this,char *param_2,D3DXMATRIX **param_3,uint param_4)

{
  long lVar1;
  CHandle *pCVar2;
  int iVar3;
  D3DXMATRIX **unaff_EBX;
  uint unaff_ESI;
  
  lVar1 = 0;
  if (param_4 != 0) {
    if (param_3 == (D3DXMATRIX **)0x0) {
      lVar1 = -0x7789f794;
    }
    else {
      pCVar2 = FindValue(this,param_2,1);
      if ((((pCVar2 != (CHandle *)0x0) &&
           (iVar3 = *(int *)(*(int *)(pCVar2->pad_0x0 + 4) + 0x40) +
                    *(int *)((int)&this->field_0x338 + 4) + *(int *)pCVar2[1].pad_0x0,
           param_4 <= *(uint *)(iVar3 + 0x10))) && (*(int *)(iVar3 + 0x10) != 0)) &&
         (*(int *)&pCVar2->field_0x10 == -1)) {
        if (*(int *)(iVar3 + 4) == 2) {
          lVar1 = GetMatPtr((SType *)param_3,(CNode *)param_4,unaff_EBX,unaff_ESI);
          return lVar1;
        }
        if (*(int *)(iVar3 + 4) == 3) {
          lVar1 = GetMatTPtr((SType *)param_3,(CNode *)param_4,unaff_EBX,unaff_ESI);
          return lVar1;
        }
      }
      lVar1 = -0x7789f794;
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetMatrixTransposePointerArray
// Address: 101267d0   Size: 134 bytes
// Mangled: ?GetMatrixTransposePointerArray@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPAPAUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __stdcall
   D3DXEffects::Compiler::CEffectCompiler::GetMatrixTransposePointerArray(char const *,struct
   D3DXMATRIX * *,unsigned int) */

long D3DXEffects::Compiler::CEffectCompiler::GetMatrixTransposePointerArray
               (CEffectCompiler *this,char *param_2,D3DXMATRIX **param_3,uint param_4)

{
  long lVar1;
  CHandle *pCVar2;
  int iVar3;
  D3DXMATRIX **unaff_EBX;
  uint unaff_ESI;
  
  lVar1 = 0;
  if (param_4 != 0) {
    if (param_3 == (D3DXMATRIX **)0x0) {
      lVar1 = -0x7789f794;
    }
    else {
      pCVar2 = FindValue(this,param_2,1);
      if ((((pCVar2 != (CHandle *)0x0) &&
           (iVar3 = *(int *)(*(int *)(pCVar2->pad_0x0 + 4) + 0x40) +
                    *(int *)((int)&this->field_0x338 + 4) + *(int *)pCVar2[1].pad_0x0,
           param_4 <= *(uint *)(iVar3 + 0x10))) && (*(int *)(iVar3 + 0x10) != 0)) &&
         (*(int *)&pCVar2->field_0x10 == -1)) {
        if (*(int *)(iVar3 + 4) == 2) {
          lVar1 = GetMatTPtr((SType *)param_3,(CNode *)param_4,unaff_EBX,unaff_ESI);
          return lVar1;
        }
        if (*(int *)(iVar3 + 4) == 3) {
          lVar1 = GetMatPtr((SType *)param_3,(CNode *)param_4,unaff_EBX,unaff_ESI);
          return lVar1;
        }
      }
      lVar1 = -0x7789f794;
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::SetVectorArray
// Address: 10126860   Size: 111 bytes
// Mangled: ?SetVectorArray@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPBUD3DXVECTOR4@@I@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::SetVectorArray(char const
   *,struct D3DXVECTOR4 const *,unsigned int) */

long D3DXEffects::Compiler::CEffectCompiler::SetVectorArray
               (CEffectCompiler *this,char *param_2,D3DXVECTOR4 *param_3,uint param_4)

{
  long lVar1;
  CHandle *pCVar2;
  int iVar3;
  uint unaff_ESI;
  D3DXVECTOR4 *unaff_EDI;
  
  if ((param_4 == 0) || (param_3 != (D3DXVECTOR4 *)0x0)) {
    pCVar2 = FindValue(this,param_2,1);
    if (((pCVar2 == (CHandle *)0x0) ||
        (((iVar3 = *(int *)(*(int *)(pCVar2->pad_0x0 + 4) + 0x40) +
                   *(int *)((int)&this->field_0x338 + 4) + *(int *)pCVar2[1].pad_0x0,
          *(uint *)(iVar3 + 0x10) < param_4 || (*(int *)(iVar3 + 0x10) == 0)) ||
         (*(int *)&pCVar2->field_0x10 != -1)))) || (*(int *)(iVar3 + 4) != 1)) {
      lVar1 = -0x7789f794;
    }
    else {
      lVar1 = SetVec((SType *)param_3,(CNode *)param_4,unaff_EDI,unaff_ESI);
    }
  }
  else {
    lVar1 = -0x7789f794;
  }
  return lVar1;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetVectorArray
// Address: 101268e0   Size: 112 bytes
// Mangled: ?GetVectorArray@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPAUD3DXVECTOR4@@I@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::GetVectorArray(char const
   *,struct D3DXVECTOR4 *,unsigned int) */

long D3DXEffects::Compiler::CEffectCompiler::GetVectorArray
               (CEffectCompiler *this,char *param_2,D3DXVECTOR4 *param_3,uint param_4)

{
  long lVar1;
  CHandle *pCVar2;
  int iVar3;
  uint unaff_ESI;
  D3DXVECTOR4 *unaff_EDI;
  
  lVar1 = 0;
  if (param_4 != 0) {
    if (param_3 == (D3DXVECTOR4 *)0x0) {
      lVar1 = -0x7789f794;
    }
    else {
      pCVar2 = FindValue(this,param_2,1);
      if ((((pCVar2 == (CHandle *)0x0) ||
           (iVar3 = *(int *)(*(int *)(pCVar2->pad_0x0 + 4) + 0x40) +
                    *(int *)((int)&this->field_0x338 + 4) + *(int *)pCVar2[1].pad_0x0,
           *(uint *)(iVar3 + 0x10) < param_4)) || (*(int *)(iVar3 + 0x10) == 0)) ||
         ((*(int *)&pCVar2->field_0x10 != -1 || (*(int *)(iVar3 + 4) != 1)))) {
        lVar1 = -0x7789f794;
      }
      else {
        lVar1 = GetVec((SType *)param_3,(CNode *)param_4,unaff_EDI,unaff_ESI);
      }
    }
  }
  return lVar1;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::SetVector
// Address: 10126960   Size: 193 bytes
// Mangled: ?SetVector@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPBUD3DXVECTOR4@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::SetVector(char const
   *,struct D3DXVECTOR4 const *) */

long D3DXEffects::Compiler::CEffectCompiler::SetVector
               (CEffectCompiler *this,char *param_2,D3DXVECTOR4 *param_3)

{
  uint uVar1;
  long lVar2;
  CHandle *pCVar3;
  int iVar4;
  uint uVar5;
  float unaff_ESI;
  uint uVar6;
  CNode *unaff_EDI;
  int iVar7;
  
  if (param_3 == (D3DXVECTOR4 *)0x0) {
    lVar2 = -0x7789f794;
  }
  else {
    iVar7 = 1;
    pCVar3 = FindValue(this,param_2,1);
    if ((pCVar3 == (CHandle *)0x0) ||
       (((iVar4 = *(int *)(*(int *)(pCVar3->pad_0x0 + 4) + 0x40) +
                  *(int *)((int)&this->field_0x338 + 4) + *(int *)pCVar3[1].pad_0x0,
         *(int *)(iVar4 + 0x10) != 0 && (*(int *)&pCVar3->field_0x10 == -1)) ||
        (*(int *)(iVar4 + 4) != 1)))) {
      lVar2 = -0x7789f794;
    }
    else {
      uVar1 = *(uint *)(iVar4 + 0x14);
      lVar2 = 0;
      uVar5 = uVar1;
      if (4 < uVar1) {
        uVar5 = 4;
      }
      do {
        uVar6 = 0;
        if (uVar5 != 0) {
          do {
            lVar2 = SetF(unaff_EDI,unaff_ESI);
            if (lVar2 < 0) {
              return lVar2;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < uVar5);
        }
        if (uVar6 < uVar1) {
          iVar4 = uVar1 - uVar6;
          do {
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
  }
  return lVar2;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetVector
// Address: 10126a30   Size: 217 bytes
// Mangled: ?GetVector@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPAUD3DXVECTOR4@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::GetVector(char const
   *,struct D3DXVECTOR4 *) */

long D3DXEffects::Compiler::CEffectCompiler::GetVector
               (CEffectCompiler *this,char *param_2,D3DXVECTOR4 *param_3)

{
  uint uVar1;
  CHandle *pCVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  float *unaff_ESI;
  int iVar6;
  CNode *unaff_EDI;
  uint uVar7;
  
  if (param_3 == (D3DXVECTOR4 *)0x0) {
    lVar5 = -0x7789f794;
  }
  else {
    iVar6 = 1;
    pCVar2 = FindValue(this,param_2,1);
    if ((pCVar2 == (CHandle *)0x0) ||
       (((iVar3 = *(int *)(*(int *)(pCVar2->pad_0x0 + 4) + 0x40) +
                  *(int *)((int)&this->field_0x338 + 4) + *(int *)pCVar2[1].pad_0x0,
         *(int *)(iVar3 + 0x10) != 0 && (*(int *)&pCVar2->field_0x10 == -1)) ||
        (*(int *)(iVar3 + 4) != 1)))) {
      lVar5 = -0x7789f794;
    }
    else {
      uVar1 = *(uint *)(iVar3 + 0x14);
      lVar5 = 0;
      uVar4 = uVar1;
      if (4 < uVar1) {
        uVar4 = 4;
      }
      *(undefined4 *)param_3 = 0;
      *(undefined4 *)(param_3 + 4) = 0;
      *(undefined4 *)(param_3 + 8) = 0;
      *(undefined4 *)(param_3 + 0xc) = 0;
      do {
        uVar7 = 0;
        if (uVar4 != 0) {
          do {
            lVar5 = GetF(unaff_EDI,unaff_ESI);
            if (lVar5 < 0) {
              return lVar5;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar4);
        }
        if (uVar7 < uVar1) {
          iVar3 = uVar1 - uVar7;
          do {
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
        }
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  return lVar5;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::SetString
// Address: 10126b10   Size: 203 bytes
// Mangled: ?SetString@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBD0@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::SetString(char const
   *,char const *) */

long D3DXEffects::Compiler::CEffectCompiler::SetString
               (CEffectCompiler *this,char *param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  CHandle *pCVar3;
  int *piVar4;
  uchar *puVar5;
  char *pcVar6;
  undefined8 *this_00;
  long lVar7;
  
  lVar7 = 0;
  pCVar3 = FindValue(this,param_2,1);
  if (((pCVar3 == (CHandle *)0x0) ||
      (((piVar4 = (int *)(*(int *)(*(int *)(pCVar3->pad_0x0 + 4) + 0x40) +
                          *(int *)((int)&this->field_0x338 + 4) + *(int *)pCVar3[1].pad_0x0),
        piVar4[4] != 0 && (*(int *)&pCVar3->field_0x10 == -1)) || (piVar4[1] != 4)))) ||
     (*piVar4 != 4)) {
    lVar7 = -0x7789f794;
  }
  else {
    puVar5 = (uchar *)0x0;
    pcVar6 = (char *)0x0;
    iVar2 = *(int *)(*(int *)(pCVar3[1].pad_0x0 + 4) + 8);
    if (param_3 != (char *)0x0) {
      this_00 = &this->field_0x10;
      D3DXShader::CPreProcessor::EnterCriticalSection((CPreProcessor *)this_00);
      pcVar6 = param_3;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      pcVar6 = pcVar6 + (1 - (int)(param_3 + 1));
      puVar5 = D3DXCore::CAlloc::Alloc(D3DXShader::CNode::s_pAlloc,(uint)pcVar6,1);
      if (puVar5 == (uchar *)0x0) {
        D3DXShader::CPreProcessor::LeaveCriticalSection((CPreProcessor *)this_00);
        return -0x7ff8fff2;
      }
      memcpy(puVar5,param_3,(size_t)pcVar6);
      D3DXShader::CPreProcessor::LeaveCriticalSection((CPreProcessor *)this_00);
    }
    *(uchar **)(iVar2 + 0x18) = puVar5;
    *(char **)(iVar2 + 0x1c) = pcVar6;
  }
  return lVar7;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetString
// Address: 10126bf0   Size: 109 bytes
// Mangled: ?GetString@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPAPBD@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::GetString(char const
   *,char const * *) */

long D3DXEffects::Compiler::CEffectCompiler::GetString
               (CEffectCompiler *this,char *param_2,char **param_3)

{
  CHandle *pCVar1;
  int *piVar2;
  long lVar3;
  
  lVar3 = 0;
  if (param_3 == (char **)0x0) {
    lVar3 = -0x7789f794;
  }
  else {
    pCVar1 = FindValue(this,param_2,1);
    if (((pCVar1 == (CHandle *)0x0) ||
        (((piVar2 = (int *)(*(int *)(*(int *)(pCVar1->pad_0x0 + 4) + 0x40) +
                            *(int *)((int)&this->field_0x338 + 4) + *(int *)pCVar1[1].pad_0x0),
          piVar2[4] != 0 && (*(int *)&pCVar1->field_0x10 == -1)) || (piVar2[1] != 4)))) ||
       (*piVar2 != 4)) {
      lVar3 = -0x7789f794;
    }
    else {
      *param_3 = *(char **)(*(int *)(*(int *)(pCVar1[1].pad_0x0 + 4) + 8) + 0x18);
    }
  }
  return lVar3;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::SetBool
// Address: 10126c70   Size: 168 bytes
// Mangled: ?SetBool@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDH@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::SetBool(char const *,int)
    */

long D3DXEffects::Compiler::CEffectCompiler::SetBool
               (CEffectCompiler *this,char *param_2,int param_3)

{
  int iVar1;
  CHandle *pCVar2;
  int iVar3;
  
  pCVar2 = FindValue(this,param_2,1);
  if ((pCVar2 == (CHandle *)0x0) ||
     ((iVar3 = *(int *)(*(int *)(pCVar2->pad_0x0 + 4) + 0x40) +
               *(int *)((int)&this->field_0x338 + 4) + *(int *)pCVar2[1].pad_0x0,
      *(int *)(iVar3 + 0x10) != 0 && (*(int *)&pCVar2->field_0x10 == -1)))) {
    return -0x7789f794;
  }
  iVar1 = *(int *)(iVar3 + 4);
  if (((((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) || (iVar1 == 3)) &&
     ((*(int *)(iVar3 + 0x14) == 1 && (*(int *)(iVar3 + 0x18) == 1)))) {
    iVar3 = *(int *)(*(int *)(pCVar2[1].pad_0x0 + 4) + 8);
    iVar1 = *(int *)(iVar3 + 0x10);
    if ((iVar1 == 0) || ((iVar1 == 1 || (iVar1 == 2)))) {
      *(uint *)(iVar3 + 0x18) = (uint)(param_3 != 0);
      return 0;
    }
    if (iVar1 == 3) {
      *(double *)(iVar3 + 0x18) = (double)(param_3 != 0);
      return 0;
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetBool
// Address: 10126d20   Size: 181 bytes
// Mangled: ?GetBool@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPAH@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::GetBool(char const *,int
   *) */

long D3DXEffects::Compiler::CEffectCompiler::GetBool
               (CEffectCompiler *this,char *param_2,int *param_3)

{
  int iVar1;
  CHandle *pCVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  
  lVar5 = 0;
  if (param_3 == (int *)0x0) {
    return -0x7789f794;
  }
  uVar4 = 1;
  pCVar2 = FindValue(this,param_2,1);
  if ((((pCVar2 == (CHandle *)0x0) ||
       ((iVar3 = *(int *)(*(int *)(pCVar2->pad_0x0 + 4) + 0x40) +
                 *(int *)((int)&this->field_0x338 + 4) + *(int *)pCVar2[1].pad_0x0,
        *(int *)(iVar3 + 0x10) != 0 && (*(int *)&pCVar2->field_0x10 == -1)))) ||
      ((iVar1 = *(int *)(iVar3 + 4), iVar1 != 0 && (((iVar1 != 1 && (iVar1 != 2)) && (iVar1 != 3))))
      )) || ((*(int *)(iVar3 + 0x14) != 1 || (*(int *)(iVar3 + 0x18) != 1)))) {
LAB_10126dc7:
    lVar5 = -0x7789f794;
  }
  else {
    iVar3 = *(int *)(*(int *)(pCVar2[1].pad_0x0 + 4) + 8);
    iVar1 = *(int *)(iVar3 + 0x10);
    if ((iVar1 == 0) || ((iVar1 == 1 || (iVar1 == 2)))) {
      uVar4 = (uint)(*(int *)(iVar3 + 0x18) != 0);
    }
    else {
      if (iVar1 != 3) goto LAB_10126dc7;
      if (*(double *)(iVar3 + 0x18) == 0.0) {
        uVar4 = 0;
      }
    }
    *param_3 = uVar4;
  }
  return lVar5;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::SetInt
// Address: 10126de0   Size: 165 bytes
// Mangled: ?SetInt@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDH@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::SetInt(char const *,int)
    */

long D3DXEffects::Compiler::CEffectCompiler::SetInt(CEffectCompiler *this,char *param_2,int param_3)

{
  int iVar1;
  CHandle *pCVar2;
  int iVar3;
  long lVar4;
  
  lVar4 = 0;
  pCVar2 = FindValue(this,param_2,1);
  if ((((pCVar2 == (CHandle *)0x0) ||
       ((iVar3 = *(int *)(*(int *)(pCVar2->pad_0x0 + 4) + 0x40) +
                 *(int *)((int)&this->field_0x338 + 4) + *(int *)pCVar2[1].pad_0x0,
        *(int *)(iVar3 + 0x10) != 0 && (*(int *)&pCVar2->field_0x10 == -1)))) ||
      ((iVar1 = *(int *)(iVar3 + 4), iVar1 != 0 && (((iVar1 != 1 && (iVar1 != 2)) && (iVar1 != 3))))
      )) || ((*(int *)(iVar3 + 0x14) != 1 || (*(int *)(iVar3 + 0x18) != 1)))) {
LAB_10126e78:
    lVar4 = -0x7789f794;
  }
  else {
    iVar3 = *(int *)(*(int *)(pCVar2[1].pad_0x0 + 4) + 8);
    iVar1 = *(int *)(iVar3 + 0x10);
    if (iVar1 == 0) {
      param_3 = (int)(param_3 != 0);
    }
    else if ((iVar1 != 1) && (iVar1 != 2)) {
      if (iVar1 == 3) {
        *(double *)(iVar3 + 0x18) = (double)param_3;
        return 0;
      }
      goto LAB_10126e78;
    }
    *(int *)(iVar3 + 0x18) = param_3;
  }
  return lVar4;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetInt
// Address: 10126e90   Size: 174 bytes
// Mangled: ?GetInt@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPAH@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::GetInt(char const *,int *)
    */

long D3DXEffects::Compiler::CEffectCompiler::GetInt
               (CEffectCompiler *this,char *param_2,int *param_3)

{
  int iVar1;
  CHandle *pCVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  
  lVar5 = 0;
  if (param_3 == (int *)0x0) {
    return -0x7789f794;
  }
  pCVar2 = FindValue(this,param_2,1);
  if ((((pCVar2 == (CHandle *)0x0) ||
       ((iVar4 = *(int *)(*(int *)(pCVar2->pad_0x0 + 4) + 0x40) +
                 *(int *)((int)&this->field_0x338 + 4) + *(int *)pCVar2[1].pad_0x0,
        *(int *)(iVar4 + 0x10) != 0 && (*(int *)&pCVar2->field_0x10 == -1)))) ||
      ((iVar1 = *(int *)(iVar4 + 4), iVar1 != 0 && (((iVar1 != 1 && (iVar1 != 2)) && (iVar1 != 3))))
      )) || ((*(int *)(iVar4 + 0x14) != 1 || (*(int *)(iVar4 + 0x18) != 1)))) {
LAB_10126f30:
    lVar5 = -0x7789f794;
  }
  else {
    iVar4 = *(int *)(*(int *)(pCVar2[1].pad_0x0 + 4) + 8);
    iVar1 = *(int *)(iVar4 + 0x10);
    if (iVar1 == 0) {
      uVar3 = (uint)(*(int *)(iVar4 + 0x18) != 0);
    }
    else if ((iVar1 == 1) || (iVar1 == 2)) {
      uVar3 = *(uint *)(iVar4 + 0x18);
    }
    else {
      if (iVar1 != 3) goto LAB_10126f30;
      uVar3 = (uint)*(double *)(iVar4 + 0x18);
    }
    *param_3 = uVar3;
  }
  return lVar5;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::SetFloat
// Address: 10126f50   Size: 193 bytes
// Mangled: ?SetFloat@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDM@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::SetFloat(char const
   *,float) */

long D3DXEffects::Compiler::CEffectCompiler::SetFloat
               (CEffectCompiler *this,char *param_2,float param_3)

{
  CHandle *pCVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  longlong lVar5;
  
  lVar4 = 0;
  pCVar1 = FindValue(this,param_2,1);
  if ((((pCVar1 == (CHandle *)0x0) ||
       ((iVar3 = *(int *)(*(int *)(pCVar1->pad_0x0 + 4) + 0x40) +
                 *(int *)((int)&this->field_0x338 + 4) + *(int *)pCVar1[1].pad_0x0,
        *(int *)(iVar3 + 0x10) != 0 && (*(int *)&pCVar1->field_0x10 == -1)))) ||
      ((iVar2 = *(int *)(iVar3 + 4), iVar2 != 0 && (((iVar2 != 1 && (iVar2 != 2)) && (iVar2 != 3))))
      )) || ((*(int *)(iVar3 + 0x14) != 1 || (*(int *)(iVar3 + 0x18) != 1)))) {
LAB_10127003:
    lVar4 = -0x7789f794;
  }
  else {
    iVar3 = *(int *)(*(int *)(pCVar1[1].pad_0x0 + 4) + 8);
    iVar2 = *(int *)(iVar3 + 0x10);
    if (iVar2 == 0) {
      *(uint *)(iVar3 + 0x18) = (uint)(param_3 != 0.0);
      return 0;
    }
    if (iVar2 == 1) {
      iVar2 = (int)param_3;
    }
    else {
      if (iVar2 != 2) {
        if (iVar2 == 3) {
          *(double *)(iVar3 + 0x18) = (double)param_3;
          return 0;
        }
        goto LAB_10127003;
      }
      lVar5 = __ftol3();
      iVar2 = (int)lVar5;
    }
    *(int *)(iVar3 + 0x18) = iVar2;
  }
  return lVar4;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetFloat
// Address: 10127020   Size: 226 bytes
// Mangled: ?GetFloat@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPAM@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::GetFloat(char const
   *,float *) */

long D3DXEffects::Compiler::CEffectCompiler::GetFloat
               (CEffectCompiler *this,char *param_2,float *param_3)

{
  int iVar1;
  CHandle *pCVar2;
  int iVar3;
  float fVar4;
  uint uVar5;
  
  if (param_3 == (float *)0x0) {
    return -0x7789f794;
  }
  pCVar2 = FindValue(this,param_2,1);
  if ((((pCVar2 == (CHandle *)0x0) ||
       ((iVar3 = *(int *)(*(int *)(pCVar2->pad_0x0 + 4) + 0x40) +
                 *(int *)((int)&this->field_0x338 + 4) + *(int *)pCVar2[1].pad_0x0,
        *(int *)(iVar3 + 0x10) != 0 && (*(int *)&pCVar2->field_0x10 == -1)))) ||
      ((iVar1 = *(int *)(iVar3 + 4), iVar1 != 0 && (((iVar1 != 1 && (iVar1 != 2)) && (iVar1 != 3))))
      )) || ((*(int *)(iVar3 + 0x14) != 1 || (*(int *)(iVar3 + 0x18) != 1)))) {
    return -0x7789f794;
  }
  iVar3 = *(int *)(*(int *)(pCVar2[1].pad_0x0 + 4) + 8);
  iVar1 = *(int *)(iVar3 + 0x10);
  if (iVar1 == 0) {
    uVar5 = (uint)(*(int *)(iVar3 + 0x18) != 0);
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        fVar4 = (float)((double)*(int *)(iVar3 + 0x18) +
                       (double)(&__xmm_41f00000000000000000000000000000)
                               [-(*(int *)(iVar3 + 0x18) >> 0x1f)]);
      }
      else {
        if (iVar1 != 3) {
          return -0x7789f794;
        }
        fVar4 = (float)*(double *)(iVar3 + 0x18);
      }
      goto LAB_101270ee;
    }
    uVar5 = *(uint *)(iVar3 + 0x18);
  }
  fVar4 = (float)(int)uVar5;
LAB_101270ee:
  *param_3 = fVar4;
  return 0;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::SetFloatArray
// Address: 10127110   Size: 274 bytes
// Mangled: ?SetFloatArray@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPBMI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::SetFloatArray(char const
   *,float const *,unsigned int) */

long D3DXEffects::Compiler::CEffectCompiler::SetFloatArray
               (CEffectCompiler *this,char *param_2,float *param_3,uint param_4)

{
  CHandle *pCVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  int local_8;
  
  if (((param_4 == 0) || (param_3 != (float *)0x0)) &&
     (pCVar1 = FindValue(this,param_2,1), pCVar1 != (CHandle *)0x0)) {
    iVar3 = *(int *)(*(int *)(pCVar1->pad_0x0 + 4) + 0x40) + *(int *)((int)&this->field_0x338 + 4) +
            *(int *)pCVar1[1].pad_0x0;
    iVar4 = *(int *)(iVar3 + 4);
    if (((iVar4 == 0) || (iVar4 == 1)) || ((iVar4 == 2 || (iVar4 == 3)))) {
      iVar4 = *(int *)(iVar3 + 0x10);
      if ((iVar4 == 0) || (*(int *)&pCVar1->field_0x10 != -1)) {
        iVar4 = 1;
      }
      uVar2 = *(int *)(iVar3 + 0x18) * *(int *)(iVar3 + 0x14) * iVar4;
      uVar5 = 0;
      if (uVar2 <= param_4) {
        param_4 = uVar2;
      }
      local_8 = *(int *)(pCVar1[1].pad_0x0 + 4);
      if (param_4 == 0) {
        return 0;
      }
      do {
        if (local_8 == 0) {
          return 0;
        }
        iVar4 = *(int *)(local_8 + 8);
        iVar3 = *(int *)(iVar4 + 0x10);
        if (iVar3 == 0) {
          if (param_3[uVar5] == 0.0) {
            iVar3 = 0;
          }
          else {
            iVar3 = 1;
          }
LAB_10127200:
          *(int *)(iVar4 + 0x18) = iVar3;
        }
        else {
          if (iVar3 == 1) {
            iVar3 = (int)param_3[uVar5];
            goto LAB_10127200;
          }
          if (iVar3 == 2) {
            lVar6 = __ftol3();
            iVar3 = (int)lVar6;
            goto LAB_10127200;
          }
          if (iVar3 != 3) {
            return -0x7789f794;
          }
          *(double *)(iVar4 + 0x18) = (double)param_3[uVar5];
        }
        uVar5 = uVar5 + 1;
        local_8 = *(int *)(local_8 + 0xc);
        if (param_4 <= uVar5) {
          return 0;
        }
      } while( true );
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetFloatArray
// Address: 10127230   Size: 265 bytes
// Mangled: ?GetFloatArray@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPAMI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::GetFloatArray(char const
   *,float *,unsigned int) */

long D3DXEffects::Compiler::CEffectCompiler::GetFloatArray
               (CEffectCompiler *this,char *param_2,float *param_3,uint param_4)

{
  CHandle *pCVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  float fVar8;
  
  lVar7 = 0;
  if (param_4 != 0) {
    if (param_3 == (float *)0x0) {
      lVar7 = -0x7789f794;
    }
    else {
      pCVar1 = FindValue(this,param_2,1);
      if (pCVar1 != (CHandle *)0x0) {
        iVar3 = *(int *)(*(int *)(pCVar1->pad_0x0 + 4) + 0x40) +
                *(int *)((int)&this->field_0x338 + 4) + *(int *)pCVar1[1].pad_0x0;
        iVar5 = *(int *)(iVar3 + 4);
        if ((((iVar5 == 0) || (iVar5 == 1)) || (iVar5 == 2)) || (iVar5 == 3)) {
          iVar5 = *(int *)(iVar3 + 0x10);
          if ((iVar5 == 0) || (*(int *)&pCVar1->field_0x10 != -1)) {
            iVar5 = 1;
          }
          iVar4 = *(int *)(pCVar1[1].pad_0x0 + 4);
          uVar2 = *(int *)(iVar3 + 0x18) * *(int *)(iVar3 + 0x14) * iVar5;
          uVar6 = 0;
          if (uVar2 <= param_4) {
            param_4 = uVar2;
          }
          if (param_4 == 0) {
            return 0;
          }
          do {
            if (iVar4 == 0) {
              return 0;
            }
            iVar5 = *(int *)(iVar4 + 8);
            iVar3 = *(int *)(iVar5 + 0x10);
            if (iVar3 == 0) {
              uVar2 = (uint)(*(int *)(iVar5 + 0x18) != 0);
LAB_10127316:
              fVar8 = (float)(int)uVar2;
            }
            else {
              if (iVar3 == 1) {
                uVar2 = *(uint *)(iVar5 + 0x18);
                goto LAB_10127316;
              }
              if (iVar3 == 2) {
                fVar8 = (float)((double)*(int *)(iVar5 + 0x18) +
                               (double)(&__xmm_41f00000000000000000000000000000)
                                       [-(*(int *)(iVar5 + 0x18) >> 0x1f)]);
              }
              else {
                if (iVar3 != 3) break;
                fVar8 = (float)*(double *)(iVar5 + 0x18);
              }
            }
            param_3[uVar6] = fVar8;
            uVar6 = uVar6 + 1;
            iVar4 = *(int *)(iVar4 + 0xc);
            if (param_4 <= uVar6) {
              return 0;
            }
          } while( true );
        }
      }
      lVar7 = -0x7789f794;
    }
  }
  return lVar7;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::SetBoolArray
// Address: 10127340   Size: 227 bytes
// Mangled: ?SetBoolArray@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPBHI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::SetBoolArray(char const
   *,int const *,unsigned int) */

long D3DXEffects::Compiler::CEffectCompiler::SetBoolArray
               (CEffectCompiler *this,char *param_2,int *param_3,uint param_4)

{
  CHandle *pCVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (((param_4 == 0) || (param_3 != (int *)0x0)) &&
     (pCVar1 = FindValue(this,param_2,1), pCVar1 != (CHandle *)0x0)) {
    iVar3 = *(int *)(*(int *)(pCVar1->pad_0x0 + 4) + 0x40) + *(int *)((int)&this->field_0x338 + 4) +
            *(int *)pCVar1[1].pad_0x0;
    iVar5 = *(int *)(iVar3 + 4);
    if (((iVar5 == 0) || (iVar5 == 1)) || ((iVar5 == 2 || (iVar5 == 3)))) {
      iVar5 = *(int *)(iVar3 + 0x10);
      if ((iVar5 == 0) || (*(int *)&pCVar1->field_0x10 != -1)) {
        iVar5 = 1;
      }
      uVar4 = 0;
      iVar6 = *(int *)(pCVar1[1].pad_0x0 + 4);
      uVar2 = *(int *)(iVar3 + 0x18) * *(int *)(iVar3 + 0x14) * iVar5;
      if (uVar2 <= param_4) {
        param_4 = uVar2;
      }
      if (param_4 == 0) {
        return 0;
      }
      do {
        if (iVar6 == 0) {
          return 0;
        }
        iVar5 = *(int *)(iVar6 + 8);
        iVar3 = *(int *)(iVar5 + 0x10);
        if (((iVar3 == 0) || (iVar3 == 1)) || (iVar3 == 2)) {
          *(uint *)(iVar5 + 0x18) = (uint)(param_3[uVar4] != 0);
        }
        else {
          if (iVar3 != 3) {
            return -0x7789f794;
          }
          *(double *)(iVar5 + 0x18) = (double)(param_3[uVar4] != 0);
        }
        iVar6 = *(int *)(iVar6 + 0xc);
        uVar4 = uVar4 + 1;
      } while (uVar4 < param_4);
      return 0;
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetBoolArray
// Address: 10127430   Size: 228 bytes
// Mangled: ?GetBoolArray@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPAHI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::GetBoolArray(char const
   *,int *,unsigned int) */

long D3DXEffects::Compiler::CEffectCompiler::GetBoolArray
               (CEffectCompiler *this,char *param_2,int *param_3,uint param_4)

{
  CHandle *pCVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  
  lVar5 = 0;
  if (param_4 != 0) {
    if (param_3 == (int *)0x0) {
      lVar5 = -0x7789f794;
    }
    else {
      pCVar1 = FindValue(this,param_2,1);
      if (pCVar1 != (CHandle *)0x0) {
        iVar3 = *(int *)(*(int *)(pCVar1->pad_0x0 + 4) + 0x40) +
                *(int *)((int)&this->field_0x338 + 4) + *(int *)pCVar1[1].pad_0x0;
        iVar6 = *(int *)(iVar3 + 4);
        if ((((iVar6 == 0) || (iVar6 == 1)) || (iVar6 == 2)) || (iVar6 == 3)) {
          iVar6 = *(int *)(iVar3 + 0x10);
          if ((iVar6 == 0) || (*(int *)&pCVar1->field_0x10 != -1)) {
            iVar6 = 1;
          }
          iVar4 = *(int *)(pCVar1[1].pad_0x0 + 4);
          uVar2 = *(int *)(iVar3 + 0x18) * *(int *)(iVar3 + 0x14) * iVar6;
          uVar7 = 0;
          if (uVar2 <= param_4) {
            param_4 = uVar2;
          }
          if (param_4 == 0) {
            return 0;
          }
          do {
            if (iVar4 == 0) {
              return 0;
            }
            iVar6 = *(int *)(iVar4 + 8);
            iVar3 = *(int *)(iVar6 + 0x10);
            if (((iVar3 == 0) || (iVar3 == 1)) || (iVar3 == 2)) {
              uVar2 = (uint)(*(int *)(iVar6 + 0x18) != 0);
            }
            else {
              if (iVar3 != 3) break;
              if (*(double *)(iVar6 + 0x18) == 0.0) {
                uVar2 = 0;
              }
              else {
                uVar2 = 1;
              }
            }
            param_3[uVar7] = uVar2;
            uVar7 = uVar7 + 1;
            iVar4 = *(int *)(iVar4 + 0xc);
            if (param_4 <= uVar7) {
              return 0;
            }
          } while( true );
        }
      }
      lVar5 = -0x7789f794;
    }
  }
  return lVar5;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::SetIntArray
// Address: 10127520   Size: 227 bytes
// Mangled: ?SetIntArray@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPBHI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::SetIntArray(char const
   *,int const *,unsigned int) */

long D3DXEffects::Compiler::CEffectCompiler::SetIntArray
               (CEffectCompiler *this,char *param_2,int *param_3,uint param_4)

{
  CHandle *pCVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  if (((param_4 == 0) || (param_3 != (int *)0x0)) &&
     (pCVar1 = FindValue(this,param_2,1), pCVar1 != (CHandle *)0x0)) {
    iVar3 = *(int *)(*(int *)(pCVar1->pad_0x0 + 4) + 0x40) + *(int *)((int)&this->field_0x338 + 4) +
            *(int *)pCVar1[1].pad_0x0;
    iVar5 = *(int *)(iVar3 + 4);
    if (((iVar5 == 0) || (iVar5 == 1)) || ((iVar5 == 2 || (iVar5 == 3)))) {
      iVar5 = *(int *)(iVar3 + 0x10);
      if ((iVar5 == 0) || (*(int *)&pCVar1->field_0x10 != -1)) {
        iVar5 = 1;
      }
      uVar4 = 0;
      iVar6 = *(int *)(pCVar1[1].pad_0x0 + 4);
      uVar2 = *(int *)(iVar3 + 0x18) * *(int *)(iVar3 + 0x14) * iVar5;
      if (uVar2 <= param_4) {
        param_4 = uVar2;
      }
      if (param_4 == 0) {
        return 0;
      }
      do {
        if (iVar6 == 0) {
          return 0;
        }
        iVar5 = *(int *)(iVar6 + 8);
        iVar3 = *(int *)(iVar5 + 0x10);
        if (iVar3 == 0) {
          uVar2 = (uint)(param_3[uVar4] != 0);
LAB_101275e7:
          *(uint *)(iVar5 + 0x18) = uVar2;
        }
        else {
          if ((iVar3 == 1) || (iVar3 == 2)) {
            uVar2 = param_3[uVar4];
            goto LAB_101275e7;
          }
          if (iVar3 != 3) {
            return -0x7789f794;
          }
          *(double *)(iVar5 + 0x18) = (double)param_3[uVar4];
        }
        iVar6 = *(int *)(iVar6 + 0xc);
        uVar4 = uVar4 + 1;
        if (param_4 <= uVar4) {
          return 0;
        }
      } while( true );
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::GetIntArray
// Address: 10127610   Size: 217 bytes
// Mangled: ?GetIntArray@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPAHI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::GetIntArray(char const
   *,int *,unsigned int) */

long D3DXEffects::Compiler::CEffectCompiler::GetIntArray
               (CEffectCompiler *this,char *param_2,int *param_3,uint param_4)

{
  CHandle *pCVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  
  lVar7 = 0;
  if (param_4 != 0) {
    if (param_3 == (int *)0x0) {
      lVar7 = -0x7789f794;
    }
    else {
      pCVar1 = FindValue(this,param_2,1);
      if (pCVar1 != (CHandle *)0x0) {
        iVar3 = *(int *)(*(int *)(pCVar1->pad_0x0 + 4) + 0x40) +
                *(int *)((int)&this->field_0x338 + 4) + *(int *)pCVar1[1].pad_0x0;
        iVar5 = *(int *)(iVar3 + 4);
        if ((((iVar5 == 0) || (iVar5 == 1)) || (iVar5 == 2)) || (iVar5 == 3)) {
          iVar5 = *(int *)(iVar3 + 0x10);
          if ((iVar5 == 0) || (*(int *)&pCVar1->field_0x10 != -1)) {
            iVar5 = 1;
          }
          iVar4 = *(int *)(pCVar1[1].pad_0x0 + 4);
          uVar2 = *(int *)(iVar3 + 0x18) * *(int *)(iVar3 + 0x14) * iVar5;
          uVar6 = 0;
          if (uVar2 <= param_4) {
            param_4 = uVar2;
          }
          if (param_4 == 0) {
            return 0;
          }
          do {
            if (iVar4 == 0) {
              return 0;
            }
            iVar5 = *(int *)(iVar4 + 8);
            iVar3 = *(int *)(iVar5 + 0x10);
            if (iVar3 == 0) {
              uVar2 = (uint)(*(int *)(iVar5 + 0x18) != 0);
            }
            else if ((iVar3 == 1) || (iVar3 == 2)) {
              uVar2 = *(uint *)(iVar5 + 0x18);
            }
            else {
              if (iVar3 != 3) break;
              uVar2 = (uint)*(double *)(iVar5 + 0x18);
            }
            param_3[uVar6] = uVar2;
            uVar6 = uVar6 + 1;
            iVar4 = *(int *)(iVar4 + 0xc);
            if (param_4 <= uVar6) {
              return 0;
            }
          } while( true );
        }
      }
      lVar7 = -0x7789f794;
    }
  }
  return lVar7;
}

// ==========================================================================
// D3DXEffects::Compiler::CEffectCompiler::SetTexture
// Address: 101276f0   Size: 8 bytes
// Mangled: ?SetTexture@CEffectCompiler@Compiler@D3DXEffects@@UAGJPBDPAUIDirect3DBaseTexture9@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXEffects::Compiler::CEffectCompiler::SetTexture(char const
   *,struct IDirect3DBaseTexture9 *) */

long D3DXEffects::Compiler::CEffectCompiler::SetTexture
               (CEffectCompiler *this,char *param_2,IDirect3DBaseTexture9 *param_3)

{
  return -0x7789f794;
}

