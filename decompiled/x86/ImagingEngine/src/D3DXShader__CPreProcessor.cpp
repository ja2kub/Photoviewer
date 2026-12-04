// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXShader::CPreProcessor
#include "../types.h"

// ==========================================================================
// D3DXShader::CPreProcessor::CPreProcessor
// Address: 10127f11   Size: 206 bytes
// Mangled: ??0CPreProcessor@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader::CPreProcessor::CPreProcessor(void) */

CPreProcessor * __thiscall D3DXShader::CPreProcessor::CPreProcessor(CPreProcessor *this)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  D3DXCore::CAlloc::CAlloc((CAlloc *)this,(uint)this,(uint)this);
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  *(undefined4 *)&this->field_0x20 = 0;
  *(undefined4 *)((int)&this->field_0x20 + 4) = 0;
  *(undefined4 *)&this->field_0x28 = 1;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  *(undefined4 *)((int)&this->field_0x30 + 4) = 0;
  *(undefined4 *)&this->field_0x2a0 = 0;
  EnterCriticalSection(this);
  *(undefined4 *)&this->field_0x38 = 0;
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
  *(undefined4 *)&this->field_0x40 = 1;
  *(undefined4 *)((int)&this->field_0x40 + 4) = 0;
  *(undefined4 *)&this->field_0x48 = 0;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 1;
  *(undefined4 *)&this->field_0x50 = 1;
  *(undefined4 *)((int)&this->field_0x50 + 4) = 1;
  *(undefined4 *)&this->field_0x58 = 0;
  *(undefined4 *)((int)&this->field_0x58 + 4) = 0;
  *(undefined4 *)&this->field_0x60 = 0;
  *(undefined4 *)((int)&this->field_0x60 + 4) = 0;
  *(undefined4 *)&this->field_0x68 = 0;
  *(undefined4 *)&this->field_0x268 = 0;
  *(undefined4 *)((int)&this->field_0x268 + 4) = 0;
  memset((void *)((int)&this->field_0x68 + 4),0,0x1fc);
  uVar6 = 0;
  puVar4 = (undefined4 *)&this->field_0x278;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  uVar5 = 4;
  *(undefined4 *)&this->field_0x298 = 1;
  uVar1 = setlocale();
  pcVar2 = (char *)__o__strdup(uVar1,uVar5,uVar6);
  *(char **)((int)&this->field_0x298 + 4) = pcVar2;
  if (((pcVar2 == (char *)0x0) || (*pcVar2 != 'C')) || (pcVar2[1] != '\0')) {
    setlocale();
  }
  D3DXCheckNewDelete();
  return this;
}

// ==========================================================================
// D3DXShader::CPreProcessor::~CPreProcessor
// Address: 10127fe5   Size: 210 bytes
// Mangled: ??1CPreProcessor@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader::CPreProcessor::~CPreProcessor(void) */

void __thiscall D3DXShader::CPreProcessor::~CPreProcessor(CPreProcessor *this)

{
  CPPPragmaDef *this_00;
  CPPBlock *this_01;
  CPPInclude *this_02;
  CPPDefine *this_03;
  char *pcVar1;
  undefined4 *puVar2;
  int local_8;
  
  this_00 = *(CPPPragmaDef **)((int)&this->field_0x38 + 4);
  if (this_00 != (CPPPragmaDef *)0x0) {
    CPPPragmaDef::~CPPPragmaDef(this_00);
    BasePrivate::Delete(this_00);
  }
  this_01 = *(CPPBlock **)&this->field_0x68;
  if (this_01 != (CPPBlock *)0x0) {
    CPPBlock::~CPPBlock(this_01);
    BasePrivate::Delete(this_01);
  }
  this_02 = *(CPPInclude **)&this->field_0x268;
  if (this_02 != (CPPInclude *)0x0) {
    CPPInclude::~CPPInclude(this_02);
    BasePrivate::Delete(this_02);
  }
  puVar2 = (undefined4 *)((int)&this->field_0x68 + 4);
  local_8 = 0x7f;
  do {
    this_03 = (CPPDefine *)*puVar2;
    if (this_03 != (CPPDefine *)0x0) {
      CPPDefine::~CPPDefine(this_03);
      BasePrivate::Delete(this_03);
    }
    puVar2 = puVar2 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  pcVar1 = *(char **)((int)&this->field_0x298 + 4);
  if ((pcVar1 != (char *)0x0) && ((*pcVar1 != 'C' || (pcVar1[1] != '\0')))) {
    setlocale();
  }
  if (*(int *)((int)&this->field_0x298 + 4) != 0) {
    __o_free();
  }
  if (*(int *)&this->field_0x2a0 != 0) {
    LeaveCriticalSection(this);
  }
  CTErrors::~CTErrors((CTErrors *)&this->field_0x18);
  D3DXCore::CAlloc::~CAlloc((CAlloc *)this);
  return;
}

// ==========================================================================
// D3DXShader::CPreProcessor::EnterCriticalSection
// Address: 101280bd   Size: 114 bytes
// Mangled: ?EnterCriticalSection@CPreProcessor@D3DXShader@@QAEXXZ
// ==========================================================================
/* public: void __thiscall D3DXShader::CPreProcessor::EnterCriticalSection(void) */

void __thiscall D3DXShader::CPreProcessor::EnterCriticalSection(CPreProcessor *this)

{
  CPreProcessor *pCVar1;
  long lVar2;
  
  lVar2 = 0;
  LOCK();
  if (g_SpinLock == 0) {
    g_SpinLock = 1;
  }
  else {
    lVar2 = g_SpinLock;
  }
  UNLOCK();
  while (lVar2 == 1) {
    Sleep(1);
    lVar2 = 0;
    LOCK();
    if (g_SpinLock == 0) {
      g_SpinLock = 1;
    }
    else {
      lVar2 = g_SpinLock;
    }
    UNLOCK();
  }
  if (g_NumContenders == 0) {
    InitializeCriticalSection(&g_CriticalSection);
  }
  g_NumContenders = g_NumContenders + 1;
  LOCK();
  g_SpinLock = 0;
  UNLOCK();
  ::EnterCriticalSection(&g_CriticalSection);
  *(undefined4 *)&this->field_0x2a0 = 1;
  pCVar1 = this;
  *(CAlloc **)((int)&this->field_0x2a0 + 4) = CNode::s_pAlloc;
  CNode::s_pAlloc = (CAlloc *)pCVar1;
  return;
}

// ==========================================================================
// D3DXShader::CPreProcessor::LeaveCriticalSection
// Address: 10128135   Size: 85 bytes
// Mangled: ?LeaveCriticalSection@CPreProcessor@D3DXShader@@QAEXXZ
// ==========================================================================
/* public: void __thiscall D3DXShader::CPreProcessor::LeaveCriticalSection(void) */

void __thiscall D3DXShader::CPreProcessor::LeaveCriticalSection(CPreProcessor *this)

{
  long lVar1;
  
  CNode::s_pAlloc = *(CAlloc **)((int)&this->field_0x2a0 + 4);
  *(undefined4 *)&this->field_0x2a0 = 0;
  ::LeaveCriticalSection(&g_CriticalSection);
  while( true ) {
    lVar1 = 0;
    LOCK();
    if (g_SpinLock == 0) {
      g_SpinLock = 1;
    }
    else {
      lVar1 = g_SpinLock;
    }
    UNLOCK();
    if (lVar1 != 1) break;
    Sleep(1);
  }
  g_NumContenders = g_NumContenders + -1;
  if (g_NumContenders == 0) {
    DeleteCriticalSection(&g_CriticalSection);
  }
  LOCK();
  g_SpinLock = 0;
  UNLOCK();
  return;
}

// ==========================================================================
// D3DXShader::CPreProcessor::InitializeFromMemory
// Address: 10128190   Size: 137 bytes
// Mangled: ?InitializeFromMemory@CPreProcessor@D3DXShader@@QAEJPBXIPBU_D3DXMACRO@@PAUID3DXInclude@@@Z
// ==========================================================================
/* public: long __thiscall D3DXShader::CPreProcessor::InitializeFromMemory(void const *,unsigned
   int,struct _D3DXMACRO const *,struct ID3DXInclude *) */

long __thiscall
D3DXShader::CPreProcessor::InitializeFromMemory
          (CPreProcessor *this,void *param_1,uint param_2,_D3DXMACRO *param_3,ID3DXInclude *param_4)

{
  CPPInclude *this_00;
  CTokenize *this_01;
  long lVar1;
  _D3DXMACRO *extraout_ECX;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  
  this_00 = operator_new(unaff_EDI,unaff_ESI);
  if (this_00 == (CPPInclude *)0x0) {
    this_01 = (CTokenize *)0x0;
  }
  else {
    this_01 = (CTokenize *)CPPInclude::CPPInclude(this_00);
  }
  *(CTokenize **)&this->field_0x268 = this_01;
  if (this_01 == (CTokenize *)0x0) {
    lVar1 = -0x7ff8fff2;
  }
  else if ((param_2 == 0) || (param_1 != (void *)0x0)) {
    *(void **)((int)&this_01[1].field_0x28 + 4) = param_1;
    *(uint *)&this_01[1].field_0x30 = param_2;
    lVar1 = CTokenize::Initialize
                      (this_01,param_1,param_2,(char *)0x0,1,(CAlloc *)this,
                       (CTErrors *)&this->field_0x18);
    if (-1 < lVar1) {
      lVar1 = InitializeDefines(this,extraout_ECX);
      if (-1 < lVar1) {
        *(undefined4 *)&this->field_0x270 = 0;
        *(undefined4 *)((int)&this->field_0x268 + 4) = *(undefined4 *)&this->field_0x268;
        lVar1 = 0;
      }
    }
  }
  else {
    lVar1 = -0x7789f794;
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader::CPreProcessor::Begin
// Address: 1012821f   Size: 69 bytes
// Mangled: ?Begin@CPreProcessor@D3DXShader@@QAEJK@Z
// ==========================================================================
/* public: long __thiscall D3DXShader::CPreProcessor::Begin(unsigned long) */

long __thiscall D3DXShader::CPreProcessor::Begin(CPreProcessor *this,ulong param_1)

{
  ulong *puVar1;
  long lVar2;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  
  puVar1 = operator_new(unaff_EDI,unaff_ESI);
  if (puVar1 == (ulong *)0x0) {
    lVar2 = -0x7ff8fff2;
  }
  else {
    puVar1[1] = 0;
    *puVar1 = param_1;
    puVar1[2] = 1;
    puVar1[1] = *(ulong *)&this->field_0x68;
    lVar2 = 0;
    *(ulong **)&this->field_0x68 = puVar1;
    *(ulong *)&this->field_0x298 = param_1;
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader::CPreProcessor::GetToken
// Address: 1012826a   Size: 917 bytes
// Mangled: ?GetToken@CPreProcessor@D3DXShader@@QAEJPAUD3DXTOKEN@2@@Z
// ==========================================================================
/* public: long __thiscall D3DXShader::CPreProcessor::GetToken(struct D3DXShader::D3DXTOKEN *) */

long __thiscall D3DXShader::CPreProcessor::GetToken(CPreProcessor *this,D3DXTOKEN *param_1)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined4 uVar3;
  CPPInclude *this_00;
  int iVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  CTErrors *this_01;
  uint uVar8;
  undefined4 *puVar9;
  D3DXTOKEN *pDVar10;
  CNode *local_10;
  CNode *local_c [2];
  
LAB_101284d2:
  if (*(int *)&this->field_0x48 != 0) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*(int *)((int)&this->field_0x268 + 4) + 0x18);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(*(int *)((int)&this->field_0x268 + 4) + 0x1c);
    lVar6 = -0x7fffbffb;
LAB_101284f8:
    *(undefined4 *)param_1 = 0xd;
    return lVar6;
  }
  if ((*(int *)&this->field_0x68 != 0) && (*(int *)(*(int *)&this->field_0x68 + 8) == 0)) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*(int *)((int)&this->field_0x268 + 4) + 0x18);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(*(int *)((int)&this->field_0x268 + 4) + 0x1c);
    lVar6 = 0;
    goto LAB_101284f8;
  }
  iVar4 = *(int *)((int)&this->field_0x60 + 4);
  if (iVar4 == 0) {
    lVar6 = CTokenize::GetToken(*(CTokenize **)((int)&this->field_0x268 + 4),
                                *(ulong *)&this->field_0x298,param_1);
    if (lVar6 < 0) {
      return lVar6;
    }
  }
  else {
    puVar9 = (undefined4 *)(iVar4 + 0x10);
    pDVar10 = param_1;
    for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
      *(undefined4 *)pDVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      pDVar10 = pDVar10 + 4;
    }
    *(undefined4 *)((int)&this->field_0x60 + 4) =
         *(undefined4 *)(*(int *)((int)&this->field_0x60 + 4) + 0xc);
    *(undefined4 *)(iVar4 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*(int *)((int)&this->field_0x268 + 4) + 0x18);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(*(int *)((int)&this->field_0x268 + 4) + 0x1c);
    *(undefined4 *)&this->field_0x40 = 0;
  }
  uVar5 = 0;
  if (*(int *)param_1 == 1) {
    if (((param_1[8] == (D3DXTOKEN)0x23) && (param_1[9] == (D3DXTOKEN)0x0)) &&
       (*(int *)&this->field_0x40 != 0)) {
      uVar3 = *(undefined4 *)&this->field_0x50;
      s_pPP = this;
      *(undefined4 *)&this->field_0x40 = 0;
      *(undefined4 *)((int)&this->field_0x40 + 4) = 0;
      *(undefined4 *)((int)&this->field_0x48 + 4) = 1;
      *(undefined4 *)((int)&this->field_0x50 + 4) = uVar3;
      iVar4 = d3dxtok_parse();
      if (iVar4 != 0) {
        *(undefined4 *)((int)&this->field_0x40 + 4) = 1;
      }
      *(undefined4 *)((int)&this->field_0x58 + 4) = 0;
      if (*(int *)&this->field_0x40 == 0) {
        if (*(int *)((int)&this->field_0x40 + 4) == 0) {
          puVar1 = &this->field_0x278;
          lVar6 = CTokenize::GetToken(*(CTokenize **)((int)&this->field_0x268 + 4),
                                      *(ulong *)&this->field_0x298,(D3DXTOKEN *)puVar1);
          if (lVar6 < 0) {
            return lVar6;
          }
          if ((*(int *)puVar1 == 0xc) || (*(int *)puVar1 == 0xd)) {
            *(undefined4 *)&this->field_0x40 = 1;
          }
          else {
            if (*(int *)&this->field_0x50 != 0) {
              CTErrors::Error(this_01,(D3DXTOKEN *)&this->field_0x18,(uint)param_1,(char *)0x5dd,
                              "unexpected tokens following preprocessor directive");
            }
            *(undefined4 *)((int)&this->field_0x40 + 4) = 1;
          }
        }
        if (*(int *)&this->field_0x40 == 0) {
          CTokenize::SkipToEOL(*(CTokenize **)((int)&this->field_0x268 + 4));
          *(undefined4 *)((int)&this->field_0x60 + 4) = 0;
          lVar6 = CTokenize::GetToken(*(CTokenize **)((int)&this->field_0x268 + 4),
                                      *(ulong *)&this->field_0x298,(D3DXTOKEN *)&this->field_0x278);
          if (lVar6 < 0) {
            return lVar6;
          }
          *(undefined4 *)&this->field_0x40 = 1;
        }
      }
      *(undefined4 *)((int)&this->field_0x268 + 4) = *(undefined4 *)&this->field_0x268;
      iVar4 = *(int *)((int)&this->field_0x50 + 4);
      *(int *)&this->field_0x50 = iVar4;
      if (iVar4 != 0) {
        puVar9 = (undefined4 *)&this->field_0x278;
        pDVar10 = param_1;
        for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined4 *)pDVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          pDVar10 = pDVar10 + 4;
        }
        if (*(int *)(*(int *)&this->field_0x268 + 0x6c) != 0) {
          *(undefined4 *)param_1 = 0xc;
        }
        return -(uint)(*(int *)&this->field_0x48 != 0) & 0x80004005;
      }
      goto LAB_101284d2;
    }
  }
  else {
    if (*(int *)param_1 == 0xd) {
      if (*(int *)(*(int *)&this->field_0x268 + 0x38) != 0) {
        CTErrors::Error((CTErrors *)0x1,(D3DXTOKEN *)&this->field_0x18,(uint)param_1,(char *)0x5de,
                        "unexpected end of file");
      }
      this_00 = *(CPPInclude **)&this->field_0x268;
      iVar4 = *(int *)((int)&this_00->field_0x68 + 4);
      if (iVar4 == 0) {
        return 0;
      }
      *(int *)&this->field_0x268 = iVar4;
      *(undefined4 *)((int)&this_00->field_0x68 + 4) = 0;
      CPPInclude::~CPPInclude(this_00);
      BasePrivate::Delete(this_00);
      *(undefined4 *)((int)&this->field_0x268 + 4) = *(undefined4 *)&this->field_0x268;
      *(undefined4 *)param_1 = 0xc;
      *(undefined4 *)&this->field_0x40 = 1;
      return 0;
    }
    if (((*(int *)param_1 == 9) &&
        (iVar4 = FindDefine(this,*(char **)(param_1 + 8),local_c,&local_10), iVar4 != 0)) &&
       (iVar4 = CallDefine(this,param_1,local_c[0],local_10), iVar4 != 0)) goto LAB_101284d2;
  }
  iVar4 = *(int *)param_1;
  if (iVar4 == 9) {
    uVar8 = uVar5;
    do {
      if (*(char *)(*(int *)(param_1 + 8) + uVar8) != "__FILE__"[uVar8]) {
        uVar8 = uVar5;
        goto LAB_1012848a;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 != 9);
    iVar4 = 10;
    *(undefined4 *)param_1 = 10;
    iVar7 = *(int *)(*(int *)((int)&this->field_0x268 + 4) + 0x18);
    *(int *)(param_1 + 8) = iVar7;
    if (iVar7 == 0) {
      *(char **)(param_1 + 8) = "";
    }
  }
  goto LAB_101284c2;
  while (uVar8 = uVar8 + 1, uVar8 != 9) {
LAB_1012848a:
    bVar2 = *(byte *)(*(int *)(param_1 + 8) + uVar8);
    if (bVar2 != "__LINE__"[uVar8]) {
      uVar5 = -(uint)(bVar2 < (byte)"__LINE__"[uVar8]) | 1;
      break;
    }
  }
  iVar4 = 9;
  if (uVar5 == 0) {
    iVar4 = 2;
    *(undefined4 *)param_1 = 2;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(*(int *)((int)&this->field_0x268 + 4) + 0x1c);
  }
LAB_101284c2:
  *(uint *)&this->field_0x40 = (uint)(iVar4 == 0xc);
  if (*(int *)&this->field_0x50 != 0) {
    iVar4 = *(int *)&this->field_0x68;
    if ((iVar4 != 0) && (*(int *)(iVar4 + 4) != 0)) {
      if ((*(int *)param_1 == 1) && (param_1[9] == (D3DXTOKEN)0x0)) {
        if (param_1[8] == (D3DXTOKEN)0x7b) {
          *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + 1;
          iVar4 = *(int *)&this->field_0x68;
        }
        if ((param_1[8] == (D3DXTOKEN)0x7d) && (*(int *)(iVar4 + 8) != 0)) {
          *(int *)(iVar4 + 8) = *(int *)(iVar4 + 8) + -1;
        }
      }
      if (*(int *)(*(int *)&this->field_0x68 + 8) == 0) {
        *(undefined4 *)param_1 = 0xd;
      }
    }
    return 0;
  }
  goto LAB_101284d2;
}

// ==========================================================================
// D3DXShader::CPreProcessor::End
// Address: 10128605   Size: 109 bytes
// Mangled: ?End@CPreProcessor@D3DXShader@@QAEJXZ
// ==========================================================================
/* public: long __thiscall D3DXShader::CPreProcessor::End(void) */

long __thiscall D3DXShader::CPreProcessor::End(CPreProcessor *this)

{
  CPPBlock *this_00;
  long lVar1;
  undefined4 uVar2;
  int local_28 [9];
  
  if (*(int *)&this->field_0x68 == 0) {
    lVar1 = -0x7789f794;
  }
  else {
    do {
      lVar1 = GetToken(this,(D3DXTOKEN *)local_28);
      if (lVar1 < 0) {
        return lVar1;
      }
    } while (local_28[0] != 0xd);
    this_00 = *(CPPBlock **)&this->field_0x68;
    *(undefined4 *)&this->field_0x68 = *(undefined4 *)(this_00 + 4);
    *(undefined4 *)(this_00 + 4) = 0;
    CPPBlock::~CPPBlock(this_00);
    BasePrivate::Delete(this_00);
    if (*(undefined4 **)&this->field_0x68 == (undefined4 *)0x0) {
      uVar2 = 1;
    }
    else {
      uVar2 = **(undefined4 **)&this->field_0x68;
    }
    *(undefined4 *)&this->field_0x298 = uVar2;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader::CPreProcessor::GetBufferPointer
// Address: 10128678   Size: 62 bytes
// Mangled: ?GetBufferPointer@CPreProcessor@D3DXShader@@QAEJPAPBDPAI@Z
// ==========================================================================
/* public: long __thiscall D3DXShader::CPreProcessor::GetBufferPointer(char const * *,unsigned int
   *) */

long __thiscall
D3DXShader::CPreProcessor::GetBufferPointer(CPreProcessor *this,char **param_1,uint *param_2)

{
  uint *puVar1;
  
  puVar1 = *(uint **)&this->field_0x268;
  while ((uint *)puVar1[0x1b] != (uint *)0x0) {
    puVar1 = (uint *)puVar1[0x1b];
  }
  if (param_1 != (char **)0x0) {
    *param_1 = (char *)*puVar1;
  }
  if (param_2 != (uint *)0x0) {
    if (puVar1[1] < *puVar1) {
      *param_2 = 0;
    }
    else {
      *param_2 = puVar1[1] - *puVar1;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CPreProcessor::InitializeDefines
// Address: 101286bc   Size: 430 bytes
// Mangled: ?InitializeDefines@CPreProcessor@D3DXShader@@IAEJPBU_D3DXMACRO@@@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPreProcessor::InitializeDefines(struct _D3DXMACRO const
   *) */

long __thiscall
D3DXShader::CPreProcessor::InitializeDefines(CPreProcessor *this,_D3DXMACRO *param_1)

{
  undefined4 uVar1;
  CAlloc *pCVar2;
  CPPDefine *this_00;
  long lVar3;
  CNodeToken *pCVar4;
  int iVar5;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  undefined4 *puVar6;
  undefined4 local_28 [9];
  
  uVar1 = *(undefined4 *)((int)&this->field_0x268 + 4);
  puVar6 = local_28;
  for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  this_00 = operator_new(unaff_EDI,unaff_ESI);
  if (this_00 == (CPPDefine *)0x0) {
LAB_1012883b:
    this_00 = (CPPDefine *)0x0;
  }
  else {
    *(char **)this_00 = "DIRECT3D";
    *(undefined4 *)(this_00 + 4) = 0;
    *(undefined4 *)(this_00 + 8) = 0;
    *(undefined4 *)(this_00 + 0xc) = 0;
    *(undefined4 *)(this_00 + 0x10) = 0;
    lVar3 = AddDefine(this,this_00);
    if (lVar3 < 0) goto LAB_10128842;
    this_00 = operator_new(unaff_EDI,unaff_ESI);
    if (this_00 == (CPPDefine *)0x0) goto LAB_1012883b;
    *(char **)this_00 = "D3DX";
    *(undefined4 *)(this_00 + 4) = 0;
    *(undefined4 *)(this_00 + 8) = 0;
    *(undefined4 *)(this_00 + 0xc) = 0;
    *(undefined4 *)(this_00 + 0x10) = 0;
    lVar3 = AddDefine(this,this_00);
    if (lVar3 < 0) goto LAB_10128842;
    local_28[0] = 2;
    local_28[2] = 0x900;
    this_00 = operator_new(unaff_EDI,unaff_ESI);
    pCVar2 = CNode::s_pAlloc;
    if (this_00 == (CPPDefine *)0x0) goto LAB_1012883b;
    *(char **)this_00 = "DIRECT3D_VERSION";
    *(undefined4 *)(this_00 + 4) = 0;
    *(undefined4 *)(this_00 + 8) = 0;
    *(undefined4 *)(this_00 + 0xc) = 0;
    *(undefined4 *)(this_00 + 0x10) = 0;
    pCVar4 = (CNodeToken *)D3DXCore::CAlloc::Alloc(pCVar2,0x30,0x10);
    if (pCVar4 == (CNodeToken *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = CNodeToken::CNodeToken(pCVar4,(D3DXTOKEN *)local_28);
    }
    *(int *)(this_00 + 8) = iVar5;
    if (iVar5 != 0) {
      lVar3 = AddDefine(this,this_00);
      if (lVar3 < 0) goto LAB_10128842;
      local_28[0] = 2;
      local_28[2] = 0x902;
      this_00 = operator_new(unaff_EDI,unaff_ESI);
      pCVar2 = CNode::s_pAlloc;
      if (this_00 == (CPPDefine *)0x0) goto LAB_1012883b;
      *(char **)this_00 = "D3DX_VERSION";
      *(undefined4 *)(this_00 + 4) = 0;
      *(undefined4 *)(this_00 + 8) = 0;
      *(undefined4 *)(this_00 + 0xc) = 0;
      *(undefined4 *)(this_00 + 0x10) = 0;
      pCVar4 = (CNodeToken *)D3DXCore::CAlloc::Alloc(pCVar2,0x30,0x10);
      if (pCVar4 == (CNodeToken *)0x0) {
        iVar5 = 0;
      }
      else {
        iVar5 = CNodeToken::CNodeToken(pCVar4,(D3DXTOKEN *)local_28);
      }
      *(int *)(this_00 + 8) = iVar5;
      if (iVar5 != 0) {
        lVar3 = AddDefine(this,this_00);
        if (-1 < lVar3) {
          *(undefined4 *)((int)&this->field_0x268 + 4) = uVar1;
          return 0;
        }
        goto LAB_10128842;
      }
    }
  }
  lVar3 = -0x7ff8fff2;
LAB_10128842:
  *(undefined4 *)((int)&this->field_0x268 + 4) = uVar1;
  if (this_00 != (CPPDefine *)0x0) {
    CPPDefine::~CPPDefine(this_00);
    BasePrivate::Delete(this_00);
  }
  return lVar3;
}

// ==========================================================================
// D3DXShader::CPreProcessor::Token
// Address: 10128870   Size: 1264 bytes
// Mangled: ?Token@CPreProcessor@D3DXShader@@IAEHXZ
// ==========================================================================
/* protected: int __thiscall D3DXShader::CPreProcessor::Token(void) */

int __thiscall D3DXShader::CPreProcessor::Token(CPreProcessor *this)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  int *piVar4;
  CPreProcessor *this_00;
  long lVar5;
  int iVar6;
  int iVar7;
  CNode *pCVar8;
  undefined4 *puVar9;
  D3DXTOKEN *pDVar10;
  D3DXTOKEN local_34 [32];
  undefined4 *local_14;
  CNode *local_10;
  CNode *local_c;
  CPreProcessor *local_8;
  
  iVar7 = 0;
  if ((*(int *)&this->field_0x40 != 0) || (*(int *)&this->field_0x48 != 0)) {
    *(undefined4 *)&this->field_0x278 = 0xc;
    return -1;
  }
  local_c = *(CNode **)((int)&this->field_0x60 + 4);
  local_14 = (undefined4 *)&this->field_0x278;
  local_8 = this;
  if (local_c == (CNode *)0x0) {
    lVar5 = CTokenize::GetToken(*(CTokenize **)((int)&this->field_0x268 + 4),
                                *(uint *)&this->field_0x298 | 4,(D3DXTOKEN *)local_14);
    if (lVar5 < 0) {
      return -1;
    }
  }
  else {
    pCVar8 = local_c + 0x10;
    puVar9 = local_14;
    for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar9 = *(undefined4 *)pCVar8;
      pCVar8 = pCVar8 + 4;
      puVar9 = puVar9 + 1;
    }
    *(undefined4 *)((int)&this->field_0x60 + 4) = *(undefined4 *)(local_c + 0xc);
    *(undefined4 *)(local_c + 0xc) = 0;
  }
  iVar6 = *(int *)&this->field_0x278;
  if (9 < iVar6) {
    if (iVar6 == 10) {
      return 0x118;
    }
    if ((iVar6 == 0xc) || (iVar6 == 0xd)) {
      *(undefined4 *)&local_8->field_0x40 = 1;
      return -1;
    }
    return 0x119;
  }
  if (iVar6 != 9) {
    if (iVar6 != 1) {
      if (((iVar6 == 2) || (iVar6 == 3)) || (iVar6 == 4)) {
        return 0x117;
      }
      return 0x119;
    }
    cVar1 = *(char *)((int)&local_8->field_0x280 + 1);
    if (cVar1 == '\0') {
      return (int)*(char *)&local_8->field_0x280;
    }
    if (*(char *)((int)&local_8->field_0x280 + 2) != '\0') {
      return 0x119;
    }
    cVar2 = *(char *)&local_8->field_0x280;
    if (cVar1 != '=') {
      if (cVar2 != cVar1) {
        return 0x119;
      }
      if (cVar2 == '&') {
        return 0x114;
      }
      if (cVar2 == '|') {
        return 0x115;
      }
      return 0x119;
    }
    if (cVar2 == '!') {
      return 0x113;
    }
    if (cVar2 == '<') {
      return 0x110;
    }
    if (cVar2 == '=') {
      return 0x112;
    }
    if (cVar2 == '>') {
      return 0x111;
    }
    return 0x119;
  }
  pcVar3 = *(char **)&local_8->field_0x280;
  if (*(int *)((int)&local_8->field_0x48 + 4) == 0) {
    iVar7 = 0;
    while (pcVar3[iVar7] == "defined"[iVar7]) {
      iVar7 = iVar7 + 1;
      if (iVar7 == 8) {
        *(undefined4 *)&local_8->field_0x58 = 0;
        return 0x10f;
      }
    }
    if (*(int *)&local_8->field_0x58 == 0) {
      return 0x116;
    }
    iVar7 = FindDefine(local_8,pcVar3,&local_10,&local_c);
    if (iVar7 == 0) {
      return 0x116;
    }
    puVar9 = (undefined4 *)&this->field_0x278;
    pDVar10 = local_34;
    for (iVar7 = 8; this_00 = local_8, iVar7 != 0; iVar7 = iVar7 + -1) {
      *(undefined4 *)pDVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      pDVar10 = pDVar10 + 4;
    }
    if ((*(int *)((int)&local_8->field_0x40 + 4) == 0) &&
       (iVar7 = CallDefine(local_8,local_34,local_10,local_c), iVar7 != 0)) {
      *(undefined4 *)((int)&this_00->field_0x40 + 4) = 0;
      iVar7 = Token(this_00);
      if (iVar7 != -1) {
        *(undefined4 *)((int)&this_00->field_0x40 + 4) = 0;
        return iVar7;
      }
    }
    *(undefined4 *)((int)&this_00->field_0x40 + 4) = 1;
    *(undefined4 *)&this_00->field_0x48 = 1;
    pDVar10 = local_34;
    puVar9 = local_14;
    for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = *(undefined4 *)pDVar10;
      pDVar10 = pDVar10 + 4;
      puVar9 = puVar9 + 1;
    }
    CTErrors::Error((CTErrors *)0x0,(D3DXTOKEN *)&local_8->field_0x18,(uint)local_14,(char *)0x5ee,
                    "invalid or unsupported integer constant expression");
    return 0x116;
  }
  *(undefined4 *)((int)&local_8->field_0x48 + 4) = 0;
  *(undefined4 *)&local_8->field_0x58 = 0;
  cVar1 = *pcVar3;
  if (*(int *)&local_8->field_0x50 == 0) {
    if (cVar1 != 'e') {
      if (cVar1 == 'i') {
        iVar6 = 0;
        while (pcVar3[iVar6] == (&s_if)[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 3) {
            return 0x10c;
          }
        }
        iVar6 = 0;
        while (pcVar3[iVar6] == (&s_ifdef)[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 6) {
            return 0x10c;
          }
        }
        while (pcVar3[iVar7] == (&s_ifndef)[iVar7]) {
          iVar7 = iVar7 + 1;
          if (iVar7 == 7) {
            return 0x10c;
          }
        }
      }
      goto LAB_10128c6a;
    }
    iVar7 = 0;
    while (pcVar3[iVar7] == (&s_else)[iVar7]) {
      iVar7 = iVar7 + 1;
      if (iVar7 == 5) {
        return 0x10a;
      }
    }
    iVar7 = 0;
    while (pcVar3[iVar7] == "endif"[iVar7]) {
      iVar7 = iVar7 + 1;
      if (iVar7 == 6) {
        return 0x10b;
      }
    }
    iVar7 = 0;
    do {
      if (pcVar3[iVar7] != (&s_elif)[iVar7]) goto LAB_10128c6a;
      iVar7 = iVar7 + 1;
    } while (iVar7 != 5);
    piVar4 = *(int **)(*(int *)&local_8->field_0x268 + 0x38);
    if (piVar4 == (int *)0x0) {
      *(undefined4 *)&local_8->field_0x50 = 1;
    }
    else {
      if ((piVar4[1] == 0) || (*piVar4 != 0)) {
        return 0x10d;
      }
      *(int *)&local_8->field_0x50 = piVar4[1];
    }
  }
  else {
    if (cVar1 == 'd') {
      while (pcVar3[iVar7] == "define"[iVar7]) {
        iVar7 = iVar7 + 1;
        if (iVar7 == 7) {
          return 0x101;
        }
      }
      goto LAB_10128c6a;
    }
    if (cVar1 != 'e') {
      if (cVar1 != 'i') {
        if (cVar1 == 'l') {
          while (pcVar3[iVar7] == (&s_line)[iVar7]) {
            iVar7 = iVar7 + 1;
            if (iVar7 == 5) {
              return 0x103;
            }
          }
        }
        else if (cVar1 == 'p') {
          while (pcVar3[iVar7] == "pragma"[iVar7]) {
            iVar7 = iVar7 + 1;
            if (iVar7 == 7) {
              return 0x10e;
            }
          }
        }
        else if (cVar1 == 'u') {
          while (pcVar3[iVar7] == "undef"[iVar7]) {
            iVar7 = iVar7 + 1;
            if (iVar7 == 6) {
              return 0x102;
            }
          }
        }
LAB_10128c6a:
        *(undefined4 *)((int)&local_8->field_0x48 + 4) = 1;
        return 0x116;
      }
      if (((*pcVar3 != 'i') || (pcVar3[1] != 'f')) || (pcVar3[2] != '\0')) {
        iVar6 = 0;
        while (pcVar3[iVar6] == (&s_ifdef)[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 6) {
            return 0x107;
          }
        }
        iVar6 = 0;
        while (pcVar3[iVar6] == (&s_ifndef)[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 7) {
            return 0x108;
          }
        }
        while (pcVar3[iVar7] == "include"[iVar7]) {
          iVar7 = iVar7 + 1;
          if (iVar7 == 8) {
            return 0x104;
          }
        }
        goto LAB_10128c6a;
      }
      iVar7 = 0x106;
      goto LAB_10128c58;
    }
    iVar6 = 0;
    do {
      if (pcVar3[iVar6] != (&s_elif)[iVar6]) {
        iVar6 = 0;
        while (pcVar3[iVar6] == (&s_else)[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 5) {
            return 0x10a;
          }
        }
        iVar6 = 0;
        while (pcVar3[iVar6] == "endif"[iVar6]) {
          iVar6 = iVar6 + 1;
          if (iVar6 == 6) {
            return 0x10b;
          }
        }
        while (pcVar3[iVar7] == "error"[iVar7]) {
          iVar7 = iVar7 + 1;
          if (iVar7 == 6) {
            return 0x105;
          }
        }
        goto LAB_10128c6a;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 5);
  }
  iVar7 = 0x109;
LAB_10128c58:
  *(undefined4 *)&local_8->field_0x58 = 1;
  return iVar7;
}

// ==========================================================================
// D3DXShader::CPreProcessor::Production
// Address: 10128d66   Size: 987 bytes
// Mangled: ?Production@CPreProcessor@D3DXShader@@IAEXII@Z
// ==========================================================================
/* protected: void __thiscall D3DXShader::CPreProcessor::Production(unsigned int,unsigned int) */

void __thiscall D3DXShader::CPreProcessor::Production(CPreProcessor *this,uint param_1,uint param_2)

{
  CNode *pCVar1;
  CPreProcessor *this_00;
  uint uVar2;
  CNodeToken *this_01;
  CNodeList *this_02;
  int iVar3;
  CTErrors *extraout_ECX;
  CTErrors *extraout_ECX_00;
  CTErrors *extraout_ECX_01;
  CTErrors *pCVar4;
  CNode *pCVar5;
  bool bVar6;
  longlong lVar7;
  char *pcVar8;
  char *pcVar9;
  CNode *local_4c;
  int local_48;
  int local_44;
  undefined4 local_8;
  
  this_00 = s_pPP;
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  pCVar5 = (CNode *)0x0;
  if (*(int *)((int)&s_pPP->field_0x40 + 4) != 0) goto LAB_10129130;
  memset(&local_4c + param_2,0,(0x10 - param_2) * 4);
  pCVar1 = local_4c;
  while (param_2 = param_2 - 1, -1 < (int)param_2) {
    iVar3 = *(int *)((int)&this_00->field_0x58 + 4);
    if (iVar3 == 0) {
      CTErrors::Error((CTErrors *)0x0,(D3DXTOKEN *)&this_00->field_0x18,(uint)&this_00->field_0x278,
                      (char *)0x0,"internal error: stack underflow");
      *(undefined4 *)((int)&this_00->field_0x40 + 4) = 1;
      goto LAB_10129130;
    }
    local_4c = pCVar1;
    (&local_4c)[param_2] = *(CNode **)(iVar3 + 8);
    *(undefined4 *)((int)&this_00->field_0x58 + 4) = *(undefined4 *)(iVar3 + 0xc);
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)&this_00->field_0x60;
    *(int *)&this_00->field_0x60 = iVar3;
    pCVar1 = local_4c;
  }
  switch(param_1) {
  case 0:
    DoDefine(this_00,*(char **)(pCVar1 + 0x18),1);
    break;
  case 1:
    DoUndef(this_00,*(char **)(pCVar1 + 0x18));
    break;
  case 2:
    pcVar8 = (char *)0x0;
    goto LAB_10128e36;
  case 3:
    pcVar8 = *(char **)(local_48 + 0x18);
LAB_10128e36:
    DoLine(this_00,*(uint *)(pCVar1 + 0x18),pcVar8);
    break;
  case 4:
    DoInclude(this_00);
    break;
  case 5:
    DoError(this_00);
    break;
  case 6:
    uVar2 = *(uint *)(pCVar1 + 0x18);
    goto LAB_10128e6e;
  case 7:
    uVar2 = FindDefine(this_00,*(char **)(pCVar1 + 0x18),(CNode **)0x0,(CNode **)0x0);
    goto LAB_10128e6e;
  case 8:
    iVar3 = FindDefine(this_00,*(char **)(pCVar1 + 0x18),(CNode **)0x0,(CNode **)0x0);
    uVar2 = (uint)(iVar3 == 0);
LAB_10128e6e:
    DoIf(this_00,uVar2);
    break;
  case 9:
    DoElif(this_00,*(int *)(pCVar1 + 0x18));
    break;
  case 10:
    DoElse(this_00);
    break;
  case 0xb:
    DoEndif(this_00);
    break;
  case 0xc:
    DoIf(this_00,1);
    goto LAB_10128ed4;
  case 0xd:
    DoElif(this_00,1);
LAB_10128ed4:
    CTokenize::SkipToEOL(*(CTokenize **)((int)&this_00->field_0x268 + 4));
    break;
  case 0xe:
    DoPragma(this_00);
    break;
  case 0xf:
  case 0x10:
  case 0x13:
  case 0x16:
  case 0x17:
  case 0x1a:
  case 0x1d:
  case 0x22:
  case 0x25:
  case 0x27:
  case 0x29:
  case 0x2b:
    pCVar5 = pCVar1;
    break;
  case 0x11:
    *(undefined4 *)(pCVar1 + 0x10) = 2;
    uVar2 = UintDefine(this_00,*(char **)(pCVar1 + 0x18));
    goto LAB_10128f16;
  case 0x12:
    *(undefined4 *)(pCVar1 + 0x10) = 2;
    iVar3 = FindDefine(this_00,*(char **)(pCVar1 + 0x18),(CNode **)0x0,(CNode **)0x0);
    *(int *)(pCVar1 + 0x18) = iVar3;
    *(undefined4 *)&this_00->field_0x58 = 1;
    pCVar5 = pCVar1;
    break;
  case 0x14:
    uVar2 = (uint)(*(int *)(pCVar1 + 0x18) == 0);
    goto LAB_10128f16;
  case 0x15:
    *(int *)(pCVar1 + 0x18) = -*(int *)(pCVar1 + 0x18);
    pCVar5 = pCVar1;
    break;
  case 0x18:
    uVar2 = *(int *)(local_48 + 0x18) * *(int *)(pCVar1 + 0x18);
    goto LAB_10128f16;
  case 0x19:
    if (*(uint *)(local_48 + 0x18) == 0) {
      pcVar9 = "division by zero in preprocessor expression";
      pcVar8 = (char *)0x5df;
      lVar7 = CONCAT44(&this_00->field_0x278,pCVar1);
      pCVar4 = (CTErrors *)0x0;
      goto LAB_101290b8;
    }
    uVar2 = *(uint *)(pCVar1 + 0x18) / *(uint *)(local_48 + 0x18);
    goto LAB_10128f16;
  case 0x1b:
    *(int *)(pCVar1 + 0x18) = *(int *)(pCVar1 + 0x18) + *(int *)(local_48 + 0x18);
    pCVar5 = pCVar1;
    break;
  case 0x1c:
    *(int *)(pCVar1 + 0x18) = *(int *)(pCVar1 + 0x18) - *(int *)(local_48 + 0x18);
    pCVar5 = pCVar1;
    break;
  case 0x1e:
    bVar6 = *(uint *)(pCVar1 + 0x18) < *(uint *)(local_48 + 0x18);
    goto LAB_10128fc0;
  case 0x1f:
    bVar6 = *(uint *)(local_48 + 0x18) < *(uint *)(pCVar1 + 0x18);
LAB_10128fc0:
    uVar2 = (uint)bVar6;
    goto LAB_10128f16;
  case 0x20:
    bVar6 = *(uint *)(local_48 + 0x18) < *(uint *)(pCVar1 + 0x18);
    goto LAB_10128fe3;
  case 0x21:
    bVar6 = *(uint *)(pCVar1 + 0x18) < *(uint *)(local_48 + 0x18);
LAB_10128fe3:
    uVar2 = 1 - bVar6;
    goto LAB_10128f16;
  case 0x23:
    *(uint *)(pCVar1 + 0x18) = (uint)(*(int *)(pCVar1 + 0x18) == *(int *)(local_48 + 0x18));
    pCVar5 = pCVar1;
    break;
  case 0x24:
    *(uint *)(pCVar1 + 0x18) = (uint)(*(int *)(pCVar1 + 0x18) != *(int *)(local_48 + 0x18));
    pCVar5 = pCVar1;
    break;
  case 0x26:
    if ((*(int *)(pCVar1 + 0x18) == 0) || (uVar2 = 1, *(int *)(local_48 + 0x18) == 0)) {
      uVar2 = 0;
    }
    goto LAB_10128f16;
  case 0x28:
    if ((*(int *)(pCVar1 + 0x18) != 0) || (uVar2 = 0, *(int *)(local_48 + 0x18) != 0)) {
      uVar2 = 1;
    }
    goto LAB_10128f16;
  case 0x2a:
    if (*(int *)(pCVar1 + 0x18) == 0) {
      local_48 = local_44;
    }
    uVar2 = *(uint *)(local_48 + 0x18);
LAB_10128f16:
    *(uint *)(pCVar1 + 0x18) = uVar2;
    pCVar5 = pCVar1;
    break;
  case 0x2c:
  case 0x2d:
  case 0x2e:
    this_01 = (CNodeToken *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x30,0x10);
    if (this_01 == (CNodeToken *)0x0) {
      lVar7 = ZEXT48(&this_00->field_0x278) << 0x20;
      pCVar4 = extraout_ECX;
    }
    else {
      lVar7 = CNodeToken::CNodeToken(this_01,(D3DXTOKEN *)&this_00->field_0x278);
      pCVar4 = extraout_ECX_00;
      pCVar5 = (CNode *)lVar7;
      if ((CNode *)lVar7 != (CNode *)0x0) break;
    }
    if (*(int *)((int)&this_00->field_0x40 + 4) != 0) goto LAB_10129130;
    pcVar9 = "internal error: production failed";
    pcVar8 = (char *)0x0;
LAB_101290b8:
    CTErrors::Error(pCVar4,(D3DXTOKEN *)&this_00->field_0x18,(uint)((ulonglong)lVar7 >> 0x20),pcVar8
                    ,pcVar9);
    *(undefined4 *)((int)&this_00->field_0x40 + 4) = 1;
    pCVar5 = (CNode *)lVar7;
  }
  if (*(int *)((int)&this_00->field_0x40 + 4) != 0) goto LAB_10129130;
  iVar3 = *(int *)&this_00->field_0x60;
  if (iVar3 == 0) {
    this_02 = (CNodeList *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
    pCVar4 = extraout_ECX_01;
    if (this_02 != (CNodeList *)0x0) {
      iVar3 = CNodeList::CNodeList
                        (this_02,pCVar5,*(CNode **)((int)&this_00->field_0x58 + 4),"Stack");
      pCVar4 = (CTErrors *)0x0;
      if (iVar3 != 0) goto LAB_1012910e;
    }
    CTErrors::Error(pCVar4,(D3DXTOKEN *)&this_00->field_0x18,(uint)&this_00->field_0x278,(char *)0x0
                    ,"internal error: out of memory");
    *(undefined4 *)((int)&this_00->field_0x40 + 4) = 1;
  }
  else {
    *(undefined4 *)&this_00->field_0x60 = *(undefined4 *)(iVar3 + 0xc);
    *(CNode **)(iVar3 + 8) = pCVar5;
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)((int)&this_00->field_0x58 + 4);
LAB_1012910e:
    *(int *)((int)&this_00->field_0x58 + 4) = iVar3;
  }
LAB_10129130:
  __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// D3DXShader::CPreProcessor::Error
// Address: 10129204   Size: 197 bytes
// Mangled: ?Error@CPreProcessor@D3DXShader@@IAAXPBDZZ
// ==========================================================================
/* protected: void __cdecl D3DXShader::CPreProcessor::Error(char const *,...) */

void __thiscall D3DXShader::CPreProcessor::Error(CPreProcessor *this,char *param_1,...)

{
  int iVar1;
  CTErrors *extraout_ECX;
  CTErrors *this_00;
  char *unaff_ESI;
  char *unaff_EDI;
  char *in_stack_00000008;
  undefined1 uStack0000000c;
  char *pcVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined1 local_10c [255];
  undefined1 local_d;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_10c + 0x108);
  param_1[0x44] = '\x01';
  param_1[0x45] = '\0';
  param_1[0x46] = '\0';
  param_1[0x47] = '\0';
  if (*(int *)(param_1 + 0x50) != 0) {
    iVar1 = 0;
    do {
      if (in_stack_00000008[iVar1] != "syntax error"[iVar1]) {
        StringCbVPrintfA(in_stack_00000008,(uint)&uStack0000000c,unaff_EDI,unaff_ESI);
        puVar4 = local_10c;
        local_d = 0;
        pcVar3 = "%s";
        pcVar2 = (char *)0x0;
        this_00 = extraout_ECX;
        goto LAB_101292ad;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0xd);
    if ((*(int *)(param_1 + 0x4c) == 0) || (*(int *)(param_1 + 0x278) != 9)) {
      CTErrors::SyntaxError((CTErrors *)(param_1 + 0x18),0x5dc,(D3DXTOKEN *)(param_1 + 0x278));
    }
    else {
      puVar4 = *(undefined1 **)(param_1 + 0x280);
      pcVar3 = "invalid preprocessor command \'%s\'";
      pcVar2 = (char *)0x5e0;
      this_00 = (CTErrors *)0xd;
LAB_101292ad:
      CTErrors::Error(this_00,(D3DXTOKEN *)(param_1 + 0x18),(uint)(param_1 + 0x278),pcVar2,pcVar3,
                      puVar4);
    }
  }
  __security_check_cookie(local_8 ^ (uint)(local_10c + 0x108));
  return;
}

// ==========================================================================
// D3DXShader::CPreProcessor::DoDefine
// Address: 101292cf   Size: 735 bytes
// Mangled: ?DoDefine@CPreProcessor@D3DXShader@@IAEJPBDH@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPreProcessor::DoDefine(char const *,int) */

long __thiscall D3DXShader::CPreProcessor::DoDefine(CPreProcessor *this,char *param_1,int param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  CTokenize *this_00;
  long lVar3;
  byte *pbVar4;
  uint uVar5;
  CNodeToken *pCVar6;
  int iVar7;
  CTErrors *this_01;
  int iVar8;
  CD3DXNEW *unaff_ESI;
  undefined4 *puVar9;
  uint unaff_EDI;
  CPPDefine *pCVar10;
  undefined4 *puVar11;
  bool bVar12;
  CPPDefine *local_c;
  CPPDefine *local_8;
  
  local_8 = operator_new(unaff_EDI,unaff_ESI);
  if (local_8 == (CPPDefine *)0x0) {
    local_8 = (CPPDefine *)0x0;
  }
  else {
    *(undefined4 *)(local_8 + 4) = 0;
    *(undefined4 *)(local_8 + 8) = 0;
    *(undefined4 *)(local_8 + 0xc) = 0;
    *(undefined4 *)(local_8 + 0x10) = 0;
    *(char **)local_8 = param_1;
    if (param_2 != 0) {
      this_00 = *(CTokenize **)((int)&this->field_0x268 + 4);
      if ((*(char **)this_00->pad_0x0 < *(char **)(this_00->pad_0x0 + 4)) &&
         (**(char **)this_00->pad_0x0 == '(')) {
        lVar3 = CTokenize::GetToken(this_00,*(ulong *)&this->field_0x298,
                                    (D3DXTOKEN *)&this->field_0x278);
        if (lVar3 < 0) goto LAB_101294ac;
        puVar1 = &this->field_0x278;
        local_c = local_8 + 4;
        do {
          lVar3 = CTokenize::GetToken(*(CTokenize **)((int)&this->field_0x268 + 4),
                                      *(ulong *)&this->field_0x298,(D3DXTOKEN *)puVar1);
          if (lVar3 < 0) goto LAB_101294ac;
          iVar7 = *(int *)puVar1;
          if (iVar7 != 9) goto LAB_1012947e;
          for (iVar7 = *(int *)(local_8 + 4); iVar7 != 0; iVar7 = *(int *)(iVar7 + 0xc)) {
            this_01 = *(CTErrors **)(iVar7 + 0x18);
            pbVar4 = *(byte **)&this->field_0x280;
            do {
              bVar2 = *pbVar4;
              bVar12 = bVar2 < (byte)this_01->pad_0x0[0];
              if (bVar2 != this_01->pad_0x0[0]) {
LAB_101293bc:
                uVar5 = -(uint)bVar12 | 1;
                goto LAB_101293c1;
              }
              if (bVar2 == 0) break;
              bVar2 = pbVar4[1];
              bVar12 = bVar2 < (byte)this_01->pad_0x0[1];
              if (bVar2 != this_01->pad_0x0[1]) goto LAB_101293bc;
              pbVar4 = pbVar4 + 2;
              this_01 = (CTErrors *)(this_01->pad_0x0 + 2);
            } while (bVar2 != 0);
            uVar5 = 0;
LAB_101293c1:
            if (uVar5 == 0) {
              CTErrors::Error(this_01,(D3DXTOKEN *)&this->field_0x18,(uint)puVar1,(char *)0x5e7,
                              "duplicate macro parameter \'%s\'",*(undefined4 *)&this->field_0x280);
              break;
            }
          }
          pCVar6 = (CNodeToken *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x30,0x10);
          if (pCVar6 == (CNodeToken *)0x0) {
            *(int *)local_c = 0;
            goto LAB_101294cd;
          }
          iVar7 = CNodeToken::CNodeToken(pCVar6,(D3DXTOKEN *)puVar1);
          *(int *)local_c = iVar7;
          if (iVar7 == 0) goto LAB_101294cd;
          local_c = (CPPDefine *)(iVar7 + 0xc);
          lVar3 = CTokenize::GetToken(*(CTokenize **)((int)&this->field_0x268 + 4),
                                      *(ulong *)&this->field_0x298,(D3DXTOKEN *)puVar1);
          if (lVar3 < 0) goto LAB_101294ac;
          iVar7 = *(int *)puVar1;
          if (iVar7 != 1) goto LAB_1012947e;
        } while ((*(char *)&this->field_0x280 == ',') &&
                (*(char *)((int)&this->field_0x280 + 1) == '\0'));
        iVar8 = 0;
        do {
          if ((&s__)[iVar8] != this->pad_0x290[iVar8 + -0x10]) {
            uVar5 = -(uint)((byte)(&s__)[iVar8] < (byte)this->pad_0x290[iVar8 + -0x10]) | 1;
            goto LAB_1012947a;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 != 2);
        uVar5 = 0;
LAB_1012947a:
        if (uVar5 != 0) {
LAB_1012947e:
          if ((iVar7 == 0xc) || (iVar7 == 0xd)) {
            *(undefined4 *)&this->field_0x40 = 1;
          }
          CTErrors::SyntaxError((CTErrors *)&this->field_0x18,0x5dc,(D3DXTOKEN *)puVar1);
          *(undefined4 *)((int)&this->field_0x40 + 4) = 1;
          lVar3 = -0x7fffbffb;
          goto LAB_101294ac;
        }
      }
    }
    pCVar10 = local_8 + 8;
    while( true ) {
      iVar7 = *(int *)((int)&this->field_0x60 + 4);
      if (iVar7 == 0) {
        lVar3 = CTokenize::GetToken(*(CTokenize **)((int)&this->field_0x268 + 4),
                                    *(ulong *)&this->field_0x298,(D3DXTOKEN *)&this->field_0x278);
        if (lVar3 < 0) goto LAB_101294ac;
      }
      else {
        puVar9 = (undefined4 *)(iVar7 + 0x10);
        puVar11 = (undefined4 *)&this->field_0x278;
        for (iVar8 = 8; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar11 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar11 = puVar11 + 1;
        }
        *(undefined4 *)((int)&this->field_0x60 + 4) = *(undefined4 *)(iVar7 + 0xc);
        *(undefined4 *)(iVar7 + 0xc) = 0;
        iVar7 = *(int *)((int)&this->field_0x268 + 4);
        *(undefined4 *)&this->field_0x288 = *(undefined4 *)(iVar7 + 0x18);
        *(undefined4 *)((int)&this->field_0x288 + 4) = *(undefined4 *)(iVar7 + 0x1c);
      }
      iVar7 = *(int *)&this->field_0x278;
      if ((iVar7 == 0xc) || (iVar7 == 0xd)) {
        *(undefined4 *)&this->field_0x40 = 1;
        lVar3 = AddDefine(this,local_8);
        if (-1 < lVar3) {
          return 0;
        }
        goto LAB_101294ac;
      }
      pCVar6 = (CNodeToken *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x30,0x10);
      if (pCVar6 == (CNodeToken *)0x0) break;
      iVar7 = CNodeToken::CNodeToken(pCVar6,(D3DXTOKEN *)&this->field_0x278);
      *(int *)pCVar10 = iVar7;
      if (iVar7 == 0) goto LAB_101294cd;
      pCVar10 = (CPPDefine *)(iVar7 + 0xc);
    }
    *(undefined4 *)pCVar10 = 0;
  }
LAB_101294cd:
  lVar3 = -0x7ff8fff2;
  if (local_8 == (CPPDefine *)0x0) {
    return -0x7ff8fff2;
  }
LAB_101294ac:
  CPPDefine::~CPPDefine(local_8);
  BasePrivate::Delete(local_8);
  return lVar3;
}

// ==========================================================================
// D3DXShader::CPreProcessor::DoUndef
// Address: 101295b4   Size: 120 bytes
// Mangled: ?DoUndef@CPreProcessor@D3DXShader@@IAEJPBD@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPreProcessor::DoUndef(char const *) */

long __thiscall D3DXShader::CPreProcessor::DoUndef(CPreProcessor *this,char *param_1)

{
  CPPDefine *pCVar1;
  byte bVar2;
  CPPDefine *this_00;
  CPPDefine *pCVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  
  uVar4 = Hash(this,param_1);
  this_00 = *(CPPDefine **)(this->pad_0x70 + uVar4 * 4 + -4);
  pCVar3 = (CPPDefine *)(this->pad_0x70 + uVar4 * 4 + -4);
  do {
    if (this_00 == (CPPDefine *)0x0) {
      return 0;
    }
    pbVar6 = *(byte **)this_00;
    pbVar5 = (byte *)param_1;
    do {
      bVar2 = *pbVar5;
      bVar7 = bVar2 < *pbVar6;
      if (bVar2 != *pbVar6) {
LAB_101295f6:
        uVar4 = -(uint)bVar7 | 1;
        goto LAB_101295fb;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar5[1];
      bVar7 = bVar2 < pbVar6[1];
      if (bVar2 != pbVar6[1]) goto LAB_101295f6;
      pbVar5 = pbVar5 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar2 != 0);
    uVar4 = 0;
LAB_101295fb:
    if ((int)uVar4 < 0) {
      return 0;
    }
    pCVar1 = this_00 + 0xc;
    if (uVar4 == 0) {
      *(undefined4 *)pCVar3 = *(undefined4 *)pCVar1;
      *(undefined4 *)pCVar1 = 0;
      CPPDefine::~CPPDefine(this_00);
      BasePrivate::Delete(this_00);
      return 0;
    }
    this_00 = *(CPPDefine **)pCVar1;
    pCVar3 = pCVar1;
  } while( true );
}

// ==========================================================================
// D3DXShader::CPreProcessor::DoLine
// Address: 10129632   Size: 57 bytes
// Mangled: ?DoLine@CPreProcessor@D3DXShader@@IAEJIPBD@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPreProcessor::DoLine(unsigned int,char const *) */

long __thiscall D3DXShader::CPreProcessor::DoLine(CPreProcessor *this,uint param_1,char *param_2)

{
  int *piVar1;
  
  *(uint *)(*(int *)((int)&this->field_0x268 + 4) + 0x1c) = param_1;
  if (*(int *)&this->field_0x278 != 0xc) {
    piVar1 = (int *)(*(int *)((int)&this->field_0x268 + 4) + 0x1c);
    *piVar1 = *piVar1 + -1;
  }
  if (param_2 != (char *)0x0) {
    *(char **)(*(int *)((int)&this->field_0x268 + 4) + 0x18) = param_2;
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CPreProcessor::DoInclude
// Address: 10129671   Size: 553 bytes
// Mangled: ?DoInclude@CPreProcessor@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPreProcessor::DoInclude(void) */

long __thiscall D3DXShader::CPreProcessor::DoInclude(CPreProcessor *this)

{
  byte bVar1;
  byte *lpFileName;
  long lVar2;
  int iVar3;
  byte *pbVar4;
  CPreProcessor *pCVar5;
  CPPInclude *pCVar6;
  CPreProcessor *this_00;
  byte *pbVar7;
  CPreProcessor *pCVar8;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  bool bVar9;
  char *pcVar10;
  char *pcVar11;
  LPSTR local_228;
  byte *local_224;
  _D3DXINCLUDE_TYPE local_220;
  char local_21c [264];
  byte local_114 [268];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_114 + 0x110);
  lVar2 = CTokenize::GetToken(*(CTokenize **)((int)&this->field_0x268 + 4),
                              *(uint *)&this->field_0x298 | 0xc,(D3DXTOKEN *)&this->field_0x278);
  if (lVar2 < 0) goto LAB_1012988b;
  iVar3 = *(int *)&this->field_0x278;
  pCVar8 = (CPreProcessor *)0x0;
  if (iVar3 == 10) {
    local_220 = 0;
  }
  else {
    if (iVar3 != 0xb) {
      Error(this_00,(char *)this,"syntax error");
      goto LAB_1012988b;
    }
    local_220 = 1;
  }
  lpFileName = *(byte **)&this->field_0x280;
  local_224 = lpFileName;
  if ((*(int *)&this->field_0x270 == 0) &&
     (*(int *)(*(int *)((int)&this->field_0x268 + 4) + 0x18) == 0)) {
    pcVar11 = "include interface required to support #include from resource or memory";
    pcVar10 = (char *)0x5e1;
    pCVar5 = this_00;
LAB_10129712:
    CTErrors::Error((CTErrors *)pCVar5,(D3DXTOKEN *)&this->field_0x18,(uint)&this->field_0x278,
                    pcVar10,pcVar11);
    *(undefined4 *)&this->field_0x48 = 1;
    *(undefined4 *)((int)&this->field_0x40 + 4) = 1;
  }
  else {
    iVar3 = *(int *)&this->field_0x268;
    pCVar5 = pCVar8;
    if (iVar3 != 0) {
      do {
        iVar3 = *(int *)(iVar3 + 0x6c);
        pCVar5 = (CPreProcessor *)(pCVar5->pad_0x0 + 1);
      } while (iVar3 != 0);
      if ((CPreProcessor *)0x1f < pCVar5) {
        pcVar11 = "too many nested #includes";
        pcVar10 = (char *)0x5e2;
        goto LAB_10129712;
      }
    }
    if (*(int *)&this->field_0x270 == 0) {
      GetFullPathNameA((LPCSTR)lpFileName,0x104,(LPSTR)local_114,&local_228);
      if (*(int *)&this->field_0x268 != 0) {
        pbVar7 = local_114;
        pbVar4 = lpFileName;
        do {
          bVar1 = *pbVar4;
          bVar9 = bVar1 < *pbVar7;
          if (bVar1 != *pbVar7) {
LAB_101297a8:
            pCVar5 = (CPreProcessor *)(-(uint)bVar9 | 1);
            goto LAB_101297af;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar4[1];
          bVar9 = bVar1 < pbVar7[1];
          if (bVar1 != pbVar7[1]) goto LAB_101297a8;
          pbVar4 = pbVar4 + 2;
          pbVar7 = pbVar7 + 2;
        } while (bVar1 != 0);
        pCVar5 = pCVar8;
LAB_101297af:
        if (pCVar5 != (CPreProcessor *)0x0) {
          StringCbPrintfA(local_21c,0x104,"%s%s",*(undefined4 *)(*(int *)&this->field_0x268 + 0x60),
                          lpFileName);
          GetFullPathNameA(local_21c,0x104,(LPSTR)local_114,&local_228);
        }
      }
      local_224 = local_114;
    }
    iVar3 = *(int *)&this->field_0x268;
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x58) != 0)) {
      pCVar8 = *(CPreProcessor **)(iVar3 + 100);
    }
    pCVar6 = operator_new(unaff_EDI,unaff_ESI);
    if ((pCVar6 != (CPPInclude *)0x0) &&
       (pCVar6 = (CPPInclude *)CPPInclude::CPPInclude(pCVar6), pCVar6 != (CPPInclude *)0x0)) {
      lVar2 = CPPInclude::InitializeFromFile
                        (pCVar6,local_224,(int)&this->field_0x18,(CAlloc *)this,
                         (D3DXTOKEN *)&this->field_0x278,(CTErrors *)&this->field_0x18,
                         *(ID3DXInclude **)&this->field_0x270,local_220,pCVar8);
      if (lVar2 < 0) {
        *(undefined4 *)&this->field_0x48 = 1;
        *(undefined4 *)((int)&this->field_0x40 + 4) = 1;
        CPPInclude::~CPPInclude(pCVar6);
        BasePrivate::Delete(pCVar6);
      }
      else {
        *(undefined4 *)((int)&pCVar6->field_0x68 + 4) = *(undefined4 *)&this->field_0x268;
        *(CPPInclude **)&this->field_0x268 = pCVar6;
      }
    }
  }
LAB_1012988b:
  lVar2 = __security_check_cookie(local_8 ^ (uint)(local_114 + 0x110));
  return lVar2;
}

// ==========================================================================
// D3DXShader::CPreProcessor::DoError
// Address: 101298a0   Size: 246 bytes
// Mangled: ?DoError@CPreProcessor@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPreProcessor::DoError(void) */

long __thiscall D3DXShader::CPreProcessor::DoError(CPreProcessor *this)

{
  char cVar1;
  CTokenize *this_00;
  undefined4 *puVar2;
  code *pcVar3;
  char *pcVar4;
  long lVar5;
  CTErrors *this_01;
  char *pcVar6;
  int iVar7;
  char local_108 [256];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_108 + 0x104);
  this_00 = *(CTokenize **)((int)&this->field_0x268 + 4);
  pcVar6 = *(char **)this_00->pad_0x0;
  CTokenize::SkipToEOL(this_00);
  if (*(int *)&this->field_0x50 != 0) {
    pcVar4 = (char *)**(undefined4 **)((int)&this->field_0x268 + 4);
    for (; (pcVar6 < pcVar4 && ((*pcVar6 == ' ' || (*pcVar6 == '\t')))); pcVar6 = pcVar6 + 1) {
    }
    this_01 = (CTErrors *)0x0;
    do {
      if (pcVar4 <= pcVar6) goto LAB_1012994d;
      cVar1 = *pcVar6;
      if (cVar1 == '\\') {
        if ((pcVar6 + 1 < pcVar4) && (pcVar6[1] == '\n')) {
          iVar7 = 2;
        }
        else {
          if (((pcVar4 <= pcVar6 + 2) || (pcVar6[1] != '\r')) || (pcVar6[2] != '\n'))
          goto LAB_10129926;
          iVar7 = 3;
        }
      }
      else {
        if (cVar1 != '\r') {
LAB_10129926:
          puVar2 = *(undefined4 **)((int)&this->field_0x268 + 4);
          local_108[(int)this_01] = cVar1;
          this_01 = (CTErrors *)(this_01->pad_0x0 + 1);
          pcVar4 = (char *)*puVar2;
        }
        iVar7 = 1;
      }
      pcVar6 = pcVar6 + iVar7;
    } while (this_01 < (CTErrors *)0xff);
    if ((CTErrors *)0xff < this_01) {
      ___report_rangecheckfailure();
      pcVar3 = (code *)swi(3);
      lVar5 = (*pcVar3)();
      return lVar5;
    }
LAB_1012994d:
    local_108[(int)this_01] = '\0';
    CTErrors::Error(this_01,(D3DXTOKEN *)&this->field_0x18,(uint)&this->field_0x278,(char *)0x0,
                    "error: %s",local_108);
    *(undefined4 *)&this->field_0x48 = 1;
    *(undefined4 *)((int)&this->field_0x40 + 4) = 1;
  }
  lVar5 = __security_check_cookie(local_8 ^ (uint)(local_108 + 0x104));
  return lVar5;
}

// ==========================================================================
// D3DXShader::CPreProcessor::DoIf
// Address: 1012999c   Size: 93 bytes
// Mangled: ?DoIf@CPreProcessor@D3DXShader@@IAEJH@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPreProcessor::DoIf(int) */

long __thiscall D3DXShader::CPreProcessor::DoIf(CPreProcessor *this,int param_1)

{
  int *piVar1;
  long lVar2;
  undefined4 uVar3;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  
  piVar1 = operator_new(unaff_EDI,unaff_ESI);
  if (piVar1 == (int *)0x0) {
    lVar2 = -0x7ff8fff2;
  }
  else {
    uVar3 = 0;
    piVar1[1] = *(int *)&this->field_0x50;
    piVar1[2] = 0;
    piVar1[3] = 0;
    *piVar1 = param_1;
    piVar1[3] = *(int *)(*(int *)&this->field_0x268 + 0x38);
    *(int **)(*(int *)&this->field_0x268 + 0x38) = piVar1;
    if ((*(int *)&this->field_0x50 != 0) && (param_1 != 0)) {
      uVar3 = 1;
    }
    *(undefined4 *)((int)&this->field_0x50 + 4) = uVar3;
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// D3DXShader::CPreProcessor::DoElif
// Address: 101299ff   Size: 122 bytes
// Mangled: ?DoElif@CPreProcessor@D3DXShader@@IAEJH@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPreProcessor::DoElif(int) */

long __thiscall D3DXShader::CPreProcessor::DoElif(CPreProcessor *this,int param_1)

{
  int *piVar1;
  CPreProcessor *this_00;
  char *pcVar2;
  char *pcVar3;
  
  piVar1 = *(int **)(*(int *)&this->field_0x268 + 0x38);
  if (piVar1 == (int *)0x0) {
    pcVar3 = "unexpected #elif";
    pcVar2 = (char *)0x5e4;
    this_00 = this;
  }
  else {
    this_00 = (CPreProcessor *)0x0;
    if (piVar1[2] == 0) {
      if (((param_1 != 0) && (*piVar1 == 0)) && (piVar1[1] != 0)) {
        this_00 = (CPreProcessor *)0x1;
      }
      *(CPreProcessor **)((int)&this->field_0x50 + 4) = this_00;
      if (param_1 != 0) {
        *piVar1 = 1;
      }
      return 0;
    }
    pcVar3 = "unexpected #elif following #else";
    pcVar2 = (char *)0x5e9;
  }
  CTErrors::Error((CTErrors *)this_00,(D3DXTOKEN *)&this->field_0x18,(uint)&this->field_0x278,pcVar2
                  ,pcVar3);
  *(undefined4 *)((int)&this->field_0x40 + 4) = 1;
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXShader::CPreProcessor::DoElse
// Address: 10129a7f   Size: 106 bytes
// Mangled: ?DoElse@CPreProcessor@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPreProcessor::DoElse(void) */

long __thiscall D3DXShader::CPreProcessor::DoElse(CPreProcessor *this)

{
  int *piVar1;
  CPreProcessor *this_00;
  char *pcVar2;
  char *pcVar3;
  
  piVar1 = *(int **)(*(int *)&this->field_0x268 + 0x38);
  if (piVar1 == (int *)0x0) {
    pcVar3 = "unexpected #else";
    pcVar2 = (char *)0x5e5;
    this_00 = this;
  }
  else {
    this_00 = (CPreProcessor *)0x0;
    if (piVar1[2] == 0) {
      if ((*piVar1 == 0) && (piVar1[1] != 0)) {
        this_00 = (CPreProcessor *)0x1;
      }
      *(CPreProcessor **)((int)&this->field_0x50 + 4) = this_00;
      *piVar1 = 1;
      piVar1[2] = 1;
      return 0;
    }
    pcVar3 = "unexpected #else following #else";
    pcVar2 = (char *)0x5ea;
  }
  CTErrors::Error((CTErrors *)this_00,(D3DXTOKEN *)&this->field_0x18,(uint)&this->field_0x278,pcVar2
                  ,pcVar3);
  *(undefined4 *)((int)&this->field_0x40 + 4) = 1;
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXShader::CPreProcessor::DoEndif
// Address: 10129aef   Size: 98 bytes
// Mangled: ?DoEndif@CPreProcessor@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPreProcessor::DoEndif(void) */

long __thiscall D3DXShader::CPreProcessor::DoEndif(CPreProcessor *this)

{
  CTErrors *this_00;
  CPPDefine *this_01;
  long lVar1;
  
  this_00 = *(CTErrors **)&this->field_0x268;
  this_01 = *(CPPDefine **)&this_00[1].field_0x18;
  if (this_01 == (CPPDefine *)0x0) {
    CTErrors::Error(this_00,(D3DXTOKEN *)&this->field_0x18,(uint)&this->field_0x278,(char *)0x5e6,
                    "unexpected #endif");
    *(undefined4 *)((int)&this->field_0x40 + 4) = 1;
    lVar1 = -0x7fffbffb;
  }
  else {
    *(undefined4 *)((int)&this->field_0x50 + 4) = *(undefined4 *)(this_01 + 4);
    *(undefined4 *)&this_00[1].field_0x18 = *(undefined4 *)(this_01 + 0xc);
    *(undefined4 *)(this_01 + 0xc) = 0;
    CPPDefine::~CPPDefine(this_01);
    BasePrivate::Delete(this_01);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// D3DXShader::CPreProcessor::DoPragma
// Address: 10129b57   Size: 184 bytes
// Mangled: ?DoPragma@CPreProcessor@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPreProcessor::DoPragma(void) */

long __thiscall D3DXShader::CPreProcessor::DoPragma(CPreProcessor *this)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  
  puVar1 = &this->field_0x278;
  lVar3 = CTokenize::GetToken(*(CTokenize **)((int)&this->field_0x268 + 4),
                              *(ulong *)&this->field_0x298,(D3DXTOKEN *)puVar1);
  if (-1 < lVar3) {
    lVar3 = 0;
    if (*(int *)puVar1 == 9) {
      iVar2 = *(int *)&this->field_0x280;
      iVar4 = 0;
      while (*(char *)(iVar2 + iVar4) == "pack_matrix"[iVar4]) {
        iVar4 = iVar4 + 1;
        if (iVar4 == 0xc) {
          lVar3 = DoPragmaPackMatrix(this);
          return lVar3;
        }
      }
      iVar4 = 0;
      while (*(char *)(iVar2 + iVar4) == "warning"[iVar4]) {
        iVar4 = iVar4 + 1;
        if (iVar4 == 8) {
          lVar3 = DoPragmaWarning(this);
          return lVar3;
        }
      }
      iVar4 = 0;
      while (*(char *)(iVar2 + iVar4) == (&s_def)[iVar4]) {
        iVar4 = iVar4 + 1;
        if (iVar4 == 4) {
          lVar3 = DoPragmaDef(this);
          return lVar3;
        }
      }
    }
    else if ((*(int *)puVar1 == 0xc) || (*(int *)puVar1 == 0xd)) goto LAB_10129c02;
    CTokenize::SkipToEOL(*(CTokenize **)((int)&this->field_0x268 + 4));
  }
LAB_10129c02:
  *(undefined4 *)&this->field_0x40 = 1;
  return lVar3;
}

// ==========================================================================
// D3DXShader::CPreProcessor::DoPragmaPackMatrix
// Address: 10129c15   Size: 336 bytes
// Mangled: ?DoPragmaPackMatrix@CPreProcessor@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPreProcessor::DoPragmaPackMatrix(void) */

long __thiscall D3DXShader::CPreProcessor::DoPragmaPackMatrix(CPreProcessor *this)

{
  undefined8 *puVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  puVar1 = &this->field_0x278;
  lVar2 = CTokenize::GetToken(*(CTokenize **)((int)&this->field_0x268 + 4),
                              *(ulong *)&this->field_0x298,(D3DXTOKEN *)puVar1);
  if (lVar2 < 0) goto LAB_10129d5b;
  iVar4 = *(int *)puVar1;
  if (iVar4 != 1) goto LAB_10129d43;
  if ((*(char *)&this->field_0x280 == '(') && (*(char *)((int)&this->field_0x280 + 1) == '\0')) {
    lVar2 = CTokenize::GetToken(*(CTokenize **)((int)&this->field_0x268 + 4),
                                *(ulong *)&this->field_0x298,(D3DXTOKEN *)puVar1);
    if (lVar2 < 0) goto LAB_10129d5b;
    if (*(int *)puVar1 == 9) {
      iVar6 = *(int *)&this->field_0x280;
      lVar2 = CTokenize::GetToken(*(CTokenize **)((int)&this->field_0x268 + 4),
                                  *(ulong *)&this->field_0x298,(D3DXTOKEN *)puVar1);
      if (lVar2 < 0) goto LAB_10129d5b;
    }
    else {
      iVar6 = 0;
    }
    iVar4 = *(int *)puVar1;
    if (iVar4 != 1) goto LAB_10129d43;
    if ((*(char *)&this->field_0x280 == ')') && (*(char *)((int)&this->field_0x280 + 1) == '\0')) {
      lVar2 = CTokenize::GetToken(*(CTokenize **)((int)&this->field_0x268 + 4),
                                  *(ulong *)&this->field_0x298,(D3DXTOKEN *)puVar1);
      if (lVar2 < 0) goto LAB_10129d5b;
      iVar4 = *(int *)puVar1;
      if ((iVar4 == 0xc) || (iVar4 == 0xd)) {
        if (iVar6 == 0) {
          *(undefined4 *)&this->field_0x38 = 0;
        }
        else {
          iVar5 = 0;
          do {
            if (*(char *)(iVar6 + iVar5) != "row_major"[iVar5]) {
              iVar5 = 0;
              goto LAB_10129d1e;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 != 10);
          *(undefined4 *)&this->field_0x38 = 0x400;
        }
        goto LAB_10129d58;
      }
    }
  }
LAB_10129d4d:
  CTokenize::SkipToEOL(*(CTokenize **)((int)&this->field_0x268 + 4));
  goto LAB_10129d58;
  while (iVar5 = iVar5 + 1, iVar5 != 0xd) {
LAB_10129d1e:
    if (*(byte *)(iVar6 + iVar5) != "column_major"[iVar5]) {
      uVar3 = -(uint)(*(byte *)(iVar6 + iVar5) < (byte)"column_major"[iVar5]) | 1;
      goto LAB_10129d36;
    }
  }
  uVar3 = 0;
LAB_10129d36:
  if (uVar3 == 0) {
    *(undefined4 *)&this->field_0x38 = 0x800;
  }
  else {
LAB_10129d43:
    if ((iVar4 != 0xc) && (iVar4 != 0xd)) goto LAB_10129d4d;
  }
LAB_10129d58:
  lVar2 = 0;
LAB_10129d5b:
  *(undefined4 *)&this->field_0x40 = 1;
  return lVar2;
}

// ==========================================================================
// D3DXShader::CPreProcessor::DoPragmaWarning
// Address: 10129d6b   Size: 1052 bytes
// Mangled: ?DoPragmaWarning@CPreProcessor@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPreProcessor::DoPragmaWarning(void) */

long __thiscall D3DXShader::CPreProcessor::DoPragmaWarning(CPreProcessor *this)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  void *pvVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  size_t sVar8;
  uint local_1c;
  uint local_14;
  uint *local_10;
  void *local_c;
  uint local_8;
  
  local_c = (void *)0x0;
  local_10 = (uint *)0x0;
  puVar1 = &this->field_0x278;
  lVar3 = CTokenize::GetToken(*(CTokenize **)((int)&this->field_0x268 + 4),
                              *(ulong *)&this->field_0x298,(D3DXTOKEN *)puVar1);
  if (lVar3 < 0) goto LAB_1012a15c;
  iVar7 = *(int *)puVar1;
  if (iVar7 == 1) {
    if ((*(char *)&this->field_0x280 == '(') && (*(char *)((int)&this->field_0x280 + 1) == '\0')) {
      lVar3 = CTokenize::GetToken(*(CTokenize **)((int)&this->field_0x268 + 4),
                                  *(ulong *)&this->field_0x298,(D3DXTOKEN *)puVar1);
      if (-1 < lVar3) {
        local_8 = 0;
LAB_10129dec:
        iVar7 = *(int *)puVar1;
        if (iVar7 == 1) {
          if ((*(char *)&this->field_0x280 != ')') ||
             (*(char *)((int)&this->field_0x280 + 1) != '\0')) goto LAB_1012a145;
          lVar3 = CTokenize::GetToken(*(CTokenize **)((int)&this->field_0x268 + 4),
                                      *(ulong *)&this->field_0x298,(D3DXTOKEN *)puVar1);
          if (lVar3 < 0) goto LAB_1012a15c;
          if ((*(int *)&this->field_0x278 == 0xc) || (*(int *)&this->field_0x278 == 0xd)) {
            local_1c = 0;
            if (local_8 == 0) goto LAB_1012a15a;
            puVar5 = local_10;
            goto LAB_1012a11c;
          }
          goto LAB_1012a14f;
        }
        if (iVar7 == 9) {
          iVar7 = *(int *)&this->field_0x280;
          iVar6 = 0;
          do {
            if (*(char *)(iVar7 + iVar6) != (&s_once)[iVar6]) {
              iVar6 = 0;
              goto LAB_10129e2f;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 != 5);
          local_14 = 0x10;
          goto LAB_10129eb2;
        }
        if ((((iVar7 != 2) && (iVar7 != 3)) && (iVar7 != 4)) ||
           ((local_14 = *(uint *)&this->field_0x280, local_14 == 0 || (4 < local_14))))
        goto LAB_1012a145;
        goto LAB_10129eb2;
      }
      goto LAB_1012a15c;
    }
  }
  else {
LAB_1012a145:
    if ((iVar7 == 0xc) || (iVar7 == 0xd)) goto LAB_1012a15a;
  }
LAB_1012a14f:
  CTokenize::SkipToEOL(*(CTokenize **)((int)&this->field_0x268 + 4));
  goto LAB_1012a15a;
  while (iVar6 = iVar6 + 1, iVar6 != 6) {
LAB_10129e2f:
    if (*(char *)(iVar7 + iVar6) != "error"[iVar6]) {
      iVar6 = 0;
      goto LAB_10129e4e;
    }
  }
  local_14 = 0xf;
  goto LAB_10129eb2;
  while (iVar6 = iVar6 + 1, iVar6 != 8) {
LAB_10129e4e:
    if (*(char *)(iVar7 + iVar6) != "disable"[iVar6]) {
      iVar6 = 0;
      goto LAB_10129e6a;
    }
  }
  local_14 = 0;
  goto LAB_10129eb2;
  while (iVar6 = iVar6 + 1, iVar6 != 8) {
LAB_10129e6a:
    if (*(char *)(iVar7 + iVar6) != "default"[iVar6]) goto LAB_1012a14f;
  }
  local_14 = 0xff;
LAB_10129eb2:
  lVar3 = CTokenize::GetToken(*(CTokenize **)((int)&this->field_0x268 + 4),
                              *(ulong *)&this->field_0x298,(D3DXTOKEN *)puVar1);
  if (lVar3 < 0) goto LAB_1012a15c;
  iVar7 = *(int *)puVar1;
  if (iVar7 != 1) goto LAB_1012a145;
  if ((*(char *)&this->field_0x280 != ':') || (*(char *)((int)&this->field_0x280 + 1) != '\0'))
  goto LAB_1012a14f;
  lVar3 = CTokenize::GetToken(*(CTokenize **)((int)&this->field_0x268 + 4),
                              *(ulong *)&this->field_0x298,(D3DXTOKEN *)puVar1);
  if (lVar3 < 0) goto LAB_1012a15c;
  sVar8 = local_8 << 2;
  do {
    iVar7 = *(int *)puVar1;
    if (((iVar7 != 2) && (iVar7 != 3)) && (iVar7 != 4)) goto LAB_1012a145;
    uVar2 = *(undefined4 *)&this->field_0x280;
    if (local_8 == (-local_8 & local_8)) {
      pvVar4 = operator_new(unaff_EDI,unaff_ESI);
      if (pvVar4 != (void *)0x0) {
        memcpy(pvVar4,local_c,sVar8);
        BasePrivate::Delete(local_c);
        puVar5 = operator_new(unaff_EDI,unaff_ESI);
        local_c = pvVar4;
        if (puVar5 != (uint *)0x0) {
          memcpy(puVar5,local_10,sVar8);
          BasePrivate::Delete(local_10);
          local_10 = puVar5;
          goto LAB_10129fd3;
        }
      }
      lVar3 = -0x7ff8fff2;
      goto LAB_1012a15c;
    }
LAB_10129fd3:
    local_8 = local_8 + 1;
    *(undefined4 *)(sVar8 + (int)local_10) = uVar2;
    *(uint *)(sVar8 + (int)local_c) = local_14;
    sVar8 = sVar8 + 4;
    lVar3 = CTokenize::GetToken(*(CTokenize **)((int)&this->field_0x268 + 4),
                                *(ulong *)&this->field_0x298,(D3DXTOKEN *)puVar1);
    if (lVar3 < 0) goto LAB_1012a15c;
  } while ((*(int *)puVar1 != 1) ||
          (((*(char *)&this->field_0x280 != ';' || (*(char *)((int)&this->field_0x280 + 1) != '\0'))
           && ((*(char *)&this->field_0x280 != ')' ||
               (*(char *)((int)&this->field_0x280 + 1) != '\0'))))));
  if ((*(char *)&this->field_0x280 != ';') || (*(char *)((int)&this->field_0x280 + 1) != '\0'))
  goto LAB_10129dec;
  lVar3 = CTokenize::GetToken(*(CTokenize **)((int)&this->field_0x268 + 4),
                              *(ulong *)&this->field_0x298,(D3DXTOKEN *)puVar1);
  if (lVar3 < 0) goto LAB_1012a15c;
  if (((*(int *)puVar1 != 1) || (*(char *)&this->field_0x280 != ')')) ||
     (*(char *)((int)&this->field_0x280 + 1) != '\0')) goto LAB_10129dec;
  goto LAB_1012a14f;
  while( true ) {
    local_1c = local_1c + 1;
    puVar5 = puVar5 + 1;
    if (local_8 <= local_1c) break;
LAB_1012a11c:
    lVar3 = CTErrors::SetWarningSpecifier
                      ((CTErrors *)&this->field_0x18,*puVar5,
                       *(uint *)(((int)local_c - (int)local_10) + (int)puVar5));
    if (lVar3 < 0) goto LAB_1012a15c;
  }
LAB_1012a15a:
  lVar3 = 0;
LAB_1012a15c:
  BasePrivate::Delete(local_c);
  BasePrivate::Delete(local_10);
  BasePrivate::Delete((void *)0x0);
  *(undefined4 *)&this->field_0x40 = 1;
  return lVar3;
}

// ==========================================================================
// D3DXShader::CPreProcessor::DoPragmaDef
// Address: 1012a18d   Size: 829 bytes
// Mangled: ?DoPragmaDef@CPreProcessor@D3DXShader@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPreProcessor::DoPragmaDef(void) */

long __thiscall D3DXShader::CPreProcessor::DoPragmaDef(CPreProcessor *this)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  long lVar5;
  undefined4 *puVar6;
  int iVar7;
  CD3DXNEW *unaff_ESI;
  double *pdVar8;
  uint unaff_EDI;
  undefined4 *puVar9;
  int *piVar10;
  double dVar11;
  uint local_48;
  double local_38 [4];
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)(local_38 + 5);
  puVar1 = &this->field_0x278;
  lVar5 = CTokenize::GetToken(*(CTokenize **)((int)&this->field_0x268 + 4),
                              *(ulong *)&this->field_0x298,(D3DXTOKEN *)puVar1);
  if (lVar5 < 0) goto LAB_1012a4b0;
  iVar7 = *(int *)puVar1;
  if (iVar7 != 1) goto LAB_1012a499;
  if ((*(char *)&this->field_0x280 != '(') || (*(char *)((int)&this->field_0x280 + 1) != '\0'))
  goto LAB_1012a4a3;
  lVar5 = CTokenize::GetToken(*(CTokenize **)((int)&this->field_0x268 + 4),
                              *(ulong *)&this->field_0x298,(D3DXTOKEN *)puVar1);
  if (lVar5 < 0) goto LAB_1012a4b0;
  iVar7 = *(int *)puVar1;
  if (iVar7 != 9) goto LAB_1012a499;
  uVar2 = *(undefined4 *)&this->field_0x280;
  lVar5 = CTokenize::GetToken(*(CTokenize **)((int)&this->field_0x268 + 4),
                              *(ulong *)&this->field_0x298,(D3DXTOKEN *)puVar1);
  if (lVar5 < 0) goto LAB_1012a4b0;
  iVar7 = *(int *)puVar1;
  if (iVar7 == 1) {
    if ((*(char *)&this->field_0x280 == ',') && (*(char *)((int)&this->field_0x280 + 1) == '\0')) {
      lVar5 = CTokenize::GetToken(*(CTokenize **)((int)&this->field_0x268 + 4),
                                  *(ulong *)&this->field_0x298,(D3DXTOKEN *)puVar1);
      if (lVar5 < 0) goto LAB_1012a4b0;
      iVar7 = *(int *)puVar1;
      if (iVar7 == 9) {
        uVar3 = *(undefined4 *)&this->field_0x280;
        local_48 = 0;
        do {
          bVar4 = false;
          lVar5 = CTokenize::GetToken(*(CTokenize **)((int)&this->field_0x268 + 4),
                                      *(ulong *)&this->field_0x298,(D3DXTOKEN *)puVar1);
          if (lVar5 < 0) goto LAB_1012a4b0;
          iVar7 = *(int *)puVar1;
          if (((iVar7 != 1) || (*(char *)&this->field_0x280 != ',')) ||
             (*(char *)((int)&this->field_0x280 + 1) != '\0')) goto LAB_1012a499;
          lVar5 = CTokenize::GetToken(*(CTokenize **)((int)&this->field_0x268 + 4),
                                      *(ulong *)&this->field_0x298,(D3DXTOKEN *)puVar1);
          if (lVar5 < 0) goto LAB_1012a4b0;
          if (((*(int *)puVar1 == 1) && (*(char *)&this->field_0x280 == '-')) &&
             (*(char *)((int)&this->field_0x280 + 1) == '\0')) {
            bVar4 = true;
            lVar5 = CTokenize::GetToken(*(CTokenize **)((int)&this->field_0x268 + 4),
                                        *(ulong *)&this->field_0x298,(D3DXTOKEN *)puVar1);
            if (lVar5 < 0) goto LAB_1012a4b0;
          }
          iVar7 = *(int *)puVar1;
          if (iVar7 == 2) {
LAB_1012a37b:
            dVar11 = (double)*(int *)&this->field_0x280 +
                     (double)(&__xmm_41f00000000000000000000000000000)
                             [-(*(int *)&this->field_0x280 >> 0x1f)];
          }
          else if (iVar7 == 3) {
            dVar11 = (double)*(int *)&this->field_0x280;
          }
          else {
            if (iVar7 == 4) goto LAB_1012a37b;
            if (((iVar7 != 5) && (iVar7 != 6)) && ((iVar7 != 7 && (iVar7 != 8)))) goto LAB_1012a499;
            dVar11 = (double)this->field_0x280;
          }
          local_38[local_48] = dVar11;
          if (bVar4) {
            local_38[local_48] = -dVar11;
          }
          local_48 = local_48 + 1;
        } while (local_48 < 4);
        lVar5 = CTokenize::GetToken(*(CTokenize **)((int)&this->field_0x268 + 4),
                                    *(ulong *)&this->field_0x298,(D3DXTOKEN *)puVar1);
        if (lVar5 < 0) goto LAB_1012a4b0;
        iVar7 = *(int *)puVar1;
        if (iVar7 == 1) {
          if ((*(char *)&this->field_0x280 == ')') &&
             (*(char *)((int)&this->field_0x280 + 1) == '\0')) {
            lVar5 = CTokenize::GetToken(*(CTokenize **)((int)&this->field_0x268 + 4),
                                        *(ulong *)&this->field_0x298,(D3DXTOKEN *)puVar1);
            if (lVar5 < 0) goto LAB_1012a4b0;
            if ((*(int *)puVar1 == 0xc) || (*(int *)puVar1 == 0xd)) {
              puVar6 = operator_new(unaff_EDI,unaff_ESI);
              if (puVar6 != (undefined4 *)0x0) {
                puVar6[1] = 0;
                puVar6[10] = 0;
                *puVar6 = uVar2;
                puVar6[1] = uVar3;
                pdVar8 = local_38;
                puVar9 = puVar6 + 2;
                for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
                  *puVar9 = *(undefined4 *)pdVar8;
                  pdVar8 = (double *)((int)pdVar8 + 4);
                  puVar9 = puVar9 + 1;
                }
                piVar10 = (int *)((int)&this->field_0x38 + 4);
                iVar7 = *piVar10;
                if (iVar7 != 0) {
                  do {
                    iVar7 = __stricmp(*(undefined4 *)(iVar7 + 4),puVar6[1]);
                    if (-1 < iVar7) break;
                    piVar10 = (int *)(*piVar10 + 0x28);
                    iVar7 = *piVar10;
                  } while (iVar7 != 0);
                }
                puVar6[10] = *piVar10;
                *piVar10 = (int)puVar6;
              }
              goto LAB_1012a4b0;
            }
          }
          goto LAB_1012a4a3;
        }
      }
      goto LAB_1012a499;
    }
  }
  else {
LAB_1012a499:
    if ((iVar7 == 0xc) || (iVar7 == 0xd)) goto LAB_1012a4b0;
  }
LAB_1012a4a3:
  CTokenize::SkipToEOL(*(CTokenize **)((int)&this->field_0x268 + 4));
LAB_1012a4b0:
  *(undefined4 *)&this->field_0x40 = 1;
  lVar5 = __security_check_cookie(local_14 ^ (uint)(local_38 + 5));
  return lVar5;
}

// ==========================================================================
// D3DXShader::CPreProcessor::Hash
// Address: 1012a4d0   Size: 55 bytes
// Mangled: ?Hash@CPreProcessor@D3DXShader@@IAEIPBD@Z
// ==========================================================================
/* protected: unsigned int __thiscall D3DXShader::CPreProcessor::Hash(char const *) */

uint __thiscall D3DXShader::CPreProcessor::Hash(CPreProcessor *this,char *param_1)

{
  uint uVar1;
  char cVar2;
  
  uVar1 = 0x632d80f;
  if ((param_1 == (char *)0x0) || (cVar2 = *param_1, cVar2 == '\0')) {
    uVar1 = 0;
  }
  else {
    do {
      param_1 = param_1 + 1;
      uVar1 = uVar1 * 0x13 + (int)cVar2;
      cVar2 = *param_1;
    } while (cVar2 != '\0');
    uVar1 = uVar1 % 0x7f;
  }
  return uVar1;
}

// ==========================================================================
// D3DXShader::CPreProcessor::AreDefinesIdentical
// Address: 1012a50d   Size: 559 bytes
// Mangled: ?AreDefinesIdentical@CPreProcessor@D3DXShader@@IAEHPAVCPPDefine@2@0@Z
// ==========================================================================
/* protected: int __thiscall D3DXShader::CPreProcessor::AreDefinesIdentical(class
   D3DXShader::CPPDefine *,class D3DXShader::CPPDefine *) */

int __thiscall
D3DXShader::CPreProcessor::AreDefinesIdentical
          (CPreProcessor *this,CPPDefine *param_1,CPPDefine *param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  int local_c;
  
  pbVar6 = *(byte **)param_2;
  pbVar2 = *(byte **)param_1;
  do {
    bVar1 = *pbVar2;
    bVar8 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_1012a542:
      uVar3 = -(uint)bVar8 | 1;
      goto LAB_1012a547;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar8 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_1012a542;
    pbVar2 = pbVar2 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  uVar3 = 0;
LAB_1012a547:
  if (uVar3 != 0) {
    return 0;
  }
  iVar4 = *(int *)(param_2 + 4);
  for (iVar7 = *(int *)(param_1 + 4); iVar7 != 0; iVar7 = *(int *)(iVar7 + 0xc)) {
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = *(int *)(iVar4 + 0xc);
  }
  if (iVar4 != 0) {
    return 0;
  }
  local_c = *(int *)(param_1 + 8);
  iVar7 = *(int *)(param_2 + 8);
  if (local_c != 0) {
LAB_1012a58a:
    if (iVar7 == 0) {
      return 0;
    }
    if (*(int *)(local_c + 0x10) == *(int *)(iVar7 + 0x10)) {
      switch(*(int *)(local_c + 0x10)) {
      case 0:
      case 2:
      case 3:
      case 4:
        bVar8 = *(int *)(local_c + 0x18) == *(int *)(iVar7 + 0x18);
        goto LAB_1012a711;
      case 1:
        if ((((*(char *)(local_c + 0x18) != *(char *)(iVar7 + 0x18)) ||
             (*(char *)(local_c + 0x19) != *(char *)(iVar7 + 0x19))) ||
            (*(char *)(local_c + 0x1a) != *(char *)(iVar7 + 0x1a))) ||
           (*(char *)(local_c + 0x1b) != *(char *)(iVar7 + 0x1b))) {
LAB_1012a5e9:
          bVar8 = false;
          goto LAB_1012a711;
        }
        break;
      case 5:
      case 6:
      case 7:
      case 8:
        if (*(double *)(local_c + 0x18) != *(double *)(iVar7 + 0x18)) goto LAB_1012a5e9;
        break;
      case 9:
        bVar8 = false;
        uVar3 = 1;
        for (iVar4 = *(int *)(param_1 + 4); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0xc)) {
          pbVar6 = *(byte **)(iVar4 + 0x18);
          pbVar2 = *(byte **)(local_c + 0x18);
          do {
            bVar1 = *pbVar2;
            bVar9 = bVar1 < *pbVar6;
            if (bVar1 != *pbVar6) {
LAB_1012a647:
              uVar5 = -(uint)bVar9 | 1;
              goto LAB_1012a64c;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar2[1];
            bVar9 = bVar1 < pbVar6[1];
            if (bVar1 != pbVar6[1]) goto LAB_1012a647;
            pbVar2 = pbVar2 + 2;
            pbVar6 = pbVar6 + 2;
          } while (bVar1 != 0);
          uVar5 = 0;
LAB_1012a64c:
          if (uVar5 == 0) {
            bVar8 = true;
            break;
          }
          uVar3 = uVar3 + 1;
        }
        for (iVar4 = *(int *)(param_2 + 4); uVar3 = uVar3 - 1, iVar4 != 0;
            iVar4 = *(int *)(iVar4 + 0xc)) {
          pbVar6 = *(byte **)(iVar4 + 0x18);
          pbVar2 = *(byte **)(iVar7 + 0x18);
          do {
            bVar1 = *pbVar2;
            bVar9 = bVar1 < *pbVar6;
            if (bVar1 != *pbVar6) {
LAB_1012a69c:
              uVar5 = -(uint)bVar9 | 1;
              goto LAB_1012a6a1;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar2[1];
            bVar9 = bVar1 < pbVar6[1];
            if (bVar1 != pbVar6[1]) goto LAB_1012a69c;
            pbVar2 = pbVar2 + 2;
            pbVar6 = pbVar6 + 2;
          } while (bVar1 != 0);
          uVar5 = 0;
LAB_1012a6a1:
          if (uVar5 == 0) goto LAB_1012a70b;
        }
        if (!bVar8) {
          pbVar6 = *(byte **)(iVar7 + 0x18);
          pbVar2 = *(byte **)(local_c + 0x18);
          do {
            bVar1 = *pbVar2;
            bVar8 = bVar1 < *pbVar6;
            if (bVar1 != *pbVar6) goto LAB_1012a702;
            if (bVar1 == 0) break;
            bVar1 = pbVar2[1];
            bVar8 = bVar1 < pbVar6[1];
            if (bVar1 != pbVar6[1]) goto LAB_1012a702;
            pbVar2 = pbVar2 + 2;
            pbVar6 = pbVar6 + 2;
          } while (bVar1 != 0);
          goto LAB_1012a6fe;
        }
        goto LAB_1012a70b;
      case 10:
      case 0xb:
        pbVar6 = *(byte **)(iVar7 + 0x18);
        pbVar2 = *(byte **)(local_c + 0x18);
        do {
          bVar1 = *pbVar2;
          bVar8 = bVar1 < *pbVar6;
          if (bVar1 != *pbVar6) goto LAB_1012a702;
          if (bVar1 == 0) break;
          bVar1 = pbVar2[1];
          bVar8 = bVar1 < pbVar6[1];
          if (bVar1 != pbVar6[1]) goto LAB_1012a702;
          pbVar2 = pbVar2 + 2;
          pbVar6 = pbVar6 + 2;
        } while (bVar1 != 0);
LAB_1012a6fe:
        uVar3 = 0;
        goto LAB_1012a70b;
      }
      goto switchD_1012a5ae_caseD_c;
    }
    goto LAB_1012a726;
  }
LAB_1012a72a:
  if (iVar7 == 0) {
    return 1;
  }
  return 0;
LAB_1012a702:
  uVar3 = -(uint)bVar8 | 1;
LAB_1012a70b:
  bVar8 = uVar3 == 0;
LAB_1012a711:
  if (!bVar8) goto LAB_1012a726;
switchD_1012a5ae_caseD_c:
  local_c = *(int *)(local_c + 0xc);
  iVar7 = *(int *)(iVar7 + 0xc);
  if (local_c == 0) goto LAB_1012a726;
  goto LAB_1012a58a;
LAB_1012a726:
  if (local_c != 0) {
    return 0;
  }
  goto LAB_1012a72a;
}

// ==========================================================================
// D3DXShader::CPreProcessor::AddDefine
// Address: 1012a769   Size: 187 bytes
// Mangled: ?AddDefine@CPreProcessor@D3DXShader@@IAEJPAVCPPDefine@2@@Z
// ==========================================================================
/* protected: long __thiscall D3DXShader::CPreProcessor::AddDefine(class D3DXShader::CPPDefine *) */

long __thiscall D3DXShader::CPreProcessor::AddDefine(CPreProcessor *this,CPPDefine *param_1)

{
  byte bVar1;
  CPPDefine *pCVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  CTErrors *this_00;
  byte *pbVar7;
  CPPDefine *pCVar8;
  bool bVar9;
  
  uVar3 = Hash(this,*(char **)param_1);
  pCVar8 = (CPPDefine *)(this->pad_0x70 + uVar3 * 4 + -4);
  do {
    pCVar2 = *(CPPDefine **)pCVar8;
    if (pCVar2 == (CPPDefine *)0x0) {
      uVar5 = 0;
LAB_1012a816:
      *(undefined4 *)(param_1 + 0xc) = uVar5;
      *(CPPDefine **)pCVar8 = param_1;
      return 0;
    }
    pbVar7 = *(byte **)pCVar2;
    pbVar6 = *(byte **)param_1;
    do {
      bVar1 = *pbVar6;
      bVar9 = bVar1 < *pbVar7;
      if (bVar1 != *pbVar7) {
LAB_1012a7ba:
        uVar3 = -(uint)bVar9 | 1;
        goto LAB_1012a7bf;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar6[1];
      bVar9 = bVar1 < pbVar7[1];
      if (bVar1 != pbVar7[1]) goto LAB_1012a7ba;
      pbVar6 = pbVar6 + 2;
      pbVar7 = pbVar7 + 2;
    } while (bVar1 != 0);
    uVar3 = 0;
LAB_1012a7bf:
    if ((int)uVar3 < 0) {
LAB_1012a814:
      uVar5 = *(undefined4 *)pCVar8;
      goto LAB_1012a816;
    }
    if (uVar3 == 0) {
      iVar4 = AreDefinesIdentical((CPreProcessor *)0x0,pCVar2,param_1);
      if (iVar4 == 0) {
        CTErrors::Warning(this_00,(D3DXTOKEN *)&this->field_0x18,(uint)&this->field_0x278,
                          (char *)0x5ef,"\'%s\' : macro redefinition",*(undefined4 *)param_1);
      }
      pCVar2 = *(CPPDefine **)pCVar8;
      *(undefined4 *)pCVar8 = *(undefined4 *)(pCVar2 + 0xc);
      *(undefined4 *)(pCVar2 + 0xc) = 0;
      CPPDefine::~CPPDefine(pCVar2);
      BasePrivate::Delete(pCVar2);
      goto LAB_1012a814;
    }
    pCVar8 = pCVar2 + 0xc;
  } while( true );
}

// ==========================================================================
// D3DXShader::CPreProcessor::UintDefine
// Address: 1012a82a   Size: 181 bytes
// Mangled: ?UintDefine@CPreProcessor@D3DXShader@@IAEIPBD@Z
// ==========================================================================
/* protected: unsigned int __thiscall D3DXShader::CPreProcessor::UintDefine(char const *) */

uint __thiscall D3DXShader::CPreProcessor::UintDefine(CPreProcessor *this,char *param_1)

{
  int iVar1;
  CTErrors *this_00;
  CTErrors *this_01;
  CPreProcessor *local_c;
  CPreProcessor *local_8;
  
  iVar1 = 0;
  while ("__LINE__"[iVar1] == param_1[iVar1]) {
    iVar1 = iVar1 + 1;
    if (iVar1 == 9) {
      return *(uint *)((int)&this->field_0x288 + 4);
    }
  }
  local_c = this;
  local_8 = this;
  iVar1 = FindDefine(this,param_1,(CNode **)&local_8,(CNode **)&local_c);
  if (iVar1 != 0) {
    if (local_8 != (CPreProcessor *)0x0) {
      CTErrors::Error(this_00,(D3DXTOKEN *)&this->field_0x18,(uint)&this->field_0x278,(char *)0x5ed,
                      "functional defines in preprocessor expressions not yet implemented");
      return 1;
    }
    this_01 = this_00;
    if (((local_c != (CPreProcessor *)0x0) && (*(int *)(local_c->pad_0x0 + 0xc) == 0)) &&
       ((iVar1 = *(int *)(local_c->pad_0x0 + 0x10), iVar1 == 2 ||
        ((iVar1 == 3 || (this_01 = (CTErrors *)(iVar1 + -4), this_01 == (CTErrors *)0x0)))))) {
      return *(uint *)&local_c->field_0x18;
    }
    CTErrors::Error(this_01,(D3DXTOKEN *)&this->field_0x18,(uint)&this->field_0x278,(char *)0x5ee,
                    "invalid or unsupported integer constant expression");
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CPreProcessor::IsDefineRecursive
// Address: 1012a8e5   Size: 150 bytes
// Mangled: ?IsDefineRecursive@CPreProcessor@D3DXShader@@IAEHPBD@Z
// ==========================================================================
/* protected: int __thiscall D3DXShader::CPreProcessor::IsDefineRecursive(char const *) */

int __thiscall D3DXShader::CPreProcessor::IsDefineRecursive(CPreProcessor *this,char *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  bool bVar8;
  
  uVar3 = Hash(this,param_1);
  puVar2 = *(undefined4 **)(this->pad_0x70 + uVar3 * 4 + -4);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    pbVar6 = (byte *)*puVar2;
    pbVar4 = (byte *)param_1;
    do {
      bVar1 = *pbVar4;
      bVar8 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_1012a927:
        uVar3 = -(uint)bVar8 | 1;
        goto LAB_1012a92b;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar4[1];
      bVar8 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_1012a927;
      pbVar4 = pbVar4 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    uVar3 = 0;
LAB_1012a92b:
    if ((int)uVar3 < 0) {
      return 0;
    }
    if (uVar3 == 0) {
      if (puVar2[4] != 0) {
        return 1;
      }
      puVar2[4] = 1;
      iVar7 = puVar2[2];
      while ((iVar7 != 0 &&
             ((*(int *)(iVar7 + 0x10) != 9 ||
              (iVar5 = IsDefineRecursive(this,*(char **)(iVar7 + 0x18)), iVar5 == 0))))) {
        iVar7 = *(int *)(iVar7 + 0xc);
      }
      puVar2[4] = 0;
      return (uint)(iVar7 != 0);
    }
    puVar2 = (undefined4 *)puVar2[3];
  } while( true );
}

// ==========================================================================
// D3DXShader::CPreProcessor::FindDefine
// Address: 1012a981   Size: 127 bytes
// Mangled: ?FindDefine@CPreProcessor@D3DXShader@@IAEHPBDPAPAVCNode@2@1@Z
// ==========================================================================
/* protected: int __thiscall D3DXShader::CPreProcessor::FindDefine(char const *,class
   D3DXShader::CNode * *,class D3DXShader::CNode * *) */

int __thiscall
D3DXShader::CPreProcessor::FindDefine
          (CPreProcessor *this,char *param_1,CNode **param_2,CNode **param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  CPreProcessor *this_00;
  undefined4 *puVar5;
  byte *pbVar6;
  bool bVar7;
  
  iVar2 = IsDefineRecursive(this,param_1);
  if (iVar2 == 0) {
    uVar3 = Hash(this_00,param_1);
    for (puVar5 = *(undefined4 **)(this->pad_0x70 + uVar3 * 4 + -4); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[3]) {
      pbVar6 = (byte *)*puVar5;
      pbVar4 = (byte *)param_1;
      do {
        bVar1 = *pbVar4;
        bVar7 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_1012a9c9:
          uVar3 = -(uint)bVar7 | 1;
          goto LAB_1012a9ce;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar7 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_1012a9c9;
        pbVar4 = pbVar4 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_1012a9ce:
      if ((int)uVar3 < 0) {
        return 0;
      }
      if (uVar3 == 0) {
        if (param_2 != (CNode **)0x0) {
          *param_2 = (CNode *)puVar5[1];
        }
        if (param_3 != (CNode **)0x0) {
          *param_3 = (CNode *)puVar5[2];
        }
        return 1;
      }
    }
  }
  return 0;
}

// ==========================================================================
// D3DXShader::CPreProcessor::CallDefine
// Address: 1012aa07   Size: 1846 bytes
// Mangled: ?CallDefine@CPreProcessor@D3DXShader@@IAEHPAUD3DXTOKEN@2@PAVCNode@2@1@Z
// ==========================================================================
/* WARNING: Type propagation algorithm not settling */
/* protected: int __thiscall D3DXShader::CPreProcessor::CallDefine(struct D3DXShader::D3DXTOKEN
   *,class D3DXShader::CNode *,class D3DXShader::CNode *) */

int __thiscall
D3DXShader::CPreProcessor::CallDefine
          (CPreProcessor *this,D3DXTOKEN *param_1,CNode *param_2,CNode *param_3)

{
  char cVar1;
  byte bVar2;
  CTokenize *this_00;
  CNodeToken *pCVar3;
  int *****pppppiVar4;
  char *pcVar5;
  int ******ppppppiVar6;
  int ****ppppiVar7;
  CPreProcessor *pCVar8;
  uint uVar9;
  long lVar10;
  uchar uVar11;
  int iVar12;
  CTErrors *this_01;
  CTErrors *this_02;
  CPreProcessor *pCVar13;
  int iVar14;
  byte *pbVar15;
  int *piVar16;
  int *******pppppppiVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  D3DXTOKEN *pDVar20;
  int ******ppppppiVar21;
  bool bVar22;
  undefined8 uVar23;
  D3DXTOKEN local_98 [32];
  CTokenize local_78;
  D3DXTOKEN *local_3c;
  int *******local_38;
  CPreProcessor *local_34;
  uint local_30;
  int ******local_2c;
  int *****local_28;
  CNode *local_24;
  CNode *local_20;
  uchar *local_1c;
  int *******local_18;
  int ******local_14;
  CPreProcessor *local_10;
  byte local_9;
  
  local_38 = (int *******)0x0;
  local_28 = (int *****)0x0;
  local_34 = this;
  if (param_2 == (CNode *)0x0) {
    ppppppiVar6 = &local_28;
    while( true ) {
      if (param_3 == (CNode *)0x0) {
        *ppppppiVar6 = *(int ******)((int)&this->field_0x60 + 4);
        *(int ******)((int)&this->field_0x60 + 4) = local_28;
        return 1;
      }
      pCVar3 = (CNodeToken *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x30,0x10);
      if (pCVar3 == (CNodeToken *)0x0) break;
      pppppiVar4 = (int *****)CNodeToken::CNodeToken(pCVar3,(D3DXTOKEN *)(param_3 + 0x10));
      *ppppppiVar6 = pppppiVar4;
      if (pppppiVar4 == (int *****)0x0) {
        return 0;
      }
      param_3 = *(CNode **)(param_3 + 0xc);
      ppppppiVar6 = (int ******)(pppppiVar4 + 3);
    }
LAB_1012aa75:
    *ppppppiVar6 = (int *****)0x0;
    return 0;
  }
  iVar14 = *(int *)((int)&this->field_0x60 + 4);
  if (iVar14 == 0) {
    this_00 = *(CTokenize **)((int)&this->field_0x268 + 4);
    pcVar5 = *(char **)this_00->pad_0x0;
    if (pcVar5 < *(char **)(this_00->pad_0x0 + 4)) {
      do {
        if ((*pcVar5 != ' ') && (4 < (byte)(*pcVar5 - 9U))) break;
        pcVar5 = pcVar5 + 1;
      } while (pcVar5 < *(char **)(this_00->pad_0x0 + 4));
      if ((pcVar5 < *(char **)(this_00->pad_0x0 + 4)) && (*pcVar5 != '(')) {
        return 0;
      }
    }
    lVar10 = CTokenize::GetToken(this_00,*(ulong *)&this->field_0x298,
                                 (D3DXTOKEN *)&this->field_0x278);
    if (lVar10 < 0) {
      return 0;
    }
    if (*(int *)&this->field_0x278 != 1) {
      return 0;
    }
    iVar14 = 0;
    do {
      if (this->pad_0x290[iVar14 + -0x10] != (&s__)[iVar14]) {
        uVar9 = -(uint)((byte)this->pad_0x290[iVar14 + -0x10] < (byte)(&s__)[iVar14]) | 1;
        goto LAB_1012ab4f;
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 != 2);
    uVar9 = 0;
LAB_1012ab4f:
    if (uVar9 != 0) {
      return 0;
    }
  }
  else {
    puVar18 = (undefined4 *)(iVar14 + 0x10);
    puVar19 = (undefined4 *)&this->field_0x278;
    for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
      *puVar19 = *puVar18;
      puVar18 = puVar18 + 1;
      puVar19 = puVar19 + 1;
    }
    if (*(int *)&this->field_0x278 != 1) {
      return 0;
    }
    if (*(char *)&this->field_0x280 != '(') {
      return 0;
    }
    if (*(char *)((int)&this->field_0x280 + 1) != '\0') {
      return 0;
    }
    iVar14 = *(int *)((int)&this->field_0x60 + 4);
    *(undefined4 *)((int)&this->field_0x60 + 4) = *(undefined4 *)(iVar14 + 0xc);
    *(undefined4 *)(iVar14 + 0xc) = 0;
  }
  pDVar20 = (D3DXTOKEN *)&this->field_0x278;
  local_14 = (int ******)0x0;
  local_18 = (int *******)&local_38;
  local_10 = (CPreProcessor *)0x1;
  do {
    GetToken(this,pDVar20);
    if (*(int *)&this->field_0x278 == 0xd) {
      CTErrors::Error(this_01,(D3DXTOKEN *)&this->field_0x18,(uint)param_1,(char *)0x5eb,
                      "unexpected end of file in macro expansion");
      return 0;
    }
    ppppppiVar6 = *local_18;
    if (ppppppiVar6 == (int ******)0x0) {
      ppppppiVar6 = (int ******)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x14,0x10);
      if (ppppppiVar6 == (int ******)0x0) {
        ppppppiVar6 = (int ******)0x0;
      }
      else {
        ppppppiVar6[2] = (int *****)0x0;
        ppppppiVar6[3] = (int *****)0x0;
        ppppppiVar6[1] = (int *****)0x1;
        *ppppppiVar6 = (int *****)&CNodeList::_vftable_;
        ppppppiVar6[4] = (int *****)"Arg";
      }
      *local_18 = ppppppiVar6;
      if (ppppppiVar6 == (int ******)0x0) {
        return 0;
      }
      local_14 = ppppppiVar6 + 2;
    }
    pDVar20 = (D3DXTOKEN *)&this->field_0x278;
    if ((((local_10 == (CPreProcessor *)0x1) && (*(int *)pDVar20 == 1)) &&
        ((local_9 = *(byte *)&this->field_0x280, local_9 == 0x2c || (local_9 == 0x29)))) &&
       (*(char *)((int)&this->field_0x280 + 1) == '\0')) {
      local_18 = (int *******)(ppppppiVar6 + 3);
    }
    else {
      pCVar3 = (CNodeToken *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x30,0x10);
      if (pCVar3 == (CNodeToken *)0x0) {
        local_10 = (CPreProcessor *)local_14;
        goto LAB_1012b114;
      }
      uVar23 = CNodeToken::CNodeToken(pCVar3,(D3DXTOKEN *)&this->field_0x278);
      pDVar20 = (D3DXTOKEN *)((ulonglong)uVar23 >> 0x20);
      pppppiVar4 = (int *****)uVar23;
      *local_14 = pppppiVar4;
      if (pppppiVar4 == (int *****)0x0) {
        return 0;
      }
      local_14 = (int ******)(pppppiVar4 + 3);
    }
    if ((*(int *)pDVar20 == 1) && (*(char *)((int)&this->field_0x280 + 1) == '\0')) {
      cVar1 = *(char *)&this->field_0x280;
      if (cVar1 == '(') {
LAB_1012ac6f:
        local_10 = (CPreProcessor *)((int)local_10 + 1);
      }
      else {
        if (cVar1 != ')') {
          if (cVar1 == '[') goto LAB_1012ac6f;
          if (cVar1 != ']') {
            if (cVar1 == '{') goto LAB_1012ac6f;
            if (cVar1 != '}') goto LAB_1012ac73;
          }
        }
        local_10 = (CPreProcessor *)((int)local_10 + -1);
      }
    }
LAB_1012ac73:
  } while (local_10 != (CPreProcessor *)0x0);
  pppppppiVar17 = local_38;
  this_02 = (CTErrors *)param_2;
  do {
    if (pppppppiVar17 == (int *******)0x0) goto LAB_1012b0f2;
    if (pppppppiVar17[2] == (int ******)0x0) break;
    this_02 = *(CTErrors **)((int)&this_02->field_0x8 + 4);
    pppppppiVar17 = (int *******)pppppppiVar17[3];
  } while (this_02 != (CTErrors *)0x0);
  if ((this_02 != (CTErrors *)0x0) || (pppppppiVar17 != (int *******)0x0)) {
LAB_1012b0f2:
    CTErrors::Error(this_02,(D3DXTOKEN *)&this->field_0x18,(uint)param_1,(char *)0x5ec,
                    "not enough actual parameters for macro \'%s\'",*(undefined4 *)(param_1 + 8));
    return 0;
  }
  local_3c = (D3DXTOKEN *)0x0;
  local_10 = (CPreProcessor *)&local_28;
  iVar14 = 0;
  local_24 = param_3;
  local_14 = (int ******)0x0;
  pppppiVar4 = (int *****)0x0;
  if (param_3 != (CNode *)0x0) {
    iVar12 = 0;
    ppppppiVar6 = (int ******)local_10;
    pCVar13 = this;
    local_1c = (uchar *)iVar12;
    do {
      this = local_34;
      pDVar20 = (D3DXTOKEN *)(param_3 + 0x10);
      local_2c = ppppppiVar6;
      local_24 = param_3;
      if (((iVar14 == 0) && (iVar12 == 0)) && (*(int *)pDVar20 == 1)) {
        if (param_3[0x18] != (CNode)0x23) goto LAB_1012ad8d;
        if (param_3[0x19] != (CNode)0x0) {
          if (((param_3[0x18] != (CNode)0x23) || (param_3[0x19] != (CNode)0x40)) ||
             (param_3[0x1a] != (CNode)0x0)) goto LAB_1012ad8d;
          iVar12 = 1;
          local_1c = (uchar *)0x1;
          pCVar8 = local_10;
          this = pCVar13;
          local_3c = pDVar20;
          goto LAB_1012af7c;
        }
        iVar14 = 1;
        local_3c = pDVar20;
LAB_1012af79:
        pCVar8 = local_10;
        this = pCVar13;
        local_14 = (int ******)iVar14;
      }
      else {
        if (*(int *)pDVar20 == 9) {
          local_18 = local_38;
          local_20 = param_2;
          do {
            pbVar15 = *(byte **)(param_3 + 0x18);
            ppppiVar7 = *(int *****)(local_20 + 0x18);
            do {
              local_9 = *(byte *)ppppiVar7;
              bVar22 = local_9 < *pbVar15;
              if (local_9 != *pbVar15) {
LAB_1012ad6f:
                uVar9 = -(uint)bVar22 | 1;
                goto LAB_1012ad73;
              }
              if (local_9 == 0) break;
              local_9 = *(byte *)((int)ppppiVar7 + 1);
              bVar22 = local_9 < pbVar15[1];
              if (local_9 != pbVar15[1]) goto LAB_1012ad6f;
              ppppiVar7 = (int ****)((int)ppppiVar7 + 2);
              pbVar15 = pbVar15 + 2;
            } while (local_9 != 0);
            uVar9 = 0;
LAB_1012ad73:
            if (uVar9 == 0) {
              ppppppiVar21 = local_18[2];
              goto LAB_1012ae1c;
            }
            local_18 = (int *******)local_18[3];
            local_20 = *(CNode **)(local_20 + 0xc);
            pCVar13 = local_34;
          } while (local_20 != (CNode *)0x0);
        }
LAB_1012ad8d:
        this = pCVar13;
        pCVar3 = (CNodeToken *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x30,0x10);
        if (pCVar3 == (CNodeToken *)0x0) {
LAB_1012b114:
          *(int ******)local_10 = (int *****)0x0;
          return 0;
        }
        pppppiVar4 = (int *****)CNodeToken::CNodeToken(pCVar3,pDVar20);
        *(int ******)local_10 = pppppiVar4;
        if (pppppiVar4 == (int *****)0x0) {
          return 0;
        }
        local_10 = (CPreProcessor *)(pppppiVar4 + 3);
        pCVar8 = local_10;
LAB_1012adbf:
        if (local_14 != (int ******)0x0) {
LAB_1012add1:
          ppppiVar7 = (int ****)0x0;
          local_10 = (CPreProcessor *)0x1;
          for (pppppiVar4 = *local_2c; pppppiVar4 != (int *****)0x0;
              pppppiVar4 = (int *****)pppppiVar4[3]) {
            if ((ppppiVar7 != (int ****)0x0) && (ppppiVar7 != pppppiVar4[10])) {
              local_10 = (CPreProcessor *)(local_10->pad_0x0 + 1);
            }
            uVar9 = Escape(local_10,(char *)pppppiVar4[10],(uint)pppppiVar4[0xb],(char *)0x0,0);
            local_10 = (CPreProcessor *)(local_10->pad_0x0 + uVar9);
            ppppiVar7 = (int ****)((int)pppppiVar4[10] + (int)pppppiVar4[0xb]);
          }
          local_10 = (CPreProcessor *)(local_10->pad_0x0 + 1);
          local_1c = D3DXCore::CAlloc::Alloc((CAlloc *)this,(uint)local_10,1);
          pCVar8 = local_10;
          if (local_1c == (uchar *)0x0) {
            return 0;
          }
          local_30 = 0;
          uVar11 = '\'';
          if (local_14 != (int ******)0x0) {
            uVar11 = '\"';
          }
          *local_1c = uVar11;
          local_20 = (CNode *)*local_2c;
          local_18 = (int *******)0x1;
          pCVar13 = this;
          if (local_20 != (CNode *)0x0) {
            pppppppiVar17 = (int *******)0x1;
            pCVar13 = (CPreProcessor *)0x0;
            do {
              if ((pCVar13 != (CPreProcessor *)0x0) &&
                 (pCVar13 != *(CPreProcessor **)(local_20 + 0x28))) {
                local_1c[(int)pppppppiVar17] = ' ';
                pppppppiVar17 = (int *******)((int)pppppppiVar17 + 1);
              }
              uVar9 = Escape(pCVar13,(char *)*(int *****)(local_20 + 0x28),
                             (uint)*(int *****)(local_20 + 0x2c),
                             (char *)(local_1c + (int)pppppppiVar17),(uint)pCVar8);
              pppppppiVar17 = (int *******)((int)pppppppiVar17 + uVar9);
              pCVar13 = (CPreProcessor *)
                        ((int)*(int *****)(local_20 + 0x2c) + (int)*(int *****)(local_20 + 0x28));
              local_20 = *(CNode **)(local_20 + 0xc);
            } while (local_20 != (CNode *)0x0);
            local_20 = (CNode *)0x0;
            pCVar13 = local_34;
            local_18 = pppppppiVar17;
          }
          ppppppiVar6 = local_2c;
          uVar11 = '\'';
          if (local_14 != (int ******)0x0) {
            uVar11 = '\"';
          }
          local_78.field_0x18._4_4_ = 1;
          local_1c[(int)local_18] = uVar11;
          local_78.pad_0x0._0_4_ = 0;
          local_78.pad_0x0._4_4_ = 0;
          local_78.field_0x18._0_4_ = 0;
          local_78.field_0x28._4_4_ = 0;
          local_78.field_0x30._0_4_ = 0;
          lVar10 = CTokenize::Initialize
                             (&local_78,local_1c,(int)local_18 + 1,*(char **)(local_3c + 0x10),
                              *(uint *)(local_3c + 0x14),(CAlloc *)pCVar13,
                              (CTErrors *)&pCVar13->field_0x18);
          if (lVar10 < 0) {
            return 0;
          }
          lVar10 = CTokenize::GetToken(&local_78,*(ulong *)&pCVar13->field_0x298,local_98);
          if (lVar10 < 0) {
            return 0;
          }
          pCVar3 = (CNodeToken *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x30,0x10);
          if (pCVar3 != (CNodeToken *)0x0) {
            pppppiVar4 = (int *****)CNodeToken::CNodeToken(pCVar3,local_98);
            *ppppppiVar6 = pppppiVar4;
            if (pppppiVar4 == (int *****)0x0) {
              return 0;
            }
            local_10 = (CPreProcessor *)(pppppiVar4 + 3);
            iVar12 = 0;
            iVar14 = 0;
            local_1c = (uchar *)0x0;
            goto LAB_1012af79;
          }
          goto LAB_1012aa75;
        }
        iVar14 = 0;
        iVar12 = 0;
        if (local_1c != (uchar *)0x0) goto LAB_1012add1;
      }
LAB_1012af7c:
      param_3 = *(CNode **)(local_24 + 0xc);
      ppppppiVar6 = (int ******)pCVar8;
      pCVar13 = this;
    } while (param_3 != (CNode *)0x0);
    local_24 = (CNode *)0x0;
    pppppiVar4 = local_28;
  }
  local_20 = (CNode *)&local_28;
  pCVar13 = local_34;
  do {
    if (pppppiVar4 == (int *****)0x0) {
      *(int *****)local_20 = *(int *****)((int)&this->field_0x60 + 4);
      *(int ******)((int)&this->field_0x60 + 4) = local_28;
      return 1;
    }
    ppppiVar7 = pppppiVar4[3];
    if (ppppiVar7 == (int ****)0x0) {
      local_14 = (int ******)0x0;
    }
    else {
      local_14 = (int ******)ppppiVar7[3];
    }
    pDVar20 = (D3DXTOKEN *)(-(uint)(pppppiVar4 != (int *****)0x0) & (uint)(pppppiVar4 + 4));
    piVar16 = (int *)(-(uint)(ppppiVar7 != (int ****)0x0) & (uint)(ppppiVar7 + 4));
    local_34 = pCVar13;
    if ((((pppppiVar4 == (int *****)0x0) || (ppppiVar7 == (int ****)0x0)) ||
        (local_14 == (int ******)0x0)) || (*piVar16 != 1)) {
LAB_1012b0d2:
      local_20 = (CNode *)(pppppiVar4 + 3);
    }
    else {
      local_1c = (uchar *)0x0;
      do {
        bVar2 = *(byte *)((int)piVar16 + (int)local_1c + 8);
        if (bVar2 != "##"[(int)local_1c]) {
          uVar9 = -(uint)(bVar2 < (byte)"##"[(int)local_1c]) | 1;
          goto LAB_1012b028;
        }
        local_1c = (uchar *)((int)local_1c + 1);
      } while (local_1c != (uchar *)0x3);
      uVar9 = 0;
LAB_1012b028:
      this = pCVar13;
      if (uVar9 != 0) goto LAB_1012b0d2;
      local_30 = (int)local_14[0xb] + *(int *)(pDVar20 + 0x1c);
      local_24 = (CNode *)D3DXCore::CAlloc::Alloc((CAlloc *)pCVar13,local_30,1);
      if (local_24 == (CNode *)0x0) {
        return 0;
      }
      memcpy(local_24,*(void **)(pDVar20 + 0x18),*(size_t *)(pDVar20 + 0x1c));
      memcpy(local_24 + *(int *)(pDVar20 + 0x1c),local_14[10],(size_t)local_14[0xb]);
      local_78.field_0x18._4_4_ = 1;
      local_78.pad_0x0._0_4_ = 0;
      local_78.pad_0x0._4_4_ = 0;
      local_78.field_0x18._0_4_ = 0;
      local_78.field_0x28._4_4_ = 0;
      local_78.field_0x30._0_4_ = 0;
      lVar10 = CTokenize::Initialize
                         (&local_78,local_24,local_30,*(char **)(pDVar20 + 0x10),
                          *(uint *)(pDVar20 + 0x14),(CAlloc *)pCVar13,
                          (CTErrors *)&pCVar13->field_0x18);
      if (lVar10 < 0) {
        return 0;
      }
      lVar10 = CTokenize::GetToken(&local_78,*(ulong *)&pCVar13->field_0x298,pDVar20);
      if (lVar10 < 0) {
        return 0;
      }
      pppppiVar4[3] = (int ****)local_14[3];
      local_14[3] = (int *****)0x0;
    }
    pppppiVar4 = *(int ******)local_20;
    pCVar13 = local_34;
  } while( true );
LAB_1012ae1c:
  pCVar8 = (CPreProcessor *)ppppppiVar6;
  if (ppppppiVar21 == (int ******)0x0) goto LAB_1012adbf;
  pCVar3 = (CNodeToken *)D3DXCore::CAlloc::Alloc(CNode::s_pAlloc,0x30,0x10);
  if (pCVar3 == (CNodeToken *)0x0) goto LAB_1012b114;
  pppppiVar4 = (int *****)CNodeToken::CNodeToken(pCVar3,(D3DXTOKEN *)(ppppppiVar21 + 4));
  *(int ******)local_10 = pppppiVar4;
  if (pppppiVar4 == (int *****)0x0) {
    return 0;
  }
  ppppppiVar21 = (int ******)ppppppiVar21[3];
  ppppppiVar6 = (int ******)(pppppiVar4 + 3);
  local_10 = (CPreProcessor *)ppppppiVar6;
  goto LAB_1012ae1c;
}

// ==========================================================================
// D3DXShader::CPreProcessor::Escape
// Address: 1012b143   Size: 140 bytes
// Mangled: ?Escape@CPreProcessor@D3DXShader@@IAEIPBDIPADI@Z
// ==========================================================================
/* protected: unsigned int __thiscall D3DXShader::CPreProcessor::Escape(char const *,unsigned
   int,char *,unsigned int) */

uint __thiscall
D3DXShader::CPreProcessor::Escape
          (CPreProcessor *this,char *param_1,uint param_2,char *param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  char cVar4;
  
  uVar3 = 0;
  bVar1 = false;
  bVar2 = false;
  if (param_2 != 0) {
    do {
      cVar4 = *param_1;
      if (cVar4 == '\"') {
        if (param_3 != (char *)0x0) {
          param_3[uVar3] = '\\';
          cVar4 = *param_1;
        }
        uVar3 = uVar3 + 1;
        if (!bVar1) {
          bVar2 = !bVar2;
        }
      }
      bVar1 = false;
      if ((bVar2) && (cVar4 == '\\')) {
        if (param_3 != (char *)0x0) {
          param_3[uVar3] = '\\';
          cVar4 = *param_1;
        }
        uVar3 = uVar3 + 1;
        bVar1 = true;
      }
      if (param_4 <= uVar3) {
        return uVar3;
      }
      if (param_3 != (char *)0x0) {
        param_3[uVar3] = cVar4;
      }
      uVar3 = uVar3 + 1;
      if (param_4 <= uVar3) {
        return uVar3;
      }
      param_1 = param_1 + 1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return uVar3;
}

